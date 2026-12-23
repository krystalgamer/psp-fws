/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00037464(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 r;
    *arg2 = 0;
    if (arg0->unk20 != 0) {
        *arg2 = 1;
        r = arg0->unk20;
        D_00063070.unk8 = arg0->unk10;
    } else {
        r = func_000396B4(arg2, 1);
        arg3[0xB] = 0;
    }
    func_00038F5C((s32 *)(arg3), r);
    return 0;
}
#endif
