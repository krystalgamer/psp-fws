/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00024250_r(void *, void *) __asm__("func_00024250");

extern "C" s32 func_000247A8(void) {
    s32 r = 0;
    if (__builtin_expect(D_00062BDC == 0, 0)) {
        r = func_00024250_r(&D_00062BE0, &D_00062BE4);
        if (r == 0) {
            D_00062BDC = 1;
        } else {
            D_00062BE0 = 0;
            D_00062BE4 = 0;
        }
    }
    return r;
}
#endif
