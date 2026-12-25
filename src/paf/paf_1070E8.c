/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -fno-if-conversion */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0010702C(s32, s32, s32, s32, s32 *);
extern "C" s32 func_001070E8(s32 a0);
s32 func_001070E8(s32 a0) {
    s32 out;
    s32 r = 0;
    if (func_0010702C(a0, 0, 0, 0, &out) != 0) {
        r = out;
    }
    return r;
}
#endif
