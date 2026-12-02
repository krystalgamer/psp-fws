/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00013CAC(void) {
    if (D_00022F0C == NULL) {
        return 0;
    }
    return D_00022F0C();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013CAC", func_00013CAC);
#endif

#if FW_VERSION == 100
s32 func_00013CD8(void) {
    if (D_00022F10 == NULL) {
        return 0;
    }
    return D_00022F10();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013CAC", func_00013CD8);
#endif
#endif
