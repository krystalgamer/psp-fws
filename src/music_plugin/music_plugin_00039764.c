/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00039228(s32, s32, s32, s32, s32, s32);
s32 func_00039764(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    s32 t = D_00063070.unk4;
    if (arg2 <= 0) {
        arg1 = D_00063070.unk8;
    } else {
        arg0 = D_00063070.unk8;
    }
    r = func_00039228(1, t, arg2, arg0, arg1, 1);
    if (r == 0) {
        D_00063070.unk24 = arg0;
        D_00063070.unk28 = arg1;
        D_00063070.unk18 = arg2;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039764", func_000397EC);
#endif
