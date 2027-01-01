/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the PhXmList object (was part of paf_0F29E0) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_OWN_func_000CC8B0
#define PAF_000CE480_OWN
#include "paf_decls.h"
extern "C" {
void func_000CC8B0(s32, s32);
int func_000CE480(void *, int, int);
int func_000CE4E4(void *, int, int);
int func_000CE548(void *, int, int);
int func_000CE5EC(void *, int, int);
s32 func_000CE7E4(s32, s32, s32);
s32 func_000CE8C4(s32, s32, float);
s32 func_000CE9D0(s32, s32, s32);
s32 func_000CEC8C(s32);
}

typedef void (*XmCB_SetListNum)(paf::PhWidget *, paf::PhEvent *, void *);

#if FW_VERSION == 150
struct PhXmChild_979EC_b8 {
    void **vt;
};
#else
#endif

struct Obj_98A6;

extern "C" void scePaf_98A6C193(Obj_98A6 *, s32, s32, s32, s32, s32, s32);

typedef void (*VF_func_000F5838)(void *, s32, s32, vec4 const &, float, float);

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

extern "C" void func_000F5868(void *o, vec4 const &a, float b, float c);

extern "C" void func_000F5898(void *o, vec4 const &a, float b, float c);

extern "C" void func_000F58C8(void *o, vec4 const &a, float b, float c);

extern "C" void func_0009C628(void *o, vec4 const &a, float b, float c);

extern "C" void scePaf_515EE222(Obj_515EE222 *o, void **s1, void **s2, const vec4 &v1, const vec4 &v2, s32 w, s32 h);

void func_0009984C(s32 arg0, float a, float b, float c);

extern "C" void func_000F5FF4(void *o, float a, float b);

extern "C" void func_000F6050(void *o, float a, float b);

extern "C" void *func_000F60AC(struct PafIvec4 *arg0, struct PafXmAppear *arg1);

extern "C" void *func_000F60FC(struct PafIvec4 *arg0, struct PafXmAppear *arg1);

s32 func_0009CD24(struct PafWidgetLayout *arg0, s32 arg1);

void scePaf_F577BC82(s32 arg0);

void func_000F6234(struct Unk_func_000F6234_0 *arg0, s32 arg1);

void func_0009CE84(struct PafWidgetLayout *arg0);

s32 func_000F62F0(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A482C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F631C(void) {
    return D_001A482C;
}

s32 paf::PhXmList::WidgetType() {
    return D_001A482C;
}

INCLUDE_RODATA("nonmatchings/paf_09CEB4", D_0019B770);

INCLUDE_RODATA("nonmatchings/paf_09CEB4", D_0019B77C);

#if FW_VERSION == 150
#endif

#if FW_VERSION == 150
#endif

extern const char D_0019B77C[];
struct LH_FC06C;
extern "C" void func_000FC06C(LH_FC06C *);
void func_000FC100(LH_FC06C *);

struct PhXmList_Appear {
    u8 pad[0xBB0];
    PhXmList_Appear(paf::PhWidget *w);
};

struct PhXmList_Surf {
    void *p;
    PhXmList_Surf() { func_0000C344((s32) this, 0); }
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
    PhXmList_List1(const PhXmList_Alloc1 &a = PhXmList_Alloc1()) { ((void (*)(void *, const PhXmList_Alloc1 &)) func_000FC06C)(this, a); }
};

struct PhXmList_List2 {
    u8 pad[0xC];
    PhXmList_List2(const PhXmList_Alloc2 &a = PhXmList_Alloc2()) { ((void (*)(void *, const PhXmList_Alloc2 &)) func_000FC100)(this, a); }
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
    func_0000202C((s32) f354 + 4, (s32) D_0019B77C);
    unk1FD = 0;
    UpdateCameras();
    SetItemType(0, 0xFFFF);
    flags |= 0x590;
}

struct N88;
extern "C" void func_000FC13C(N88 **);
extern "C" void func_000FC0A8(N88 **);
struct RC_F67B8 { virtual ~RC_F67B8(); int refCount; };
static inline void rel_F67B8(RC_F67B8 *p) {
    if (p != 0 && --p->refCount <= 0)
        delete p;
}

paf::PhXmList::~PhXmList() {
    func_000FC13C((N88 **) &delItems);
    func_000FC0A8((N88 **) &items);
    rel_F67B8((RC_F67B8 *) tex380[3]);
    rel_F67B8((RC_F67B8 *) tex380[2]);
    rel_F67B8((RC_F67B8 *) tex380[1]);
    rel_F67B8((RC_F67B8 *) tex380[0]);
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

INCLUDE_RODATA("nonmatchings/paf_09CEB4", D_0019B7FC);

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

extern "C" void func_000FC194(void *, void *);
extern "C" void func_000A27FC(paf::PhXmItem *, s32, paf::PhXmList *);
extern const char D_0019B7FC[];

s32 paf::PhXmList::SetVisibleRange(int above, int below) {
    focusIndex = above;
    unk344 = above;
    unk348 = below;
    itemCount = above + below + 1;
    PafList<paf::PhXmItem *> *lst = (PafList<paf::PhXmItem *> *) &items;
    for (s32 i = lst->count; i < itemCount; i++) {
        paf::PhXmItem *item = new paf::PhXmItem(itemContainer, 0);
        func_000FC194(lst, &item);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    for (s32 i = 0; i < itemCount; i++, it++) {
        char buf[0x40];
        sce_paf_private_sprintf(buf, D_0019B7FC, i);
        func_0000202C((s32) *it + 4, (s32) buf);
        (*it)->SetCallBack(0x2000C, (XmCB_SetListNum) &func_000A27FC, this);
        (*it)->vfunc74(0x38, unk370);
        (*it)->vfunc6C(0x39, unk35C);
    }
    func_000F9F74(this, 0.0f);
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
struct Vec3_F8BE8 {
    float x, y, z;
    Vec3_F8BE8(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Vec3_F8CDC {
    float x, y, z;
};
struct Surf_F8DD4 {
    u8 pad[0x18];
    s32 w;
    s32 h;
};
struct Appear_F8DD4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual s32 v48(s32, s32, const vec4 &);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27();
    virtual s32 v70(Surf_F8DD4 **, s32);
};
struct ItemW_F8DD4 {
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
    virtual s32 vA8(Surf_F8DD4 **, s32);
};
struct XmNode_F8DD4 {
    XmNode_F8DD4 *prev;
    XmNode_F8DD4 *next;
    ItemW_F8DD4 *val;
};
struct XmIt_F8DD4 {
    XmNode_F8DD4 *node;
    XmIt_F8DD4() {}
    XmIt_F8DD4(XmNode_F8DD4 *n) : node(n) {}
    XmIt_F8DD4(const XmIt_F8DD4 &o) : node(o.node) {}
    ItemW_F8DD4 *operator*() const { return node->val; }
};
static inline void advance_F8DD4(XmIt_F8DD4 &it, s32 n) {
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

struct Hd;
extern "C" void func_000FC214(Hd *, s32 *);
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
            func_000FC214((Hd *) list, (s32 *) &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) &paf::PhXmList::DeleteItemTimerCB,
                       &deletingIdx);
        }
    } else {
        DeleteItem_timer(idx);
    }
}

extern "C" void func_000FC194(void *, void *);

struct XmNode_F8A70 {
    XmNode_F8A70 *prev;
    XmNode_F8A70 *next;
    paf::PhWidget *val;
};

struct XmIt_F8A70 {
    XmNode_F8A70 *node;
    XmIt_F8A70(XmNode_F8A70 *n) : node(n) {}
    XmIt_F8A70(const XmIt_F8A70 &o) : node(o.node) {}
    XmIt_F8A70 operator--(int) { XmIt_F8A70 tmp(*this); node = node->prev; return tmp; }
    paf::PhWidget *operator*() const { return node->val; }
};

struct Appear_9CAA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual s32 v38(s32, const vec4 &);
    virtual s32 v3C(s32, s32, bool);
};

struct ItemW_9CAA0 {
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

struct XmNode_9CAA0 {
    XmNode_9CAA0 *prev;
    XmNode_9CAA0 *next;
    ItemW_9CAA0 *val;
};

struct XmIt_9CAA0 {
    XmNode_9CAA0 *node;
    XmIt_9CAA0(XmNode_9CAA0 *n) : node(n) {}
    XmIt_9CAA0(const XmIt_9CAA0 &o) : node(o.node) {}
    XmIt_9CAA0 operator++(int) { XmIt_9CAA0 tmp(*this); node = node->next; return tmp; }
    ItemW_9CAA0 *operator*() const { return node->val; }
};

static inline void advance_9CAA0(XmIt_9CAA0 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };

struct Nd134 { Nd134 *prev; Nd134 *next; int v; };
struct Ls134 { Nd134 *head; int cnt; };
extern "C" void func_000FC364(Ls134 *l, int *x);

struct It134;
struct Ls134b;
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x);

struct Node_FBD10 {
    Node_FBD10 *prev;
    Node_FBD10 *next;
    s32 val;
};
struct Iter_FBD10 {
    Node_FBD10 *node;
    Iter_FBD10() : node(0) {}
    Iter_FBD10(Node_FBD10 *n) : node(n) {}
    Iter_FBD10(const Iter_FBD10 &o) : node(o.node) {}
    Iter_FBD10 &operator++() { node = node->next; return *this; }
};
struct List_FBD10 {
    Node_FBD10 *head;
    Iter_FBD10 begin() { return Iter_FBD10(head->next); }
};
static inline void adv_FBD10(Iter_FBD10 &it, s32 n) {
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
    func_000FC294((void ***) ret, (struct Unk_func_000FC294_1 *) &w->delItems, it);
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
        func_000F9F74(this, 200.0f);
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
            func_000F9F74(this, 200.0f);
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
                func_000F9F74(this, 200.0f);
                cur = unk33C;
                if (cur - focusIndex >= 0) {
                    DispatchEvent(0x80004, cur - focusIndex, 0);
                    cur = unk33C;
                }
            } else {
                MoveItemToBack(ItemIndex(idx));
                unk330--;
                func_000F9F74(this, 200.0f);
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
            func_000F9F74(this, 200.0f);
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
    func_000F9F74(this, 200.0f);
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
        XmIt_F8A70 it((XmNode_F8A70 *)items->next);
        paf::PhWidget *w = *it;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
        focusIndex++;
        DispatchEvent(0x80004, unk33C - unk344, arg1);
    } else if (unk33C + unk348 < unk330 && focusIndex - unk344 > 0) {
        RecycleTopItem();
        DispatchEvent(0x80005, unk33C - unk344 - 1, arg1);
        XmIt_F8A70 it((XmNode_F8A70 *)items);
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
    Vec3_F8BE8 pos(0.0f, 0.0f - (float)(unk33C + unk348) * unk340, 0.0f);
    if (unk348 != 0) {
        pos.y -= unk350;
    }
    XmIt_F8A70 it((XmNode_F8A70 *)items->next);
    paf::PhWidget *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    item->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    ((paf::PhXmItem *)*it)->FocusOut(0.0f, 0.0f);
    MoveItemToBack(0);
}

void paf::PhXmList::RecycleBottomItem() {
    Vec3_F8CDC pos;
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
    Surf_F8DD4 **surf = (Surf_F8DD4 **)surf_p;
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
        XmIt_F8DD4 it((XmNode_F8DD4 *)items->next);
        advance_F8DD4(it, pos);
        ret = (*it)->vA8(surf, lo);
    } else if (lo < 0x24) {
        switch (lo) {
        case 0x20:
            ((void (*)(void *, void *))func_0000C8BC)(&tex380[0], *surf);
            break;
        case 0x21:
            ((void (*)(void *, void *))func_0000C8BC)(&tex380[1], *surf);
            break;
        case 0x22:
            ((void (*)(void *, void *))func_0000C8BC)(&tex380[2], *surf);
            break;
        case 0x23:
            ((void (*)(void *, void *))func_0000C8BC)(&tex380[3], *surf);
            break;
        default: {
            Appear_F8DD4 *a = ((Appear_F8DD4 *) appear);
            ret = a->v70(surf, lo);
            if (*surf != 0) {
                Surf_F8DD4 *s = *surf;
                (((Appear_F8DD4 *) appear))->v48(lo, 0x12, vec4((float)s->w, (float)s->h, 0.0f, 1.0f));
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
        XmIt_F8DD4 it((XmNode_F8DD4 *)items->next);
        advance_F8DD4(it, pos);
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
            func_000F6234((Unk_func_000F6234_0 *) *it, arg);
            i++;
            it++;
        }
    } else {
        PafListIter<paf::PhXmItem *> it;
        int n = ItemIndex(idx);

        if (n >= 0) {
            it.node = items->next;
            PafListAdvance(it.node, n);
            func_000F6234((Unk_func_000F6234_0 *) *it, arg);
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
        XmIt_F8DD4 it((XmNode_F8DD4 *)items->next);
        advance_F8DD4(it, pos);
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
        Appear_9CAA0 *a = ((Appear_9CAA0 *) appear);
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
        XmIt_9CAA0 it((XmNode_9CAA0 *)items->next);
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                ret |= (*it++)->v74(lo, arg2);
            }
        } else {
            s32 pos = ItemIndex(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_9CAA0(it, pos);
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
        XmIt_9CAA0 it((XmNode_9CAA0 *)items->next);
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                ret |= (*it++)->v78(lo, arg2, arg3);
            }
        } else {
            s32 pos = ItemIndex(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_9CAA0(it, pos);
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
            ret = (((Appear_9CAA0 *) appear))->v3C(arg1, arg2, arg3);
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

void func_000FA414(s32 arg0) {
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
        func_000F9F74(this, a);
        SetLabelAlpha(0.0f, a, 0.0f);
    }
}

void paf::PhXmList::FocusGlobal(float t) {
    labelOffset = -unk34C;
    SetLabelAlpha(0.0f, t, 0.0f);
    func_000F9F74(this, t);
}

void paf::PhXmList::FocusLocal(float t) {
    labelOffset = 0.0f;
    SetLabelAlpha(1.0f, t, labelOffset);
    func_000F9F74(this, t);
}

void paf::PhXmList::SelectOut(float cxxp1) {
    this->FocusIn(cxxp1);
}

extern "C" void func_000F54B0(paf::PhXmItem *, bool, float);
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
    func_000F54B0(it->value, b1, t);
    unk3B0 = b2 ? 15.0f : 0.0f;
    func_000F9F74(this, t * 0.5f);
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
    func_000F55E0(it->value);
    unk3B0 = 0;
    func_000F9F74(this, 200.0f);
}

void func_000FA970(void *o, vec4 const &v, float a, float b) {
    (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000010, 4, v, a, b);
}

void func_000FA9A0(void *o, vec4 const &v, float a, float b) {
    (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000011, 4, v, a, b);
}

void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5868(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_000F5898(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::SetFocusItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5868(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::ShowItems(float a, float b) {
    func_000FABDC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000FABDC(this, 0.0f, a, b);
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
        func_000F5998(*it, alpha, a, b);
        it++;
    }
}

void paf::PhXmList::SetInfoImageAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F59E4(*it, alpha, a, b);
        it++;
    }
}

void paf::PhXmList::SetItemsColor(vec4 const &v, float x, float y) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F58C8(*it, v, x, y);
        it++;
    }
}

void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0009C628(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_000F5898(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}

void func_000FB22C(void *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(char *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x100000F, 4, v, y, z);
}

extern "C" void func_000FB278(void *o, float a, float b, float c) {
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
    func_000F5FF4(it->value, a, b);
}

void paf::PhXmList::InfoExit(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_000F6050(it->value, a, b);
}

int paf::PhXmList::CreateExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return func_000F6264(it->value);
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
    return ((vec4 (*)(void *)) func_000F60AC)(*it);
}

vec4 paf::PhXmList::GetItemSize(s32 idx) {
    if (idx < 0 || idx > unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, ItemIndex(idx));
    return ((vec4 (*)(void *)) func_000F60FC)(*it);
}

void paf::PhXmList::UpdateLabelColor() {
    It_98A6 it((Node_98A6 *)items->next);
    for (s32 i = 0; i < itemCount; i++) {
        func_0009CE84((struct PafWidgetLayout *)*it);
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
    func_0009984C((s32) it->value, a, b, c);
}

s32 paf::PhXmList::MoveItemToBack(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_000FC194((void *)&items, (void *)&*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_000FC2FC((void ***)ret, (Unk_func_000FC2FC_1 *)&items, (void **)&c);
    return 0;
}

s32 paf::PhXmList::MoveItemToFront(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_000FC364((Ls134 *)&items, &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_000FC2FC((void ***)ret, (Unk_func_000FC2FC_1 *)&items, (void **)&c);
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
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>, paf::PhXmItem * const &)) func_000FC3E4)(&items, it2, *it1);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>)) func_000FC2FC)(&items, it1);
    return 0;
}

s32 paf::PhXmList::SwapItems(s32 a1, s32 a2) {
    if (a1 < 0) return -1;
    if (a2 < 0) return -1;
    Iter_FBD10 it1;
    Iter_FBD10 it2;
    it1 = it2 = ((List_FBD10 *)&items)->begin();
    adv_FBD10(it1, a1);
    adv_FBD10(it2, a2);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10, s32 *))func_000FC3E4)((List_FBD10 *)&items, it2, &it1.node->val);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10, s32 *))func_000FC3E4)((List_FBD10 *)&items, it1, &it2.node->val);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10))func_000FC2FC)((List_FBD10 *)&items, it1);
    ((Iter_FBD10 (*)(List_FBD10 *, Iter_FBD10))func_000FC2FC)((List_FBD10 *)&items, it2);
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

extern "C" void func_000A27FC(paf::PhXmItem *item, s32 unused, paf::PhXmList *list) {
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
        ev.unk10 = func_0009CD24((PafWidgetLayout *) *it, 4);
        list->DoCallBack(0x80006, &ev);
    }
}

void func_000A290C(void) {

}

s32 func_000FC018(struct Unk_func_000FC018_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_000FC018_temp_v1 **temp_v1;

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

struct LN_FC06C { LN_FC06C *next; LN_FC06C *prev; };
struct LH_FC06C { LN_FC06C *node; s32 n; };

extern "C" void func_000FC06C(LH_FC06C *l);
struct N88 { N88 *a; N88 *b; };
extern "C" void func_000FC0A8(N88 **p);
extern "C" void func_000FC13C(N88 **p);
extern "C" void func_000FC214(Hd *p, s32 *q);
struct Nd134b { Nd134b *prev; Nd134b *next; int v; };
struct Ls134b { Nd134b *head; int cnt; };
struct It134 { Nd134b *n; };
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x);
#include "paf_appear.h"
namespace paf {
}
struct Spr_FC69C {
    s32 f0;
    u32 flags;
    s32 f8;
    u8 fC;
    u8 pad[0x57];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000C8BC((s32) &tex, (s32) *t);
    }
};
struct O_FC69C {
    u8 p0[0x30];
    Spr_FC69C s30;
    u8 p1[0xC0 - sizeof(Spr_FC69C)];
    Spr_FC69C sF0;
    s32 SetTex(void **tex, s32 idx);
};
struct Obj_FD920;
extern "C" s32 func_000FD920(Obj_FD920 *, void **, s32);
extern "C" s32 func_000FDA0C(void *, void *, s32);
extern "C" s32 func_000FC758(char *p, s32 x, s32 k);
struct PrimFC870 { void **vt; u8 pad[8]; u8 fC; u8 pad2[0xB0]; };
struct SubFC870 { u8 pad[0x30]; u8 f30[0x30]; s32 f60; };
struct ObjFC870 { u8 pad[8]; u8 f8[0x18]; PrimFC870 *f20; SubFC870 *f24; };
extern "C" s32 func_000FC870(ObjFC870 *a0);
struct Sub_FC970 { void **vt; };
struct W_FC970 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_FC970 {
    void *vt;
    W_FC970 *w;
    u8 pad8[0x1C - 8];
    Sub_FC970 *p1C;
    Sub_FC970 *p20;
    Sub_FC970 *p24;
    u8 pad28[8];
    u8 p30[0xC0];
    u8 pF0[0xC0];
    void Update();
};
extern "C" s32 func_000FE114(s32, s32, s32, bool);
extern "C" s32 func_000FE20C(s32, s32, s32, s32);
extern "C" s32 func_000FE33C(s32, s32, s32, float);
extern "C" s32 func_000FE438(s32, s32, s32, vec4 const *);
extern u8 D_0019BA68[];
extern char D_001990E8[];
struct VObjFD720 { void **vt; };
struct SubFD720 { void *vt; };
struct ObjFD720 {
    void *vt;
    s32 f4;
    SubFD720 f8;
    s32 fC, f10, f14, f18;
    void *f1C;
    VObjFD720 *f20;
    VObjFD720 *f24;
};
extern "C" void func_000FD720(ObjFD720 *);
struct RcObj_FCDE4 { virtual ~RcObj_FCDE4(); s32 ref; };
struct RcPtr_FCDE4 {
    RcObj_FCDE4 *p;
    ~RcPtr_FCDE4() { if (p != 0 && --p->ref <= 0) delete p; }
};
struct SubBase_FCDE4 {
    void *vt;
    ~SubBase_FCDE4() { vt = &D_00199128; }
};
struct SubPrim_FCDE4 : SubBase_FCDE4 {
    u8 pad04[0x60];
    RcPtr_FCDE4 rc;
    u8 pad68[0x58];
    ~SubPrim_FCDE4() { vt = D_001990E8; }
};
struct Base_FCDE4 : public ObjFD720 {
    u8 pad28[8];
    ~Base_FCDE4() { func_000FD720(this); }
};
struct Obj_FCDE4 : Base_FCDE4 {
    SubPrim_FCDE4 p30;
    SubPrim_FCDE4 pF0;
    ~Obj_FCDE4() { vt = D_0019BA68; }
    void Draw1();
    void Draw2();
};
struct StyleHost;
extern "C" int func_000FDD50(StyleHost *);
extern "C" void func_000CE728(int, int, unsigned char);
struct Obj_FCEE4 {
    void **vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    u8 unk30[0xC0];
    u8 unkF0[0xC0];
    s32 SetStyleBool(s32 style, bool val);
    s32 SetStyleInt(s32 style, s32 val);
};
static inline s32 set_txt_FCEE4(Obj_FCEE4 *self, s32 style, bool val) {
    if (func_000FDD50((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, bool)) func_000CE728)(self->unk1C, style, val);
}
static inline s32 set_txt_FCFFC(Obj_FCEE4 *self, s32 style, s32 val) {
    if (func_000FDD50((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, s32)) func_000CE7E4)(self->unk1C, style, val);
}
struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); virtual int SetVec4(int, vec4 const &); };
struct StyleHost {
    u8 pad0[8];
    paf::PhSRender r;
    s32 w;
    void *unk20;
    StyleObj *o;
    s32 GetStyle1(s32 *p);
    int Update1();
    int SetStyleBool(int id, bool v);
    int SetStyleInt(int id, int v);
    int SetStyleFloat(int id, float v);
    int SetStyleVec4(int id, vec4 const *v);
};
extern "C" int func_000FDD50(StyleHost *);

typedef s32 (*PhSVf0)(void *);
typedef s32 (*PhSVfF)(void *, s32, float);
typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

struct Appear_FD138 : public StyleHost {
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, float v);
};
struct Appear_FD24C : public StyleHost {
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, vec4 const *v);
};
struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int func_000FD360(O_72F40 *t, unsigned sel, int a, int b);
struct VT_72FF4 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_72FF4 { VT_72FF4 *vt; };
struct O_72FF4 { char pad[0x1C]; void *p1C; Q_72FF4 *p20; Q_72FF4 *p24; };
extern "C" int func_000FD414(O_72FF4 *t, unsigned sel, int a, int b);
struct VT_730A8 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_730A8 { VT_730A8 *vt; };
struct O_730A8 { char pad[0x1C]; void *p1C; Q_730A8 *p20; Q_730A8 *p24; };
extern "C" int func_000FD4C8(O_730A8 *t, unsigned sel, int a, int b);
struct VT_7315C { void *pad[10]; int (*f)(void *, int, int); };
struct Q_7315C { VT_7315C *vt; };
struct O_7315C { char pad[0x1C]; void *p1C; Q_7315C *p20; Q_7315C *p24; };
extern "C" int func_000FD57C(O_7315C *t, unsigned sel, int a, int b);
extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD630(s32 *arg0w, s32 arg1);
extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD6A8(s32 *arg0w, s32 arg1);
extern char D_0019BB70;
extern "C" void func_000FD720(ObjFD720 *a0);
struct Sub_FD920 {
    virtual void v0();
    virtual void dtor();
    u32 flags;
    u8 pad[4];
    u8 bC;
    u8 pad2[0x64 - 0xD];
    u32 f64;
};

struct Obj_FD920 {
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
    Sub_FD920 *s20;
    Sub_FD920 *s24;
};
struct Sub_FDA0C { u8 pad[0x64]; s32 unk64; };
struct Obj_FDA0C { u8 pad[0x20]; Sub_FDA0C *unk20; Sub_FDA0C *unk24; 
    s32 Method(void *out, s32 idx);
};
struct Appear_FDA0C { s32 Method(void *out, s32 idx); };
extern "C" void func_000C24C8(void *, void *);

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

struct Appear_FDA60 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    StyleW *unk20;
    StyleW *unk24;
    s32 Method();
    s32 SetPrimType(s32 type);
};
extern "C" void func_00074818(void *, void *, s32);
struct Obj_FDD50 {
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
struct ADE34 { char p[0x1c]; void *x1c; PDE34 *x20; ODE34 *x24; };
struct Prim_FDEC8 {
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
struct Widget_FDEC8 {
    u8 pad00[0x10];
    u32 flags10;
    u8 pad14[0x208 - 0x14];
    float f208;
    u32 pad20C;
    vec4 v210;
    u8 pad220[0x320 - 0x220];
    vec4 v320;
};
struct Appear_FDEC8 {
    void **vtbl;
    Widget_FDEC8 *w04;
    u8 pad08[0x14];
    Prim_FDEC8 *p1C;
    Prim_FDEC8 *p20;
    Prim_FDEC8 *p24;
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

struct Appear_FE114 { s32 Method(s32 target, s32 id, bool v); };
struct Appear_FE20C { s32 Method(s32 target, s32 id, s32 v); };
struct Appear_FE33C { s32 Method(s32 target, s32 id, float v); };
struct Appear_FE438 { s32 Method(s32 target, s32 id, vec4 const *v); };
struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b);
struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_744B8 { VT_744B8 *vt; };
struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };
extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b);
struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_74554 { VT_74554 *vt; };
struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };
extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b);
struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };
struct Q_745F0 { VT_745F0 *vt; };
struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };
extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b);
struct V220 { float x, y, z, w; };
extern "C" void func_000A1A3C(char *p);
struct RC_1AAC { void (**vt)(RC_1AAC *); int cnt; };
struct O_1AAC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1AAC *p84; };
extern char D_001300B0[];
extern char D_001990E8[];
extern "C" void func_000A1AAC(O_1AAC *t);
struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern char D_001300B0[];
extern char D_001990E8[];
extern "C" void func_000A1B48(O_8B1B8 *t);
extern "C" s32 func_000A1CD0(char *p, s32 *q);
extern "C" void func_000C2990(void *, void *, V220 *);
extern "C" void func_000A1D50(char *p);
struct RC_1DC0 { void (**vt)(RC_1DC0 *); int cnt; };
struct O_1DC0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1DC0 *p84; };
extern char D_00130148[];
extern char D_001990E8[];
extern "C" void func_000A1DC0(O_1DC0 *t);
struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern char D_00130148[];
extern char D_001990E8[];
extern "C" void func_000A1E5C(O_8B4CC *t);
extern "C" s32 func_000A1FE4(char *p, s32 *q);
struct W_FED10 {
    u8 pad0[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WStr_FED10 {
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
struct Ap_FED10 {
    virtual void v0();
    virtual void v4();
    virtual s32 Render(W_FED10 *, const vec4 &);
    u8 pad4[0x30];
    WStr_FED10 name;
};
struct Obj_FED10 {
    u8 pad0[4];
    W_FED10 *widget;
    u8 pad8[0x14];
    Ap_FED10 *appear;
    void Draw();
};
extern const u16 D_0019BC08[];
extern "C" void func_000FEE04(char *p, s32 a, u8 b);
extern "C" s32 func_000FEF04(u8 *p, s32 a);
extern "C" void func_000FEF30(u8 *p, s32 a);

void func_000FC06C(LH_FC06C *l) {
    l->n = 0;
    l->node = (LN_FC06C *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}

void func_000FC0A8(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}

void func_000FC100(LH_FC06C *l) {
    l->n = 0;
    l->node = (LN_FC06C *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}

void func_000FC13C(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}

void func_000FC194(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}

void func_000FC214(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}

void ***func_000FC294(void ***arg0, struct Unk_func_000FC294_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

void ***func_000FC2FC(void ***arg0, struct Unk_func_000FC2FC_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

extern "C" void func_000FC364(Ls134 *l, int *x) {
    Nd134 *n = (Nd134 *)sce_paf_private_malloc2(12);
    int *p = &n->v;
    if (p) *p = *x;
    n->prev = l->head;
    l->cnt = l->cnt + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x) {
    Nd134b *at = pos->n;
    Nd134b *n = (Nd134b *)sce_paf_private_malloc2(12);
    int *p = &n->v;
    if (p) *p = *x;
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}
