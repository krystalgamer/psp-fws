/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_000165FC(s32, s32);

extern "C" s32 func_0001C3A4(void *arg0, s32 arg1, s32 arg2) {
    if (__builtin_expect(arg2 != 0, 1)) {
        if (arg1 < func_000165FC(((MusicMainObj *)arg0)->unk04.s, arg2)) {
            return func_000167C0(((MusicMainObj *)arg0)->unk04.s, arg2, arg1);
        }
    }
    return 0;
}
#endif
