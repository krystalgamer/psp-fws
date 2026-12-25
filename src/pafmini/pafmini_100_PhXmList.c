/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

s32 func_0006BED0(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E128C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0006BEFC(void) {
    return D_000E128C;
}

s32 paf::PhXmList::WidgetType() {
    return D_000E128C;
}
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList", D_000D96B8);
INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList", D_000D96C4);

extern char D_000D96C4[];

extern "C" {
void func_00084A54(void *, void *);
void func_00071C4C(void *, void *);
void func_00071CE0(void *, void *);
}

struct Alloc_Xm1 { Alloc_Xm1() {} ~Alloc_Xm1() {} };
struct Alloc_Xm2 { Alloc_Xm2() {} ~Alloc_Xm2() {} };

struct Appear_Xm {
    u8 raw[0xBB0];
    Appear_Xm(void *w);
};

struct W_Xm {
    u8 raw[0x330];
    inline W_Xm(void *p, void *a) { new (raw) paf::PhWidget((paf::PhWidget *)p, (paf::PhAppear *)a); }
};

struct RC_Xm {
    s32 ptr;
    inline RC_Xm() { func_0000A7CC(&ptr, 0); }
};

struct Vec1_Xm {
    u8 raw[0xC];
    inline Vec1_Xm() { Alloc_Xm1 a; func_00071C4C(raw, &a); }
};

struct Vec2_Xm {
    u8 raw[0xC];
    inline Vec2_Xm() { Alloc_Xm2 a; func_00071CE0(raw, &a); }
};

struct PhXmList_Ctor : public paf::PhWidget {
    s32 f330;
    s32 f334;
    s32 f338;
    s32 f33C;
    float f340;
    s32 f344;
    s32 f348;
    float f34C;
    float f350;
    void *f354;
    s32 f358;
    s32 f35C;
    vec4 f360;
    vec4 f370;
    s32 f380[4];
    u8 f390[0xC];
    u8 f39C[0xC];
    u8 f3A8;
    u8 f3A9;
    u8 pad3AA[2];
    s32 f3AC;
    s32 f3B0;
    virtual void key_anchor();
    PhXmList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
};

static inline void set_v4_xm(vec4 &v, float x, float y, float z, float w) {
    v.x = x; v.y = y; v.z = z; v.w = w;
}

static inline paf::PhAppear *DefaultXmAppear(paf::PhAppear *a, PhXmList_Ctor *owner) {
    if (a == NULL) {
        void *p = ::operator new(0xBB0);
        func_00084A54(p, owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

PhXmList_Ctor::PhXmList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, DefaultXmAppear(appear, this)) {
    f330 = 0;
    f334 = 0;
    f338 = 0;
    f33C = 0;
    f340 = 63.0f;
    f344 = 2;
    f348 = 2;
    f34C = 20.0f;
    f350 = 15.0f;
    f358 = -2;
    f35C = 9;
    set_v4_xm(f360, 0.76f, 0.94f, 1.0f, 1.0f);
    set_v4_xm(f370, 1.0f, 1.0f, 1.0f, 1.0f);
    func_0000A7CC(&f380[0], 0);
    func_0000A7CC(&f380[1], 0);
    func_0000A7CC(&f380[2], 0);
    func_0000A7CC(&f380[3], 0);
    {
        Alloc_Xm1 a1;
        func_00071C4C(&f390, &a1);
    }
    {
        Alloc_Xm2 a2;
        func_00071CE0(&f39C, &a2);
    }
    f3A8 = 0;
    f3A9 = 0;
    f3AC = 0;
    f3B0 = 0;
    paf::PhWidget *w = new paf::PhWidget(this, NULL);
    f354 = w;
    func_00002464((s32)((char *)w + 4), (s32)D_000D96C4);
    unk1FD = 0;
    UpdateCameras();
    ((paf::PhXmList *)(this))->SetItemType(0, 0xFFFF);
    flags |= 0x590;
}


struct N88;

#if FW_VERSION == 100
struct H_00071D1C;
struct H_00071C88;
extern "C" void func_00071D1C(H_00071D1C *);
extern "C" void func_00071C88(H_00071C88 *);
extern char D_000D98B8[];
struct RC_6C398 { virtual ~RC_6C398(); int refCount; };
static inline void rel_6C398(RC_6C398 *p) {
    if (p != 0 && --p->refCount <= 0)
        delete p;
}

paf::PhXmList::~PhXmList() {
    func_00071D1C((H_00071D1C *) &delItems);
    func_00071C88((H_00071C88 *) &items);
    rel_6C398((RC_6C398 *) tex380[3]);
    rel_6C398((RC_6C398 *) tex380[2]);
    rel_6C398((RC_6C398 *) tex380[1]);
    rel_6C398((RC_6C398 *) tex380[0]);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C398);
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C4AC);
#endif

#if FW_VERSION == 100
int paf::PhXmList::HandleKeyEvent(paf::PhEvent *ev) {
    if (*(u16 *) ((char *) ev + 4) == 0x11) {
        u32 fl = *(u32 *) ((char *) ev + 8);
        s32 n;
        s32 idx;
        switch (fl & 0xFF) {
        case 26:
            n = unk330;
            if (n > 0) {
                if ((fl >> 8) & 0x80) break;
                DispatchEvent(0x80006, 0, ev);
                n = unk330;
            }
            idx = -1;
            if (n != 0) idx = unk33C;
            DispatchEvent(0x80001, idx, ev);
            break;
        case 1:
            if (unk33C > 0) {
                DispatchEvent(0x80007, 0, ev);
            }
            ScrollUp(200.0f, ev);
            break;
        case 2:
            if (unk33C < unk330 - 1) {
                DispatchEvent(0x80007, 0, ev);
            }
            ScrollDown(200.0f, ev);
            break;
        case 27:
            if (unk330 > 0) {
                if ((fl >> 8) & 0x80) break;
                DispatchEvent(0x80008, 0, ev);
            }
            break;
        case 28:
            if ((fl >> 8) & 0x80) break;
            idx = -1;
            if (unk330 != 0) idx = unk33C;
            DispatchEvent(0x80002, idx, ev);
            break;
        case 0: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
        case 23: case 24: case 25:
        default:
            break;
        }
    }
    paf::PhHandler::HandleKeycodeEvent(ev);
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList", D_000D9744);
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C5C8);
#endif

#if FW_VERSION == 100
s32 paf::PhXmList::HandleFocusSwitch(paf::PhEvent *ev) {
    u8 t = *((u8 *) ev + 8);
    if (t != 0) {
        if (t < 3) return 0;
        if (t < 5) {
            s32 v = -1;
            if (unk330 != 0) v = unk33C;
            ev->unkC = v;
        }
    }
    return (s32) paf::PhWidget::HandleFocusSwitchEvent(ev);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_000839C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C79C);
#endif

s32 paf::PhXmList::SetItemNum(int arg1) {
    s32 var_v0;

    var_v0 = -1;
    if (arg1 >= 0) {
        unk330 = arg1;
        paf::PhXmList::Redraw(0);
        var_v0 = 0;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" const char D_000D9744[];
extern "C" void func_00071D74(void *, void *);
struct PafListHead_6C834 {
    PafListNode<paf::PhXmItem *> *node;
    s32 count;
};

s32 paf::PhXmList::SetVisibleRange(s32 a1, s32 a2) {
    focusIndex = a1;
    unk344 = a1;
    unk348 = a2;
    itemCount = a1 + a2 + 1;
    PafListHead_6C834 *lst = (PafListHead_6C834 *)&items;
    for (s32 i = lst->count; i < itemCount; i++) {
        void *item = (void *) (s32)::operator new(0x340);
        new (item) paf::PhXmItem(itemContainer, 0);
        void *tmp = item;
        func_00071D74(lst, &tmp);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    char buf[0x40];
    for (s32 i = 0; i < itemCount; i++) {
        sce_paf_private_sprintf(buf, D_000D9744, i);
        func_00002464((s32)((u8 *)(*it) + 4), (s32)buf);
        paf::PhXmItem *item = *it;
        ((s32 (*)(void *, s32, void *))(*(void ***)item)[0x74 / 4])(item, 0x38, &unk370);
        item = *it;
        ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, 0x39, unk35C);
        it++;
    }
    LayoutItems(0.0f);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C834);
#endif

struct XmNode_SIT {
    XmNode_SIT *prev;
    XmNode_SIT *next;
    struct XmItem_SIT *val;
};

struct XmItem_SIT : public paf::PhWidget {
    inline s32 v6C(s32 a, s32 b) {
        return vfunc6C(a, b);
    }
    inline void SetRot(const vec4 &v) {
        SetRot_ontimer(v, 0, 0);
        KillTimerCB(0x1000006);
    }
};

struct XmIter_SIT {
    XmNode_SIT *node;
    inline XmIter_SIT(XmNode_SIT *n) : node(n) {}
    inline ~XmIter_SIT() {}
    inline XmIter_SIT &operator++() { node = node->next; return *this; }
    inline XmIter_SIT operator++(int) { XmIter_SIT tmp = *this; node = node->next; return tmp; }
    inline XmItem_SIT *operator*() const { return node->val; }
};

static inline void advance_sit(XmIter_SIT &it, s32 n) {
    while (n > 0) { ++it; --n; }
}

static inline vec4 mkv_sit(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

s32 paf::PhXmList::SetItemType(int type, int idx) {
    switch (type & 0xFFFF) {
    case 0:
        unk340 = 65.0f;
        unk34C = 65.0f;
        unk350 = 0.0f;
        SetVisibleRange(2, 2);
        break;
    case 1:
        unk340 = 65.0f;
        unk34C = 60.0f;
        unk350 = 0.0f;
        break;
    case 2:
        unk340 = 45.0f;
        unk34C = 10.0f;
        unk350 = 10.0f;
        SetVisibleRange(3, 3);
        break;
    case 3:
        unk340 = 54.0f;
        unk34C = 13.0f;
        unk350 = 13.0f;
        break;
    case 4:
        unk340 = 43.0f;
        unk34C = 17.0f;
        unk350 = 17.0f;
        SetVisibleRange(3, 3);
        break;
    case 5:
        unk340 = 38.0f;
        unk34C = 40.0f;
        unk350 = 45.0f;
        SetVisibleRange(3, 3);
        break;
    case 6:
        unk340 = 54.0f;
        unk34C = 13.0f;
        unk350 = 13.0f;
        SetVisibleRange(3, 3);
        break;
    case 7:
        unk340 = 45.0f;
        unk34C = 30.5f;
        unk350 = 30.5f;
        break;
    case 8: {
        unk340 = 56.0f;
        unk34C = 0.0f;
        unk350 = 0.0f;
        SetVisibleRange(5, 5);
        SetRot_ontimer(mkv_sit(0.0f, 0.0f, 1.570796013f, 1.0f), 0, 0);
        KillTimerCB(0x1000006);
        XmIter_SIT it((XmNode_SIT *)items->next);
        for (s32 i = 0; i < itemCount; i++) {
            (*it++)->SetRot(mkv_sit(0.0f, 0.0f, -1.570796013f, 1.0f));
        }
        *(u32 *)((u8 *)this + 0x14) &= ~0x590;
        break;
    }
    }
    XmIter_SIT it((XmNode_SIT *)items->next);
    s32 ret = 0;
    if (idx == 0xFFFF) {
        for (s32 i = 0; i < itemCount; i++) {
            ret |= (*it++)->v6C(0x2F, type);
        }
    } else {
        s32 pos = idx - (unk33C - focusIndex);
        s32 n = (pos >= 0 && pos < itemCount) ? pos : -1;
        if (n >= 0) {
            advance_sit(it, n);
            ret = (*it)->v6C(0x2F, type);
        }
    }
    return ret;
}




void paf::PhXmList::IconSize(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->IconSize(v, a, b);
}

#if FW_VERSION != 201
void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList9ItemScaleEiRK4vec4ff);
#endif

#if FW_VERSION == 100
struct DelIntList {
    PafListNode<int> *head;
    s32 count;
};
extern "C" void func_00071DF4(DelIntList *, int *);

void paf::PhXmList::DeleteItem(int idx, float t) {
    int cur = unk33C;
    int fi = focusIndex;
    if (idx >= cur - fi && idx <= cur + (itemCount - fi) - 1) {
        DelIntList *list = (DelIntList *) &delItems;
        PafListIter<int> it;
        it.node = list->head->next;
        int n = list->count;
        int adj = idx;
        for (int i = 0; i < n; i++) {
            PafListIter<int> curIt = it;
            if (idx >= curIt.node->value) {
                adj++;
            }
            it.node = curIt.node->next;
        }
        DispatchEvent(0x80005, idx, 0);
        IconSize(adj, vec4(0.0f, 0.0f, 0.0f, 1.0f), t, 0.0f);
        deletingIdx = idx;
        if (t == 0.0f) {
            DeleteItem_timer(idx);
        } else {
            func_00071DF4(list, &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) &paf::PhXmList::DeleteItemTimerCB,
                       &deletingIdx);
        }
    } else {
        DeleteItem_timer(idx);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList10DeleteItemEif);
#endif

#if FW_VERSION == 100
void paf::PhXmList::DeleteItemTimerCB(paf::PhXmList *w) {
    void *first = (*(void ***) &w->delItems)[1];
    void *copy[4];
    void *ret[4];
    void *it[4];
    copy[0] = first;
    s32 id = ((s32 *) first)[2];
    it[0] = first;
    func_00071E74((void ***) ret, (struct Unk_func_00071E74_1 *) &w->delItems, it);
    w->DeleteItem_timer(id);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006CFE8);
#endif

#if FW_VERSION == 100
void paf::PhXmList::DeleteItem_timer(int idx) {
    deletingIdx = -2;
    if (idx < 0 || idx >= unk330) {
        return;
    }
    {
        PafListIter<int> dit;
        dit.node = delItems->next;
        for (int i = 0; i < delItemsCount; i++, dit++) {
        }
    }
    if (idx < unk33C - focusIndex) {
        unk33C--;
        unk330--;
        func_0006FB54(this, 200.0f);
    } else if (idx > unk33C + (itemCount - focusIndex) - 1) {
        unk330--;
    } else {
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        PafListAdvance(itemIt.node, ItemIndex(idx));
        scePaf_F577BC82((s32)itemIt.node->value);
        if (idx < unk33C) {
            MoveItemToFront(ItemIndex(idx));
            unk330--;
            unk33C--;
            if (unk33C - focusIndex >= 0) {
                func_000719FC(this, 0x80004, unk33C - focusIndex, 0);
            }
        } else if (idx == unk33C) {
            paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
            int cur; /* one variable for both event fields */
            ev.unk10 = cur = unk33C;
            if (idx == unk330 - 1) {
                MoveItemToFront(ItemIndex(idx));
                unk330--;
                unk33C--;
                if (unk33C - focusIndex >= 0) {
                    func_000719FC(this, 0x80004, unk33C - focusIndex, 0);
                    cur = unk33C;
                } else {
                    cur = unk33C;
                }
            } else {
                MoveItemToBack(ItemIndex(idx));
                unk330--;
                cur = unk33C;
                int lastVis = cur + (itemCount - focusIndex) - 1;
                if (lastVis < unk330) {
                    func_000719FC(this, 0x80004, lastVis, 0);
                    cur = unk33C;
                }
            }
            ev.unkC = cur;
            DoCallBack(0x80003, &ev);
        } else {
            MoveItemToBack(ItemIndex(idx));
            unk330--;
            int lastVis = unk33C + (itemCount - focusIndex) - 1;
            if (lastVis < unk330) {
                func_000719FC(this, 0x80004, lastVis, 0);
            }
        }
        func_0006FB54(this, 200.0f);
    }
    if (unk330 == 0) {
        focusIndex = 0;
        unk33C = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0008422C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList18SetInsertedItemPosEii);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList10InsertItemEif);
#elif FW_VERSION == 100
struct DelList_InsertItem {
    PafListNode<int> *head;
    s32 count;
    inline PafListIter<int> begin() {
        PafListIter<int> it;
        it.node = head->next;
        return it;
    }
    inline s32 size() const { return count; }
};



static inline void setPosNow_XI(paf::PhWidget *w, const vec4 &p) {
    w->SetPos_ontimer(p, 0);
    w->KillTimerCB(0x1000001);
}

#define PLACE_INSERTED_ITEM(slot, idx) do { \
    int fi = focusIndex; \
    int cur = unk33C; \
    float pitch = *(float *)((u8 *)this + 0x340); \
    pos.x = 0.0f; \
    pos.y = (float)(fi - (slot)) * pitch - (float)cur * pitch; \
    pos.z = 0.0f; \
    pos.w = 1.0f; \
    if ((slot) < fi) { \
        pos.y += unk34C + labelOffset; \
    } else if ((slot) > fi) { \
        pos.y -= *(float *)((u8 *)this + 0x350) + labelOffset; \
    } \
    if ((slot) == fi + 1) { \
        pos.y -= *(float *)((u8 *)this + 0x3B0); \
    } \
    itemIt.node = items->next; \
    PafListAdvance(itemIt.node, ItemIndex(idx)); \
    itemIt.node->value->FocusOut(0.0f, 0.0f); \
    itemIt.node->value->IconSize(vec4(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f); \
    setPosNow_XI(itemIt.node->value, pos); \
} while (0)

void paf::PhXmList::InsertItem(int idx) {
    if (idx < 0 || idx > unk330) {
        return;
    }
    if (idx == 0 && unk330 == 0) {
        paf::PhWidget *w354 = *(paf::PhWidget **)((u8 *)this + 0x354);
        vec4 zero(0.0f, 0.0f, 0.0f, 1.0f);
        setPosNow_XI(w354, zero);
        focusIndex = 0;
        unk330++;
        unk33C = 0;
        DispatchEvent(0x80004, 0, 0);
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        itemIt.node->value->FocusOut(0.0f, 0.0f);
        itemIt.node->value->IconSize(vec4(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
        setPosNow_XI(itemIt.node->value, zero);
    } else {
        PafListIter<paf::PhXmItem *> itemIt;
        vec4 pos;
        if (idx < unk33C) {
            if (focusIndex >= unk344 && idx <= unk33C - focusIndex) {
                unk33C++;
                unk330++;
            } else {
                int lastVis;
                if (focusIndex < unk344 && (lastVis = unk33C + (itemCount - focusIndex) - 1) - unk33C > unk348) {
                    if (lastVis < unk330) {
                        DispatchEvent(0x80005, lastVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    MoveItem(itemCount - 1, slot);
                    focusIndex++;
                    unk33C++;
                    unk330++;
                    DispatchEvent(0x80004, idx, 0);
                    PLACE_INSERTED_ITEM(slot, idx);
                } else {
                    int firstVis = unk33C - focusIndex;
                    if (firstVis >= 0) {
                        DispatchEvent(0x80005, firstVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    MoveItem(0, slot);
                    unk33C++;
                    unk330++;
                    DispatchEvent(0x80004, idx, 0);
                    PLACE_INSERTED_ITEM(slot, idx);
                }
            }
        } else {
            if (focusIndex <= itemCount - unk348 - 1 && idx > unk33C + (itemCount - focusIndex) - 1) {
                unk330++;
                return;
            }
            int lastVis = unk33C + (itemCount - focusIndex) - 1;
            if (lastVis - unk33C < unk348) {
                int firstVis = unk33C - focusIndex;
                if (firstVis >= 0) {
                    DispatchEvent(0x80005, firstVis, 0);
                }
                int slot;
                if (idx == unk330) {
                    slot = itemCount;
                } else {
                    slot = ItemIndex(idx);
                }
                MoveItem(0, slot);
                focusIndex--;
                unk330++;
                DispatchEvent(0x80004, idx, 0);
                PLACE_INSERTED_ITEM(slot, idx);
            } else {
                if (lastVis < unk330) {
                    DispatchEvent(0x80005, lastVis, 0);
                }
                int slot = ItemIndex(idx);
                MoveItem(itemCount - 1, slot);
                unk330++;
                DispatchEvent(0x80004, idx, 0);
                PLACE_INSERTED_ITEM(slot, idx);
            }
        }
    }

    PafListIter<int> it = ((DelList_InsertItem *)&delItems)->begin();
    for (int i = 0; i < ((DelList_InsertItem *)&delItems)->size(); i++) {
        if (it.node->value >= idx) {
            PafListIter<int> cur = it++;
            cur.node->value++;
        }
    }
    LayoutItems(200.0f);
}

#undef PLACE_INSERTED_ITEM
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList10InsertItemEi);
#endif

#if FW_VERSION == 100


void paf::PhXmList::ScrollUp(float t, paf::PhEvent *ev) {
    if (unk33C > 0) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        (*(it--))->FocusOut(200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C--;
        focusIndex--;
        ShiftWindow(ev);
        ScrollUpAnim(t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C + 1;
            this->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C + 1;
            this->DoCallBack(0x80003, &e);
        }
    }
}

void paf::PhXmList::ScrollDown(float t, paf::PhEvent *ev) {
    if (unk33C < unk330 - 1) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        (*(it++))->FocusOut(200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C++;
        focusIndex++;
        ShiftWindow(ev);
        ScrollDownAnim(t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C - 1;
            this->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C - 1;
            this->DoCallBack(0x80003, &e);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList8ScrollUpEfPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList10ScrollDownEfPNS_7PhEventE);
#endif

#if FW_VERSION == 100
void paf::PhXmList::ScrollUpAnim(float t) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, t, 0.0f, 4, v);
    v.y = -v.y;
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, focusIndex);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it++;
    v.y -= unk350 + unk340;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}

void paf::PhXmList::ScrollDownAnim(float t) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, t, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, focusIndex);
    v.y = -v.y;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it--;
    v.y += unk34C + unk340;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006E3F0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006E520);
#endif

#if FW_VERSION == 100
struct XmNode_6E650 {
    XmNode_6E650 *prev;
    XmNode_6E650 *next;
    paf::PhWidget *val;
};

struct XmIt_6E650 {
    XmNode_6E650 *node;
    XmIt_6E650(XmNode_6E650 *n) : node(n) {}
    XmIt_6E650(const XmIt_6E650 &o) : node(o.node) {}
    XmIt_6E650 operator--(int) { XmIt_6E650 tmp(*this); node = node->prev; return tmp; }
    paf::PhWidget *operator*() const { return node->val; }
};

void paf::PhXmList::ShiftWindow(paf::PhEvent *arg1) {
    if (unk33C - unk344 >= 0 && focusIndex + unk348 < itemCount - 1) {
        RecycleBottomItem();
        DispatchEvent(0x80005, unk33C + unk348 + 1, arg1);
        XmIt_6E650 it((XmNode_6E650 *)items->next);
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        focusIndex++;
        DispatchEvent(0x80004, unk33C - unk344, arg1);
    } else if (unk33C + unk348 < unk330 && focusIndex - unk344 > 0) {
        RecycleTopItem();
        DispatchEvent(0x80005, unk33C - unk344 - 1, arg1);
        XmIt_6E650 it((XmNode_6E650 *)items);
        it--;
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        focusIndex--;
        DispatchEvent(0x80004, unk33C + unk348, arg1);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006E650);
#endif

#if FW_VERSION == 100
struct Vec3_6E7C8 {
    float x, y, z;
    Vec3_6E7C8(float a, float b, float c) : x(a), y(b), z(c) {}
};
void paf::PhXmList::RecycleTopItem() {
    Vec3_6E7C8 pos(0.0f, 0.0f - (float)(unk33C + unk348) * unk340, 0.0f);
    if (unk348 != 0) {
        pos.y -= unk350;
    }
    XmIt_6E650 it((XmNode_6E650 *)items->next);
    paf::PhWidget *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    item->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    ((paf::PhXmItem *)*it)->FocusOut(0.0f, 0.0f);
    MoveItemToBack(0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006E7C8);
#endif

#if FW_VERSION == 100
struct Vec3_6E8BC {
    float x, y, z;
};
void paf::PhXmList::RecycleBottomItem() {
    Vec3_6E8BC pos;
    float f340 = unk340;
    pos.x = 0.0f;
    pos.y = f340 - (float)(unk33C - unk344 + 1) * f340;
    pos.z = 0.0f;
    if (unk33C != 0) {
        pos.y += unk34C;
    }
    PafListIter<paf::PhXmItem *> it(items);
    it--;
    paf::PhXmItem *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    item->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    ((paf::PhXmItem *)*it)->FocusOut(0.0f, 0.0f);
    MoveItemToFront(itemCount - 1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006E8BC);
#endif

#if FW_VERSION == 100
struct Surf_6E9B4 {
    u8 pad[0x18];
    s32 w;
    s32 h;
};
struct Appear_6E9B4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual s32 v48(s32, s32, const vec4 &);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27();
    virtual s32 v70(Surf_6E9B4 **, s32);
};
struct ItemW_6E9B4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual s32 vA8(Surf_6E9B4 **, s32);
};
struct XmNode_6E9B4 {
    XmNode_6E9B4 *prev;
    XmNode_6E9B4 *next;
    ItemW_6E9B4 *val;
};
struct XmIt_6E9B4 {
    XmNode_6E9B4 *node;
    XmIt_6E9B4() {}
    XmIt_6E9B4(XmNode_6E9B4 *n) : node(n) {}
    XmIt_6E9B4(const XmIt_6E9B4 &o) : node(o.node) {}
    ItemW_6E9B4 *operator*() const { return node->val; }
};

static inline void advance_6E9B4(XmIt_6E9B4 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

s32 paf::PhXmList::SetXmTexture(void *surf_p, u32 arg2) {
    Surf_6E9B4 **surf = (Surf_6E9B4 **)surf_p;
    s32 ret = 0;
    s32 lo = arg2 & 0xFFFF;
    arg2 >>= 16;
    if (deletingIdx >= 0 && (s32)arg2 >= deletingIdx) {
        arg2++;
    }
    s32 p = (s32)arg2 - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it((XmNode_6E9B4 *)items->next);
        advance_6E9B4(it, pos);
        ret = (*it)->vA8(surf, lo);
    } else if (lo < 0x24) {
        switch (lo) {
        case 0x20:
            ((void (*)(void *, void *))func_0000AC60)(&tex380[0], *surf);
            break;
        case 0x21:
            ((void (*)(void *, void *))func_0000AC60)(&tex380[1], *surf);
            break;
        case 0x22:
            ((void (*)(void *, void *))func_0000AC60)(&tex380[2], *surf);
            break;
        case 0x23:
            ((void (*)(void *, void *))func_0000AC60)(&tex380[3], *surf);
            break;
        default: {
            Appear_6E9B4 *a = *(Appear_6E9B4 **)((u8 *)this + 0x1E8);
            ret = a->v70(surf, lo);
            if (*surf != 0) {
                Surf_6E9B4 *s = *surf;
                (*(Appear_6E9B4 **)((u8 *)this + 0x1E8))->v48(lo, 0x12, vec4((float)s->w, (float)s->h, 0.0f, 1.0f));
            }
            break;
        }
        }
    } else {
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006E9B4);
#endif

#if FW_VERSION == 100
s32 paf::PhXmList::GetXmTexture(void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (deletingIdx >= 0 && (s32)hi >= deletingIdx) {
        hi++;
    }
    s32 p = (s32)hi - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it((XmNode_6E9B4 *)items->next);
        advance_6E9B4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xAC / 4])(item, arg1, lo);
    } else if (lo < 0x24) {
        void *a = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x74 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006EB84);
#endif

#if FW_VERSION == 100
void paf::PhXmList::ReleaseLabel(int idx, int arg) {
    if (idx == 0xFFFF) {
        PafListIter<paf::PhXmItem *> it;
        int i = 0;

        it.node = items->next;
        while (it != PafListIter<paf::PhXmItem *>(items) && i < itemCount) {
            func_0006BE14((Unk_func_0006BE14_0 *) *it, arg);
            i++;
            it++;
        }
    } else {
        PafListIter<paf::PhXmItem *> it;
        int n = ItemIndex(idx);

        if (n >= 0) {
            it.node = items->next;
            PafListAdvance(it.node, n);
            func_0006BE14((Unk_func_0006BE14_0 *) *it, arg);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList12ReleaseLabelEii);
#endif

#if FW_VERSION == 100
s32 paf::PhXmList::ReleaseXmTexture(void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (deletingIdx >= 0 && (s32)hi >= deletingIdx) {
        hi++;
    }
    s32 p = (s32)hi - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it((XmNode_6E9B4 *)items->next);
        advance_6E9B4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xB0 / 4])(item, arg1, lo);
    } else if (lo == 0x1A) {
        void *a = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x78 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006ED54);
#endif

#if FW_VERSION == 100
s32 paf::PhXmList::SetXmStyleBool(u32 a1, bool a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style == 0x44) {
        unk3A8 = a2;
    } else if (style == 0x45) {
        unk3A9 = a2;
    } else if (style < 0x2F) {
        ret = paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006EE30);
#endif

#if FW_VERSION == 100
s32 paf::PhXmList::SetXmStyleInt(u32 a1, s32 a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        ret = paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        switch (style) {
        case 0x40:
            unk344 = a2;
            unk348 = itemCount - a2 - 1;
            focusIndex = a2;
            break;
        case 0x41:
            unk348 = a2;
            unk344 = itemCount - a2 - 1;
            focusIndex = a2;
            break;
        case 0x43:
            ret = SetItemType(a2, a1 >> 16);
            break;
        case 0x4C: {
            unk35C = a2;
            ret = ((s32 (*)(void *, s32, s32))(*(void ***)this)[0x6C / 4])(this, 0xFFFF0039, a2);
            void *app = *(void **)((u8 *)this + 0x1E8);
            if (app != 0) {
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)app)[0x30 / 4])(app, 0x4C, a2);
            }
            break;
        }
        default:
            ret = -1;
            break;
        }
    }
    return ret;
}

s32 paf::PhXmList::SetXmStyleFloat(u32 a1, float val) {
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        paf::PhWidget::SetStyle(style, style);
        return 0;
    }
    if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        }
        return 0;
    }
    switch (style) {
    case 0x3D:
        unk340 = val;
        break;
    case 0x3E:
        unk34C = val;
        break;
    case 0x3F:
        unk350 = val;
        break;
    default:
        return -1;
    }
    LayoutItems(0.0f);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006EFA8);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006F1BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006EF6C);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Appear_86110 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual s32 v38(s32, const vec4 &);
    virtual s32 v3C(s32, s32, bool);
};

struct ItemW_86110 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual s32 v74(s32, const vec4 &);
    virtual s32 v78(s32, s32, bool);
};

struct XmNode_86110 {
    XmNode_86110 *prev;
    XmNode_86110 *next;
    ItemW_86110 *val;
};

struct XmIt_86110 {
    XmNode_86110 *node;
    XmIt_86110(XmNode_86110 *n) : node(n) {}
    XmIt_86110(const XmIt_86110 &o) : node(o.node) {}
    XmIt_86110 operator++(int) { XmIt_86110 tmp(*this); node = node->next; return tmp; }
    ItemW_86110 *operator*() const { return node->val; }
};



static inline void advance_86110(XmIt_86110 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

s32 paf::PhXmList::SetXmStyleVec4(u32 arg1, const vec4 &arg2) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo == 0x49) {
        Appear_86110 *a = *(Appear_86110 **)((u8 *)this + 0x1E8);
        if (__builtin_expect(a == 0, 1)) {
            goto done;
        }
        ret = a->v38(0x49, arg2);
    } else if (lo == 0x4A) {
        unk360 = arg2;
        ret = vfunc74((s32)0xFFFF0037, arg2);
    } else if (lo == 0x4B) {
        unk370 = arg2;
        ret = vfunc74((s32)0xFFFF0038, arg2);
    } else if (lo < 0x2F) {
        ret = paf::PhWidget::SetStyle(lo, lo);
    } else if (lo < 0x3D) {
        u32 hi = arg1 >> 16;
        XmIt_86110 it((XmNode_86110 *)items->next);
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                ret |= (*it++)->v74(lo, arg2);
            }
        } else {
            s32 pos = ItemIndex(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_86110(it, pos);
                ret = (*it)->v74(lo, arg2);
            }
        }
    } else {
        ret = -1;
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_00086110);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006F34C);
#endif

#if FW_VERSION == 100
s32 paf::PhXmList::SetXmItemStyleBool(u32 arg1, s32 arg2, bool arg3) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo < 0x19) {
        u32 hi = arg1 >> 16;
        XmIt_86110 it((XmNode_86110 *)items->next);
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                ret |= (*it++)->v78(lo, arg2, arg3);
            }
        } else {
            s32 pos = ItemIndex(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_86110(it, pos);
                ret = (*it)->v78(lo, arg2, arg3);
            }
        }
    } else if (lo == 0x1B) {
        if (arg2 == 0xD) {
            if (arg3 == true) {
                paf::PhWidget *w = itemContainer;
                *((u8 *)w + 0x1FE) = arg3;
                *((u8 *)w + 0x1FF) = arg3;
                w->UpdateCameras();
            } else {
                paf::PhWidget *w = itemContainer;
                *((u8 *)w + 0x1FE) = 0;
                *((u8 *)w + 0x1FF) = 0;
                w->UpdateCameras();
            }
        } else {
            ret = (*(Appear_86110 **)((u8 *)this + 0x1E8))->v3C(arg1, arg2, arg3);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006F560);
#endif

#if FW_VERSION == 100
s32 paf::PhXmList::SetXmItemStyleInt(u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x40 / 4])(app, style, a2, a3);
    }
    return ret;
}

s32 paf::PhXmList::SetXmItemStyleFloat(u32 a1, s32 a2, float a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else if (style == 0x1A) {
        void *app = *(void **)((u8 *)this + 0x1E8);
        if (app != 0) {
            ((void (*)(void *, s32, s32, float))(*(void ***)app)[0x44 / 4])(app, 0x1A, a2, a3);
        }
    }
    return ret;
}

s32 paf::PhXmList::SetXmItemStyleVec4(u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x48 / 4])(app, style, a2, a3);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006F710);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006F874);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006F9F0);
#endif

#if FW_VERSION == 100
void paf::PhXmList::LayoutItems(float arg1) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, arg1, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(items->next);
    for (s32 i = 0; i < itemCount; i++, it++) {
        v.y = (float)(focusIndex - i) * unk340 - (float)unk33C * unk340;
        if (i < focusIndex) {
            v.y += unk34C + labelOffset;
        } else if (i > focusIndex) {
            v.y -= unk350 + labelOffset;
            if (i == focusIndex + 1) {
                v.y -= *(float *)&unk3B0;
            }
        }
        (*it)->SetAnim(0x1000001, arg1, 0.0f, 4, v);
        if ((unk33C - focusIndex) + i < unk330 && (unk33C - focusIndex) + i >= 0) {
            paf::PhWidget *item = (paf::PhWidget *) *it;
            ((u8 *)item)[0x1FE] = 1;
            ((u8 *)item)[0x1FF] = 1;
            item->UpdateCameras();
            if (i == focusIndex) {
                (*it)->FocusIn(arg1, 0.0f);
                if (unk3A9) {
                    (*it)->BlinkStart(arg1);
                }
            } else {
                (*it)->FocusOut(arg1, 0.0f);
                if (unk3A9) {
                    (*it)->BlinkEnd(10.0f);
                }
            }
        } else {
            scePaf_F577BC82((int) *it);
            paf::PhWidget *item = (paf::PhWidget *) *it;
            ((u8 *)item)[0x1FE] = 0;
            ((u8 *)item)[0x1FF] = 0;
            item->UpdateCameras();
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006FB54);
#endif



#if FW_VERSION == 100
int paf::PhXmList::Redraw(int idx) {
    if (idx == -1) {
        idx = *(int *) ((u8 *) this + 0x33C);
    } else if (idx < 0) {
        idx = 0;
    } else if (idx >= *(int *) ((u8 *) this + 0x330)) {
        int total = *(int *) ((u8 *) this + 0x330);
        if (total != 0) {
            idx = total - 1;
        }
    }
    *(int *) ((u8 *) this + 0x33C) = idx;
    if (idx < *(int *) ((u8 *) this + 0x344)) {
        *(int *) ((u8 *) this + 0x338) = idx;
    } else if (*(int *) ((u8 *) this + 0x330) - idx - 1 < *(int *) ((u8 *) this + 0x348)) {
        *(int *) ((u8 *) this + 0x338) = *(int *) ((u8 *) this + 0x334) + (idx - *(int *) ((u8 *) this + 0x330));
    } else {
        *(int *) ((u8 *) this + 0x338) = *(int *) ((u8 *) this + 0x344);
    }
    LayoutItems(0.0f);
    UpdateItems();
}
#endif


#if FW_VERSION == 100
void paf::PhXmList::UpdateItem(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return;
    }
    it = items->next;
    PafListAdvance(it, idx);
    scePaf_F577BC82((s32) it->value);
    DispatchEvent(0x80004, i, 0);
}

void paf::PhXmList::UpdateItems() {
    int first = *(int *) ((u8 *) this + 0x338);
    int count = *(int *) ((u8 *) this + 0x334);
    int cur = *(int *) ((u8 *) this + 0x33C);
    int last = *(int *) ((u8 *) this + 0x330) - 1;
    int lo = cur - first;
    int hi = cur + (count - first) - 1;
    lo = __builtin_allegrex_max(lo, 0);
    hi = __builtin_allegrex_min(hi, last);
    for (; lo <= hi; lo++) {
        UpdateItem(lo);
    }
}

paf::PhXmItem *paf::PhXmList::GetItemWidget(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    i -= *(s32 *) ((u8 *) this + 0x33C) - focusIndex;
    idx = (i < 0 || i >= itemCount) ? -1 : i;
    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return it->value;
}

void func_0006FFF4(void* arg0) {
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

extern "C" {
void func_0006B610(void *, const vec4 &, float, float, s32);
}

struct Node_FI {
    Node_FI *prev;
    Node_FI *next;
    void *val;
};

struct Iter_FI {
    Node_FI *p;
};

static inline vec4 mkv_FI(float x, float y, float z, float w) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

void paf::PhXmList::FocusIn(float dur) {
    SetAnim(0x0100000A, dur, 0.0f, 4, mkv_FI(1.0f, 1.0f, 1.0f, 1.0f));
    SetArrowAlpha(0.0f, dur, 0.0f);
    ArrowMove(mkv_FI(10.0f, 0.0f, 0.0f, 1.0f), dur, 0.0f);
    FocusLocal(dur);
    SetOtherItemAlpha(1.0f, dur, 0.0f);
    unk3A9 = 1;
    if (unk330 > 0) {
        Iter_FI it;
        it.p = (Node_FI *)items->next;
        Iter_FI *ip = &it;
        for (s32 n = focusIndex; n > 0; n--) {
            ip->p = ip->p->next;
        }
        void *w = it.p->val;
        vec4 z;
        z.x = 0.0f;
        z.y = 0.0f;
        z.z = 0.0f;
        z.w = 1.0f;
        func_0006B610(w, z, dur, 0.0f, 0);
        if (unk3A9 != 0) {
            ((paf::PhXmItem *)(it.p->val))->BlinkStart(dur);
        }
    }
}

void paf::PhXmList::FocusOut(float t) {
    SetAnim(0x100000B, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    if (unk330 > 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        if (unk3A9 != 0) {
            it->value->BlinkEnd(10.0f);
            unk3B0 = 0;
        } else {
            unk3B0 = 0;
        }
        unk3A9 = 0;
    }
}

void paf::PhXmList::SelectIn(float a, float b, float c) {
    SetArrowAlpha(1.0f, a, 0.0f);
    ArrowMove(vec4(b, 0.0f, 0.0f, 1.0f), a, a / 5.0f);
    SetOtherItemAlpha(0.5f, a, 0.0f);
    if (unk330 > 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        if (unk3A9 != 0) {
            it->value->BlinkEnd(10.0f);
            labelOffset = c;
        } else {
            labelOffset = c;
        }
        unk3A9 = 0;
        unk3B0 = 0;
        LayoutItems(a);
        SetLabelAlpha(0.0f, a, 0.0f);
    }
}

void paf::PhXmList::FocusGlobal(float t) {
    labelOffset = -unk34C;
    SetLabelAlpha(0.0f, t, 0.0f);
    LayoutItems(t);
}

void paf::PhXmList::FocusLocal(float t) {
    labelOffset = 0.0f;
    SetLabelAlpha(1.0f, t, labelOffset);
    LayoutItems(t);
}

void paf::PhXmList::SelectOut(float arg1) {
    paf::PhXmList::FocusIn(arg1);
}

#if FW_VERSION == 100
extern "C" {
void func_0006B090(void *, bool, float);
}
void paf::PhXmList::SetSubLabel(s32 arg1, bool arg2, float f) {
    if (itemCount == 0) return;
    s32 idx = arg1 - (unk33C - focusIndex);
    if (idx < 0 || idx >= itemCount) idx = -1;
    if (idx < 0) return;
    PafListNode<paf::PhXmItem *> *it = items->next;
    PafListAdvance(it, idx);
    func_0006B090(it->value, arg2, f);
    *(float *)&unk3B0 = arg2 ? 15.0f : 0.0f;
    LayoutItems(f * 0.5f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000703E0);
#endif

void paf::PhXmList::CloseOff(int i, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (itemCount == 0) {
        return;
    }
    idx = ItemIndex(i);
    if (idx < 0) {
        return;
    }
    it = items->next;
    PafListAdvance(it, idx);
    it->value->CloseOff(a, b);
    unk3B0 = 0;
    LayoutItems(200.0f);
}

struct V_00070550 { char pad[0xC4]; int (*fn)(V_00070550 **, int, int, int); };
extern "C" int func_00070550(V_00070550 **o, int a);
extern "C" int func_00070550(V_00070550 **o, int a) { return (*o)->fn(o, 0x1000010, 4, a); }

struct V_00070580 { char pad[0xC4]; int (*fn)(V_00070580 **, int, int, int); };
extern "C" int func_00070580(V_00070580 **o, int a);
extern "C" int func_00070580(V_00070580 **o, int a) { return (*o)->fn(o, 0x1000011, 4, a); }

void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B418(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::SetIconAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B418(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::ShowItems(float a, float b) {
    SetItemsAlpha(1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    SetItemsAlpha(0.0f, a, b);
}

struct VT_707BC { char pad[0xC4]; void (*f)(void *, s32, s32, vec4 *, float, float); };
struct O_707BC { VT_707BC *vt; };
void paf::PhXmList::SetItemsAlpha(float x, float a, float b) {
    vec4 v(x, 0.0f, 0.0f, 1.0f);
    ((void (*)(paf::PhWidget *, s32, s32, vec4 *, float, float))(*(void ***)itemContainer)[0xC4 / 4])(itemContainer, 0x1000003, 4, &v, a, b);
}

#if FW_VERSION == 100
void paf::PhXmList::IconMove(int i, vec4 const &v, float a, float b, bool rel) {
    PafListNode<paf::PhXmItem *> *it;
    vec4 base;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    if (rel) {
        base = GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else {
        base.x = 0.0f;
        base.y = 0.0f;
        base.z = 0.0f;
        base.w = 0.0f;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    paf::PhXmItem *item = it->value;
    item->IconMove(v - base, a, b, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", _ZN3paf8PhXmList8IconMoveEiRK4vec4ffb);
#endif

void paf::PhXmList::SetTextAlpha(int i, float alpha, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetTextAlpha(alpha, a, b);
}

void paf::PhXmList::SetLabelAlpha(float a, float b, float c) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        (*it++)->SetLabelAlpha(a, b, c);
    }
}

void paf::PhXmList::SetValueLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B578(*it, alpha, a, b);
        it++;
    }
}

void paf::PhXmList::SetInfoImageAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B5C4(*it, alpha, a, b);
        it++;
    }
}

void paf::PhXmList::SetItemsColor(vec4 const &v, float x, float y) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B478(*it, v, x, y);
        it++;
    }
}

void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B4A8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

extern "C" void func_00070E0C(int *p, float x, float y, float z);

extern "C" void func_00070E0C(int *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(int *, int, int, float *, float, float))((int *)p[0])[0xC4 / 4])(p, 0x100000F, 4, v, y, z);
}

struct V_00070E58 { float v[4]; };
struct O_00070E58 { void **vt; };
extern "C" void func_00070E58(O_00070E58 *o, float a, float b, float c);

extern "C" void func_00070E58(O_00070E58 *o, float a, float b, float c) {
    V_00070E58 v; float k = 1.0f;
    v.v[0] = k; v.v[1] = k; v.v[2] = k; v.v[3] = a;
    ((void (*)(O_00070E58 *, int, int, V_00070E58 *, float, float))(*(void ***)o)[0xC4 / 4])(o, 0x100000E, 4, &v, b, c);
}

int paf::PhXmList::SetArrowAlpha(float alpha, float a, float b) {
    return SetAnim(0x100000C, a, b, 4, vec4(alpha, alpha, alpha, alpha));
}

void paf::PhXmList::ArrowMove(vec4 const &v, float a, float b) {
    SetAnim(0x100000D, a, b, 4, v);
}

void paf::PhXmList::BlinkStart(float t) {
    if (itemCount != 0 && unk3A9 != 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        it->value->BlinkStart(t);
    }
}

void paf::PhXmList::BlinkEnd(float t) {
    if (itemCount != 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        it->value->BlinkEnd(t);
    }
}

void paf::PhXmList::PlayerStart(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerStart(t, 0.0f);
}

void paf::PhXmList::PlayerEnd(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerEnd(t, 0.0f);
}

void paf::PhXmList::InfoEnter(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->InfoEnter(a, b);
}

void paf::PhXmList::InfoExit(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->InfoExit(a, b);
}

int paf::PhXmList::CreateExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return it->value->CreateExtendedItemPtr();
}

s32 paf::PhXmList::GetExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return *(s32 *) ((u8 *) it->value + 0x33C);
}

#if FW_VERSION == 100
extern "C" void scePaf_515EE222(void *, s32, s32, s32, s32, s32, s32);
struct Node_98A6 {
    Node_98A6 *prev;
    Node_98A6 *next;
    void *val;
};
struct It_98A6 {
    Node_98A6 *node;
    u8 pad[0xC];
    It_98A6() {}
    It_98A6(Node_98A6 *n) : node(n) {}
    It_98A6(const It_98A6 &o) : node(o.node) {}
    It_98A6 operator++(int) { It_98A6 t(*this); node = node->next; return t; }
    void *operator*() const { return node->val; }
};
struct Obj_98A6 {
    u8 pad[0x334];
    s32 count;
    u8 pad338[0x390 - 0x338];
    Node_98A6 *head;
};
extern "C" void scePaf_98A6C193(Obj_98A6 *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    It_98A6 it(self->head->next);
    for (s32 i = 0; i < self->count; i++) {
        scePaf_515EE222(*it, a1, a2, a3, a4, a5, a6);
        it++;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", scePaf_98A6C193);
#endif

void paf::PhXmList::AnimIconPlay(int i, float t) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->AnimIconPlay(t);
}

void paf::PhXmList::AnimIconStop(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->Method_99794();
}

#if FW_VERSION == 100
vec4 paf::PhXmList::GetItemPos(s32 idx) {
    if (idx < 0 || idx > unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, ItemIndex(idx));
    return ((vec4 (*)(void *)) func_0006BC8C)(*it);
}

vec4 paf::PhXmList::GetItemSize(s32 idx) {
    if (idx < 0 || idx > unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, ItemIndex(idx));
    return ((vec4 (*)(void *)) func_0006BCDC)(*it);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000714A8);

INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00088288);
#endif

void paf::PhXmList::ProgressLineSet(int i, float a, float b, float c) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_00082EBC((s32) it->value, a, b, c);
}

struct N_00071D74 { N_00071D74 *a; N_00071D74 *b; s32 v; };
struct H_00071D74 { N_00071D74 *h; s32 n; };

struct Ndq_00071F44 { Ndq_00071F44 *prev; Ndq_00071F44 *next; int val; };
struct Lsq_00071F44 { Ndq_00071F44 *head; int n; };
extern "C" void func_00071F44(Lsq_00071F44 *l, int *x);

s32 paf::PhXmList::MoveItemToBack(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_00071D74((void *)&items, (void *)&*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_00071EDC((void ***)ret, (Unk_func_00071EDC_1 *)&items, (void **)&c);
    return 0;
}

s32 paf::PhXmList::MoveItemToFront(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_00071F44((Lsq_00071F44 *)&items, &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_00071EDC((void ***)ret, (Unk_func_00071EDC_1 *)&items, (void **)&c);
    return 0;
}

#if FW_VERSION == 100
struct Itq_00071FC4;
struct Lsq_00071FC4;
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);

s32 paf::PhXmList::MoveItem(s32 from, s32 to) {
    if (from < 0) {
        return -1;
    }
    if (to < 0) {
        return -1;
    }
    if (from == to) {
        return 0;
    }
    PafListIter<paf::PhXmItem *> it1(0), it2(0);
    it2 = PafListIter<paf::PhXmItem *>(items->next);
    it1 = it2;
    PafListAdvance(it1.node, from);
    PafListAdvance(it2.node, to);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>, paf::PhXmItem * const &)) func_00071FC4)(&items, it2, *it1);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>)) func_00071EDC)(&items, it1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_00071810);
#endif

#if FW_VERSION == 100
struct Node_718F0 {
    Node_718F0 *prev;
    Node_718F0 *next;
    s32 val;
};
struct Iter_718F0 {
    Node_718F0 *node;
    Iter_718F0() : node(0) {}
    Iter_718F0(Node_718F0 *n) : node(n) {}
    Iter_718F0(const Iter_718F0 &o) : node(o.node) {}
    Iter_718F0 &operator++() { node = node->next; return *this; }
};
struct List_718F0 {
    Node_718F0 *head;
    Iter_718F0 begin() { return Iter_718F0(head->next); }
};
static inline void adv_718F0(Iter_718F0 &it, s32 n) {
    while (n > 0) {
        ++it;
        n--;
    }
}
s32 paf::PhXmList::SwapItems(s32 a1, s32 a2) {
    if (a1 < 0) return -1;
    if (a2 < 0) return -1;
    Iter_718F0 it1;
    Iter_718F0 it2;
    it1 = it2 = ((List_718F0 *)&items)->begin();
    adv_718F0(it1, a1);
    adv_718F0(it2, a2);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0, s32 *))func_00071FC4)((List_718F0 *)&items, it2, &it1.node->val);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0, s32 *))func_00071FC4)((List_718F0 *)&items, it1, &it2.node->val);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0))func_00071EDC)((List_718F0 *)&items, it1);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0))func_00071EDC)((List_718F0 *)&items, it2);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000718F0);
#endif



s32 paf::PhXmList::DispatchEvent(int type, int idx, paf::PhEvent *ev) {
    s32 hidden = deletingIdx;
    if (hidden != -2) {
        switch (type) {
        case 0x80001:
            if (idx == hidden) return 0;
            idx -= (hidden < idx);
            break;
        case 0x80002:
            if (idx == hidden) return 0;
            idx -= (hidden < idx);
            break;
        case 0x80004:
            if (idx == hidden) return 0;
            idx -= (hidden < idx);
            break;
        case 0x80005:
            if (idx == hidden) return 0;
            idx -= (hidden < idx);
            break;
        case 0x80003:
        case 0x80006:
        case 0x80007:
        case 0x80008:
            break;
        }
    }
    if (ev != 0) {
        ev->unkC = idx;
        DoCallBack(type, ev);
    } else {
        paf::PhEvent localEv(0x200, 0x100000, 0, 0, 0, 0, 0);
        localEv.unkC = idx;
        DoCallBack(type, &localEv);
    }
    return 0;
}
#endif
