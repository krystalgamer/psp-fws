/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_000247A8", func_000247A8);

extern "C" s32 func_00024820(u16 *arg0) {
    u8 buf[0x60];
    *arg0 = 0;
    if (func_00024290(buf, 0x60) == 0) {
        *arg0 = (buf[0x28] << 8) | buf[0x29];
    }
    return 0;
}

s32 func_0002486C(void) {
    D_00062BDC = 0;
    D_00062BE0 = 0;
    D_00062BE4 = 0;
    return 0;
}
#endif
