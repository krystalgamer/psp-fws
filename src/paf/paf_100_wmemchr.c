/* cflags: -O2 */
/* cflags[100,151,152,150]: -O2 */
/* lang: c++ */
/* compiler[100,150]: 1.3.1 */
/* compiler[151,152]: 1.6.1 */
#include "common.h"
#include "paf_decls.h"

/* the rest of the wide string functions, behind the two printf objects */

#if FW_VERSION < 200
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
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 151
extern "C" int func_000F9440(const unsigned short *p, const unsigned short *q, int n) {
#else
extern "C" int func_0010E1A8(const unsigned short *p, const unsigned short *q, int n) {
#endif
    for (; n > 0; n--, p++, q++) {
#if FW_VERSION >= 151
        if (*p != *q) return (*p < *q) ? -1 : 1;
#else
        int lt = *p < *q;
        if (*p != *q) return -lt | 1;
#endif
    }
    return 0;
}
#endif

#if FW_VERSION < 200
extern "C" void *func_00150844(void *d, const void *s, int n);
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION < 200
extern "C" u16 *func_0010E25C(u16 *d, const u16 *s, int n);
#endif

#if FW_VERSION < 200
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

struct Obj_16B154 {
    Obj_16B154();
    ~Obj_16B154();
};
#endif

#if FW_VERSION == 100
Obj_16B154::Obj_16B154() {
}

Obj_16B154::~Obj_16B154() {
}

void func_0010E35C(s32 arg0) {

}

s32 func_0010E364(void) {
    return -1;
}
#endif

#if FW_VERSION == 100
Obj_16B154 D_0016B154;
#endif
