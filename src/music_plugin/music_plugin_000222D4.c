/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_000222D4(s32 arg0) {
    if (((MusicMainObj *)&D_000620D4)->unk00.s == 0) {
        ((MusicMainObj *)&D_000620D4)->unk00.s = 1;
        ((MusicMainObj *)&D_000620D4)->unk04.s = arg0;
    }
    return 0;
}

s32 func_000222F8(void) {
    D_000620D4 = 0;
    return 0;
}
#endif
