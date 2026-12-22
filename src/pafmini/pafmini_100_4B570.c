/* lang: c++ */
/* cflags: -Os -ffunction-sections -fno-merge-constants -fno-if-conversion */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004B570(void *p, u32 n) {
    char *self = (char *) p;
    s32 r = -2;
    if (!(*(u32 *)(self + 0x184) & 0x20)) {
        r = 0;
        if (n != 0) {
            u32 cur = *(u32 *)(self + 0x158);
            if (cur < n) n = cur;
            *(u32 *)(self + 0x158) = cur - n;
            func_0004C5FC((PhText_4C5FC *) self);
            D_0010FA54 = 0;
            r = n;
        }
    }
    return r;
}
#endif
