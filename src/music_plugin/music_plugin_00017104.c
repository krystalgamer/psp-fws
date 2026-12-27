/* cflags: -O2 -fno-crossjumping -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
extern "C" s32 func_000163DC(s32, MusicMainObj *);
struct Obj17104 {
    s32 (**vt)(Obj17104 *, s32);
    s32 kind;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00017104(s32 arg0, Obj17104 *obj) {
    s32 r;
    if (func_000163DC(arg0, (MusicMainObj *)obj) != 0) {
        func_0001E42C((MusicThreadCtrl *)func_0001E318());
    }
    switch (obj->kind) {
    case 1:
        r = obj->vt[5](obj, -1);
        break;
    case 2:
        r = obj->vt[5](obj, -1);
        break;
    case 0:
    default:
        r = 0x80070057;
        break;
    }
    return r;
}
#endif
