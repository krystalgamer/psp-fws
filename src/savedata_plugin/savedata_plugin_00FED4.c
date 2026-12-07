/* cflags: -Os -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
Class_000227B8::Class_000227B8() : unk18(0) {
    func_000102C4(this, 0, 0);
    unk4 = -1;
}

Class_000227B8::Class_000227B8(s32 owner, s32 arg2) : unk18(0) {
    unk4 = -1;
    this->owner = owner;
    func_000102C4(this, owner, arg2);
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
    Class_000227B8Ex *ex = (Class_000227B8Ex *)this;
    if (ex->unk40 != NULL) {
        delete[] ex->unk40;
        ex->unk40 = NULL;
    }
    ex->unk44 = 0;
    list.Clear();
}

void func_000102C4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    ((Class_000227B8 *)arg0)->list.Clear();
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}
#endif
