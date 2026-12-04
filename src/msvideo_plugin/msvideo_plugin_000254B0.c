/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000250C0(arg0 - 0x38, arg1, arg2, arg3);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_00064D88);

__asm__(".globl _ZTV14Class_00064D88\n_ZTV14Class_00064D88 = D_00064D88 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_000254CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_00048E5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_0002554C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_000257D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_00025828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_00025874);
#endif
