/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_000398E8(s32 a, s32 b, s32 c, s32 d) {
    if (c == 0) c = -1;
    if (a > 0 && b <= 0 && c != -1) return 1;
    if (a <= 0 && b > 0 && d != -1) return 1;
    return 0;
}
#endif
