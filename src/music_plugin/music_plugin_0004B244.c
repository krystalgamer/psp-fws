/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_0004AFCC_(s32) __asm__("func_0004AFCC");
extern "C" s32 func_0004B03C_(s32) __asm__("func_0004B03C");
extern "C" s32 func_0004B058_(s32) __asm__("func_0004B058");
extern "C" s32 func_0004B244(s32 arg0, u16 arg1, s32 *arg2) {
    u32 t = func_0004B098(arg1);
    if (t == 2) {
        *arg2 = func_0004B058_(arg0 + 3);
    } else if (t == 3) {
        *arg2 = func_0004B03C_(arg0 + 4);
    } else if (t == 4) {
        *arg2 = func_0004AFCC_(arg0 + 4);
    } else {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004B244", func_0004B244);
#endif
#endif
