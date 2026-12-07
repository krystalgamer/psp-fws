/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00029D90", func_00029D90);

s32 func_00029ED4(s32 arg0) {
    return 0;
}

s32 func_00029EDC(void) {
    return 0;
}
#endif
