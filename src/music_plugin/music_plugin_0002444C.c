/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002444C", func_0002444C);

INCLUDE_ASM("nonmatchings/music_plugin_0002444C", func_0002461C);

s32 func_000246F4(u32 arg0) {
    s32 old = D_00062BD8;
    if (arg0 < 2) {
        D_00062BD8 = arg0;
    }
    return old;
}

s32 func_00024710(void) {
    return func_00024734() == 2;
}

s32 func_00024734(void) {
    if (D_00062BD8 != 1) {
        func_000247A8();
    }
    return D_00062BE0;
}
#endif
