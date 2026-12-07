/* cflags: -O2 -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000AE670(void *arg0) {
    s32 temp_v0;

    func_000AF230(arg0);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xDB4);
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, M2C_UNK (**)(void *, s32), 0xD0)(arg0, temp_v0);
        M2C_FIELD(arg0, s32 *, 0xDB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xDB8) = 0;
    }
    if ((void *) D_000E2220 == arg0) {
        D_000E2220 = NULL;
    }
    return 0;
}

s32 func_00096654(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_AE670", func_000AE6DC);
#endif
