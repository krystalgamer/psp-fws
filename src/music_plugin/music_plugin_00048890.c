/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00048890(void) {
    s32 buf[0x40];
    if (D_00062D70 != 0) {
        ((s32 (*)(s32, s32, s32, s32 *))D_00062D70)(0x17, 0, 0, buf);
    }
    return 0;
}

extern "C" s32 func_000488D4(void) {
    s32 buf[0x40];
    if (D_00062D70 != 0) {
        ((s32 (*)(s32, s32, s32, s32 *))D_00062D70)(0x15, 0, 0, buf);
    }
    return 0;
}
#endif
