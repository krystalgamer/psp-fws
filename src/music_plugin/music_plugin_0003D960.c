/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003D9AC(s32, s32);
extern "C" s32 func_0003DA10(s32, s32);

extern "C" s32 func_0003D960(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return func_0003D9AC(arg0, arg1);
    case 9:
        return func_0003DA10(arg0, arg1);
    }
    return 0;
}
#endif
