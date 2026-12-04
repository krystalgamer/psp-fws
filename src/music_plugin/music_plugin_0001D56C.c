/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001BE08(s32, s32, void *, s32, s32, s32);

extern "C" s32 func_0001D56C(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp[4];
    s32 temp_s0;

    sp[0] = 0;
    sp[1] = 0;
    sp[2] = 4;
    temp_s0 = func_0001BE08(arg0, arg1, sp, arg2 & 0xFF, 0, 1);
    if (D_00061FC8 != 0) {
        ((void (*)(s32))D_00061FC8)(4);
    }
    if (D_00061FC4 != 0) {
        ((void (*)(void *))D_00061FC4)(sp);
    }
    return temp_s0;
}
#endif
