/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_0004B370(s32 arg0, u16 arg1, u8 *arg2) {
    u32 k = func_0004B098(arg1);
    s32 r;
    if (k == 2) {
        *arg2 = 0;
        r = 1;
    } else if (k == 3) {
        *arg2 = (arg1 >> 7) & 1;
        r = 1;
    } else if (k == 4) {
        *arg2 = (arg1 >> 3) & 1;
        r = 1;
    } else {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04B370", func_0004B370);
#endif
#endif
