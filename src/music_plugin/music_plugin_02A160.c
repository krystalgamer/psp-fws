/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002A160(u32 arg0) {
    s32 ret;
    MusicKObj14 *e;
    s32 id;

    ret = 0x9619;
    e = &D_0006190C[arg0];
    if (arg0 < 5) {
        id = *e->id;
        if (id >= 0) {
            ret = sceKernelDeleteEventFlag(id);
            if (ret == 0) {
                *e->id = -1;
            }
        }
    }
    return ret;
}
#endif
