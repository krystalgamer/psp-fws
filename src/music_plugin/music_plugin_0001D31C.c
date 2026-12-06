/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001D31C(void *arg0) {
    s32 s = D_00061FE8;
    if (s == 3) {
        func_0001C4B4(arg0);
    } else if (s < 4) {
        if (s >= 0) {
            func_0001C410(arg0);
        }
    }
    D_00061FDA = 0;
    return 0;
}
#endif
