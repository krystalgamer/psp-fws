/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00038A64(s32 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 ret = 0;
    u32 v;
    *arg2 = 0;
    v = M2C_FIELD(arg0, u32 *, 0x20);
    if (v >= 3) {
        ret = 0x5001;
    } else {
        D_00063070.unk50 = v;
    }
    func_00038F5C(arg3, ret);
    return ret;
}
#endif
