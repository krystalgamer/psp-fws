/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00021AD0(void) {
    s32 t;
    func_000223DC();
    t = (func_00021BC8() != 0);
    return -t & 0x8300;
}
#endif
