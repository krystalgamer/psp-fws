/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0004B0AC(u32 arg0, u32 arg1, u8 *out) {
    u8 v = arg0;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    s32 res = 1;
    if ((u8)(r - 2) < 2) {
        *out = 0;
    } else {
        res = 0;
        if (r == 4) {
            *out = (v >> 6) & 1;
            res = 1;
        }
    }
    return res;
}

extern "C" s32 func_0004B128(u32 arg0, u32 arg1) {
    u8 v = arg0;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    if (r == 2) return 0;
    if (r == 3) return v >> 7;
    if (r == 4) return (v >> 5) & 1;
    return 0;
}

s32 func_0004B18C(u32 arg0, u32 arg1, u8 *out) {
    u8 v = arg0;
    s32 res = 1;
    register s32 r __asm__("$5") = func_0004B098(arg1 & 0xFFFF);
    if ((u8)(r - 2) < 2) {
        *out = 0;
    } else {
        res = 0;
        if (r == 4) {
            *out = (v >> 4) & 1;
        }
    }
    return res;
}
#endif
