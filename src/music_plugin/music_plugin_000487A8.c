/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000487A8(u32 arg0, u32 arg1) {
    u8 sp[256];

    sp[0] = arg1 >> 24;
    sp[1] = arg1 >> 16;
    sp[2] = arg1 >> 8;
    sp[3] = arg1;
    sp[4] = arg0 >> 24;
    sp[5] = arg0 >> 16;
    sp[6] = arg0 >> 8;
    sp[7] = arg0;
    if (D_00062D70 != 0) {
        ((void (*)(s32, s32, s32, void *))D_00062D70)(0x16, 0, 8, sp);
    }
    return 0;
}
#endif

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
