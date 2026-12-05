/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00037164", func_00037164);

INCLUDE_ASM("nonmatchings/music_plugin_00037164", func_00037238);

INCLUDE_ASM("nonmatchings/music_plugin_00037164", func_000372AC);

INCLUDE_ASM("nonmatchings/music_plugin_00037164", func_00037354);
#endif
