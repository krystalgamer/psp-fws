/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_libc2", sce_paf_private_memcmp);

extern "C" void *wcpy_d(void *d, const void *s, int n) __asm__("func_00150844");
extern "C" void *memcpy_d(void *d, const void *s, int n) __asm__("sce_paf_private_memcpy");

extern "C" void *memcpy_d(void *d, const void *s, int n)
{
    void *r = 0; if (d) { if ((((int)d | (int)s | n) & 3) == 0) return wcpy_d(d, s, n); char *p = (char *)d; const char *q = (const char *)s; int i = n; while (i > 0) { i--; *p++ = *q++; } r = d; } return r;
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

extern "C" void *wset_d(void *d, int c, int n) __asm__("func_001508C0");
extern "C" void *memset_d(void *d, int c, int n) __asm__("sce_paf_private_memset");

extern "C" void *memset_d(void *d, int c, int n)
{
    if (d != 0) { if (c == 0 && (((int)d | n) & 3) == 0) return wset_d(d, c, n); char *p = (char *)d; int i = n; unsigned char uc = c; while (i > 0) { i--; *p++ = uc; } } return d;
}

INCLUDE_ASM("nonmatchings/paf_100_libc2", func_0010AB00);

void func_0010AB1C(const void *src, void *dst, s32 n) {
    memmove_d(dst, src, n);
}

extern "C" void *memset_d(void *d, int c, int n) __asm__("sce_paf_private_memset");
extern "C" void bzero_d(void *d, int n) __asm__("sce_paf_private_bzero");
extern "C" void bzero_d(void *d, int n) { memset_d(d, 0, n); }

void func_0014E290(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

typedef __builtin_va_list va_list;
struct SnCtx { int lim; int cnt; char *p; };
extern "C" void cbs_d(char **pp, int c) __asm__("func_0014E290");
extern "C" void cbn_d(SnCtx *pp, int c) __asm__("func_0014E2B4");
extern "C" int fmt_d(void (*cb)(), void *ctx, const char *fmt, va_list ap) __asm__("func_00150920");
extern "C" void cbn_d(SnCtx *c, int ch)
{ if (ch < 256 && c->cnt < c->lim) { *c->p++ = ch; c->cnt++; } else *c->p = 0; }

extern "C" int sp_d(char *buf, const char *fmt, ...) __asm__("sce_paf_private_sprintf");
extern "C" int sp_d(char *buf, const char *fmt, ...) { va_list ap; __builtin_va_start(ap, fmt); char *p = buf; return fmt_d((void (*)())cbs_d, &p, fmt, ap); }

extern "C" int sn_d(char *buf, int n, const char *fmt, ...) __asm__("sce_paf_private_snprintf");
extern "C" int sn_d(char *buf, int n, const char *fmt, ...) { va_list ap; __builtin_va_start(ap, fmt); SnCtx c; c.lim = n - 1; c.cnt = 0; c.p = buf; return fmt_d((void (*)())cbn_d, &c, fmt, ap); }

extern "C" int vsprintf_d(char *buf, const char *fmt, va_list ap) __asm__("sce_paf_private_vsprintf");

extern "C" int vsprintf_d(char *buf, const char *fmt, va_list ap)
{
    char *p = buf; return fmt_d((void (*)())cbs_d, &p, fmt, ap);
}

extern "C" int vsn_d(char *buf, int n, const char *fmt, va_list ap) __asm__("func_0010AC9C");
extern "C" int vsn_d(char *buf, int n, const char *fmt, va_list ap) { SnCtx c; c.lim = n - 1; c.cnt = 0; c.p = buf; return fmt_d((void (*)())cbn_d, &c, fmt, ap); }

void func_0014E438(void) {
    sce_paf_private_memset(&D_001AF50C, 0, 0x2020);
}

INCLUDE_ASM("nonmatchings/paf_100_libc2", sce_paf_private_fopen);

INCLUDE_ASM("nonmatchings/paf_100_libc2", func_0010AF3C);

s32 func_0010AF44(void) {
    return 0;
}
#endif
