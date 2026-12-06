/* cflags: -Os -freorder-blocks */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_001068D8(s32 self, s32 a, s32 b) {
    s32 w = *(s32 *) (self + 0x1C);
    s32 r = -1;
    if (w != 0 && b == 0)
        r = func_000CECE4(w);
    return r;
}
#endif
