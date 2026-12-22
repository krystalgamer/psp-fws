/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00029690", func_00029690);

INCLUDE_ASM("nonmatchings/music_plugin_00029690", func_000297C0);

s32 func_00029C38(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 0x960E;
    if (((MusicMainObj *)&D_00062D54)->unk00 == 0) {
        ((MusicMainObj *)&D_00062D54)->unk00 = 1;
        var_a4 = 0;
        ((MusicMainObj *)&D_00062D54)->unk18 = arg2;
        ((MusicMainObj *)&D_00062D54)->unk04 = 0x961C;
        ((MusicMainObj *)&D_00062D54)->unk10 = arg0;
        ((MusicMainObj *)&D_00062D54)->unk14 = arg1;
        ((MusicMainObj *)&D_00062D54)->unk08 = 0;
    }
    return var_a4;
}

void func_00029C78(void) {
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
#endif
