/* cflags: -O2 */
/* cflags[100,150,151,152]: -O2 */
/* lang: c++ */
/* compiler[100,150]: 1.3.1 */
/* compiler[151,152]: 1.6.1 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
extern "C" unsigned short *sce_paf_private_wcschr(const unsigned short *s, unsigned short c) {
    if (s == 0) return 0;
    do {
        if (*s == c) return (unsigned short *)s;
    } while (*s++ != 0);
    return 0;
}

extern "C" int sce_paf_private_wcscmp(const unsigned short *a, const unsigned short *b);
#endif

#if FW_VERSION < 201
extern "C" int sce_paf_private_wcscmp(const unsigned short *a, const unsigned short *b) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        #if FW_VERSION >= 151
        return !a ? -1 : 1;
#else
        return -na | 1;
#endif
    }
    while (*a == *b++) {
        if (*a++ == 0) return 0;
    }
    return a[0] - b[-1];
}
#endif

#if FW_VERSION < 201
extern "C" u16 func_000C154C(u16 c);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 151
extern "C" int func_000DCB74(const unsigned short *a, const unsigned short *b) {
#else
extern "C" int func_000F1A7C(const unsigned short *a, const unsigned short *b) {
#endif
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        #if FW_VERSION >= 151
        return !a ? -1 : 1;
#else
        return -na | 1;
#endif
    }
    while (func_000C154C(*a) == func_000C154C(*b++)) {
        if (*a++ == 0) return 0;
    }
    return func_000C154C(a[0]) - func_000C154C(b[-1]);
}
#endif

#if FW_VERSION < 201
extern "C" unsigned short *sce_paf_private_wcscpy(unsigned short *d, const unsigned short *s);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201



#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
extern "C" int sce_paf_private_wcsncmp(const unsigned short *a, const unsigned short *b, int n) {
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        #if FW_VERSION >= 151
        return !a ? -1 : 1;
#else
        return -na | 1;
#endif
    }
    while (--n >= 0 && *a == *b++) {
        if (*a++ == 0) return 0;
    }
    return n < 0 ? 0 : a[0] - b[-1];
}

#if FW_VERSION >= 151
extern "C" int func_000DCE00(const unsigned short *a, const unsigned short *b, int n) {
#else
extern "C" int func_000F1D00(const unsigned short *a, const unsigned short *b, int n) {
#endif
    int na = a == 0;
    int nb = b == 0;
    if (na | nb) {
        if (a == b) return 0;
        #if FW_VERSION >= 151
        return !a ? -1 : 1;
#else
        return -na | 1;
#endif
    }
    while (--n >= 0 && func_000C154C(*a) == func_000C154C(*b++)) {
        if (*a++ == 0) return 0;
    }
    return n < 0 ? 0 : func_000C154C(a[0]) - func_000C154C(b[-1]);
}
#endif

#if FW_VERSION < 201
extern "C" unsigned short *sce_paf_private_wcsncpy(unsigned short *d, const unsigned short *s, int n);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201



#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
extern "C" int func_000C1B48(const u16 *s, const u16 *set);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201

#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201



#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", sce_paf_private_setjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C1EE0);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", sce_paf_private_longjmp);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C204C);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C2074);

INCLUDE_ASM("nonmatchings/pafmini_100_wcschr_tail", func_000C20F0);
#endif
