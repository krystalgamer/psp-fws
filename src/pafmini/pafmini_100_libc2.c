/* compiler[100]: 1.3.1 */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_libc2", sce_paf_private_memcmp);

extern "C" void *wcpy_d(void *d, const void *s, int n) __asm__("func_000C2074");
extern "C" void *memcpy_d(void *d, const void *s, int n) __asm__("sce_paf_private_memcpy");

extern "C" void *memcpy_d(void *d, const void *s, int n)
{
    void *r = 0; if (d) { if ((((int)d | (int)s | n) & 3) == 0) return wcpy_d(d, s, n); char *p = (char *)d; const char *q = (const char *)s; int i = n; while (i > 0) { i--; *p++ = *q++; } r = d; } return r;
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

extern "C" void *wset_d(void *d, int c, int n) __asm__("func_000C20F0");
extern "C" void *memset_d(void *d, int c, int n) __asm__("sce_paf_private_memset");

extern "C" void *memset_d(void *d, int c, int n)
{
    if (d != 0) { if (c == 0 && (((int)d | n) & 3) == 0) return wset_d(d, c, n); char *p = (char *)d; int i = n; unsigned char uc = c; while (i > 0) { i--; *p++ = uc; } } return d;
}

void func_000F0050(void) {
    sce_paf_private_memcmp();
}

void func_000F006C(const void *src, void *dst, s32 n) {
    sce_paf_private_memmove(dst, src, n);
}

extern "C" void bzero_d(void *d, int n) __asm__("sce_paf_private_bzero");
extern "C" void bzero_d(void *d, int n) { memset_d(d, 0, n); }

void func_000BFC0C(char **pp, s32 c) {
    if (c < 256) {
        *(*pp)++ = c;
    } else {
        **pp = 0;
    }
}

typedef __builtin_va_list va_list;
struct SnCtx { int lim; int cnt; char *p; };
extern "C" void cbs_d(char **pp, int c) __asm__("func_000BFC0C");
extern "C" void cbn_d(SnCtx *pp, int c) __asm__("func_000BFC30");
extern "C" int fmt_d(void (*cb)(), void *ctx, const char *fmt, va_list ap) __asm__("func_000C2150");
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

extern "C" int vsn_d(char *buf, int n, const char *fmt, va_list ap) __asm__("func_000F01EC");
extern "C" int vsn_d(char *buf, int n, const char *fmt, va_list ap) { SnCtx c; c.lim = n - 1; c.cnt = 0; c.p = buf; return fmt_d((void (*)())cbn_d, &c, fmt, ap); }

void func_000BFDB4(void) {
    sce_paf_private_memset(&D_000E984C, 0, 0x2020);
}

INCLUDE_ASM("nonmatchings/pafmini_100_libc2", sce_paf_private_fopen);

INCLUDE_ASM("nonmatchings/pafmini_100_libc2", func_000F048C);

M2C_UNK func_000C001C(s32 arg0) {
    return 0;
}
#endif
