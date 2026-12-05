/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00039980(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 >= 0) {
        *arg1 = arg0;
        *arg2 = 0;
        return;
    }
    *arg1 = -arg0;
    *arg2 = 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F588C2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F588C1Ev);
#endif
