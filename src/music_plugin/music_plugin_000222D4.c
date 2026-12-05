/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_000222D4(s32 arg0) {
    if (M2C_FIELD(&D_000620D4, s32 *, 0) == 0) {
        M2C_FIELD(&D_000620D4, s32 *, 0) = 1;
        M2C_FIELD(&D_000620D4, s32 *, 4) = arg0;
    }
    return 0;
}

s32 func_000222F8(void) {
    D_000620D4 = 0;
    return 0;
}
#endif
