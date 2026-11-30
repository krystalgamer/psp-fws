/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

void func_000785E4(struct Unk_func_000785E4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_0004B744(temp_v0);
    }
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0785E4", func_00078614);
#else
float func_00078614(void *arg0) {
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
INCLUDE_ASM("nonmatchings/pafmini_0785E4", func_0007862C);
#else
float func_0007862C(void *arg0) {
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
