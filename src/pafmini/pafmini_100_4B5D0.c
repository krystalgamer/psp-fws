/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100

struct TextEdit_4B5D0 {
    u8 pad0[0x38];
    u32 lim;
    u8 pad3C[0x158 - 0x3C];
    u32 cur;
    u8 pad15C[0x184 - 0x15C];
    u32 flags;
    s32 MoveRight(u32 n);
};
s32 TextEdit_4B5D0::MoveRight(u32 n) {
    if (flags & 0x20) return -2;
    if (n == 0) return 0;
    u32 c = cur;
    u32 l = lim;
    if (l < c + n) n = l - c;
    cur = c + n;
    ((void (*)(TextEdit_4B5D0 *))func_0004C5FC)(this);
    D_0010FA54 = 0;
    return n;
}
#endif
