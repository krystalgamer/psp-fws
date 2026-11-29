/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "osk_plugin_decls.h"

INCLUDE_ASM("nonmatchings/osk_plugin_fpcmp_parts_df", func_00010BE0);

INCLUDE_ASM("nonmatchings/osk_plugin_fpcmp_parts_df", func_00010D44);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/osk_plugin_fpcmp_parts_df", func_00010E74);
#endif

INCLUDE_RODATA("nonmatchings/osk_plugin_fpcmp_parts_df", D_00013378);
