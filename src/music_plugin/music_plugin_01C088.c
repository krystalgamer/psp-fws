/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001A80C(struct Self1A80C *obj, s32);
extern "C" s32 func_000166C4(s32);
extern "C" s32 func_0001C3A4(void *, s32, s32);
extern "C" void func_0001A970(s32, s32);
extern "C" s32 func_0001C088(void *arg0, s32 arg1, s32 arg2) {
    s32 n;
    s32 i;
    if (arg2 == 0) {
        s32 r = func_0001C8A8(arg0);
        func_0001A80C(arg1, r);
        return -1;
    }
    n = func_000166C4(*(s32 *)((char *)arg0 + 4));
    if (func_0001C8A8(arg0) != 0) {
        for (i = 0; i < n; i++) {
            if (arg2 == func_0001C3A4((MusicMainObj *)(arg0), i, arg1)) {
                func_0001A970(arg1, i);
                return 0;
            }
        }
        func_0001A80C(arg1, 1);
        return -2;
    }
    func_0001A80C(arg1, 0);
    for (i = 0; i < n; i++) {
        if (arg2 == func_0001C3A4((MusicMainObj *)(arg0), i, arg1))
            return i;
    }
    return -2;
}

#endif
