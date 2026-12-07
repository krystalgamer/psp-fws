/* cflags[100]: -O2 -fno-if-conversion -fno-if-conversion2 */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" long long sceIoLseek(s32 fd, long long off, s32 whence);
struct PafFile_read { int flags; int fd; int err; int ungot; int pos; };
extern "C" int sce_paf_private_fread(void *buf, s32 size, s32 n, void *fh) {
    PafFile_read *f = (PafFile_read *)fh;
    char *p = (char *)buf;
    int ret;
    if ((!f || __builtin_expect(!f->flags, 1))) {
        ret = -1;
    } else {
        ret = -1;
        if (f->flags & 0x8000) {
            if (!__builtin_expect(f->fd < 0 || f->err != 0, 0)) {
                int total = size * n;
                ret = 0;
                if (total != 0) {
                    int got = 0;
                    if (f->ungot != -1) {
                        *p++ = f->ungot;
                        total--;
                        got = 1;
                        f->ungot = -1;
                    }
                    if (total != 0) goto rd;
                done:
                    ret = got / size;
                    goto out;
                rd:
                    {
                        int r = sceIoRead(f->fd, p, total);
                        int pos = sceIoLseek(f->fd, 0, 1);
                        if (pos >= 0) f->pos = pos;
                        got += r;
                        if (r < total) f->err |= 2;
                    }
                    goto done;
                }
            }
        }
    }
out:
    return ret;
}
#endif
