/* lang: c++ */
#include "common.h"
#include "video_main_plugin_decls.h"

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_main_plugin_negate_df", func_0004F86C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/video_main_plugin_negate_df", func_00050010);
#endif
