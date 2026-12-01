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
