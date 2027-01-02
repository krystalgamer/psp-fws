/* cflags[150,151]: -O2 -frename-registers -mno-split-addresses */
/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
/* cflags[100]: -O2 -mno-split-addresses */
/* cflags: -O1 */
#include "common.h"
#include "k1.h"
#include "reboot_decls.h"

s32 func_00001CB4(void) {
    return D_00016DEC;
}

s32 func_00001CC0(s32 arg0) {
    D_00016DEC = arg0;
    return arg0;
}

s32 func_00001CD0(u32 arg0, s32 arg1) {
    D_00017140 = arg0;
    D_00017144 = arg1;
    return 0;
}

#if FW_VERSION == 100
s32 func_00001CE8(u32 bit) {
    if (bit < 32) {
        return (D_00017140 >> bit) & 1;
    }
    return 0x80020001;
}
#else
s32 func_00001CE8(u32 arg0) {
    s32 var_a0;

    var_a0 = 0x80020001;
    if (arg0 < 0x20U) {
        var_a0 = ((u32) D_00017140 >> arg0) & 1;
    }
    return var_a0;
}
#endif

s32 func_00001D14(void) {
    return D_00017140;
}

#if FW_VERSION == 100
s32 func_00001D20(u32 bit) {
    if (bit < 32) {
        return D_00017140 |= 1 << bit;
    }
    return 0x80020001;
}
#else
void func_00001D20(s32 arg0) {
    func_00001D80(arg0, 1);
}

void func_00001D3C(s32 arg0) {
    func_00001D80(arg0, 0);
}
#endif

s32 func_00001D58(void) {
    return D_00017144;
}

s32 func_00001D64(s32 arg0) {
    D_00017148 = arg0;
    return 0;
}

s32 func_00001D74(void) {
    return D_00017148;
}

#if FW_VERSION >= 150
s32 func_00001D80(u32 bit, s32 *set) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (bit >= 0x20) {
        return 0x80020001;
    }
    if (k1IsUserMode() && bit != 10) {
        setK1(oldK1);
        return 0x80020001;
    }
    if (set != NULL) {
        D_00017140 |= 1 << bit;
    } else {
        D_00017140 &= ~(1 << bit);
    }
    if (k1IsUserMode()) {
        ret = D_00017140 & 0xF0FF04FF;
    } else {
        ret = D_00017140;
    }
    setK1(oldK1);
    return ret;
}

static inline void utilsAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}

/* whole 64 byte lines? */
static inline s32 isBlock64(void *p, u32 size) {
    s32 ret = 0;

    if (((u32)p & 0x3F) == 0)
        ret = (size & 0x3F) == 0;
    return ret;
}

/* fills whole 64 byte lines without reading them from memory first.
   The line is one asm statement here and in the copies below: `cache 0x18` has no C form, and in the binary the
   accesses after it are never scheduled into or around the loop code (the copies also always go through $t0). */
static inline void fillBlock64(void *dst, u32 c, u32 size) {
    u32 *p;
    u32 *end = (u32 *)((u8 *)dst + size);

    utilsAssert(isBlock64(dst, size), "../sysmem/sysmem_utils.c", "sceKernelFillBlock64", 0x96);
    for (p = dst; p < end; p += 16) {
        __asm__ volatile(
            "cache 0x18, 0(%0)\n\t"
            "sw %1, 0(%0)\n\t"
            "sw %1, 4(%0)\n\t"
            "sw %1, 8(%0)\n\t"
            "sw %1, 12(%0)\n\t"
            "sw %1, 16(%0)\n\t"
            "sw %1, 20(%0)\n\t"
            "sw %1, 24(%0)\n\t"
            "sw %1, 28(%0)\n\t"
            "sw %1, 32(%0)\n\t"
            "sw %1, 36(%0)\n\t"
            "sw %1, 40(%0)\n\t"
            "sw %1, 44(%0)\n\t"
            "sw %1, 48(%0)\n\t"
            "sw %1, 52(%0)\n\t"
            "sw %1, 56(%0)\n\t"
            "sw %1, 60(%0)"
            : : "r"(p), "r"(c) : "memory");
    }
}

static inline void *fillBytes(void *dst, s32 c, u32 n) {
    if (dst != NULL) {
        u8 *p = dst;
        u8 v = c;
        u32 i = n;

        while (i != 0) {
            i--;
            *p++ = v;
        }
    }
    return dst;
}

/* segments 2, 3 and 5 (0x40000000 - 0x7FFFFFFF, 0xA0000000) are not cached */
static inline s32 isUncached(const void *p) {
    return (0x2C >> __builtin_allegrex_ext((u32)p, 29, 3)) & 1;
}

void *sceKernelMemset(void *dst, s32 c, u32 size) {
    u32 head = 0;
    u32 tail;
    u8 *end;

    if (isUncached(dst)) {
        fillBytes(dst, c, size);
        return dst;
    }
    if (((u32)dst & 0x3F) != 0)
        head = 0x40 - ((u32)dst & 0x3F);
    if (head >= size) {
        fillBytes(dst, c, size);
        return dst;
    }
    end = (u8 *)dst + size;
    tail = (u32)end & 0x3F;
    if (head != 0)
        fillBytes(dst, c, head);
    if (size != head + tail) {
        u32 v = c & 0xFF;
        fillBlock64((u8 *)dst + head, v | (v << 8) | (v << 16) | (v << 24), size - head - tail);
    }
    if (tail != 0)
        fillBytes(end - tail, c, tail);
    return dst;
}

static inline void *fillWords(void *dst, u32 c, u32 n) {
    if (dst != NULL) {
        u32 *p = dst;
        u32 i = n;

        while (i != 0) {
            i--;
            *p++ = c;
        }
    }
    return dst;
}

void *sceKernelMemset32(void *dst, u32 c, u32 size) {
    u32 head = 0;
    u32 tail;
    u32 words = size >> 2;
    u32 len = words << 2;
    u8 *end;

    if (((u32)dst & 3) != 0) {
        utilsAssert(0, "../sysmem/sysmem_utils.c", "sceKernelMemset32", 0x12B);
        return NULL;
    }
    if (isUncached(dst)) {
        fillWords(dst, c, words);
        return dst;
    }
    if (((u32)dst & 0x3F) != 0)
        head = 0x40 - ((u32)dst & 0x3F);
    if (head >= len) {
        fillWords(dst, c, words);
        return dst;
    }
    end = (u8 *)dst + len;
    tail = (u32)end & 0x3F;
    if (head != 0)
        fillWords(dst, c, head >> 2);
    if (size != head + tail) {
        fillBlock64((u8 *)dst + head, c, len - head - tail);
    }
    if (tail != 0)
        fillWords(end - tail, c, tail >> 2);
    return dst;
}

static inline void *copyBytes(void *dst, const void *src, s32 n) {
    u8 *d = dst;
    const u8 *s = src;
    s32 i = n;

    if (dst != NULL) {
        if (d >= s) {
            for (i--; i >= 0; i--)
                d[i] = s[i];
        } else {
            while (i > 0) {
                *d++ = *s++;
                i--;
            }
        }
    }
    return dst;
}

/* copies of whole 64 byte lines; the destination lines are not read first */
static inline void CopyBlock_Forward(void *dst, const void *src, u32 size) {
    u32 *d;
    const u32 *s;
    u32 *end = (u32 *)((u8 *)dst + size);

    utilsAssert(isBlock64(dst, size), "../sysmem/sysmem_utils.c", "CopyBlock_Forward", 0xE1);
    for (d = dst, s = src; d < end; d += 16, s += 16) {
        __asm__ volatile(
            "cache 0x18, 0(%0)\n\t"
            "lw $8, 0(%1)\n\tsw $8, 0(%0)\n\t"
            "lw $8, 4(%1)\n\tsw $8, 4(%0)\n\t"
            "lw $8, 8(%1)\n\tsw $8, 8(%0)\n\t"
            "lw $8, 12(%1)\n\tsw $8, 12(%0)\n\t"
            "lw $8, 16(%1)\n\tsw $8, 16(%0)\n\t"
            "lw $8, 20(%1)\n\tsw $8, 20(%0)\n\t"
            "lw $8, 24(%1)\n\tsw $8, 24(%0)\n\t"
            "lw $8, 28(%1)\n\tsw $8, 28(%0)\n\t"
            "lw $8, 32(%1)\n\tsw $8, 32(%0)\n\t"
            "lw $8, 36(%1)\n\tsw $8, 36(%0)\n\t"
            "lw $8, 40(%1)\n\tsw $8, 40(%0)\n\t"
            "lw $8, 44(%1)\n\tsw $8, 44(%0)\n\t"
            "lw $8, 48(%1)\n\tsw $8, 48(%0)\n\t"
            "lw $8, 52(%1)\n\tsw $8, 52(%0)\n\t"
            "lw $8, 56(%1)\n\tsw $8, 56(%0)\n\t"
            "lw $8, 60(%1)\n\tsw $8, 60(%0)"
            : : "r"(d), "r"(s) : "$8", "memory");
    }
}

static inline void CopyBlock_Backward(void *dst, const void *src, u32 size) {
    u32 *d;
    const u32 *s;
    u32 *end = (u32 *)((u8 *)dst + size);

    utilsAssert(isBlock64(dst, size), "../sysmem/sysmem_utils.c", "CopyBlock_Backward", 0xEE);
    for (d = end - 16, s = (const u32 *)((const u8 *)src + size) - 16; d >= (u32 *)dst; d -= 16, s -= 16) {
        __asm__ volatile(
            "cache 0x18, 0(%0)\n\t"
            "lw $8, 0(%1)\n\tsw $8, 0(%0)\n\t"
            "lw $8, 4(%1)\n\tsw $8, 4(%0)\n\t"
            "lw $8, 8(%1)\n\tsw $8, 8(%0)\n\t"
            "lw $8, 12(%1)\n\tsw $8, 12(%0)\n\t"
            "lw $8, 16(%1)\n\tsw $8, 16(%0)\n\t"
            "lw $8, 20(%1)\n\tsw $8, 20(%0)\n\t"
            "lw $8, 24(%1)\n\tsw $8, 24(%0)\n\t"
            "lw $8, 28(%1)\n\tsw $8, 28(%0)\n\t"
            "lw $8, 32(%1)\n\tsw $8, 32(%0)\n\t"
            "lw $8, 36(%1)\n\tsw $8, 36(%0)\n\t"
            "lw $8, 40(%1)\n\tsw $8, 40(%0)\n\t"
            "lw $8, 44(%1)\n\tsw $8, 44(%0)\n\t"
            "lw $8, 48(%1)\n\tsw $8, 48(%0)\n\t"
            "lw $8, 52(%1)\n\tsw $8, 52(%0)\n\t"
            "lw $8, 56(%1)\n\tsw $8, 56(%0)\n\t"
            "lw $8, 60(%1)\n\tsw $8, 60(%0)"
            : : "r"(d), "r"(s) : "$8", "memory");
    }
}

/* closer than a cache line? */
static inline s32 isNear(u32 a, u32 b) {
    s32 diff = a - b;

    return diff > -0x40 && diff < 0x40;
}

void *sceKernelMemmove(void *dst, const void *src, u32 size) {
    u32 head = 0;
    u32 tail;
    u32 d = __builtin_allegrex_ext((u32)dst, 0, 29);
    u32 s = __builtin_allegrex_ext((u32)src, 0, 29);
    u8 *end;

    if (d == s)
        return NULL;
    if (((d & 3) != 0 || (s & 3) != 0) && (d & 3) != (s & 3)) {
        copyBytes(dst, src, size);
        return dst;
    }
    if (isUncached(dst)) {
        copyBytes(dst, src, size);
        return dst;
    }
    if (isNear(d, s)) {
        copyBytes(dst, src, size);
        return dst;
    }
    if (((u32)dst & 0x3F) != 0)
        head = 0x40 - ((u32)dst & 0x3F);
    if (head >= size) {
        copyBytes(dst, src, size);
        return dst;
    }
    end = (u8 *)dst + size;
    tail = (u32)end & 0x3F;
    if (d < s) {
        if (head != 0)
            copyBytes(dst, src, head);
        if (size != head + tail)
            CopyBlock_Forward((u8 *)dst + head, (const u8 *)src + head, size - head - tail);
        if (tail != 0)
            copyBytes(end - tail, (const u8 *)src + size - tail, tail);
    } else {
        if (tail != 0)
            copyBytes(end - tail, (const u8 *)src + size - tail, tail);
        if (size != head + tail)
            CopyBlock_Backward((u8 *)dst + head, (const u8 *)src + head, size - head - tail);
        if (head != 0)
            copyBytes(dst, src, head);
    }
    return dst;
}

/* memset */
void *func_00002938(void *dst, s32 c, u32 n) {
    if (dst != NULL) {
        u8 *p;

        c = (u8)c;
        p = dst;
        while (n != 0) {
            n--;
            *p++ = c;
        }
    }
    return dst;
}

/* the same with words; N counts words */
u32 *func_00002964(u32 *dst, u32 c, u32 n) {
    if (dst != NULL) {
        u32 *p = dst;

        while (n != 0) {
            n--;
            *p++ = c;
        }
    }
    return dst;
}

void *func_0000298C(void *dst, const void *src, s32 n) {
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

void func_00002A00(u8 *arg0, u8 *arg1) {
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
#endif

#if FW_VERSION >= 150
void func_00002A28(void *dst, u32 size) {
    s32 *p = dst;
    u32 n = size >> 2;
    while (n != 0) {
        n--;
        *p++ = 0;
    }
}

void func_00002A4C(u8 *arg0, u8 *arg1, u32 arg2) {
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

s32 func_00002A90(const char *s) {
    s32 len = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

u32 func_00002AC4(const char *s, u32 max) {
    u32 i = 0;

    if (s == NULL)
        return 0;
    for (; *s++ != '\0' && i < max; i++)
        ;
    return i;
}

void *func_00002B0C(const void *s, s32 c, u32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n != 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}

void sceKernelFillBlock64(void *dst, u32 c, u32 size) {
    fillBlock64(dst, c, size);
}
#endif
