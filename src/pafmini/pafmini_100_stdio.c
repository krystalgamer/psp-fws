/* cflags[100]: -O2 -fno-if-conversion -fno-if-conversion2 -fno-reorder-blocks */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_stdio", sce_paf_private_fread);

INCLUDE_ASM("nonmatchings/pafmini_100_stdio", sce_paf_private_fwrite);

INCLUDE_ASM("nonmatchings/pafmini_100_stdio", sce_paf_private_fclose);

INCLUDE_ASM("nonmatchings/pafmini_100_stdio", sce_paf_private_fseek);

extern "C" int fread_d(void *b, int sz, int n, void *fp) __asm__("sce_paf_private_fread");
extern "C" int fwrite_d(const void *b, int sz, int n, void *fp) __asm__("sce_paf_private_fwrite");
extern "C" int vsn_d(char *buf, int n, const char *fmt, __builtin_va_list ap) __asm__("func_000F01EC");
extern "C" void out_d(const char *b, int n) __asm__("func_000F3954");
extern "C" int printf_d(const char *fmt, ...) __asm__("sce_paf_private_printf");
extern "C" int printf_d(const char *fmt, ...) { char buf[0x400]; __builtin_va_list ap; __builtin_va_start(ap, fmt); int n = vsn_d(buf, 0x400, fmt, ap); if (n > 0) out_d(buf, n); return n; }

extern "C" int vswn_d(unsigned short *buf, int n, const char *fmt, __builtin_va_list ap) __asm__("func_000C1D84");
extern "C" int wprintf_d(const char *fmt, ...) __asm__("sce_paf_private_wprintf");

extern "C" int wprintf_d(const char *fmt, ...) {
    unsigned short wb[0x400]; char b[0x400];
    __builtin_va_list ap; __builtin_va_start(ap, fmt);
    int n = vswn_d(wb, 0x400, fmt, ap);
    int i = 0;
    do { b[i] = wb[i]; i++; } while (i < 0x400);
    if (n > 0) out_d(b, n);
    return n;
}

extern "C" int fread_g(void *b, int sz, int n, void *fp) __asm__("sce_paf_private_fread");
extern "C" int fgetc_g(void *fp) __asm__("sce_paf_private_fgetc");
extern "C" int fgetc_g(void *fp) { char c; int r = -1; if (fread_g(&c, 1, 1, fp) == 1) { r = c; } return r; }

INCLUDE_ASM("nonmatchings/pafmini_100_stdio", func_000C038C);

extern "C" int fwrite_g(const void *b, int sz, int n, void *fp) __asm__("sce_paf_private_fwrite");
extern "C" int fputc_g(int ch, void *fp) __asm__("sce_paf_private_fputc");
extern "C" int fputc_g(int ch, void *fp) { char c[2]; c[0] = ch; int r = -1; if (fwrite_g(c, 1, 1, fp) == 1) { r = c[1]; } return r; }

INCLUDE_ASM("nonmatchings/pafmini_100_stdio", sce_paf_private_ftell);
#endif
