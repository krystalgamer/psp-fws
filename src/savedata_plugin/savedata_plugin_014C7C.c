/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00014C7C);

s32 func_00014D28(s32 arg0) {
    return __builtin_allegrex_max(func_00014038(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00014D5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015EAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_00015148);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_00022954);

INCLUDE_RODATA("nonmatchings/savedata_plugin_014C7C", D_0002295C);

INCLUDE_ASM("nonmatchings/savedata_plugin_014C7C", func_0001646C);
#endif
