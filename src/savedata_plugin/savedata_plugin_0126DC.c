/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_000126DC);

void func_000103B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x3C + LAYOUT_271_M32)) = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_0001276C);

s32 func_000104AC(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00012868);

void func_0001060C(Class_000227B8Ex *o)
{
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        func_0000F3D4(*it);
    }
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021238);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021258);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021270);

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

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00012AB0);

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00010814);

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00012CB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00012D18);

s32 func_00010994(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void func_0001099C(Class_000227B8Ex *o)
{
    VList::iterator it = o->list.begin();
    sce_paf_private_printf(D_00021238);
    for (; it != o->list.end(); it++) {
        Class_00022578 *j = (Class_00022578 *) *it;
        sce_paf_private_printf(D_00021258, j->unk10, j->unk14, j->unk8);
    }
    sce_paf_private_printf(D_00021270);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00012D94);

void func_00012ECC(s32 w, s32 arg1, s32 arg2, s32 arg) {
    ((paf::PhWidget *) w)->SetInterval(0x70, 16.0f, func_00012D94, (void *) arg);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021298);

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00012EF8);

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

INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00010C38);
#endif
