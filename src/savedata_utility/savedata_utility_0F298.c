/* lang: c++ */
/* cflags[100,102,103,150,152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[250,260]: -Os -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
void func_0000F298(SuJobCtx *arg0, s32 arg1, s32 arg2) {
    arg0->unk38 = arg1;
    arg0->unk3C = arg2;
    arg0->unk08 = 0;
    func_00017068((VList *)&arg0->list);
    arg0->unk54 = -1;
    arg0->unk44 = 0;
    arg0->unk4C = 0;
    arg0->unk40 = 0;
}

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
    func_00017068((VList *) &list);
    unk3C = arg1;
    unk4C = 0;
}

void func_0000F38C(void *arg0, s32 arg1) {
    ((SuUtil38_M32 *)arg0)->unk3C = arg1;
}

s32 func_00016734(Class_00025348 *o, s32 pos, s32 b, s32 c)
{
    Class_00025160 *p = new Class_0001FC80(o->owner, c);

    if (p == 0) {
        return 0;
    }
    p->Reset();
    func_00013458((SuJobSlot *) (p), pos, 1);
    func_0000EB30((SuStateObj *)(p), b);
    s32 idx = -1;
    if (o->owner->list->itemCount != 0) {
        idx = o->owner->list->curIndex;
    }
    if (pos < idx) {
        func_0000D1E8(&o->list, &p);
    } else {
        func_0000D268(&o->list, &p);
    }
    return 1;
}

s32 func_0000F480(void) {
    return 1;
}

struct Obj_16830 {
    virtual void v00();
    virtual void v04();
    virtual s32 v08(s32);
    s32 f04;
    s32 f08;
    s32 Seek(s32 pos);
    VList list;
    u8 pad14[0x28];
    s32 f3C;
};

static inline s32 list_size_16830(VList *l) { return l->count; }
static inline VList::iterator &list_dec_16830(VList::iterator &it) {
    it.node = it.node->prev;
    return it;
}

static inline void list_splice1_16830(VList *l, VList::iterator pos, VList &x, VList::iterator first) {
    if (pos != first) {
        VList::iterator next = first;
        ++next;
        l->splice(pos, x, first, next, 1);
    }
}

s32 Obj_16830::Seek(s32 pos) {
    Obj_16830 *self = this;
    if (self->f3C == 0) {
        return 0;
    }
    if (list_size_16830(&self->list) < self->f3C) {
        return self->v08(pos);
    }
    VList::iterator it(0);
    if (pos >= self->f08) {
        it = self->list.end();
        list_splice1_16830(&self->list, it, self->list, self->list.begin());
        it = self->list.end();
        list_dec_16830(it);
    } else {
        it = self->list.end();
        list_splice1_16830(&self->list, self->list.begin(), self->list, list_dec_16830(it));
        it = self->list.begin();
    }
    func_00013458((SuJobSlot *) (*it), pos, 1);
    self->f08 = pos;
    return 1;
}

void func_0000F5E0(Class_00025348 *o)
{
    for (VList::iterator it = o->list.begin(); it != o->list.end(); it++) {
        func_0000BA5C((SuJobSlot *) (*it));
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_utility_0F298", D_0001FBF8);

INCLUDE_RODATA("nonmatchings/savedata_utility_0F298", D_0001FC18);

INCLUDE_RODATA("nonmatchings/savedata_utility_0F298", D_0001FC30);
#endif

#if FW_VERSION < 250
void func_000169EC(s32 arg0, paf::PhWidget *arg1) {
    arg1->KillTimerCB(0x6F);
    arg1->SetTimeout(0x6F, 300.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00016E94, (void *) arg0);
}

void func_00016A44(s32 arg0, s32 arg1) {
    if (likely(arg1 != 0)) {
        func_00016E94(arg1, 0, 0, arg0);
    }
}

/* the page's list with the module's own list class */
static inline VList &PageList(SuListPage *page) { return *(VList *)&page->list; }

s32 func_00016A78(SuListPage *page, s32 idx) {
    s32 ret = func_0000F7E8(page, idx);
    if (ret < 0) {
        return ret;
    }
    VList::iterator it = PageList(page).begin();
    for (; it != PageList(page).end(); it++) {
        SuJobSlot *item = (SuJobSlot *) *it;
        if (item->curIndex == idx) {
            if (unlikely(item != NULL)) {
                delete (UnkPolyObj *) item;
            }
            it = PageList(page).erase(it);
            break;
        }
    }
    for (it = PageList(page).begin(); it != PageList(page).end(); it++) {
        SuJobSlot *item = (SuJobSlot *) *it;
        ret = item->curIndex;
        if (ret > idx) {
            func_00013458(item, ret - 1, 0);
        }
    }
    return 0;
}

s32 func_0000F7E8(SuListPage *page, s32 idx)
{
    VList *l = &PageList(page);
    VList::iterator it = l->begin();
    s32 n = idx - (*it)->unk10;
    if (n > l->count) {
        n = l->count;
    }
    it.advance(n);
#if FW_VERSION >= 102
    s32 r = func_0000E72C((SuStateObj *)(((Class_0001FC80 *) *it)->unk1C));
#else
    UnkPolyObj *v = ((Class_0001FC80 *) *it)->unk1C;
    s32 r = func_0000E72C((SuStateObj *)(v));
#endif
    if (r < 0) {
        return r;
    }
#if FW_VERSION >= 102
    delete *it;
#else
    if (v != 0) {
        delete v;
    }
#endif
    l->erase(it);
    return 0;
}

SuListItem *func_00016C7C(SuListPage *page, s32 idx)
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* the focused list item */
void *func_00016CE0(Class_00024FA8 *o)
{
    VList::iterator it = o->list.begin();
    s32 idx = o->owner->list->GetFocus();
    s32 first = (*it)->unk10;
    it.advance(idx - first);
    return *it;
}
#endif

