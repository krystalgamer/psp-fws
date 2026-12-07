/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" int sce_paf_private_memcmp(const void *a, const void *b, int n) {
    const unsigned char *p = (const unsigned char *)a, *q = (const unsigned char *)b;
    for (; n > 0; n--, p++, q++) {
        int lt = *p < *q;
        if (*p != *q) return -lt | 1;
    }
    return 0;
}

extern "C" void *memcpy_d(void *d, const void *s, int n) __asm__("sce_paf_private_memcpy");

extern "C" void *memcpy_d(void *d, const void *s, int n)
{
    void *r = 0; if (d) { if ((((int)d | (int)s | n) & 3) == 0) return func_000C2074(d, s, n); char *p = (char *)d; const char *q = (const char *)s; int i = n; while (i > 0) { i--; *p++ = *q++; } r = d; } return r;
}

void *sce_paf_private_memmove(void *dst, const void *src, s32 n) {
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

extern "C" void *memset_d(void *d, int c, int n) __asm__("sce_paf_private_memset");

extern "C" void *memset_d(void *d, int c, int n)
{
    if (d != 0) { if (c == 0 && (((int)d | n) & 3) == 0) return func_000C20F0(d, c, n); char *p = (char *)d; int i = n; unsigned char uc = c; while (i > 0) { i--; *p++ = uc; } } return d;
}

int func_000F0050(const void *a, const void *b, s32 n) {
    return sce_paf_private_memcmp(a, b, n);
}

void func_000F006C(const void *src, void *dst, s32 n) {
    sce_paf_private_memmove(dst, src, n);
}

extern "C" void sce_paf_private_bzero(void *d, int n);
extern "C" void sce_paf_private_bzero(void *d, int n) { memset_d(d, 0, n); }

void func_000BFC0C(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

typedef __builtin_va_list va_list;
struct SnCtx { int lim; int cnt; char *p; };
extern "C" void func_000BFC30(SnCtx *pp, int c);
extern "C" int fmt_d(void (*cb)(), void *ctx, const char *fmt, va_list ap) __asm__("func_000C2150");
extern "C" void func_000BFC30(SnCtx *c, int ch)
{ if (ch < 256 && c->cnt < c->lim) { *c->p++ = ch; c->cnt++; } else *c->p = 0; }

extern "C" int sce_paf_private_sprintf(char *buf, const char *fmt, ...);
extern "C" int sce_paf_private_sprintf(char *buf, const char *fmt, ...) { va_list ap; __builtin_va_start(ap, fmt); char *p = buf; return fmt_d((void (*)())((void(*)(char * *,int))func_000BFC0C), &p, fmt, ap); }

extern "C" int sn_d(char *buf, int n, const char *fmt, ...) __asm__("sce_paf_private_snprintf");
extern "C" int sn_d(char *buf, int n, const char *fmt, ...) { va_list ap; __builtin_va_start(ap, fmt); SnCtx c; c.lim = n - 1; c.cnt = 0; c.p = buf; return fmt_d((void (*)())func_000BFC30, &c, fmt, ap); }

extern "C" int sce_paf_private_vsprintf(char *buf, const char *fmt, va_list ap);

extern "C" int sce_paf_private_vsprintf(char *buf, const char *fmt, va_list ap)
{
    char *p = buf; return fmt_d((void (*)())((void(*)(char * *,int))func_000BFC0C), &p, fmt, ap);
}

extern "C" int func_000F01EC(char *buf, int n, const char *fmt, va_list ap);
extern "C" int func_000F01EC(char *buf, int n, const char *fmt, va_list ap) { SnCtx c; c.lim = n - 1; c.cnt = 0; c.p = buf; return fmt_d((void (*)())func_000BFC30, &c, fmt, ap); }

void func_000BFDB4(void) {
    sce_paf_private_memset(&D_000E984C, 0, 0x2020);
}

INCLUDE_ASM("nonmatchings/pafmini_100_libc2", sce_paf_private_fopen);

s32 func_000F048C(void) {
    return 0;
}

M2C_UNK func_000C001C(s32 arg0) {
    return 0;
}
#endif
