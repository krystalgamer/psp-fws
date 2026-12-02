/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<Rc_00003B4C> &paf::SurfaceRCPtr<Rc_00003B4C>::operator=(Rc_00003B4C *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for Rc_00003B4C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00003B4C>::AddRef();

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00013D1C(const char *dir, const char *file) {
    char path[0x100];

    if (dir == NULL || file == NULL) {
        return 0x8008400D;
    }
    sce_paf_private_sprintf(path, D_00020400, D_0001AE90, dir, file);
    return sceIoRemove(path);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_013D1C", func_00013D1C);
#endif
#endif
