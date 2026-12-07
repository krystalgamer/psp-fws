/* cflags: -O2 -fno-if-conversion -fno-if-conversion2 */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct PafFile_ftell {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
};

extern "C" s32 sce_paf_private_ftell(s32 fh) {
    PafFile_ftell *f = (PafFile_ftell *)fh;
    s32 r = -1;
    if (f != 0 && f->a != 0 && f->b >= 0) {
        r = f->d;
        if (r != -1) {
            s32 p = f->e;
            r = p - 1;
            if (p <= 0) r = 0;
        } else {
            r = f->e;
        }
    }
    return r;
}
#endif
