/* lang: c++ */
#include "common.h"
#include "music_main_plugin_decls.h"

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_main_plugin_addsub_df", func_000AC1E8);

INCLUDE_ASM("nonmatchings/music_main_plugin_addsub_df", func_000AC530);

INCLUDE_ASM("nonmatchings/music_main_plugin_addsub_df", func_000AC598);
#endif
