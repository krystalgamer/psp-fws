/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002185C(s32 arg0) {
    s32 r = func_000219FC();
    if (r == 0x961D || (r == 0 && func_00027140() != 0x961C)) {
        if (arg0 == 0) {
            r = 0x9619;
        } else {
            r = func_000263EC(arg0);
        }
    } else {
        r = 0x960E;
    }
    return r;
}

extern "C" s32 func_000218CC(void) {
    s32 r = func_000219FC();
    if (r == 0x961D || (r == 0 && func_00027140() != 0x961C)) {
        r = func_000263EC(0);
    } else {
        r = 0x960E;
    }
    return r;
}
#endif
