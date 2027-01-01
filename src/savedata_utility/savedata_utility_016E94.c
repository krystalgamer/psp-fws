/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
void func_00016E94(paf::PhWidget *w, s32 arg1, s32 arg2, s32 arg) {
    w->SetInterval(0x70, 16.0f, func_00016D5C, (void *) arg);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_utility_016E94", D_00021D68);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_utility_016E94", D_00021D78);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_utility_016E94", D_00020AD0);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_utility_016E94", D_00020700);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_utility_016E94", D_0001FC58);
#endif

#if FW_VERSION < 250
void func_00016EC0(s32 a, s32 b, s32 c, Class_00024FA8 *o)
{
    s32 idx = -1;
    if (o->owner->list->itemCount != 0) {
        idx = o->owner->list->curIndex;
    }
    VList::iterator it = o->list.begin();
    s32 first = (*it)->unk10;
    it.advance(idx - first);
    if (o->unk50 != 0) {
        func_0000BBD4((SdPreviewLoader *) o->unk50, (SuPageCtx *) o->owner, ((SdSaveEntry *)((Class_0001FC80 *) *it)->unk1C)->name, first);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" s32 func_000117A8(Class_00025348 *o) {
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        if (func_0000BA10((SuStateObj *) *it) == 0 && ((SuStateObj *) *it)->unk08 != 1) {
            return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00010870(Class_00025348 *o) {
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        if (func_0000BA10((SuStateObj *) *it) == 0 && ((SuStateObj *) *it)->unk08 != 1) {
            return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 250
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_0000FBB4(void **arg0) {
    VListNode *temp_s0;
    VListNode *var_a0;
    VListNode *var_v0;

    var_a0 = (VListNode *)*arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = (VListNode *)*arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION == 100
VList::~VList() {
    VListNode *h = head;
    VListNode *n = h->next;

    if (n != h) {
        do {
            VListNode *next = n->next;
            sce_paf_private_free2(n);
            h = head;
            n = next;
        } while (n != h);
    }
    sce_paf_private_free2(h);
}
#endif
