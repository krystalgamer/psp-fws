/* cflags[100]: -O2 -mno-split-addresses */
#include "common.h"
#include "rebooti_decls.h"

void bzero(void *s, u32 n) {
    memset(s, 0, n);
}

s32 func_00001D2C(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    if (look_ctype_table(arg0) & 2) {
        var_v0 = (arg0 & 0xFF) - 0x20;
    }
    return var_v0;
}

s32 func_00001D68(s32 arg0) {
    s32 var_v0;

    var_v0 = arg0;
    if (look_ctype_table(arg0) & 1) {
        var_v0 = (arg0 & 0xFF) + 0x20;
    }
    return var_v0;
}

s32 look_ctype_table(s32 c) {
    return D_00014F21[c];
}

M2C_UNK *get_ctype_table(void) {
    return &D_00014F21;
}

void *memchr(const void *s, s32 c, s32 n) {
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

void *memcpy(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;
    s32 i;

    if (dst == NULL)
        return NULL;
    if ((((u32)dst | (u32)src | n) & 3) == 0)
        return func_00002004(dst, src, n);
    d = dst;
    s = src;
    i = n;
    while (i > 0) {
        i--;
        *d++ = *s++;
    }
    return dst;
}

void *memset(void *p, s32 c, s32 n) {
    u8 *d;
    u8 ch;
    s32 i;

    if (p != NULL) {
        if (c == 0 && (((u32)p | n) & 3) == 0)
            return func_00002080(p, c, n);
        d = p;
        ch = c;
        i = n;
        while (i > 0) {
            i--;
            *d++ = ch;
        }
    }
    return p;
}

void *memmove(void *dst, const void *src, s32 n) {
    u8 *d = dst;
    const u8 *s = src;

    if (dst == NULL) {
        return NULL;
    }
    if (d >= s) {
        while (--n >= 0) {
            d[n] = s[n];
        }
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

s32 memcmp(const void *a, const void *b, s32 n) {
    const u8 *p = a;
    const u8 *q = b;
    while (n > 0) {
        if (*p != *q) {
            return (*p < *q) ? -1 : 1;
        }
        p++;
        q++;
        n--;
    }
    return 0;
}

s32 func_00001F84(const char *a, const char *b) {
    if (a == NULL || b == NULL) {
        if (a == b)
            return 0;
        return (a == NULL) ? -1 : 1;
    }
    while (*a == *b++) {
        if (*a++ == 0)
            return 0;
    }
    return *a - *(b - 1);
}

INCLUDE_ASM("nonmatchings/rebooti_001D0C", func_00002004);

INCLUDE_ASM("nonmatchings/rebooti_001D0C", func_00002080);

s32 strlen(const char *s) {
    s32 len = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

char *strchr(const char *s, s32 c) {
    char ch = c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == ch) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}

s32 func_00002144(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}

char *func_000021DC(char *dst, const char *src, s32 n) {
    char *d = dst;
    s32 i;

    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == '\0') {
            for (i++; i < n; i++)
                *d++ = '\0';
            return dst;
        }
    }
    return dst;
}

char *func_00002258(const char *s, char c) {
    const char *p = s;

    if (s == NULL)
        return NULL;
    while (*p++ != '\0')
        ;
    p--;
    do {
        if (*p == c)
            return (char *)p;
    } while (s < p--);
    return NULL;
}

INCLUDE_ASM("nonmatchings/rebooti_001D0C", prnt);

void sprintf_putc(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

s32 sprintf(char *buf, const char *fmt, ...) {
    __builtin_va_list ap;
    char *p = buf;

    __builtin_va_start(ap, fmt);
    return prnt(sprintf_putc, &p, fmt, ap);
}

s32 vsprintf(char *buf, const char *fmt, void *ap) {
    char *p = buf;
    return prnt(sprintf_putc, &p, fmt, ap);
}

INCLUDE_ASM("nonmatchings/rebooti_001D0C", func_00002A58);

INCLUDE_ASM("nonmatchings/rebooti_001D0C", func_00002A9C);

INCLUDE_RODATA("nonmatchings/rebooti_001D0C", D_00012D08);

INCLUDE_RODATA("nonmatchings/rebooti_001D0C", D_00012D10);
