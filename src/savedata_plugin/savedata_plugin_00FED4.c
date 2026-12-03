/* cflags: -Os -ffunction-sections -fno-merge-constants */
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

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D0Ev);

void func_000102C4(void *self, s32 arg1, s32 arg2) {
    s32 arg0 = (s32) self;

    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00010C38(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}
#endif
