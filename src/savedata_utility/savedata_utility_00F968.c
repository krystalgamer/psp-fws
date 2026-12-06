/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
s32 func_0000F968(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void func_0000F970(Class_00025348 *o)
{
    VList::iterator it = o->list.begin();
    sce_paf_private_printf(D_0001FBF8);
    for (; it != o->list.end(); it++) {
        Class_00025160 *j = (Class_00025160 *) *it;
        sce_paf_private_printf(D_0001FC18, j->unk10, j->unk14, j->state);
    }
    sce_paf_private_printf(D_0001FC30);
}

INCLUDE_ASM("nonmatchings/savedata_utility_00F968", func_00016D5C);

INCLUDE_ASM("nonmatchings/savedata_utility_00F968", func_0000FA70);

void func_00016E94(s32 w, s32 arg1, s32 arg2, s32 arg) {
    ((paf::PhWidget *) w)->SetInterval(0x70, 16.0f, func_00016D5C, (void *) arg);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_00F968", D_0001FC58);

void func_00016EC0(s32 a, s32 b, s32 c, Class_00024FA8 *o)
{
    s32 idx = -1;
    if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
    }
    VList::iterator it = o->list.begin();
    s32 first = ((Class_00025160 *) *it)->unk10;
    it.advance(idx - first);
    if (o->unk50 != 0) {
        func_0000BBD4(o->unk50, o->owner, M2C_FIELD(((Class_0001FC80 *) *it)->unk1C, s32 *, 4), first);
    }
}

VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}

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
