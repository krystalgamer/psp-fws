/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00028434(void *arg0) {
    s32 r;
    s32 p;
    D_00062BF4.flags.h &= ~0x10;
    r = 0;
    p = ((MusicMainObj *)arg0)->unk24.s;
    if (p != 0) {
        func_000288E4(p, &D_00062BF4);
        r = 3;
    }
    return r;
}
#endif
