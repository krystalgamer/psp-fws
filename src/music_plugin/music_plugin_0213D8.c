/* cflags: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000213D8(s32 arg0, s32 arg1) {
    s16 a, b;
    s32 ret;
    if (arg0 == 0) {
        ret = 0;
    } else if (arg0 < 0) {
        ret = 0;
    } else {
        arg0 /= 0x4000;
        func_000277EC((s32)&a, (s32)&b, (u8)arg1);
        s32 prod = arg0 * b;
        if (prod & 0xFC000000) {
            ret = 0;
        } else {
            ret = (s32)((double)prod * (1024000.0 / 44100.0));
            ret /= 1000;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0213D8", func_000213D8);

INCLUDE_RODATA("nonmatchings/music_plugin_0213D8", D_0005D268);

INCLUDE_RODATA("nonmatchings/music_plugin_0213D8", D_0005D26C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0213D8", func_000213D8);

INCLUDE_RODATA("nonmatchings/music_plugin_0213D8", D_0005D268);

INCLUDE_RODATA("nonmatchings/music_plugin_0213D8", D_0005D26C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0213D8", func_000213D8);

INCLUDE_RODATA("nonmatchings/music_plugin_0213D8", D_0005D268);

INCLUDE_RODATA("nonmatchings/music_plugin_0213D8", D_0005D26C);
#endif
