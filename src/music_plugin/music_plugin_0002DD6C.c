/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0002DD6C(s32 arg0, s32 arg1, s32 arg2) {
    if (sceKernelSetEventFlag(((MusicMainObj *)arg0)->unk04.s, D_00061B1C) == 0) {
        sceKernelExitDeleteThread(1);
    }
}
#endif
