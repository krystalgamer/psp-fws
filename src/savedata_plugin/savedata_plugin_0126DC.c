/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
struct M133N { M133N *prev; M133N *next; void **item; };
struct M133It { M133N *p; int x[3]; };
union M133U { M133N *p; unsigned char b[4]; };
extern "C" void func_000126DC(void *self, s32 arg1) {
    char *o = (char *)self;
    M133It t[3];
    M133N *n;
    M133N *end = *(M133N **)(o + 0xC);
    t[0].p = end->next;
    t[1].p = end;
    if (t[0].p != end) {
        do {
            void **it = ((M133U *)&t[0])->p->item;
            if (it != 0) {
                ((void (*)(void **))(*(void ***)it)[1])(it);
                end = *(M133N **)(o + 0xC);
            }
            t[2].p = t[0].p;
            n = t[0].p->next;
            t[1].p = end;
            t[0].p = n;
        } while (n != end);
    }
    if (*(char **)(o + 0x40) != 0) {
        delete[] *(char **)(o + 0x40);
        *(char **)(o + 0x40) = 0;
    }
    *(s32 *)(o + 0x44) = 0;
    func_00010C38((s32)(o + 0xC));
    *(s32 *)(o + 0x3C) = arg1;
    *(u8 *)(o + 0x4C) = 0;
}

void func_000103B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x3C + LAYOUT_271_M32)) = arg1;
}

s32 func_0001276C(Class_000227B8Ex *o, s32 pos, s32 b, s32 c)
{
    Class_00022578 *p = new Class_000212C0(o->owner, c);

    if (p == 0) {
        return 0;
    }
    func_0000F280(p);
    func_0000F298(p, pos, 1);
    func_0000FB5C(p, b);
    s32 idx = -1;
    if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
    }
    if (pos < idx) {
        func_000130FC(&o->list, (void *const *) &p);
    } else {
        func_0001317C(&o->list, (void *const *) &p);
    }
    return 1;
}

s32 func_000104AC(void) {
    return 1;
}

#if FW_VERSION == 100
struct Obj_12868 {
    virtual void v00();
    virtual void v04();
    virtual s32 v08(s32);
    s32 f04;
    s32 f08;
    VList list;
    u8 pad14[0x28];
    s32 f3C;
};

static inline s32 list_size_12868(VList *l) { return l->count; }
static inline VList::iterator &list_dec_12868(VList::iterator &it) {
    it.node = it.node->prev;
    return it;
}

static inline void list_splice1_12868(VList *l, VList::iterator pos, VList &x, VList::iterator first) {
    if (pos != first) {
        VList::iterator next = first;
        ++next;
        l->splice(pos, x, first, next, 1);
    }
}

extern "C" s32 func_00012868(Obj_12868 *self, s32 pos) {
    if (self->f3C == 0) {
        return 0;
    }
    if (list_size_12868(&self->list) < self->f3C) {
        return self->v08(pos);
    }
    VList::iterator it(0);
    if (pos >= self->f08) {
        it = self->list.end();
        list_splice1_12868(&self->list, it, self->list, self->list.begin());
        it = self->list.end();
        list_dec_12868(it);
    } else {
        it = self->list.end();
        list_splice1_12868(&self->list, self->list.begin(), self->list, list_dec_12868(it));
        it = self->list.begin();
    }
    func_0000F298(*it, pos, 1);
    self->f08 = pos;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00012868);
#endif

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

s32 func_00010814(Class_000227B8Ex *o, s32 idx)
{
    VList *l = &o->list;
    VList::iterator it = l->begin();
    s32 n = idx - ((Class_00022578 *) *it)->unk10;
    if (n > l->count) {
        n = l->count;
    }
    it.advance(n);
    UnkPolyObj *v = ((Class_000212C0 *) *it)->unk1C;
    s32 r = func_0000F758(v);
    if (r < 0) {
        return r;
    }
    if (v != 0) {
        delete v;
    }
    l->erase(it);
    return 0;
}

void *func_00012CB4(Class_000227B8Ex *o, s32 idx)
{
    void *r = 0;

    if (o->list.count != 0) {
        VList::iterator it = o->list.begin();
        s32 n = idx - ((Class_00022578 *) *it)->unk10;
        if (!(o->list.count < n)) {
            it.advance(n);
            r = *it;
        }
    }
    return r;
}

extern "C" void *func_00012D18(Class_000227B8Ex *o) {
    VList::iterator it = o->list.begin();
    void *w = M2C_FIELD(M2C_FIELD(o, void **, 0x38), void **, 0x38);
    s32 idx = M2C_FIELD(w, s32 *, 0x330) != 0 ? M2C_FIELD(w, s32 *, 0x33C) : -1;
    s32 n = idx - ((Class_00022578 *) *it)->unk10;
    it.advance(n);
    return *it;
}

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

#if FW_VERSION == 100
struct Virt12D94 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual s32 vC();
};

struct Node12D94 {
    Node12D94 *prev;
    Node12D94 *next;
    Virt12D94 *val;
};

struct IterBase12D94 {
    Node12D94 *p;
    s32 pad[2];
    IterBase12D94(Node12D94 *q) : p(q) {}
    IterBase12D94(const IterBase12D94 &o) : p(o.p) {}
    IterBase12D94 &operator=(const IterBase12D94 &o) { p = o.p; return *this; }
};

struct Iter12D94 : public IterBase12D94 {
    Iter12D94(Node12D94 *q) : IterBase12D94(q) {}
    bool operator!=(const Iter12D94 &o) const { return p != o.p; }
    Iter12D94 operator++(int) { Iter12D94 t(*this); p = p->next; return t; }
    Virt12D94 *operator*() const { return p->val; }
};

struct List12D94 {
    Node12D94 *head;
    s32 count;
    Iter12D94 begin() { return Iter12D94(head->next); }
    Iter12D94 end() { return Iter12D94(head); }
};

struct Sub38_12D94 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Obj12D94 {
    u8 pad0[0xC];
    List12D94 list;
    u8 pad14[0x24];
    Sub38_12D94 *unk38;
};

extern "C" void func_00012D94(paf::PhWidget *a0, paf::PhTimer *, s32, void *a3_) {
    Obj12D94 *a3 = (Obj12D94 *)a3_;
    if (a3 == 0) {
        a0->KillTimerCB(0x70);
        return;
    }
    if (func_0000BC04(a3->unk38->unk18) != 0) {
        a0->KillTimerCB(0x70);
        return;
    }
    s32 cnt = 0;
    Iter12D94 it = a3->list.begin();
    for (it = a3->list.begin(); it != a3->list.end(); it++) {
        if ((*it)->vC() != 0) cnt++;
    }
    if (cnt == 0) {
        a0->KillTimerCB(0x70);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0126DC", func_00012D94);
#endif

void func_00012ECC(s32 w, s32 arg1, s32 arg2, s32 arg) {
    ((paf::PhWidget *) w)->SetInterval(0x70, 16.0f, func_00012D94, (void *) arg);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021298);

void func_00012EF8(s32 a, s32 b, s32 c, Class_00020CB8 *o)
{
    s32 idx = -1;
    if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
    }
    VList::iterator it = o->list.begin();
    s32 first = ((Class_00022578 *) *it)->unk10;
    it.advance(idx - first);
    if (o->unk50 != 0) {
        func_0000CC00(o->unk50, o->owner, M2C_FIELD(((Class_000212C0 *) *it)->unk1C, s32 *, 4), first);
    }
}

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

extern "C" void func_00010C38(s32 self_raw) {
    VList *self = (VList *)self_raw;
    VListNode *n = self->head->next;
    while (n != self->head) {
        VListNode *next = n->next;
        sce_paf_private_free2(n);
        n = next;
    }
    self->head->next = self->head;
    self->count = 0;
    self->head->prev = self->head;
}
#endif
