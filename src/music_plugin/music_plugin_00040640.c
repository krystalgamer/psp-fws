/* cflags: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
s32 func_0004A9E0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00049000(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00049E98(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_0004A3A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);

s32 func_00040640(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8((MusicIoBuf4000 *)(arg0 + 8)) == 0) {
        *arg3 = 0x1005;
    } else {
        var_v1 = 1;
        if ((func_0004A9E0(arg0 + 0x40CC, arg1, arg2, arg3) == 0) || (((s32 *)arg2)[2] == 0)) {
            var_v1 = func_00049000(arg0 + 0x4078, arg1, arg2, arg3) != 0;
        }
    }
    return var_v1;
}

s32 func_000406EC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8((MusicIoBuf4000 *)(arg0 + 8)) == 0) {
        *arg3 = 0x1005;
    } else {
        var_v1 = func_00049E98(arg0 + 0x40DC, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_00040770(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0004CFF8((MusicIoBuf4000 *)(arg0 + 8)) == 0) {
        *arg4 = 0x1005;
    } else {
        var_v1 = func_0004A3A8(arg0 + 0x40DC, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}
}

#if FW_VERSION == 100
extern "C" s32 func_00040804(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 r;
    if (func_0004CFF8((MusicIoBuf4000 *)(arg0 + 8)) == 0) {
        r = 0;
        *arg2 = 0x1005;
    } else {
        s32 v = func_0004D008((MusicIoBuf4000 *)(arg0 + 8));
        r = 1;
        if (v >= 0) {
            *arg1 = v;
            *arg2 = 0x1000;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040804);
#endif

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



#if FW_VERSION == 100
extern "C" {
s32 func_00041260(s32, s32);
s32 func_0004BD18(s32, s32, s32);
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004C38C(void *, s32, s32 *);
}

typedef u32 (*fn_u32_s32_40878)(s32);
typedef s32 (*fn_s32_s32_40878)(s32);

struct Obj40878 {
    u8 pad0[8];
    u8 f08[0x40E8];
    u8 f40F0[0x20];
    u8 f4110[0x38];
    u8 f4148[0x38];
    s32 f4180;
};

extern "C" s32 func_00040878(s32 a0, s32 a1, s32 a2) {
    Obj40878 *self = (Obj40878 *) a0;
    u32 *out = (u32 *) a1;
    s32 *err = (s32 *) a2;
    if (!func_0004CFF8((MusicIoBuf4000 *)self->f08)) {
        *err = 0x1005;
        return 0;
    }
    if (self->f4180 < 0) {
        if (!func_00041260((s32) self, (s32) err)) {
            return 0;
        }
    }
    if (!func_0004BD18((s32) self->f40F0, self->f4180, (s32) err)) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(self->f4110, self->f4180, err)) {
        if (((((u8 *) func_0004C950((s32) self->f4110))[7] >> 1) & 1) &&
            (((u8 *) func_0004C950((s32) self->f4110))[7] & 1)) {
            float f = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) self->f40F0));
            u8 *p = (u8 *) func_0004C950((s32) self->f4110);
            u32 frames = (p[8] << 24) | (p[9] << 16) | (p[10] << 8) | p[11];
            f = (f * (float) frames) / (float) ((fn_s32_s32_40878) func_00041B00)(func_0004BD10((s32) self->f40F0));
            u8 *p2 = (u8 *) func_0004C950((s32) self->f4110);
            u32 bytes = (p2[12] << 24) | (p2[13] << 16) | (p2[14] << 8) | p2[15];
            *out = (u32) ((float) bytes / f) * 8;
            *err = 0x1000;
            return 1;
        }
    }
    if (func_0004C38C(self->f4148, self->f4180, err)) {
        float f = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) self->f40F0));
        u32 frames = ((fn_u32_s32_40878) func_00041DC4)(func_0004C384((s32) self->f4148));
        f = (f * (float) frames) / (float) ((fn_s32_s32_40878) func_00041B00)(func_0004BD10((s32) self->f40F0));
        u32 bytes = ((fn_u32_s32_40878) func_00041DA8)(func_0004C384((s32) self->f4148));
        *out = (u32) ((float) bytes / f) * 8;
        *err = 0x1000;
        return 1;
    }
    *out = ((fn_u32_s32_40878) func_00041AE4)(func_0004BD10((s32) self->f40F0));
    *err = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040878);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00041260(s32, s32);
extern "C" s32 func_0004BD18(s32, s32, s32);
struct Obj_40B88 {
    u8 pad0[8];
    u8 f08[0x40E8];
    u8 f40F0[0x90];
    s32 f4180;
};
extern "C" s32 func_00040B88(int self_, int out_, int err_) {
    Obj_40B88 *self = (Obj_40B88 *)self_;
    u16 *out = (u16 *)out_;
    s32 *err = (s32 *)err_;
    if (!func_0004CFF8((MusicIoBuf4000 *)self->f08)) {
        *err = 0x1005;
        return 0;
    }
    if (self->f4180 < 0) {
        if (!func_00041260((s32)self, (s32)err)) return 0;
    }
    if (!func_0004BD18((s32)self->f40F0, self->f4180, (s32)err)) {
        if (*err == 0x1008) *err = 0x1006;
        return 0;
    }
    *out = ((u16 (*)(s32))func_00041B00)(((s32 (*)(void *))func_0004BD10)(self->f40F0));
    *err = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040B88);
#endif

#if FW_VERSION == 100
struct Obj40C64 {
    u8 pad0[8];
    u8 f08[0x40E8];
    u8 f40F0[0x20];
    u8 f4110[0x38];
    u8 f4148[0x38];
    s32 f4180;
};
extern "C" {
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004C38C(void *, s32, s32 *);
}
extern "C" s32 func_00040C64(s32 self_, s32 out_, s32 err_) {
    Obj40C64 *self = (Obj40C64 *) self_;
    u32 *out = (u32 *) out_;
    s32 *err = (s32 *) err_;
    if (!func_0004CFF8((MusicIoBuf4000 *)self->f08)) {
        *err = 0x1005;
        return 0;
    }
    if (self->f4180 < 0) {
        if (!func_00041260((s32) self, (s32) err)) {
            return 0;
        }
    }
    if (!func_0004BD18((s32) self->f40F0, self->f4180, (s32) err)) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(self->f4110, self->f4180, err)) {
        if (((((u8 *) func_0004C950((s32) self->f4110))[7] >> 1) & 1) &&
            (((u8 *) func_0004C950((s32) self->f4110))[7] & 1)) {
            u8 *p = (u8 *) func_0004C950((s32) self->f4110);
            u32 frames = ((u32) p[8] << 24) | ((u32) p[9] << 16) | ((u32) p[10] << 8) | p[11];
            float f = (float) frames;
            float s = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) self->f40F0));
            s32 sr = ((fn_s32_s32_40878) func_00041B00)(func_0004BD10((s32) self->f40F0));
            *out = (u32) ((f * s) / (float) sr);
            *err = 0x1000;
            return 1;
        }
    }
    if (func_0004C38C(self->f4148, self->f4180, err)) {
        u32 frames = ((fn_u32_s32_40878) func_00041DC4)(func_0004C384((s32) self->f4148));
        float f = (float) frames;
        float s = (float) (u16) func_0004178C(*(u32 *) func_0004BD10((s32) self->f40F0));
        s32 sr = ((fn_s32_s32_40878) func_00041B00)(func_0004BD10((s32) self->f40F0));
        *out = (u32) ((f * s) / (float) sr);
        *err = 0x1000;
        return 1;
    }
    s32 rem = self->f4180 - *(s32 *) func_0004BD08((s32) self->f40F0);
    float bits = (float) rem * 8.0f;
    u32 br = ((fn_u32_s32_40878) func_00041AE4)(func_0004BD10((s32) self->f40F0));
    *out = (u32) (bits / (float) br);
    *err = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040C64);
#endif

#if FW_VERSION == 100
extern "C" {
s32 func_0004C958(void *, s32, s32 *);
s32 func_0004C38C(void *, s32, s32 *);
}
struct Self40F30 {
    u8 pad0[8];
    u8 sub8[0x40F0 - 8];
    u8 sub40F0[0x20];
    u8 sub4110[0x38];
    u8 sub4148[0x38];
    s32 fileSize;
};
extern "C" s32 func_00040F30(s32 self_, s32 outVal_, s32 outErr_) {
    Self40F30 *self = (Self40F30 *) self_;
    u32 *outVal = (u32 *) outVal_;
    s32 *outErr = (s32 *) outErr_;
    if (func_0004CFF8((MusicIoBuf4000 *)self->sub8) == 0) {
        *outErr = 0x1005;
        return 0;
    }
    if (self->fileSize < 0) {
        if (func_00041260((s32) self, (s32) outErr) == 0) {
            return 0;
        }
    }
    if (func_0004BD18((s32) self->sub40F0, self->fileSize, (s32) outErr) == 0) {
        if (*outErr == 0x1008) {
            *outErr = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(self->sub4110, self->fileSize, outErr) != 0) {
        u8 *p = (u8 *) func_0004C950((s32) self->sub4110);
        *outVal = ((u32) p[8] << 24) | ((u32) p[9] << 16) | ((u32) p[10] << 8) | p[11];
        *outErr = 0x1000;
        return 1;
    }
    if (func_0004C38C(self->sub4148, self->fileSize, outErr) != 0) {
        *outVal = ((u32 (*)(s32)) func_00041DC4)(func_0004C384((s32) self->sub4148));
        *outErr = 0x1000;
        return 1;
    }
    u32 rem = (u32) self->fileSize - *(u32 *) func_0004BD08((s32) self->sub40F0);
    u32 fsz = (u32) func_00041800(*(s32 *) func_0004BD10((s32) self->sub40F0));
    u32 q = rem / fsz;
    *outErr = 0x1000;
    *outVal = q;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00040F30);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000410C8(s32 self_, s32 outVal_, s32 outErr_) {
    Self40F30 *self = (Self40F30 *) self_;
    u32 *outVal = (u32 *) outVal_;
    s32 *outErr = (s32 *) outErr_;
    if (func_0004CFF8((MusicIoBuf4000 *)self->sub8) == 0) {
        *outErr = 0x1005;
        return 0;
    }
    if (self->fileSize < 0) {
        if (func_00041260((s32) self, (s32) outErr) == 0) {
            return 0;
        }
    }
    if (func_0004BD18((s32) self->sub40F0, self->fileSize, (s32) outErr) == 0) {
        if (*outErr == 0x1008) {
            *outErr = 0x1006;
        }
        return 0;
    }
    if (func_0004C958(self->sub4110, self->fileSize, outErr) != 0) {
        if ((((u8 *) func_0004C950((s32) self->sub4110))[7] >> 1) & 1) {
            u8 *p = (u8 *) func_0004C950((s32) self->sub4110);
            *outVal = ((u32) p[0xC] << 24) | ((u32) p[0xD] << 16) | ((u32) p[0xE] << 8) | p[0xF];
            *outErr = 0x1000;
            return 1;
        }
    }
    if (func_0004C38C(self->sub4148, self->fileSize, outErr) != 0) {
        *outVal = ((u32 (*)(s32)) func_00041DA8)(func_0004C384((s32) self->sub4148));
        *outErr = 0x1000;
        return 1;
    }
    u32 rem = (u32) self->fileSize - *(u32 *) func_0004BD08((s32) self->sub40F0);
    *outErr = 0x1000;
    *outVal = rem;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_000410C8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00049C90(s32, s32, s32);
extern "C" s32 func_00048E5C(s32, s32);

extern "C" s32 func_00041260(s32 a0, s32 a1) {
    char *self = (char *)a0;
    s32 offset = 0;
    if (*(s32 *)func_000499CC((s32)(self + 0x4084)) == 0xFF) {
        if (!func_00049C90((s32)(self + 0x4084), 0, a1)) {
            return 0;
        }
    }
    if (*(s32 *)func_000499CC((s32)(self + 0x4084)) == 1) {
        offset = func_0004B9F8(func_000499D4((s32)(self + 0x4084))) + 10;
    }
    if (*(s32 *)func_00048D58((s32)(self + 0x406C)) == 0xFF) {
        if (!func_00048E5C((s32)(self + 0x406C), a1)) {
            return 0;
        }
    }
    if (*(s32 *)func_00048D58((s32)(self + 0x406C)) == 1) {
        offset += 0x80;
    }
    *(s32 *)(self + 0x4180) = func_0004D008((MusicIoBuf4000 *)(self + 8)) - offset;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00040640", func_00041260);
#endif
#endif
