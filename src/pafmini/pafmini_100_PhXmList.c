/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

s32 func_0006BED0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E128C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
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
void _ZN3paf8PhWidget13UpdateCamerasEv(void *);
s32 _ZN3paf8PhXmList11SetItemTypeEii(void *, s32, s32);
void func_00084A54(void *, void *);
void func_00071C4C(void *, void *);
void func_00071CE0(void *, void *);
}

struct Alloc_Xm1 { Alloc_Xm1() {} ~Alloc_Xm1() {} };
struct Alloc_Xm2 { Alloc_Xm2() {} ~Alloc_Xm2() {} };

struct Appear_Xm {
    u8 raw[0xBB0];
    inline Appear_Xm(void *w) { func_00084A54(this, w); }
};

struct W_Xm {
    u8 raw[0x330];
    inline W_Xm(void *p, void *a) { _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE((s32)this, (s32)p, (s32)a); }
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

struct PhWidget_Xm {
    virtual void key_anchor();
    u8 pad4[0x10];
    u32 flags14;
    u8 pad18[0x1FD - 0x18];
    u8 f1FD;
    u8 pad1FE[0x330 - 0x1FE];
    PhWidget_Xm(paf::PhWidget *p, paf::PhAppear *a);
};

struct PhXmList_Ctor : public PhWidget_Xm {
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
    : PhWidget_Xm(parent, DefaultXmAppear(appear, this)) {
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
    paf::PhWidget *w = new paf::PhWidget((paf::PhWidget *)this, NULL);
    f354 = w;
    func_00002464((s32)((char *)w + 4), (s32)D_000D96C4);
    f1FD = 0;
    _ZN3paf8PhWidget13UpdateCamerasEv(this);
    _ZN3paf8PhXmList11SetItemTypeEii(this, 0, 0xFFFF);
    flags14 |= 0x590;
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

extern "C" void func_000834C8(char *self) {
    *(void **) self = D_000D98B8;
    func_00071D1C((H_00071D1C *) (self + 0x39C));
    func_00071C88((H_00071C88 *) (self + 0x390));
    rel_6C398(*(RC_6C398 **) (self + 0x38C));
    rel_6C398(*(RC_6C398 **) (self + 0x388));
    rel_6C398(*(RC_6C398 **) (self + 0x384));
    rel_6C398(*(RC_6C398 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
}

extern "C" void func_0006C398(char *self) {
    *(void **) self = D_000D98B8;
    func_00071D1C((H_00071D1C *) (self + 0x39C));
    func_00071C88((H_00071C88 *) (self + 0x390));
    rel_6C398(*(RC_6C398 **) (self + 0x38C));
    rel_6C398(*(RC_6C398 **) (self + 0x388));
    rel_6C398(*(RC_6C398 **) (self + 0x384));
    rel_6C398(*(RC_6C398 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C398);
#endif

#if FW_VERSION == 100
extern "C" void func_0006C4AC(char *self) {
    *(void **) self = D_000D98B8;
    func_00071D1C((H_00071D1C *) (self + 0x39C));
    func_00071C88((H_00071C88 *) (self + 0x390));
    rel_6C398(*(RC_6C398 **) (self + 0x38C));
    rel_6C398(*(RC_6C398 **) (self + 0x388));
    rel_6C398(*(RC_6C398 **) (self + 0x384));
    rel_6C398(*(RC_6C398 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
    ::operator delete((void *) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C4AC);
#endif

#if FW_VERSION == 100
extern "C" int func_0006C5C8(char *self, char *ev) {
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 fl = *(u32 *) (ev + 8);
        s32 n;
        s32 idx;
        switch (fl & 0xFF) {
        case 26:
            n = *(s32 *) (self + 0x330);
            if (n > 0) {
                if ((fl >> 8) & 0x80) break;
                func_000719FC(self, 0x80006, 0, ev);
                n = *(s32 *) (self + 0x330);
            }
            idx = -1;
            if (n != 0) idx = *(s32 *) (self + 0x33C);
            func_000719FC(self, 0x80001, idx, ev);
            break;
        case 1:
            if (*(s32 *) (self + 0x33C) > 0) {
                func_000719FC(self, 0x80007, 0, ev);
            }
            ((paf::PhXmList *)(self))->ScrollUp(200.0f, (paf::PhEvent *)(ev));
            break;
        case 2:
            if (*(s32 *) (self + 0x33C) < *(s32 *) (self + 0x330) - 1) {
                func_000719FC(self, 0x80007, 0, ev);
            }
            ((paf::PhXmList *)(self))->ScrollDown(200.0f, (paf::PhEvent *)(ev));
            break;
        case 27:
            if (*(s32 *) (self + 0x330) > 0) {
                if ((fl >> 8) & 0x80) break;
                func_000719FC(self, 0x80008, 0, ev);
            }
            break;
        case 28:
            if ((fl >> 8) & 0x80) break;
            idx = -1;
            if (*(s32 *) (self + 0x330) != 0) idx = *(s32 *) (self + 0x33C);
            func_000719FC(self, 0x80002, idx, ev);
            break;
        case 0: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
        case 23: case 24: case 25:
        default:
            break;
        }
    }
    ((paf::PhHandler *)(self))->HandleKeycodeEvent((paf::PhEvent *)(ev));
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList", D_000D9744);
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C5C8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000839C4(s32 *self, u8 *ev) {
    u8 t = ev[8];
    if (t != 0) {
        if (t < 3) return 0;
        if (t < 5) {
            s32 v = -1;
            if (self[0xCC] != 0) v = self[0xCF];
            *(s32 *) (ev + 0xC) = v;
        }
    }
    return (s32)(((paf::PhWidget *)((s32) self))->HandleFocusSwitchEvent((paf::PhEvent *)((s32) ev)));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_000839C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006C79C);
#endif

s32 paf::PhXmList::SetItemNum(int cxxp1) {
    struct Unk_scePaf_4FC2470C_0 *arg0 = (struct Unk_scePaf_4FC2470C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = -1;
    if (arg1 >= 0) {
        arg0->unk330 = arg1;
        ((paf::PhXmList *) ((s32) arg0))->paf::PhXmList::Redraw(0);
        var_v0 = 0;
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" const char D_000D9744[];
extern "C" void func_00071D74(void *, void *);
extern "C" void func_0006FB54(void *, float);
extern "C" void _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, void *, void *);

struct PafListHead_6C834 {
    PafListNode<paf::PhXmItem *> *node;
    s32 count;
};

extern "C" s32 func_0006C834(paf::PhXmList *self, s32 a1, s32 a2) {
    *(s32 *)((u8 *)self + 0x338) = a1;
    *(s32 *)((u8 *)self + 0x344) = a1;
    *(s32 *)((u8 *)self + 0x348) = a2;
    self->itemCount = a1 + a2 + 1;
    PafListHead_6C834 *lst = (PafListHead_6C834 *)((u8 *)self + 0x390);
    for (s32 i = lst->count; i < self->itemCount; i++) {
        void *item = (void *) _Znwj(0x340);
        _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE(item, *(void **)((u8 *)self + 0x354), 0);
        void *tmp = item;
        func_00071D74(lst, &tmp);
    }
    PafListIter<paf::PhXmItem *> it(self->items->next);
    char buf[0x40];
    for (s32 i = 0; i < self->itemCount; i++) {
        sce_paf_private_sprintf(buf, D_000D9744, i);
        func_00002464((s32)((u8 *)(*it) + 4), (s32)buf);
        paf::PhXmItem *item = *it;
        ((s32 (*)(void *, s32, void *))(*(void ***)item)[0x74 / 4])(item, 0x38, (u8 *)self + 0x370);
        item = *it;
        ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, 0x39, *(s32 *)((u8 *)self + 0x35C));
        it++;
    }
    func_0006FB54(self, 0.0f);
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

struct XmItem_SIT {
    void **vtbl;
    inline s32 v6C(s32 a, s32 b) {
        return ((s32 (*)(XmItem_SIT *, s32, s32))vtbl[0x6C / 4])(this, a, b);
    }
    inline void SetRot(const vec4 &v) {
        ((paf::PhWidget *)this)->SetRot_ontimer(v, 0, 0);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000006);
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

struct XmList_SIT {
    u8 pad00[0x14];
    u32 flags14;
    u8 pad18[0x31C];
    s32 f334;
    s32 f338;
    s32 f33C;
    float f340;
    u8 pad344[0x08];
    float f34C;
    float f350;
    u8 pad354[0x3C];
    XmNode_SIT *list390;
    inline void SetRot(const vec4 &v) {
        ((paf::PhWidget *)this)->SetRot_ontimer(v, 0, 0);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000006);
    }
};

static inline void advance_sit(XmIter_SIT &it, s32 n) {
    while (n > 0) { ++it; --n; }
}

static inline vec4 mkv_sit(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

extern "C" s32 _ZN3paf8PhXmList11SetItemTypeEii(void *self_raw, s32 type, s32 idx) {
    XmList_SIT *self = (XmList_SIT *)self_raw;
    switch (type & 0xFFFF) {
    case 0:
        self->f340 = 65.0f;
        self->f34C = 65.0f;
        self->f350 = 0.0f;
        func_0006C834((paf::PhXmList *)self, 2, 2);
        break;
    case 1:
        self->f340 = 65.0f;
        self->f34C = 60.0f;
        self->f350 = 0.0f;
        break;
    case 2:
        self->f340 = 45.0f;
        self->f34C = 10.0f;
        self->f350 = 10.0f;
        func_0006C834((paf::PhXmList *)self, 3, 3);
        break;
    case 3:
        self->f340 = 54.0f;
        self->f34C = 13.0f;
        self->f350 = 13.0f;
        break;
    case 4:
        self->f340 = 43.0f;
        self->f34C = 17.0f;
        self->f350 = 17.0f;
        func_0006C834((paf::PhXmList *)self, 3, 3);
        break;
    case 5:
        self->f340 = 38.0f;
        self->f34C = 40.0f;
        self->f350 = 45.0f;
        func_0006C834((paf::PhXmList *)self, 3, 3);
        break;
    case 6:
        self->f340 = 54.0f;
        self->f34C = 13.0f;
        self->f350 = 13.0f;
        func_0006C834((paf::PhXmList *)self, 3, 3);
        break;
    case 7:
        self->f340 = 45.0f;
        self->f34C = 30.5f;
        self->f350 = 30.5f;
        break;
    case 8: {
        self->f340 = 56.0f;
        self->f34C = 0.0f;
        self->f350 = 0.0f;
        func_0006C834((paf::PhXmList *)self, 5, 5);
        self->SetRot(mkv_sit(0.0f, 0.0f, 1.570796013f, 1.0f));
        XmIter_SIT it(self->list390->next);
        for (s32 i = 0; i < self->f334; i++) {
            (*it++)->SetRot(mkv_sit(0.0f, 0.0f, -1.570796013f, 1.0f));
        }
        self->flags14 &= ~0x590;
        break;
    }
    }
    XmIter_SIT it(self->list390->next);
    s32 ret = 0;
    if (idx == 0xFFFF) {
        for (s32 i = 0; i < self->f334; i++) {
            ret |= (*it++)->v6C(0x2F, type);
        }
    } else {
        s32 pos = idx - (self->f33C - self->f338);
        s32 n = (pos >= 0 && pos < self->f334) ? pos : -1;
        if (n >= 0) {
            advance_sit(it, n);
            ret = (*it)->v6C(0x2F, type);
        }
    }
    return ret;
}



extern "C" void func_0006AF3C(void ***self, float a, float b);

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
extern "C" void func_0006CFE8(paf::PhXmList *self);
struct DelIntList {
    PafListNode<int> *head;
    s32 count;
};
extern "C" void func_00071DF4(DelIntList *, int *);

void paf::PhXmList::DeleteItem(int idx, float t) {
    int cur = unk33C;
    int fi = focusIndex;
    if (idx >= cur - fi && idx <= cur + (itemCount - fi) - 1) {
        DelIntList *list = (DelIntList *) ((u8 *) this + 0x39C);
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
        func_000719FC(this, 0x80005, idx, 0);
        IconSize(adj, vec4(0.0f, 0.0f, 0.0f, 1.0f), t, 0.0f);
        *(int *) ((u8 *) this + 0x358) = idx;
        if (t == 0.0f) {
            DeleteItem_timer(idx);
        } else {
            func_00071DF4(list, &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0006CFE8,
                       (u8 *) this + 0x358);
        }
    } else {
        DeleteItem_timer(idx);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList10DeleteItemEif);
#endif

#if FW_VERSION == 100
extern "C" void func_0006CFE8(paf::PhXmList *self) {
    void *first = (*(void ***) ((u8 *) self + 0x39C))[1];
    void *copy[4];
    void *ret[4];
    void *it[4];
    copy[0] = first;
    s32 id = ((s32 *) first)[2];
    it[0] = first;
    func_00071E74((void ***) ret, (struct Unk_func_00071E74_1 *) ((u8 *) self + 0x39C), it);
    self->DeleteItem_timer(id);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006CFE8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0008422C);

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

struct PhXmList_InsertItemDel {
    u8 pad0[0x39C];
    DelList_InsertItem delList;
};

extern "C" s32 func_00071810(paf::PhXmList *, s32, s32);

static inline void setPosNow_XI(paf::PhWidget *w, const vec4 &p) {
    w->SetPos_ontimer(p, 0);
    _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000001);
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
    func_0006AF3C((void ***)itemIt.node->value, 0.0f, 0.0f); \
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
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, 0, 0);
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        func_0006AF3C((void ***)itemIt.node->value, 0.0f, 0.0f);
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
                        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80005, lastVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    func_00071810(this, itemCount - 1, slot);
                    focusIndex++;
                    unk33C++;
                    unk330++;
                    ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, idx, 0);
                    PLACE_INSERTED_ITEM(slot, idx);
                } else {
                    int firstVis = unk33C - focusIndex;
                    if (firstVis >= 0) {
                        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80005, firstVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    func_00071810(this, 0, slot);
                    unk33C++;
                    unk330++;
                    ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, idx, 0);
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
                    ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80005, firstVis, 0);
                }
                int slot;
                if (idx == unk330) {
                    slot = itemCount;
                } else {
                    slot = ItemIndex(idx);
                }
                func_00071810(this, 0, slot);
                focusIndex--;
                unk330++;
                ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, idx, 0);
                PLACE_INSERTED_ITEM(slot, idx);
            } else {
                if (lastVis < unk330) {
                    ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80005, lastVis, 0);
                }
                int slot = ItemIndex(idx);
                func_00071810(this, itemCount - 1, slot);
                unk330++;
                ((s32 (*)(void *, s32, s32, void *))func_000719FC)(this, 0x80004, idx, 0);
                PLACE_INSERTED_ITEM(slot, idx);
            }
        }
    }

    PhXmList_InsertItemDel *dl = (PhXmList_InsertItemDel *)this;
    PafListIter<int> it = dl->delList.begin();
    for (int i = 0; i < dl->delList.size(); i++) {
        if (it.node->value >= idx) {
            PafListIter<int> cur = it++;
            cur.node->value++;
        }
    }
    func_0006FB54(this, 200.0f);
}

#undef PLACE_INSERTED_ITEM
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList10InsertItemEi);
#endif

#if FW_VERSION == 100
extern "C" void func_0006E650(paf::PhXmList *self, paf::PhEvent *ev);
extern "C" void func_0006E3F0(paf::PhXmList *self, float t);
extern "C" void func_0006E520(paf::PhXmList *self, float t);

void paf::PhXmList::ScrollUp(float t, paf::PhEvent *ev) {
    if (unk33C > 0) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        func_0006AF3C((void ***) *(it--), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C--;
        focusIndex--;
        func_0006E650(this, ev);
        func_0006E3F0(this, t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C + 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C + 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, &e);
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
        func_0006AF3C((void ***) *(it++), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C++;
        focusIndex++;
        func_0006E650(this, ev);
        func_0006E520(this, t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C - 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C - 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, &e);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList8ScrollUpEfPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", _ZN3paf8PhXmList10ScrollDownEfPNS_7PhEventE);
#endif

#if FW_VERSION == 100
extern "C" void func_0006E3F0(paf::PhXmList *self, float t) {
    vec4 v(0.0f, (float)self->unk33C * *(float *)((u8 *)self + 0x340), 0.0f, 1.0f);
    (*(paf::PhWidget **)((u8 *)self + 0x354))->SetAnim(0x1000001, t, 0.0f, 4, v);
    v.y = -v.y;
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->focusIndex);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it++;
    v.y -= *(float *)((u8 *)self + 0x350) + *(float *)((u8 *)self + 0x340);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}

extern "C" void func_0006E520(paf::PhXmList *self, float t) {
    vec4 v(0.0f, (float)self->unk33C * *(float *)((u8 *)self + 0x340), 0.0f, 1.0f);
    (*(paf::PhWidget **)((u8 *)self + 0x354))->SetAnim(0x1000001, t, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->focusIndex);
    v.y = -v.y;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it--;
    v.y += self->unk34C + *(float *)((u8 *)self + 0x340);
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

struct XmList_6E650 {
    XmNode_6E650 *head;
    XmIt_6E650 begin() { return XmIt_6E650(head->next); }
    XmIt_6E650 end() { return XmIt_6E650(head); }
};

struct PhXmList_6E650 {
    u8 pad[0x330];
    s32 total;
    s32 visibleCount;
    s32 topIdx;
    s32 curIdx;
    s32 pad340;
    s32 beforeCount;
    s32 afterCount;
    u8 pad34C[0x390 - 0x34C];
    XmList_6E650 items;
};

extern "C" void func_0006E7C8(void *);
extern "C" void func_0006E8BC(paf::PhXmList *);

extern "C" void func_0006E650(paf::PhXmList *self_, paf::PhEvent *arg1) {
    PhXmList_6E650 *self = (PhXmList_6E650 *)self_;
    if (self->curIdx - self->beforeCount >= 0 && self->topIdx + self->afterCount < self->visibleCount - 1) {
        func_0006E8BC(self_);
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(self, 0x80005, self->curIdx + self->afterCount + 1, arg1);
        XmIt_6E650 it = self->items.begin();
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        self->topIdx++;
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(self, 0x80004, self->curIdx - self->beforeCount, arg1);
    } else if (self->curIdx + self->afterCount < self->total && self->topIdx - self->beforeCount > 0) {
        func_0006E7C8(self);
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(self, 0x80005, self->curIdx - self->beforeCount - 1, arg1);
        XmIt_6E650 it = self->items.end();
        it--;
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        self->topIdx--;
        ((s32 (*)(void *, s32, s32, void *))func_000719FC)(self, 0x80004, self->curIdx + self->afterCount, arg1);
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
extern "C" s32 func_00071718(u8 *, s32);
extern "C" void func_0006E7C8(void *self_) {
    paf::PhXmList *self = (paf::PhXmList *)self_;
    Vec3_6E7C8 pos(0.0f, 0.0f - (float)(self->unk33C + self->unk348) * *(float *)((u8 *)self + 0x340), 0.0f);
    if (self->unk348 != 0) {
        pos.y -= *(float *)((u8 *)self + 0x350);
    }
    XmIt_6E650 it = ((PhXmList_6E650 *)self)->items.begin();
    paf::PhWidget *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    ((paf::PhHandler *)item)->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    func_0006AF3C((void ***)*it, 0.0f, 0.0f);
    func_00071718((u8 *)self, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006E7C8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00071794(u8 *, s32);
struct Vec3_6E8BC {
    float x, y, z;
};
extern "C" void func_0006E8BC(paf::PhXmList *self) {
    Vec3_6E8BC pos;
    float f340 = *(float *)((u8 *)self + 0x340);
    pos.x = 0.0f;
    pos.y = f340 - (float)(self->unk33C - self->unk344 + 1) * f340;
    pos.z = 0.0f;
    if (self->unk33C != 0) {
        pos.y += self->unk34C;
    }
    PafListIter<paf::PhXmItem *> it(self->items);
    it--;
    paf::PhXmItem *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    ((paf::PhHandler *)item)->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    func_0006AF3C((void ***)*it, 0.0f, 0.0f);
    func_00071794((u8 *)self, self->itemCount - 1);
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
struct XmList_6E9B4 {
    XmNode_6E9B4 *head;
};
struct PhXmList_6E9B4 : public paf::PhWidget {
    u8 pad_w[0x334 - sizeof(paf::PhWidget)];
    s32 visibleCount;
    s32 topIdx;
    s32 curIdx;
    u8 pad340[0x358 - 0x340];
    s32 unk358;
    u8 pad35C[0x380 - 0x35C];
    void *tex380;
    void *tex384;
    void *tex388;
    void *tex38C;
    XmList_6E9B4 items;
};
static inline void advance_6E9B4(XmIt_6E9B4 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

extern "C" s32 func_0006E9B4(PhXmList_6E9B4 *self, Surf_6E9B4 **surf, u32 arg2) {
    s32 ret = 0;
    s32 lo = arg2 & 0xFFFF;
    arg2 >>= 16;
    if (self->unk358 >= 0 && (s32)arg2 >= self->unk358) {
        arg2++;
    }
    s32 p = (s32)arg2 - (self->curIdx - self->topIdx);
    s32 pos = (p >= 0 && p < self->visibleCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it(self->items.head->next);
        advance_6E9B4(it, pos);
        ret = (*it)->vA8(surf, lo);
    } else if (lo < 0x24) {
        switch (lo) {
        case 0x20:
            ((void (*)(void *, void *))func_0000AC60)(&self->tex380, *surf);
            break;
        case 0x21:
            ((void (*)(void *, void *))func_0000AC60)(&self->tex384, *surf);
            break;
        case 0x22:
            ((void (*)(void *, void *))func_0000AC60)(&self->tex388, *surf);
            break;
        case 0x23:
            ((void (*)(void *, void *))func_0000AC60)(&self->tex38C, *surf);
            break;
        default: {
            Appear_6E9B4 *a = *(Appear_6E9B4 **)((u8 *)self + 0x1E8);
            ret = a->v70(surf, lo);
            if (*surf != 0) {
                Surf_6E9B4 *s = *surf;
                (*(Appear_6E9B4 **)((u8 *)self + 0x1E8))->v48(lo, 0x12, vec4((float)s->w, (float)s->h, 0.0f, 1.0f));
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
extern "C" s32 func_0006EB84(PhXmList_6E9B4 *self, void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (self->unk358 >= 0 && (s32)hi >= self->unk358) {
        hi++;
    }
    s32 p = (s32)hi - (self->curIdx - self->topIdx);
    s32 pos = (p >= 0 && p < self->visibleCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it(self->items.head->next);
        advance_6E9B4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xAC / 4])(item, arg1, lo);
    } else if (lo < 0x24) {
        void *a = *(void **)((u8 *)self + 0x1E8);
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
extern "C" s32 func_0006ED54(PhXmList_6E9B4 *self, void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (self->unk358 >= 0 && (s32)hi >= self->unk358) {
        hi++;
    }
    s32 p = (s32)hi - (self->curIdx - self->topIdx);
    s32 pos = (p >= 0 && p < self->visibleCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it(self->items.head->next);
        advance_6E9B4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xB0 / 4])(item, arg1, lo);
    } else if (lo == 0x1A) {
        void *a = *(void **)((u8 *)self + 0x1E8);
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
extern "C" s32 func_0006EE30(paf::PhXmList *self, u32 a1, bool a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style == 0x44) {
        *((u8 *)self + 0x3A8) = a2;
    } else if (style == 0x45) {
        self->unk3A9 = a2;
    } else if (style < 0x2F) {
        ret = self->paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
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
extern "C" s32 _ZN3paf8PhXmList11SetItemTypeEii(void *, s32, s32);
extern "C" void func_0006FB54(void *, float);

extern "C" s32 func_0006EFA8(paf::PhXmList *self, u32 a1, s32 a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        ret = _ZN3paf8PhWidget8SetStyleEii(self, style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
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
            *(s32 *)((u8 *)self + 0x344) = a2;
            *(s32 *)((u8 *)self + 0x348) = self->itemCount - a2 - 1;
            *(s32 *)((u8 *)self + 0x338) = a2;
            break;
        case 0x41:
            *(s32 *)((u8 *)self + 0x348) = a2;
            *(s32 *)((u8 *)self + 0x344) = self->itemCount - a2 - 1;
            *(s32 *)((u8 *)self + 0x338) = a2;
            break;
        case 0x43:
            ret = _ZN3paf8PhXmList11SetItemTypeEii(self, a2, a1 >> 16);
            break;
        case 0x4C: {
            *(s32 *)((u8 *)self + 0x35C) = a2;
            ret = ((s32 (*)(void *, s32, s32))(*(void ***)self)[0x6C / 4])(self, 0xFFFF0039, a2);
            void *app = *(void **)((u8 *)self + 0x1E8);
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

extern "C" s32 func_0006F1BC(paf::PhXmList *self, u32 a1, float val) {
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        _ZN3paf8PhWidget8SetStyleEii(self, style, style);
        return 0;
    }
    if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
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
        *(float *)((u8 *)self + 0x340) = val;
        break;
    case 0x3E:
        *(float *)((u8 *)self + 0x34C) = val;
        break;
    case 0x3F:
        *(float *)((u8 *)self + 0x350) = val;
        break;
    default:
        return -1;
    }
    func_0006FB54(self, 0.0f);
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

struct XmList_86110 {
    XmNode_86110 *head;
    XmIt_86110 begin() { return XmIt_86110(head->next); }
};

struct PhXmList_86110 : public paf::PhWidget {
    u8 pad_w[0x334 - sizeof(paf::PhWidget)];
    s32 visibleCount;
    s32 topIdx;
    s32 curIdx;
    u8 pad340[0x354 - 0x340];
    paf::PhWidget *w354;
    u8 pad358[0x360 - 0x358];
    vec4 v360;
    vec4 v370;
    u8 pad380[0x390 - 0x380];
    XmList_86110 items;
    s32 GetPos(s32 idx) const {
        s32 p = idx - (curIdx - topIdx);
        return (p >= 0 && p < visibleCount) ? p : -1;
    }
};

static inline void advance_86110(XmIt_86110 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

extern "C" s32 func_00086110(PhXmList_86110 *self, u32 arg1, const vec4 &arg2) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo == 0x49) {
        Appear_86110 *a = *(Appear_86110 **)((u8 *)self + 0x1E8);
        if (__builtin_expect(a == 0, 1)) {
            goto done;
        }
        ret = a->v38(0x49, arg2);
    } else if (lo == 0x4A) {
        self->v360 = arg2;
        ret = ((ItemW_86110 *)self)->v74((s32)0xFFFF0037, arg2);
    } else if (lo == 0x4B) {
        self->v370 = arg2;
        ret = ((ItemW_86110 *)self)->v74((s32)0xFFFF0038, arg2);
    } else if (lo < 0x2F) {
        ret = ((s32 (*)(void *, s32, s32))_ZN3paf8PhWidget8SetStyleEii)(self, lo, lo);
    } else if (lo < 0x3D) {
        u32 hi = arg1 >> 16;
        XmIt_86110 it = self->items.begin();
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->visibleCount; i++) {
                ret |= (*it++)->v74(lo, arg2);
            }
        } else {
            s32 pos = self->GetPos(hi);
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
extern "C" s32 func_0006F560(PhXmList_86110 *self, u32 arg1, s32 arg2, bool arg3) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo < 0x19) {
        u32 hi = arg1 >> 16;
        XmIt_86110 it = self->items.begin();
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->visibleCount; i++) {
                ret |= (*it++)->v78(lo, arg2, arg3);
            }
        } else {
            s32 pos = self->GetPos(hi);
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
                paf::PhWidget *w = self->w354;
                *((u8 *)w + 0x1FE) = arg3;
                *((u8 *)w + 0x1FF) = arg3;
                w->UpdateCameras();
            } else {
                paf::PhWidget *w = self->w354;
                *((u8 *)w + 0x1FE) = 0;
                *((u8 *)w + 0x1FF) = 0;
                w->UpdateCameras();
            }
        } else {
            ret = (*(Appear_86110 **)((u8 *)self + 0x1E8))->v3C(arg1, arg2, arg3);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_PhXmList", func_0006F560);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006F710(paf::PhXmList *self, u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)self + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x40 / 4])(app, style, a2, a3);
    }
    return ret;
}

extern "C" s32 func_0006F874(paf::PhXmList *self, u32 a1, s32 a2, float a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else if (style == 0x1A) {
        void *app = *(void **)((u8 *)self + 0x1E8);
        if (app != 0) {
            ((void (*)(void *, s32, s32, float))(*(void ***)app)[0x44 / 4])(app, 0x1A, a2, a3);
        }
    }
    return ret;
}

extern "C" s32 func_0006F9F0(paf::PhXmList *self, u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(self->items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < self->itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = self->ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)self + 0x1E8);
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
struct XmList_6FB54 {
    u8 pad0[0x330];
    s32 f330;
    s32 f334;
    s32 f338;
    s32 f33C;
    float f340;
    u8 pad344[0x8];
    float f34C;
    float f350;
    paf::PhWidget *f354;
    u8 pad358[0x38];
    PafListNode<paf::PhXmItem *> *f390;
    u8 pad394[0x15];
    u8 f3A9;
    u8 pad3AA[0x2];
    float f3AC;
    float f3B0;
};
extern "C" void _ZN3paf8PhWidget13UpdateCamerasEv(void *);
extern "C" void _ZN3paf8PhXmItem8BlinkEndEf(void *, float);
extern "C" void _ZN3paf8PhXmItem7FocusInEff(void *, float, float);
extern "C" void _ZN3paf8PhXmItem10BlinkStartEf(void *, float);

extern "C" void func_0006FB54(void *self_p, float arg1) {
    XmList_6FB54 *self = (XmList_6FB54 *)self_p;
    vec4 v(0.0f, (float)self->f33C * self->f340, 0.0f, 1.0f);
    self->f354->SetAnim(0x1000001, arg1, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(self->f390->next);
    for (s32 i = 0; i < self->f334; i++, it++) {
        v.y = (float)(self->f338 - i) * self->f340 - (float)self->f33C * self->f340;
        if (i < self->f338) {
            v.y += self->f34C + self->f3AC;
        } else if (i > self->f338) {
            v.y -= self->f350 + self->f3AC;
            if (i == self->f338 + 1) {
                v.y -= self->f3B0;
            }
        }
        (*it)->SetAnim(0x1000001, arg1, 0.0f, 4, v);
        if ((self->f33C - self->f338) + i < self->f330 && (self->f33C - self->f338) + i >= 0) {
            u8 *item = (u8 *) *it;
            item[0x1FE] = 1;
            item[0x1FF] = 1;
            _ZN3paf8PhWidget13UpdateCamerasEv(item);
            if (i == self->f338) {
                _ZN3paf8PhXmItem7FocusInEff(*it, arg1, 0.0f);
                if (self->f3A9) {
                    _ZN3paf8PhXmItem10BlinkStartEf(*it, arg1);
                }
            } else {
                func_0006AF3C((void ***) *it, arg1, 0.0f);
                if (self->f3A9) {
                    _ZN3paf8PhXmItem8BlinkEndEf(*it, 10.0f);
                }
            }
        } else {
            scePaf_F577BC82((int) *it);
            u8 *item = (u8 *) *it;
            item[0x1FE] = 0;
            item[0x1FF] = 0;
            _ZN3paf8PhWidget13UpdateCamerasEv(item);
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
    func_0006FB54(this, 0.0f);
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
    func_000719FC(this, 0x80004, i, 0);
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
void _ZN3paf8PhXmList13SetArrowAlphaEfff(void *, float, float, float);
void _ZN3paf8PhXmList9ArrowMoveERK4vec4ff(void *, const vec4 &, float, float);
void _ZN3paf8PhXmList10FocusLocalEf(void *, float);
void _ZN3paf8PhXmList17SetOtherItemAlphaEfff(void *, float, float, float);
void func_0006B610(void *, const vec4 &, float, float, s32);
void _ZN3paf8PhXmItem10BlinkStartEf(void *, float);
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

struct XmList_FI {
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
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    virtual s32 v49_SetAnim(s32, float, float, s32, const vec4 &);

    u8 pad04[0x32C];
    s32 f330;
    s32 f334;
    s32 f338;
    u8 pad33C[0x54];
    Node_FI *f390;
    u8 pad394[0x15];
    u8 f3A9;
};

void paf::PhXmList::FocusIn(float dur) {
    XmList_FI *self = (XmList_FI *)this;
    self->v49_SetAnim(0x0100000A, dur, 0.0f, 4, mkv_FI(1.0f, 1.0f, 1.0f, 1.0f));
    _ZN3paf8PhXmList13SetArrowAlphaEfff(self, 0.0f, dur, 0.0f);
    _ZN3paf8PhXmList9ArrowMoveERK4vec4ff(self, mkv_FI(10.0f, 0.0f, 0.0f, 1.0f), dur, 0.0f);
    _ZN3paf8PhXmList10FocusLocalEf(self, dur);
    _ZN3paf8PhXmList17SetOtherItemAlphaEfff(self, 1.0f, dur, 0.0f);
    self->f3A9 = 1;
    if (self->f330 > 0) {
        Iter_FI it;
        it.p = self->f390->next;
        Iter_FI *ip = &it;
        for (s32 n = self->f338; n > 0; n--) {
            ip->p = ip->p->next;
        }
        void *w = it.p->val;
        vec4 z;
        z.x = 0.0f;
        z.y = 0.0f;
        z.z = 0.0f;
        z.w = 1.0f;
        func_0006B610(w, z, dur, 0.0f, 0);
        if (self->f3A9 != 0) {
            _ZN3paf8PhXmItem10BlinkStartEf(it.p->val, dur);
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
        func_0006FB54(this, a);
        SetLabelAlpha(0.0f, a, 0.0f);
    }
}

void paf::PhXmList::FocusGlobal(float t) {
    labelOffset = -unk34C;
    SetLabelAlpha(0.0f, t, 0.0f);
    func_0006FB54(this, t);
}

void paf::PhXmList::FocusLocal(float t) {
    labelOffset = 0.0f;
    SetLabelAlpha(1.0f, t, labelOffset);
    func_0006FB54(this, t);
}

void paf::PhXmList::SelectOut(float cxxp1) {
    void* arg0 = (void*) this;
    float arg1 = (float) cxxp1;
    ((paf::PhXmList *) (arg0))->paf::PhXmList::FocusIn((float) (arg1));
}

#if FW_VERSION == 100
extern "C" {
void func_0006B090(void *, bool, float);
void func_0006FB54(void *, float);
}
struct Obj_703E0 {
    u8 pad[0x334];
    s32 count334;
    s32 unk338;
    s32 unk33C;
    u8 pad340[0x390 - 0x340];
    PafListNode<paf::PhXmItem *> *head;
    u8 pad394[0x3B0 - 0x394];
    float unk3B0;
};
extern "C" void func_000703E0(Obj_703E0 *self, s32 arg1, bool arg2, float f) {
    if (self->count334 == 0) return;
    s32 idx = arg1 - (self->unk33C - self->unk338);
    if (idx < 0 || idx >= self->count334) idx = -1;
    if (idx < 0) return;
    PafListNode<paf::PhXmItem *> *it = self->head->next;
    PafListAdvance(it, idx);
    func_0006B090(it->value, arg2, f);
    self->unk3B0 = arg2 ? 15.0f : 0.0f;
    func_0006FB54(self, f * 0.5f);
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
    func_0006B1C0(it->value, a, b);
    unk3B0 = 0;
    func_0006FB54(this, 200.0f);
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

extern "C" void func_00087470(paf::PhXmList *self, float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = self->items->next;
    for (i = 0; i < self->itemCount; i++) {
        func_0006B418(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::ShowItems(float a, float b) {
    func_000707BC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000707BC(this, 0.0f, a, b);
}

struct VT_707BC { char pad[0xC4]; void (*f)(void *, s32, s32, vec4 *, float, float); };
struct O_707BC { VT_707BC *vt; };
extern "C" void func_000707BC(void *self, float x, float a, float b) {
    vec4 v(x, 0.0f, 0.0f, 1.0f);
    O_707BC *o = *(O_707BC **)((char *)self + 0x354);
    o->vt->f(o, 0x1000003, 4, &v, a, b);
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
    func_0006B610(item, v - base, a, b, 0);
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

extern "C" void func_00070BE0(paf::PhXmList *self, vec4 const &v, float x, float y) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = self->items->next;
    for (i = 0; i < self->itemCount; i++) {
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

int paf::PhXmList::ArrowMove(vec4 const &v, float a, float b) {
    return SetAnim(0x100000D, a, b, 4, v);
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
    func_0006BBD4(it->value, a, b);
}

void paf::PhXmList::InfoExit(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_0006BC30(it->value, a, b);
}

int paf::PhXmList::CreateExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return func_0006BE44(it->value);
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
    func_00082E04(it->value);
}

#if FW_VERSION == 100
extern "C" vec4 func_000714A8(paf::PhXmList *self, s32 idx) {
    if (idx < 0 || idx > self->unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->ItemIndex(idx));
    return ((vec4 (*)(void *)) func_0006BC8C)(*it);
}

extern "C" vec4 func_00088288(paf::PhXmList *self, s32 idx) {
    if (idx < 0 || idx > self->unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(self->items->next);
    PafListAdvance(it.node, self->ItemIndex(idx));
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

extern "C" s32 func_00071718(u8 *self, s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)(self + 0x390))->head->next);
    PafListAdvance(it.node, n);
    func_00071D74((void *)(self + 0x390), (void *)&*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_00071EDC((void ***)ret, (Unk_func_00071EDC_1 *)(self + 0x390), (void **)&c);
    return 0;
}

extern "C" s32 func_00071794(u8 *self, s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)(self + 0x390))->head->next);
    PafListAdvance(it.node, n);
    func_00071F44((Lsq_00071F44 *)(self + 0x390), &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_00071EDC((void ***)ret, (Unk_func_00071EDC_1 *)(self + 0x390), (void **)&c);
    return 0;
}

#if FW_VERSION == 100
struct Itq_00071FC4;
struct Lsq_00071FC4;
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);

extern "C" s32 func_00071810(paf::PhXmList *self, s32 from, s32 to) {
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
    it2 = PafListIter<paf::PhXmItem *>(self->items->next);
    it1 = it2;
    PafListAdvance(it1.node, from);
    PafListAdvance(it2.node, to);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>, paf::PhXmItem * const &)) func_00071FC4)(&self->items, it2, *it1);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>)) func_00071EDC)(&self->items, it1);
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
struct Obj_718F0 {
    u8 pad00[0x390];
    List_718F0 list;
};
static inline void adv_718F0(Iter_718F0 &it, s32 n) {
    while (n > 0) {
        ++it;
        n--;
    }
}
extern "C" s32 func_000718F0(Obj_718F0 *self, s32 a1, s32 a2) {
    if (a1 < 0) return -1;
    if (a2 < 0) return -1;
    Iter_718F0 it1;
    Iter_718F0 it2;
    it1 = it2 = self->list.begin();
    adv_718F0(it1, a1);
    adv_718F0(it2, a2);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0, s32 *))func_00071FC4)(&self->list, it2, &it1.node->val);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0, s32 *))func_00071FC4)(&self->list, it1, &it2.node->val);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0))func_00071EDC)(&self->list, it1);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0))func_00071EDC)(&self->list, it2);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_FocusIn", func_000718F0);
#endif



extern "C" s32 func_000719FC(void *self, int type, int idx, void *ev) {
    s32 hidden = *(s32 *)((u8 *)self + 0x358);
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
        *(s32 *)((u8 *)ev + 0xC) = idx;
        ((paf::PhHandler *)self)->DoCallBack(type, (paf::PhEvent *)ev);
    } else {
        paf::PhEvent localEv(0x200, 0x100000, 0, 0, 0, 0, 0);
        *(s32 *)((u8 *)&localEv + 0xC) = idx;
        ((paf::PhHandler *)self)->DoCallBack(type, &localEv);
    }
    return 0;
}
#endif
