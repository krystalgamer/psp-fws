/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004FBC0(char *arg0) {
    s32 r = 0;
    if (*(s32 *)(arg0 + 0x18) >= 0 && func_0002DC50(arg0 + 0x10) != 0) {
        if (func_0002D9C4(arg0 + 8) != 0 && func_0002DC50(arg0 + 0x28) != 0) {
            if (func_0002D9C4(arg0 + 0x20) != 0) {
                r = 1;
            }
        }
    }
    return r;
}

#endif
