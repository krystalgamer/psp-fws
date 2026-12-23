/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
void func_00008804(void *arg0, void *arg1, s32 arg2) {
    if (arg2 != 0) {
        func_00009E30((SuPageCtx *) arg2, 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_008804", func_00008804);
#endif
#endif
