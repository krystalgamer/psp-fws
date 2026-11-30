/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

void func_00106C68(struct Unk_func_00106C68_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_000CFE84(temp_v0);
    }
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106C68", func_00106C98);
#else
float func_00106C98(void *arg0) {
    float var_f0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
    var_f0 = 0.0f;
    if (temp_v0 != NULL) {
        var_f0 = M2C_FIELD(temp_v0, float *, 0x150);
    }
    return var_f0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106C68", func_00106CB0);
#else
float func_00106CB0(void *arg0) {
    float var_f0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
    var_f0 = 0.0f;
    if (temp_v0 != NULL) {
        var_f0 = M2C_FIELD(temp_v0, float *, 0x154);
    }
    return var_f0;
}
#endif
