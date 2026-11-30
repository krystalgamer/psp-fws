/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "msvideo_main_plugin_decls.h"

Class_000AF330::Class_000AF330(s32 arg1) : Class_000AF080(arg1, (s32) &D_000AF100, 2, 0x20), unk68(0) {
}

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", _ZN14Class_000AF330D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", _ZN14Class_000AF330D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", _ZN14Class_000AF330D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", func_0000CE38);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", func_0000CE9C);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", func_0000CEA8);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_00C91C", D_000AF070);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_00C91C", D_000AF074);

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_00C91C", D_000AF080);

#if FW_VERSION >= 301
__asm__(".globl _ZTV14Class_000AF080\n_ZTV14Class_000AF080 = D_000AF080 - 8\n");
#else
__asm__(".globl _ZTV14Class_000AF080\n_ZTV14Class_000AF080 = D_000AF080 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/msvideo_main_plugin_00C91C", D_000AF100);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", func_0000CF28);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", func_0000CF68);

INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", func_0000DAA0);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", func_0000DE38);
#else
INCLUDE_ASM("nonmatchings/msvideo_main_plugin_00C91C", func_0000F63C);
#endif

void func_0000DEE4(struct Unk_vt_func_0000DEE4_arg0 **arg0, s32 arg1) {
    func_0000C220((s32) &D_000B60D4, arg1);
    D_000B60A8 = 1;
    (*arg0)->unk34(arg0, &func_0000E054);
}

void func_0000DF34(struct Unk_vt_func_0000DF34_arg0 **arg0, s32 arg1) {
    func_0000C220((s32) &D_000B60D4, arg1);
    D_000B60A8 = 3;
    (*arg0)->unk34(arg0, &func_0000E054);
}

void func_0000DF84(struct Unk_vt_func_0000DF84_arg0 **arg0, s32 arg1) {
    func_0000C220((s32) &D_000B60D4, arg1);
    D_000B60A8 = 4;
    (*arg0)->unk34(arg0, &func_0000E054);
}
