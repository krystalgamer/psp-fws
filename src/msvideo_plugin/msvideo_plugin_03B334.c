/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00035B88(s32, s32, s32);
extern "C" s32 func_0003E6F4(s32, s32, s32);
extern "C" s32 q_3B334(s32 a0, s32 a1) __asm__("func_0003B334");

extern "C" s32 q_3B334(s32 a0, s32 a1) {
    s32 t = func_00035B88(a0, a1, 0);
    if (t == 2) {
        func_00043A14(*(s32 *)(a0 + 0x294), a1, 1);
        t = func_0003E6F4(a0 + 0x178, a1, 1);
    }
    if (t == 7) return 0x2003;
    if ((u32)(t - 0x1018) < 2 || t == 0x101B) return 8;
    return t;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B334", func_0003B334);
#endif
