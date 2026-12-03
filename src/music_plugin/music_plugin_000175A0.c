/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 f16CEC_s(s32) __asm__("func_00016CEC");

extern "C" s32 func_000175A0(s32 arg0, void *arg1) {
    s32 ret = 0;
    if (f16CEC_s(arg0) == 0) {
        ret = (*(s32 (***)(void *)) arg1)[8](arg1);
    }
    return ret;
}
#endif
