/* cflags: -O2 -fno-schedule-insns -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00037130(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    D_00063070.unk8 = ((s32 *)arg0)[4];
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}
#endif
