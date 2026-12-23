/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000372AC(s32 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 v;
    *arg2 = 0;
    if (arg0[8] != 0) {
        *arg2 = 1;
        v = arg0[8];
        D_00063070.unk8 = arg0[4];
    } else {
        s32 g = D_00063070.unk18;
        s32 f = g < 1;
        v = func_000394F8(g, f + 1, 1, (s32)arg2, 1, 2, arg3);
        if (v != 0) {
            D_00063070.unk8 = arg0[4];
        }
    }
    func_00038F5C((s32 *)(arg3), v);
    return 0;
}
#endif
