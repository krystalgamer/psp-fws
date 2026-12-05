/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00037164", func_00037164);

extern "C" s32 func_00037238(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 r;
    *arg2 = 0;
    r = M2C_FIELD(D_0006306C, s32 (**)(s32), 4)(M2C_FIELD(M2C_VFIELD(&D_00063070, s32, 0x1C) + M2C_VFIELD(&D_00063070, s32, 4) * 12, s32 *, -0xC));
    func_00038F5C(arg3, r);
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00037164", func_000372AC);

INCLUDE_ASM("nonmatchings/music_plugin_00037164", func_00037354);
#endif
