/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_00016D58(s32 arg0, s32 *arg1) {
    s32 r = 0;
    if (arg1 == 0) {
        return 0x80070057;
    }
    s32 t = arg1[1];
    if (t == 1) {
        r = func_00016E18(arg0, arg1, 1);
    } else if (t >= 2) {
        if (t == 2) {
            r = func_00016DC8(arg0, arg1);
        }
    }
    return r;
}
#endif
