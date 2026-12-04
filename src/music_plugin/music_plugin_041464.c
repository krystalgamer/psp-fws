/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00041464(s32 arg0, s32 *arg1) {
    s32 v = arg0 & 0xFFFF;
    s32 r = 0;
    if (func_000415B0(v) == 0) {
        *arg1 = 1;
        return r;
    }
    if (func_000415D4(v) == 3 || func_00041604(v) != 3) {
        *arg1 = 2;
        return 0;
    }
    *arg1 = 0;
    return 1;
}

#endif
