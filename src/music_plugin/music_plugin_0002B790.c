/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002B790);

INCLUDE_RODATA("nonmatchings/music_plugin_0002B790", D_0005DF38);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C124);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C38C);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C4D8);
#endif
