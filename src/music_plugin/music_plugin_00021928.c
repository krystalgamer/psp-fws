/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002444C(s32, s32, s32);

extern "C" s32 func_00021928(s32 a, s32 b, s32 c) {
    if (a != 0 && b != 0) {
        if (c == 0) {
            goto fail;
        }
        return func_0002444C(a, b, c);
    }
fail:
    return 0x9619;
}
#endif
