/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_66D54", func_00066D54);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7554);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_00066EC8);

INCLUDE_ASM("nonmatchings/paf_100_66D54", File_AllocLoad);

s32 func_000B77C4(s32 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if ((arg0 < 0) || (arg0 >= D_001A5240)) {
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B77EC);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7878);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7A2C);

INCLUDE_RODATA("nonmatchings/paf_100_66D54", D_00198728);

INCLUDE_RODATA("nonmatchings/paf_100_66D54", D_0019872C);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7AE4);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7C18);

INCLUDE_ASM("nonmatchings/paf_100_66D54", func_000B7CAC);

INCLUDE_ASM("nonmatchings/paf_100_66D54", Job_Start);

s32 func_000B7EB0(void) {
    return D_001A5240;
}
#endif
