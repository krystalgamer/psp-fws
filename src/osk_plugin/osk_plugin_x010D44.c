/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "osk_plugin_decls.h"

INCLUDE_ASM("nonmatchings/osk_plugin_x010D44", func_00010D44);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/osk_plugin_x010D44", func_00010E74);
#endif

INCLUDE_RODATA("nonmatchings/osk_plugin_x010D44", D_00013378);
