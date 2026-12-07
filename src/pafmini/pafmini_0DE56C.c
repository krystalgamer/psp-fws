/* cflags: -O0 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_000DE56C(u8 *a, u8 *b, s16 c, s16 d) {
    s16 i;
    s32 r;
    i = 0;
    while (1) {
        if (*a != *b) {
            r = (s16)(*a - *b);
            break;
        }
        i++;
        if (i >= c && i < d) {
            r = 0;
            break;
        }
        if (i >= d && i < c) {
            r = 1;
            break;
        }
        if (i >= c && c == i) {
            r = 0;
            break;
        }
        a++;
        b++;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0DE56C", func_000DE69C);

extern void func_000DE7E0();

void func_000DE7E0() {
    u16 buf[2];
    s16 n;
    if ((*(s32*)D_0013ABBC)) {
        n = 4;
        n += 0x200;
        buf[0] = (*(u16*)&D_0013ABC8);
        buf[1] = (*(u16*)&D_0013ABC4);
        func_000B1BA4((*(s32*)D_0013ABBC) - n, 2, buf);
    }
}
#endif
