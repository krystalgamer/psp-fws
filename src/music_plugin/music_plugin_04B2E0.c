/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 100

extern "C" s32 func_0004B2E0(s32 arg0, s32 arg1, s8 *arg2) {
    u32 s = arg0 & 0xFFFF;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    s32 ok = 1;
    if (r == 2) {
        *arg2 = 0;
    } else if (r == 3) {
        *arg2 = (s >> 5) & 1;
    } else {
        ok = 0;
        if (r == 4) {
            *arg2 = (s >> 6) & 1;
            ok = 1;
        }
    }
    return ok;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04B2E0", func_0004B2E0);
#endif
#endif
