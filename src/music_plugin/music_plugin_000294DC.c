/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_000294DC);
#endif
