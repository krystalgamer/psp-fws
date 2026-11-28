/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 150
s32 func_00159454(void *arg0, s32 arg1) {
    s32 var_a3;
    void *temp_a2;
    void *var_a0;
    void *var_v0;

    var_a3 = 0;
    temp_a2 = arg0 + M2C_FIELD(arg0, s32 *, 4);
    var_v0 = temp_a2;
    if (M2C_FIELD(arg0, s16 *, 0) >= 0) {
        var_v0 = arg0 + M2C_FIELD(arg0, s32 *, 8);
    }
    var_a0 = var_v0;
    if ((u32) var_v0 < (u32) temp_a2) {
        do {
            if ((arg1 == 0) || ((M2C_FIELD(var_a0, u16 *, 0) & 0xFFFF7FFF) == arg1)) {
                var_a3 += 1;
            }
            var_a0 += M2C_FIELD(var_a0, s32 *, 4);
        } while ((u32) var_a0 < (u32) temp_a2);
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/paf_150_gmo_private", func_001594B8);

INCLUDE_ASM("nonmatchings/paf_150_gmo_private", func_0015952C);

INCLUDE_ASM("nonmatchings/paf_150_gmo_private", func_00159590);

INCLUDE_ASM("nonmatchings/paf_150_gmo_private", func_001595F4);

INCLUDE_ASM("nonmatchings/paf_150_gmo_private", func_00159658);
#endif
