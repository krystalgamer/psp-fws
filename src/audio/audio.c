/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "audio_decls.h"

/* the DMA work area is cache-line aligned (sceAudioInit refuses to start otherwise) */
extern SceAudio g_audio __attribute__((aligned(64)));

#if FW_VERSION < 201
s32 updateAudioBuf(s32 arg) {
    s32 bit = arg + 1;
    s32 ret;
    s32 i;

    g_audio.flags |= bit;
    HW(0xBE000004) = (s8)g_audio.flags ^ bit;
    pspSync();
    while (HW(0xBE00000C) & bit) {
    }
    HW(0xBE000008) = bit ^ 7;
    HW(0xBE00002C) = bit;
    sceKernelDmaOpQuit(g_audio.dmaPtr[arg]);
    ret = sceKernelDmaOpAssign(g_audio.dmaPtr[arg], 0xFF, 0xFF, (arg * 64 + 320) | 0x0100C801, 0);
    if (ret != 0) {
        return ret;
    }
    ret = sceKernelDmaOpSetCallback(g_audio.dmaPtr[arg], (arg != 0) ? (void *)audioSRCOutputDmaCb : (void *)audioOutputDmaCb, 0);
    if (ret != 0) {
        return ret;
    }
    i = 0;
    if (g_audio.dmaLink[arg * 4].next == 0) {
        i = 2;
    }
    ret = sceKernelDmaOpSetupLink(g_audio.dmaPtr[arg], (arg * 64 + 320) | 0x0100C801, &g_audio.dmaLink[arg * 4 + i]);
    if (ret != 0) {
        return ret;
    }
    while ((HW(0xBE000028) & (bit << 4)) == 0) {
    }
    HW(0xBE000020) = bit;
    pspSync();
    {
        volatile s32 *fifo = (volatile s32 *)((u32)0xBE000060 + (arg << 4));
        for (i = 0; i < 24; i++) {
            while ((HW(0xBE000028) & (bit << 4)) == 0) {
            }
            *fifo = 0;
        }
    }
    HW(0xBE000004) = (s8)g_audio.flags;
    HW(0xBE000010) = g_audio.flags & 3;
    HW(0xBE000008) = 7;
    ret = sceKernelDmaOpEnQueue(g_audio.dmaPtr[arg]);
    HW(0xBE000024) = (s8)g_audio.flags;
    pspSync();
    sceKernelSetEventFlag(g_audio.evFlagId[arg], 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audio", updateAudioBuf);
#endif

#if FW_VERSION < 201
s32 dmaUpdate(s32 arg) {
g_audio.flags &= ~(1 << arg); HW(0xBE000004) = (s8)g_audio.flags;
    sceKernelDmaOpQuit(g_audio.dmaPtr[arg]);
    sceKernelDmaOpDeQueue(g_audio.dmaPtr[arg]);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio", dmaUpdate);
#endif

#if FW_VERSION < 201
#define PHYS_ADDR(p) __builtin_allegrex_ext((u32)(p), 0, 29)
#define KUNCACHED_ADDR(p) __builtin_allegrex_ins(0xA0000000, (u32)(p), 0, 29)
#define CLIP16(x) __builtin_allegrex_max(__builtin_allegrex_min(x, 0x7FFF), -0x8000)



/* mixes 64 stereo samples of the 8 PCM channels into the half of the output buffer the DMA is not reading */
s32 audioMixerThread(SceSize args, void *argp) {
    s32 mixBuf[128];
    SceAudio *physAudio;
    SceAudio *uncachedAudio;
    SceAudio *audio;
    SceAudioChannel *chanEnd;
    u32 limit;
    s32 ret;
#if FW_VERSION >= 150
    volatile u32 *dma;
    s32 min = -0x8000;
    s32 max = 0x7FFF;
#endif

    memset(mixBuf, 0, sizeof(mixBuf));
#if FW_VERSION >= 150
    dma = g_audio.dmaPtr[0];
#endif
    physAudio = (SceAudio *)PHYS_ADDR(&g_audio);
    uncachedAudio = (SceAudio *)KUNCACHED_ADDR(&g_audio);
    audio = &g_audio;
    limit = (u32)&physAudio->buf240[16];
    chanEnd = &audio->chans[8];
    while (sceKernelWaitEventFlag(audio->evFlagId[0], 1, 0x21, NULL, NULL) >= 0) {
        s32 bits = 0;
        s32 *mix = NULL;
        s32 i = -8;

        do {
            SceAudioChannel *ch = &chanEnd[i];
            s16 *buf = ch->buf;

            i++;
            if (buf != NULL) {
                s32 count = ch->curSampleCnt;
                s32 step = ch->bytesPerSample;
                s32 left = ch->leftVol;
                s32 right = ch->rightVol;
                s32 n = __builtin_allegrex_min(count, 64);
                s32 *end = &mixBuf[n * 2];

                mix = mixBuf;
                n = count - n;
                do {
                    mix[0] += (buf[0] * left) >> 7;
                    buf = (s16 *)((u8 *)buf + step);
                    mix += 2;
                    mix[-1] += (buf[-1] * right) >> 7;
                } while (mix != end);
                ch->curSampleCnt = n;
                if (unlikely(n == 0)) {
                    bits |= 2 << (i + 7);
                    buf = NULL;
                }
                ch->buf = buf;
            }
        } while (i < 0);

        if (mix != NULL) {
#if FW_VERSION < 150
            volatile u32 *dma = audio->dmaPtr[0];
#endif
            s32 shift = audio->volumeOffset;
            u32 half = dma[8] < limit;
            u32 *out = (u32 *)&uncachedAudio->buf0[half * 256];

            mix = mixBuf - 128;
            do {
                s32 l = mix[128];
                s32 r = mix[129];

                l >>= shift;
                r >>= shift;
                mix[128] = 0;
#if FW_VERSION < 150
                mix += 2;
                mix[127] = 0;
                l = CLIP16(l);
                l = __builtin_allegrex_ins(l, CLIP16(r), 16, 16);
#else
                mix[129] = 0;
                mix += 2;
                l = __builtin_allegrex_max(__builtin_allegrex_min(l, max), min);
                l = __builtin_allegrex_ins(l, __builtin_allegrex_max(__builtin_allegrex_min(r, max), min), 16, 16);
#endif
                out++;
                out[-1] = l;
            } while (mix != mixBuf);
            uncachedAudio->dmaLink[half * 2 + 1].next = 0;
            /* shift is reused for the result: at 1.50 the registers show that
               both values are kept in one variable */
            shift = sceKernelDmaOpConcatenate((void *)dma, &physAudio->dmaLink[half * 2]);
            if (shift < 0) {
                s32 intr = sceKernelCpuSuspendIntr();

                updateAudioBuf(0);
                sceKernelCpuResumeIntr(intr);
            }
            sceKernelSetEventFlag(audio->evFlagId[0], bits);
        } else {
            ret = sceKernelCpuSuspendIntr();
            audio->flags &= ~1;
            sceKernelCpuResumeIntr(ret);
        }
    }
    sceKernelExitThread(0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio", audioMixerThread);
#endif

#if FW_VERSION < 201
s32 audioOutputDmaCb(s32 unused, s32 arg1) {
    if (arg1 != 0) {
        dmaUpdate(0);
        return -1;
    }
    sceKernelSetEventFlag(g_audio.evFlagId[0], 1);
    return 0;
}
#endif

#if FW_VERSION == 250 || (FW_VERSION >= 282 && FW_VERSION < 352)
INCLUDE_ASM("nonmatchings/audio", audioOutputDmaCb);
#endif

#if FW_VERSION == 352
s32 audioOutputDmaCb(s32 unused, s32 arg1) {
    sceKernelSetEventFlag(D_0000384C, 0x80000000U);
    if (arg1 == 0) {

    } else {
        dmaUpdate(0);
    }
    return 0;
}
#endif

#if FW_VERSION == 201 || (FW_VERSION >= 260 && FW_VERSION < 282)
s32 audioOutputDmaCb(s32 unused, s32 arg1) {
    sceKernelSetEventFlag(D_0000394C, 0x80000000U);
    if (arg1 == 0) {

    } else {
        dmaUpdate(0);
    }
    return 0;
}
#endif
