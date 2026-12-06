/* cflags: -Os */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00078294(s32 self, s32 a, s32 b) {
    s32 r = -1;
    s32 w = *(s32 *) (self + 0x1C);
    if (w != 0) {
        if (b == 0) {
            ((void (*)(s32, s32)) func_000481B0)(a, w + 0x34);
            r = 0;
        }
    }
    return r;
}
#endif
