/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "audio_decls.h"

#if FW_VERSION >= 102 && FW_VERSION < 201
/* stops the input DMA; the name and the split are inferred (the code is inlined twice) */
static inline void audioInputStop(void) {
    g_audio.flags &= ~4;
    HW(0xBE000004) = (s8)g_audio.flags;
    pspSync();
    while ((HW(0xBE00000C) & 4) != 0)
        ;
    sceKernelDmaOpQuit(g_audio.dmaPtr[2]);
    HW(0xBE000008) = (s8)g_audio.flags;
}

/* copies each finished half of the input DMA buffer to the user's buffer and queues the half again */
s32 audioInputThread(SceSize args, void *argp) {
    while (sceKernelWaitEventFlag(g_audio.evFlagId[2], 1, 0x21, NULL, NULL) >= 0) {
        u32 *dma = (u32 *)g_audio.dmaPtr[2];
        u32 idx = (dma[9] < ((u32)&g_audio.buf512[0x100] - 0x80000000)) ? 1 : 0;
        u16 *src = (u16 *)__builtin_allegrex_ins(0xA0000000, (u32)(g_audio.buf512 + idx * 0x100), 0, 29);
        u32 step = g_audio.inputHwFreq;
        u16 *dst = (u16 *)g_audio.inputBuf;
        u32 i;
        s32 intr;

        if (g_audio.inputCurSampleCnt != 0) {
            if (dst != NULL) {
#if FW_VERSION < 150
                for (i = 1; i < 0x80; i += step) {
                    *dst++ = src[i];
                }
#else
                /* averages the samples of one channel */
                s16 *in = (s16 *)src + 1;
                s32 j;
                s32 sum;

                for (i = 0x80 / (s32)step; i != 0; i--) {
                    sum = 0;
                    for (j = (s32)step / 2; j != 0; j--) {
                        sum += *in;
                        in += 2;
                    }
                    *dst++ = sum / ((s32)step / 2);
                }
#endif
            }
            g_audio.inputBuf = dst;
            g_audio.inputCurSampleCnt -= 0x80 / step;
            if (g_audio.inputCurSampleCnt == 0) {
                sceKernelSetEventFlag(g_audio.evFlagId[2], 2);
                g_audio.inputBuf = NULL;
            }
        }
        if (g_audio.inputIsWaiting != 0) {
            u32 *p0 = (u32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[9 + idx * 2].next, 0, 29);
            u32 *p1 = (u32 *)__builtin_allegrex_ins(0xA0000000, (u32)&g_audio.dmaLink[8 + idx * 2].next, 0, 29);
            u32 v = __builtin_allegrex_ext((u32)&g_audio.dmaLink[9 + idx * 2], 0, 29);
            *p0 = 0;
            *p1 = v;
            /* i is reused for the result: the registers show that it is kept in
               a variable that is also used in another block (which one is inferred) */
            i = sceKernelDmaOpConcatenate(dma, (void *)__builtin_allegrex_ext((u32)&g_audio.dmaLink[8 + idx * 2], 0, 29));
            if ((s32)i < 0) {
                intr = sceKernelCpuSuspendIntr();
                audioInputStop();
                audioInputSetup();
                sceKernelCpuResumeIntr(intr);
            }
        } else {
            intr = sceKernelCpuSuspendIntr();
            audioInputStop();
            sceKernelCpuResumeIntr(intr);
            sceCodecInputDisable();
        }
    }
    sceKernelExitThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000022E8(s32 samples, s32 freq, void *buf) {
    s32 ret;

    ret = func_00002704(samples, freq, buf);
    if (ret < 0)
        return ret;
    if (g_audio.inputIsWaiting == 0) {
        s32 intr = sceKernelCpuSuspendIntr();
        g_audio.inputIsWaiting = 1;
        sceKernelCpuResumeIntr(intr);
        do {
            u32 oldK1 = pspShiftK1();
            ret = sceKernelWaitEventFlag(g_audio.evFlagId[2], 2, 0x20, NULL, NULL);
            setK1(oldK1);
            if (ret < 0)
                goto fail;
        } while (g_audio.inputCurSampleCnt != 0);
        intr = sceKernelCpuSuspendIntr();
        g_audio.inputIsWaiting = 0;
        sceKernelCpuResumeIntr(intr);
    }
    if (ret >= 0)
        return samples;
fail:
    return ret;
}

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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audio_input", audioInputThread);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/audio_input", sceAudioWaitInputEnd);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/audio_input", sceAudioInputInit);

INCLUDE_ASM("nonmatchings/audio_input", sceAudioInputInitEx);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceAudioInputBlocking(u32 sampleCount, s32 freq, void *buf) {
    s32 ret = audioInput(sampleCount, freq, buf);
    if (ret < 0)
        return ret;
    if (!g_audio.inputIsWaiting) {
        s32 oldIntr = sceKernelCpuSuspendIntr();
        g_audio.inputIsWaiting = 1;
        sceKernelCpuResumeIntr(oldIntr);
        do {
            u32 oldK1 = pspShiftK1();
            ret = sceKernelWaitEventFlag(g_audio.evFlagId[2], 2, 0x20, NULL, NULL);
            setK1(oldK1);
            if (ret < 0)
                goto err;
        } while (g_audio.inputCurSampleCnt != 0);
        oldIntr = sceKernelCpuSuspendIntr();
        g_audio.inputIsWaiting = 0;
        sceKernelCpuResumeIntr(oldIntr);
    }
    if (ret >= 0)
        return sampleCount;
err:
    return ret;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/audio_input", sceAudioInputBlocking);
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
INCLUDE_ASM("nonmatchings/audio_input", sceAudioInput);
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
INCLUDE_ASM("nonmatchings/audio_input", sceAudioPollInputEnd);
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
INCLUDE_ASM("nonmatchings/audio_input", sceAudioInputInit);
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
INCLUDE_ASM("nonmatchings/audio_input", sceAudioInputInitEx);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/audio_input", sceAudioInputBlocking);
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
    HW(0xBE000024) = (s8)(g_audio.flags & ~4);
    HW(0xBE00002C) = 4;
    HW(0xBE000020) = 4;
    pspSync();
    ret = sceKernelDmaOpEnQueue(g_audio.dmaPtr[2]);
    HW(0xBE000008) = (s8)g_audio.flags;
    HW(0xBE000004) = (s8)g_audio.flags;
    HW(0xBE000024) = (s8)g_audio.flags;
    pspSync();
    return ret;
}

s32 func_00002704(s32 sampleCount, s32 freq, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    u32 size;
    s32 ret = 0;

    oldK1 = pspShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    if (sampleCount <= 0 || (sampleCount & 0x3F) != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260006;
    }
    if (freq != 44100 && freq != 22050 && freq != 11025) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x8026000A;
    }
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
    g_audio.inputBuf = buf;
    g_audio.inputOrigSampleCnt = sampleCount;
    g_audio.inputCurSampleCnt = sampleCount;
    g_audio.inputHwFreq = (44100 / freq) * 2;
    if ((g_audio.flags & 4) == 0) {
        sceKernelCpuResumeIntr(oldIntr);
        sceCodecInputEnable(g_audio.unkInput0, g_audio.inputGain, g_audio.unkInput2);
        oldIntr = sceKernelCpuSuspendIntr();
        ret = audioInputSetup();
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/audio_input", sceAudioGetInputLength);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/audio_input", sceAudioPollInputEnd);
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
INCLUDE_ASM("nonmatchings/audio_input", sceAudioWaitInputEnd);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
    HW(0xBE000024) = (s8)(g_audio.flags & ~4);
    HW(0xBE00002C) = 4;
    HW(0xBE000020) = 4;
    pspSync();
    ret = sceKernelDmaOpEnQueue(g_audio.dmaPtr[2]);
    HW(0xBE000008) = (s8)g_audio.flags;
    HW(0xBE000004) = (s8)g_audio.flags;
    HW(0xBE000024) = (s8)g_audio.flags;
    pspSync();
    return ret;
}
#elif FW_VERSION > 152
INCLUDE_ASM("nonmatchings/audio_input", audioInputSetup);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 audioInput(s32 sampleCount, s32 freq, void *buf) {
    u32 oldK1;
    s32 oldIntr;
    u32 size;
    s32 ret = 0;

    oldK1 = pspShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    if (sampleCount <= 0 || (sampleCount & 0x3F) != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260006;
    }
    if (freq != 44100 && freq != 22050 && freq != 11025) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x8026000A;
    }
    if (g_audio.inputCurSampleCnt != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260010;
    }
    size = sampleCount * 2;
    if (k1IsUserMode() && ((u32)buf | size | ((u32)buf + size)) >> 31) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80260004;
    }
    g_audio.inputBuf = buf;
    g_audio.inputOrigSampleCnt = sampleCount;
    g_audio.inputCurSampleCnt = sampleCount;
    g_audio.inputHwFreq = (44100 / freq) * 2;
    if ((g_audio.flags & 4) == 0) {
        sceKernelCpuResumeIntr(oldIntr);
        sceCodecInputEnable(g_audio.unkInput0, g_audio.inputGain, g_audio.unkInput2);
        sceCodec_driver_3064C53D(g_audio.unkInput3, g_audio.unkInput4, g_audio.unkInput5);
        oldIntr = sceKernelCpuSuspendIntr();
        ret = audioInputSetup();
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/audio_input", audioInput);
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
INCLUDE_ASM("nonmatchings/audio_input", audioInputDmaCb);
#endif
