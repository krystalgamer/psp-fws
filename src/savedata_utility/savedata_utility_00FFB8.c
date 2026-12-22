/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
void func_0000FFB8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    SuOptionMenu *om = (SuOptionMenu *)arg0;
    sceVshCommonGui_7B52F0E6(arg1, arg2, arg3, arg4, arg5, arg6);
    om->isOpen = 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_00FFB8", func_0000FFB8);
#endif
#endif
