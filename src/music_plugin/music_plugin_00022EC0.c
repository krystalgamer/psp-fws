/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);

extern "C" s32 func_00022EC0(s32 arg0, s32 *arg1) {
    s8 idx;
    s32 r = func_00023778(arg0, &idx);
    if (r == 0) {
        s32 *p = (s32 *) ((char *) &D_000620E0 + idx * 0x138);
        *arg1 = p[65];
    } else {
        *arg1 = 0;
    }
    return func_000248FC(r);
}

INCLUDE_ASM("nonmatchings/music_plugin_00022EC0", func_00022F24);

INCLUDE_ASM("nonmatchings/music_plugin_00022EC0", func_00023030);

INCLUDE_ASM("nonmatchings/music_plugin_00022EC0", func_0002310C);

INCLUDE_ASM("nonmatchings/music_plugin_00022EC0", func_000231CC);

INCLUDE_ASM("nonmatchings/music_plugin_00022EC0", func_00023290);

extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);
#endif
