/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003B588", func_0003B588);

INCLUDE_ASM("nonmatchings/music_plugin_0003B588", func_0003BC8C);

extern "C" s32 func_0003BD78(void *arg0) {
    s32 r = 0x8000FFFF;
    char *p = *(char **)((u8 *)arg0 + 0x10);
    if (!p) p = (char *)arg0 + 0x14;
    if (p) {
        if (func_0003E870(p)) {
            r = sceIoRemove(p) < 0 ? 0x80070005 : 0;
        } else {
            r = 0;
        }
    }
    return r;
}
#endif
