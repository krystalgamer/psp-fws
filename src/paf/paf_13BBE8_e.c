/* compiler[100]: 1.5.1 */
/* cflags: -O2 -mext */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00106F10(void *buf, s32 size, void *src, s32 z);

extern "C" s32 func_00106A80(u32 *dst, void *src, s32 w, s32 h, s32 stride, s32 cnt) {
    int w4 = (w + 3) / 4 + 1;
    int size = w4 * h;
    u8 buf[size];
    int r = func_00106F10(buf, size, src, 0);
    if (r >= 0) if (r == size) {
        stride = (stride - ((w + 7) & ~7)) / 2;
        u8 *p = buf + 1;
        u8 *end = buf + size;
        cnt = cnt * w4 + 1;
        do {
            int n = -w;
            do {
                u32 hi = p[0];
                u32 v = p[1];
                v = __builtin_allegrex_ins(v, hi, 16, 16);
                u32 t = (((v << 4) | v) & 0x0F0F0F0F) << 2;
                u32 x = __builtin_allegrex_wsbw(__builtin_allegrex_bitrev(t));
                dst++;
                n += 8;
                dst[-1] = x;
                p += 2;
            } while (n < 0);
            p += cnt;
            dst = (u32 *)((u8 *)dst + stride);
        } while (p < end);
        return 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8_e", func_00106BD8);

INCLUDE_ASM("nonmatchings/paf_13BBE8_e", func_00106DB8);
#endif
