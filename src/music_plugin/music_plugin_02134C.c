/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002134C(s32 *arg0) {
    s32 r = func_000219FC();
    if (r == 0) {
        r = func_00027140();
        if (r == 0x961C) {
            s32 t = func_00029CC4();
            r = 0;
            *arg0 = func_00024BE0(t, func_00024D50(func_00029CD0()));
        } else {
            *arg0 = 0;
            r = 0x9614;
        }
    }
    return r;
}

#endif
