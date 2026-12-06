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
s32 func_0001764C(void) {
    s32 (*fn)(void) = (s32 (*)(void)) D_00025B30;

    if (fn == NULL) {
        return 0;
    }
    return fn();
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_01080C", func_0001764C);
#endif
#endif
