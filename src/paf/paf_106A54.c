/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

INCLUDE_ASM("nonmatchings/paf_106A54", func_00106A54);

void func_00106A8C(struct Unk_func_00106A8C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_000CFB7C(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/paf_106A54", func_00106ABC);

void func_00106AD4(struct Unk_func_00106AD4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        _ZN3paf7PhSText15SetColumnOffsetEf(temp_v0);
    }
}

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106A54", func_001047C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106A54", func_00106B04);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106A54", func_00106B1C);
#else
s32 func_00106B1C(s32 arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, s32 *, 0x38);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106A54", func_00106B34);
#else
s32 func_00106B34(s32 arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, s32 *, 0x144);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106A54", func_00106B4C);
#else
s32 func_00106B4C(s32 arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, s32 *, 0x158);
    }
    return var_v0;
}
#endif
