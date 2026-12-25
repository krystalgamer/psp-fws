/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-if-conversion */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" u32 func_0004B644(char *p, u32 n) {
    if (*(u32 *) (p + 0x15C) < n) {
        n = *(u32 *) (p + 0x15C);
        *(u32 *) (p + 0x158) = 0;
        func_0004C5FC((PhText_4C5FC *) p);
    }
    if (n != 0) {
        u32 c = *(u32 *) (p + 0x15C);
        u32 f = *(u32 *) (p + 0x184);
        *(u32 *) (p + 0x15C) = c - n;
        D_0010FA54 = 0;
        *(u32 *) (p + 0x184) = f | 0x8020;
    }
    return n;
}
#endif
