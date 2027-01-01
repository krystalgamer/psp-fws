/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the PhXmList object (was part of pafmini_06A490) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAFMINI_OWN_func_000481B0
#define PAFMINI_00049D40_OWN
#include "pafmini_decls.h"
extern "C" {
void *func_000481B0(s32, s32);
int func_00049D40(void *, ...);
int func_00049DA4(void *, ...);
int func_00049E08(void *, ...);
int func_00049EAC(void *, ...);
s32 func_00049FE8(s32, s32, s32);
s32 func_0004A0A4(s32, ...);
s32 func_0004A184(s32, ...);
s32 func_0004A290(s32, ...);
s32 func_0004A54C(s32);
extern char D_00106B70[];
extern char D_00106C08[];
extern M2C_UNK D_000DA040;
}

extern "C" void func_0006B448(void *o, vec4 const &a, float b, float c);

extern "C" void func_0006B478(void *o, vec4 const &a, float b, float c);

extern "C" void func_0006B4A8(void *o, vec4 const &a, float b, float c);

extern "C" void func_00085AE8(void *o, vec4 const &a, float b, float c);

struct Obj_515EE222 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual s32 v29(s32, const vec4 &); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v84(s32, s32, const vec4 &);
    u8 pad04[0x1E8 - 4];
    void *appear;
    u8 pad1EC[0x330 - 0x1EC];
    void *f330;
    void *f334;
};

extern "C" void scePaf_515EE222(Obj_515EE222 *self, void **s1, void **s2, const vec4 &v1, const vec4 &v2, s32 w, s32 h);

void func_00082EBC(s32 arg0, float a, float b, float c);

extern "C" void func_0006BBD4(void *o, float a, float b);

extern "C" void func_0006BC30(void *o, float a, float b);

void *func_0006BC8C(struct PafIvec4 *arg0, struct PafWidgetLayout *arg1);

void *func_0006BCDC(struct PafIvec4 *arg0, struct PafWidgetLayout *arg1);

s32 func_000861E4(struct PafWidgetLayout *arg0, s32 arg1);

void scePaf_F577BC82(s32 arg0);

void func_0006BE14(struct Unk_func_0006BE14_0 *arg0, s32 arg1);

void func_00086344(struct PafWidgetLayout *arg0);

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

INCLUDE_RODATA("nonmatchings/pafmini_086374", D_000D96B8);

INCLUDE_RODATA("nonmatchings/pafmini_086374", D_000D96C4);

#if FW_VERSION == 150
#endif

#if FW_VERSION == 150
#endif

extern const char D_000D96C4[];
struct H_00071C4C;
struct H_00071CE0;
extern "C" void func_00071C4C(H_00071C4C *);
extern "C" void func_00071CE0(H_00071CE0 *);

struct PhXmList_Appear {
    u8 pad[0xBB0];
    PhXmList_Appear(paf::PhWidget *w);
};

struct PhXmList_Surf {
    void *p;
    PhXmList_Surf() { func_0000A7CC((s32) this, 0); }
};

struct PhXmList_Alloc1 {
    u8 pad[0x10];
    PhXmList_Alloc1() {}
};

struct PhXmList_Alloc2 {
    u8 pad[0x10];
    PhXmList_Alloc2() {}
};

struct PhXmList_List1 {
    u8 pad[0xC];
    PhXmList_List1(const PhXmList_Alloc1 &a = PhXmList_Alloc1()) { ((void (*)(void *, const PhXmList_Alloc1 &)) func_00071C4C)(this, a); }
};

struct PhXmList_List2 {
    u8 pad[0xC];
    PhXmList_List2(const PhXmList_Alloc2 &a = PhXmList_Alloc2()) { ((void (*)(void *, const PhXmList_Alloc2 &)) func_00071CE0)(this, a); }
};

class PhXmList_Ctor : public paf::PhWidget {
public:
    s32 f330;
    s32 f334;
    s32 f338;
    s32 f33C;
    float f340;
    s32 f344;
    s32 f348;
    float f34C;
    float f350;
    paf::PhWidget *f354;
    s32 f358;
    s32 f35C;
    s32 f360;
    u8 pad364[0xC];
    vec4 f370;
    vec4 f380;
    PhXmList_Surf f390;
    PhXmList_Surf f394;
    PhXmList_Surf f398;
    PhXmList_Surf f39C;
    PhXmList_List1 f3A0;
    PhXmList_List2 f3AC;
    u8 f3B8;
    u8 f3B9;
    u8 pad3BA[2];
    s32 f3BC;
    float f3C0;

    PhXmList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~PhXmList_Ctor();
    s32 SetItemType(int, int);
};

PhXmList_Ctor::PhXmList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear ? appear : (paf::PhAppear *) new PhXmList_Appear(this)),
      f330(0), f334(0), f338(0), f33C(0),
      f340(63.0f), f344(2), f348(2), f34C(20.0f), f350(15.0f),
      f358(-2), f35C(0), f360(9),
      f370(0.76f, 0.94f, 1.0f, 1.0f),
      f380(1.0f, 1.0f, 1.0f, 1.0f),
      f390(), f394(), f398(), f39C(),
      f3A0(), f3AC(),
      f3B8(0), f3B9(0), f3BC(0), f3C0(0.0f) {
    f354 = new paf::PhWidget(this, 0);
    func_00002464((s32) f354 + 4, (s32) D_000D96C4);
    unk1FD = 0;
    UpdateCameras();
    SetItemType(0, 0xFFFF);
    flags |= 0x590;
}

struct H_00071D1C;
struct H_00071C88;
extern "C" void func_00071D1C(H_00071D1C *);
extern "C" void func_00071C88(H_00071C88 *);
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

int paf::PhXmList::HandleKeyEvent(paf::PhEvent *ev) {
    if ((u16) ev->type == 0x11) {
        u32 fl = ev->unk8;
        s32 n;
        s32 idx;
        switch (fl & 0xFF) {
        case 26:
            n = unk330;
            if (n > 0) {
                if ((fl >> 8) & 0x80) break;
                DispatchEvent(0x80007, 0, ev);
                n = unk330;
            }
            idx = -1;
            if (n != 0) idx = unk33C;
            DispatchEvent(0x80001, idx, ev);
            break;
        case 1:
            if (keyMask35C & 1) break;
            if (unk33C > 0) {
                DispatchEvent(0x80008, 0, ev);
            }
            ScrollUp(200.0f, ev);
            break;
        case 2:
            if (keyMask35C & 0x10) break;
            if (unk33C < unk330 - 1) {
                DispatchEvent(0x80008, 0, ev);
            }
            ScrollDown(200.0f, ev);
            break;
        case 27:
            if (unk330 > 0) {
                if ((fl >> 8) & 0x80) break;
                DispatchEvent(0x80009, 0, ev);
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

INCLUDE_RODATA("nonmatchings/pafmini_086374", D_000D9744);

struct PhXmList_Focus : paf::PhXmList {
    s32 OnFocusSwitch(paf::PhEvent *ev);
};

s32 PhXmList_Focus::OnFocusSwitch(paf::PhEvent *ev) {
    switch (ev->unk8 & 0xFF) {
    case 1:
    case 2:
        return 0;
    case 3:
        ev->unkC = (unk330 != 0) ? unk33C : -1;
        break;
    case 4:
        /* identical arms: reproduces the original source */
        ev->unkC = (unk330 != 0) ? unk33C : -1;
        break;
    default:
        break;
    }
    return paf::PhWidget::HandleFocusSwitchEvent(ev);
}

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

struct H_00071D74;
extern "C" void func_00071D74(H_00071D74 *, s32 *);
extern "C" void func_0008BCBC(paf::PhXmItem *, s32, paf::PhXmList *);
extern const char D_000D9744[];

typedef void (*XmCB_6C834)(paf::PhWidget *, paf::PhEvent *, void *);

s32 paf::PhXmList::SetVisibleRange(int above, int below) {
    focusIndex = above;
    unk344 = above;
    unk348 = below;
    itemCount = above + below + 1;
    PafList<paf::PhXmItem *> *lst = (PafList<paf::PhXmItem *> *) &items;
    for (s32 i = lst->count; i < itemCount; i++) {
        paf::PhXmItem *item = new paf::PhXmItem(itemContainer, 0);
        func_00071D74((H_00071D74 *) lst, (s32 *) &item);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    for (s32 i = 0; i < itemCount; i++, it++) {
        char buf[0x40];
        sce_paf_private_sprintf(buf, D_000D9744, i);
        func_00002464((s32) *it + 4, (s32) buf);
        (*it)->SetCallBack(0x2000C, (XmCB_6C834) &func_0008BCBC, this);
        (*it)->vfunc74(0x38, unk370);
        (*it)->vfunc6C(0x39, unk35C);
    }
    func_0006FB54(this, 0.0f);
    return 0;
}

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
        SetVisibleRange(2, 3);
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
        SetVisibleRange(3, 3);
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
        flags &= ~0x590;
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

void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}

struct DelIntList {
    PafListNode<int> *head;
    s32 count;
};
struct Vec3_6E7C8 {
    float x, y, z;
    Vec3_6E7C8(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Vec3_6E8BC {
    float x, y, z;
};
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
    u8 pad338[0x3A0 - 0x338];
    Node_98A6 *head;
};

struct H_00071DF4;
extern "C" void func_00071DF4(H_00071DF4 *, s32 *);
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
            func_00071DF4((H_00071DF4 *) list, (s32 *) &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) &paf::PhXmList::DeleteItemTimerCB,
                       &deletingIdx);
        }
    } else {
        DeleteItem_timer(idx);
    }
}

struct H_00071D74;
extern "C" void func_00071D74(H_00071D74 *, s32 *);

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

struct N_00071D74 { N_00071D74 *a; N_00071D74 *b; s32 v; };
struct H_00071D74 { N_00071D74 *h; s32 n; };

struct Ndq_00071F44 { Ndq_00071F44 *prev; Ndq_00071F44 *next; int val; };
struct Lsq_00071F44 { Ndq_00071F44 *head; int n; };
extern "C" void func_00071F44(Lsq_00071F44 *l, int *x);

struct Itq_00071FC4;
struct Lsq_00071FC4;
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);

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
        scePaf_F577BC82((s32) itemIt.node->value);
        if (idx < unk33C) {
            MoveItemToFront(ItemIndex(idx));
            unk33C--;
            unk330--;
            func_0006FB54(this, 200.0f);
            if (unk33C - focusIndex >= 0) {
                DispatchEvent(0x80004, unk33C - focusIndex, 0);
            }
        } else if (idx == unk33C) {
            paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
            int cur;
            ev.unk10 = cur = unk33C;
            if (idx == unk330 - 1) {
                MoveItemToFront(ItemIndex(idx));
                unk330--;
                unk33C--;
                func_0006FB54(this, 200.0f);
                cur = unk33C;
                if (cur - focusIndex >= 0) {
                    DispatchEvent(0x80004, cur - focusIndex, 0);
                    cur = unk33C;
                }
            } else {
                MoveItemToBack(ItemIndex(idx));
                unk330--;
                func_0006FB54(this, 200.0f);
                cur = unk33C;
                int lastVis = cur + (itemCount - focusIndex) - 1;
                if (lastVis < unk330) {
                    DispatchEvent(0x80004, lastVis, 0);
                    cur = unk33C;
                }
            }
            ev.unkC = cur;
            DoCallBack(0x80003, &ev);
        } else {
            MoveItemToBack(ItemIndex(idx));
            unk330--;
            func_0006FB54(this, 200.0f);
            int lastVis = unk33C + (itemCount - focusIndex) - 1;
            if (lastVis < unk330) {
                DispatchEvent(0x80004, lastVis, 0);
            }
        }
    }
    if (unk330 == 0) {
        focusIndex = 0;
        unk33C = 0;
    }
}

struct Node_FI_150 { Node_FI_150 *prev; Node_FI_150 *next; void *val; };
struct Iter_FI_150 {
    Node_FI_150 *p;
    u32 pad[3];
    Iter_FI_150(Node_FI_150 *x = 0) : p(x) {}
};
static inline vec4 mkv_FI_150(float a, float b, float c, float d) {
    vec4 v;
    v.x = a; v.y = b; v.z = c; v.w = d;
    return v;
}
static inline void advance_FI_150(Iter_FI_150 &it, int n) {
    for (; n > 0; n--) {
        it.p = it.p->next;
    }
}
void paf::PhXmList::SetInsertedItemPos(int idx, int slot) {
    if (idx < 0 || unk330 < idx) {
        return;
    }
    Iter_FI_150 it((Node_FI_150 *) items->next);
    advance_FI_150(it, ItemIndex(idx));
    float dy = (float) slot * unk340;
    vec4 pos(0.0f, -dy, 0.0f, 1.0f);
    vec4 cur = itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    pos.y += dy - cur.y;
    paf::PhXmItem *item = (paf::PhXmItem *) it.p->val;
    item->SetPos_ontimer(pos, 0);
    item->KillTimerCB(0x1000001);
}

struct DelList_InsertItem_150 {
    PafListNode<int> *head;
    s32 count;
    inline PafListIter<int> begin() {
        PafListIter<int> it;
        it.node = head->next;
        return it;
    }
    inline s32 size() const { return count; }
};

static inline void setPosNow_XI_150(paf::PhWidget *w, const vec4 &p) {
    w->SetPos_ontimer(p, 0);
    w->KillTimerCB(0x1000001);
}

#define FINISH_INSERTED_ITEM_150(itemIt, idx, pos) do { \
    scePaf_F577BC82((s32) (itemIt).node->value); \
    DispatchEvent(0x80004, (idx), 0); \
    (itemIt).node->value->FocusOut(0.0f, 0.0f); \
    (itemIt).node->value->IconSize(vec4(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f); \
    setPosNow_XI_150((itemIt).node->value, (pos)); \
    ((s32 (*)(void *, s32, s32, const vec4 &))(*(void ***)(itemIt).node->value)[0x84 / 4])((itemIt).node->value, 0xA, 0x13, vec4(1.0f, 1.0f, 1.0f, 0.0f)); \
} while (0)

void paf::PhXmList::InsertItem(int idx) {
    if (idx < 0 || idx > unk330) {
        return;
    }
    if (idx == 0 && unk330 == 0) {
        paf::PhWidget *w354 = itemContainer;
        vec4 zero(0.0f, 0.0f, 0.0f, 1.0f);
        setPosNow_XI_150(w354, zero);
        focusIndex = 0;
        unk330++;
        unk33C = 0;
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        FINISH_INSERTED_ITEM_150(itemIt, 0, zero);
    } else {
        PafListIter<paf::PhXmItem *> itemIt;
        if (idx <= unk33C) {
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
                    vec4 pos;
                    float y = -((float) idx * unk340);
                    pos.x = 0.0f;
                    pos.z = 0.0f;
                    pos.w = 1.0f;
                    pos.y = y;
                    if (idx < unk33C) {
                        pos.y = y + (unk34C + labelOffset);
                    }
                    pos.y += (float) unk33C * unk340 - itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
                    itemIt.node = items->next;
                    PafListAdvance(itemIt.node, ItemIndex(idx));
                    FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
                } else {
                    int firstVis = unk33C - focusIndex;
                    if (firstVis >= 0) {
                        DispatchEvent(0x80005, firstVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    MoveItem(0, slot);
                    unk33C++;
                    unk330++;
                    vec4 pos;
                    float y = -((float) idx * unk340);
                    pos.x = 0.0f;
                    pos.z = 0.0f;
                    pos.w = 1.0f;
                    pos.y = y;
                    if (idx < unk33C) {
                        pos.y = y + (unk34C + labelOffset);
                    }
                    pos.y += (float) unk33C * unk340 - itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
                    itemIt.node = items->next;
                    PafListAdvance(itemIt.node, ItemIndex(idx));
                    FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
                }
            }
        } else {
            if (focusIndex < itemCount - unk348 - 1 && idx > unk33C + (itemCount - focusIndex) - 1) {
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
                vec4 pos;
                float y = -((float) idx * unk340);
                pos.x = 0.0f;
                pos.z = 0.0f;
                pos.w = 1.0f;
                pos.y = y;
                if (idx > unk33C) {
                    pos.y = y - (unk350 + labelOffset);
                }
                if (idx == unk33C + 1) {
                    pos.y -= unk3B0;
                }
                itemIt.node = items->next;
                PafListAdvance(itemIt.node, ItemIndex(idx));
                FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
            } else {
                if (lastVis < unk330) {
                    DispatchEvent(0x80005, lastVis, 0);
                }
                int slot = ItemIndex(idx);
                MoveItem(itemCount - 1, slot);
                unk330++;
                vec4 pos;
                float y = -((float) idx * unk340);
                pos.x = 0.0f;
                pos.z = 0.0f;
                pos.w = 1.0f;
                pos.y = y;
                if (idx > unk33C) {
                    pos.y = y - (unk350 + labelOffset);
                }
                if (idx == unk33C + 1) {
                    pos.y -= unk3B0;
                }
                itemIt.node = items->next;
                PafListAdvance(itemIt.node, ItemIndex(idx));
                FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
            }
        }
    }

    PafListIter<int> it = ((DelList_InsertItem_150 *) &delItems)->begin();
    for (int i = 0; i < ((DelList_InsertItem_150 *) &delItems)->size(); i++) {
        if (it.node->value >= idx) {
            PafListIter<int> cur = it++;
            cur.node->value++;
        }
    }
    func_0006FB54(this, 200.0f);
}

#undef FINISH_INSERTED_ITEM_150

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

void paf::PhXmList::ShiftWindow(paf::PhEvent *arg1) {
    if (unk33C - unk344 >= 0 && focusIndex + unk348 < itemCount - 1) {
        RecycleBottomItem();
        DispatchEvent(0x80005, unk33C + unk348 + 1, arg1);
        XmIt_6E650 it((XmNode_6E650 *)items->next);
        paf::PhWidget *w = *it;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
        focusIndex++;
        DispatchEvent(0x80004, unk33C - unk344, arg1);
    } else if (unk33C + unk348 < unk330 && focusIndex - unk344 > 0) {
        RecycleTopItem();
        DispatchEvent(0x80005, unk33C - unk344 - 1, arg1);
        XmIt_6E650 it((XmNode_6E650 *)items);
        it--;
        paf::PhWidget *w = *it;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
        focusIndex--;
        DispatchEvent(0x80004, unk33C + unk348, arg1);
    }
}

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
            Appear_6E9B4 *a = ((Appear_6E9B4 *) appear);
            ret = a->v70(surf, lo);
            if (*surf != 0) {
                Surf_6E9B4 *s = *surf;
                (((Appear_6E9B4 *) appear))->v48(lo, 0x12, vec4((float)s->w, (float)s->h, 0.0f, 1.0f));
            }
            break;
        }
        }
    } else {
        ret = -1;
    }
    return ret;
}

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
        void *a = appear;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x74 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}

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
        void *a = appear;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x78 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}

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
                ret |= item->vfunc68(style, a2);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = item->vfunc68(style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        ret = -1;
    }
    return ret;
}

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
                ret |= item->vfunc6C(style, a2);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = item->vfunc6C(style, a2);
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
            ret = this->vfunc6C(0xFFFF0039, a2);
            void *app = appear;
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
                item->vfunc70(style, val);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                item->vfunc70(style, val);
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

s32 paf::PhXmList::SetXmStyleVec4(u32 arg1, const vec4 &arg2) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo == 0x49) {
        Appear_86110 *a = ((Appear_86110 *) appear);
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
                w->unk1FE = arg3;
                w->unk1FF = arg3;
                w->UpdateCameras();
            } else {
                paf::PhWidget *w = itemContainer;
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
        } else {
            ret = (((Appear_86110 *) appear))->v3C(arg1, arg2, arg3);
        }
    }
    return ret;
}

s32 paf::PhXmList::SetXmItemStyleInt(u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= item->SetStyle(style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = item->SetStyle(style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = appear;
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
                ret |= item->vfunc80(style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = item->vfunc80(style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else if (style == 0x1A) {
        void *app = appear;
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
        void *app = appear;
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x48 / 4])(app, style, a2, a3);
    }
    return ret;
}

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
                v.y -= unk3B0;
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

int paf::PhXmList::Redraw(int idx) {
    if (idx == -1) {
        idx = unk33C;
    } else if (idx < 0) {
        idx = 0;
    } else if (idx >= unk330) {
        int total = unk330;
        if (total != 0) {
            idx = total - 1;
        }
    }
    unk33C = idx;
    if (idx < unk344) {
        focusIndex = idx;
    } else if (unk330 - idx - 1 < unk348) {
        focusIndex = itemCount + (idx - unk330);
    } else {
        focusIndex = unk344;
    }
    LayoutItems(0.0f);
    UpdateItems();
}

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
    int first = focusIndex;
    int count = itemCount;
    int cur = unk33C;
    int last = unk330 - 1;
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

    i -= unk33C - focusIndex;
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

void paf::PhXmList::FocusIn(float dur) {
    SetAnim(0x0100000A, dur, 0.0f, 4, mkv_FI_150(1.0f, 1.0f, 1.0f, 1.0f));
    SetArrowAlpha(0.0f, dur, 0.0f);
    ArrowMove(mkv_FI_150(10.0f, 0.0f, 0.0f, 1.0f), dur, 0.0f);
    FocusLocal(dur);
    SetOtherItemAlpha(1.0f, dur, 0.0f);
    unk3A9 = 1;
    if (unk330 > 0) {
        Iter_FI_150 it;
        it.p = (Node_FI_150 *) items->next;
        Iter_FI_150 *ip = &it;
        for (s32 n = focusIndex; n > 0; n--) {
            ip->p = ip->p->next;
        }
        if (unk3A9 != 0) {
            ((paf::PhXmItem *) (it.p->val))->BlinkStart(dur);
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
    this->FocusIn(cxxp1);
}

extern "C" void func_0006B090(paf::PhXmItem *, bool, float);
struct PhXmList_CloseUp : paf::PhXmList {
    void CloseUp(int i, bool b1, bool b2, float t);
};

void PhXmList_CloseUp::CloseUp(int i, bool b1, bool b2, float t) {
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
    func_0006B090(it->value, b1, t);
    unk3B0 = b2 ? 15.0f : 0.0f;
    func_0006FB54(this, t * 0.5f);
}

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
    func_0006B1C0(it->value);
    unk3B0 = 0;
    func_0006FB54(this, 200.0f);
}

struct V_00070550 { char pad[0xC4]; int (*fn)(V_00070550 **, int, int, int); };

extern "C" int func_00070550(V_00070550 **o, int a) { return (*o)->fn(o, 0x1000010, 4, a); }

struct V_00070580 { char pad[0xC4]; int (*fn)(V_00070580 **, int, int, int); };

extern "C" int func_00070580(V_00070580 **o, int a) { return (*o)->fn(o, 0x1000011, 4, a); }

void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_0006B478(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::SetFocusItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::ShowItems(float a, float b) {
    func_000707BC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000707BC(this, 0.0f, a, b);
}

void paf::PhXmList::SetItemsAlpha(float x, float a, float b) {
    vec4 v(x, 0.0f, 0.0f, 1.0f);
    ((void (*)(paf::PhWidget *, s32, s32, vec4 *, float, float))(*(void ***)itemContainer)[0xC4 / 4])(itemContainer, 0x1000003, 4, &v, a, b);
}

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
        func_0006B4A8(*it, v, x, y);
        it++;
    }
}

void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_00085AE8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B478(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

extern "C" void func_00070E0C(int *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(int *, int, int, float *, float, float))((int *)p[0])[0xC4 / 4])(p, 0x100000F, 4, v, y, z);
}

extern "C" void func_00070E58(void *o, float a, float b, float c) {
    ((paf::PhWidget *)o)->SetAnim(0x100000E, b, c, 4, vec4(1.0f, 1.0f, 1.0f, a));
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

void paf::PhXmList::PlayerStart(float a, float b, vec4 const &v) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerStart(a, b, v);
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
    return it->value->unk33C;
}

extern "C" void scePaf_98A6C193(Obj_98A6 *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    It_98A6 it(self->head->next);
    for (s32 i = 0; i < self->count; i++) {
        ((void (*)(void *, s32, s32, s32, s32, s32, s32))scePaf_515EE222)(*it, a1, a2, a3, a4, a5, a6);
        it++;
    }
}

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

void paf::PhXmList::AnimIconMove(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->AnimIconMove(v, a, b);
}

s32 paf::PhXmList::SetKeyMask(int cxxp1) {
    s32 temp_v0;

    temp_v0 = keyMask35C;
    keyMask35C = cxxp1;
    return temp_v0;
}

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

void paf::PhXmList::UpdateLabelColor() {
    It_98A6 it((Node_98A6 *)items->next);
    for (s32 i = 0; i < itemCount; i++) {
        func_00086344((struct PafWidgetLayout *)*it);
        it++;
    }
}

void paf::PhXmList::ProgressLineSet(int i, float a, float b, float c) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_00082EBC((s32) it->value, a, b, c);
}

s32 paf::PhXmList::MoveItemToBack(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_00071D74((H_00071D74 *)&items, (s32 *)&*it);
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
        case 0x80009:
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

extern "C" void func_0008BCBC(paf::PhXmItem *item, s32 unused, paf::PhXmList *list) {
    PafListIter<paf::PhXmItem *> it(0);
    int i = 0;
    it = PafListIter<paf::PhXmItem *>(list->items->next);
    while (it != PafListIter<paf::PhXmItem *>(list->items) || i < list->itemCount) {
        if (*it == item) {
            break;
        }
        it++;
        i++;
    }
    if (it != PafListIter<paf::PhXmItem *>(list->items)) {
        int idx = (list->unk33C - list->focusIndex) + i;
        int hole = list->deletingIdx;
        if (hole != -2) {
            if (idx > hole) {
                idx--;
            }
        }
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = idx;
        ev.unk10 = func_000861E4((PafWidgetLayout *) *it, 4);
        list->DoCallBack(0x80006, &ev);
    }
}

void func_0008BDCC(void) {

}

s32 func_00071BF8(struct Unk_func_00071BF8_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_00071BF8_temp_v1 **temp_v1;

    if (arg1 > 0x01000008) {
        temp_v1 = arg0->unk1E8;
        var_v0 = -1;
        if (temp_v1 != NULL) {
            var_v0 = (*temp_v1)->unk84(temp_v1);
        }
    } else {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetAnim((int) (arg1), (float) (arg2), (float) (arg3), (int) (arg4), *(vec4 const *) (arg5)));
    }
    return var_v0;
}

struct N_00071C4C { N_00071C4C *a; N_00071C4C *b; };
struct H_00071C4C { N_00071C4C *a; N_00071C4C *b; };
extern "C" void func_00071C4C(H_00071C4C *t);
struct N_00071C88 { N_00071C88 *a; N_00071C88 *b; };
struct H_00071C88 { N_00071C88 *a; N_00071C88 *b; };
extern "C" void func_00071C88(H_00071C88 *t);
struct N_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
struct H_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
extern "C" void func_00071CE0(H_00071CE0 *t);
struct N_00071D1C { N_00071D1C *a; N_00071D1C *b; };
struct H_00071D1C { N_00071D1C *a; N_00071D1C *b; };
extern "C" void func_00071D1C(H_00071D1C *t);
struct N_00071DF4 { N_00071DF4 *a; N_00071DF4 *b; s32 v; };
struct H_00071DF4 { N_00071DF4 *h; s32 n; };
extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s);
struct Ndq_00071FC4 { Ndq_00071FC4 *prev; Ndq_00071FC4 *next; int val; };
struct Lsq_00071FC4 { Ndq_00071FC4 *head; int n; };
struct Itq_00071FC4 { Ndq_00071FC4 *p; };
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);
#include "paf_appear.h"
namespace paf {
}
struct Spr_7227C {
    s32 f0;
    u32 flags;
    s32 f8;
    u8 fC;
    u8 pad[0x57];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000AC60((s32) &tex, (s32) *t);
    }
};
struct O_7227C {
    u8 p0[0x30];
    Spr_7227C s30;
    u8 p1[0xC0 - sizeof(Spr_7227C)];
    Spr_7227C sF0;
    s32 SetTex(void **tex, s32 idx);
};
struct Obj_73500;
extern "C" s32 func_00073500(Obj_73500 *, void **, s32);
struct Prim72450 { void **vt; u8 pad[8]; u8 fC; u8 pad2[0xB0]; };
struct Sub72450 { u8 pad[0x30]; u8 f30[0x30]; s32 f60; };
struct Obj72450 { u8 pad[8]; u8 f8[0x18]; Prim72450 *f20; Sub72450 *f24; };
extern "C" s32 func_00072450(Obj72450 *a0);
struct Sub_72550 { void **vt; };
struct W_72550 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_72550 {
    void *vt;
    W_72550 *w;
    u8 pad8[0x1C - 8];
    Sub_72550 *p1C;
    Sub_72550 *p20;
    Sub_72550 *p24;
    u8 pad28[8];
    paf::PhSPrim p30;
    paf::PhSPrim pF0;
    void Update();
};
extern "C" s32 func_00073CF4(s32, s32, s32, bool);
extern "C" s32 func_00074018(s32, s32, s32, vec4 const *);
extern "C" s32 func_00073DEC(s32, s32, s32, s32);
extern "C" s32 func_00073F1C(s32, s32, s32, float);
struct A_00072894 { char pad[0x1C]; void *q; };
extern "C" int func_00072894(A_00072894 *t);
extern u8 D_000D99B0[];
extern char D_000D7548[];
struct Obj73300;
struct VObj73300 { void **vt; };
struct Sub73300 { void *vt; };
struct Obj73300 {
    void *vt;
    s32 f4;
    Sub73300 f8;
    s32 fC, f10, f14, f18;
    void *f1C;
    VObj73300 *f20;
    VObj73300 *f24;
};
extern "C" void func_00073300(Obj73300 *);
struct RcObj_729C4 { virtual ~RcObj_729C4(); s32 ref; };
struct RcPtr_729C4 {
    RcObj_729C4 *p;
    ~RcPtr_729C4() { if (p != 0 && --p->ref <= 0) delete p; }
};
struct SubBase_729C4 {
    void *vt;
    ~SubBase_729C4() { vt = &D_000D7588; }
};
struct SubPrim_729C4 : SubBase_729C4 {
    u8 pad04[0x60];
    RcPtr_729C4 rc;
    u8 pad68[0x58];
    ~SubPrim_729C4() { vt = D_000D7548; }
};
struct Base_729C4 : public Obj73300 {
    u8 pad28[8];
    ~Base_729C4() { func_00073300(this); }
};
struct Obj_729C4 : Base_729C4 {
    SubPrim_729C4 p30;
    SubPrim_729C4 pF0;
    ~Obj_729C4() { vt = D_000D99B0; }
    void Draw1();
    void Draw2();
};
struct StyleHost;
extern "C" int func_00073930(void *);
struct Obj_72AC4 {
    void **vt;
    u8 pad04[4];
    paf::PhSRender unk08;
    void *unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    u8 unk30[0xC0];
    u8 unkF0[0xC0];
    s32 SetStyleBool(s32 style, bool val);
    s32 SetStyleInt(s32 style, s32 val);
};
static inline s32 set_txt_72AC4(Obj_72AC4 *self, s32 style, bool val) {
    if (func_00073930(self) < 0) return -1;
    return ((s32 (*)(void *, s32, bool)) func_00049FE8)(self->unk1C, style, val);
}
static inline s32 set_txt_72BDC(Obj_72AC4 *self, s32 style, s32 val) {
    if (func_00073930(self) < 0) return -1;
    return ((s32 (*)(void *, s32, s32)) func_0004A0A4)(self->unk1C, style, val);
}
struct StyleHost;
extern "C" int func_00073930(void *);

typedef s32 (*PhSVf0)(void *);
typedef s32 (*PhSVfF)(void *, s32, float);
typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

struct Appear_72D18 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, float v);
};
struct Appear_72E2C {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, vec4 const *v);
};
struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b);
struct VT_72FF4 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_72FF4 { VT_72FF4 *vt; };
struct O_72FF4 { char pad[0x1C]; void *p1C; Q_72FF4 *p20; Q_72FF4 *p24; };
extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b);
struct VT_730A8 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_730A8 { VT_730A8 *vt; };
struct O_730A8 { char pad[0x1C]; void *p1C; Q_730A8 *p20; Q_730A8 *p24; };
extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b);
struct VT_7315C { void *pad[10]; int (*f)(void *, int, int); };
struct Q_7315C { VT_7315C *vt; };
struct O_7315C { char pad[0x1C]; void *p1C; Q_7315C *p20; Q_7315C *p24; };
extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b);
struct Sub_73500 {
    virtual void v0();
    virtual void dtor();
    u32 flags;
    u8 pad[4];
    u8 bC;
    u8 pad2[0x64 - 0xD];
    u32 f64;
};

struct Obj_73500 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual s32 v94();
    u8 pad[0x20 - 4];
    Sub_73500 *s20;
    Sub_73500 *s24;
};
struct Sub_735EC { u8 pad[0x64]; s32 unk64; };
struct Appear_735EC {
    u8 pad[0x20];
    Sub_735EC *unk20;
    Sub_735EC *unk24;
    s32 Method(void *out, s32 idx);
};
extern "C" void func_0003DDCC(void *, void *);

class StyleW {
public:
    virtual ~StyleW();
    virtual void vf2();
    virtual void vf3();
    virtual int SetI(int, int);
    virtual void vf5();
    virtual int SetV(int, vec4 const *);
    u32 flags;
    paf::PhSRender *render;
    bool flag;
    float alpha;                /* 0x10 */
    u8 pad14[0xC];
    vec4 pos;                   /* 0x20 */
    vec4 size;
    vec4 color;
    vec4 uv;
    s32 unk60;
    s32 tex;                    /* 0x64 */
    s32 type;                   /* 0x68: 0 = PhSPrim, else the 0x3C0 byte primitive */
};

struct Appear_73640 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    StyleW *unk20;
    StyleW *unk24;
    s32 Method();
    s32 SetPrimType(s32 type);
};
struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); virtual int SetVec4(int, vec4 const &); };
struct StyleHost { char pad[8]; paf::PhSRender r; s32 w; char pad2[4]; StyleObj *o;     s32 GetStyle1(s32 *p);
    int Update1();
    int SetStyleBool(int id, bool v);
    int SetStyleInt(int id, int v);
    int SetStyleFloat(int id, float v);
    int SetStyleVec4(int id, vec4 const *v);
};
extern "C" int func_00073930(void *);
extern "C" void *func_0006075C(void *, void *, s32);
struct Obj_73930 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;

    int Update1();
};
struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };
struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };
struct ODE34 { VDE34 *vt; };
struct PDE34 { WDE34 *vt; };
struct ADE34 { char p[0x1c]; unsigned char *x1c; PDE34 *x20; ODE34 *x24; };
struct Prim_73AA8 {
    virtual void v00();
    virtual void v04();
    virtual void v08(void *, const vec4 &);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(s32, const vec4 &);
    u32 flags04;
    u8 pad08[0x28];
    vec4 v30;
};
struct Widget_73AA8 {
    u8 pad00[0x10];
    u32 flags10;
    u8 pad14[0x208 - 0x14];
    float f208;
    u32 pad20C;
    vec4 v210;
    u8 pad220[0x320 - 0x220];
    vec4 v320;
};
struct Appear_73AA8 {
    void **vtbl;
    Widget_73AA8 *w04;
    u8 pad08[0x14];
    Prim_73AA8 *p1C;
    Prim_73AA8 *p20;
    Prim_73AA8 *p24;
    void Draw();
};
struct StyleTargetHost {
    void **vt;
    u8 pad[0x18];
    s32 w;
    StyleTargetHost *p20;
    StyleTargetHost *r;
    s32 BaseSetStyleBool(s32 target, s32 id, bool v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) vt[3])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleInt(s32 target, s32 id, s32 v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) vt[4])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleFloat(s32 target, s32 id, float v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) vt[5])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleVec4(s32 target, s32 id, vec4 const *v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) vt[6])(this, id, v);
        }
        return -1;
    }
};

struct Appear_73CF4 { s32 Method(s32 target, s32 id, bool v); };
struct Appear_73DEC { s32 Method(s32 target, s32 id, s32 v); };
struct Appear_73F1C { s32 Method(s32 target, s32 id, float v); };
struct Appear_74018 { s32 Method(s32 target, s32 id, vec4 const *v); };
struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b);
struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_744B8 { VT_744B8 *vt; };
struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };
extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b);
struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_74554 { VT_74554 *vt; };
struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };
extern "C" int func_00074554(O_74554 *t, int sel, int a, int b);
struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };
struct Q_745F0 { VT_745F0 *vt; };
struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };
extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b);
struct V4_0008B0AC { float x, y, z, w; };
struct W488_0008B0AC { char pad[0x208]; float alpha; float p; V4_0008B0AC col; };
struct O488_0008B0AC { int a; W488_0008B0AC *w; char p[0x18]; paf::PhSPrim prim; };
extern "C" void func_0008B0AC(O488_0008B0AC *o);
struct RC_B11C { void (**vt)(RC_B11C *); int cnt; };
struct O_B11C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B11C *p84; };
extern char D_000D7548[];
extern "C" void func_0008B11C(O_B11C *t);
struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern "C" void func_0008B1B8(O_8B1B8 *t);
extern "C" int func_0008B340(char *t, int *p);
struct V4_0008B3C0 { float x, y, z, w; };
struct W488_0008B3C0 { char pad[0x208]; float alpha; float p; V4_0008B3C0 col; };
struct O488_0008B3C0 { int a; W488_0008B3C0 *w; char p[0x7C]; int c; };
extern "C" void func_0008B3C0(O488_0008B3C0 *o);
struct RC_B430 { void (**vt)(RC_B430 *); int cnt; };
struct O_B430 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B430 *p84; };
extern "C" void func_0008B430(O_B430 *t);
struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern "C" void func_0008B4CC(O_8B4CC *t);
extern "C" int func_0008B654(char *t, int *p);
struct W_8B6D4 {
    u8 pad0[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WStr_8B6D4 {
    const u16 *p;
    bool eq_impl(const u16 *o) const {
        bool r = false;
        if (*p == *o && sce_paf_private_wcscmp(p, o) == 0) {
            r = true;
        }
        return r;
    }
    bool operator==(const u16 *o) const {
        return eq_impl(o);
    }
};
struct Ap_8B6D4 {
    virtual void v0();
    virtual void v4();
    virtual s32 Render(W_8B6D4 *, const vec4 &);
    u8 pad4[0x30];
    WStr_8B6D4 name;
};
struct Obj_8B6D4 {
    u8 pad0[4];
    W_8B6D4 *widget;
    u8 pad8[0x14];
    Ap_8B6D4 *appear;
    void Draw();
};
extern const u16 D_00106C98[];
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_00106CA8;
struct A_00074AE4 { char pad[0x1C]; char *q; };
extern "C" int func_00074AE4(A_00074AE4 *t, int a);
extern char D_000D9BF8[];
extern "C" void func_0000A7CC(s32 *, s32);
extern "C" void func_00074F60(s32 *, s32);
extern "C" void func_00074F80(s32 *, s32);
struct SR_74B68 {
    const void *vt; s32 a; s32 b; s32 c; s32 d;
    SR_74B68() : vt(&D_000D1930), a(1), b(1), c(0x1110140), d(0) {}
};
struct APb_74B68 {
    const void *vt; paf::PhWidget *owner; SR_74B68 sr;
    APb_74B68(void *o) : owner((paf::PhWidget *)o) {}
};
struct AP_74B68 : APb_74B68 {
    s32 pad[(0x44 - 0x1C) / 4]; s32 x44; s32 x48; s32 x4C;
    AP_74B68(void *o) : APb_74B68(o) {
        vt = D_000D9BF8;
        func_0000A7CC(&x44, 0);
        func_00074F60(&x48, 0);
        func_00074F80(&x4C, 0);
    }
    void Construct1(void *o);
    void Construct2(s32 o);
};
struct RC_74C70 { virtual ~RC_74C70(); int refCount; };

struct Appear_74C70 {
    void *vt0;
    u8 pad4[4];
    void *vt8;
    u8 padC[0x44 - 0xC];
    RC_74C70 *rc44;
    paf::MiconPointee *mp48;
    paf::MiconPointee *mp4C;
    void Method();
};
struct Appear_74D14 {
    void *vt0;
    u8 pad4[4];
    void *vt8;
    u8 padC[0x44 - 0xC];
    RC_74C70 *rc44;
    paf::MiconPointee *mp48;
    paf::MiconPointee *mp4C;
    void Method();
};
struct Ref_74DB8 {
    void (**vt)(void *);
    s32 refcnt;
    void Release() {
        if (--refcnt <= 0) {
            vt[1](this);
        }
    }
};

struct Obj_74DB8 {
    void *vt0;
    s32 pad4;
    void *vt8;
    u8 pad[0x38];
    Ref_74DB8 *f44;
    paf::MiconPointee *f48;
    paf::MiconPointee *f4C;
    void Draw();
};
struct V4_0008BE88 { float x, y, z, w; };
struct W488_0008BE88 { char pad[0x208]; float alpha; float p; V4_0008BE88 col; };
struct O488_0008BE88 { int a; W488_0008BE88 *w; char p[0x18]; paf::PhSPrim prim; };
extern "C" void func_0008BE88(O488_0008BE88 *o);
extern "C" s32 func_000750F0(char *t, s32 *b);
struct RC_519C { void (**vt)(RC_519C *); int cnt; };
struct O_519C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_519C *p84; };
extern "C" void func_0007519C(O_519C *t);
struct RC_75238 { void (**vt)(RC_75238 *); int cnt; };
struct O_75238 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_75238 *p84; };
extern "C" void func_00075238(O_75238 *t);
extern "C" void func_00075300(char *o, int s, bool b);
extern "C" void func_00075394(char *o, int s, float v);
extern "C" void func_000753D8(char *o, int s, vec4 *v);
extern "C" void func_0007541C(char *o, int s, vec4 *v);
struct V4_00075488 { float x, y, z, w; };
struct W488_00075488 { char pad[0x208]; float alpha; float p; V4_00075488 col; };
struct O488_00075488 { int a; W488_00075488 *w; };
extern "C" void func_00075488(O488_00075488 *o);
extern "C" int func_000754F0(char *t, int *p);
struct RC_5524 { void (**vt)(RC_5524 *); int cnt; };
struct O_5524 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_5524 *p84; };
extern "C" void func_00075524(O_5524 *t);
struct RC_755C0 { void (**vt)(RC_755C0 *); int cnt; };
struct O_755C0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_755C0 *p84; };
extern "C" void func_000755C0(O_755C0 *t);
extern "C" void func_00075688(char *o, int s, bool b);
extern "C" void func_000756D8(char *o, int s, int v);
extern "C" void func_0007571C(char *o, int s, float v);
extern "C" void func_0008C4E8(char *o, int s, vec4 *v);
extern "C" void func_0003DDCC(void *, void *);

struct Vec4_A6 {
    float x, y, z, w;
    Vec4_A6() {}
    Vec4_A6(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_A6 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhSRender_A6() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhAppear_Base_A6 {
    void *id;
    PhSRender_A6 r;
    virtual void key_anchor();
    PhAppear_Base_A6(void *a1) : id(a1), r() {}
};

struct PhSText_A6 {
    u8 pad[0x3C0];
    PhSText_A6(void *r) { func_0003DDCC(this, r); }
};

struct PhSPrim_A6 {
    u8 pad[0xC0];
    PhSPrim_A6(paf::PhSRender &r);
};

struct Appear_A6 : public PhAppear_Base_A6 {
    PhSText_A6 t0;
    PhSText_A6 t1;
    PhSText_A6 t2;
    float fB60;
    s32 fB64;
    u8 padB68[8];
    Vec4_A6 fB70;
    virtual void key_anchor();
    Appear_A6(void *a1);
};
struct V_0008CC08 { void **vt; char pad[0xB64 - 4]; s32 x; };
extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b);
struct B8 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual int f(int, int, bool); };
extern "C" int func_0008CC48(B8 *o, int sel, int s, bool v);
struct B_0008CCBC { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual int f(int, int, int); };
extern "C" int func_0008CCBC(B_0008CCBC *o, int sel, int s, int v);
struct B_0008CD9C { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual int f(int, int, int); };
extern "C" int func_0008CD9C(B_0008CD9C *o, int sel, int s, int v);
struct Spr_8CE0C {
    s32 f0;
    u32 flags;
    u8 pad[0x5C];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000AC60((s32) &tex, (s32) *t);
    }
};
struct O_8CE0C {
    u8 p0[0x20];
    Spr_8CE0C s20;
    u8 p1[0x3C0 - sizeof(Spr_8CE0C)];
    Spr_8CE0C s3E0;
    u8 p2[0x3C0 - sizeof(Spr_8CE0C)];
    Spr_8CE0C s7A0;
    s32 SetTex(void **tex, s32 idx);
};
extern "C" void func_0008CFE0(void *);

struct Appear_8CE94 {
    u8 pad0[0x20];
    paf::PhSPrim prim20;
    u8 padE0[0x3E0 - 0xE0];
    paf::PhSPrim prim3E0;
    void Method(vec4 *v);
};
extern "C" void sceGumTranslate(void *);

struct Appear_8CF28 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0x18];
    u8 text20[0x3C0];
    u8 text3E0[0x3C0];
    u8 text7A0[0x3C0];
    u8 padB60[0x10];
    float trB70[3];
    void Method();
};
struct Appear_8CFE0 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0x20 - 8];
    paf::PhSPrim prim20;
    u8 padE0[0x7A0 - 0xE0];
    paf::PhSPrim prim7A0;
    u8 pad860[0xB60 - 0x860];
    float fB60;
    u32 flagsB64;
    u8 padB68[8];
    float txB70;
    float tyB74;
    float tzB78;
    void Method();
    s32 UpdateBar();
};

extern "C" void func_00071C4C(H_00071C4C *t) {
    t->b = 0;
    t->a = (N_00071C4C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void func_00071C88(H_00071C88 *t) {
    N_00071C88 *h = t->a;
    N_00071C88 *n = h->b;
    while (n != h) {
        N_00071C88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}

extern "C" void func_00071CE0(H_00071CE0 *t) {
    t->b = 0;
    t->a = (N_00071CE0 *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void func_00071D1C(H_00071D1C *t) {
    N_00071D1C *h = t->a;
    N_00071D1C *n = h->b;
    while (n != h) {
        N_00071D1C *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}

extern "C" void func_00071D74(H_00071D74 *t, s32 *s) {
    N_00071D74 *n = (N_00071D74 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s) {
    N_00071DF4 *n = (N_00071DF4 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

void ***func_00071E74(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

void ***func_00071EDC(void ***arg0, struct Unk_func_00071EDC_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

extern "C" void func_00071F44(Lsq_00071F44 *l, int *x) {
    Ndq_00071F44 *n = (Ndq_00071F44 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->prev = l->head;
    l->n = l->n + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x) {
    Ndq_00071FC4 *at = pos->p;
    Ndq_00071FC4 *n = (Ndq_00071FC4 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_00071FC4 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}
