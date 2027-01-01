/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_auto_dialog_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000E65C> &paf::SurfaceRCPtr<Rc_0000E65C>::operator=(Rc_0000E65C *p);

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

/* the module's instance of the paf smart pointer for Rc_0000E65C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000E65C>::AddRef();

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();

#if FW_VERSION == 100
extern "C" s32 func_0000C5D0(SuKeyTable *t, s32 key) {
    for (s32 i = 0; i < t->items.size(); i++) {
        if (t->items[i].key == key) {
            return t->items[i].value;
        }
    }
    return 0;
}

Class_0001FFC8::Class_0001FFC8(s32 arg1) {
    this->unk4 = arg1;
    this->Reset();
}

Class_0001FFC8::~Class_0001FFC8() {
}

void Class_0001FFC8::Reset() {
    this->unk8 = -1;
    this->unkC = 0;
}
#endif
