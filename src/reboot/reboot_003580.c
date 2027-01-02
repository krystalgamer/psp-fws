/* 1.00: this object was built by psp-0.10.4 (.comment); cc1 1.3.1 also emits movz/movn */
/* compiler[100]: 1.3.1 */
/* compiler[150,151]: 1.5.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "reboot_decls.h"

extern u8 D_00014D04[];
extern u8 D_00014E54[];
extern const u8 D_00014E18[];
extern const char D_00014EA8[];
#if FW_VERSION >= 150
extern const u8 D_00014EAC[];
#endif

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

#if FW_VERSION >= 150
/* is one of the two hashes of the ~PSP header (0xD4 and 0x140) in the list of revoked ones? (purpose inferred) */
s32 func_000046C0(u8 *buf, const u8 *list, u32 size) {
    s32 ret;
    u32 i;

    size /= 0x20;
    for (i = 0; i < size; i++) {
        REBOOT_MEMCMP(ret, (const char *)&list[i * 0x20], (const char *)&buf[0xD4], 0x10);
        if (ret == 0) {
            ret = 1;
            goto end;
        }
        REBOOT_MEMCMP(ret, (const char *)&list[i * 0x20 + 0x10], (const char *)&buf[0x140], 0x10);
        if (ret == 0) {
            ret = 1;
            goto end;
        }
    }
    ret = 0;
end:
    return ret;
}
#endif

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
#if FW_VERSION >= 150
        if (func_000046C0(buf, D_00014EAC, 0x100) == 1) {
            ret = -3;
            goto cleanup;
        }
#endif

        out_sz = ((u32)buf[0xB3] << 24) | ((u32)buf[0xB2] << 16) | ((u32)buf[0xB1] << 8) | buf[0xB0];
        *newsize = out_sz;
        if (size - 0x150 < out_sz) {
            ret = -2;
            goto cleanup;
        }

        reboot_memcpy(D_00014D04, buf, 0x150);
        reboot_memcpy(buf + 0x14, D_00014E18, 0x90);

        if (func_00004670((u32 *)buf, 0x90) < 0) {
            ret = -1;
            goto restore;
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
            goto restore;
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
            goto restore;
        }

        for (i = 0x6F; i >= 0; i--)
            buf[0x40 + i] = buf[0x2C + i] ^ D_00014E54[0x20 + i];

        if (func_00004558(buf, buf + 0x40, 1) != 0) {
            ret = -3;
            goto restore;
        }

        if (*newsize < 0x150) {
            u8 *p = buf + *newsize;
            u32 k;
            for (k = 0; k < 0x150 - *newsize; k++)
                p[k] = 0;
        }
        ret = 0;
        goto cleanup;
    restore:
        reboot_memcpy(buf, D_00014D04, 0x150);
        *newsize = 0;
    }
cleanup:
    reboot_memset(D_00014E54, 0, 0x90);
    return ret;
}

INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014E18);

INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014EA8);

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/reboot_003580", D_00014EAC);
#endif
