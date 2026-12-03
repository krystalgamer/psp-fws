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
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0139D0", func_000139D0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0139D0", func_00013AD8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_00020400);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_0002040C);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_00020428);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_00020434);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_00020458);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_00020468);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_00020478);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_00020498);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_000204B0);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_000204B8);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_0139D0", D_000204D8);

s32 func_00013BDC(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_NEW_", a, b);
}

s32 func_00013C0C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OLD_", a, b);
}

s32 func_00013C3C(s32 a, s32 b) {
    return func_00013C6C(D_0001AE90, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0139D0", func_00013C6C);
#endif
