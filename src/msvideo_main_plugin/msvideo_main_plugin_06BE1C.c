/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "msvideo_main_plugin_decls.h"

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006BE1C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006BF94);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C14C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C1B8);

s32 func_0006C258(void *arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x220);
    if (var_v0 == 0) {
        func_0006FBE8(M2C_FIELD(arg0, s32 *, 0x44));
        var_v0 = M2C_FIELD(arg0, s32 *, 0x220);
    }
    return var_v0;
}
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B4C10);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B4C14);
#endif

#if FW_VERSION < 310 || FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006BD68);

void func_0006BDB8(s32 arg0) {
    ((Class_000B4618 *) (arg0 - 0x3C))->Class_000B4618::~Class_000B4618();
}

void func_0006BDD4(s32 arg0) {
    _ZN14Class_000B4618D0Ev(arg0 - 0x3C);
}
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006ACF0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006AFB4);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", _ZN14Class_000B4698D2Ev);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006BDF0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006BF68);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C14C);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", _ZN14Class_000B4698D1Ev);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C1B8);
#endif

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", _ZN14Class_000B4698D0Ev);
#endif

#if FW_VERSION == 352
s32 func_0006C22C(struct Unk_func_0006C22C_0 *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk220;
    if (var_v0 == 0) {
        func_0006FBE8(arg0->unk44);
        var_v0 = arg0->unk220;
    }
    return var_v0;
}
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B4618);

__asm__(".globl _ZTV14Class_000B4618\n_ZTV14Class_000B4618 = D_000B4618 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C264);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C3EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C6F0);

#if FW_VERSION >= 310
void func_0006C74C(s32 arg0) {
    func_0006C14C(arg0 - 0x3C);
}
#else
void func_0006C74C(s32 arg0) {
    ((Class_000B4698 *) (arg0 - 0x3C))->Class_000B4698::~Class_000B4698();
}
#endif

#if FW_VERSION >= 310
void func_0006C768(s32 arg0) {
    func_0006C1B8(arg0 - 0x3C);
}
#else
void func_0006C768(s32 arg0) {
    _ZN14Class_000B4698D0Ev(arg0 - 0x3C);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C784);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C7CC);

Class_000B4708::~Class_000B4708() {
}

void func_0006C89C(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
    case 2:
        func_0006CA68(arg0, arg2);
        break;
    case 1:
        func_0006C97C((void *) arg0, arg2);
        break;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C8EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C920);

s32 func_0006C954(struct Unk_func_0006C954_0 *arg0) {
    arg0->unk40 = 1;
    return 0;
}

s32 func_0006C964(struct Unk_func_0006C964_0 *arg0) {
    arg0->unk40 = 0;
    return 0;
}

s32 func_0006C970(struct Unk_func_0006C970_0 *arg0, s32 arg1) {
    arg0->unk3C = arg1;
    return 0;
}

void func_0006C97C(struct Unk_func_0006C97C_0 *arg0, M2C_UNK arg1) {
    func_0006EF1C(arg0->unk3C, func_00070F60(arg1));
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006C9B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006CA68);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006CD10);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006CF0C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006D1D8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006D4A4);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006D780);
#endif

#if FW_VERSION < 310
void func_0006C6B8(void) {

}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006D778);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006D7A8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006DA8C);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006CA78);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B4670);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B4698);

#if FW_VERSION < 310
__asm__(".globl _ZTV14Class_000B4698\n_ZTV14Class_000B4698 = D_000B4698 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B46E8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B46F4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B4708);

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_000B4708\n_ZTV14Class_000B4708 = D_000B4708 - 8\n");
#else
__asm__(".globl _ZTV14Class_000B4708\n_ZTV14Class_000B4708 = D_000B4708 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B4720);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B472C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B4738);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006DB48);

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B6228);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B7CE0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06BE1C", D_000B7CE4);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006E62C);

s32 func_0006E800(struct Unk_func_0006E800_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 2;
    if (arg0->unkA8 == 0) {
        arg0->unkA8 = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006E81C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006E954);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006EA08);

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006ED10);
#endif

#if FW_VERSION >= 310
s32 func_0006ED10(struct Unk_func_0006ED10_0 *arg0) {
    arg0->unk209 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 301 && FW_VERSION < 310
s32 func_0006ED10(struct Unk_func_0006ED10_0 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2D9) = 0;
    return 0;
}
#endif

void func_0006ED1C(s32 arg0, s32 arg1, s32 arg2) {
    func_0006ED38(arg0, arg1, arg2, 0);
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06BE1C", func_0006ED38);
