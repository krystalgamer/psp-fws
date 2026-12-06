/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003E49C(s32, s32);
extern "C" s32 func_0003E500(s32, s32);

extern "C" s32 func_0003E450(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return func_0003E49C(arg0, arg1);
    case 9:
        return func_0003E500(arg0, arg1);
    }
    return 0;
}
#endif
