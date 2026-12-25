/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -Os -ffunction-sections -fno-merge-constants -fno-if-conversion */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004B570(char *p, u32 n) {
    s32 r = -2;
    if (!(*(u32 *)(p + 0x184) & 0x20)) {
        r = 0;
        if (n != 0) {
            u32 cur = *(u32 *)(p + 0x158);
            if (cur < n) n = cur;
            *(u32 *)(p + 0x158) = cur - n;
            func_0004C5FC((PhText_4C5FC *) p);
            D_0010FA54 = 0;
            r = n;
        }
    }
    return r;
}
#endif
