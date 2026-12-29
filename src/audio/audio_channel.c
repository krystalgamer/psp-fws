/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "audio_decls.h"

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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioOutput);
#endif

#if FW_VERSION <= 152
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
#if FW_VERSION == 100
        chan->unk10 = 1;
#else
        chan->unk10 = (buf == NULL) ? -1 : 1;
#endif
        do {
            sceKernelCpuResumeIntr(oldIntr);
            ret = sceKernelWaitEventFlag(g_audio.evFlagId[0], 2 << chanId, 0x20, 0, 0);
            if (ret < 0) {
#if FW_VERSION >= 150
                goto err;
#else
                break;
#endif
            }
            oldIntr = sceKernelCpuSuspendIntr();
            ret = audioOutput(chan, vol, vol, buf);
        } while (ret == 0x80260002);
        chan->unk10 = 0;
    }
#if FW_VERSION == 100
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
#else
    sceKernelCpuResumeIntr(oldIntr);
#if FW_VERSION >= 150
err:
#endif
    setK1(oldK1);
    return ret;
#endif
}
#else
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioOutputBlocking);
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioOutputPanned);
#endif

#if FW_VERSION <= 152
#if FW_VERSION >= 150
/* a user-mode caller's buffer must not reach kernel memory */
static inline s32 audioBufBad(void *buf, u32 size) {
    return k1IsUserMode() && (s32)((u32)buf | ((u32)buf + size)) < 0;
}
#endif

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
#if FW_VERSION == 100
    ret = (u32)buf; /* FAKE: reuses ret as a temp */
#endif
    size = chan->sampleCount * 4;
#if FW_VERSION == 100
    if (k1IsUserMode() && (s32)((u32)buf | (ret + size)) < 0) {
#elif FW_VERSION < 150
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + size)) < 0) {
#else
    if (audioBufBad(buf, size)) {
#endif
        setK1(oldK1);
        return 0x80260004;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    ret = audioOutput(chan, leftVol, rightVol, buf);
#if FW_VERSION == 100 || FW_VERSION >= 150
    if (ret == 0x80260002 && chan->unk10 == 0) {
#else
    if (ret == 0x80260002) {
        if (chan->unk10 != 0) {
            goto resume;
        }
#endif
#if FW_VERSION == 100
        chan->unk10 = 1;
#else
        chan->unk10 = (buf != NULL) ? 1 : -1;
#endif
        do {
            sceKernelCpuResumeIntr(oldIntr);
            ret = sceKernelWaitEventFlag(g_audio.evFlagId[0], 2 << chanId, 0x20, 0, 0);
            if (ret < 0)
#if FW_VERSION >= 150
                goto err;
#else
                break;
#endif
            oldIntr = sceKernelCpuSuspendIntr();
            ret = audioOutput(chan, leftVol, rightVol, buf);
        } while (ret == 0x80260002);
        chan->unk10 = 0;
    }
#if FW_VERSION == 102 || FW_VERSION == 103
resume:
#endif
    sceKernelCpuResumeIntr(oldIntr);
#if FW_VERSION >= 150
err:
#endif
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioOutputPannedBlocking);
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioChReserve);
#endif

#if FW_VERSION < 260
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioOneshotOutput);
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioChRelease);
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioGetChannelRestLength);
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioSetChannelDataLen);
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioChangeChannelVolume);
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioChangeChannelConfig);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioOutput2ChangeLength);

INCLUDE_ASM("nonmatchings/audio_channel", sceAudioOutput2GetRestSample);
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioGetChannelRestLen);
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
INCLUDE_ASM("nonmatchings/audio_channel", audioOutput);
#endif

#if FW_VERSION <= 152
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
#if FW_VERSION >= 102
    g_audio.flags = flags;
#endif
    HW(0xBE000038) = hwFreq;
    HW(0xBE00003C) = hwFreq;
    sceKernelCpuResumeIntr(intr);
    sceClockgenAudioClkSetFreq(freq);
    sceCodecSetFrequency(freq);
#if FW_VERSION == 100
    g_audio.flags = flags;
#endif
    HW(0xBE000004) = (s8)g_audio.flags;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioSetFrequency);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioEnd);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/audio_channel", D_00002F9C);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00002FA0);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00002FB8);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00002FD0);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00002FE4);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00002FFC);

INCLUDE_RODATA("nonmatchings/audio_channel", D_0000301C);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003038);

INCLUDE_RODATA("nonmatchings/audio_channel", D_0000304C);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003064);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003078);

INCLUDE_RODATA("nonmatchings/audio_channel", D_0000308C);

INCLUDE_RODATA("nonmatchings/audio_channel", D_000030A0);

INCLUDE_RODATA("nonmatchings/audio_channel", D_000030C8);

INCLUDE_RODATA("nonmatchings/audio_channel", D_000030D8);

INCLUDE_RODATA("nonmatchings/audio_channel", D_000031D0);

INCLUDE_RODATA("nonmatchings/audio_channel", D_000031DC);

INCLUDE_RODATA("nonmatchings/audio_channel", D_000032D4);

INCLUDE_RODATA("nonmatchings/audio_channel", D_000032F8);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003310);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003318);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003320);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003344);

INCLUDE_RODATA("nonmatchings/audio_channel", D_0000334C);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003350);

INCLUDE_RODATA("nonmatchings/audio_channel", D_0000336C);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003370);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00003378);
#endif

INCLUDE_RODATA("nonmatchings/audio_channel", D_000032E4);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/audio_channel", D_00002D70);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00002D7C);

INCLUDE_RODATA("nonmatchings/audio_channel", D_00002D88);
#endif

#if FW_VERSION <= 152
extern const char *D_00002E00[];
s32 audioMixerThread(SceSize args, void *argp);
s32 audioInputThread(SceSize args, void *argp);
s32 audioIntrHandler(void);

#define AUDIO_PHYS(x) __builtin_allegrex_ext((u32)(x), 0, 29)
#endif

#if FW_VERSION <= 152
#if FW_VERSION == 152
extern const char *D_00003220[];
#define EVFLAG_NAMES D_00003220
#elif FW_VERSION >= 102
extern s32 func_000020A4(SceSize args, void *argp);
extern const char *D_00002FA0[];
#define EVFLAG_NAMES D_00002FA0
#else
#define EVFLAG_NAMES D_00002E00
#endif
s32 sceAudioInit(void) {
    s32 i;
    SceUID thid;

#if FW_VERSION == 100
    if (((u32)&g_audio & 0x3F) != 0) {
        return 1;
    }
#endif
    memset(&g_audio, 0, sizeof(g_audio));
    for (i = 0; i < 3; i++) {
        g_audio.dmaPtr[i] = sceKernelDmaOpAlloc();
        g_audio.evFlagId[i] = sceKernelCreateEventFlag(EVFLAG_NAMES[i], 0x201, 0, NULL);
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
#if FW_VERSION == 100
    audioHwInit();
#else
    sceClockgenAudioClkSetFreq(g_audio.freq);
    audioHwInit();
    sceCodecOutputEnable(0, 0);
    sceCodecSetFrequency(g_audio.freq);
#endif
    thid = sceKernelCreateThread("SceAudioMixer", audioMixerThread, 5, 0x400, 0, NULL);
    if (thid < 0) {
        return 1;
    }
    if (sceKernelStartThread(thid, 0, NULL) != 0) {
        return 1;
    }
#if FW_VERSION == 100 || FW_VERSION >= 150
    thid = sceKernelCreateThread("SceAudioInput", audioInputThread, 6, 0x400, 0, NULL);
#else
    thid = sceKernelCreateThread("SceAudioInput", func_000020A4, 6, 0x400, 0, NULL);
#endif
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
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioInit);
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioLoopbackTest);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioEnd);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/audio_channel", sceAudioSetVolumeOffset);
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

#if FW_VERSION <= 152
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
#if FW_VERSION >= 103
            sceKernelSetEventFlag(g_audio.evFlagId[1], 1);
            sceKernelClearEventFlag(g_audio.evFlagId[1], ~1);
#endif
        }
        if ((v & 4) != 0) {
            s32 *p2 = (s32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[8], 0, 29);
            p2[10] = 0;
            p2[2] = 0;
#if FW_VERSION >= 103
            sceKernelSetEventFlag(g_audio.evFlagId[2], 1);
            sceKernelClearEventFlag(g_audio.evFlagId[2], ~1);
#endif
        }
        g_audio.flags &= ~hw;
    }
    HW(0xBE000024) = (s8)g_audio.flags;
    HW(0xBE000020) = hw;
    sceKernelCpuResumeIntrWithSync(oldIntr);
    return -1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/audio_channel", audioIntrHandler);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/audio_channel", audioHwInit);
#endif

#if FW_VERSION <= 152
void audioHwInit(void) {
    sceClockgenAudioClkEnable();
#if FW_VERSION == 100
    sceClockgenAudioClkSetFreq(g_audio.freq);
    sceCodecSetFrequency(g_audio.freq);
#endif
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
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 150 && FW_VERSION <= 152)
#if FW_VERSION == 103
s32 func_00001950(s32 ev_id, char *ev_name, void *param, s32 *result) {
#else
s32 audioEventHandler(s32 ev_id, char *ev_name, void *param, s32 *result) {
#endif
    s32 i;

    switch (ev_id) {
    case 0x1000:
        for (i = 0; i < 3; i++) {
            sceKernelDmaOpQuit(g_audio.dmaPtr[i]);
            sceKernelDmaOpDeQueue(g_audio.dmaPtr[i]);
        }
        {
            s32 *p = (s32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[4], 0, 29);
            p[10] = 0;
            p[2] = 0;
        }
        HW(0xBE000004) = 0;
        g_audio.flags = 0;
        HW(0xBE000008) = 0;
        pspSync();
        sceSysregAudioIoDisable(0);
        sceSysregAudioClkoutIoDisable();
        sceKernelSetEventFlag(g_audio.evFlagId[0], 1);
        sceKernelSetEventFlag(g_audio.evFlagId[1], 1);
        sceKernelClearEventFlag(g_audio.evFlagId[1], ~1);
        if (g_audio.inputIsWaiting != 0 || g_audio.inputCurSampleCnt != 0)
            sceKernelSetEventFlag(g_audio.evFlagId[2], 1);
        break;
    case 0x1000F:
        audioHwInit();
        break;
    case 0x100000:
        sceCodecSetFrequency(g_audio.freq);
        if (g_audio.inputIsWaiting != 0)
            sceCodecInputEnable(g_audio.unkInput0, g_audio.inputGain, g_audio.unkInput2);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_000018F0(s32 ev_id, char *ev_name, void *param, s32 *result) {
    s32 i;

    switch (ev_id) {
    case 0x1000:
        i = 1;
        if (g_audio.inputBuf != NULL)
            i = 2;
        for (; i >= 0; i--) {
            sceKernelSetEventFlag(g_audio.evFlagId[i], 1);
            sceKernelClearEventFlag(g_audio.evFlagId[i], ~1);
            sceKernelDmaOpQuit(g_audio.dmaPtr[i]);
            sceKernelDmaOpDeQueue(g_audio.dmaPtr[i]);
        }
        {
            s32 *p = (s32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[4], 0, 29);
            p[10] = 0;
            p[2] = 0;
        }
        g_audio.flags = 0;
        HW(0xBE000004) = 0;
        HW(0xBE000008) = 0;
        pspSync();
        sceSysregAudioIoDisable(0);
        sceSysregAudioClkoutIoDisable();
        break;
    case 0x1000F:
        audioHwInit();
        break;
    case 0x100000:
        sceCodecSetFrequency(g_audio.freq);
        if (g_audio.inputBuf != NULL)
            sceCodecInputEnable(g_audio.unkInput0, g_audio.inputGain, g_audio.unkInput2);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/audio_channel", audioEventHandler);
#endif
