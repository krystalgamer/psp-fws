/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_000333F8(u8 *p, u8 **out) {
    u32 x = p[0x1D], y = p[0x1C], z = p[0x1E], w = p[0x1F];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x74;
}

s32 func_00033440(u8 *p, u8 **out) {
    u32 x = p[0x19], y = p[0x18], z = p[0x1A], w = p[0x1B];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x75;
}

s32 func_00033488(void *arg0) {
    return ((M2C_FIELD(arg0, u8 *, 0xF) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0xE) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0xD) << 8) | M2C_FIELD(arg0, u8 *, 0xC)))) != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_000333F8", func_000334B8);

s32 func_00033500(char *p, u32 *out) {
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

s32 func_00033554(char *p, u32 *out) {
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

INCLUDE_ASM("nonmatchings/pafmini_000333F8", func_000335A8);

INCLUDE_ASM("nonmatchings/pafmini_000333F8", func_0003366C);
#endif
