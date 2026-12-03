/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 f0003D9AC_s(s32, s32) __asm__("func_0003D9AC");
extern "C" s32 f0003DA10_s(s32, s32) __asm__("func_0003DA10");

extern "C" s32 func_0003D960(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return f0003D9AC_s(arg0, arg1);
    case 9:
        return f0003DA10_s(arg0, arg1);
    }
    return 0;
}
#endif
