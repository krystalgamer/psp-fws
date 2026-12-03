/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002948C(void *arg0) {
    s32 ret = 0;
    if (M2C_FIELD(arg0, u16 *, 0x15C) & 8) {
        ret = func_0002F530();
        M2C_FIELD(arg0, u16 *, 0x15C) &= ~8;
    }
    return ret;
}
#endif
