/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility_013A90", func_00013A90);

s32 func_00013B3C(s32 arg0) {
    return __builtin_allegrex_max(func_000179AC(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_utility_013A90", func_00013B70);

INCLUDE_ASM("nonmatchings/savedata_utility_013A90", func_00013D7C);

INCLUDE_ASM("nonmatchings/savedata_utility_013A90", func_00013F5C);

INCLUDE_RODATA("nonmatchings/savedata_utility_013A90", D_000254E4);

INCLUDE_RODATA("nonmatchings/savedata_utility_013A90", D_000254EC);

INCLUDE_ASM("nonmatchings/savedata_utility_013A90", func_00019DE0);
#endif
