/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000165FC(s32);
extern "C" s32 func_0001C3A4(s32 *, s32, s32 *);
extern "C" s32 func_0001D5F8(s32 *arg0, s32 *arg1) {
    s32 i = 0;
    s32 n = func_000165FC(arg0[1]);
    for (; i < n; i++) {
        if (func_00017BA8(arg0[1], func_0001C3A4(arg0, i, arg1)) == 0) {
            break;
        }
    }
    if (i < n) {
        return func_0001680C(arg0[1], arg0[2], i);
    }
    return -1;
}
#endif
