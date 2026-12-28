/* cflags: -O2 */
/* cflags[100,150,151,152]: -O2 */
/* lang: c++ */
/* compiler[100,150,151,152]: 1.5.1 */
#include "common.h"
#define PAF_LIBC_IMPL
#include "pafmini_decls.h"

#if FW_VERSION < 201
char *sce_paf_private_strchr(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}

extern "C" int sce_paf_private_strcmp(const char *a, const char *b);
#endif

#if FW_VERSION < 151
extern "C" int sce_paf_private_strcmp(const char *a, const char *b) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        return -na | 1;
    }
    while (*a == *b++) {
        if (*a++ == 0) return 0;
    }
    return a[0] - b[-1];
}

extern "C" int sce_paf_private_strcasecmp(const char *a, const char *b) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        return -na | 1;
    }
    while (sce_paf_private_tolower(*a) == sce_paf_private_tolower(*b++)) {
        if (*a++ == 0) return 0;
    }
    return sce_paf_private_tolower(a[0]) - sce_paf_private_tolower(b[-1]);
}
#endif

#if FW_VERSION < 201
extern "C" char *sce_paf_private_strcpy(char *d, const char *s);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", sce_paf_private_strcmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", sce_paf_private_strcasecmp);
#endif

#if FW_VERSION < 201
extern "C" char *sce_paf_private_strcpy(char *d, const char *s) {
    char *p = d;
    if (d == 0 || s == 0) return 0;
    while ((*p++ = *s++) != 0) ;
    return d;
}

extern "C" int func_000C0BD8(const char *s, const char *set);

extern "C" int func_000C0BD8(const char *s, const char *set) {
    const char *p = s;
    const char *q;
    while (*p != 0) {
        q = set;
        while (*q != 0) {
            if (*q == *p) break;
            q++;
        }
        if (*q != 0) break;
        p++;
    }
    return p - s;
}

char *func_000F109C(const char *s, int c) {
    c = (char)c;
    if (s == NULL) {
        return NULL;
    }
    do {
        if (*s == c) {
            return (char *)s;
        }
    } while (*s++ != '\0');
    return NULL;
}

char *func_000C0C74(const char *s, char c) {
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

extern "C" int sce_paf_private_strlen(const char *s) {
    int n = 0;
    if (s == 0) return 0;
    while (*s++) n++;
    return n;
}

extern "C" char *sce_paf_private_strncat(char *d, const char *s, int n);

extern "C" char *sce_paf_private_strncat(char *d, const char *s, int n) {
    int nb = s == 0;
    int na = d == 0;
    char *p = d;
    char *r = 0;
    const char *q = s;
    if (!(na | nb)) {
        while (*p++ != 0) ;
        p--;
        while ((*p++ = *q++) != 0) {
            if (--n < 0) {
                p[-1] = 0;
                break;
            }
        }
        r = d;
    }
    return r;
}

extern "C" int sce_paf_private_strncmp(const char *a, const char *b, int n);
#endif

#if FW_VERSION < 151
extern "C" int sce_paf_private_strncmp(const char *a, const char *b, int n) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        return -na | 1;
    }
    while (--n >= 0 && *a == *b++) {
        if (*a++ == 0) return 0;
    }
    return n < 0 ? 0 : a[0] - b[-1];
}

extern "C" int func_000F1248(const char *a, const char *b, int n) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        return -na | 1;
    }
    while (--n >= 0 && sce_paf_private_tolower(*a) == sce_paf_private_tolower(*b++)) {
        if (*a++ == 0) return 0;
    }
    return n < 0 ? 0 : sce_paf_private_tolower(a[0]) - sce_paf_private_tolower(b[-1]);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", sce_paf_private_strncmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000DC344);
#endif

#if FW_VERSION < 201
extern "C" char *sce_paf_private_strncpy(char *d, const char *s, int n) {
    char *p = d;
    int i;
    if (d == 0 || s == 0) return 0;
    for (i = 0; i < n; i++) {
        if ((*p++ = *s++) == 0) {
            i++;
            while (i < n) { i++; *p++ = 0; }
            return d;
        }
    }
    return d;
}

extern "C" char *func_000F1388(const char *s, const char *set);

extern "C" char *func_000F1388(const char *s, const char *set) {
    const char *q;
    const char *p = s;
    while (*p != 0) {
        q = set;
        while (*q != 0) {
            if (*q == *p) return (char *) p;
            q++;
        }
        p++;
    }
    return 0;
}

char *sce_paf_private_strrchr(const char *s, char c) {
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

u32 func_000C0FDC(const char *s, const char *set) {
    const char *p = s;
    const char *q;

    for (; *p != '\0'; p++) {
        for (q = set; *q != '\0'; q++) {
            if (*q == *p)
                break;
        }
        if (*q == '\0')
            break;
    }
    return p - s;
}

extern "C" char *sce_paf_private_strstr(const char *h, const char *n) {
    if (*n == 0) return (char *) h;
    for (; *h != 0; h++) {
        const char *a = h;
        const char *b = n;
        for (;;) {
            char c = *b;
            if (c == 0) return (char *) h;
            char v = *a++;
            if (v == 0) return 0;
            b++;
            if (v != c) break;
        }
    }
    return 0;
}

extern "C" char *sce_paf_private_strtok_r(char *, const char *, char **);
extern char *D_0012B220;

extern "C" char *func_000F14F8(char *s, const char *delim) {
    return sce_paf_private_strtok_r(s, delim, &D_0012B220);
}

extern "C" char *sce_paf_private_strtok_r(char *s1, const char *s2, char **lasts)
{
    char *s;
    char *d;
    char *t;
    int mark;
    char c;

    s = s1;
    if (s == NULL) {
        s = *lasts;
        if (s == NULL)
            return NULL;
    }
    while ((c = *s++) != '\0') {
        mark = 0;
        for (d = (char *)s2; *d != '\0'; d++) {
            if (c == *d) {
                mark = 1;
                break;
            }
        }
        if (!mark)
            break;
    }
    if (c == '\0') {
        *lasts = NULL;
        return NULL;
    }
    t = s - 1;
    while ((c = *s++) != '\0') {
        for (d = (char *)s2; *d != '\0'; d++) {
            if (c == *d) {
                s[-1] = '\0';
                *lasts = s;
                return t;
            }
        }
    }
    *lasts = NULL;
    return t;
}

extern "C" s32 func_000C08A8(char);
#endif

#if FW_VERSION < 151
extern "C" s32 sce_paf_private_strtol(const char *s, char **endptr, s32 base) {
    s32 acc = 0;
    s32 sign = 1;
    if (s == 0) return 0;
    while (sce_paf_private_look_ctype_table(*s) & 8) {
        s++;
    }
    while (*s == '-') {
        sign = -sign;
        s++;
    }
    if (base < 2 || base > 36) {
        base = 0;
    }
    if (base == 0) {
        base = 10;
    }
    if (*s == '0') {
        s++;
        switch (*s) {
            case 'x':
            case 'X':
                base = 16;
                s++;
                break;
            case 'b':
            case 'B':
                base = 2;
                s++;
                break;
        }
    } else if (sce_paf_private_toupper(*s) == 'O') {
        base = 8;
        s++;
    }
    while (1) {
        s32 d = func_000C08A8(*s++);
        if (d >= base) break;
        s32 q = 0x7FFFFFFF / base;
        acc *= base;
        acc += d;
    }
    s--;
    if (endptr != 0) {
        *endptr = (char *)s;
    }
    return acc * sign;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", sce_paf_private_strtol);
#endif

#if FW_VERSION < 201
extern "C" char *func_000F1778(char *s, s32 *out) {
    char *e;
    *out = sce_paf_private_strtol(s, &e, 10);
    return e;
}
#endif

#if FW_VERSION < 151
extern "C" u32 func_000F17AC(const char *s, char **endptr, u32 base) {
    u32 acc = 0;
    if (s == 0) return 0;
    while (sce_paf_private_look_ctype_table(*s) & 8) {
        s++;
    }
    if (base < 2 || base > 36) {
        base = 0;
    }
    if (base == 0) {
        base = 10;
    }
    if (*s == '0') {
        s++;
        switch (*s) {
            case 'x':
            case 'X':
                base = 16;
                s++;
                break;
            case 'b':
            case 'B':
                base = 2;
                s++;
                break;
        }
    } else if (sce_paf_private_toupper(*s) == 'O') {
        base = 8;
        s++;
    }
    while (1) {
        u32 d = func_000C08A8(*s++);
        if (d >= base) break;
        acc *= base;
        acc += d;
    }
    s--;
    if (endptr != 0) {
        *endptr = (char *)s;
    }
    return acc;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000F17AC);
#endif

#if FW_VERSION < 201
extern "C" u16 func_000C154C(u16 c) {
    if (c < 0x80) {
        return sce_paf_private_tolower((s8) c);
    }
    return c;
}
#endif
