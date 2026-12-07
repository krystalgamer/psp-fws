/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00039008(s32 arg0) {
    s32 x, y;
    s32 r = 0;
    if (arg0 != D_00063070.unk18) {
        func_00039980(arg0, &x, &y);
        r = M2C_FIELD(D_0006306C, s32 (**)(s32, s32), 0xC)(y, x);
        if (r == 0) {
            D_00063070.unk18 = arg0;
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039008", func_00039074);

s32 func_00039210(s32 arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0 != 5) {
        var_v1 = arg0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039008", func_00039228);

INCLUDE_ASM("nonmatchings/music_plugin_00039008", func_0003942C);

INCLUDE_ASM("nonmatchings/music_plugin_00039008", func_000394F8);

INCLUDE_ASM("nonmatchings/music_plugin_00039008", func_000396B4);
#endif
