/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0003F6A0(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = ((MusicMainObj *)arg0)->unk04.s;
    if (temp_v0 != 0) {
        var_v1 = func_00040608(temp_v0);
    }
    return var_v1;
}

extern "C" s32 func_0003F6D4(s32 arg0) {
    s32 r = -1;
    s32 p = M2C_VFIELD(arg0, s32, 4);
    if (p != 0) {
        r = ((s32 (*)(s32))func_00040624)(p);
    }
    return r;
}
#endif
