/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[100]: -Os */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern const char D_00049288[] = "nnnMNV01";

s32 func_00040D1C(s32 a, s32 b) {
    s32 r = 0;
    if (b != 0) {
        s32 t = func_0005A1D0(a, b, D_00049288);
        bool x = t != 0;
        bool y = (u32)(t - 100) >= 900;
        r = t;
        if (x & y) r = 0;
    }
    return r;
}
#endif
