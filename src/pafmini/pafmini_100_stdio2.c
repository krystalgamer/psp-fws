/* cflags: -O2 -fno-reorder-blocks */
/* compiler[100]: 1.3.1 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000C038C(s32 a, s32 *p) {
    s32 r;
    if (p[3] == -1) {
        p[3] = a;
        r = a;
    } else r = -1;
    return r;
}
#endif
