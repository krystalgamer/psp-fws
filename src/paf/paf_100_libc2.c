/* compiler[100]: 1.5.1 */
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

struct PafFile_100 {
    u32 flags;
    s32 fd;
    s32 unk8;
    s32 unkC;
    u8 buf[0x2010];
};
extern "C" s32 D_0016B14C;
static inline s32 paf_is_empty_mode(const char *mode) {
    return mode == NULL || *mode == '\0';
}
extern "C" void *sce_paf_private_fopen(const char *path, const char *mode) {
    s32 i, ioFlags, rw, fflags;
    struct PafFile_100 *fp;
    if (path == NULL || mode == NULL) return NULL;
    D_0016B14C = sceKernelSuspendDispatchThread();
    for (i = 0; i < 20; i++) {
        if ((((struct PafFile_100 *)&D_001AF50C)[i].flags & 0xFF) == 0) break;
    }
    if (i >= 20) {
        sceKernelResumeDispatchThread(D_0016B14C);
        return NULL;
    }
    ioFlags = 0;
    if (paf_is_empty_mode(mode)) {
        sceKernelResumeDispatchThread(D_0016B14C);
        return NULL;
    }
    while (sce_paf_private_tolower(*mode) == 'b') mode++;
    switch (sce_paf_private_tolower(*mode)) {
    case 'r': rw = 1; fflags = 0x8000; break;
    case 'w': rw = 2; ioFlags = 0x600; fflags = 0x4000; break;
    case 'a': rw = 2; ioFlags = 0x300; fflags = 0x6000; break;
    default: sceKernelResumeDispatchThread(D_0016B14C); return NULL;
    }
    mode++;
    while (sce_paf_private_tolower(*mode) == 'b') mode++;
    if (*mode == '+') { rw |= 3; fflags |= 0xC000; }
    if (rw == 3) ioFlags |= 3;
    else if (rw == 2) ioFlags |= 2;
    else ioFlags |= 1;
    ((struct PafFile_100 *)&D_001AF50C)[i].flags = fflags | 1;
    sceKernelResumeDispatchThread(D_0016B14C);
    ((struct PafFile_100 *)&D_001AF50C)[i].unk8 = 0;
    ((struct PafFile_100 *)&D_001AF50C)[i].fd = sceIoOpen((void *)path, ioFlags, 0x180);
    ((struct PafFile_100 *)&D_001AF50C)[i].unkC = -1;
    if (((struct PafFile_100 *)&D_001AF50C)[i].flags & 0x2000) sce_paf_private_fseek((s32)&((struct PafFile_100 *)&D_001AF50C)[i], 0, 2);
    else sce_paf_private_fseek((s32)&((struct PafFile_100 *)&D_001AF50C)[i], 0, 0);
    fp = &((struct PafFile_100 *)&D_001AF50C)[i];
    if (fp->fd < 0) {
        sce_paf_private_printf("fopen failed : %s - 0x%x\n", path, fp->fd);
        fp->flags = 0;
        return NULL;
    }
    return fp;
}

s32 func_0010AF3C(void) {
    return 0;
}

s32 func_0010AF44(void) {
    return 0;
}
#endif
