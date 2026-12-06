/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_00016DC8(s32 arg0, s32 arg1) {
    void *sp0;
    func_000171A8(arg0, arg1, 1);
    func_0001744C(&sp0, arg0, arg1);
    return func_000174E0(arg0, &sp0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00016DC8", func_00016E18);

INCLUDE_ASM("nonmatchings/music_plugin_00016DC8", func_00016FB8);

extern "C" s32 func_00017058(s32 arg0, void **arg1) {
    s32 r = 0;
    s32 n = M2C_FIELD(*arg1, s32 (**)(void **), 0x34)(arg1);
    s32 i = 0;
    for (; i < n; i++) {
        r = func_000172D0(arg0, M2C_FIELD(*arg1, s32 (**)(void **, s32), 0x30)(arg1, i));
        if (r == 1) break;
    }
    return r;
}
#endif
