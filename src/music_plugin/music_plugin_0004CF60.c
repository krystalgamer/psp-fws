/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct IoFile4CF60 {
    char pad[0x405C];
    volatile s32 h;
    volatile s32 size;
};

s32 func_0004CF60(s32 arg0) {
    s32 st[24];
    IoFile4CF60 *f = (IoFile4CF60 *)arg0;
    s32 r = sceIoGetstat(*(char **)(arg0 + 0x4050), st);
    if (r < 0) {
        f->size = -1;
        return r;
    }
    f->size = st[2];
    f->h = sceIoOpen(*(char **)(arg0 + 0x4050), 1, 0x100);
    return f->h;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004CF60", func_0004CF60);
#endif
