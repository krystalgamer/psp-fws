/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_02D440", func_0002D440);

extern "C" s32 func_0003528C(void);
s32 func_0003A460_d(void) __asm__("func_0003A460");

s32 func_0003A460_d(void) {
    s32 t = func_0003528C();
    if (t != 0) return t; return 0;
}
#endif
