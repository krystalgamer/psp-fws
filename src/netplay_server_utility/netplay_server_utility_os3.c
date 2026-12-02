/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
void func_000036E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    ((VStr *) arg0)->Assign((const char *) arg1, var_v0);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility_os3", func_00003738);
#endif
