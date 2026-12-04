/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00052D18);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00032E48);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00052E8C);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", File_AllocLoad);

s32 func_000330B8(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_000E15C8)) {
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_000330E0);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_0003316C);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_00033320);

INCLUDE_RODATA("nonmatchings/pafmini_100_52D18", D_000D6B88);

INCLUDE_RODATA("nonmatchings/pafmini_100_52D18", D_000D6B8C);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_000333D8);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_0003350C);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", func_000335A0);

INCLUDE_ASM("nonmatchings/pafmini_100_52D18", Job_Start);

s32 func_000337A4(void) {
    return D_000E15C8;
}
#endif
