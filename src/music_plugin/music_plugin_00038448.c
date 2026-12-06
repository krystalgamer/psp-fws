/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00038448", func_00038448);

INCLUDE_ASM("nonmatchings/music_plugin_00038448", func_00038528);

extern "C" s32 func_00038618(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    func_00038F5C(arg3, 0);
    return 0;
}

extern "C" s32 func_00038654(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unkC = -1;
    func_00038F5C(arg3, 0);
    return 0;
}

s32 func_00038688(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = M2C_FIELD(D_0006306C, s32 (**)(), 8)();
    M2C_VFIELD(&D_00063070, s32, 0x14) = 3;
    M2C_VFIELD(&D_00063070, s32, 0x10) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0xC) = -1;
    func_00038F5C(arg3, temp_a1);
    return 0;
}
#endif
