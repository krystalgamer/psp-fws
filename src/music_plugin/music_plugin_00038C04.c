/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00038C04(void) {
    D_00063070.unk0 = 0;
    D_00063070.unk14 = 3;
    D_00063070.unk18 = 1;
    D_00063070.unk4 = 0;
    D_00063070.unk8 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk1C = 0;
    D_00063070.unk20 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk2C = 0;
    D_00063070.unk30 = -1;
    D_00063070.unk34 = 0;
    D_00063070.unk3C = 0;
    D_00063070.unk40 = 0;
    D_00063070.unk44 = 0;
    D_00063070.unk48 = 0;
    D_00063070.unk4C = 0;
    D_00063070.unk50 = 0;
    D_00063070.unk54 = 0;
    D_00063070.unk58 = 0;
    D_00063070.unk38 = -1;
    D_00063070.unk5C = 0;
}

void func_00038C7C(MusicCmd *cmd) {
    cmd->unk20 = 0;
    cmd->unk0 = 0;
    cmd->unk4 = 0;
    cmd->unk8 = 0;
    cmd->unkC = 0;
    cmd->unk10 = 0;
    cmd->unk14 = 0;
    cmd->unk1C = 0;
    cmd->unk18 = 1;
}

s32 func_00038CA8(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg2 < 3U) {
        M2C_FIELD(&D_00063070, s32 *, 0) = arg0;
        var_v1 = 0;
        M2C_FIELD(&D_00063070, s32 *, 0x1C) = arg1;
        M2C_FIELD(&D_00063070, u32 *, 0x50) = arg2;
    }
    return var_v1;
}

extern "C" s32 func_00038CD4(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (D_00063070.unk1C != 0) {
        if (arg2 <= 0 || arg0 < arg2) {
            r = 0x5007;
        } else {
            D_00063070.unk0 = arg0;
            D_00063070.unk4 = arg2;
            D_00063070.unk1C = arg1;
        }
    } else {
        r = 0x5008;
    }
    return r;
}

s32 func_00038D18(s32 arg0) {
    return M2C_VFIELD(&D_00063070, s32, 0x30) == M2C_FIELD(((arg0 * 0xC) + M2C_VFIELD(&D_00063070, s32, 0x1C)), s32 *, -8);
}

extern "C" s32 func_00038D48(s32 arg0, s32 arg1) {
    s32 r = (arg1 <= 0) ? 0x5003 : 0;
    s32 q = (arg0 <= 0 || arg1 < arg0) ? 0x5007 : 0;
    return r ? r : q;
}

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_00038D78);

s32 func_00038EFC(void) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_VFIELD(&D_00063070, s32, 0x30) != -1) {
        var_v0 = M2C_FIELD(D_0006306C, s32 (**)(), 0x18)();
        M2C_VFIELD(&D_00063070, s32, 0x30) = -1;
        D_0006306C = NULL;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_00038F5C);

extern "C" s32 func_00039008(s32 arg0) {
    s32 x, y;
    s32 r = 0;
    if (arg0 != D_00063070.unk18) {
        func_00039980(arg0, &x, &y);
        r = M2C_FIELD(D_0006306C, s32 (**)(s32, s32), 0xC)(y, x);
        if (r == 0) {
            D_00063070.unk18 = arg0;
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_00039074);

s32 func_00039210(s32 arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0 != 5) {
        var_v1 = arg0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_00039228);

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_0003942C);

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_000394F8);

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_000396B4);

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_00039764);

INCLUDE_ASM("nonmatchings/music_plugin_00038C04", func_000397EC);
#endif
