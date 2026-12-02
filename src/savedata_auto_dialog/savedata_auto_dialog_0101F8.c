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
s32 func_000101F8(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    return 0;
}

s32 func_00010218(s32 arg0, s32 arg1) {
    func_00010DB8(arg0, arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_0101F8", func_00010238);

void func_00010304(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (M2C_FIELD(temp_s1, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    } else {
        ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_000104D4((s32) temp_s1);
}

void func_00010354(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_00010E04((s32) arg0, arg1);
}

s32 func_00010374(s32 arg0) {
    return ((Vec12 *) (arg0 + 0x20))->back().unk0;
}
#endif
