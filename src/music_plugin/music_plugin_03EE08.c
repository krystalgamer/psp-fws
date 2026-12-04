/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003EE08(void *arg0) {
    s32 r = func_00035B4C(arg0, 0x4000);
    if (r >= 0) {
        r = 0x8000FFFF;
        if (M2C_FIELD(arg0, s32 *, 0xC) != 0 && M2C_FIELD(arg0, s32 *, 0x10) == 0x4000) {
            M2C_FIELD(arg0, s32 *, 0x18) = func_00035CFC(arg0, 0x10);
            M2C_FIELD(arg0, s32 *, 0x1C) = func_00035CFC(arg0, 0x12);
            M2C_FIELD(arg0, s32 *, 0x20) = func_00035CFC(arg0, 0x14);
            M2C_FIELD(arg0, s32 *, 0x24) = func_00035CFC(arg0, 0x16);
            M2C_FIELD(arg0, s32 *, 0x28) = func_00035D38(arg0, 0x18);
            r = 0;
        }
    }
    return r;
}
#endif
