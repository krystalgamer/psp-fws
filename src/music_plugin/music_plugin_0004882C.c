/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004882C(u32 arg0, u32 arg1) {
    u8 sp[256];
    sp[0] = arg1 >> 24;
    sp[1] = arg1 >> 16;
    sp[2] = arg1 >> 8;
    sp[3] = arg1;
    if (D_00062D70 != 0) {
        ((void (*)(s32, s32, s32, void *))D_00062D70)(0x18, 0, 4, sp);
    }
    return 0;
}
#endif
