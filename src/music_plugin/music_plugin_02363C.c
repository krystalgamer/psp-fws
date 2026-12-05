/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);
extern "C" s32 func_00024044(s32 *, s32);
extern char D_000621F0[];
extern "C" s32 func_0002363C(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *)(D_000621F0 + idx * 0x138);
        arg1[0] = p[0];
        arg1[1] = p[1];
        arg1[2] = p[2];
        arg1[3] = p[3];
    } else {
        r = func_00024044(arg1, arg0);
    }
    return func_000248FC(r);
}

#endif
