/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_150_gmo_base", func_0015A0E4);

INCLUDE_ASM("nonmatchings/paf_150_gmo_base", func_0015A118);

INCLUDE_ASM("nonmatchings/paf_150_gmo_base", func_0015A150);

INCLUDE_ASM("nonmatchings/paf_150_gmo_base", func_001038F8);

INCLUDE_ASM("nonmatchings/paf_150_gmo_base", func_0015A1C8);

INCLUDE_ASM("nonmatchings/paf_150_gmo_base", func_0015A1E8);

void func_0015A210(struct Unk_func_0015A210_0 *arg0) {
    if (arg0 != NULL) {
        arg0->unk4 = 0;
        arg0->unk0 = 0;
    }
}

void func_0015A228(s32 arg0) {
    func_0015A26C(arg0, 0);
}

void func_0015A244(s32 arg0, struct Unk_func_0015A244_1 *arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != NULL) {
        var_v0 = arg1->unk4;
    }
    func_0015A26C(arg0, var_v0);
}

void func_0015A26C(s32 arg0, M2C_UNK arg1) {
    func_0015A2D8((struct PafGmoAttach **)arg1, (struct PafGmoAttach *)arg0);
}

void func_0015A290(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void func_0015A2A0(struct PafGmoAttach **arg0) {
    struct PafGmoAttach *temp_v0;
    struct PafGmoAttach *var_v1;

    if (arg0 != NULL) {
        var_v1 = (struct PafGmoAttach *)*arg0;
        if (var_v1 != NULL) {
            do {
                temp_v0 = (struct PafGmoAttach *)var_v1->next;
                var_v1->owner = NULL;
                var_v1 = temp_v0;
            } while (temp_v0 != NULL);
        }
        *arg0 = NULL;
    }
}

void func_0015A2D0(void) {

}

INCLUDE_ASM("nonmatchings/paf_150_gmo_base", func_0015A2D8);

INCLUDE_ASM("nonmatchings/paf_150_gmo_base", func_0015A330);
#endif
