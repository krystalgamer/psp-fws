/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00038744(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_v0;

    *arg2 = 0;
    temp_v0 = func_00038D48(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(&D_00063070, s32 *, 0));
    if (temp_v0 == 0) {
        M2C_FIELD(&D_00063070, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(&D_00063070, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    }
    func_00038F5C(arg3, temp_v0);
    return temp_v0;
}

s32 func_000387C4(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_v0;

    *arg2 = 0;
    temp_v0 = func_00038D48(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(&D_00063070, s32 *, 0));
    if (temp_v0 == 0) {
        M2C_FIELD(&D_00063070, s32 *, 0x44) = 1;
        M2C_FIELD(&D_00063070, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(&D_00063070, s32 *, 0x4C) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    }
    func_00038F5C(arg3, temp_v0);
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00038744", func_0003884C);

extern "C" s32 func_00038924(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 t;
    *arg2 = 0;
    t = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x8) = t;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C(arg3, 0);
    M2C_FIELD(arg3, s32 *, 0x2C) = 0;
    return 0;
}

extern "C" s32 func_00038978(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk18 = 1;
    func_00038F5C(arg3, 0);
    return 0;
}

extern "C" s32 func_000389C4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk18 = 1;
    func_00038F5C(arg3, 0);
    return 0;
}

extern "C" s32 func_00038A08(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk3C = 1;
    func_00038F5C(arg3, 0);
    return 0;
}

s32 func_00038A3C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C(arg3, 0);
    return 0;
}
#endif
