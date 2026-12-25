/* compiler[100]: 1.5.1 */
/* cflags: -O0 -gstabs */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern s32 func_000DE56C(u8 *, u8 *, s16, s16);
extern u8 *func_000DE3B0(s32, s16, u16 *);

u8 *func_000DE3B0(s32 a, s16 b, u16 *c) {
    u32 i;
    s16 n;
    u16 count;
    u8 *p;
    s16 hdr;
    s16 len;
    s16 r;
    u32 j;
    u32 m;
    i = 0;
    n = ((s16(*)(s32))func_000AF598)(a);
    count = 0;
    p = (*(u8**)D_0013ABBC);
    while (i < (*(u32*)&D_0013ABC8)) {
        hdr = p[i] & ~0x80;
        len = p[i + 1] & 0x1F;
        r = func_000DE56C((u8*)a, p + i + 2, n, len);
        if (r <= 0) {
            m = (*(u32*)&D_0013ABC8) - i;
            for (j = 0; j < m; j++) {
                p[b + (*(u32*)&D_0013ABC8) - j - 1] = p[(*(u32*)&D_0013ABC8) - j - 1];
            }
            break;
        }
        i = hdr + i + 1;
        if (len != 0) {
            count++;
        }
        continue;
    }
    *c = count;
    return p + i;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DE3B0", func_000DE3B0);
#endif
