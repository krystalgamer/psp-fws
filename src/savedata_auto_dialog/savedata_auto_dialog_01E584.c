/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION < 201 || (FW_VERSION >= 250 && FW_VERSION < 282)
void func_0001E584(void) {
    func_ptr *p;

    for (p = D_0001F564 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_01E584", func_0001E5DC);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_01E584", func_00049A80);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_01E584", func_00049B08);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_01E584", func_00049C24);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_01E584", D_0001B4E8);
#endif
