/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000268E4(s32 a, s32 b, s32 c, s32 d);
extern "C" s32 func_00021720(void) {
    s32 r = func_000219FC();
    if (r == 0) {
        r = func_000268E4(0xC02D, D_000617D0, 1, 0);
    }
    return r;
}
#endif
