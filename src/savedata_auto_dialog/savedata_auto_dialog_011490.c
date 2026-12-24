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
void *func_00007F74(u32 size) {
    if (D_00047D24.alloc == NULL) {
        return 0;
    }
    return D_00047D24.alloc(size);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_011490", func_00007F74);
#endif

#if FW_VERSION == 100
void *func_00007FA0(u32 align, u32 size) {
    if (D_00047D28 == NULL) {
        return 0;
    }
    return D_00047D28(align, size);
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_011490", func_00007FA0);
#endif
#endif
