/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_div_df", func_00058E28);
#endif
