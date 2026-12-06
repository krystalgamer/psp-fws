/* cflags: -O2 -fno-schedule-insns */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002105C(u32 *arg0) {
    SceKernelSysClock t;
    s32 r = sceKernelGetSystemTime(&t);
    arg0[0] = t.hi;
    arg0[1] = t.low;
    return r;
}
#endif
