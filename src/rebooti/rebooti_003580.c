/* 1.00: this object was built by psp-0.10.4 (.comment); cc1 1.3.1 also emits movz/movn */
/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "rebooti_decls.h"

INCLUDE_ASM("nonmatchings/rebooti_003580", func_00003580);

s32 func_00003698(u32 *req, s32 arg1) {
    s32 ret = -1;

    req[0] = 5;
    req[3] = 0x42;
    req[4] = arg1;
    req[1] = 0;
    req[2] = 0;
    D_00015280 = req;
    if (func_00003580(req, req, 7) == 0) {
        ret = 0;
    }
    return ret;
}

#if FW_VERSION == 100
extern const char D_00012FE8[];
extern const u8 D_00012F58[];
extern u8 D_00015284[];
extern u8 D_000153D4[];

static inline void rebooti_memcpy(u8 *dst, const u8 *src, s32 len) {
    s32 i;
    for (i = 0; i < len; i++) {
        dst[i] = src[i];
    }
}

static inline void rebooti_memset(u8 *dst, s32 val, s32 len) {
    s32 i;
    for (i = 0; i < len; i++) {
        dst[i] = val;
    }
}

#define REBOOTI_MEMCMP(res, a, b, len) do { \
    const char *_a = (a); \
    const char *_b = (b); \
    s32 _i; \
    (res) = 0; \
    for (_i = 0; _i < (len); _i++, _a++, _b++) { \
        if (*_a != *_b) { \
            (res) = *_a - *_b; \
            break; \
        } \
    } \
} while (0)

s32 func_000036F4(u8 *buf, u32 size, u32 *newsize) {
    s32 ret;
    s32 i;
    u32 out_sz;

    if (buf == NULL || newsize == NULL) {
        ret = -2;
        goto cleanup;
    }
    if (size < 0x160) {
        ret = -2;
        goto cleanup;
    }
    if (((u32)buf & 0x3F) != 0) {
        ret = -2;
        goto cleanup;
    }
    if (((((u32)buf >> 27) & 3) ^ 1) != 0) {
        ret = -2;
        goto cleanup;
    }
    {
        REBOOTI_MEMCMP(ret, D_00012FE8, (const char *)(buf + 0xD0), 4);
        if (ret != 0) {
            ret = -3;
            goto cleanup;
        }

        out_sz = ((u32)buf[0xB3] << 24) | ((u32)buf[0xB2] << 16) | ((u32)buf[0xB1] << 8) | buf[0xB0];
        *newsize = out_sz;
        if (size - 0x150 < out_sz) {
            ret = -2;
            goto cleanup;
        }

        rebooti_memcpy(D_00015284, buf, 0x150);
        rebooti_memcpy(buf + 0x14, D_00012F58, 0x90);

        do {
            if (func_00003698((u32 *)buf, 0x90) < 0) {
                ret = -1;
                break;
            }

            rebooti_memcpy(D_000153D4, buf, 0x90);
            rebooti_memcpy(buf, D_00015284 + 0xD0, 0x80);
            rebooti_memcpy(buf + 0x80, D_00015284 + 0x80, 0x50);
            rebooti_memcpy(buf + 0xD0, D_00015284, 0x80);

            D_00015280 = (void *)buf;
            *(u32 *)buf = 0x14C;
            rebooti_memcpy(buf + 4, D_000153D4, 0x14);

            if (func_00003580(buf, buf, 0xB) != 0) {
                ret = -1;
                break;
            }

            REBOOTI_MEMCMP(ret, (const char *)buf, (const char *)(D_00015284 + 0xD4), 0x14);
            if (ret != 0) {
                ret = -3;
                goto restore;
            }

            for (i = 0; i < 0x70; i++)
                buf[0x40 + i] ^= D_000153D4[0x14 + i];

            if (func_00003698((u32 *)(buf + 0x2C), 0x70) < 0) {
                ret = -1;
                break;
            }

            for (i = 0x6F; i >= 0; i--)
                buf[0x40 + i] = buf[0x2C + i] ^ D_000153D4[0x20 + i];

            if (func_00003580(buf, buf + 0x40, 1) != 0) {
                ret = -3;
                break;
            }

            if (*newsize < 0x150) {
                u8 *p = buf + *newsize;
                u32 k;
                for (k = 0; k < 0x150 - *newsize; k++)
                    p[k] = 0;
            }
            ret = 0;
        } while (0);

        if (ret != 0) {
        restore:
            rebooti_memcpy(buf, D_00015284, 0x150);
            *newsize = 0;
        }
    }
cleanup:
    rebooti_memset(D_000153D4, 0, 0x90);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/rebooti_003580", func_000036F4);
#endif
