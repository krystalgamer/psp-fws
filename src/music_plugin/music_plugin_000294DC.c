/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_000294DC);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029630);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029690);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_000297C0);

s32 func_00029C38(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 0x960E;
    if (M2C_FIELD(&D_00062D54, s32 *, 0) == 0) {
        M2C_FIELD(&D_00062D54, s32 *, 0) = 1;
        var_a4 = 0;
        M2C_FIELD(&D_00062D54, s32 *, 0x18) = arg2;
        M2C_FIELD(&D_00062D54, s32 *, 4) = 0x961C;
        M2C_FIELD(&D_00062D54, s32 *, 0x10) = arg0;
        M2C_FIELD(&D_00062D54, s32 *, 0x14) = arg1;
        M2C_FIELD(&D_00062D54, s32 *, 8) = 0;
    }
    return var_a4;
}

void func_00029C78(s32 arg0) {
    M2C_VFIELD(&D_00062D54, s32, 0) = 0;
    M2C_VFIELD(&D_00062D54, s32, 0x18) = 0;
    M2C_VFIELD(&D_00062D54, s32, 4) = 0;
    M2C_VFIELD(&D_00062D54, s32, 8) = 0;
    M2C_VFIELD(&D_00062D54, s32, 0x10) = 0;
    M2C_VFIELD(&D_00062D54, s32, 0x14) = 0;
}

s32 func_00029C9C(u8 arg0) {
    s32 u = ((arg0 ^ 1) != 0);
    s32 t = (((s32) D_00062D54 ^ u) != 0);
    return -t & 0x960E;
}

s32 func_00029CC4(void) {
    return D_00062D10;
}

u8 func_00029CD0(void) {
    return D_00062D20;
}

u8 func_00029CDC(void) {
    return D_00062BF8;
}

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029CE8);

INCLUDE_ASM("nonmatchings/music_plugin_000294DC", func_00029D90);

s32 func_00029ED4(s32 arg0) {
    return 0;
}

s32 func_00029EDC(void) {
    return 0;
}
#endif
