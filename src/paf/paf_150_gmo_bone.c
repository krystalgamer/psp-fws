/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_150_gmo_bone", D_00123EA4);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_001535F8);

void func_0015383C(struct Unk_func_0015383C_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_00153FA4();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00153890);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00153B18);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00153FA4);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154020);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_0015406C);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_001541D4);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_0015432C);

s32 func_00154584(struct Unk_func_00154584_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk8;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154598);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154718);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_001549BC);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154AD0);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154D0C);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154D90);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154E14);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154EA4);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154F30);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00154FF0);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_001550C8);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00155100);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_00155138);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_001551DC);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_0015529C);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_001553B0);

INCLUDE_ASM("nonmatchings/paf_150_gmo_bone", func_001554C0);
#endif
