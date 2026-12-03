/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003993C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 a = arg0 < 1;
    s32 b = arg1 < 1;
    s32 x = (a ^ 1) & b;
    s32 y = a & (b ^ 1);
    if (x) {
        if (arg2 != arg4) {
            return 1;
        }
    }
    if (y) {
        if (arg3 != arg5) {
            return 1;
        }
    }
    return 0;
}
#endif
