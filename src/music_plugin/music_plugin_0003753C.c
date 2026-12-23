/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003753C(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = 0;
    if (D_00063070.unk44 == 1) {
        D_00063070.unk4 = D_00063070.unk48;
        D_00063070.unk8 = D_00063070.unk4C;
        D_00063070.unk44 = 0;
    } else {
        D_00063070.unk8 = arg0->unk10;
    }
    func_00038F5C((s32 *)(arg3), arg0->unk20);
    arg3[0xB] = 0;
    return 0;
}
#endif
