/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004FCC8(s32 *arg0) {
    s32 *l = arg0 + 4;
    func_0002DC5C(l);
    if (arg0[6] < 0) {
        func_0002DC98((s32)l);
        return 0;
    }
    if (arg0[7] == 2) {
        func_0002DC98((s32)l);
        return 0;
    }
    s32 *e = arg0 + 2;
    arg0[7] = 2;
    func_0002DA7C(e, 1);
    func_0002DC98((s32)l);
    return 0;
}
#endif
