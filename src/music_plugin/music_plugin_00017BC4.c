/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_00017BC4(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    if (__builtin_expect(arg1 != 0, 1) && func_000172D0((u8 *)arg0, arg1) != 0) {
        *(u32 *)(func_000183F0((u8 *)arg0 + 0xC, &arg1) + 0x38) |= arg2;
        r = 0;
    } else {
        r = 0x80040A05;
    }
    return r;
}

extern "C" s32 func_00017C30(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    if (__builtin_expect(arg1 != 0, 1) && func_000172D0((u8 *)arg0, arg1) != 0) {
        *(u32 *)(func_000183F0((u8 *)arg0 + 0xC, &arg1) + 0x38) &= ~arg2;
        r = 0;
    } else {
        r = 0x80040A05;
    }
    return r;
}
#endif
