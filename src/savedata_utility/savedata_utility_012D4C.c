/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_utility_012D4C", func_00012D4C);

INCLUDE_ASM("nonmatchings/savedata_utility_012D4C", func_00012E54);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FEF0);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FEFC);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FF18);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FF24);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FF48);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FF58);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FF68);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FF88);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FFA0);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FFA8);

INCLUDE_RODATA("nonmatchings/savedata_utility_012D4C", D_0001FFC8);

s32 func_00012F58(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_NEW_", a, b);
}

s32 func_00012F88(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OLD_", a, b);
}

s32 func_00012FB8(s32 a, s32 b) {
    return func_00012FE8(D_00025458, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_utility_012D4C", func_00012FE8);
#endif
