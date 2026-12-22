/* cflags: -O2 -ffunction-sections -fno-gcse */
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
extern "C" s32 func_0000C5D0(SuKeyTable *t, s32 key) {
    s32 i;

    for (i = 0; i < t->count; i++) {
        if (t->items[i].key == key) {
            return t->items[i].value;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_00C5D0", func_0000C5D0);
#endif

Class_0001FFC8::Class_0001FFC8(s32 arg1) {
    this->unk4 = arg1;
    func_0000C6AC((s32) this);
}

Class_0001FFC8::~Class_0001FFC8() {
}

s32 func_0000C6AC(s32 arg0) {
    SuStateObj *obj = (SuStateObj *)arg0;
    obj->unk08 = -1;
    obj->unk0C = 0;
    return -1;
}
#endif
