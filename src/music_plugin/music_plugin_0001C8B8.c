/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001C8B8(void *arg0, s32 arg1) {
    s32 c = arg1 & 0xFF;
    if (func_0001C8A8(arg0) != c) {
        if (((MusicPlayerObj *)arg0)->unk14 != 0) {
            func_0001F0A8();
        }
        return 0;
    }
    return 0x80070057;
}
#endif
