/* 1.00: this object was built by psp-0.10.4 (.comment); cc1 1.3.1 also emits movz/movn */
/* compiler[100]: 1.3.1 */
/* compiler[150,151]: 1.5.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/reboot_003580", func_00004558);

s32 func_00004670(u32 *req, s32 arg1) {
    s32 ret = -1;

    req[0] = 5;
    req[3] = 0x42;
    req[4] = arg1;
    req[1] = 0;
    req[2] = 0;
    D_00014D00 = req;
    if (func_00004558(req, req, 7) == 0) {
        ret = 0;
    }
    return ret;
}

extern const char D_00014EA8[];
extern const u8 D_00014E18[];
extern u8 D_00014D04[];
extern u8 D_00014E54[];

static inline void reboot_memcpy(u8 *dst, const u8 *src, s32 len) {
    s32 i;
    for (i = 0; i < len; i++) {
        dst[i] = src[i];
    }
}

static inline void reboot_memset(u8 *dst, s32 val, s32 len) {
    s32 i;
    for (i = 0; i < len; i++) {
        dst[i] = val;
    }
}

#define REBOOT_MEMCMP(res, a, b, len) do { \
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

s32 func_0000477C(u8 *buf, u32 size, u32 *newsize) {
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
        REBOOT_MEMCMP(ret, D_00014EA8, (const char *)(buf + 0xD0), 4);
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

        reboot_memcpy(D_00014D04, buf, 0x150);
        reboot_memcpy(buf + 0x14, D_00014E18, 0x90);

        do {
            if (func_00004670((u32 *)buf, 0x90) < 0) {
                ret = -1;
                break;
            }

            reboot_memcpy(D_00014E54, buf, 0x90);
            reboot_memcpy(buf, D_00014D04 + 0xD0, 0x80);
            reboot_memcpy(buf + 0x80, D_00014D04 + 0x80, 0x50);
            reboot_memcpy(buf + 0xD0, D_00014D04, 0x80);

            D_00014D00 = (void *)buf;
            *(u32 *)buf = 0x14C;
            reboot_memcpy(buf + 4, D_00014E54, 0x14);

            if (func_00004558(buf, buf, 0xB) != 0) {
                ret = -1;
                break;
            }

            REBOOT_MEMCMP(ret, (const char *)buf, (const char *)(D_00014D04 + 0xD4), 0x14);
            if (ret != 0) {
                ret = -3;
                goto restore;
            }

            for (i = 0; i < 0x70; i++)
                buf[0x40 + i] ^= D_00014E54[0x14 + i];

            if (func_00004670((u32 *)(buf + 0x2C), 0x70) < 0) {
                ret = -1;
                break;
            }

            for (i = 0x6F; i >= 0; i--)
                buf[0x40 + i] = buf[0x2C + i] ^ D_00014E54[0x20 + i];

            if (func_00004558(buf, buf + 0x40, 1) != 0) {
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
            reboot_memcpy(buf, D_00014D04, 0x150);
            *newsize = 0;
        }
    }
cleanup:
    reboot_memset(D_00014E54, 0, 0x90);
    return ret;
}
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/reboot_003580", func_00004558);

extern void *D_00017150;

s32 func_00004670(u32 *req, s32 arg1) {
    s32 ret = -1;

    req[0] = 5;
    req[3] = 0x42;
    req[4] = arg1;
    req[1] = 0;
    req[2] = 0;
    D_00017150 = req;
    if (func_00004558(req, req, 7) == 0) {
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/reboot_003580", func_000046C0);

INCLUDE_ASM("nonmatchings/reboot_003580", func_0000477C);

INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014E18);

INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014EA8);

INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014EAC);
#endif
