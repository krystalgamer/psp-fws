/* lang: c++ */
/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C056C);

void sce_paf_private_qsort(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((((arg0 == 0) | (arg3 == 0)) != 0) || (((arg1 == 0) | (arg2 == 0)) != 0)) {

    } else {
        func_000C056C(arg0, arg2, arg3, 0, arg1 - 1);
    }
}

extern "C" void *sce_paf_private_bsearch(const void *key, const void *base, int n, int size, int (*cmp)(const void *, const void *));
extern "C" void *sce_paf_private_bsearch(const void *key, const void *base, int n, int size, int (*cmp)(const void *, const void *)) {
    const char *p;
    int lo, hi, mid, r;
    if (base == 0 || cmp == 0) {
    } else if (n == 0 || size == 0) {
        p = 0;
        return (void *)p;
    } else {
        hi = n - 1;
        p = 0;
        if (hi >= 0) {
            lo = 0;
            do {
                mid = (hi + lo) / 2;
                p = (const char *)base + mid * size;
                r = cmp(p, key);
                if (r == 0) return (void *)p;
                if (r > 0) hi = mid - 1;
                else lo = mid + 1;
            } while (lo <= hi);
        }
    }
    p = 0;
    return (void *)p;
}

extern "C" int func_000C08A8(char c);

int func_000C08A8(char c)
{
    if (sce_paf_private_look_ctype_table(c) & 4)
        return c - '0';
    if (!(sce_paf_private_look_ctype_table(c) & 3))
        return 9999999;
    return sce_paf_private_tolower(c) - 0x57;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strcat);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strcasecmp);

extern "C" char *sce_paf_private_strcpy(char *d, const char *s);
extern "C" char *sce_paf_private_strcpy(char *d, const char *s) {
    char *p = d;
    if (d == 0 || s == 0) return 0;
    while ((*p++ = *s++) != 0) ;
    return d;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C0BD8);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1248);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1388);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strstr);

extern "C" char *sce_paf_private_strtok_r(char *, const char *, char **);
extern char *D_0012B220;
extern "C" char *func_000F14F8(char *s, const char *delim) {
    return sce_paf_private_strtok_r(s, delim, &D_0012B220);
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strtok_r);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_strtol);

extern "C" char *func_000F1778(char *s, s32 *out) {
    char *e;
    *out = sce_paf_private_strtol((s32) s, (s32) &e, 10);
    return e;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F17AC);

extern "C" u16 func_000C154C(u16 c) {
    if (c < 0x80) {
        return sce_paf_private_tolower((s8) c);
    }
    return c;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1924);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1A7C);

extern "C" unsigned short *sce_paf_private_wcscpy(unsigned short *d, const unsigned short *s);
extern "C" unsigned short *sce_paf_private_wcscpy(unsigned short *d, const unsigned short *s) {
    unsigned short *p = d;
    if (d == 0 || s == 0) return 0;
    while ((*p++ = *s++) != 0) ;
    return d;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C17BC);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1D00);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1AA8);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1B48);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F1F50);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1C1C);

struct WBuf { s32 cap; s32 len; u16 *p; };
extern "C" void func_000C1CF0(WBuf *o, s32 c) {
    if (c <= 0xFFFF && o->len < o->cap) {
        o->len++;
        *o->p++ = c;
        return;
    }
    *o->p = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_swprintf);

#if FW_VERSION == 100
extern "C" void func_000C1D84_s92(int a, int b) __asm__("func_000C1D84");
extern "C" void func_000C1D84_s92(int a, int b) {
    int s[3];
    s[0] = b - 1;
    s[1] = 0;
    s[2] = a;
    func_000C2AFC((void *)func_000C1CF0, s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1D84);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C1EE0);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C204C);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C2074);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C20F0);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C2150);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF7D4);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_0010C960);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9C4);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9C8);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9CC);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9D0);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_000DF9F4);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C2AFC);

INCLUDE_RODATA("nonmatchings/pafmini_100_0C056C", D_0010CD84);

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

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F36F8);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C33BC);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000F37AC);

INCLUDE_ASM("nonmatchings/pafmini_100_0C056C", func_000C34F0);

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
