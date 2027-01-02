/* cflags: -O2 -ffunction-sections */
/* cst[100,103,150,152]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" {
s32 func_0004A9E0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00049000(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00049E98(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_0004A3A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
}

s32 Class_0005F880::v0(s32 id, void *out, s32 *err) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8(&m08) == 0) {
        *err = 0x1005;
    } else {
        var_v1 = 1;
        if ((func_0004A9E0((s32) &m40CC, id, (s32) out, err) == 0) || (((s32 *) out)[2] == 0)) {
            var_v1 = func_00049000((s32) &m4078, id, (s32) out, err) != 0;
        }
    }
    return var_v1;
}

s32 Class_0005F880::v1(s32 id, void *out, s32 *err) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8(&m08) == 0) {
        *err = 0x1005;
    } else {
        var_v1 = func_00049E98((s32) &m40DC, id, (s32) out, err);
    }
    return var_v1;
}

s32 Class_0005F880::GetPicture(s32 a, s32 *offset, s32 *size, s32 *err) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8(&m08) == 0) {
        *err = 0x1005;
    } else {
        var_v1 = func_0004A3A8((s32) &m40DC, a, (s32) offset, (s32) size, err);
    }
    return var_v1;
}

s32 Class_0005F880::GetFileSize(s32 *size, s32 *err) {
    s32 r;
    if (func_0004CFF8(&m08) == 0) {
        r = 0;
        *err = 0x1005;
    } else {
        s32 v = func_0004D008(&m08);
        r = 1;
        if (v >= 0) {
            *size = v;
            *err = 0x1000;
        }
    }
    return r;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F74C);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F758);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F7C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F800);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F848);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_00040640", D_0005F860);
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_0004BD18(s32, s32, s32);
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004C38C(void *, s32, s32 *);
}

typedef u32 (*fn_u32_s32_40878)(s32);
typedef s32 (*fn_s32_s32_40878)(s32);


s32 Class_0005F880::GetBitRate(u32 *rate, s32 *err) {
    if (!func_0004CFF8(&m08)) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0) {
        if (!FindAudioEnd(err)) {
            return 0;
        }
    }
    if (!func_0004BD18((s32) &m40F0, audioEnd, (s32) err)) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(&m4110, audioEnd, err)) {
        if (((((u8 *) func_0004C950((s32) &m4110))[7] >> 1) & 1) &&
            (((u8 *) func_0004C950((s32) &m4110))[7] & 1)) {
            float f = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) &m40F0));
            u8 *p = (u8 *) func_0004C950((s32) &m4110);
            u32 frames = (p[8] << 24) | (p[9] << 16) | (p[10] << 8) | p[11];
            f = (f * (float) frames) / (float) ((fn_s32_s32_40878) func_00041B00)(func_0004BD10((s32) &m40F0));
            u8 *p2 = (u8 *) func_0004C950((s32) &m4110);
            u32 bytes = (p2[12] << 24) | (p2[13] << 16) | (p2[14] << 8) | p2[15];
            *rate = (u32) ((float) bytes / f) * 8;
            *err = 0x1000;
            return 1;
        }
    }
    if (func_0004C38C(&m4148, audioEnd, err)) {
        float f = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) &m40F0));
        u32 frames = ((fn_u32_s32_40878) func_00041DC4)(func_0004C384((s32) &m4148));
        f = (f * (float) frames) / (float) ((fn_s32_s32_40878) func_00041B00)(func_0004BD10((s32) &m40F0));
        u32 bytes = ((fn_u32_s32_40878) func_00041DA8)(func_0004C384((s32) &m4148));
        *rate = (u32) ((float) bytes / f) * 8;
        *err = 0x1000;
        return 1;
    }
    *rate = ((fn_u32_s32_40878) func_00041AE4)(func_0004BD10((s32) &m40F0));
    *err = 0x1000;
    return 1;
}


s32 Class_0005F880::GetSampleRate(u16 *rate, s32 *err) {
    if (!func_0004CFF8(&m08)) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0) {
        if (!FindAudioEnd(err)) return 0;
    }
    if (!func_0004BD18((s32) &m40F0, audioEnd, (s32)err)) {
        if (*err == 0x1008) *err = 0x1006;
        return 0;
    }
    *rate = ((u16 (*)(s32))func_00041B00)(((s32 (*)(void *))func_0004BD10)(&m40F0));
    *err = 0x1000;
    return 1;
}

extern "C" {
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004C38C(void *, s32, s32 *);
}

s32 Class_0005F880::GetDuration(u32 *seconds, s32 *err) {
    if (!func_0004CFF8(&m08)) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0) {
        if (!FindAudioEnd(err)) {
            return 0;
        }
    }
    if (!func_0004BD18((s32) &m40F0, audioEnd, (s32) err)) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(&m4110, audioEnd, err)) {
        if (((((u8 *) func_0004C950((s32) &m4110))[7] >> 1) & 1) &&
            (((u8 *) func_0004C950((s32) &m4110))[7] & 1)) {
            u8 *p = (u8 *) func_0004C950((s32) &m4110);
            u32 frames = ((u32) p[8] << 24) | ((u32) p[9] << 16) | ((u32) p[10] << 8) | p[11];
            float f = (float) frames;
            float s = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) &m40F0));
            s32 sr = ((fn_s32_s32_40878) func_00041B00)(func_0004BD10((s32) &m40F0));
            *seconds = (u32) ((f * s) / (float) sr);
            *err = 0x1000;
            return 1;
        }
    }
    if (func_0004C38C(&m4148, audioEnd, err)) {
        u32 frames = ((fn_u32_s32_40878) func_00041DC4)(func_0004C384((s32) &m4148));
        float f = (float) frames;
        float s = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) &m40F0));
        s32 sr = ((fn_s32_s32_40878) func_00041B00)(func_0004BD10((s32) &m40F0));
        *seconds = (u32) ((f * s) / (float) sr);
        *err = 0x1000;
        return 1;
    }
    s32 rem = audioEnd - *(s32 *) func_0004BD08((s32) &m40F0);
    float bits = (float) rem * 8.0f;
    u32 br = ((fn_u32_s32_40878) func_00041AE4)(func_0004BD10((s32) &m40F0));
    *seconds = (u32) (bits / (float) br);
    *err = 0x1000;
    return 1;
}

extern "C" {
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004C38C(void *, s32, s32 *);
}

s32 Class_0005F880::GetFrameCount(u32 *frames, s32 *err) {
    if (func_0004CFF8(&m08) == 0) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0) {
        if (FindAudioEnd(err) == 0) {
            return 0;
        }
    }
    if (func_0004BD18((s32) &m40F0, audioEnd, (s32) err) == 0) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(&m4110, audioEnd, err) != 0) {
        u8 *p = (u8 *) func_0004C950((s32) &m4110);
        *frames = ((u32) p[8] << 24) | ((u32) p[9] << 16) | ((u32) p[10] << 8) | p[11];
        *err = 0x1000;
        return 1;
    }
    if (func_0004C38C(&m4148, audioEnd, err) != 0) {
        *frames = ((u32 (*)(s32)) func_00041DC4)(func_0004C384((s32) &m4148));
        *err = 0x1000;
        return 1;
    }
    u32 rem = (u32) audioEnd - *(u32 *) func_0004BD08((s32) &m40F0);
    u32 fsz = (u32) func_00041800(*(s32 *) func_0004BD10((s32) &m40F0));
    u32 q = rem / fsz;
    *err = 0x1000;
    *frames = q;
    return 1;
}

s32 Class_0005F880::GetAudioSize(u32 *size, s32 *err) {
    if (func_0004CFF8(&m08) == 0) {
        *err = 0x1005;
        return 0;
    }
    if (audioEnd < 0) {
        if (FindAudioEnd(err) == 0) {
            return 0;
        }
    }
    if (func_0004BD18((s32) &m40F0, audioEnd, (s32) err) == 0) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(&m4110, audioEnd, err) != 0) {
        if ((((u8 *) func_0004C950((s32) &m4110))[7] >> 1) & 1) {
            u8 *p = (u8 *) func_0004C950((s32) &m4110);
            *size = ((u32) p[0xC] << 24) | ((u32) p[0xD] << 16) | ((u32) p[0xE] << 8) | p[0xF];
            *err = 0x1000;
            return 1;
        }
    }
    if (func_0004C38C(&m4148, audioEnd, err) != 0) {
        *size = ((u32 (*)(s32)) func_00041DA8)(func_0004C384((s32) &m4148));
        *err = 0x1000;
        return 1;
    }
    u32 rem = (u32) audioEnd - *(u32 *) func_0004BD08((s32) &m40F0);
    *err = 0x1000;
    *size = rem;
    return 1;
}

extern "C" s32 func_00049C90(Class_00060540_2 *, s32, s32 *);
extern "C" s32 func_00048E5C(Class_0005FDF0 *, s32 *);

s32 Class_0005F880::FindAudioEnd(s32 *err) {
    s32 offset = 0;
    if (*(s32 *)func_000499CC((s32) &m4084) == 0xFF) {
        if (!func_00049C90(&m4084, 0, err)) {
            return 0;
        }
    }
    if (*(s32 *)func_000499CC((s32) &m4084) == 1) {
        offset = func_0004B9F8(func_000499D4((s32) &m4084)) + 10;
    }
    if (*(s32 *)func_00048D58((s32) &m406C) == 0xFF) {
        if (!func_00048E5C(&m406C, err)) {
            return 0;
        }
    }
    if (*(s32 *)func_00048D58((s32) &m406C) == 1) {
        offset += 0x80;
    }
    audioEnd = func_0004D008(&m08) - offset;
    return 1;
}
#endif

