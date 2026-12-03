/* cflags: -O2 -ffunction-sections */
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
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014714);

s32 func_000147C0(s32 arg0) {
    return __builtin_allegrex_max(func_00011AB8(0, 0, arg0, 0, 0), -1);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_000147F4);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014A00);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_00014BE0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020610);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_014714", D_00020618);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_014714", func_0000A734);
#endif
