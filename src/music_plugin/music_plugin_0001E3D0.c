/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" void func_0001E488(s32);
extern "C" s32 f_1E3D0(s32 arg0, s32 **arg1) __asm__("func_0001E3D0");
extern "C" s32 f_1E3D0(s32 arg0, s32 **arg1) {
    s32 p = (s32)*arg1;
    if (p == 0) {
        func_0002DD6C(0x1C, 0x24, 0x2C);
    }
    func_0001E488(p);
    func_0002DD6C(p + 0x1C, p + 0x24, p + 0x2C);
    return 1;
}
#endif
