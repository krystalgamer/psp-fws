/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_000374D4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = ((s32 (*)())((MusicPluginVt *)(D_0006306C))->fn08)();
    M2C_VFIELD(&D_00063070, s32, 0x18) = 1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0xC) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x10) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C((s32 *)(arg3), temp_a1);
    return 0;
}
#endif
