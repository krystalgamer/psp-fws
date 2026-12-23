/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_000405EC(s32 arg0) {
    func_0004D018(arg0 + 8);
}

s32 func_00040608(s32 arg0) {
    return func_0004CF60((struct IoFile4CF60 *)(arg0 + 8));
}

void func_00040624(s32 arg0) {
    func_0004CFC8((MusicIoBuf4000 *)(arg0 + 8));
}
#endif
