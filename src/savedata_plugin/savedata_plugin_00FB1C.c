/* cflags: -O2 -ffunction-sections -fno-gcse */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p);

/* the module's instance of the paf smart pointer for Rc_00011718 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef();
template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p);

#if FW_VERSION == 100
extern "C" s32 func_0000FB1C(SuKeyTable *t, s32 key) {
    s32 i;

    for (i = 0; i < t->count; i++) {
        if (t->items[i].key == key) {
            return t->items[i].value;
        }
    }
    return 0;
}

Class_000226A0::Class_000226A0(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    func_0000FBF8((s32) this);
}

Class_000226A0::~Class_000226A0() {
}

s32 func_0000FBF8(s32 arg0) {
    SuStateObj *obj = (SuStateObj *)arg0;
    obj->unk08 = -1;
    obj->unk0C = 0;
    return -1;
}
#endif
