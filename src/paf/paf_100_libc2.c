/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_memcmp(const void *a, const void *b, s32 n) {
    const unsigned char *p = (const unsigned char *)a, *q = (const unsigned char *)b;
    for (; n > 0; n--, p++, q++) {
        int lt = *p < *q;
        if (*p != *q) return -lt | 1;
    }
    return 0;
}

extern "C" void *func_00150844(void *d, const void *s, int n);
extern "C" void *memcpy_d(void *d, const void *s, int n) __asm__("sce_paf_private_memcpy");

extern "C" void *memcpy_d(void *d, const void *s, int n)
{
    void *r = 0; if (d) { if ((((int)d | (int)s | n) & 3) == 0) return func_00150844(d, s, n); char *p = (char *)d; const char *q = (const char *)s; int i = n; while (i > 0) { i--; *p++ = *q++; } r = d; } return r;
}

extern "C" void *memmove_d(void *dst, const void *src, s32 n) __asm__("sce_paf_private_memmove");

extern "C" void *memmove_d(void *dst, const void *src, s32 n) {
    u8 *d = (u8 *)dst;
    const u8 *s = (const u8 *)src;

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

extern "C" void *func_001508C0(void *d, int c, int n);
extern "C" void *memset_d(void *d, int c, int n) __asm__("sce_paf_private_memset");

extern "C" void *memset_d(void *d, int c, int n)
{
    if (d != 0) { if (c == 0 && (((int)d | n) & 3) == 0) return func_001508C0(d, c, n); char *p = (char *)d; int i = n; unsigned char uc = c; while (i > 0) { i--; *p++ = uc; } } return d;
}

extern "C" s32 func_0010AB00(const void *a, const void *b, s32 n) {
    return sce_paf_private_memcmp(a, b, n);
}

void func_0010AB1C(const void *src, void *dst, s32 n) {
    memmove_d(dst, src, n);
}

extern "C" void *memset_d(void *d, int c, int n) __asm__("sce_paf_private_memset");
extern "C" void sce_paf_private_bzero(void *d, int n);
extern "C" void sce_paf_private_bzero(void *d, int n) { memset_d(d, 0, n); }

void func_0014E290(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

typedef __builtin_va_list va_list;
struct SnCtx { int lim; int cnt; char *p; };
extern "C" void func_0014E290(char **pp, int c);
extern "C" void func_0014E2B4(SnCtx *pp, int c);
extern "C" int func_00150920(void (*cb)(), void *ctx, const char *fmt, va_list ap);
extern "C" void func_0014E2B4(SnCtx *c, int ch)
{ if (ch < 256 && c->cnt < c->lim) { *c->p++ = ch; c->cnt++; } else *c->p = 0; }

extern "C" int sce_paf_private_sprintf(char *buf, const char *fmt, ...);
extern "C" int sce_paf_private_sprintf(char *buf, const char *fmt, ...) { va_list ap; __builtin_va_start(ap, fmt); char *p = buf; return func_00150920((void (*)())func_0014E290, &p, fmt, ap); }

extern "C" int sce_paf_private_snprintf(char *buf, int n, const char *fmt, ...);
extern "C" int sce_paf_private_snprintf(char *buf, int n, const char *fmt, ...) { va_list ap; __builtin_va_start(ap, fmt); SnCtx c; c.lim = n - 1; c.cnt = 0; c.p = buf; return func_00150920((void (*)())func_0014E2B4, &c, fmt, ap); }

extern "C" int sce_paf_private_vsprintf(char *buf, const char *fmt, va_list ap);

extern "C" int sce_paf_private_vsprintf(char *buf, const char *fmt, va_list ap)
{
    char *p = buf; return func_00150920((void (*)())func_0014E290, &p, fmt, ap);
}

extern "C" int func_0010AC9C(char *buf, int n, const char *fmt, va_list ap);
extern "C" int func_0010AC9C(char *buf, int n, const char *fmt, va_list ap) { SnCtx c; c.lim = n - 1; c.cnt = 0; c.p = buf; return func_00150920((void (*)())func_0014E2B4, &c, fmt, ap); }

void func_0014E438(void) {
    sce_paf_private_memset(&D_001AF50C, 0, 0x2020);
}

INCLUDE_ASM("nonmatchings/paf_100_libc2", sce_paf_private_fopen);

INCLUDE_ASM("nonmatchings/paf_100_libc2", func_0010AF3C);

s32 func_0010AF44(void) {
    return 0;
}
#endif
