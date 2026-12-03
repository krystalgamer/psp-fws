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

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_000126DC);

void func_000103B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x3C + LAYOUT_271_M32)) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_0001276C);

s32 func_000104AC(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012868);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_0001060C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FED4", D_00021238);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FED4", D_00021258);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FED4", D_00021270);

void func_00012A24(s32 arg0, s32 arg1)
{
    ((paf::PhWidget *) arg1)->KillTimerCB(0x6F);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00012ECC, (void *) arg0);
}

void func_00012A7C(s32 arg0, s32 arg1) {
    if (__builtin_expect(arg1 != 0, 1)) {
        func_00012ECC(arg1, 0, 0, arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012AB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00010814);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012CB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012D18);

s32 func_00010994(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_0001099C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012D94);

#if FW_VERSION == 100
void func_00012ECC(s32 w, s32 arg1, s32 arg2, s32 arg) {
    ((paf::PhWidget *) w)->SetInterval(0x70, 16.0f, func_00012D94, (void *) arg);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00FED4", D_00021298);
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012ECC);
#endif

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00012EF8);

VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}

void func_00010BE0(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00FED4", func_00010C38);
#endif
