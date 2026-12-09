/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -mext */
/* cflags: -O2 -mext */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_000EBFCC(u32 *dst, s32 a1, s32 width, s32 rows, s32 pitch, s32 lines) {
    s32 size;
    s32 r;
    u8 buf[size = ((width + 3) / 4 + 1) * rows];
    u8 *p;
    u8 *end;
    s32 k;
    r = func_000EC45C(buf, size, (u8 *)a1, 0);
    if (r >= 0) if (r == size) {
        pitch = (pitch - ((width + 7) & ~7)) / 2;
        lines = lines * ((width + 3) / 4 + 1) + 1;
        p = buf + 1;
        end = buf + r;
        do {
            k = -width;
            do {
                u32 hi = p[0];
                u32 x = p[1];
                x = __builtin_allegrex_ins(x, hi, 16, 16);
                u32 y = ((x << 4) | x) & 0x0F0F0F0F;
                dst++;
                dst[-1] = __builtin_allegrex_wsbw(__builtin_allegrex_bitrev(y << 2));
                k += 8;
                p += 2;
            } while (k < 0);
            p += lines;
            if (p < end) {
                dst = (u32 *)((u8 *)dst + pitch);
            }
        } while (p < end);
        return 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0EBFCC", func_000EC124);

INCLUDE_ASM("nonmatchings/pafmini_0EBFCC", func_000EC304);

s32 func_000EC578(u8 *, u8 *, u8 *, u32 *, u8 **);
s32 func_000EC670(u8 *, s32, u8 *, u8 **);
s32 func_000EC45C(u8 *dst, s32 dstSize, u8 *src, u32 *outCrc) {
    u8 cmf;
    u8 flg;
    u8 *data;
    u8 *end;
    u32 crc;
    s32 r = func_000EC578(src, &cmf, &flg, 0, &data);
    if (r < 0) {
        return 0x80000108;
    }
    if ((cmf & 0xF) != 8) {
        return 0x80000004;
    }
    if (flg & 0x20) {
        return 0x80000004;
    }
    r = func_000EC670(dst, dstSize, data, &end);
    if (r < 0) {
        return r;
    }
    sce_paf_private_memcpy(&crc, end, 4);
    if (outCrc != 0) {
        *outCrc = crc;
    }
    return r;
}
#endif
