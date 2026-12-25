/* compiler[100]: 1.5.1 */
/* cflags: -O0 -g */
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

s16 func_000DE69C(u8 *a0, s16 a1, u8 a2, u8 *a3, s16 a4, u8 *a5) {
    s16 ret;
    *a5 = 0;
    ret = 0;
    if (a2 & 0xE0) {
        if (a2 & 0x80) {
            s16 flag = (a2 & 0x40) != 0;
            if ((a2 & 0x20) && a4 == 0) {
                ret = func_000B0380(flag, (s32)a0, a1, (s32)a5);
            } else {
                ret = func_000B0380(flag, (s32)a3, a4, (s32)a5);
            }
        } else if ((a2 & 0x20) && a4 == 0) {
            func_000AF820(a1, (s32)a0, (s32)a5);
            ret = a1;
        }
    } else {
        func_000AF820(a4, (s32)a3, (s32)a5);
        ret = a4;
    }
    return ret;
}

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
