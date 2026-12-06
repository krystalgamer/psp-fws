/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
s32 func_0001F764(s32 arg0) {
    return 0;
}

s32 func_0001F76C(s32 arg0) {
    return 0;
}

s32 func_0001F774(s32 arg0) {
    return 0;
}

s32 func_0001F77C(s32 arg0) {
    return 0;
}
#endif
