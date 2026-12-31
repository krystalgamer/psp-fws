/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -mext */
/* cflags: -O2 -mext */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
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

#if FW_VERSION >= 151
struct UnalignedU32 { u32 v; } __attribute__((packed));
static inline u32 ReadLE32(const u8 *p, int i) {
    return ((const struct UnalignedU32 *)(p + i))->v;
}
#else
static inline u32 ReadLE32(const u8 *p, int i) {
    u32 lo = (p[i + 1] << 8) | p[i];
    return (p[i + 3] << 24) | ((p[i + 2] << 16) | lo);
}
#endif


/* 4bpp PNG rows straight into a swizzled texture; w, size and src are reused as locals */
#endif

#if FW_VERSION < 200
s32 func_000EC124(u32 *dst, u8 *src, s32 w, s32 h) {
    u32 *d = dst;
    u8 buf[((w + 1) / 2 + 1) * h + 15];
    int size;
    int r;
    u8 *end;
    w = ((w + 1) >> 1) + 1;
    size = w * h;
    r = func_000EC45C(buf, size, src, 0);
    if ((r < 0) | (r != size)) return r;
    end = buf + r;
    size = 1;
    do {
        src = buf + size;
#if FW_VERSION >= 151
        do {
            u32 v0 = ((const struct UnalignedU32 *)src)[0].v;
            u32 v1 = ((const struct UnalignedU32 *)src)[1].v;
            u32 v2 = ((const struct UnalignedU32 *)src)[2].v;
            u32 v3 = ((const struct UnalignedU32 *)src)[3].v;
            v0 = __builtin_allegrex_bitrev(v0);
            v1 = __builtin_allegrex_bitrev(v1);
            v2 = __builtin_allegrex_bitrev(v2);
            v3 = __builtin_allegrex_bitrev(v3);
            src += w;
            v0 = __builtin_allegrex_wsbw(v0);
            v1 = __builtin_allegrex_wsbw(v1);
            v2 = __builtin_allegrex_wsbw(v2);
            v3 = __builtin_allegrex_wsbw(v3);
            d[0] = v0;
            d[1] = v1;
            d[2] = v2;
            d[3] = v3;
            d += 4;
        } while (src < end);
#else
        do {
            u32 v0 = ReadLE32(src, 0);
            u32 v1 = ReadLE32(src, 4);
            u32 v2 = ReadLE32(src, 8);
            u32 v3 = ReadLE32(src, 12);
            v0 = __builtin_allegrex_bitrev(v0);
            v1 = __builtin_allegrex_bitrev(v1);
            v2 = __builtin_allegrex_bitrev(v2);
            v3 = __builtin_allegrex_bitrev(v3);
            src += w;
            v0 = __builtin_allegrex_wsbw(v0);
            v1 = __builtin_allegrex_wsbw(v1);
            v2 = __builtin_allegrex_wsbw(v2);
            v3 = __builtin_allegrex_wsbw(v3);
            d[0] = v0;
            d[1] = v1;
            d[2] = v2;
            d[3] = v3;
            d += 4;
        } while (src < end);
#endif
        size += 16;
    } while (size < w);
    return 0;
}

s32 func_000EC304(u32 *dst, u8 *src, s32 w, s32 h, s32 stride, s32 cnt) {
    int w2 = (w + 1) / 2 + 1;
    int size = w2 * h;
    u8 buf[size];
    u8 *end;
    int r = func_000EC45C(buf, size, src, 0);
    if (r >= 0) if (r == size) {
        stride = (stride - ((w + 7) & ~7)) / 2;
        src = buf + 1;
        end = buf + size;
        cnt = cnt * w2 + 1;
        do {
            int n = -w;
            do {
                u32 v = ReadLE32(src, 0);
                v = __builtin_allegrex_bitrev(v);
                dst++;
                v = __builtin_allegrex_wsbw(v);
                n += 8;
                dst[-1] = v;
                src += 4;
            } while (n < 0);
            src += cnt;
            dst = (u32 *)((u8 *)dst + stride);
        } while (src < end);
        return 0;
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_000EC578(u8 *, u8 *, u8 *, u32 *, u8 **);
s32 func_000EC670(u8 *, s32, u8 *, u8 **);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_0EBFCC", func_000EC124);

INCLUDE_ASM("nonmatchings/pafmini_0EBFCC", func_000EC304);
#endif

#if FW_VERSION < 201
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
