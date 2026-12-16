/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" const double D_0005D278;

extern "C" s32 func_00021538(s32 *out, s32 ms) {
    s32 ret;
    if (ms == 0) {
        *out = 0;
        ret = 0;
    } else if (ms < 0) {
        *out = 0;
        ret = 0x8500;
    } else {
        ms *= 10;
        s32 frames = (s32)((double)ms / D_0005D278);
        *out = frames;
        ret = (frames >= 0) ? 0 : 0x8500;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D278);

INCLUDE_RODATA("nonmatchings/music_plugin_00021538", D_0005D27C);

INCLUDE_ASM("nonmatchings/music_plugin_00021538", func_000215D0);
#endif
