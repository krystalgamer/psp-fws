/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 201
void *func_00017620(s32 size) {
    void *(*fn)(u32) = D_00025B2C.alloc;

    if (fn == NULL) {
        return 0;
    }
    return fn(size);
}

void *func_0001764C(u32 align, u32 size) {
    void *(*fn)(u32, u32) = (void *(*)(u32, u32)) D_00025B30;

    if (fn == NULL) {
        return 0;
    }
    return fn(align, size);
}
#endif
