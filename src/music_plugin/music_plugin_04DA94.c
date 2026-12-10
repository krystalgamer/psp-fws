/* lang: c++ */
/* cflags[100]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
void func_0004DA94(s32 arg0) {
    func_0004D018(arg0 + 0x14);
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

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_000608F0);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060900);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060928);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060938);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060948);


INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DAB0);

#if FW_VERSION == 100
extern "C" s32 func_0004E628(s32, s32);
extern "C" s32 func_0004BD18(s32, s32, s32);
struct Obj_4DD94 {
    u8 pad0[0x14];
    u8 f14[0x40A0];
    u8 f40B4[0xD8];
    s32 f418C;
};
extern "C" s32 func_0004DD94(int self_, int out_, int err_) {
    Obj_4DD94 *self = (Obj_4DD94 *)self_;
    u16 *out = (u16 *)out_;
    s32 *err = (s32 *)err_;
    if (!func_0004CFF8((void *)self->f14)) {
        *err = 0x1005;
        return 0;
    }
    if (self->f418C < 0) {
        if (!func_0004E628((s32)self, (s32)err)) return 0;
    }
    if (!func_0004BD18((s32)self->f40B4, self->f418C, (s32)err)) {
        if (*err == 0x1008) *err = 0x1006;
        return 0;
    }
    *out = ((u16 (*)(s32))func_00041B00)(((s32 (*)(void *))func_0004BD10)(self->f40B4));
    *err = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DD94);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0004DE70(u8 *self, u16 *out, s32 *err) {
    if (func_0004CFF8((s32) (self + 0x14)) == 0) {
        *err = 0x1005;
        return 0;
    }
    if (*(s32 *) (self + 0x418C) < 0) {
        if (func_0004E628((s32) self, (s32) err) == 0) {
            return 0;
        }
    }
    if (func_0004BD18((s32) (self + 0x40B4), *(s32 *) (self + 0x418C), (s32) err) == 0) {
        if (*err == 0x1008) {
            *err = 0x1006;
        }
        return 0;
    }
    *out = func_0004178C(*(u32 *) func_0004BD10((s32) (self + 0x40B4)));
    *err = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DE70);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004DF4C);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E244);

s32 func_0004E468(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E470);

#if FW_VERSION == 100
extern "C" s32 func_00049C90(s32, s32, s32);
extern "C" s32 func_00048E5C(s32, s32);

extern "C" s32 func_0004E628(s32 a0, s32 a1) {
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
    if (*(s32 *)func_00048D58((s32)(self + 0x4078)) == 0xFF) {
        if (!func_00048E5C((s32)(self + 0x4078), a1)) {
            return 0;
        }
    }
    if (*(s32 *)func_00048D58((s32)(self + 0x4078)) == 1) {
        offset += 0x80;
    }
    *(s32 *)(self + 0x418C) = func_0004D008(self + 0x14) - offset;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E628);
#endif

#if FW_VERSION != 100
void func_0004E74C(s32 arg0) {
    ((Class_00060968 *) (arg0 - 4))->Class_00060968::~Class_00060968();
}

void func_0004E768(s32 arg0) {
    _ZN14Class_00060968D0Ev(arg0 - 4);
}
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E784);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0005268C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E7BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E840);

INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060968);


INCLUDE_RODATA("nonmatchings/music_plugin_04DA94", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EA94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_3D2Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_2D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_3D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_2D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_3D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", _ZN16Class_000609C0_2D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0004EE10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EE10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0004EE18(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50(arg0 + (0x34 + LAYOUT_150_P12)) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0004EE18(void *arg0) {
    s32 var_a0;

    var_a0 = 0;
    if (func_00058B1C(arg0 + 0x40) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            var_a0 = M2C_FIELD(arg0, s32 *, 0x18) != 0;
        }
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EE64);
#endif

#if FW_VERSION == 150
s32 func_0004EEC0(void *arg0) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00030354(M2C_FIELD(arg0, s32 *, 0x34));
    if ((temp_v0 == 0) || (var_a0 = -1, (temp_v0 == 0x0A1FAFFF))) {
        D_00067CE4 = 0;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 103
s32 func_0004EEC0(void *arg0) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00030354(M2C_FIELD(arg0, s32 *, 0x28));
    if ((temp_v0 == 0) || (var_a0 = -1, (temp_v0 == 0x0A1FAFFF))) {
        D_00063134 = 0;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 152
s32 func_0004EEC0(void *arg0) {
    s32 temp_v0;
    s32 var_a0;

    temp_v0 = func_00030354(M2C_FIELD(arg0, s32 *, 0x34));
    if ((temp_v0 == 0) || (var_a0 = -1, (temp_v0 == 0x0A1FAFFF))) {
        D_00067664 = 0;
        var_a0 = 0;
    }
    return var_a0;
}
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF00);
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
void func_0004EF00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x2C + LAYOUT_152_P12)) = arg1;
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 152 && FW_VERSION < 260)
s32 func_0004EF08(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x30 + LAYOUT_152_P12));
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_000549F8);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00054A74);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF10);

s32 func_0004EF64(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_150_P4)) >> 0x1F);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF64);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0004EF74(s32 arg0) {
    return (s32) ((u32) ~M2C_FIELD(arg0, s32 *, (0x1C + LAYOUT_150_P4)) >> 0x1F);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004EF84);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004F050);

INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004F27C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00053400);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_00052D78);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004F36C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04DA94", func_0004F410);
#endif

#if FW_VERSION == 103
void func_0004F59C(s32 arg0) {
    ((Class_000609C0_2 *) (arg0 - 4))->Class_000609C0_2::~Class_000609C0_2();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0004F59C(s32 arg0) {
    func_0004ECF0(arg0 - 4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004F59C(s32 arg0) {
    ((Class_000609C0_3 *) (arg0 - 4))->Class_000609C0_3::~Class_000609C0_3();
}
#endif

#if FW_VERSION == 103
void func_0004F5B8(s32 arg0) {
    _ZN16Class_000609C0_2D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0004F5B8(s32 arg0) {
    func_0004ED7C(arg0 - 4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004F5B8(s32 arg0) {
    _ZN16Class_000609C0_3D0Ev(arg0 - 4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0004F5D4(s32 arg0) {
    func_0004EE18(arg0 - 4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0004F5F0(s32 arg0, s32 arg1) {
    func_0004EF00(arg0 - 4, arg1);
}
#endif

#if FW_VERSION == 150
void func_0004F60C(s32 arg0) {
    func_0004EF08(arg0 - 4);
}
#endif
