/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 152
extern s32 D_00067664;
extern "C" s32 func_00052D78(s32, s32);
#elif FW_VERSION == 150
extern s32 D_00067CE4;
extern "C" s32 func_00053400(s32, s32);
#else
extern "C" s32 func_0004F36C(s32, s32);
#endif
extern "C" s32 func_0004E784(s32 arg0) {
#if FW_VERSION == 152
    if (D_00067664 != 0) {
        func_00052D78(D_00067664, arg0);
    }
#elif FW_VERSION == 150
    if (D_00067CE4 != 0) {
        func_00053400(D_00067CE4, arg0);
    }
#else
    if (D_00063134 != 0) {
        func_0004F36C(D_00063134, arg0);
    }
#endif
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0005268C);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E840);

INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004EA94);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0005268C);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E840);

INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_0004E784", func_0004EA94);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);
#endif
