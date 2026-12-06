/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D258);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D41C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D58C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D258", func_0002D67C);
#endif
