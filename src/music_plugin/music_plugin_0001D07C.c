/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_00016660(s32, s32);
extern "C" s32 func_0001D07C(s32 *arg0, s32 arg1) {
    while (func_00016660(arg0[1], arg1) > 0) {
        arg1 = func_00016728(arg0[1], arg1, 0);
    }
    return arg1;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_000165FC(s32, s32);
extern "C" s32 func_0001D0D4(s32 *arg0, s32 arg1, s32 arg2) {
    s32 n = func_000165FC(arg0[1], arg0[2]);
    s32 r = 0x80070057;
    if ((arg1 < n) & (arg1 >= 0)) {
        r = func_0001F02C(arg1, arg2);
    }
    return r;
}

#endif
