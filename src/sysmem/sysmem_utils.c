/* 1.5x object: sysmem_utils.c (name from its __FILE__ literal); boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

/* The helpers below are `inline`, not static: gcc inlines them into the block functions and writes their own
   copies after everything else, which is the order in the original. */

static inline void utilsAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}
#define ASSERT(ok, func, line) utilsAssert(ok, "sysmem_utils.c", func, line)

/* segments 2, 3 and 5 of the address space are not cached */
#define IS_UNCACHED(p) ((0x2C >> __builtin_allegrex_ext((u32)(p), 29, 3)) & 1)

inline void *func_0000541C(void *dst, s32 c, u32 n) {
    u8 *p;
    u8 v;
    u32 i;

    if (dst != NULL) {
        for (p = dst, v = c, i = n; i != 0; i--)
            *p++ = v;
    }
    return dst;
}

inline u32 *func_00005448(u32 *dst, u32 val, u32 n) {
    u32 *p;
    u32 i;

    if (dst != NULL) {
        for (p = dst, i = n; i != 0; i--)
            *p++ = val;
    }
    return dst;
}

inline void *func_00005470(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;
    s32 i;

    d = dst;
    s = src;
    i = n;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (i--; i >= 0; i--)
            d[i] = s[i];
    } else {
        while (i > 0) {
            *d++ = *s++;
            i--;
        }
    }
    return dst;
}

inline void func_000054E4(u8 *arg0, u8 *arg1) {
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

inline void wmemclear(void *dst, u32 size) {
    s32 *p = dst;
    u32 n = size >> 2;
    while (n != 0) {
        n--;
        *p++ = 0;
    }
}

inline void uidStrncpy(u8 *arg0, u8 *arg1, u32 arg2) {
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

inline int func_00005574(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

inline s32 uidStrnlen(const char *s, s32 max) {
    u32 n = 0;
    if (s == NULL) {
        return 0;
    }
    for (; *s++ != '\0' && n < max; n++) {
    }
    return n;
}

inline void *func_000055F0(const void *s, s32 c, u32 n) {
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

/* The cache line loops are inline asm in the original too: 0x18 creates a dirty line without reading memory, the
   16 loads and stores are not scheduled, the copy always goes through $t0 and the branch slot after them is empty. */
inline void sceKernelFillBlock64(void *dst, u32 val, u32 size) {
    u8 *end = (u8 *)dst + size;
    u8 *p;

    ASSERT(((u32)dst & 0x3F) == 0 && (size & 0x3F) == 0, "sceKernelFillBlock64", 150);
    for (p = dst; p < end; p += 64) {
        __asm__ volatile(
            "cache 0x18, 0(%0)\n"
            "sw %1, 0(%0)\n\tsw %1, 4(%0)\n\tsw %1, 8(%0)\n\tsw %1, 12(%0)\n"
            "sw %1, 16(%0)\n\tsw %1, 20(%0)\n\tsw %1, 24(%0)\n\tsw %1, 28(%0)\n"
            "sw %1, 32(%0)\n\tsw %1, 36(%0)\n\tsw %1, 40(%0)\n\tsw %1, 44(%0)\n"
            "sw %1, 48(%0)\n\tsw %1, 52(%0)\n\tsw %1, 56(%0)\n\tsw %1, 60(%0)\n"
            : : "r"(p), "r"(val));
    }
}

#define COPY_BLOCK(d, s) \
    __asm__ volatile( \
        "cache 0x18, 0(%0)\n" \
        "lw $8, 0(%1)\n\tsw $8, 0(%0)\n\tlw $8, 4(%1)\n\tsw $8, 4(%0)\n" \
        "lw $8, 8(%1)\n\tsw $8, 8(%0)\n\tlw $8, 12(%1)\n\tsw $8, 12(%0)\n" \
        "lw $8, 16(%1)\n\tsw $8, 16(%0)\n\tlw $8, 20(%1)\n\tsw $8, 20(%0)\n" \
        "lw $8, 24(%1)\n\tsw $8, 24(%0)\n\tlw $8, 28(%1)\n\tsw $8, 28(%0)\n" \
        "lw $8, 32(%1)\n\tsw $8, 32(%0)\n\tlw $8, 36(%1)\n\tsw $8, 36(%0)\n" \
        "lw $8, 40(%1)\n\tsw $8, 40(%0)\n\tlw $8, 44(%1)\n\tsw $8, 44(%0)\n" \
        "lw $8, 48(%1)\n\tsw $8, 48(%0)\n\tlw $8, 52(%1)\n\tsw $8, 52(%0)\n" \
        "lw $8, 56(%1)\n\tsw $8, 56(%0)\n\tlw $8, 60(%1)\n\tsw $8, 60(%0)\n" \
        : : "r"(d), "r"(s) : "$8")

static inline void CopyBlock_Forward(void *dst, const void *src, u32 size) {
    u8 *end = (u8 *)dst + size;
    u8 *d;
    const u8 *s;

    ASSERT(((u32)dst & 0x3F) == 0 && (size & 0x3F) == 0, "CopyBlock_Forward", 225);
    for (d = dst, s = src; d < end; d += 64, s += 64) {
        COPY_BLOCK(d, s);
    }
}

static inline void CopyBlock_Backward(void *dst, const void *src, u32 size) {
    u8 *end = (u8 *)dst + size;
    u8 *d;
    const u8 *s;

    ASSERT(((u32)dst & 0x3F) == 0 && (size & 0x3F) == 0, "CopyBlock_Backward", 238);
    for (d = end - 64, s = (const u8 *)src + size - 64; d >= (u8 *)dst; d -= 64, s -= 64) {
        COPY_BLOCK(d, s);
    }
}

void *sceKernelMemset(void *dst, s32 c, u32 n) {
    u32 head = 0;
    u32 tail;
    u8 *end;

    if (IS_UNCACHED(dst)) {
        func_0000541C(dst, c, n);
        return dst;
    }
    if (((u32)dst & 0x3F) != 0) {
        head = 64 - ((u32)dst & 0x3F);
    }
    if (head >= n) {
        func_0000541C(dst, c, n);
        return dst;
    }
    end = (u8 *)dst + n;
    tail = (u32)end & 0x3F;
    if (head != 0) {
        func_0000541C(dst, c, head);
    }
    if (n != head + tail) {
        u32 b = (u8)c;
        sceKernelFillBlock64((u8 *)dst + head, b | (b << 8) | (b << 16) | (b << 24), n - head - tail);
    }
    if (tail != 0) {
        func_0000541C(end - tail, c, tail);
    }
    return dst;
}

u32 *sceKernelMemset32(u32 *dst, u32 val, u32 n) {
    u32 head = 0;
    u32 tail;
    u32 size = n / 4 * 4;
    u8 *end;

    if (((u32)dst & 3) != 0) {
        ASSERT(0, "sceKernelMemset32", 299);
        return NULL;
    }
    if (IS_UNCACHED(dst)) {
        func_00005448(dst, val, n / 4);
        return dst;
    }
    if (((u32)dst & 0x3F) != 0) {
        head = 64 - ((u32)dst & 0x3F);
    }
    if (head >= size) {
        func_00005448(dst, val, n / 4);
        return dst;
    }
    end = (u8 *)dst + size;
    tail = (u32)end & 0x3F;
    if (head != 0) {
        func_00005448(dst, val, head / 4);
    }
    if (n != head + tail) {
        sceKernelFillBlock64((u8 *)dst + head, val, size - head - tail);
    }
    if (tail != 0) {
        func_00005448((u32 *)(end - tail), val, tail / 4);
    }
    return dst;
}

void *sceKernelMemmove(void *dst, const void *src, u32 n) {
    u32 head = 0;
    u32 tail;
    u32 d = __builtin_allegrex_ext((u32)dst, 0, 29);
    u32 s = __builtin_allegrex_ext((u32)src, 0, 29);
    s32 dist;
    u8 *end;

    if (d == s) {
        return NULL;
    }
    if (((d & 3) != 0 || (s & 3) != 0) && (d & 3) != (s & 3)) {
        func_00005470(dst, src, n);
        return dst;
    }
    if (IS_UNCACHED(dst)) {
        func_00005470(dst, src, n);
        return dst;
    }
    dist = d - s;
    if (dist > -64 && dist < 64) {
        func_00005470(dst, src, n);
        return dst;
    }
    if (((u32)dst & 0x3F) != 0) {
        head = 64 - ((u32)dst & 0x3F);
    }
    if (head >= n) {
        func_00005470(dst, src, n);
        return dst;
    }
    end = (u8 *)dst + n;
    tail = (u32)end & 0x3F;
    if (d < s) {
        if (head != 0) {
            func_00005470(dst, src, head);
        }
        if (n != head + tail) {
            CopyBlock_Forward((u8 *)dst + head, (const u8 *)src + head, n - head - tail);
        }
        if (tail != 0) {
            func_00005470(end - tail, (const u8 *)src + n - tail, tail);
        }
    } else {
        if (tail != 0) {
            func_00005470(end - tail, (const u8 *)src + n - tail, tail);
        }
        if (n != head + tail) {
            CopyBlock_Backward((u8 *)dst + head, (const u8 *)src + head, n - head - tail);
        }
        if (head != 0) {
            func_00005470(dst, src, head);
        }
    }
    return dst;
}
