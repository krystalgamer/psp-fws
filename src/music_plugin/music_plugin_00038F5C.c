/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00038F5C(s32 arg0, s32 arg1) {
    s32 *o = (s32 *)arg0;
    if (D_00063070.unk1C != 0) {
        o[1] = D_00063070.unk4 - 1;
        o[9] = D_00063070.unk1C[D_00063070.unk4 * 3 - 1];
        o[10] = D_00063070.unk5C;
    } else {
        o[1] = D_00063070.unk4 - 1;
    }
    o[2] = D_00063070.unk8;
    if (D_00063070.unk10 == -1) {
        if (D_00063070.unkC == D_00063070.unk10) o[3] = 0;
        else o[3] = 1;
    } else {
        o[3] = 2;
    }
    o[4] = D_00063070.unkC;
    o[5] = D_00063070.unk10;
    o[6] = D_00063070.unk14;
    o[8] = arg1;
}
#endif
