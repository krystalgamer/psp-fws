/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_0386E8", func_000386E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_0386E8", func_0003877C);

s32 func_00038820(s32 arg0, s32 arg1) {
    return (-(sceVideocodecStop(arg0, M2C_FIELD(arg1, s32 *, 0x10)) == 0) & 0x0FFFFFFF) - 0x0FFFFFFF;
}
#endif
