/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000268E4(s32, s32, s32, s32);
extern s32 D_000617D4;
extern "C" s32 func_00029630(void *arg0) {
    s32 var_v1 = 0;
    if (((MusicMainObj *)arg0)->unk15C & 0x10) {
        var_v1 = func_000268E4(0xC022, D_000617D4, 1, 0);
        ((MusicMainObj *)arg0)->unk15C = (u16) (((MusicMainObj *)arg0)->unk15C & 0xFFEF);
    }
    return var_v1;
}
#endif
