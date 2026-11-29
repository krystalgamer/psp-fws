/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_000783D0);

void func_00078408(struct Unk_func_00078408_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_0004B43C(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_00078438);

void func_00078450(struct Unk_func_00078450_0 *arg0, float farg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        ((paf::PhSText *) (temp_v0))->paf::PhSText::SetColumnOffset((float) (farg0));
    }
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_00078480);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_00078498);
#else
s32 func_00078498(s32 arg0) {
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
INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_000784B0);
#else
s32 func_000784B0(s32 arg0) {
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
INCLUDE_ASM("nonmatchings/pafmini_0783D0", func_000784C8);
#else
s32 func_000784C8(s32 arg0) {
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
