/* cflags: -O2 */
/* lang: c++ */
/* compiler[100]: 1.3.1 */
#include "common.h"
#include "pafmini_decls.h"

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

extern "C" int sce_paf_private_strcmp(const char *a, const char *b);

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

extern "C" char *sce_paf_private_strcpy(char *d, const char *s);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", sce_paf_private_strtok_r);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", sce_paf_private_strtol);

extern "C" char *func_000F1778(char *s, s32 *out) {
    char *e;
    *out = sce_paf_private_strtol((s32) s, (s32) &e, 10);
    return e;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000F17AC);

extern "C" u16 func_000C154C(u16 c) {
    if (c < 0x80) {
        return sce_paf_private_tolower((s8) c);
    }
    return c;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000F1924);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000F1A7C);

extern "C" unsigned short *sce_paf_private_wcscpy(unsigned short *d, const unsigned short *s);

extern "C" unsigned short *sce_paf_private_wcscpy(unsigned short *d, const unsigned short *s) {
    unsigned short *p = d;
    if (d == 0 || s == 0) return 0;
    while ((*p++ = *s++) != 0) ;
    return d;
}

extern "C" int func_000C17BC(const u16 *s, const u16 *set);
extern "C" int func_000C17BC(const u16 *s, const u16 *set) {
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

extern "C" unsigned short *func_000C1860(unsigned short *d, const unsigned short *s, int n);

extern "C" unsigned short *func_000C1860(unsigned short *d, const unsigned short *s, int n) {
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

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000F1D00);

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

extern "C" u16 *func_000C1AA8(const u16 *s, const u16 *set);
extern "C" u16 *func_000C1AA8(const u16 *s, const u16 *set) {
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

extern "C" int func_000C1B48(const u16 *s, const u16 *set);
extern "C" int func_000C1B48(const u16 *s, const u16 *set) {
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

extern "C" u16 *func_000F1F50(const u16 *h, const u16 *n) {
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

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000C1C1C);

struct WBuf { s32 cap; s32 len; u16 *p; };

extern "C" void func_000C1CF0(WBuf *o, s32 c) {
    if (c <= 0xFFFF && o->len < o->cap) {
        o->len++;
        *o->p++ = c;
        return;
    }
    *o->p = 0;
}

extern "C" s32 sce_paf_private_swprintf(u16 *buf, int n, const u16 *fmt, ...) {
    int s[3];
    __builtin_va_list ap;
    __builtin_va_start(ap, fmt);
    s[0] = n - 1;
    s[1] = 0;
    s[2] = (int)buf;
    return func_000C2AFC((void *)func_000C1CF0, s, fmt, ap);
}

extern "C" void func_000C1D84(int a, int b, const u16 *fmt, __builtin_va_list ap) {
    int s[3];
    s[0] = b - 1;
    s[1] = 0;
    s[2] = a;
    func_000C2AFC((void *)func_000C1CF0, s, fmt, ap);
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000C1EE0);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000C204C);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000C2074);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000C20F0);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000C2150);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_000DF7D4);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_0010C960);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_000DF9C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_000DF9C4);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_000DF9C8);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_000DF9CC);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_000DF9D0);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_000DF9F4);

INCLUDE_ASM("nonmatchings/pafmini_100_0C0A40", func_000C2AFC);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C0A40", D_0010CD84);

extern "C" u16 *func_000C3384(u16 *s, u16 c, s32 n) {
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

extern "C" int func_000F36F8(const unsigned short *p, const unsigned short *q, int n) {
    for (; n > 0; n--, p++, q++) {
        int lt = *p < *q;
        if (*p != *q) return -lt | 1;
    }
    return 0;
}

extern "C" u16 *func_000C33BC(u16 *d, const u16 *s, int n) {
    int bytes = n * 2;
    u16 *r = 0;
    if (d) {
        if ((((int)d | (int)s | bytes) & 3) == 0) return (u16 *)func_000C2074(d, s, bytes);
        u16 *p = d;
        const u16 *q = s;
        int i = n;
        while (i > 0) { i--; *p++ = *q++; }
        r = d;
    }
    return r;
}

extern "C" u16 *func_000F37AC(u16 *d, const u16 *s, int n);
extern "C" u16 *func_000F37AC(u16 *d, const u16 *s, int n) {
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

extern "C" u16 *func_000C34F0(u16 *d, u16 c, int n) {
    int bytes = n * 2;
    if (d != 0) {
        if (c == 0 && (((int)d | bytes) & 3) == 0) return (u16 *)func_000C20F0(d, 0, bytes);
        u16 *p = d;
        int i = n;
        while (i > 0) { i--; *p++ = c; }
    }
    return d;
}

void func_000F388C(u32 *arg0) {
    *arg0 = sceIoOpen(&D_0010CD84, 3, 0);
}

void func_000F38C4(u32 *arg0) {
    *arg0 = sceIoOpen(&D_0010CD84, 3, 0);
}

void func_000F38FC(s32 *arg0) {
    sceIoClose(*arg0);
    *arg0 = 0;
}

void func_000F3928(s32 *arg0) {
    sceIoClose(*arg0);
    *arg0 = 0;
}

extern s32 D_0012B224;

extern "C" void func_000F3954(const char *buf, s32 n) {
    if (D_0012B224 != 0) {
        sceIoWrite(D_0012B224, (void *) buf, n);
    }
}

extern "C" s32 func_000F3994(void) {
    char c;
    s32 r = -1;
    if (__builtin_expect(D_0012B224 != 0, 1)) {
        sceIoRead(D_0012B224, &c, 1);
        if (c == 0xD) c = 0xA;
        r = c;
    }
    return r;
}

extern "C" s32 func_000F39EC(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        func_000F38C4(&D_0012B224);
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        func_000F3928(&D_0012B224);
    }
}

void func_000F3A68(void) {
    func_000F39EC(1, 0xFFFF);
}

void func_000F3A88(void) {
    func_000F39EC(0, 0xFFFF);
}
#endif
