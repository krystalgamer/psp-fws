/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_00016FB8(void *arg0, s32 arg1);

extern "C" s32 func_00016D0C(s32 *arg0) {
    s32 r = 0;
    while (arg0[1] != 0) {
        func_00016FB8(arg0, 0);
    }
    return r;
}
#endif
