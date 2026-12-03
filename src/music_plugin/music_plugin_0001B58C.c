/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" void func_0001B58C(s32 *arg0) {
    void *p;
    arg0[0] = (s32)&D_0005CFA0;
    p = (void *)arg0[0x102];
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
        arg0[0x102] = 0;
    }
}

extern "C" void func_0001B5D4(s32 *arg0) {
    void *p;
    arg0[0] = (s32)&D_0005CFA0;
    p = (void *)arg0[0x102];
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
        arg0[0x102] = 0;
    }
}
#endif
