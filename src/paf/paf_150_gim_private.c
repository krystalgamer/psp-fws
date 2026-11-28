/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 150
s32 func_0015D9E8(struct Unk_func_0015D9E8_0 *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_a3;
    void *var_a0;

    temp_a3 = (u8 *)arg0 + arg0->unk4;
    var_a0 = (u8 *)arg0 + arg0->unk8;
    var_a2 = 0;
    if ((u32) var_a0 < (u32) temp_a3) {
        do {
            if ((arg1 == 0) || (M2C_FIELD(var_a0, u16 *, 0) == arg1)) {
                var_a2 += 1;
            }
            var_a0 += M2C_FIELD(var_a0, s32 *, 4);
        } while ((u32) var_a0 < (u32) temp_a3);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/paf_150_gim_private", func_0015DA34);
#endif
