/* cflags: -O2 -fno-if-conversion */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" long long sceIoLseek(s32 fd, long long off, s32 whence);

struct PafFile_seek {
    s32 flags;
    s32 fd;
    u32 st;
    s32 ungot;
    s32 pos;
};

extern "C" s32 sce_paf_private_fseek(s32 fh, s32 off, s32 whence) {
    PafFile_seek *f = (PafFile_seek *)fh;
    if (__builtin_expect(!f || !f->flags || f->fd < 0, 0)) return -1;
    int fd = f->fd;
    f->ungot = -1;
    int p = sceIoLseek(fd, off, whence);
    int r2 = -1;
    if (p >= 0) { f->st &= ~2; f->pos = p; r2 = 0; }
    return r2;
}
#endif
