/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004B488(u32 arg0, u32 arg1, u8 *out) {
    u16 v = arg0;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    s32 res = 1;
    if ((u8)(r - 2) < 2) {
        *out = 0;
    } else {
        res = 0;
        if (r == 4) {
            *out = (v >> 1) & 1;
            res = 1;
        }
    }
    return res;
}

extern "C" s32 func_0004B504(u32 arg0, u32 arg1, u8 *out) {
    u16 v = arg0;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    s32 res = 1;
    if ((u8)(r - 2) < 2) {
        *out = 0;
    } else {
        res = 0;
        if (r == 4) {
            *out = (v >> 0) & 1;
            res = 1;
        }
    }
    return res;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04B488", func_0004B488);

INCLUDE_ASM("nonmatchings/music_plugin_04B488", func_0004B504);
#endif
