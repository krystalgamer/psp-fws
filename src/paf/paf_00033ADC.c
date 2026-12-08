/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00033ADC(u8 *p, u8 **out) {
    u32 x = p[0x1D], y = p[0x1C], z = p[0x1E], w = p[0x1F];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x74;
}

extern "C" s32 func_00033B24(u8 *p, u8 **out);

s32 func_00033B24(u8 *p, u8 **out) {
    u32 x = p[0x19], y = p[0x18], z = p[0x1A], w = p[0x1B];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x75;
}

s32 func_00033B6C(void *arg0) {
    return ((M2C_FIELD(arg0, u8 *, 0xF) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0xE) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0xD) << 8) | M2C_FIELD(arg0, u8 *, 0xC)))) != 0;
}

struct Hdr33B9C { u8 pad[0x30]; u8 b0, b1, b2, b3; };
struct S33B9C { u8 pad[0xC]; u8 *base; };
u8 *func_00033B9C(s32 arg0) {
    u8 *base = ((S33B9C *) arg0)->base;
    Hdr33B9C *h = (Hdr33B9C *) (base + 0x10);
    u32 off = (((u32) h->b3 << 24) | (((u32) h->b2 << 16) | (((u32) h->b1 << 8) | (u32) h->b0)));
    if (off != 0) return base + off;
    return 0;
}

extern "C" s32 func_00033BE4(char *p, u32 *out);

s32 func_00033BE4(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[0xD], y = q[0xC], z = q[0xE], w = q[0xF];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

extern "C" s32 func_00033C38(char *p, u32 *out);

s32 func_00033C38(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[5], y = q[4], z = q[6], w = q[7];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00033C8C(void *a0, s32 a1, void **out_ptr, u32 *out_len) {
    u8 *tbl;
    s32 err;
    if (PAF_Resource_DOMGetNodeTable((s32) a0, 0x201, (s32) &tbl) != 0) {
        err = -0x66;
        goto fail;
    }
    {
        u32 x = tbl[9], y = tbl[8], z = tbl[10], w = tbl[11];
        u32 off = w << 24 | (z << 16 | (x << 8 | y));
        if (off == 0) {
            err = -0x71;
            goto fail;
        }
        u8 *entry = tbl + off;
        *out_ptr = entry + 8;
        u32 x2 = entry[5], y2 = entry[4], z2 = entry[6], w2 = entry[7];
        *out_len = w2 << 24 | (z2 << 16 | (x2 << 8 | y2));
    }
    return 0;
fail:
    *out_ptr = 0;
    *out_len = 0;
    return err;
}
#else
INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00033C8C);
#endif

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00033D50);
#endif
