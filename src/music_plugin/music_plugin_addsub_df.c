/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_addsub_df", func_0005868C);

INCLUDE_ASM("nonmatchings/music_plugin_addsub_df", func_000589D4);

INCLUDE_ASM("nonmatchings/music_plugin_addsub_df", func_00058A3C);
#endif
