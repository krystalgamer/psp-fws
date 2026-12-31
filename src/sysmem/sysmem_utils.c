/* 1.5x object: sysmem_utils.c (name from its __FILE__ literal); boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

INCLUDE_ASM("nonmatchings/sysmem_utils", sceKernelMemset);

INCLUDE_RODATA("nonmatchings/sysmem_utils", D_0000E8C0);

INCLUDE_RODATA("nonmatchings/sysmem_utils", D_0000E8E0);

INCLUDE_RODATA("nonmatchings/sysmem_utils", D_0000E8F0);

INCLUDE_ASM("nonmatchings/sysmem_utils", sceKernelMemset32);

INCLUDE_ASM("nonmatchings/sysmem_utils", sceKernelMemmove);

void *func_0000541C(void *dst, s32 c, u32 n) {
    u8 *p;

    if (dst != NULL) {
        u8 v = c;

        for (p = dst; n != 0; n--)
            *p++ = v;
    }
    return dst;
}

u32 *func_00005448(u32 *dst, u32 val, u32 n) {
    u32 *p;

    if (dst != NULL) {
        for (p = dst; n != 0; n--)
            *p++ = val;
    }
    return dst;
}

void *func_00005470(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

void func_000054E4(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = *var_a1;
    if (var_v0 != 0) {
        do {
            *var_a0 = var_v0;
            var_a1 += 1;
            var_v0 = *var_a1;
            var_a0 += 1;
        } while (var_v0 != 0);
    }
    *var_a0 = 0;
}

void wmemclear(void *dst, u32 size) {
    s32 *p = dst;
    u32 n = size >> 2;
    while (n != 0) {
        n--;
        *p++ = 0;
    }
}

void uidStrncpy(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 var_a4;
    u8 *var_a0;
    u8 *var_a1;
    u8 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a3 = *var_a1;
    var_a4 = 0;
    if ((var_a3 != 0) & (arg2 != 0)) {
        do {
            *var_a0 = var_a3;
            var_a1 += 1;
            var_a4 += 1;
            var_a3 = *var_a1;
            var_a0 += 1;
        } while ((var_a3 != 0) & (var_a4 < arg2));
    }
}

int func_00005574(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

s32 uidStrnlen(const char *s, s32 max) {
    u32 n = 0;
    if (s == NULL) {
        return 0;
    }
    for (; *s++ != '\0' && n < max; n++) {
    }
    return n;
}

void *func_000055F0(const void *s, s32 c, u32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}

INCLUDE_ASM("nonmatchings/sysmem_utils", sceKernelFillBlock64);
