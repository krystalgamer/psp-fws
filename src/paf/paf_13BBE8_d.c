/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
s32 func_0010702C(u8 *, u8 *, u8 *, u32 *, u8 **);
s32 func_00107120(u8 *, s32, u8 *, u8 **);

s32 func_00106F10(u8 *dst, s32 dstSize, u8 *src, u32 *outCrc) {
    u8 cmf;
    u8 flg;
    u8 *data;
    u8 *end;
    u32 crc;
    s32 r = func_0010702C(src, &cmf, &flg, 0, &data);
    if (r < 0) {
        return 0x80000108;
    }
    if ((cmf & 0xF) != 8) {
        return 0x80000004;
    }
    if (flg & 0x20) {
        return 0x80000004;
    }
    r = func_00107120(dst, dstSize, data, &end);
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00106F10);
#endif

#if FW_VERSION < 270
s32 func_00106FE4(u8 *arg0) {
    u16 v = (arg0[0] << 8) | arg0[1];
    return (v % 31) == 0;
}

s32 func_0010702C(u8 *arg0, u8 *arg1, u8 *arg2, u32 *arg3, u8 **arg4) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
#if FW_VERSION == 150
u8 *func_001070E8(u8 *arg0) {
    u8 *out;
    if (func_0010702C(arg0, 0, 0, 0, &out) == 0) {
        return 0;
    }
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_001070E8);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107120);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_001073F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_0010740C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107498);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107524);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107528);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107640);
#endif
