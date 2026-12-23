/* cflags: -O2 */
/* lang: c++ */
/* compiler[100]: 1.3.1 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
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

extern "C" u16 func_000C154C(u16 c);

extern "C" int func_000F1A7C(const unsigned short *a, const unsigned short *b) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        return -na | 1;
    }
    while (func_000C154C(*a) == func_000C154C(*b++)) {
        if (*a++ == 0) return 0;
    }
    return func_000C154C(a[0]) - func_000C154C(b[-1]);
}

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

extern "C" int func_000F1D00(const unsigned short *a, const unsigned short *b, int n) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        return -na | 1;
    }
    while (--n >= 0 && func_000C154C(*a) == func_000C154C(*b++)) {
        if (*a++ == 0) return 0;
    }
    return n < 0 ? 0 : func_000C154C(a[0]) - func_000C154C(b[-1]);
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

extern "C" u16 *func_000C1C1C(u16 *s1, const u16 *s2, u16 **lasts) {
    u16 *s;
    const u16 *d;
    u16 *t;
    int mark;
    u16 c;

    s = s1;
    if (s == 0) {
        s = *lasts;
        if (s == 0) {
            return 0;
        }
    }
    while ((c = *s++) != 0) {
        mark = 0;
        for (d = s2; *d != 0; d++) {
            if (*d == c) {
                mark = 1;
                break;
            }
        }
        if (!mark) {
            break;
        }
    }
    if (c == 0) {
        *lasts = 0;
        return 0;
    }
    t = s - 1;
    while ((c = *s++) != 0) {
        for (d = s2; *d != 0; d++) {
            if (*d == c) {
                s[-1] = 0;
                *lasts = s;
                return t;
            }
        }
    }
    *lasts = 0;
    return t;
}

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

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C1EE0);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C204C);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C2074);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C20F0);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C2150);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_000DF7D4);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_0010C960);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_000DF9C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_000DF9C4);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_000DF9C8);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_000DF9CC);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_000DF9D0);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_000DF9F4);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C2AFC);

INCLUDE_RODATA("nonmatchings/pafmini_100_wcschr_tail", D_0010CD84);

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
