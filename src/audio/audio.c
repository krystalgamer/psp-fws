/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "audio_decls.h"
#include "k1.h"

#define HW(addr) (*(volatile s32 *)(addr))

/* 1.00 shifts $k1 in a noreorder block: as never moves it into a delay slot */
static inline u32 pspShiftK1(void) {
    u32 oldK1;

    __asm__ __volatile__(".set noreorder\n\tmove %0, $27\n\tsrl $27, $27, 16\n\t.set reorder" : "=r"(oldK1));
    return oldK1;
}

static inline void pspSync(void) {
    __asm__ __volatile__("sync");
}

INCLUDE_ASM("nonmatchings/audio", updateAudioBuf);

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

#if FW_VERSION < 260
s32 sceAudioOutput(u32 chanId, s32 vol, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    s32 ret;
    SceAudioChannel *chan;
    u32 size;

    if (vol > 0xFFFF)
        return 0x8026000B;
    if (chanId >= 9)
        return 0x80260003;
    oldK1 = pspShiftK1();
    chan = &g_audio.chans[chanId];
    size = chan->sampleCount * 4;
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + size)) < 0) {
        setK1(oldK1);
        return 0x80260004;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    ret = audioOutput(chan, vol, vol, buf);
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioOutput);
#endif

#if FW_VERSION == 100
s32 sceAudioOutputBlocking(u32 chanId, s32 vol, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    s32 ret;
    SceAudioChannel *chan;
    u32 size;

    if (vol > 0xFFFF)
        return 0x8026000B;
    if (chanId >= 9)
        return 0x80260003;
    oldK1 = pspShiftK1();
    chan = &g_audio.chans[chanId];
    size = chan->sampleCount * 4;
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + size)) < 0) {
        setK1(oldK1);
        return 0x80260004;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    ret = audioOutput(chan, vol, vol, buf);
    if (ret == 0x80260002 && chan->unk10 == 0) {
        chan->unk10 = 1;
        do {
            sceKernelCpuResumeIntr(oldIntr);
            ret = sceKernelWaitEventFlag(g_audio.evFlagId[0], 2 << chanId, 0x20, 0, 0);
            if (ret < 0)
                break;
            oldIntr = sceKernelCpuSuspendIntr();
            ret = audioOutput(chan, vol, vol, buf);
        } while (ret == 0x80260002);
        chan->unk10 = 0;
    }
    /* FAKE: identical arms, steers regalloc */
    if (chanId) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return ret;
    } else {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return ret;
    }
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioOutputBlocking);
#endif

#if FW_VERSION < 260
s32 sceAudioOutputPanned(u32 chanId, s32 leftVol, s32 rightVol, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    s32 ret;
    SceAudioChannel *chan;
    u32 size;

    if (leftVol > 0xFFFF || rightVol > 0xFFFF)
        return 0x8026000B;
    if (chanId >= 9)
        return 0x80260003;
    oldK1 = pspShiftK1();
    chan = &g_audio.chans[chanId];
    size = chan->sampleCount * 4;
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + size)) < 0) {
        setK1(oldK1);
        return 0x80260004;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    ret = audioOutput(chan, leftVol, rightVol, buf);
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioOutputPanned);
#endif

#if FW_VERSION == 100
s32 sceAudioOutputPannedBlocking(u32 chanId, s32 leftVol, s32 rightVol, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    s32 ret;
    SceAudioChannel *chan;
    u32 size;

    if ((u32)(leftVol | rightVol) > 0xFFFF)
        return 0x8026000B;
    if (chanId >= 9)
        return 0x80260003;
    oldK1 = pspShiftK1();
    chan = &g_audio.chans[chanId];
    ret = (u32)buf; /* FAKE: reuses ret as a temp */
    size = chan->sampleCount * 4;
    if (k1IsUserMode() && (s32)((u32)buf | (ret + size)) < 0) {
        setK1(oldK1);
        return 0x80260004;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    ret = audioOutput(chan, leftVol, rightVol, buf);
    if (ret == 0x80260002 && chan->unk10 == 0) {
        chan->unk10 = 1;
        do {
            sceKernelCpuResumeIntr(oldIntr);
            ret = sceKernelWaitEventFlag(g_audio.evFlagId[0], 2 << chanId, 0x20, 0, 0);
            if (ret < 0)
                break;
            oldIntr = sceKernelCpuSuspendIntr();
            ret = audioOutput(chan, leftVol, rightVol, buf);
        } while (ret == 0x80260002);
        chan->unk10 = 0;
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioOutputPannedBlocking);
#endif

#if FW_VERSION < 260
s32 sceAudioChReserve(s32 channel, s32 sampleCount, s32 format) {
    u32 oldK1;
    s32 oldIntr;
    s32 i;
    s32 bps;
    SceAudioChannel *chan;

    oldK1 = pspShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    if (channel < 0) {
        for (i = 7; i >= 0; i--) {
            if (g_audio.chans[i].sampleCount == 0 && g_audio.chans[i].buf == NULL)
                break;
        }
        channel = i;
        if (channel < 0) {
            sceKernelCpuResumeIntr(oldIntr);
            setK1(oldK1);
            return 0x80260005;
        }
    } else if ((u32)channel >= 9 || g_audio.chans[channel].sampleCount != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260003;
    }
    if (sampleCount <= 0 || (sampleCount & 0x3F) != 0 || (u32)sampleCount > 0xFFC0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260006;
    }
    chan = &g_audio.chans[channel];
    if (format == 0)
        chan->bytesPerSample = 4;
    else if (format == 0x10)
        chan->bytesPerSample = 2;
    else {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260007;
    }
    chan->sampleCount = sampleCount;
    chan->rightVol = 0;
    chan->leftVol = 0;
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return channel;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioChReserve);
#endif

#if FW_VERSION == 100
s32 sceAudioOneshotOutput(s32 ch, s32 sampleCount, s32 format, s32 leftVol, s32 rightVol, void *buf) {
    u32 oldK1 = shiftK1Noreorder();
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceAudioChannel *chan;
    s32 i;

    if (((u32)leftVol > 0xFFFF) | ((u32)rightVol > 0xFFFF)) {
        return 0x8026000B;
    }
    if (ch < 0) {
        for (i = 7; i >= 0; i--) {
            if (g_audio.chans[i].sampleCount == 0 && g_audio.chans[i].buf == NULL) {
                break;
            }
        }
        ch = i;
        if (ch < 0) {
            sceKernelCpuResumeIntr(oldIntr);
            setK1(oldK1);
            return 0x80260005;
        }
    } else if ((u32)ch >= 9 || g_audio.chans[ch].sampleCount != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260003;
    }

    if (sampleCount <= 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260006;
    }
    {
        u32 bytes = sampleCount * 4;
        if (k1IsUserMode() && (s32)((u32)buf | bytes | ((u32)buf + bytes)) < 0) {
            sceKernelCpuResumeIntr(oldIntr);
            setK1(oldK1);
            return 0x80260004;
        }
    }

    chan = &g_audio.chans[ch];
    if (format == 0) {
        chan->bytesPerSample = 4;
    } else if (format == 0x10) {
        chan->bytesPerSample = 2;
    } else {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260007;
    }

    chan->buf = buf;
    chan->leftVol = leftVol;
    chan->rightVol = rightVol;
    chan->curSampleCnt = sampleCount;
    if (!(g_audio.flags & 1)) {
        updateAudioBuf(0);
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ch;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioOneshotOutput);
#endif

#if FW_VERSION < 260
s32 sceAudioChRelease(u32 channel) {
    u32 oldK1;
    s32 oldIntr;

    if (channel >= 9)
        return 0x80260003;
    oldK1 = pspShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    if (g_audio.chans[channel].sampleCount == 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260008;
    }
    if (g_audio.chans[channel].unk10 != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260002;
    }
    g_audio.chans[channel].sampleCount = 0;
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioChRelease);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 sceAudioGetChannelRestLength(u32 chanId) {
    s32 len;

    if (chanId >= 9)
        return 0x80260003;
    len = 0;
    if (g_audio.chans[chanId].buf != NULL)
        len = g_audio.chans[chanId].curSampleCnt;
    if (g_audio.chans[chanId].unk10 != 0)
        len += g_audio.chans[chanId].sampleCount;
    return len;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/audio", sceAudioGetChannelRestLength);
#else
s32 sceAudioSetChannelDataLen(u32 chanId, s32 sampleCount) {
    u32 oldK1;
    s32 oldIntr;

    if (chanId >= 9)
        return 0x80260003;
    if (sampleCount <= 0 || (sampleCount & 0x3F) != 0 || (u32)sampleCount > 0xFFC0)
        return 0x80260006;
    oldK1 = pspShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    if (g_audio.chans[chanId].unk10 != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260002;
    }
    if (g_audio.chans[chanId].sampleCount == 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260001;
    }
    g_audio.chans[chanId].sampleCount = sampleCount;
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/audio", sceAudioSetChannelDataLen);
#else
s32 sceAudioChangeChannelVolume(u32 chanId, s32 leftVol, s32 rightVol) {
    u32 oldK1;
    s32 oldIntr;

    if (leftVol > 0xFFFF || rightVol > 0xFFFF)
        return 0x8026000B;
    if (chanId >= 9)
        return 0x80260003;
    oldK1 = pspShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    if (leftVol >= 0)
        g_audio.chans[chanId].leftVol = leftVol;
    if (rightVol >= 0)
        g_audio.chans[chanId].rightVol = rightVol;
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/audio", sceAudioChangeChannelVolume);
#endif

#if FW_VERSION < 201
s32 sceAudioChangeChannelConfig(u32 chanId, s32 format) {
    u32 oldK1;
    s32 oldIntr;
    SceAudioChannel *chan;

    if (chanId >= 9)
        return 0x80260003;
    oldK1 = pspShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    if (g_audio.chans[chanId].curSampleCnt != 0 || g_audio.chans[chanId].unk10 != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260002;
    }
    if (g_audio.chans[chanId].sampleCount == 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260008;
    }
    chan = &g_audio.chans[chanId];
    if (format == 0)
        chan->bytesPerSample = 4;
    else if (format == 0x10)
        chan->bytesPerSample = 2;
    else
        goto err;
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return 0;

err:
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return 0x80260007;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioChangeChannelConfig);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/audio", sceAudioOutput2ChangeLength);

INCLUDE_ASM("nonmatchings/audio", sceAudioOutput2GetRestSample);
#endif

#if FW_VERSION == 100
s32 sceAudioGetChannelRestLen(u32 chanId) {
    if (chanId >= 9)
        return 0x80260003;
    return g_audio.chans[chanId].curSampleCnt + g_audio.chans[chanId].unk10 * g_audio.chans[chanId].sampleCount;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
s32 sceAudioGetChannelRestLen(u32 chanId) {
    s32 len;

    if (chanId >= 9)
        return 0x80260003;
    len = g_audio.chans[chanId].curSampleCnt;
    if (g_audio.chans[chanId].unk10 != 0)
        len += g_audio.chans[chanId].sampleCount;
    return len;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/audio", sceAudioGetChannelRestLen);
#endif

#if FW_VERSION >= 250
s32 sceAudioOutput2Reserve(s32 arg0) {
    return sceAudioSRCChReserve(arg0, 0xAC44, 2);
}

s32 sceAudioOutput2OutputBlocking(s32 arg0, void *arg1) {
    return sceAudioSRCOutputBlocking(arg0, arg1);
}

s32 sceAudioOutput2Release(void) {
    return sceAudioSRCChRelease();
}
#endif

#if FW_VERSION < 260
s32 audioOutput(SceAudioChannel *channel, s32 leftVol, s32 rightVol, void *buf) {
    if (channel->sampleCount == 0)
        return 0x80260001;
    if (channel->buf != NULL)
        return 0x80260002;
    channel->curSampleCnt = channel->sampleCount;
    if (leftVol >= 0)
        channel->leftVol = leftVol;
    if (rightVol >= 0)
        channel->rightVol = rightVol;
    channel->buf = buf;
    if ((g_audio.flags & 1) == 0)
        updateAudioBuf(0);
    return channel->sampleCount;
}
#else
INCLUDE_ASM("nonmatchings/audio", audioOutput);
#endif

#if FW_VERSION == 100
s32 sceAudioSetFrequency(s32 freq) {
    s32 hwFreq;
    s32 intr;
    s32 flags;

    if (freq == g_audio.freq)
        return 0;
    switch (freq) {
    case 44100:
        hwFreq = 0x80;
        break;
    case 48000:
        hwFreq = 0x100;
        break;
    default:
        return 0x8026000A;
    }
    intr = sceKernelCpuSuspendIntr();
    g_audio.freq = freq;
    HW(0xBE000004) = 0;
    flags = (s8)g_audio.flags;
    g_audio.flags = 0;
    while (HW(0xBE00000C) != 0)
        ;
    HW(0xBE000040) = 1;
    HW(0xBE000038) = hwFreq;
    HW(0xBE00003C) = hwFreq;
    sceKernelCpuResumeIntr(intr);
    sceClockgenAudioClkSetFreq(freq);
    sceCodecSetFrequency(freq);
    g_audio.flags = flags;
    HW(0xBE000004) = (s8)g_audio.flags;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioSetFrequency);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/audio", sceAudioEnd);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/audio", D_00002F9C);

INCLUDE_RODATA("nonmatchings/audio", D_00002FA0);

INCLUDE_RODATA("nonmatchings/audio", D_00002FB8);

INCLUDE_RODATA("nonmatchings/audio", D_00002FD0);

INCLUDE_RODATA("nonmatchings/audio", D_00002FE4);

INCLUDE_RODATA("nonmatchings/audio", D_00002FFC);

INCLUDE_RODATA("nonmatchings/audio", D_0000301C);

INCLUDE_RODATA("nonmatchings/audio", D_00003038);

INCLUDE_RODATA("nonmatchings/audio", D_0000304C);

INCLUDE_RODATA("nonmatchings/audio", D_00003064);

INCLUDE_RODATA("nonmatchings/audio", D_00003078);

INCLUDE_RODATA("nonmatchings/audio", D_0000308C);

INCLUDE_RODATA("nonmatchings/audio", D_000030A0);

INCLUDE_RODATA("nonmatchings/audio", D_000030C8);

INCLUDE_RODATA("nonmatchings/audio", D_000030D8);

INCLUDE_RODATA("nonmatchings/audio", D_000031D0);

INCLUDE_RODATA("nonmatchings/audio", D_000031DC);

INCLUDE_RODATA("nonmatchings/audio", D_000032D4);

INCLUDE_RODATA("nonmatchings/audio", D_000032F8);

INCLUDE_RODATA("nonmatchings/audio", D_00003310);

INCLUDE_RODATA("nonmatchings/audio", D_00003318);

INCLUDE_RODATA("nonmatchings/audio", D_00003320);

INCLUDE_RODATA("nonmatchings/audio", D_00003344);

INCLUDE_RODATA("nonmatchings/audio", D_0000334C);

INCLUDE_RODATA("nonmatchings/audio", D_00003350);

INCLUDE_RODATA("nonmatchings/audio", D_0000336C);

INCLUDE_RODATA("nonmatchings/audio", D_00003370);

INCLUDE_RODATA("nonmatchings/audio", D_00003378);
#endif

INCLUDE_RODATA("nonmatchings/audio", D_000032E4);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/audio", D_00002D70);

INCLUDE_RODATA("nonmatchings/audio", D_00002D7C);

INCLUDE_RODATA("nonmatchings/audio", D_00002D88);
#endif

#if FW_VERSION == 100
extern const char *D_00002E00[];
s32 audioMixerThread(SceSize args, void *argp);
s32 audioInputThread(SceSize args, void *argp);
s32 audioIntrHandler(void);

#define AUDIO_PHYS(x) __builtin_allegrex_ext((u32)(x), 0, 29)

s32 sceAudioInit(void) {
    s32 i;
    SceUID thid;

    if (((u32)&g_audio & 0x3F) != 0) {
        return 1;
    }
    memset(&g_audio, 0, sizeof(g_audio));
    for (i = 0; i < 3; i++) {
        g_audio.dmaPtr[i] = sceKernelDmaOpAlloc();
        g_audio.evFlagId[i] = sceKernelCreateEventFlag(D_00002E00[i], 0x201, 0, NULL);
    }
    g_audio.volumeOffset = 8;
    g_audio.freq = 44100;
    for (i = 0; i < 4; i += 2) {
        g_audio.dmaLink[i].ctrl = 0x0448903C;
        g_audio.dmaLink[i].src = AUDIO_PHYS(g_audio.buf0 + (i / 2) * 0x100);
        g_audio.dmaLink[i].next = AUDIO_PHYS(&g_audio.dmaLink[i + 1]);
        g_audio.dmaLink[i + 1].src = AUDIO_PHYS(g_audio.buf240 + (i / 2) * 0x100);
        g_audio.dmaLink[i + 1].ctrl = 0x84489004;
        g_audio.dmaLink[i + 1].next = 0;
        g_audio.dmaLink[i + 1].dst = AUDIO_PHYS(0xBE000060);
        g_audio.dmaLink[i].dst = AUDIO_PHYS(0xBE000060);
        g_audio.dmaLink[i + 8].dst = AUDIO_PHYS(g_audio.buf512 + (i / 2) * 0x100);
        g_audio.dmaLink[i + 8].ctrl = 0x0848903C;
        g_audio.dmaLink[i + 8].next = AUDIO_PHYS(&g_audio.dmaLink[i + 9]);
        g_audio.dmaLink[i + 9].dst = AUDIO_PHYS(g_audio.buf752 + (i / 2) * 0x100);
        g_audio.dmaLink[i + 9].ctrl = 0x88489004;
        g_audio.dmaLink[i + 9].next = 0;
        g_audio.dmaLink[i + 9].src = AUDIO_PHYS(0xBE000080);
        g_audio.dmaLink[i + 8].src = AUDIO_PHYS(0xBE000080);
        g_audio.dmaLink[i + 4].next = 0;
        g_audio.dmaLink[i + 5].next = 0;
        g_audio.dmaLink[i + 5].dst = AUDIO_PHYS(0xBE000070);
        g_audio.dmaLink[i + 4].dst = AUDIO_PHYS(0xBE000070);
    }
    audioHwInit();
    thid = sceKernelCreateThread("SceAudioMixer", audioMixerThread, 5, 0x400, 0, NULL);
    if (thid < 0) {
        return 1;
    }
    if (sceKernelStartThread(thid, 0, NULL) != 0) {
        return 1;
    }
    thid = sceKernelCreateThread("SceAudioInput", audioInputThread, 6, 0x400, 0, NULL);
    if (thid < 0) {
        return 1;
    }
    if (sceKernelStartThread(thid, 0, NULL) != 0) {
        return 1;
    }
    sceKernelRegisterSysEventHandler(&g_audioEvent);
    sceKernelRegisterIntrHandler(0xA, 1, audioIntrHandler, NULL, NULL);
    sceKernelEnableIntr(0xA);
    sceKernelDcacheWritebackInvalidateRange(&g_audio, sizeof(g_audio));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio", sceAudioInit);
#endif

#if FW_VERSION < 201
s32 sceAudioEnd(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        dmaUpdate(i);
        sceKernelDeleteEventFlag(g_audio.evFlagId[i]);
        sceKernelDmaOpFree(g_audio.dmaPtr[i]);
    }
    sceKernelUnregisterSysEventHandler(&g_audioEvent);
    sceCodecOutputEnable(0, 0);
    sceCodecInputDisable();
    sceSysregAudioClkoutIoDisable();
    sceSysregAudioClkoutClkDisable();
    sceSysregAudioIoDisable(0);
    sceSysregAudioClkDisable(0);
    sceSysregAudioBusClockDisable(0);
    sceClockgenAudioClkDisable();
    sceKernelDisableIntr(10);
    return 0;
}

s32 sceAudioLoopbackTest(s32 arg0) {
    if (arg0 != 0) {
        dmaUpdate(0);
        dmaUpdate(1);
        dmaUpdate(2);
        HW(0xBE000004) = 7;
        HW(0xBE00002C) = 7;
        HW(0xBE000010) = 4;
        HW(0xBE000008) = 0;
        HW(0xBE000020) = 7;
    } else {
        audioHwInit();
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceAudioSetVolumeOffset(s32 arg0) {
    s32 var_a0;

    var_a0 = -0x80;
    if (arg0 >= 0) {
        var_a0 = arg0 * 6;
    }
    sceCodecSetVolumeOffset(var_a0);
    g_audio.volumeOffset = arg0 + 8;
    return 0;
}

INCLUDE_ASM("nonmatchings/audio", func_00001704);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audio", sceAudioLoopbackTest);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/audio", sceAudioEnd);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/audio", sceAudioSetVolumeOffset);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 260)
s32 sceAudioSetVolumeOffset(s32 arg0) {
    s32 var_a0;

    var_a0 = -0x80;
    if (arg0 >= 0) {
        var_a0 = arg0 * 6;
    }
    sceCodecSetVolumeOffset(var_a0);
    g_audio.volumeOffset = arg0 + 8;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceAudioSetVolumeOffset(s32 arg0) {
    s32 var_a0;

    var_a0 = -0x3C;
    if (arg0 >= 0) {
        var_a0 = arg0 * 6;
    }
    sceCodecSetVolumeOffset(var_a0);
    g_audio.volumeOffset = arg0 + 8;
    return 0;
}
#endif

#if FW_VERSION < 103
s32 audioIntrHandler(void) {
    s32 hw = HW(0xBE00001C);
    s32 oldIntr = sceKernelCpuSuspendIntr();
    s32 v = hw & (s8)g_audio.flags;

    hw = v & 7;

    if (hw != 0) {
        if ((v & 2) != 0) {
            s32 *p1 = (s32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[4], 0, 29);
            p1[10] = 0;
            p1[2] = 0;
        }
        if ((v & 4) != 0) {
            s32 *p2 = (s32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[8], 0, 29);
            p2[10] = 0;
            p2[2] = 0;
        }
        g_audio.flags &= ~hw;
    }
    HW(0xBE000024) = (s8)g_audio.flags;
    HW(0xBE000020) = hw;
    sceKernelCpuResumeIntrWithSync(oldIntr);
    return -1;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/audio", audioIntrHandler);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/audio", audioHwInit);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/audio", func_00001950);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/audio", func_000018F0);
#endif

#if FW_VERSION == 100
void audioHwInit(void) {
    sceClockgenAudioClkEnable();
    sceClockgenAudioClkSetFreq(g_audio.freq);
    sceCodecSetFrequency(g_audio.freq);
    sceSysregAudioClkSelect(0, 1);
    sceSysregAudioBusClockEnable(0);
    sceSysregAudioClkEnable(0);
    sceSysregAudioIoEnable(0);
    sceSysregAudioClkoutClkSelect(0);
    sceSysregAudioClkoutIoEnable();
    sceSysregAudioClkoutClkEnable();
    HW(0xBE000000) = 1;
    HW(0xBE000004) = 0;
    while ((HW(0xBE00000C) & 7) != 0)
        ;
    HW(0xBE00002C) = 7;
    while ((HW(0xBE000028) & 0x30) != 0x30)
        ;
    HW(0xBE000024) = 0;
    HW(0xBE000020) = 7;
    HW(0xBE000008) = 7;
    HW(0xBE000014) = 0x1208;
    while ((HW(0xBE000050) & 0x10000) != 0)
        ;
    HW(0xBE000050) = 0x8000;
    g_audio.srcVol = 0x400;
    HW(0xBE000018) = 0;
    if (g_audio.freq == 48000) {
        HW(0xBE000038) = 0x100;
    } else {
        g_audio.freq = 44100;
        HW(0xBE000038) = 0x80;
    }
    HW(0xBE000040) = 1;
}

s32 audioEventHandler(s32 ev_id, char *ev_name, void *param, s32 *result) {
    s32 i; /* also holds the saved flags */

    switch (ev_id) {
    case 0x1000:
        for (i = 0; i < 3; i++) {
            sceKernelDmaOpQuit(g_audio.dmaPtr[i]);
            sceKernelDmaOpDeQueue(g_audio.dmaPtr[i]);
        }
        HW(0xBE000004) = 0;
        pspSync();
        sceSysregAudioIoDisable(0);
        sceSysregAudioClkoutIoDisable();
        break;
    case 0x100002:
        audioHwInit();
        i = (s8)g_audio.flags;
        g_audio.flags = 0;
        if ((i & 1) != 0)
            updateAudioBuf(0);
        if ((i & 2) != 0) {
            s32 *p = (s32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[4], 0, 29);
            p[10] = 0;
            p[2] = 0;
            g_audio.flags &= ~2;
            sceKernelSetEventFlag(g_audio.evFlagId[1], 1);
        }
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/audio", audioEventHandler);
#endif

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
INCLUDE_ASM("nonmatchings/audio", audioSRCOutputDmaCb);
#endif

#if FW_VERSION == 100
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
INCLUDE_ASM("nonmatchings/audio", sceAudioSRCChReserve);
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
INCLUDE_ASM("nonmatchings/audio", sceAudioSRCChRelease);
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/audio", sceAudioSRCOutputBlocking);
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

INCLUDE_ASM("nonmatchings/audio", audioSRCOutput);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/audio", func_000020A4);

INCLUDE_ASM("nonmatchings/audio", func_000022E8);

s32 func_000023C8(s32 arg0, s32 arg1, void *arg2) {
    s32 intr;

    if (arg2 == NULL) {
        intr = sceKernelCpuSuspendIntr();
        g_audio.inputIsWaiting = 0;
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    intr = sceKernelCpuSuspendIntr();
    g_audio.inputIsWaiting = 1;
    sceKernelCpuResumeIntr(intr);
    return func_00002704(arg0, arg1, arg2);
}

s32 func_00002450(s32 unk0, s32 gain, s32 unk2) {
    u32 oldK1;
    s32 intr;

    oldK1 = pspShiftK1();
    intr = sceKernelCpuSuspendIntr();
    g_audio.unkInput2 = unk2;
    g_audio.flags &= ~4;
    g_audio.unkInput0 = unk0;
    g_audio.inputGain = gain;
    g_audio.inputOrigSampleCnt = 0;
    g_audio.inputCurSampleCnt = 0;
    g_audio.inputBuf = NULL;
    g_audio.inputIsWaiting = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#elif FW_VERSION == 100
s32 audioInputThread(SceSize args, void *argp) {
    while (sceKernelWaitEventFlag(g_audio.evFlagId[2], 1, 0x21, NULL, NULL) >= 0) {
        u32 *dma = (u32 *)g_audio.dmaPtr[2];
        u32 idx = (dma[9] < ((u32)&g_audio.buf512[0x100] - 0x80000000)) ? 1 : 0;
        u16 *src = (u16 *)__builtin_allegrex_ins(0xA0000000, (u32)(g_audio.buf512 + idx * 0x100), 0, 29);
        u32 step = g_audio.inputHwFreq;
        u16 *dst = (u16 *)g_audio.inputBuf;
        u32 i;

        for (i = 1; i < 0x80; i += step) {
            *dst++ = src[i];
        }
        g_audio.inputBuf = dst;
        g_audio.inputCurSampleCnt -= 0x80 / step;
        if (g_audio.inputCurSampleCnt == 0) {
            if (g_audio.inputIsWaiting == 0) {
                sceCodecInputDisable();
                continue;
            }
            sceKernelSetEventFlag(g_audio.evFlagId[2], 2);
        }
        {
            u32 *p0 = (u32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[9 + idx * 2].next, 0, 29);
            u32 *p1 = (u32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[8 + idx * 2].next, 0, 29);
            u32 v = __builtin_allegrex_ext((u32)&g_audio.dmaLink[9 + idx * 2], 0, 29);
            *p0 = 0;
            *p1 = v;
            sceKernelDmaOpConcatenate(dma, (void *)__builtin_allegrex_ext((u32)&g_audio.dmaLink[8 + idx * 2], 0, 29));
        }
    }
    sceKernelExitThread(0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio", audioInputThread);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/audio", sceAudioWaitInputEnd);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/audio", sceAudioInputInit);

INCLUDE_ASM("nonmatchings/audio", sceAudioInputInitEx);
#endif

#if FW_VERSION == 100
s32 sceAudioInputBlocking(s32 samples, s32 freq, void *buf) {
    s32 ret;
    u32 oldK1;
    s32 intr;
    SceAudio *a;

    ret = audioInput(samples, freq, buf);
    if (g_audio.inputIsWaiting == 0) {
        oldK1 = pspShiftK1();
        intr = sceKernelCpuSuspendIntr();
        g_audio.inputIsWaiting = 1;
        sceKernelCpuResumeIntr(intr);
        a = &g_audio;
        do {
            ret = sceKernelWaitEventFlag(a->evFlagId[2], 2, 0x20, 0, 0);
            setK1(oldK1);
            if (ret < 0)
                goto fail;
            ret = audioInput(samples, freq, buf);
        } while (ret == 0x80260010);
        oldK1 = pspShiftK1();
        intr = sceKernelCpuSuspendIntr();
        a->inputIsWaiting = 0;
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
    }
    if (ret >= 0)
        return samples;
fail:
    return ret;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/audio", sceAudioInputBlocking);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAudioInput(s32 arg0, s32 arg1, void *arg2) {
    s32 ret;
    s32 intr;

    if (arg2 == NULL) {
        intr = sceKernelCpuSuspendIntr();
        g_audio.inputIsWaiting = 0;
        sceKernelCpuResumeIntr(intr);
        return 0;
    }
    ret = audioInput(arg0, arg1, arg2);
    if (ret < 0) {
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    g_audio.inputIsWaiting = 1;
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/audio", sceAudioInput);
#endif

#if FW_VERSION == 100
s32 sceAudioInput(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    g_audio.inputIsWaiting = 1;
    sceKernelCpuResumeIntr(temp_a0);
    return audioInput(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAudioPollInputEnd(void) {
    s32 ret;
    s32 intr;
    u32 oldK1 = pspShiftK1();

    ret = sceKernelPollEventFlag(g_audio.evFlagId[2], 2, 0x20, NULL);
    if (g_audio.inputIsWaiting == 0)
        ret = 0;
    else if (ret < 0)
        ret = 1;
    else {
        intr = sceKernelCpuSuspendIntr();
        g_audio.inputIsWaiting = 0;
        sceKernelCpuResumeIntr(intr);
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/audio", sceAudioPollInputEnd);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAudioInputInit(s32 unk0, s32 gain, s32 unk2) {
    u32 oldK1;
    s32 intr;

    oldK1 = pspShiftK1();
    intr = sceKernelCpuSuspendIntr();
    g_audio.unkInput5 = 2;
    g_audio.flags &= ~4;
    g_audio.unkInput0 = unk0;
    g_audio.inputGain = gain;
    g_audio.unkInput2 = unk2;
    g_audio.unkInput4 = 3;
    g_audio.inputOrigSampleCnt = 0;
    g_audio.inputCurSampleCnt = 0;
    g_audio.inputBuf = NULL;
    g_audio.unkInput3 = 0;
    g_audio.inputIsWaiting = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/audio", sceAudioInputInit);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAudioInputInitEx(SceAudioInputParams *params) {
    u32 oldK1;
    s32 intr;

    oldK1 = pspShiftK1();
    intr = sceKernelCpuSuspendIntr();
    g_audio.inputIsWaiting = 0;
    g_audio.flags &= ~4;
    g_audio.inputOrigSampleCnt = 0;
    g_audio.inputCurSampleCnt = 0;
    g_audio.unkInput0 = params->unk0;
    g_audio.inputGain = params->gain;
    g_audio.unkInput2 = params->unk8;
    g_audio.unkInput3 = params->unk12;
    g_audio.unkInput4 = params->unk16;
    g_audio.inputBuf = NULL;
    g_audio.unkInput5 = params->unk20;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/audio", sceAudioInputInitEx);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/audio", sceAudioInputBlocking);
#endif

#if FW_VERSION >= 271
s32 sceAudioInput(s32 arg0, s32 arg1, void *arg2) {
    return audioInput(arg0, arg1, arg2);
}
#endif

#if FW_VERSION < 260
s32 sceAudioGetInputLength(void) {
    s32 ret;
    u32 oldK1 = pspShiftK1();
    s32 oldIntr = sceKernelCpuSuspendIntr();
    ret = 0x80260001;
    if (g_audio.inputOrigSampleCnt != 0)
        ret = g_audio.inputOrigSampleCnt - g_audio.inputCurSampleCnt;
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002548(void) {
    s32 ret;
    u32 oldK1;
    s32 oldIntr;
    if (g_audio.inputOrigSampleCnt == 0)
        return 0x80260001;
    oldK1 = pspShiftK1();
    ret = sceKernelWaitEventFlag(g_audio.evFlagId[2], 2, 0x20, 0, 0);
    oldIntr = sceKernelCpuSuspendIntr();
    g_audio.inputIsWaiting = 0;
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}

INCLUDE_ASM("nonmatchings/audio", func_000025C8);

INCLUDE_ASM("nonmatchings/audio", func_00002704);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/audio", sceAudioGetInputLength);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/audio", sceAudioPollInputEnd);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 sceAudioWaitInputEnd(void) {
    s32 ret;
    u32 oldK1;
    s32 oldIntr;
    if (g_audio.inputOrigSampleCnt == 0)
        return 0x80260001;
    oldK1 = pspShiftK1();
    ret = sceKernelWaitEventFlag(g_audio.evFlagId[2], 2, 0x20, 0, 0);
    oldIntr = sceKernelCpuSuspendIntr();
    g_audio.inputIsWaiting = 0;
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/audio", sceAudioWaitInputEnd);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/audio", audioInputSetup);
#endif

#if FW_VERSION == 100
s32 audioInput(s32 sampleCount, s32 freq, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    u32 size;

    if (sampleCount <= 0 || (sampleCount & 0x3F) != 0)
        return 0x80260006;
    if (freq != 44100 && freq != 22050 && freq != 11025)
        return 0x8026000A;
    oldK1 = pspShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    if (g_audio.inputCurSampleCnt != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260010;
    }
    size = sampleCount * 2;
    if (k1IsUserMode() && (s32)((u32)buf | size | ((u32)buf + size)) < 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260004;
    }
    if (buf == NULL) {
        sceCodecInputDisable();
        sceKernelCpuResumeIntr(oldIntr);
    } else {
        g_audio.inputBuf = buf;
        g_audio.inputOrigSampleCnt = sampleCount;
        g_audio.inputCurSampleCnt = sampleCount;
        g_audio.inputHwFreq = (44100 / freq) * 2;
        if ((g_audio.flags & 4) == 0) {
            audioInputSetup();
            sceKernelCpuResumeIntr(oldIntr);
            sceCodecInputEnable();
        } else
            sceKernelCpuResumeIntr(oldIntr);
    }
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/audio", audioInput);
#endif

#if FW_VERSION == 100
s32 audioInputSetup(void) {
    s32 ret;
    s32 i;
    u32 *p;

    g_audio.flags |= 4;
    sceKernelDmaOpQuit(g_audio.dmaPtr[2]);
    ret = sceKernelDmaOpAssign(g_audio.dmaPtr[2], 0xFF, 0xFF, 0xD00F, 0);
    if (ret != 0)
        return ret;
    ret = sceKernelDmaOpSetCallback(g_audio.dmaPtr[2], audioInputDmaCb, 0);
    if (ret != 0)
        return ret;
    i = 0;
    p = &g_audio.dmaLink[8].next;
    for (; i < 3; i++) {
        u32 *q = (u32 *)((i << 4) + (u32)p);
        *(u32 *)__builtin_allegrex_ins(0xA0000000, (u32)q, 0, 29) = __builtin_allegrex_ext((u32)&g_audio.dmaLink[9 + i], 0, 29);
    }
    *(u32 *)__builtin_allegrex_ins(0xA0000000, (u32)(p + 12), 0, 29) = 0;
    ret = sceKernelDmaOpSetupLink(g_audio.dmaPtr[2], 0xD00F, p - 2);
    if (ret != 0)
        return ret;
loop:
    if (HW(0xBE000088) != 0x333) {
        HW(0xBE000080);
        goto loop;
    }
    HW(0xBE000024) = (s8)g_audio.flags ^ 4;
    while ((HW(0xBE00000C) & 4) != 0)
        ;
    HW(0xBE00002C) = 4;
    HW(0xBE000020) = 4;
    pspSync();
    ret = sceKernelDmaOpEnQueue(g_audio.dmaPtr[2]);
    HW(0xBE000004) = (s8)g_audio.flags;
    HW(0xBE000024) = (s8)g_audio.flags;
    pspSync();
    return ret;
}
#endif

#if FW_VERSION < 201
s32 audioInputDmaCb(s32 arg0, s32 arg1) {
    s32 shift;

    if (arg1 != 0) {
        dmaUpdate(2);
        return -1;
    }
    shift = (*(u32 *)(arg0 + 40) + 0x80000000 - (u32)&g_audio.dmaLink[9] < 32) ? 8 : 0;
    *(s32 *)__builtin_allegrex_ins(0xA0000000, (u32)((u32 *)&g_audio.dmaLink[8].next + shift), 0, 29) = 0;
    sceKernelSetEventFlag(g_audio.evFlagId[2], 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio", audioInputDmaCb);
#endif
