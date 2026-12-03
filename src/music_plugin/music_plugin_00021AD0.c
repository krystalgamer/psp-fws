/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00021AD0(void) {
    s32 t;
    func_000223DC();
    t = (func_00021BC8() != 0);
    return -t & 0x8300;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021AD0", func_00021B00);

INCLUDE_RODATA("nonmatchings/music_plugin_00021AD0", D_0005D2E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021AD0", D_0005D2FC);

INCLUDE_ASM("nonmatchings/music_plugin_00021AD0", func_00021B50);

INCLUDE_ASM("nonmatchings/music_plugin_00021AD0", func_00021BC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021AD0", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021AD0", D_0005D354);

INCLUDE_ASM("nonmatchings/music_plugin_00021AD0", func_00021D3C);
#endif
