/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
struct M133N { M133N *prev; M133N *next; void **item; };
struct M133It { M133N *p; int x[3]; };
union M133U { M133N *p; unsigned char b[4]; };

void SuJobCtx::ClearItems(s32 arg1) {
    M133It t[3];
    M133N *n;
    M133N *end = (M133N *) list.head;
    t[0].p = end->next;
    t[1].p = end;
    if (t[0].p != end) {
        do {
            void **it = ((M133U *)&t[0])->p->item;
            if (it != 0) {
                ((void (*)(void **))(*(void ***)it)[1])(it);
                end = (M133N *) list.head;
            }
            t[2].p = t[0].p;
            n = t[0].p->next;
            t[1].p = end;
            t[0].p = n;
        } while (n != end);
    }
    if ((char *) unk40 != 0) {
        delete[] (char *) unk40;
        unk40 = 0;
    }
    unk44 = 0;
    func_00010C38((s32) &list);
    unk3C = arg1;
    unk4C = 0;
}

void func_000103B8(SpJob3C_271 *arg0, s32 arg1) {
    arg0->unk3C = arg1;
}

/* the page's list with the module's own list class */
static inline VList &PageList(SuListPage *page) { return *(VList *)&page->list; }

s32 func_0001276C(SuListPage *page, s32 pos, s32 b, s32 c) {
    Class_000212C0 *p = new Class_000212C0(page->ctx, c);

    if (p == 0) {
        return 0;
    }
    func_0000F280(p);
    func_0000F298((SuJobSlot *) p, pos, 1);
    func_0000FB5C((SuStateObj *)(p), b);
    s32 idx = -1;
    if (page->ctx->list->itemCount != 0) {
        idx = page->ctx->list->curIndex;
    }
    if (pos < idx) {
        func_000130FC(&PageList(page), &p);
    } else {
        func_0001317C(&PageList(page), &p);
    }
    return 1;
}

s32 func_000104AC(void) {
    return 1;
}

struct Obj_12868 {
    s32 Seek(s32 pos);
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

s32 Obj_12868::Seek(s32 pos) {
    Obj_12868 *self = this;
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
    func_0000F298((SuJobSlot *) *it, pos, 1);
    self->f08 = pos;
    return 1;
}

void func_0001060C(Class_000227B8Ex *o)
{
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        func_0000F3D4((SuJobSlot *) (*it));
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021238);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021258);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021270);
#endif

#if FW_VERSION < 201
void func_00012A24(s32 arg0, paf::PhWidget *arg1) {
    arg1->KillTimerCB(0x6F);
    arg1->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00012ECC, (void *) arg0);
}

void func_00012A7C(s32 arg0, s32 arg1) {
    if (likely(arg1 != 0)) {
        func_00012ECC(arg1, 0, 0, arg0);
    }
}

s32 func_00012AB0(SuListPage *page, s32 idx) {
    s32 ret = func_00010814(page, idx);
    if (ret < 0) {
        return ret;
    }
    VList::iterator it = PageList(page).begin();
    for (; it != PageList(page).end(); it++) {
        Class_00022578 *item = (Class_00022578 *) *it;
        if (item->unk10 == idx) {
            if (unlikely(item != NULL)) {
                delete (UnkPolyObj *) item;
            }
            it = PageList(page).erase(it);
            break;
        }
    }
    for (it = PageList(page).begin(); it != PageList(page).end(); it++) {
        Class_00022578 *item = (Class_00022578 *) *it;
        ret = item->unk10;
        if (ret > idx) {
            func_0000F298((SuJobSlot *) item, ret - 1, 0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00010814(SuListPage *page, s32 idx) {
    VList *list = &PageList(page);
    VList::iterator it = list->begin();
    s32 n = idx - (*it)->unk10;
    if (n > list->count) {
        n = list->count;
    }
    it.advance(n);
    UnkPolyObj *v = (*it)->unk1C;
    s32 r = func_0000F758((SuStateObj *)(v));
    if (r < 0) {
        return r;
    }
    if (v != 0) {
        delete v;
    }
    list->erase(it);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000FD28(SuStateObj *obj);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00010924(SuStateObj *obj);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* drop the idx-th page of the list once it is idle */
s32 func_00010814(SuListPage *page, s32 idx) {
    VList *list = &PageList(page);
    VList::iterator it = list->begin();
    s32 n = idx - (*it)->unk10;
    if (n > list->count) {
        n = list->count;
    }
    it.advance(n);
#if FW_VERSION < 150
    s32 r = func_0000FD28((SuStateObj *) (*it)->unk1C);
#else
    s32 r = func_00010924((SuStateObj *) (*it)->unk1C);
#endif
    if (r < 0) {
        return r;
    }
    delete *it;
    list->erase(it);
    return 0;
}
#endif

#if FW_VERSION < 201
SuListItem *func_00012CB4(SuListPage *page, s32 idx)
{
    SuListItem *r = 0;

    if (PageList(page).count != 0) {
        VList::iterator it = PageList(page).begin();
        s32 n = idx - (*it)->unk10;
#if FW_VERSION >= 150
        if (n < PageList(page).count) {
#else
        if (!(PageList(page).count < n)) {
#endif
            it.advance(n);
            r = (SuListItem *)*it;
        }
    }
    return r;
}

extern "C" void *func_00012D18(Class_000227B8Ex *o) {
    VList::iterator it = o->list.begin();
    paf::PhXmList *w = o->owner->list;
    s32 idx = w->itemCount != 0 ? w->curIndex : -1;
    s32 n = idx - (*it)->unk10;
    it.advance(n);
    return *it;
}

s32 func_00010994(SuStateObj *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 201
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

struct Obj12D94 {
    u8 pad0[0xC];
    List12D94 list;
    u8 pad14[0x24];
    struct SuPageCtx *unk38;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00012D94(paf::PhWidget *a0, paf::PhTimer *, s32, struct Obj12D94 *a3) {
    if (a3 == 0) {
        a0->KillTimerCB(0x70);
        return;
    }
    if (func_0000BC04(a3->unk38->jobMgr) != 0) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* 16 ms timer: stops itself once the page is busy or no list item needs another update */
extern "C" void func_00012D94(paf::PhWidget *w, paf::PhTimer *, s32, struct Obj12D94 *o) {
    if (o == 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (o->unk38->unk51) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000BC04(o->unk38->jobMgr) != 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000CB18((SuStateObj *) o->unk38->jobMgr) == 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (o->unk38->unk53) {
        w->KillTimerCB(0x70);
        return;
    }
    s32 cnt = 0;
    Iter12D94 it = o->list.begin();
    for (it = o->list.begin(); it != o->list.end(); it++) {
        if ((*it)->vC() != 0) cnt++;
    }
    if (cnt == 0) {
        w->KillTimerCB(0x70);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* 16 ms timer: stops itself once the page is busy or no list item needs another update */
extern "C" void func_00012D94(paf::PhWidget *w, paf::PhTimer *, s32, struct Obj12D94 *o) {
    if (o == 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (o->unk38->unk51) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000BC04(o->unk38->jobMgr) != 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000C164((SuStateObj *) o->unk38->jobMgr) == 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (o->unk38->unk53) {
        w->KillTimerCB(0x70);
        return;
    }
    s32 cnt = 0;
    Iter12D94 it = o->list.begin();
    for (it = o->list.begin(); it != o->list.end(); it++) {
        if ((*it)->vC() != 0) cnt++;
    }
    if (cnt == 0) {
        w->KillTimerCB(0x70);
    }
}
#endif

#if FW_VERSION < 201
void func_00012ECC(paf::PhWidget *w, s32 arg1, s32 arg2, s32 arg) {
    w->SetInterval(0x70, 16.0f, func_00012D94, (void *) arg);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00022850);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00022860);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021F80);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_000218D0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/savedata_plugin_0126DC", D_00021298);
#endif

#if FW_VERSION < 201
void func_00012EF8(s32 a, s32 b, s32 c, Class_00020CB8 *o)
{
    s32 idx = -1;
    if (o->owner->list->itemCount != 0) {
        idx = o->owner->list->curIndex;
    }
    VList::iterator it = o->list.begin();
    s32 first = (*it)->unk10;
    it.advance(idx - first);
    if (o->unk50 != 0) {
        ((SdPreviewLoader *) o->unk50)->Start((SuPageCtx *) o->owner, ((SdSaveEntry *) (*it)->unk1C)->name, first);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00011D6C(Class_000227B8Ex *o) {
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        if (func_0000CA3C((SuJobSlot *) *it) == 0 && ((SuStateObj *) *it)->unk08 != 1) {
            return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00011728(Class_000227B8Ex *o) {
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        if (func_0000CA3C((SuJobSlot *) *it) == 0 && ((SuStateObj *) *it)->unk08 != 1) {
            return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}

void func_00010BE0(void **arg0) {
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

#if FW_VERSION < 201
void VList::Clear() {
    VListNode *n = head->next;
    while (n != head) {
        VListNode *next = n->next;
        sce_paf_private_free2(n);
        n = next;
    }
    head->next = head;
    count = 0;
    head->prev = head;
}
#endif

