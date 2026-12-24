/* cflags: -O2 -fno-if-conversion -fno-if-conversion2 */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#define PAF_STDIO_IMPL
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_ftell(ScePafFile *f) {
    s32 r = -1;
    if (f != 0 && f->flags != 0 && f->fd >= 0) {
        r = f->ungot;
        if (r != -1) {
            s32 p = f->pos;
            r = p - 1;
            if (p <= 0) r = 0;
        } else {
            r = f->pos;
        }
    }
    return r;
}
#endif
