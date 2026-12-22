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
extern "C" s32 func_0001FF00(s32 b0, s32 b1) {
    VideoCoreEngine *a0 = (VideoCoreEngine *)b0; s32 *a1 = (s32 *)b1;
    if (__builtin_expect(a1 != 0, 1)) {
        s32 *p = a0->unk768;
        *a1 = ((s32 (*)(s32 *))(*(s32 **)p)[2])(p);
    }
    return 0;
}
#endif
