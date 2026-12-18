/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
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

INCLUDE_RODATA("nonmatchings/pafmini_100_PhXmList", D_001067A8);
