/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0005AE90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0005AECC);

Class_00065968::Class_00065968() {
}

Class_00065968::~Class_00065968() {
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05AE90", D_00065890);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05AE90", D_000658B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05AE90", D_0007A028);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004BEA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004BF24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004BF5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004C18C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004C1BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004C2B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004C2DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004C308);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004C348);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004C3BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0004C4B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", _ZN14Class_00063EB0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", _ZN14Class_00063EB0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", _ZN14Class_00063EB0D0Ev);
#endif

#if FW_VERSION >= 201
__asm__(".globl _ZTV14Class_000658B0\n_ZTV14Class_000658B0 = D_000658B0 - 8\n");
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0005B4DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05AE90", func_0005B528);
#endif
