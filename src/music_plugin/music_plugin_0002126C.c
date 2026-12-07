/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002126C(void) {
    s32 r = func_00021A28();
    if (r == 0x961E) {
        r = func_00021A64();
        func_0002E584();
        s32 t = func_0002486C();
        r = r ? r : t;
        t = func_000222F8();
        s32 e = t == 0 ? 0 : 0x9624;
        r = r ? r : e;
        t = func_0002A56C();
        r = r ? r : t;
        func_0002A730();
    }
    return r;
}
#endif
