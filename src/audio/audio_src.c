/* asflags[100,102,103]: -g */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[150,152]: -O2 -g -frename-registers */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "audio_decls.h"

#if FW_VERSION < 201
s32 audioSRCOutputDmaCb(s32 arg0, s32 arg1) {
    s32 shift;

    if (arg1 != 0) {
        dmaUpdate(1);
        return -1;
    }
    shift = (*(u32 *)(arg0 + 40) + 0x80000000 - (u32)&g_audio.dmaLink[5] < 32) ? 8 : 0;
    *(s32 *)__builtin_allegrex_ins(0xA0000000, (u32)((u32 *)&g_audio.dmaLink[4].next + shift), 0, 29) = 0;
    if (*(u32 *)(arg0 + 40) == 0)
        *(s32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[6].next, 0, 29) = 0;
    sceKernelSetEventFlag(g_audio.evFlagId[1], 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio_src", audioSRCOutputDmaCb);
#endif

#if FW_VERSION < 201
s32 sceAudioSRCChReserve(s32 sampleCount, s32 freq, s32 channels) {
    s32 intr;
    u32 hwFreq;

    if (channels != 4 && channels != 2)
        return (s32)0x80000104;
    if (channels == 4)
        return (s32)0x80000003;
    if ((u32)((sampleCount * channels) / 2 - 0x10) >= 0x1000)
        return (s32)0x80000104;
    if (freq == 0 || g_audio.freq == freq) {
        freq = g_audio.freq;
        hwFreq = 0;
    } else {
        if (g_audio.freq != 44100)
            return (s32)0x80000021;
        switch (freq) {
        case 48000:
            hwFreq = 256;
            break;
        case 32000:
            hwFreq = 64;
            break;
        case 24000:
            hwFreq = 32;
            break;
        case 22050:
            hwFreq = 16;
            break;
        case 16000:
            hwFreq = 8;
            break;
        case 12000:
            hwFreq = 4;
            break;
        case 11025:
            hwFreq = 2;
            break;
        case 8000:
            hwFreq = 1;
            break;
        default:
            return (s32)0x8026000A;
        }
    }
    intr = sceKernelCpuSuspendIntr();
    if (g_audio.srcChFreq != 0) {
        sceKernelCpuResumeIntr(intr);
        return (s32)0x80000021;
    }
    g_audio.srcChSampleCnt = sampleCount;
    g_audio.srcChFreq = freq;
    g_audio.numChans = channels * 2;
    sceKernelCpuResumeIntr(intr);
    while (HW(0xBE00000C) & 2)
        ;
    if (hwFreq != 0) {
        HW(0xBE000040) = 4;
        HW(0xBE000044) = hwFreq;
        HW(0xBE00002C) = 2;
        while (HW(0xBE000040) & 2)
            ;
    } else {
        HW(0xBE000040) = 1;
        HW(0xBE00002C) = 2;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio_src", sceAudioSRCChReserve);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001CFC(s32 vol, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    s32 ret;
    u32 size;

    if ((u32)vol > 0x100000)
        return 0x8026000B;
    oldK1 = pspShiftK1();
    size = g_audio.srcChSampleCnt * g_audio.numChans;
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + size)) < 0) {
        setK1(oldK1);
        return 0x80260004;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    ret = audioSRCOutput(vol, buf);
    while (ret == 0x80260002) {
        sceKernelCpuResumeIntr(oldIntr);
        ret = sceKernelWaitEventFlag(g_audio.evFlagId[1], 1, 0x20, 0, 0);
        if (ret < 0)
            break;
        oldIntr = sceKernelCpuSuspendIntr();
        ret = audioSRCOutput(vol, buf);
    }
    sceKernelCpuResumeIntr(oldIntr);
    if (ret >= 0)
        ret = sceKernelWaitEventFlag(g_audio.evFlagId[1], 1, 0x20, 0, 0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audio_src", sceAudioSRCChRelease);
#endif

#if FW_VERSION == 100
s32 sceAudioSRCOutputBlocking(s32 vol, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    s32 ret;
    u32 size;

    if ((u32)vol > 0x10000)
        return 0x8026000B;
    oldK1 = pspShiftK1();
    size = g_audio.srcChSampleCnt * g_audio.numChans;
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + size)) < 0) {
        setK1(oldK1);
        return 0x80260004;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    ret = audioSRCOutput(vol, buf);
    while (ret == 0x80260002) {
        sceKernelCpuResumeIntr(oldIntr);
        ret = sceKernelWaitEventFlag(g_audio.evFlagId[1], 1, 0x20, 0, 0);
        if (ret < 0)
            break;
        oldIntr = sceKernelCpuSuspendIntr();
        ret = audioSRCOutput(vol, buf);
    }
    sceKernelCpuResumeIntr(oldIntr);
    if (ret >= 0)
        ret = sceKernelWaitEventFlag(g_audio.evFlagId[1], 1, 0x20, 0, 0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAudioSRCOutputBlocking(s32 vol, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    s32 ret;
    u32 size;

    if ((u32)vol > 0x100000)
        return 0x8026000B;
    oldK1 = pspShiftK1();
    size = g_audio.srcChSampleCnt * g_audio.numChans;
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + size)) < 0) {
        setK1(oldK1);
        return 0x80260004;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    ret = audioSRCOutput(vol, buf);
    while (ret == 0x80260002) {
        sceKernelCpuResumeIntr(oldIntr);
        ret = sceKernelWaitEventFlag(g_audio.evFlagId[1], 1, 0x20, 0, 0);
        if (ret < 0)
            goto done;
        oldIntr = sceKernelCpuSuspendIntr();
        ret = audioSRCOutput(vol, buf);
    }
    sceKernelCpuResumeIntr(oldIntr);
    if (ret > 0)
        ret = sceKernelWaitEventFlag(g_audio.evFlagId[1], 1, 0x20, 0, 0);
done:
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audio_src", sceAudioSRCOutputBlocking);
#endif

#if FW_VERSION < 201
s32 sceAudioSRCChRelease(void) {
    s32 oldIntr = sceKernelCpuSuspendIntr();
    if (g_audio.srcChFreq == 0) {
        sceKernelCpuResumeIntr(oldIntr);
        return 0x80260008;
    }
    g_audio.srcChFreq = 0;
    sceKernelCpuResumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION < 201
static inline u32 audioPhysAddr(u32 addr) {
    return k1IsUserMode() ? __builtin_allegrex_ins(0x40000000, addr, 0, 29) : __builtin_allegrex_ext(addr, 0, 29);
}

/* segments 0, 1, 4, 6 and 7 are cached */
static inline s32 audioIsCached(void *addr) {
    return (0xD3 >> __builtin_allegrex_ext((u32)addr, 29, 3)) & 1;
}

s32 audioSRCOutput(s32 vol, void *buf) {
    SceAudioDmaLink *link = (SceAudioDmaLink *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[4], 0, 29);
    s32 bytes;
    u32 next;
    s32 rem;

    next = link->next;
    if (next != 0) {
        next = link[2].next;
        link += 2;
        if (next != 0) {
            return 0x80260002;
        }
    }
    if (buf == NULL) {
#if FW_VERSION >= 150
        return 0;
#else
        return g_audio.srcChSampleCnt;
#endif
    }
    bytes = g_audio.srcChSampleCnt * g_audio.numChans;
    if (audioIsCached(buf)) {
        sceKernelDcacheWritebackRange(buf, bytes);
    }
    rem = 0x10;
    rem = __builtin_allegrex_max(bytes - 0x3FFC, rem);
    bytes -= rem;
    link[0].src = audioPhysAddr((u32)buf);
    link[0].ctrl = (bytes / 4) | 0x04489000;
    link[0].next = __builtin_allegrex_ext((u32)&link[1], 0, 29);
    link[1].src = audioPhysAddr((u32)buf + bytes);
    link[1].ctrl = (rem / 4) | 0x84489000;
    link[1].next = 0;
    vol = (u32)vol >> 5;
    if (g_audio.srcVol != vol) {
        while (HW(0xBE000050) & 0x10000) {
        }
        g_audio.srcVol = vol;
        HW(0xBE000050) = vol;
    }
    if (!(g_audio.flags & 2) || sceKernelDmaOpConcatenate(g_audio.dmaPtr[1], (void *)__builtin_allegrex_ext((u32)link, 0, 29)) < 0) {
        updateAudioBuf(1);
    }
    return g_audio.srcChSampleCnt;
}
#else
INCLUDE_ASM("nonmatchings/audio_src", audioSRCOutput);
#endif
