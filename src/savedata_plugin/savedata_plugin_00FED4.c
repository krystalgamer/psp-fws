/* cflags: -Os -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_0000FED4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_000123C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012418);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012484);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_0000FED4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_000123C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012418);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012484);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_0000FED4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_000123C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012418);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012484);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_0000FED4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_000123C8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012418);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012484);
#endif

#if FW_VERSION == 100
Class_000227B8::Class_000227B8() : unk18(0) {
    Reset(0, 0);
    unk4 = -1;
}

Class_000227B8::Class_000227B8(s32 owner, s32 arg2) : unk18(0) {
    unk4 = -1;
    this->owner = (SuPageCtx *) owner;
    Reset(owner, arg2);
}

Class_000227B8::~Class_000227B8() {
    for (VList::iterator it = list.begin(); it != list.end(); it++) {
        UnkPolyObj *p = (UnkPolyObj *) *it;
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
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D0Ev);

void SuJobCtx::Reset(s32 arg1, s32 arg2) {
    unk38 = arg1;
    unk3C = arg2;
    unk08 = 0;
    func_00010C38((s32) this + 0xC);
    unk54 = -1;
    unk44 = 0;
    unk4C = 0;
    unk40 = 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D0Ev);

void SuJobCtx::Reset(s32 arg1, s32 arg2) {
    unk38 = arg1;
    unk3C = arg2;
    unk08 = 0;
    func_00010C38((s32) this + 0xC);
    unk54 = -1;
    unk44 = 0;
    unk4C = 0;
    unk40 = 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D0Ev);

void SuJobCtx::Reset(s32 arg1, s32 arg2) {
    unk38 = arg1;
    unk3C = arg2;
    unk08 = 0;
    func_00010C38((s32) this + 0xC);
    unk54 = -1;
    unk44 = 0;
    unk4C = 0;
    unk40 = 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", _ZN14Class_000227B8D0Ev);

void SuJobCtx::Reset(s32 arg1, s32 arg2) {
    unk38 = arg1;
    unk3C = arg2;
    unk08 = 0;
    func_00010C38((s32) this + 0xC);
    unk54 = -1;
    unk44 = 0;
    unk4C = 0;
    unk40 = 0;
}
#endif

#if FW_VERSION == 100
void Class_000227B8::Reset(s32 arg1, s32 arg2) {
    owner = (SuPageCtx *) arg1;
    unk3C = arg2;
    unk8 = 0;
    list.Clear();
    unk54 = -1;
    unk44 = 0;
    unk4C = 0;
    unk40 = 0;
}
#endif
