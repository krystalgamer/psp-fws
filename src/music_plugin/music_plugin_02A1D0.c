/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002A1D0(u32 arg0) {
    s32 ret;
    MusicKObj18 *e;
    s32 id;

    ret = 0x9619;
    e = &D_00061984[arg0];
    if (arg0 < 0x10) {
        if (*e->id < 0) {
            id = sceKernelCreateSema((void *) e->pad[0], e->pad[1], e->pad[2], e->pad[3], (void *) e->pad[4]);
            *e->id = id;
            if (id > 0) {
                ret = 0;
            } else {
                *e->id = -1;
                ret = id;
            }
        }
    }
    return ret;
}
#endif
