/* cflags: -Os -ffunction-sections */
/* cflags[100,102,103]: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 150
void func_000111A4(SuOptionMenu *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
#if FW_VERSION >= 150
    sceVshCommonGui_614630E6(arg1, arg2, arg3, arg4, arg5, arg6, 0);
#else
    sceVshCommonGui_7B52F0E6(arg1, arg2, arg3, arg4, arg5, arg6);
#endif
    arg0->isOpen = 1;
}
#endif
