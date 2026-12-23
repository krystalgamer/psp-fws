/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000386F0(MusicMainObj *arg0, s32 arg1, s32 * arg2, s32 arg3) {
    s32 ret = 0;
    s32 v;
    *arg2 = 0;
    v = arg0->unk0C;
    if (v < 1 || v > 4) {
        ret = 0x5001;
    } else {
        D_00063070.unk14 = v;
    }
    func_00038F5C((s32 *)(arg3), ret);
    return ret;
}
#endif
