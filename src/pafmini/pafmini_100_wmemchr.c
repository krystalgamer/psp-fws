/* cflags: -O2 */
/* cflags[100,150,151,152]: -O2 */
/* lang: c++ */
/* compiler[100,150]: 1.3.1 */
/* compiler[151,152]: 1.6.1 */
#include "common.h"
#include "pafmini_decls.h"

/* the rest of the wide string functions, behind the two printf objects */

#if FW_VERSION < 151
INCLUDE_RODATA("nonmatchings/pafmini_100_wmemchr", D_0010CD84);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 151
extern "C" int func_000C33BC(const unsigned short *p, const unsigned short *q, int n) {
    for (; n > 0; n--, p++, q++) {
        if (*p != *q) {
            return (*p < *q) ? -1 : 1;
        }
    }
    return 0;
}
#else
extern "C" int func_000F36F8(const unsigned short *p, const unsigned short *q, int n) {
    for (; n > 0; n--, p++, q++) {
        int lt = *p < *q;
        if (*p != *q) {
            return -lt | 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 151
extern "C" u16 *func_000DE8A4(u16 *d, const u16 *s, int n) {
#else
extern "C" u16 *func_000C33BC(u16 *d, const u16 *s, int n) {
#endif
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
#endif

#if FW_VERSION < 201
extern "C" u16 *func_000F37AC(u16 *d, const u16 *s, int n);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201



#endif

#if FW_VERSION < 201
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
