/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
void *func_00017620(s32 size) {
    void *(*fn)(s32) = (void *(*)(s32)) D_00025B2C;

    if (fn == NULL) {
        return 0;
    }
    return fn(size);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_01080C", func_00017620);
#endif

#if FW_VERSION == 100
void *func_0001764C(u32 align, u32 size) {
    void *(*fn)(u32, u32) = (void *(*)(u32, u32)) D_00025B30;

    if (fn == NULL) {
        return 0;
    }
    return fn(align, size);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_01080C", func_0001764C);
#endif
#endif
