/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" void x4B5D0b(char *) __asm__("func_0004C5FC");
extern "C" s32 x4B5D0c(char *self, u32 n) __asm__("func_0004B5D0");

extern "C" s32 x4B5D0c(char *self, u32 n) {
    if (*(u32 *)(self + 0x184) & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = *(u32 *)(self + 0x158);
    u32 lim = *(u32 *)(self + 0x38);
    if (lim < cur + n) n = lim - cur;
    *(u32 *)(self + 0x158) = cur + n;
    x4B5D0b(self);
    D_0010FA54 = 0;
    return n;
}
#endif
