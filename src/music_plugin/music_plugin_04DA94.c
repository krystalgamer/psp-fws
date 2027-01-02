/* lang: c++ */
/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[103]: -O2 -fno-merge-constants */
/* cflags[100]: -O2 -fno-merge-constants */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
const VStr *Class_00060968::GetPath() {
    return (const VStr *) func_0004D018((s32) &m14);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DA94);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_0005FA90);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060900);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054030);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000540A8);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054120);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054214);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004ECF0);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004ED7C);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EE18);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000545C8);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000547BC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_000608E8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_000608F0);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060900);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060928);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060938);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060948);

extern "C" {
s32 func_0004BD18(s32, s32, s32);
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004C38C(void *, s32, s32 *);
}
typedef u32 (*fn_u32_s32_4dab0)(s32);
typedef s32 (*fn_s32_s32_4dab0)(s32);

s32 Class_00060968::GetDuration(u32 *ms, s32 *err) {
    float sec;
    if (!func_0004CFF8(&m14)) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0) {
        if (!FindAudioEnd(err)) {
            return 0;
        }
    }
    if (!func_0004BD18((s32) &m40B4, audioEnd, (s32)err)) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(&m40E8, audioEnd, err)) {
        if (((((u8 *)func_0004C950((s32) &m40E8))[7] >> 1) & 1) &&
            (((u8 *)func_0004C950((s32) &m40E8))[7] & 1)) {
            u8 *p = (u8 *)func_0004C950((s32) &m40E8);
            u32 frames = ((u32)p[8] << 24) | ((u32)p[9] << 16) | ((u32)p[10] << 8) | p[11];
            float f = (float)frames;
            float s = (float)(u16)func_0004178C(*(u32 *)func_0004BD10((s32) &m40B4));
            sec = (f * s) / (float)((fn_s32_s32_4dab0)func_00041B00)(func_0004BD10((s32) &m40B4));
            *ms = (u32)(sec * 1000.0f);
            *err = 0x1000;
            return 1;
        }
    }
    if (func_0004C38C(&m4130, audioEnd, err)) {
        u32 frames = ((fn_u32_s32_4dab0)func_00041DC4)(func_0004C384((s32) &m4130));
        float f = (float)frames;
        float s = (float)(u16)func_0004178C(*(u32 *)func_0004BD10((s32) &m40B4));
        sec = (f * s) / (float)((fn_s32_s32_4dab0)func_00041B00)(func_0004BD10((s32) &m40B4));
        *ms = (u32)(sec * 1000.0f);
        *err = 0x1000;
        return 1;
    }
    s32 rem = audioEnd - *(s32 *)func_0004BD08((s32) &m40B4);
    float bits = (float)rem * 8.0f;
    sec = bits / (float)((fn_u32_s32_4dab0)func_00041AE4)(func_0004BD10((s32) &m40B4));
    *ms = (u32)(sec * 1000.0f);
    *err = 0x1000;
    return 1;
}

extern const s32 kVtblHdr_6095C[3] = { 0, 0, 0 };

extern "C" s32 func_0004BD18(s32, s32, s32);

s32 Class_00060968::GetSampleRate(u16 *rate, s32 *err) {
    if (!func_0004CFF8(&m14)) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0) {
        if (!FindAudioEnd(err)) return 0;
    }
    if (!func_0004BD18((s32) &m40B4, audioEnd, (s32)err)) {
        if (*err == 0x1008) *err = 0x1006;
        return 0;
    }
    *rate = ((u16 (*)(s32))func_00041B00)(((s32 (*)(void *))func_0004BD10)(&m40B4));
    *err = 0x1000;
    return 1;
}

s32 Class_00060968::GetFrameSamples(u16 *samples, s32 *err) {
    if (func_0004CFF8(&m14) == 0) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0) {
        if (FindAudioEnd(err) == 0) {
            return 0;
        }
    }
    if (func_0004BD18((s32) &m40B4, audioEnd, (s32) err) == 0) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    *samples = func_0004178C(*(u32 *) func_0004BD10((s32) &m40B4));
    *err = 0x1000;
    return 1;
}

extern "C" {
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004BF64(void *, s32, s32, MusicMpegHeader *, s32, s32, s32 *, MusicMpegHeader *, s32 *, s32 *);
u32 func_0004CCBC(void *, s32);
s32 func_0004C38C(void *, s32, s32 *);
s32 func_00057A14(void *, s32, s32, s32, u32, u32, void *, s32 *);
}

s32 Class_00060968::ReadFirst(Mp3Frame *frame, s32 *err) {
    if (!func_0004CFF8(&m14)) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0 && !FindAudioEnd(err)) {
        return 0;
    }
    if (!func_0004BD18((s32) &m40B4, audioEnd, (s32) err)) {
        return 0;
    }
    s32 *pPos = (s32 *) func_0004BD08((s32) &m40B4);
    MusicMpegHeader *pHdr = (MusicMpegHeader *) func_0004BD10((s32) &m40B4);
    s32 pos = -1;
    MusicMpegHeader hdr;
    s32 cnt = 0;
    u32 delay;
    if (func_0004C958(&m40E8, audioEnd, err)) {
        s32 start = *pPos + func_00041800(pHdr->raw);
        s32 end = *pPos + func_00041800(pHdr->raw) + 0x5A1;
        if (!func_0004BF64(
                &m40B0, start, end,
                (MusicMpegHeader *) func_0004BD10((s32) &m40B4),
                3, audioEnd, &pos, &hdr, &cnt, err)) {
            return 0;
        }
        delay = func_0004CCBC(&m40E8, audioEnd);
        if ((u16) func_0004178C(hdr.raw) < delay) {
            delay = (u16) func_0004178C(hdr.raw);
        }
        if (delay == 0) {
            delay = (u16) func_0004178C(hdr.raw) >> 1;
        }
    } else if (func_0004C38C(&m4130, audioEnd, err)) {
        s32 start = *pPos + func_00041800(pHdr->raw);
        s32 end = *pPos + func_00041800(pHdr->raw) + 0x5A1;
        if (!func_0004BF64(
                &m40B0, start, end,
                (MusicMpegHeader *) func_0004BD10((s32) &m40B4),
                3, audioEnd, &pos, &hdr, &cnt, err)) {
            return 0;
        }
        delay = (u16) func_0004178C(hdr.raw) >> 1;
    } else {
        pos = *(s32 *) func_0004BD08((s32) &m40B4);
        hdr = *(MusicMpegHeader *) func_0004BD10((s32) &m40B4);
        delay = (u16) func_0004178C(hdr.raw) >> 1;
    }
    s32 frameSize = func_00041800(hdr.raw);
    s32 sampleRate = hdr.GetSampleRate();
    u16 spf = func_0004178C(hdr.raw);
    if (!func_00057A14(
            &m4184, pos, frameSize, sampleRate, spf, ((u8 *) &hdr)[0] & 3, frame, err)) {
        return 0;
    }
    unk4 = pos;
    unk8 = hdr;
    frame->delay = delay;
    frame->padding = 0;
    return 1;
}

extern "C" {
s32 func_00057C04(void *, void *, s32, s32 *, void *, s32 *, s32 *);
s32 func_00056BEC(void *, s32, s32, s32 *, void *, u8 *, s32 *);
s32 func_00057A14(void *, s32, s32, s32, u32, u32, void *, s32 *);
s32 func_0004C958(void *, s32, s32 *);
u16 func_0004CD0C(void *, s32);
}

s32 Class_00060968::ReadNext(Mp3Frame *frame, s32 *err) {
    if (!func_0004CFF8(&m14)) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0 && !FindAudioEnd(err)) {
        return 0;
    }
    s32 a = -1;
    MusicMpegHeader tmp;
    s32 mode = 0;
    if (!func_00057C04(&m40D4, (Class_000610F0 *) this, audioEnd, &a, &tmp, &mode, err)) {
        return 0;
    }
    s32 v1 = func_00041800(tmp.raw);
    s32 v2 = tmp.GetSampleRate();
    u16 v3 = func_0004178C(tmp.raw);
    if (!func_00057A14(&m4184, a, v1, v2, v3, ((u8 *) &tmp)[0] & 3, frame, err)) {
        return 0;
    }
    if (func_0004C958(&m40E8, audioEnd, err)) {
        if (mode == 0) {
            u16 x = func_0004CD0C(&m40E8, audioEnd);
            frame->padding = x;
            if (x > (u16) func_0004178C(tmp.raw)) {
                frame->padding = func_0004178C(tmp.raw);
            }
        } else if (mode == 1) {
            if (func_0004C958(&m40E8, audioEnd, err)) {
                u16 x = func_0004CD0C(&m40E8, audioEnd);
                frame->padding = x;
                if (x > (u16) func_0004178C(tmp.raw)) {
                    x = (frame->padding -= func_0004178C(tmp.raw));
                    if (x > (u16) func_0004178C(tmp.raw)) {
                        frame->padding = func_0004178C(tmp.raw);
                    }
                }
            }
        } else {
            frame->padding = 0;
        }
    } else {
        frame->padding = 0;
    }
    frame->delay = 0;
    unk4 = a;
    unk8 = tmp;
    return 1;
}

s32 Class_00060968::Virtual10() {
    return 0;
}

s32 Class_00060968::ReadAt(s32 ms, Mp3Frame *frame, s32 *err) {
    if (!func_0004CFF8(&m14)) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0 && !FindAudioEnd(err)) {
        return 0;
    }
    s32 a = -1;
    MusicMpegHeader tmp;
    u8 flag = 0;
    if (!func_00056BEC(&m4178, ms, audioEnd, &a, &tmp, &flag, err)) {
        return 0;
    }
    s32 v1 = func_00041800(tmp.raw);
    s32 v2 = tmp.GetSampleRate();
    u16 v3 = func_0004178C(tmp.raw);
    if (!func_00057A14(&m4184, a, v1, v2, v3, ((u8 *) &tmp)[0] & 3, frame, err)) {
        return 0;
    }
    if (flag != 0) {
        if (func_0004C958(&m40E8, audioEnd, err)) {
            u16 x = func_0004CD0C(&m40E8, audioEnd);
            frame->padding = x;
            if (x > (u16) func_0004178C(tmp.raw)) {
                frame->padding = func_0004178C(tmp.raw);
            }
        } else {
            frame->padding = 0;
        }
    } else {
        frame->padding = 0;
    }
    frame->delay = 0;
    unk4 = a;
    unk8 = tmp;
    return 1;
}

extern "C" s32 func_00049C90(Class_00060540_2 *, s32, s32 *);
extern "C" s32 func_00048E5C(Class_0005FDF0 *, s32 *);

s32 Class_00060968::FindAudioEnd(s32 *err) {
    s32 offset = 0;
    if (*(s32 *)func_000499CC((s32) &m4084) == 0xFF) {
        if (!func_00049C90(&m4084, 0, err)) {
            return 0;
        }
    }
    if (*(s32 *)func_000499CC((s32) &m4084) == 1) {
        offset = func_0004B9F8(func_000499D4((s32) &m4084)) + 10;
    }
    if (*(s32 *)func_00048D58((s32) &m4078) == 0xFF) {
        if (!func_00048E5C(&m4078, err)) {
            return 0;
        }
    }
    if (*(s32 *)func_00048D58((s32) &m4078) == 1) {
        offset += 0x80;
    }
    audioEnd = func_0004D008(&m14) - offset;
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060968);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EE10);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF00);

extern "C" s32 func_0004EF08(MuAudioOut *arg0) {
    return ((MusicRingCtx *) arg0)->unk30;
}

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000549F8);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054A74);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF64);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF74);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054B00);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00059E08);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054BB4_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054C20);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054C6C);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054CA0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0005A7D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0004F59C(s32 arg0) {
    func_0004ECF0(arg0 - 4);
}

void func_0004F5B8(s32 arg0) {
    func_0004ED7C(arg0 - 4);
}

void func_0004F5D4(s32 arg0) {
    func_0004EE18(arg0 - 4);
}
#endif
