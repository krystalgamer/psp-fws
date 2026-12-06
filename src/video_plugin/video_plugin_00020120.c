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
extern "C" s32 func_00020120(s32 a0, s32 a1, s32 a2) {
    Q1FF50 *self = (Q1FF50 *)a0;
    s32 r = 1;
    if (__builtin_expect(a2 != 0, 1)) {
        self->obj->v23();
        if (self->obj->v14() >= (u32)a1) r = self->obj->v12(a1, a2);
        self->obj->v24();
    }
    return r;
}

INCLUDE_ASM("nonmatchings/video_plugin_00020120", func_000201DC);
#endif
