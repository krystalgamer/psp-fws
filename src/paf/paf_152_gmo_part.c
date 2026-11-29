/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/paf_152_gmo_part", func_001556A4);

void func_0015573C(struct Unk_func_0015573C_0 *arg0) {
    s32 temp_v0;

    if ((arg0 == NULL) || (temp_v0 = arg0->unk14 - 1, arg0->unk14 = temp_v0, (temp_v0 != 0))) {

    } else {
        func_00155938();
        func_0015A118(arg0);
        func_00151E1C(arg0);
    }
}

void *func_00155790(struct Unk_func_00155790_0 *arg0) {
    void *var_v1;

    var_v1 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        arg0->unk14 = (s32) (arg0->unk14 + 1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_152_gmo_part", func_001557B0);

INCLUDE_ASM("nonmatchings/paf_152_gmo_part", func_00155938);

INCLUDE_ASM("nonmatchings/paf_152_gmo_part", func_001559EC);
#endif
