/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "msvideo_main_plugin_decls.h"

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006C784);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006C7CC);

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

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006C8EC);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006C920);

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

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006C9B0);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006CA68);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006CD10);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006CF0C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006D1D8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006D4A4);

#if FW_VERSION >= 310 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006D780);
#endif

#if FW_VERSION < 310
void func_0006C6B8(void) {

}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006D778);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006D7A8);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006DA8C);

#if FW_VERSION < 310
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006CA78);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B4670);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B4698);

#if FW_VERSION < 310
__asm__(".globl _ZTV14Class_000B4698\n_ZTV14Class_000B4698 = D_000B4698 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B46E8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B46F4);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B4708);

#if FW_VERSION >= 350
__asm__(".globl _ZTV14Class_000B4708\n_ZTV14Class_000B4708 = D_000B4708 - 8\n");
#else
__asm__(".globl _ZTV14Class_000B4708\n_ZTV14Class_000B4708 = D_000B4708 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B4720);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B472C);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B4738);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006DB48);

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B6228);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B7CE0);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_06C784", D_000B7CE4);
#endif

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006E62C);

s32 func_0006E800(struct Unk_func_0006E800_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 2;
    if (arg0->unkA8 == 0) {
        arg0->unkA8 = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006E81C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006E954);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006EA08);

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006ED10);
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

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_06C784", func_0006ED38);
