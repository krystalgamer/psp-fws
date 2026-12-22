/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" s32 func_0001D1B0(s32 arg0) {
    MusicMainObj *obj = (MusicMainObj *)arg0;
    void *p = (void *)obj->unk0C;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    obj->unk0C = 0;
    return 0;
}
#endif
