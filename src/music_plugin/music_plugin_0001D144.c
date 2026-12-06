/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001D07C(s32 *, s32);
extern "C" s32 func_000165FC(s32, s32);
extern "C" s32 func_0001CE3C(s32 *, s32);
extern "C" s32 func_0001D144(s32 *arg0, s32 arg1) {
    s32 r = func_0001D07C(arg0, arg1);
    while (r != arg1) {
        if (func_000165FC(arg0[1], r) > 0) {
            break;
        }
        r = func_0001CE3C(arg0, r);
    }
    return r;
}
#endif
