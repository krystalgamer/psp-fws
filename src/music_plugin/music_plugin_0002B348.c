/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002B37C(void);

extern "C" s32 func_0002B348(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (arg2 == 1) {
        r = func_0002B37C();
    }
    return r;
}
#endif
