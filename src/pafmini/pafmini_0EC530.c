/* compiler[100]: 1.5.1 */
/* cflags: -O2 -fno-if-conversion */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_000EC530(u8 *arg0) {
    u16 v = (arg0[0] << 8) | arg0[1];
    return (v % 31) == 0;
}

s32 func_000EC578(u8 *arg0, u8 *arg1, u8 *arg2, u32 *arg3, u8 **arg4) {
    u8 *p = arg0;
    u8 *q = arg0;
    u8 b0 = arg0[0];
    u8 b1 = arg0[1];
    s32 ret = 0x80000108;
    u16 v = (b0 << 8) | b1;
    if ((v % 31) == 0) {
        if (arg1 != 0) {
            *arg1 = b0;
        }
        if (arg2 != 0) {
            *arg2 = b1;
        }
        p += 2;
        if (b1 & 0x20) {
            if (arg3 != 0) {
                *arg3 = (q[2] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
            }
            p += 4;
        }
        if (arg4 != 0) {
            *arg4 = p;
        }
        ret = 0;
    }
    return ret;
}

s32 func_000EC634(s32 a0) {
    s32 out;
    s32 r = 0;
    if (func_000EC578((u8 *) a0, 0, 0, 0, (u8 **) &out) != 0) {
        r = out;
    }
    return r;
}
#endif
