/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00029000(void) {
    if (M2C_FIELD(&D_00062D54, s32 *, 0) == 1) {
        s32 r = func_00024BE0(M2C_FIELD(&D_00062D54, s32 *, 8), M2C_FIELD(&D_00062D54, s32 *, 0xC));
        M2C_FIELD(&D_00062D54, s32 (**)(s32, s32), 0x14)(M2C_FIELD(&D_00062D54, s32 *, 4), r);
    }
}
#endif
