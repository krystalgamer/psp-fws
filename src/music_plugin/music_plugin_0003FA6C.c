/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FF60);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000402E0);
#endif
