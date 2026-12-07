/* cflags: -O2 -fno-if-conversion */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct PafFile_write {
    s32 flags;
    s32 fd;
    s32 err;
};

extern "C" s32 sce_paf_private_fwrite(void *buf, s32 size, s32 n, void *fh) {
    PafFile_write *f = (PafFile_write *)fh;
    int ret = 0;
    if (f) {
        int fl = f->flags;
        if (fl) {
            ret = -1;
            if (fl & 0x4000) {
                if (f->fd >= 0 && __builtin_expect(f->err == 0, 1)) {
                    ret = 0;
                    if (size * n != 0) {
                        int w = sceIoWrite(f->fd, buf, size * n);
                        if (w == -1) ret = 0; else ret = n;
                        if (w == -1) { ret = 0; } else { ret = n; }
                    }
                }
            }
        }
    }
    return ret;
}
#endif
