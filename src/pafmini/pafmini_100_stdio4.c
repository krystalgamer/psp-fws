/* cflags: -O2 -fno-if-conversion -fno-if-conversion2 -fno-reorder-blocks */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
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
#endif
