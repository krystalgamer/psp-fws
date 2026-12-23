/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
void func_00013428(void *arg0, s32 arg1, s32 arg2) {
    func_00018C8C((s32 *) arg0, arg1);
    if (arg2 != 0) {
        func_00018DC4((s32) arg0, arg2);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_010FC0", func_00013428);
#endif
#endif
