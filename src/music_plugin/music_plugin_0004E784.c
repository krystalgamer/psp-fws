/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_0004F36C(s32, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0004E784(s32 arg0) {
    if (D_00063134 != 0) {
        func_0004F36C(D_00063134, arg0);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E784);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0005268C);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E840);

INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004EA94);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E784);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0005268C);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E840);

INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004EA94);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E784);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E7BC);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E840);

INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004EA94);
#endif
