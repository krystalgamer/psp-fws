/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150,152,250,260,102,103]: -Os -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
void func_0000F298(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00017068(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_000166A4);

void func_0000F38C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x3C + LAYOUT_271_M32)) = arg1;
}

#if FW_VERSION == 100
s32 func_00016734(Class_00025348 *o, s32 pos, s32 b, s32 c)
{
    Class_00025160 *p = new Class_0001FC80(o->owner, c);

    if (p == 0) {
        return 0;
    }
    p->Reset();
    func_00013458(p, pos, 1);
    func_0000EB30(p, b);
    s32 idx = -1;
    if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
    }
    if (pos < idx) {
        func_0000D1E8(&o->list, (void *const *) &p);
    } else {
        func_0000D268(&o->list, (void *const *) &p);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00016734);
#endif

s32 func_0000F480(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00016830);

#if FW_VERSION == 100
void func_0000F5E0(Class_00025348 *o)
{
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        func_0000BA5C(*it);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_0000F5E0);
#endif
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_0F298", D_0001FBF8);

INCLUDE_RODATA("nonmatchings/savedata_utility_0F298", D_0001FC18);

INCLUDE_RODATA("nonmatchings/savedata_utility_0F298", D_0001FC30);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_000169EC(s32 arg0, s32 arg1)
{
    ((paf::PhWidget *) arg1)->KillTimerCB(0x6F);
    ((paf::PhWidget *) arg1)->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00016E94, (void *) arg0);
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_000169EC);
#endif

void func_00016A44(s32 arg0, s32 arg1) {
    if (__builtin_expect(arg1 != 0, 1)) {
        func_00016E94(arg1, 0, 0, arg0);
    }
}

INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00016A78);

#if FW_VERSION == 100
s32 func_0000F7E8(Class_00025348 *o, s32 idx)
{
    VList *l = &o->list;
    VList::iterator it = l->begin();
    s32 n = idx - ((Class_00025160 *) *it)->unk10;
    if (n > l->count) {
        n = l->count;
    }
    it.advance(n);
    UnkPolyObj *v = ((Class_0001FC80 *) *it)->unk1C;
    s32 r = func_0000E72C(v);
    if (r < 0) {
        return r;
    }
    if (v != 0) {
        delete v;
    }
    l->erase(it);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_0000F7E8);
#endif

#if FW_VERSION == 100
void *func_00016C7C(Class_00025348 *o, s32 idx)
{
    void *r = 0;

    if (o->list.count != 0) {
        VList::iterator it = o->list.begin();
        s32 n = idx - ((Class_00025160 *) *it)->unk10;
        if (!(o->list.count < n)) {
            it.advance(n);
            r = *it;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00016C7C);
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00016CE0);

s32 func_0000F968(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_0000F970);
#endif
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00016D5C);
#endif

#if FW_VERSION < 103
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_0000FA70);
#endif

#if FW_VERSION == 100
void func_00016E94(s32 w, s32 arg1, s32 arg2, s32 arg) {
    ((paf::PhWidget *) w)->SetInterval(0x70, 16.0f, func_00016D5C, (void *) arg);
}

INCLUDE_RODATA("nonmatchings/savedata_utility_0F298", D_0001FC58);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00016E94);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00016EC0);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_00010870);

INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_000108E8_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_0F298", func_000117A8);
#endif

#if FW_VERSION < 250
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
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

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_0000FBB4(void **arg0) {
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
#endif
