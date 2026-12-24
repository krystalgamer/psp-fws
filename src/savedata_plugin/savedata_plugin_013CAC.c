/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
void *func_00013CAC(u32 size) {
    if (D_00022F0C.alloc == NULL) {
        return 0;
    }
    return D_00022F0C.alloc(size);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013CAC", func_00013CAC);
#endif

#if FW_VERSION == 100
void *func_00013CD8(u32 align, u32 size) {
    if (D_00022F10 == NULL) {
        return 0;
    }
    return D_00022F10(align, size);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_013CAC", func_00013CD8);
#endif
#endif
