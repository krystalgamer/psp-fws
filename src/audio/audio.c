/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "audio_decls.h"

/* the DMA work area is cache-line aligned (sceAudioInit refuses to start otherwise) */
extern SceAudio g_audio __attribute__((aligned(64)));

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/audio", audioMixerThread);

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
