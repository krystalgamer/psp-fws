/* cflags[100]: -O2 -fno-if-conversion -fno-if-conversion2 -fno-reorder-blocks */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_stdio", sce_paf_private_fread);

INCLUDE_ASM("nonmatchings/paf_100_stdio", sce_paf_private_fwrite);

struct PafFile_close {
    s32 flags;
    s32 fd;
};

extern "C" s32 sce_paf_private_fclose(s32 fh) {
    PafFile_close *f = (PafFile_close *)fh;
    int ret = -1;
    if (f && f->flags) {
        ret = 0;
        if ((f->flags & 0xFF) != 2) {
            int fd = f->fd;
            ret = -1;
            if (fd >= 0) {
                sceIoClose(fd);
                ret = 0;
                fd = -1;
                f->fd = fd;
            }
            f->flags = 0;
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/paf_100_stdio", sce_paf_private_fseek);

extern "C" int func_0010AC9C(char *buf, int n, const char *fmt, __builtin_va_list ap);
extern "C" int sce_paf_private_printf(const char *fmt, ...);
extern "C" int sce_paf_private_printf(const char *fmt, ...) { char buf[0x400]; __builtin_va_list ap; __builtin_va_start(ap, fmt); int n = func_0010AC9C(buf, 0x400, fmt, ap); if (n > 0) ((void(*)(const char *,int))func_0010E35C)(buf, n); return n; }

extern "C" int func_00150554(unsigned short *buf, int n, const char *fmt, __builtin_va_list ap);
extern "C" int sce_paf_private_wprintf(const char *fmt, ...);

extern "C" int sce_paf_private_wprintf(const char *fmt, ...) {
    unsigned short wb[0x400]; char b[0x400];
    __builtin_va_list ap; __builtin_va_start(ap, fmt);
    int n = func_00150554(wb, 0x400, fmt, ap);
    int i = 0;
    do { b[i] = wb[i]; i++; } while (i < 0x400);
    if (n > 0) ((void(*)(const char *,int))func_0010E35C)(b, n);
    return n;
}

extern "C" int sce_paf_private_fgetc(void *fp);
extern "C" int sce_paf_private_fgetc(void *fp) { char c; int r = -1; if (((int(*)(void *,int,int,void *))sce_paf_private_fread)(&c, 1, 1, fp) == 1) { r = c; } return r; }

extern "C" s32 func_0014EB5C(s32 a, s32 *p);
#endif
