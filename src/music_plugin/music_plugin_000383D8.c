/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000383D8(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 sp;
    s32 r;
    *arg2 = 0;
    r = ((s32 (*)(s32 *))((MusicPluginVt *)(D_0006306C))->fn1C)(&sp);
    if (r == 0) {
        D_00063070.unkC = sp;
    } else {
        D_00063070.unkC = D_00063070.unk8;
        r = 0;
    }
    func_00038F5C((s32 *)(arg3), r);
    return 0;
}
#endif
