/* cflags: -Os -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
Class_000227B8::Class_000227B8() : unk18(0) {
    ((SuJobCtx *)this)->Reset(0, 0);
    unk4 = -1;
}

Class_000227B8::Class_000227B8(s32 owner, s32 arg2) : unk18(0) {
    unk4 = -1;
    this->owner = owner;
    ((SuJobCtx *)this)->Reset(owner, arg2);
}

union VListIterU_227B8 {
    VListNode *p;
    unsigned char b[4];
};

Class_000227B8::~Class_000227B8() {
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        UnkPolyObj *p = (UnkPolyObj *)((VListIterU_227B8 *)&it)->p->value;
        if (p != NULL) {
            delete p;
        }
    }
    if (unk40 != NULL) {
        delete[] unk40;
        unk40 = NULL;
    }
    unk44 = 0;
    list.Clear();
}

void SuJobCtx::Reset(s32 arg1, s32 arg2) {
    unk38 = arg1;
    unk3C = arg2;
    unk08 = 0;
    ((Class_000227B8 *)this)->list.Clear();
    unk54 = -1;
    unk44 = 0;
    unk4C = 0;
    unk40 = 0;
}
#endif
