/* cflags: -O2 */
/* lang: c++ */
/* compiler[100]: 1.3.1 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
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

extern "C" int strcmp_d(const char *a, const char *b) __asm__("sce_paf_private_strcmp");

extern "C" int strcmp_d(const char *a, const char *b) {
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

extern "C" char *sce_paf_private_strcpy(char *d, const char *s);

extern "C" char *sce_paf_private_strcpy(char *d, const char *s) {
    char *p = d;
    if (d == 0 || s == 0) return 0;
    while ((*p++ = *s++) != 0) ;
    return d;
}

extern "C" int func_0014F3A8(const char *s, const char *set);
extern "C" int func_0014F3A8(const char *s, const char *set) {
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

char *func_0010BB4C(const char *s, int c) {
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

char *func_0014F444(const char *s, char c) {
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

extern "C" int strlen_d(const char *s) __asm__("sce_paf_private_strlen");

extern "C" int strlen_d(const char *s) {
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

extern "C" int func_0010BCF8(const char *a, const char *b, int n) {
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

extern "C" char *strncpy_d(char *d, const char *s, int n) __asm__("sce_paf_private_strncpy");

extern "C" char *strncpy_d(char *d, const char *s, int n) {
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

extern "C" char *func_0010BE38(const char *s, const char *set);
extern "C" char *func_0010BE38(const char *s, const char *set) {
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

u32 func_0014F7AC(const char *s, const char *set) {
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
extern char *D_0016B150;

extern "C" char *func_0010BFA8(char *s, const char *delim) {
    return sce_paf_private_strtok_r(s, delim, &D_0016B150);
}

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", sce_paf_private_strtok_r);

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", sce_paf_private_strtol);

extern "C" char *func_0010C228(char *s, s32 *out) {
    char *e;
    *out = sce_paf_private_strtol((s32) s, (s32) &e, 10);
    return e;
}

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_0010C25C);

extern "C" u16 func_0014FD1C(u16 c) {
    if (c < 0x80) {
        return sce_paf_private_tolower((s8) c);
    }
    return c;
}

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_0010C3D4);

extern "C" unsigned short *sce_paf_private_wcschr(const unsigned short *s, unsigned short c);

extern "C" unsigned short *sce_paf_private_wcschr(const unsigned short *s, unsigned short c) {
    if (s == 0) return 0;
    do {
        if (*s == c) return (unsigned short *)s;
    } while (*s++ != 0);
    return 0;
}

extern "C" int sce_paf_private_wcscmp(const unsigned short *a, const unsigned short *b);

extern "C" int sce_paf_private_wcscmp(const unsigned short *a, const unsigned short *b) {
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

extern "C" int func_0010C52C(const unsigned short *a, const unsigned short *b) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        return -na | 1;
    }
    while (func_0014FD1C(*a) == func_0014FD1C(*b++)) {
        if (*a++ == 0) return 0;
    }
    return func_0014FD1C(a[0]) - func_0014FD1C(b[-1]);
}

extern "C" unsigned short *sce_paf_private_wcscpy(unsigned short *d, const unsigned short *s);

extern "C" unsigned short *sce_paf_private_wcscpy(unsigned short *d, const unsigned short *s) {
    unsigned short *p = d;
    if (d == 0 || s == 0) return 0;
    while ((*p++ = *s++) != 0) ;
    return d;
}

extern "C" int func_0014FF8C(const u16 *s, const u16 *set);
extern "C" int func_0014FF8C(const u16 *s, const u16 *set) {
    const u16 *p = s;
    const u16 *q;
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

extern "C" int sce_paf_private_wcslen(const unsigned short *s);

extern "C" int sce_paf_private_wcslen(const unsigned short *s) {
    int n = 0;
    if (s == 0) return 0;
    while (*s++) n++;
    return n;
}

extern "C" unsigned short *func_00150030(unsigned short *d, const unsigned short *s, int n);

extern "C" unsigned short *func_00150030(unsigned short *d, const unsigned short *s, int n) {
    int nb = s == 0;
    int na = d == 0;
    unsigned short *p = d;
    unsigned short *r = 0;
    const unsigned short *q = s;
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

extern "C" int sce_paf_private_wcsncmp(const unsigned short *a, const unsigned short *b, int n);

extern "C" int sce_paf_private_wcsncmp(const unsigned short *a, const unsigned short *b, int n) {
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

extern "C" int func_0010C7B0(const unsigned short *a, const unsigned short *b, int n) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        return -na | 1;
    }
    while (--n >= 0 && func_0014FD1C(*a) == func_0014FD1C(*b++)) {
        if (*a++ == 0) return 0;
    }
    return n < 0 ? 0 : func_0014FD1C(a[0]) - func_0014FD1C(b[-1]);
}

extern "C" unsigned short *sce_paf_private_wcsncpy(unsigned short *d, const unsigned short *s, int n);

extern "C" unsigned short *sce_paf_private_wcsncpy(unsigned short *d, const unsigned short *s, int n) {
    unsigned short *p = d;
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

extern "C" u16 *func_00150278(const u16 *s, const u16 *set);
extern "C" u16 *func_00150278(const u16 *s, const u16 *set) {
    const u16 *q;
    const u16 *p = s;
    while (*p != 0) {
        q = set;
        while (*q != 0) {
            if (*q == *p) return (u16 *) p;
            q++;
        }
        p++;
    }
    return 0;
}

extern "C" unsigned short *sce_paf_private_wcsrchr(const unsigned short *s, unsigned short c);

extern "C" unsigned short *sce_paf_private_wcsrchr(const unsigned short *s, unsigned short c) {
    const unsigned short *p = s;
    const unsigned short *q;
    if (s == 0) return 0;
    while (*p++ != 0) ;
    p--;
    do {
        q = p--;
        if (*q == c) return (unsigned short *)q;
    } while (s < q);
    return 0;
}

extern "C" int func_00150318(const u16 *s, const u16 *set);
extern "C" int func_00150318(const u16 *s, const u16 *set) {
    const u16 *p = s;
    const u16 *q;
    while (*p != 0) {
        q = set;
        while (*q != 0) {
            if (*q == *p) break;
            q++;
        }
        if (*q == 0) break;
        p++;
    }
    return p - s;
}

extern "C" u16 *func_0010CA00(const u16 *h, const u16 *n) {
    if (*n == 0) return (u16 *) h;
    for (; *h != 0; h++) {
        const u16 *a = h;
        const u16 *b = n;
        for (;;) {
            u16 c = *b;
            if (c == 0) return (u16 *) h;
            u16 v = *a++;
            if (v == 0) return 0;
            b++;
            if (v != c) break;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_001503EC);

struct WBuf { s32 cap; s32 len; u16 *p; };

extern "C" void func_001504C0(WBuf *o, s32 c) {
    if (c <= 0xFFFF && o->len < o->cap) {
        o->len++;
        *o->p++ = c;
        return;
    }
    *o->p = 0;
}

extern "C" s32 func_001512CC(void *, void *, const u16 *, __builtin_va_list);

extern "C" s32 sce_paf_private_swprintf(u16 *buf, int n, const u16 *fmt, ...) {
    int s[3];
    __builtin_va_list ap;
    __builtin_va_start(ap, fmt);
    s[0] = n - 1;
    s[1] = 0;
    s[2] = (int)buf;
    return func_001512CC((void *)func_001504C0, s, fmt, ap);
}

extern "C" void func_00150554(int a, int b, const u16 *fmt, __builtin_va_list ap) {
    int s[3];
    s[0] = b - 1;
    s[1] = 0;
    s[2] = a;
    func_001512CC((void *)func_001504C0, s, fmt, ap);
}

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_001506B0);

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_0015081C);

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_00150844);

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_001508C0);

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_00150920);

INCLUDE_RODATA("nonmatchings/paf_100_strchr_tail", D_001A1A2C);

INCLUDE_RODATA("nonmatchings/paf_100_strchr_tail", D_00136060);

INCLUDE_RODATA("nonmatchings/paf_100_strchr_tail", D_001A1C18);

INCLUDE_RODATA("nonmatchings/paf_100_strchr_tail", D_001A1C1C);

INCLUDE_RODATA("nonmatchings/paf_100_strchr_tail", D_001A1C20);

INCLUDE_RODATA("nonmatchings/paf_100_strchr_tail", D_001A1C24);

INCLUDE_RODATA("nonmatchings/paf_100_strchr_tail", D_001A1C28);

INCLUDE_RODATA("nonmatchings/paf_100_strchr_tail", D_001A1C4C);

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_001512CC);

extern "C" u16 *func_00151B54(u16 *s, u16 c, s32 n) {
    u16 *r = 0;
    if (s != 0) {
        if (n > 0) {
            do {
                r = s;
                if (*s == c) return r;
                s++;
            } while (--n > 0);
            r = 0;
        }
    }
    return r;
}

extern "C" int func_0010E1A8(const unsigned short *p, const unsigned short *q, int n) {
    for (; n > 0; n--, p++, q++) {
        int lt = *p < *q;
        if (*p != *q) return -lt | 1;
    }
    return 0;
}

extern "C" void *func_00150844(void *d, const void *s, int n);

extern "C" u16 *func_00151B8C(u16 *d, const u16 *s, int n) {
    int bytes = n * 2;
    u16 *r = 0;
    if (d) {
        if ((((int)d | (int)s | bytes) & 3) == 0) return (u16 *)func_00150844(d, s, bytes);
        u16 *p = d;
        const u16 *q = s;
        int i = n;
        while (i > 0) { i--; *p++ = *q++; }
        r = d;
    }
    return r;
}

extern "C" u16 *func_0010E25C(u16 *d, const u16 *s, int n);
extern "C" u16 *func_0010E25C(u16 *d, const u16 *s, int n) {
    u16 *p = d;
    const u16 *q = s;
    if (d == 0) return 0;
    if (d >= s) {
        while (--n >= 0) {
            p[n] = q[n];
        }
    } else {
        while (n > 0) {
            *p++ = *q++;
            n--;
        }
    }
    return d;
}

extern "C" void *func_001508C0(void *d, int c, int n);
extern "C" u16 *func_00151CC0(u16 *d, u16 c, int n) {
    int bytes = n * 2;
    if (d != 0) {
        if (c == 0 && (((int)d | bytes) & 3) == 0) return (u16 *)func_001508C0(d, 0, bytes);
        u16 *p = d;
        int i = n;
        while (i > 0) { i--; *p++ = c; }
    }
    return d;
}

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_0010E33C);

void func_0010E344(s32 arg0) {

}

void func_0010E34C(void) {

}

void func_0010E354(s32 arg0) {

}

void func_0010E35C(s32 arg0) {

}

s32 func_0010E364(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/paf_100_strchr_tail", func_0010E36C);
#endif
