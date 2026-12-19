/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);

#if FW_VERSION == 100
void func_00051C58(void) {
}

s32 paf::PhWidget::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1220 != arg1) {
        var_v0 = func_0003FFAC(arg0, arg1);
    }
    return var_v0;
}

s32 func_00051C8C(void) {
    return D_000E1220;
}

s32 paf::PhWidget::WidgetType() {
    return D_000E1220;
}

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D7F58);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D7F68);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D7F74);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_00104DB0);

#if FW_VERSION == 100
struct Mat4_W {
    vec4 r0, r1, r2, r3;
    Mat4_W()
        : r0(1.0f, 0.0f, 0.0f, 0.0f),
          r1(0.0f, 1.0f, 0.0f, 0.0f),
          r2(0.0f, 0.0f, 1.0f, 0.0f),
          r3(0.0f, 0.0f, 0.0f, 1.0f) {}
};
struct PhSRender_W {
    virtual ~PhSRender_W();
    virtual void key_anchor();
    s32 f4, f8, fC, f10;
    PhSRender_W() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};
struct PhAppear_W {
    virtual ~PhAppear_W();
    virtual void v08(void *);
    virtual void key_anchor();
    void *owner;
    PhSRender_W sr;
    PhAppear_W(void *w) : owner(w) {}
};
struct PhHandler_W {
    virtual int IsType(const char *);
    virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void *v40();
    virtual void v44(); virtual void v48();
    virtual void v4C(void *);
    u8 pad[0x1CC - 4];
    PhHandler_W();
};
struct Alloc_W { Alloc_W() {} ~Alloc_W() {} };
struct Vec_W { u8 raw[0x10]; Vec_W(const Alloc_W &a = Alloc_W()); };
extern s32 D_0010FA74;

struct PhWidget_Ctor : public PhHandler_W {
    PhWidget_Ctor *parent;
    void *scene;
    void *root;
    Vec_W children;
    PhAppear_W *appear;
    s32 f1EC, f1F0;
    float f1F4, f1F8;
    bool f1FC, f1FD, f1FE, f1FF;
    s32 f200, f204;
    float f208;
    s32 pad20C;
    vec4 f210, f220, f230, f240, f250;
    Mat4_W f260, f2A0, f2E0;
    vec4 f320;
    virtual void key_anchor();
    PhWidget_Ctor(PhWidget_Ctor *p, PhAppear_W *a);
};
PhWidget_Ctor::PhWidget_Ctor(PhWidget_Ctor *p, PhAppear_W *a)
    : parent(p), scene(0), root(0),
      appear(a ? a : new PhAppear_W(this)),
      f1EC(0), f1F0(0), f1F4(0.0f), f1F8(0.0f),
      f1FC(false), f1FD(true), f1FE(true), f1FF(true),
      f200(0), f204(3), f208(1.0f),
      f210(1.0f, 1.0f, 1.0f, 1.0f),
      f220(0.0f, 0.0f, 0.0f, 1.0f),
      f230(1.0f, 1.0f, 1.0f, 1.0f),
      f240(0.0f, 0.0f, 0.0f, 1.0f),
      f250(0.0f, 0.0f, 0.0f, 1.0f),
      f320(0.0f, 0.0f, 0.0f, 1.0f)
{
    if (p != 0) {
        p->v4C(this);
        scene = p->scene;
        if (p->IsType((const char *)func_0003FFE4())) {
            root = p;
        } else {
            root = p->v40();
        }
        func_000408AC((s32)root, (s32)this);
        f200 = p->f200;
    } else {
        scene = 0;
        f204 = 0;
    }
    if (appear != 0) {
        appear->v08(this);
    }
    D_0010FA74++;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE);
#endif

#if FW_VERSION == 100
extern "C" void func_00040808(void *, void *);
extern s32 D_0010FA74;
struct PhW_Dtor_Base {
    virtual ~PhW_Dtor_Base();
    u8 pad[0x1C8];
};
struct PhW_Dtor_Child {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44();
    virtual void RemoveChild(void *);
};
struct PhW_Dtor_Appear {
    virtual ~PhW_Dtor_Appear();
};
struct PhW_Dtor_ChildIt {
    PhW_Dtor_Child **p;
    PhW_Dtor_ChildIt(PhW_Dtor_Child **p_) : p(p_) {}
    PhW_Dtor_ChildIt(const PhW_Dtor_ChildIt &o) : p(o.p) {}
    PhW_Dtor_Child *operator*() const { return *p; }
};
struct PhW_Dtor_ChildV {
    PhW_Dtor_Child **head;
    u32 count;
    ~PhW_Dtor_ChildV();
    bool empty() const { return count == 0; }
    PhW_Dtor_ChildIt begin() { return PhW_Dtor_ChildIt(head); }
};
struct PhWidget_Dtor : PhW_Dtor_Base {
    PhW_Dtor_Child *parent;
    void *unk1D0;
    void *unk1D4;
    PhW_Dtor_ChildV children;
    u8 pad1E0[8];
    PhW_Dtor_Appear *appear;
    virtual ~PhWidget_Dtor();
};
PhWidget_Dtor::~PhWidget_Dtor() {
    while (!children.empty()) {
        PhW_Dtor_Child *c = *children.begin();
        if (c != NULL) {
            c->vC();
        }
    }
    if (parent != NULL) {
        parent->RemoveChild(this);
    }
    if (unk1D4 != NULL) {
        func_00040808(unk1D4, this);
    }
    if (appear != NULL) {
        delete appear;
    }
    D_0010FA74--;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidgetD2Ev);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000523E0);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000524CC);
#endif

#if FW_VERSION == 100
struct ChildIt_RC {
    paf::PhWidget **p;
    ChildIt_RC() {}
    ChildIt_RC(paf::PhWidget **x) : p(x) {}
    ChildIt_RC(const ChildIt_RC &o) : p(o.p) {}
    ChildIt_RC operator+(int n) const { ChildIt_RC t(*this); t.p += n; return ChildIt_RC(t); }
    ChildIt_RC operator++(int) { ChildIt_RC t(*this); p++; return t; }
    bool operator!=(const ChildIt_RC &o) const { return p != o.p; }
    paf::PhWidget *operator*() const { return *p; }
};
struct ChildVec_RC;
extern "C" ChildIt_RC func_00040920(ChildVec_RC *, ChildIt_RC, ChildIt_RC);
struct ChildVec_RC {
    paf::PhWidget **data;
    s32 count;
    void erase(const ChildIt_RC &pos) { func_00040920(this, pos, pos + 1); }
    s32 size() const { return count; }
    ChildIt_RC begin() const { return ChildIt_RC(data); }
    ChildIt_RC end() const { return ChildIt_RC(data + count); }
};
struct PhW_RC {
    u8 pad[0x1D8];
    ChildVec_RC children;
    u8 pad1E0[0x1C];
    u8 destroyed;
};

extern "C" void func_00043CC0(paf::PhWidget *);
extern "C" void func_0003F634(paf::PhWidget *, s32);
extern "C" void func_00043A40(paf::PhWidget *);
extern "C" s32 func_00054334(paf::PhWidget *);
extern "C" void func_0004028C(paf::PhWidget *);

void paf::PhWidget::DestroyWidget() {
    PhW_RC *w = (PhW_RC *) this;
    if (w->destroyed == 0) {
        for (ChildIt_RC it = w->children.begin(); it != w->children.end(); it++) {
            (*it)->DestroyWidget();
        }
        paf::PhEvent ev(0x104, 0x100000, 0, 0, 0, 0, 0);
        ((paf::PhHandler *) this)->DoCallBack(0x2000B, &ev);
        func_00043CC0(this);
        func_0003F634(this, 0);
        w->destroyed = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget13DestroyWidgetEv);
#endif

void func_00069474(char *p, s32 v) {
    s32 *o = *(s32 **)(p + 0x1E8);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[1](o);
    *(s32 *)(p + 0x1E8) = v;
}

int paf::PhWidget::GetChild(int i) const {
    if (i < *(s32 *) ((u8 *) this + 0x1DC)) {
        return (*(PafArray<s32> const *) ((u8 *) this + 0x1D8))[i];
    }
    return 0;
}

#if FW_VERSION == 100
int paf::PhWidget::RemoveChild(int idx) {
    PhW_RC *w = (PhW_RC *) this;
    if (idx < w->children.size()) {
        ChildIt_RC it;
        ChildIt_RC pos;
        {
            ChildIt_RC t(w->children.data + idx);
            it = t;
            pos = it;
        }
        w->children.erase(pos);
        UpdateCameras();
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget11RemoveChildEi);
#endif

#if FW_VERSION == 100
static inline ChildIt_RC erase_val_RC(ChildVec_RC *v, ChildIt_RC pos) {
    return func_00040920(v, pos, pos + 1);
}

int paf::PhWidget::RemoveChild(const paf::PhWidget *child) {
    PhW_RC *w = (PhW_RC *) this;
    for (ChildIt_RC it = w->children.begin(); it != w->children.end(); it++) {
        if (*it == child) {
            erase_val_RC(&w->children, it);
            UpdateCameras();
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget11RemoveChildEPKS0_);
#endif

void paf::PhWidget::RegistChild(paf::PhWidget *child) {
    func_00040A0C((u8 *) this + 0x1D8, &child);
    UpdateCameras();
}

#if FW_VERSION == 100
struct Str_FC {
    const char *p;
    s32 len;
    u8 pad[0x18];
    inline Str_FC(const char *s) : p((const char *)&D_000E6030), len(0) {
        ((void (*)(void *, const char *))func_00002464)(this, s);
    }
    inline ~Str_FC() {
        ((void (*)(void *))func_000021EC)(this);
    }
};

struct Widget_FC;

struct WIter_FC {
    Widget_FC **p;
    inline WIter_FC(Widget_FC **q) : p(q) {}
    inline ~WIter_FC() {}
    inline WIter_FC operator++(int) { WIter_FC t = *this; p++; return t; }
    inline bool operator!=(const WIter_FC &o) const { return p != o.p; }
    inline Widget_FC *operator*() const { return *p; }
};

struct WVec_FC {
    Widget_FC **data;
    s32 size;
    inline WIter_FC begin() { return WIter_FC(data); }
    inline WIter_FC end() { return WIter_FC(data + size); }
};

struct Widget_FC {
    void **vtbl;
    const char *name04;
    u8 pad08[0x1D0];
    WVec_FC children1D8;
    u8 pad1E0[0x1C];
    u8 f1FC;
};

extern "C" void *_ZN3paf8PhWidget9FindChildEPKci(void *self_raw, const char *name, s32 mode) {
    Widget_FC *self = (Widget_FC *)self_raw;
    WIter_FC it = self->children1D8.begin();
    if (mode == 2) {
        for (; it != self->children1D8.end(); it++) {
            if (sce_paf_private_strcmp((*it)->name04, Str_FC(name).p) == 0 && (*it)->f1FC == 0) {
                return *it;
            }
        }
        return 0;
    }
    for (; it != self->children1D8.end(); it++) {
        if ((*it)->f1FC == 0) {
            if (sce_paf_private_strcmp((*it)->name04, Str_FC(name).p) == 0) {
                return *it;
            }
            void *res = _ZN3paf8PhWidget9FindChildEPKci(*it, name, mode);
            if (res != 0) {
                if (mode == 0) {
                    return res;
                }
                return *it;
            }
        }
    }
    return 0;
}

extern "C" paf::PhWidget *func_00052A78(paf::PhWidget *self_raw, paf::PhWidget *target, s32 mode) {
    Widget_FC *self = (Widget_FC *)self_raw;
    WIter_FC it = self->children1D8.begin();
    if (mode == 2) {
        for (; it != self->children1D8.end(); it++) {
            if ((void *)*it == (void *)target && (*it)->f1FC == 0) {
                return (paf::PhWidget *)*it;
            }
        }
        return 0;
    }
    for (; it != self->children1D8.end(); it++) {
        if ((*it)->f1FC != 0) {
            continue;
        }
        if ((void *)*it == (void *)target) {
            return (paf::PhWidget *)*it;
        }
        paf::PhWidget *res = func_00052A78((paf::PhWidget *)*it, target, mode);
        if (res != 0) {
            if (mode == 0) {
                return res;
            }
            return (paf::PhWidget *)*it;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget9FindChildEPKci);
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00052A78);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i);

#if FW_VERSION == 100
struct PhW_Del {
    virtual void v0();
    virtual void v1();
    virtual ~PhW_Del();
};

extern "C" s32 func_00069C78(s32 self) {
    PhW_RC *w = (PhW_RC *) self;
    ChildIt_RC it = w->children.begin();
    while (it != w->children.end()) {
        if (func_00069C78((s32) *it) == 0) {
            it++;
            continue;
        }
        it = w->children.begin();
    }
    if (w->destroyed != 0) {
        delete (PhW_Del *) self;
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00069C78);
#endif

#if FW_VERSION == 100
// symbol: func_00052F88
extern "C" void func_00052F88(void *self_) {
    paf::PhHandler *self = (paf::PhHandler *) self_;
    void *sub = *(void **) ((u8 *) self + 0x1E8);
    if (sub == 0) {
        return;
    }
    if ((*(u32 *) ((u8 *) self + 0x10) >> 12) & 1) {
        if ((*(s32 (***)(void *)) sub)[0x88 / 4](sub) != 0) {
            *(u32 *) ((u8 *) self + 0x10) &= ~0x1000;
            paf::PhEvent ev(0x105, 0x100000, 0, 0, 0, 0, 0);
            self->DoCallBack(0x2000C, &ev);
            return;
        }
    }
    if (((*(u32 *) ((u8 *) self + 0x10) >> 12) & 1) == 0) {
        void *sub2 = *(void **) ((u8 *) self + 0x1E8);
        if ((*(s32 (***)(void *)) sub2)[0x88 / 4](sub2) == 0) {
            *(u32 *) ((u8 *) self + 0x10) |= 0x1000;
            paf::PhEvent ev(0x106, 0x100000, 0, 0, 0, 0, 0);
            self->DoCallBack(0x2000D, &ev);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00052F88);
#endif

#if FW_VERSION == 100
int paf::PhWidget::UpdateState() {
    func_00043A40(this);
    func_00052F88(this);
    func_00054334(this);
    PhW_RC *w = (PhW_RC *) this;
    for (ChildIt_RC it = w->children.begin(); it != w->children.end(); it++) {
        paf::PhWidget *c = *it;
        M2C_FIELD(*(void **) c, void (**)(void *), 0x5C)(c);
    }
    func_0004028C(this);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget11UpdateStateEv);
#endif

void paf::PhWidget::DrawThis() {
    if (*((u8 *) this + 0x1FE) != 0) {
        s32 p = *(s32 *) ((u8 *) this + 0x1E8);

        if (p != 0) {
            M2C_FIELD(*(void **) p, void (**)(s32), 0x8C)(p);
            *(s32 *) ((u8 *) this + 0x204) &= ~4;
        }
    }
}

#if FW_VERSION == 100
extern "C" s32 func_0005BC24(paf::PhWidget *);

extern "C" void func_00053194(paf::PhWidget *self) {
    func_0005BC24(self);
    PhW_RC *w = (PhW_RC *)self;
    for (ChildIt_RC it = w->children.begin(); it != w->children.end(); it++) {
        func_00053194(*it);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00053194);
#endif

void paf::PhWidget::PauseAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BD9C(this);
#else
    ((paf::PhHandler *) this)->PauseTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->PauseAnim(true);
        }
    }
}

void paf::PhWidget::StartAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BDC8(this);
#else
    ((paf::PhHandler *) this)->StartTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->StartAnim(true);
        }
    }
}

struct PafOneMA { float v; };
extern "C" const PafOneMA D_00104DD8 = {1.0f};

void paf::PhWidget::SetMetaAlpha_ontimer(float a, bool recurse) {
    float c = a < 0.0f ? 0.0f : a;
    *(float *) ((u8 *) this + 0x208) = c;
    c = D_00104DD8.v < c ? D_00104DD8.v : c;
    *(float *) ((u8 *) this + 0x208) = c;
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            paf::PhWidget *w = *it;
            M2C_FIELD(*(void **) w, void (**)(paf::PhWidget *, float, bool), 0x54)(w, a, recurse);
            w->KillTimerCB(0x1000003);
        }
    }
}

#if FW_VERSION == 100
struct Vec4_534E0 {
    float x, y, z, w;
    Vec4_534E0(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Wdg_534E0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void SetColor(const Vec4_534E0 *);
};
extern "C" void func_000534E0(Wdg_534E0 *self, u32 rgba) {
    Vec4_534E0 c((float)(rgba & 0xFF) / 255.0f,
                 (float)((rgba >> 8) & 0xFF) / 255.0f,
                 (float)((rgba >> 16) & 0xFF) / 255.0f,
                 (float)((rgba >> 24) & 0xFF) / 255.0f);
    self->SetColor(&c);
    ((paf::PhHandler *)self)->KillTimerCB(0x1000002);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000534E0);
#endif

#if FW_VERSION == 100
struct Col102 { u8 pad[0x210]; float r; float g; float b; float a; };
extern "C" u32 func_0006A348(Col102 *c) {
    u32 r = (s32) (c->r * 255.0f);
    r |= (s32) (c->g * 255.0f) << 8;
    r |= (s32) (c->b * 255.0f) << 16;
    r |= (s32) (c->a * 255.0f) << 24;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006A348);
#endif

void paf::PhWidget::SetPos_ontimer(vec4 const &pos, paf::PhWidget *rel) {
    if (rel != 0) {
        *(vec4 *) ((u8 *) this + 0x220) = rel->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), pos);
    } else {
        *(vec4 *) ((u8 *) this + 0x220) = pos;
    }
    func_00054270((s32) this, 1);
}

struct PafMat4 { vec4 r0, r1, r2, r3; };
extern "C" vec4 func_0008B54C(const PafMat4 &m, const float *v, float w);
struct PafOne { float v; };
extern "C" const PafOne D_00104DE4 = {1.0f};

vec4 paf::PhWidget::GetPos(paf::PhWidget *rel, vec4 const &pos) {
    if (rel == 0) {
        return *(vec4 *) ((u8 *) this + 0x220);
    }
    func_00054334(this);
    func_00054334(rel);
    u32 fl = *(u32 *) ((u8 *) this + 0x200);
    float x = pos.x;
    if (fl & 1) x = -x;
    float y = pos.y;
    if (fl & 2) y = -y;
    float z = pos.z;
    if (fl & 4) z = -z;
    float w = D_00104DE4.v;
    vec4 v;
    v.z = z;
    v.x = x;
    v.y = y;
    v.w = w;
    vec4 r = func_0008B54C(((PafMat4 (*)(void *, void *)) func_0008AFB0)((u8 *) rel + 0x2E0, (u8 *) this + 0x2A0), &v.x, w);
    fl = *(u32 *) ((u8 *) rel + 0x200);
    float rx = r.x;
    if (fl & 1) rx = -rx;
    r.x = rx;
    float ry = r.y;
    if (fl & 2) ry = -ry;
    r.y = ry;
    float rz = r.z;
    if (fl & 4) rz = -rz;
    r.z = rz;
    return r;
}

void paf::PhWidget::SetScale_ontimer(vec4 const& cxxp1) {
    struct Unk_scePaf_58BFC2AC_0 *arg0 = (struct Unk_scePaf_58BFC2AC_0 *) this;
    struct Unk_scePaf_58BFC2AC_1 *arg1 = (struct Unk_scePaf_58BFC2AC_1 *) &cxxp1;
    arg0->unk230 = (s32) arg1->unk0;
    arg0->unk234 = (s32) arg1->unk4;
    arg0->unk238 = (s32) arg1->unk8;
    arg0->unk23C = (s32) arg1->unkC;
    func_00054270((s32) arg0, 1);
}

void paf::PhWidget::SetSize_ontimer(vec4 const &size) {
    s32 p;

    *(vec4 *) ((u8 *) this + 0x320) = size;
    p = *(s32 *) ((u8 *) this + 0x1E8);
    if (p != 0) {
        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x6C)(p, size);
    }
}

#if FW_VERSION == 100
extern "C" vec4 func_0008D330(const vec4 &);
extern "C" vec4 func_0008D21C(const vec4 &);
struct PhW_Rot {
    u8 pad0[0x1CC];
    paf::PhWidget *parent;
    u8 pad1D0[0x240 - 0x1D0];
    vec4 rot;
};
void paf::PhWidget::SetRot_ontimer(const vec4 &rot, paf::PhWidget *base, int mode) {
    PhW_Rot *w = (PhW_Rot *)this;
    if (base != NULL) {
        switch (mode) {
        case 0: w->rot = func_0008D330(base->GetRot(w->parent, rot, 0)); break;
        case 1: w->rot = func_0008D21C(base->GetRot(w->parent, rot, 1)); break;
        }
    } else {
        switch (mode) {
        case 0: w->rot = func_0008D330(rot); break;
        case 1: w->rot = func_0008D21C(rot); break;
        }
    }
    func_00054270((void *)this, 1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget14SetRot_ontimerERK4vec4PS0_i);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000539F8);

#if FW_VERSION == 100
extern "C" void func_0008A400(vec4 *, void *);
extern "C" void func_0008CDB4(vec4 *, vec4 *, void *);
extern "C" void func_0008D608(void *, void *);
extern "C" void func_0008D4A4(void *, void *);

static inline vec4 qmul_6A7A0(const vec4 &a, const vec4 &b) {
    vec4 r;
    func_0008CDB4(&r, (vec4 *)&a, (void *)&b);
    return r;
}

vec4 paf::PhWidget::GetRot(paf::PhWidget *ref, const vec4 &v, int mode) {
    vec4 res;
    if (ref != 0) {
        func_00054334(this);
        func_00054334(ref);
        vec4 qref;
        func_0008A400(&qref, (char *)ref + 0x250);
        qref.w = -qref.w;
        switch (mode) {
        case 1: {
            vec4 q = qmul_6A7A0(qref, *(vec4 *)((char *)this + 0x250));
            func_0008D4A4(&res, &q);
            return res;
        }
        case 0:
        default: {
            vec4 q = qmul_6A7A0(qref, *(vec4 *)((char *)this + 0x250));
            func_0008D608(&res, &q);
            return res;
        }
        }
    } else {
        switch (mode) {
        case 1:
            func_0008D4A4(&res, (char *)this + 0x240);
            return res;
        case 0:
        default:
            func_0008D608(&res, (char *)this + 0x240);
            return res;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget6GetRotEPS0_RK4vec4i);
#endif

#if FW_VERSION == 100
struct Obj53B60 { u8 pad[0x240]; vec4 f240; u8 f250[0x40]; };
extern "C" void func_0008A400(vec4 *, void *);
extern "C" void func_0008CDB4(vec4 *, vec4 *, void *);
extern "C" vec4 *func_00053B60(vec4 *out, Obj53B60 *a0, Obj53B60 *a1);
extern "C" vec4 *func_00053B60(vec4 *out, Obj53B60 *a0, Obj53B60 *a1) {
    if (a1 == 0) {
        *out = a0->f240;
        return out;
    }
    ((void (*)(void *))func_00054334)(a0);
    ((void (*)(void *))func_00054334)(a1);
    vec4 q0;
    vec4 q1;
    func_0008A400(&q0, a1->f250);
    q0.w = -q0.w;
    func_0008CDB4(&q1, &q0, a0->f250);
    ((void (*)(vec4 *, vec4 *))func_0008CD8C)(out, &q1);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00053B60);
#endif

#if FW_VERSION == 100
vec4 operator-(vec4 const &a, vec4 const &b);
extern "C" vec4 func_0008A790(vec4 const &v);
extern "C" vec4 func_0008A700(vec4 const &a, vec4 const &b);
struct LookMat { vec4 r0, r1, r2, r3; LookMat(const vec4 &a, const vec4 &b, const vec4 &c, const vec4 &d) : r0(a), r1(b), r2(c), r3(d) {} };
extern "C" vec4 func_0008CFF0(LookMat m);

struct Obj_6A948 : public paf::PhHandler {
    u8 pad_o[0x220 - sizeof(paf::PhHandler)];
    vec4 pos220;
    vec4 pad230;
    vec4 rot240;
};
extern "C" void func_0006A948(Obj_6A948 *self, const vec4 &target, const vec4 &up) {
    vec4 z = target - self->pos220;
    vec4 y = up - self->pos220;
    if (up.w == -10.0f) {
        y.w = 0.0f;
        y.x = 0.0f;
        y.z = 0.0f;
        y.y = 1.0f;
    }
    z.w = 0.0f;
    y.w = 0.0f;
    vec4 zn = func_0008A790(z);
    vec4 x = func_0008A790(func_0008A700(y, zn));
    vec4 yn = func_0008A700(zn, x);
    self->rot240 = func_0008CFF0(LookMat(x, yn, zn, vec4(0.0f, 0.0f, 0.0f, 1.0f)));
    func_00054270((s32)self, 1);
    self->KillTimerCB(0x1000006);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006A948);
#endif

#if FW_VERSION == 100

void paf::PhWidget::LookAt(paf::PhWidget *target, vec4 const &offset, paf::PhWidget *up, vec4 const &upOffset) {
    if (target == 0) return;
    vec4 f = target->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), offset) - *(vec4 *) ((u8 *) this + 0x220);
    vec4 u(0.0f, 1.0f, 0.0f, 0.0f);
    if (up != 0) {
        u = up->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), upOffset) - *(vec4 *) ((u8 *) this + 0x220);
    }
    f.w = 0.0f;
    u.w = 0.0f;
    vec4 fn = func_0008A790(f);
    vec4 r = func_0008A790(func_0008A700(u, fn));
    vec4 uu = func_0008A700(fn, r);
    *(vec4 *) ((u8 *) this + 0x240) = func_0008CFF0(LookMat(r, uu, fn, vec4(0.0f, 0.0f, 0.0f, 1.0f)));
    func_00054270((s32) this, 1);
    KillTimerCB(0x1000006);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget6LookAtEPS0_RK4vec4S1_S4_);
#endif

#if FW_VERSION == 100
struct Widget_53FF8 {
    u8 pad0[0x240];
    vec4 rot240;
    vec4 rot250;
};

extern "C" LookMat func_0008CC94(const vec4 &);

extern "C" void func_00053FF8(Widget_53FF8 *self, const vec4 &dir, const vec4 &up, Widget_53FF8 *ref) {
    vec4 d, u;
    if (ref != 0) {
        func_00054334((paf::PhWidget *)self);
        vec4 q = ((vec4 (*)(const vec4 &))func_0008A400)(self->rot250);
        q.w = -q.w;
        LookMat m = func_0008CC94(((vec4 (*)(const vec4 &, const vec4 &))func_0008CDB4)(q, ref->rot250));
        d = ((vec4 (*)(const LookMat &, const vec4 &))func_0008B328)(m, dir);
        u = ((vec4 (*)(const LookMat &, const vec4 &))func_0008B328)(m, up);
    } else {
        d = dir;
        u = up;
    }
    d.w = 0.0f;
    u.w = 0.0f;
    vec4 z = func_0008A790(d);
    vec4 x = func_0008A790(func_0008A700(u, z));
    vec4 y = func_0008A700(z, x);
    self->rot240 = func_0008CFF0(LookMat(x, y, z, vec4(0.0f, 0.0f, 0.0f, 1.0f)));
    func_00054270((s32)self, 1);
    ((paf::PhHandler *)self)->KillTimerCB(0x1000006);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00053FF8);
#endif

#if FW_VERSION == 100
struct ChIt_54270 {
    void **p;
    u8 pad[0xC];
    ChIt_54270() {}
    ChIt_54270(void **x) : p(x) {}
    ChIt_54270(const ChIt_54270 &o) : p(o.p) {}
    ChIt_54270 operator++(int) { ChIt_54270 t(*this); p++; return t; }
    bool operator!=(const ChIt_54270 &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
struct ChVec_54270 {
    void **data;
    s32 count;
    ChIt_54270 begin() const { return ChIt_54270(data); }
    ChIt_54270 end() const { return ChIt_54270(data + count); }
};
struct W_54270 {
    u8 pad[0x1D8];
    ChVec_54270 children;
    u8 pad1E0[0x204 - 0x1E0];
    s32 flags;
};
void func_00054270(void *p, s32 flag) {
    W_54270 *self = (W_54270 *)p;
    if (flag & self->flags) return;
    if (flag == 1) {
        self->flags |= 1;
        func_00054270(self, 2);
    } else if (flag == 2) {
        self->flags |= 2;
        ChIt_54270 it = self->children.begin();
        while (it != self->children.end()) {
            func_00054270(*it, 2);
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00054270);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00054334);

s32 paf::PhWidget::HandleFocusSwitchEvent(paf::PhEvent* cxxp1) {
    struct Unk_func_0005D398_0 *arg0 = (struct Unk_func_0005D398_0 *) this;
    struct Unk_func_0005D398_1 *arg1 = (struct Unk_func_0005D398_1 *) cxxp1;
    u8 temp_a2;

    func_00043008();
    temp_a2 = arg1->unk8;
    if ((u32) (temp_a2 - 1) >= 4U) {
        if (arg0->unk1D4 == 0) {

        } else {
            func_00054964(arg0, 0, temp_a2);
        }
    }
    return 1;
}

int paf::PhWidget::HandleFocusInEvent(paf::PhEvent *e) {
    return SetFocus(e, false);
}

#if FW_VERSION == 100
extern "C" int func_000403DC(paf::PhWidget *obj, paf::PhWidget *self);
static inline paf::PhWidget *wcast(paf::PhWidget *self, paf::PhWidget *p) {
    return (p != 0 && p->vIsInherit((const char *) self->WidgetType())) ? p : 0;
}
int paf::PhWidget::SetDispatch() {
    paf::PhWidget *o = wcast(this, ((paf::PhWidget *(*)(paf::PhWidget *)) (*(void ***) this)[0x40 / 4])(this));
    if (o != 0) {
        if (!func_000403DC(o, this))
            return 0;
        return o->SetDispatch();
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget11SetDispatchEv);
#endif

extern "C" s32 func_00040514(paf::PhWidget *w, s32 a, s32 b, s32 c);
extern "C" int func_0004316C(paf::PhWidget *w, paf::PhEvent *e);

int paf::PhWidget::SetFocus(paf::PhEvent *e, bool force) {
    if ((M2C_FIELD(this, u32 *, 0x14) & 0x80) == 0) {
        return 0;
    }
    if (!force && func_00040514(this, 0, 0, 0) != 0 && (e == 0 || (*(u16 *) ((u8 *) e + 6) & 1))) {
        paf::PhEvent ev(0x81, 0x100000, 0, 0, 0, 0, 0);
        return M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x10)(this, &ev);
    }
    if (SetDispatch() == 0) {
        return 0;
    }
    if (e != 0) {
        func_0004316C(this, e);
    } else {
        paf::PhEvent ev(0x81, 0x100000, 0, 0, 0, 0, 0);
        func_0004316C(this, &ev);
    }
    func_000578E4(*(s32 *) ((u8 *) this + 0x1D0));
    return 1;
}

#if FW_VERSION == 100
extern "C" paf::PhWidget *func_00052A78(paf::PhWidget *w, paf::PhWidget *f, int a);

int paf::PhWidget::ReleaseFocus(bool force) {
    paf::PhWidget *f = (paf::PhWidget *) D_000E1788;
    int r;
    if (f == 0) {
        r = -1;
    } else if (f == this || (__builtin_expect(force, 1) && f == func_00052A78(this, f, 0))) {
        paf::PhEvent ev(0x82, 0x100000, 0, 0, 0, 0, 0);
        r = M2C_FIELD(*(void **) f, int (**)(void *, paf::PhEvent *), 0x14)(f, &ev);
    } else {
        r = -1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget12ReleaseFocusEb);
#endif

#if FW_VERSION == 100
struct W54964 { void **vt; };
extern "C" void *func_00054964(void *a0_, s32 a1, s32 a2) {
    W54964 *a0 = (W54964 *)a0_;
    void *p = ((void *(*)(W54964 *))a0->vt[0x40 / 4])(a0);
    if (p == 0) return 0;
    W54964 *w = ((W54964 *(*)(void *, W54964 *, s32, s32))func_00040514)(p, a0, a1, a2);
    if (w != 0 && ((s32 (*)(W54964 *, s32, s32))w->vt[0xB8 / 4])(w, 0, 0)) {
        return w;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00054964);
#endif

extern "C" void func_000549FC(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetPos_ontimer(*v * (1.0f - t) + *v1 * t, 0);
}

extern "C" void func_00054A94(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->vfunc50(*v * (1.0f - t) + *v1 * t);
}

extern "C" void func_00054B30(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetRot_ontimer(*v * (1.0f - t) + *v1 * t, 0, 0);
}

extern "C" void func_00054BCC(s32 *a, float *b, s32 c, s32 *d);

extern "C" void func_00054BCC(s32 *a, float *b, s32 c, s32 *d) {
    s32 t1[4];
    s32 t2[4];
    func_0008CE5C(t2, d, b[4], d + 4);
    ((void(*)(s32 *,s32 *))func_0008CD8C)(t1, t2);
    func_000539F8(a, t1, 0);
}

extern "C" void func_00054C28(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->vfunc58(*v * (1.0f - t) + *v1 * t);
}

extern "C" void func_00054CC4(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetScale_ontimer(*v * (1.0f - t) + *v1 * t);
}

extern const u32 D_00104E10[1] = {0x3F800000};
extern "C" void func_00054D58(char **o, float *p, s32 unused, float *v);

extern "C" void func_00054D58(char **o, float *p, s32 unused, float *v) {
    float t = p[4];
    typedef void (*Fn)(void *, float, s32);
    ((Fn) * (void **)(*(char **)o + 0x54))(o, v[0] * ((*(const float*)D_00104E10) - t) + v[4] * t, 1);
}

#if FW_VERSION == 100
struct W54DA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void v21(s32, float);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(s32, const vec4 &);
};

extern "C" void func_00054DA0(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    ((W54DA0 *) w)->v29(0x17, *v * (1.0f - t) + *v1 * t);
}

struct AnimState54E40 {
    u8 pad0[0x10];
    float t;
    u8 pad14[8];
    s32 phase;
};

struct AnimSub54E40 {
    float b;
    u8 pad4[8];
    u8 hide;
};

struct AnimData54E40 {
    float a;
    u8 pad4[0xC];
    AnimSub54E40 sub;
};

extern "C" void func_00054E40(paf::PhWidget *w, AnimState54E40 *st, s32 a2, AnimData54E40 *d) {
    AnimSub54E40 *sub = &d->sub;
    float t = st->t;
    ((W54DA0 *) w)->v21(1, d->a * (1.0f - t) + sub->b * t);
    bool done = (st->phase == 2);
    if (!done) {
        return;
    }
    u8 hide = sub->hide;
    w->unk1FE = 0;
    if (hide != 0) {
        w->unk1FF = 0;
    }
    w->UpdateCameras();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00054DA0);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00054E40);
#endif

#if FW_VERSION == 100
struct PafFade { float s; float p[3]; float e; float q[2]; bool flag; };

int paf::PhWidget::ShowFade(float t, bool b, int n) {
    *((u8 *) this + 0x1FE) = 1;
    if (b) {
        *((u8 *) this + 0x1FF) = 1;
    }
    UpdateCameras();
    PafFade *f = (PafFade *) ((u8 *) this + 0x90);
    f->s = *(float *) ((u8 *) this + 0x208);
    f->flag = b;
    f->e = 1.0f;
    scePaf_DDA68BE8(this, 0x1000003, t, 0.0f, n, (void *) func_00054D58, f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget8ShowFadeEfbi);
#endif

#if FW_VERSION == 100
int paf::PhWidget::HideFade(float t, bool b, int n) {
    PafFade *f = (PafFade *) ((u8 *) this + 0x90);
    *(float *) ((u8 *) this + 0x90) = *(float *) ((u8 *) this + 0x208);
    f->flag = b;
    f->e = 0.0f;
    scePaf_DDA68BE8(this, 0x1000003, t, 0.0f, n, (void *) func_00054E40, f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget8HideFadeEfbi);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhWidget7SetAnimEiffiRK4vec4);

int paf::PhWidget::SetInterval(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000515D4(&timer, 0x100, t, 0.0f);
    return func_00043DB4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetTimeout(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000515D4(&timer, 0, t, 0.0f);
    return func_00043DB4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetStyle(int id, bool v) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, int, bool), 0x2C)(p, id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32), 0x30)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, float cxxp2) {
    s32 self = (s32) this;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), 0x34)(p);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, vec4 const& cxxp2) {
    s32 self = (s32) this;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), 0x38)(p);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, bool v) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, int, int, bool), 0x3C)(p, id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, int cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 a3 = (s32) cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, s32), 0x40)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, float cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    float a3 = (float) cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, float), 0x44)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, vec4 const& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    void * a3 = (void *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, void *), 0x48)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, bool& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    bool * a2 = (bool *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, bool *), 0x4C)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 * a2 = (s32 *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32 *), 0x50)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, float& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    float * a2 = (float *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, float *), 0x54)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, vec4& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    void * a2 = (void *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, void *), 0x58)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, bool& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    bool * a3 = (bool *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, bool *), 0x5C)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, int& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 * a3 = (s32 *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, s32 *), 0x60)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, float& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    float * a3 = (float *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, float *), 0x64)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, vec4& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    void * a3 = (void *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, void *), 0x68)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetTexture(paf::SurfaceRCPtr<paf::Surface> const &tex, int id) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, paf::SurfaceRCPtr<paf::Surface> const &, int), 0x70)(p, tex, id);
        func_00052F88(this);
    }
    return r;
}

int paf::PhWidget::GetTexture(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
    Class_000D8898 *arg0 = (Class_000D8898 *) this;
    s32 var_v0;
    struct Unk_vt_scePaf_4EA868E6_temp_v1 **temp_v1;

    var_v0 = -1;
    temp_v1 = arg0->unk1E8;
    if (temp_v1 != NULL) {
        var_v0 = (*temp_v1)->unk74(temp_v1);
    }
    return var_v0;
}

#if FW_VERSION == 100
extern "C" s32 scePaf_DB230BE1(void *w) {
    s32 r = 0;
    void *o = *(void **) ((u8 *) w + 0x1E8);
    if (__builtin_expect(o != 0, 0)) {
        r = M2C_FIELD(*(void **) o, s32 (**)(void *), 0x78)(o);
        func_00052F88(w);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", scePaf_DB230BE1);
#endif

s32 scePaf_C2E4423A(Class_000D8898 *arg0) {
    s32 var_v0;
    struct Unk_vt_scePaf_C2E4423A_temp_v1 **temp_v1;

    var_v0 = -1;
    temp_v1 = arg0->unk1E8;
    if (temp_v1 != NULL) {
        var_v0 = (*temp_v1)->unk7C(temp_v1);
    }
    return var_v0;
}

void paf::PhWidget::UpdateCameras() {
    struct Unk_scePaf_86B41BA3_0 *arg0 = (struct Unk_scePaf_86B41BA3_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1D0;
    if (temp_v0 == 0) {

    } else {
        func_000671E0(temp_v0);
    }
}

#if FW_VERSION == 100
struct VecIter_5597C {
    void **p;
    VecIter_5597C() {}
    VecIter_5597C(void **p_) : p(p_) {}
    VecIter_5597C(const VecIter_5597C &o) : p(o.p) {}
    ~VecIter_5597C() {}
    s32 operator-(const VecIter_5597C &o) const { return p - o.p; }
};

struct Vec_5597C {
    void **data;
    s32 size;
    s32 cap;
    VecIter_5597C begin() { return VecIter_5597C(data); }
};

extern "C" VecIter_5597C func_0005597C(Vec_5597C *self, VecIter_5597C pos, void *const &val) {
    s32 idx;
    if (self->size == 0) {
        idx = 0;
    } else {
        VecIter_5597C b = self->begin();
        VecIter_5597C tmp;
        idx = pos - b;
    }
    if (self->cap < self->size + 1) {
        func_00040A80((s32) self, self->cap + 10);
    }
    if (self->size > 0) {
        void **p = self->data + self->size;
        if (p != 0) *p = self->data[self->size - 1];
        for (s32 i = self->size - 1; i > idx; i--) self->data[i] = self->data[i - 1];
        self->data[idx] = val;
    } else {
        void **p = self->data;
        if (p != 0) *p = val;
    }
    self->size++;
    return VecIter_5597C(self->data + idx);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005597C);
#endif

s32 func_00055A8C(Class_000D8898 *arg0) {
    return arg0->unk1D4;
}

extern const u32 D_000D7FF4[3] = {0x3F800000, 0, 0};
vec4 clamp4(const vec4 &, float, float);
extern "C" void func_00055A94(char *self, const vec4 *v);

extern "C" void func_00055A94(char *self, const vec4 *v) {
    *(vec4 *)(self + 0x210) = clamp4(*v, 0.0f, (*(const float*)D_000D7FF4));
}

s32 func_00055AE8(Class_000D8898 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

void func_00055AF4(struct Unk_func_00055AF4_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
}

void func_00055B10(struct Unk_func_00055B10_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
    operator delete((void *) (arg0));
}

void func_00055B44(struct Unk_func_00055B44_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}


void func_00055B4C(void *arg0, int arg1, bool arg2) {
    ((paf::PhSRender *)((char *) arg0 + 8))->SetStyle(arg1, (bool)(arg2));
}

void func_00055B6C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}


void func_00055B88(void *arg0, int arg1, float arg2) {
    ((paf::PhSRender *)((char *) arg0 + 8))->SetStyle(arg1, (float)(arg2));
}


void func_00055BA4(void *arg0, int arg1, void *arg2) {
    ((paf::PhSRender *)((char *) arg0 + 8))->SetStyle(arg1, *(vec4 const *)(arg2));
}

extern "C" int func_00055BC0(int *self, int a, int b, unsigned char c);

extern "C" int func_00055BC0(int *self, int a, int b, unsigned char c) {
    if (a != 0) return -1;
    return ((int (*)(int *, int, int))((int *)self[0])[3])(self, b, c);
}

struct V_00055C04 { void **vt; };
extern "C" s32 func_00055C04(V_00055C04 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055C04(V_00055C04 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055C04 *, s32, s32)) self->vt[4])(self, b, c);
}

extern "C" s32 func_00055C44(char **o, s32 a, s32 b);

extern "C" s32 func_00055C44(char **o, s32 a, s32 b) {
    register s32 r __asm__("$6") = -1; /* stand-in */
    if (__builtin_expect(a == 0, 1)) r = ((s32 (*)(void *, s32, s32))*(void **)(*o + 0x14))(o, b, -1);
    return r;
}

struct V_00055C80 { void **vt; };
extern "C" s32 func_00055C80(V_00055C80 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055C80(V_00055C80 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055C80 *, s32, s32)) self->vt[6])(self, b, c);
}

struct V_00055CC0 { void **vt; };
extern "C" void func_00055CC0(V_00055CC0 *self, s32 a, u8 b);
extern "C" void func_00055CC0(V_00055CC0 *self, s32 a, u8 b) { ((void (*)(V_00055CC0 *, s32, s32)) self->vt[0xC / 4])(self, a, b); }

void func_00055CE4(struct Unk_vt_func_00055CE4_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_00055D08(struct Unk_vt_func_00055D08_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_00055D2C(struct Unk_vt_func_00055D2C_arg0 **arg0) {
    (*arg0)->unk18();
}

struct V_00055D50 { void **vt; };
extern "C" void func_00055D50(V_00055D50 *self, s32 a, s32 b, u8 c);
extern "C" void func_00055D50(V_00055D50 *self, s32 a, s32 b, u8 c) { ((void (*)(V_00055D50 *, s32, s32, s32)) self->vt[0x1C / 4])(self, a, b, c); }

void func_00055D74(struct Unk_vt_func_00055D74_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_00055D98(struct Unk_vt_func_00055D98_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_00055DBC(struct Unk_vt_func_00055DBC_arg0 **arg0) {
    (*arg0)->unk28();
}


void func_00055DE0(void *arg0, int arg1, void *arg2) {
    ((paf::PhSRender const *)((char *) arg0 + 8))->GetStyle(arg1, *(bool *)(arg2));
}

void func_00055DFC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}


void func_00055E18(void *arg0, int arg1, void *arg2) {
    ((paf::PhSRender const *)((char *) arg0 + 8))->GetStyle(arg1, *(float *)(arg2));
}

struct V_00055E34;
extern "C" int func_00055E34(char *o, int a, V_00055E34 *v);
extern "C" int func_00055E34(char *o, int a, V_00055E34 *v) { return ((paf::PhSRender const *)(o + 8))->GetStyle(a, *(vec4 *)(v)); }

struct V_00055E50 { void **vt; };
extern "C" s32 func_00055E50(V_00055E50 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055E50(V_00055E50 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055E50 *, s32, s32)) self->vt[19])(self, b, c);
}

struct V_00055E90 { void **vt; };
extern "C" s32 func_00055E90(V_00055E90 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055E90(V_00055E90 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055E90 *, s32, s32)) self->vt[20])(self, b, c);
}

struct V_00055ED0 { void **vt; };
extern "C" s32 func_00055ED0(V_00055ED0 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055ED0(V_00055ED0 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055ED0 *, s32, s32)) self->vt[21])(self, b, c);
}

struct V_00055F10 { void **vt; };
extern "C" s32 func_00055F10(V_00055F10 *self, s32 a, s32 b, s32 c);

extern "C" s32 func_00055F10(V_00055F10 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055F10 *, s32, s32)) self->vt[22])(self, b, c);
}

void func_00055F50(void) {
}

s32 func_00055F58(void) {
    return -1;
}

s32 func_00055F60(void) {
    return -1;
}

s32 func_00055F68(void) {
    return -1;
}

s32 func_00055F70(void) {
    return -1;
}

s32 func_00055F78(void) {
    return 0;
}

s32 func_00055F80(void) {
    return 0;
}

s32 func_00055F88(void) {
    return 1;
}

void func_00055F90(void) {
}

s32 paf::PhButton::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1224 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00055FC4(void) {
    return D_000E1224;
}

const char *paf::PhButton::WidgetType() {
    return (const char *) D_000E1224;
}

#if FW_VERSION == 100
extern "C" void func_00073288(void *, s32);
static inline paf::PhAppear *DefaultAppear(paf::PhAppear *a, paf::PhButton *owner) {
    if (a == 0) {
        void *p = operator new(0x28);
        func_00073288(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

paf::PhButton::PhButton(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultAppear(appear, this)) {
    *(u8 *) ((u8 *) this + 0x330) = 0;
    if (this->appear != 0) {
        (*(void (***)(paf::PhAppear *, paf::PhButton *)) this->appear)[2](this->appear, this);
    }
    flags |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhButtonC2EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006CDC0);
#endif

Class_000D8188::~Class_000D8188() {
}

#if FW_VERSION == 100
int paf::PhButton::HandleKeycodeEvent(paf::PhEvent *e) {
    ((paf::PhHandler *) this)->paf::PhHandler::HandleKeycodeEvent(e);
    if ((u16) e->type == 0x11) {
        u32 k = e->unk8;
        switch (k & 0xFF) {
        case 0x1A:
            if (((k >> 8) & 0x80) == 0) {
                ((paf::PhHandler *) this)->DoCallBack(0x80003, e);
            }
            ((paf::PhHandler *) this)->DoCallBack(0x80001, e);
            break;
        case 0x1B:
            if (((k >> 8) & 0x80) == 0) {
                ((paf::PhHandler *) this)->DoCallBack(0x80004, e);
            }
            break;
        case 0x1C:
            ((paf::PhHandler *) this)->DoCallBack(0x80002, e);
            break;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhButton18HandleKeycodeEventEPNS_7PhEventE);
#endif

s32 paf::PhButton::HandleFocusSwitchEvent(paf::PhEvent *e) {
    u8 dir = *((u8 *) e + 8);

    if (dir != 0) {
        if (dir < 3) {
            goto one;
        }
        if (dir < 5) {
            *((u8 *) this + 0x330) = 2;
        }
    }
    goto done;
one:
    *((u8 *) this + 0x330) = 1;
done:
    ((paf::PhWidget *) this)->paf::PhWidget::HandleFocusSwitchEvent(e);
    *((u8 *) this + 0x330) = 0;
    return 0;
}

int paf::PhButton::HandleFocusOutEvent(paf::PhEvent *e) {
    s8 state = *(s8 *) ((u8 *) this + 0x330);

    if (state == 1) {
        ((paf::PhHandler *) this)->DoCallBack(0x80005, e);
    } else if (state == 2) {
        ((paf::PhHandler *) this)->DoCallBack(0x80006, e);
    }
    ((paf::PhWidget *) this)->SetStyle(2, 0xD, false);
    ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
    return ((paf::PhHandler *) this)->paf::PhHandler::HandleFocusOutEvent(e);
}

struct V_000564BC { char pad[0x80]; void (*fn)(V_000564BC **, int, int, float); };
extern "C" void func_000564BC(V_000564BC **o, char *b);
extern "C" const float D_000D8174;

#if FW_VERSION == 100
int paf::PhButton::SetFocus(paf::PhEvent *e, bool force) {
    paf::SurfaceRCPtr<paf::Surface> tex(0);
    M2C_FIELD(*(void **) this, int (**)(void *, paf::SurfaceRCPtr<paf::Surface> *, int), 0xAC)(this, &tex, 2);
    if (tex.ptr != 0) {
        ((paf::PhWidget *) this)->SetStyle(2, 0xD, true);
        float a = D_000D8174;
        float z = 0.0f;
        scePaf_DDA68BE8(this, 0x1000009, a, z, 0x400, (void *) func_000564BC, 0);
    }
    return ((paf::PhWidget *) this)->paf::PhWidget::SetFocus(e, force);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);
#endif

extern "C" void func_000564BC(V_000564BC **o, char *b) { (*o)->fn(o, 2, 0x14, *(float *)(b + 0x10)); }

s32 func_000564E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1228 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00056514(void) {
    return D_000E1228;
}

s32 func_00056520(void) {
    return D_000E1228;
}

#if FW_VERSION == 100
struct Vec4_5652C {
    float x, y, z, w;
    Vec4_5652C(float a = 0.0f) { x = a; y = a; z = a; w = a; }
};
struct Sub_A7CC_S {
    s32 f0;
    Sub_A7CC_S(s32 a = 0);
};
class PhScreen_5652C {
public:
    virtual ~PhScreen_5652C();
    u8 pad[0xC];
    Vec4_5652C vec;
    bool f20;
    s32 f24, f28, f2C, f30;
    Sub_A7CC_S f34;
    s32 f38;
    PhScreen_5652C();
};
PhScreen_5652C::PhScreen_5652C()
    : vec(0.0f), f20(true), f24(0), f28(0), f2C(480), f30(272), f34(0), f38(2) {
    func_0000AC60((s32) &f34, *(s32 *) func_00056FA8());
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005652C);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000565C0);
#endif

extern int D_000D82C0;
extern "C" void func_00056654(int *r);

extern "C" void func_00056654(int *r) {
    r[0] = (int)&D_000D82C0;
    int *x = (int *)r[0x34 / 4];
    if (x) {
        int c = x[1] - 1;
        x[1] = c;
        if (c <= 0) ((void (*)(int *))((int *)x[0])[1])(x);
    }
}

extern int D_000D82C0;
extern "C" void func_000566A8(int *r);

extern "C" void func_000566A8(int *r) {
    r[0] = (int)&D_000D82C0;
    int *x = (int *)r[0x34 / 4];
    if (x) {
        int c = x[1] - 1;
        x[1] = c;
        if (c <= 0) ((void (*)(int *))((int *)x[0])[1])(x);
    }
}

extern M2C_UNK D_000D82C0;

extern "C" void func_0006D418(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000D82C0;
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1;
        M2C_FIELD(temp_v1, s32 *, 4) = temp_v0;
        if (temp_v0 <= 0) {
            register void **vt __asm__("$2") = *(void ***) temp_v1; /* stand-in */
            ((void (*)(void *)) vt[1])(temp_v1);
        }
    }
    _ZdlPv(arg0);
}

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8000);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D80D8);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8168);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8174);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8188);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8258);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8264);

#if FW_VERSION == 100
extern "C" s32 func_0003EC3C(void *);
extern "C" void func_0008ED1C(void *);
extern "C" void func_000F6ED4(s32, s32, s32, s32);
extern "C" void sceGuOffset(s32, s32);
extern "C" void sceGuViewport(s32, s32, s32, s32);
extern "C" void sceGuDepthRange(s32, s32);
extern "C" void sceGuClearDepth(s32);
extern "C" void sceGuClearStencil(s32);
extern "C" void sceGuClearColor(u32);
extern "C" void sceGuClear(s32);
struct Surf_56764 { void **vt; };
struct Obj_56764 {
    u8 pad0[0x10];
    float r, g, b, a;
    s32 pad20;
    s32 x, y, w, h;
    Surf_56764 *surf;
    u32 flags38;
};
extern "C" s32 func_00056764(Obj_56764 *self) {
    if (self->surf == 0) return 0;
    if (func_0003EC3C(&self->surf) != 0) {
        func_0008ED1C(self->surf);
        ((void (*)(Surf_56764 *))self->surf->vt[2])(self->surf);
        sceGuOffset(self->x + 0x710, self->y + 0x778);
        sceGuViewport(0x800, 0x800, self->w, self->h);
        sceGuDepthRange(0xC350, 0x2710);
        func_000F6ED4(self->x, self->y, self->w, self->h);
        ((void (*)(s32))sceGuEnable)(2);
    }
    sceGuClearDepth(0);
    sceGuClearStencil(0);
    u32 col = (s32)(self->r * 255.0f);
    col |= ((s32)(self->g * 255.0f) << 8);
    col |= ((s32)(self->b * 255.0f) << 16);
    col |= ((s32)(self->a * 255.0f) << 24);
    sceGuClearColor(col);
    if (self->flags38 & 4) {
        sceGuClear(7);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056764);
#endif

#if FW_VERSION == 100
struct Mat4_Cam {
    vec4 r0, r1, r2, r3;
    Mat4_Cam()
        : r0(1.0f, 0.0f, 0.0f, 0.0f),
          r1(0.0f, 1.0f, 0.0f, 0.0f),
          r2(0.0f, 0.0f, 1.0f, 0.0f),
          r3(0.0f, 0.0f, 0.0f, 1.0f) {}
};
struct PhScene_Cam { void AddCamera(void *); };
struct PhScreen_Cam { u8 raw[0x40]; PhScreen_Cam(); };
struct Alloc1_Cam { Alloc1_Cam() {} ~Alloc1_Cam() {} };
struct Alloc2_Cam { Alloc2_Cam() {} ~Alloc2_Cam() {} };
struct Vec1_Cam { u8 raw[0xC]; Vec1_Cam(const Alloc1_Cam &a = Alloc1_Cam()); };
struct Vec2_Cam { u8 raw[0x10]; Vec2_Cam(const Alloc2_Cam &a = Alloc2_Cam()); };
extern char D_000D8264[];

struct PhCamera_Ctor : public paf::PhWidget {
    float f330, f334, f338;
    s32 f33C;
    float f340, f344;
    s32 f348, f34C;
    Mat4_Cam m350;
    Mat4_Cam m390;
    u8 pad3D0[0x40];
    s32 f410, f414;
    u8 pad418[8];
    PhScreen_Cam f420;
    Vec1_Cam f460;
    s32 f46C;
    Vec2_Cam f470;
    bool f480;
    virtual ~PhCamera_Ctor();
    PhCamera_Ctor(paf::PhWidget *parent);
};
PhCamera_Ctor::PhCamera_Ctor(paf::PhWidget *parent)
    : paf::PhWidget(parent, 0),
      f330(480.0f), f334(272.0f), f338(500.0f),
      f340(10.0f), f344(1000000.0f),
      f410(1), f414(7),
      f46C(0)
{
    PhScene_Cam *s = *(PhScene_Cam **)((char *)this + 0x1D0);
    f480 = true;
    *(u32 *)((char *)this + 0x14) = 0;
    s->AddCamera(this);
    func_00056EE8((s32)this);
    f348 = 10;
    f34C = 0;
    func_00002464((s32)((char *)this + 4), (s32)D_000D8264);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006D5D4);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056A48);
#endif

#if FW_VERSION == 100
void func_00056BD8(char *self) {
    void *a = *(void **)(self + 0x1D0);
    *(void **)self = &D_000D82D0;
    func_00067120(a, self);
    func_000573D8(self + 0x470);
    func_00057360(self + 0x460);
    ((void(*)(void *))func_000566A8)(self + 0x420);
    _ZN3paf8PhWidgetD2Ev((s32)self);
}

void func_00056C30(char *self) {
    void *a = *(void **)(self + 0x1D0);
    *(void **)self = &D_000D82D0;
    func_00067120(a, self);
    func_000573D8(self + 0x470);
    func_00057360(self + 0x460);
    ((void(*)(void *))func_000566A8)(self + 0x420);
    _ZN3paf8PhWidgetD2Ev((s32)self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056BD8);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056C30);
#endif

extern "C" void m5_56C88(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_00056C88(char *t);

extern "C" void func_00056C88(char *t) {
    void *o = *(void **)(t + 0x1D0);
    *(void **)t = &D_000D82D0;
    func_00067120(o, t);
    func_000573D8(t + 0x470);
    func_00057360(t + 0x460);
    ((void(*)(void *))func_000566A8)(t + 0x420);
    m5_56C88(t);
    _ZdlPv(t);
}

void paf::PhCamera::SetVirtualScreen(float cxxp1, float cxxp2, float cxxp3) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    float fparg1 = (float) cxxp2;
    float fparg2 = (float) cxxp3;
    M2C_FIELD(arg0, float *, 0x330) = fparg0;
    M2C_FIELD(arg0, float *, 0x334) = fparg1;
    if (fparg2 > 0.0f) {
        M2C_FIELD(arg0, float *, 0x338) = fparg2;
    }
    func_00056EE8((s32) arg0);
}

void func_00056D1C(void *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = M2C_FIELD(arg0, float *, 0x330);
    *arg2 = M2C_FIELD(arg0, float *, 0x334);
    *arg3 = M2C_FIELD(arg0, float *, 0x338);
}

#if FW_VERSION == 100
extern "C" void sceGuDepthFunc(s32);
extern "C" void sceGuDisable(s32);
extern "C" void sceGumLoadMatrix(const void *);
extern "C" void func_000F7A30(void);
struct Mat4_56D38 {
    vec4 r0, r1, r2, r3;
    Mat4_56D38() {}
    Mat4_56D38(const vec4 &a, const vec4 &b, const vec4 &c, const vec4 &d) : r0(a), r1(b), r2(c), r3(d) {}
};
extern "C" Mat4_56D38 func_0008B988(const Mat4_56D38 &);
static inline vec4 neg_vec4_56D38(const vec4 &v) {
    vec4 r;
    func_0008A400(&r, (void *)&v);
    return r;
}
struct Obj_56D38 {
    u8 pad0[0x2A0];
    vec4 v2A0, v2B0, v2C0, v2D0;
    u8 pad2E0[0x70];
    Mat4_56D38 view350;
    Mat4_56D38 invView390;
    Mat4_56D38 proj3D0;
    s32 f410;
    s32 f414;
    s32 pad418, pad41C;
    Obj_56764 render420;
    u8 pad45C[0x24];
    u8 flag480;
};
extern "C" s32 func_00056D38(Obj_56D38 *self) {
    s32 r = func_00056764(&self->render420);
    if (r != 1) return 0;
    if (self->f410 == 0) {
        sceGuDepthFunc(7);
        ((void (*)(s32))sceGuEnable)(1);
        self->flag480 = r;
    } else {
        sceGuDisable(1);
    }
    if (self->f414 == 0) return 0;
    func_000F865C(0);
    sceGumLoadMatrix(&self->proj3D0);
    self->view350 = Mat4_56D38(neg_vec4_56D38(self->v2A0), self->v2B0, neg_vec4_56D38(self->v2C0), self->v2D0);
    self->invView390 = func_0008B988(self->view350);
    func_000F865C(1);
    sceGumLoadMatrix(&self->invView390);
    func_000F865C(2);
    func_000F7A30();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056D38);
#endif

#if FW_VERSION == 100
struct Mat4_56EE8 { float m[16]; };
struct Cam_56EE8 {
    u8 pad00[0x330];
    float f330;
    float f334;
    float f338;
    float f33C;
    float f340;
    float f344;
    s32 i348;
    u8 pad34C[0x84];
    Mat4_56EE8 mat3D0;
};
extern "C" Mat4_56EE8 func_0008C880(float, float, float, float);
extern "C" float func_000EFAF4(float);
extern const float D_000D82AC;
extern "C" void func_00056EE8(s32 self_i) {
    Cam_56EE8 *self = (Cam_56EE8 *)self_i;
    float h = self->f334;
    float f = (h * 0.5f) / self->f338;
    self->f33C = f;
    self->mat3D0 = func_0008C880(f, self->f330 / h, self->f340, self->f344);
    float a = -func_000EFAF4((self->f330 * 128.0f) / ((self->f33C * 128.0f) + (self->f33C * 128.0f)));
    float b = func_000EFAF4(2.0f);
    self->i348 = (s32)((a / b) * D_000D82AC);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056EE8);
#endif

struct Ndq_00057484 { Ndq_00057484 *prev; Ndq_00057484 *next; };
struct Lsq_00057484 { Ndq_00057484 *head; int n; };
extern "C" char **func_00057418(char **self);
extern "C" void func_00057484(Lsq_00057484 *l, void *x);

#if FW_VERSION == 100
extern "C" void func_000570B0(char *, int, char *);
extern "C" void func_000571F4(char *);

extern "C" void func_00056FC8(char *self) {
    if (*(u8 *) (self + 0x480) != 0) {
        char *head;
        struct { char *p; int pad[3]; } it;
        func_00057418((char **) (self + 0x460));
        func_00057484((Lsq_00057484 *) (self + 0x460), self + 0x470);
        head = *(char **) (self + 0x460);
        it.p = *(char **) (head + 4);
        *(char **) (self + 0x46C) = it.p;
        func_000570B0(self, *(int *) (self + 0x1D0), *(char **) (head + 4) + 8);
        *(u8 *) (self + 0x480) = 0;
    }
    func_000571F4(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00056FC8);
#endif

struct x57048T { float a, b, c, d; };
struct x57048U { char *p; float f; };
extern "C" void x57048b(void *, x57048U *) __asm__("func_00057510");
extern "C" void func_00057048(char *a, char *b, void *c);

extern "C" void func_00057048(char *a, char *b, void *c) {
    x57048T t;
    x57048U u;
    ((void(*)(x57048T *,char *,char *))func_0008B328)(&t, a + 0x390, b + 0x2D0);
    *(float *)(b + 0x1F8) = t.c;
    u.p = b;
    u.f = t.c + *(float *)(b + 0x1F4);
    x57048b(c, &u);
}

#if FW_VERSION == 100
struct Node_570B0 {
    Node_570B0 *prev;
    Node_570B0 *next;
    u8 val[4];
};
struct Iter_570B0 {
    Node_570B0 *node;
    Iter_570B0(Node_570B0 *n) : node(n) {}
    Iter_570B0(Iter_570B0 const &o) : node(o.node) {}
};
struct Obj_570B0 {
    u8 pad0[0x460];
    Node_570B0 *list_head;
    s32 list_cnt;
    s32 pad468;
    Node_570B0 *unk46C;
    u8 unk470[4];
};

struct Lsq_0005758C;
struct It_7618;
struct Ls_7618;
extern "C" void func_0005758C(Lsq_0005758C *l, void *x);
extern "C" It_7618 *func_00057618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x);

extern "C" void func_000570B0(char *self_v, s32 w_v, char *q) {
    Obj_570B0 *self = (Obj_570B0 *) self_v;
    paf::PhWidget *w = (paf::PhWidget *) w_v;
    s32 t = *(s32 *) ((u8 *) w + 0x1F0);
    if (t != 0) {
        if (t == 3) {
            func_0005758C((Lsq_0005758C *) &self->list_head, self->unk470);
            q = (char *) self->list_head->prev->val;
        } else if (t == 4) {
            Iter_570B0 it = ((Iter_570B0 (*)(void *, Iter_570B0 const &, void *)) func_00057618)(&self->list_head, Iter_570B0(self->unk46C), self->unk470);
            q = (char *) it.node->val;
        }
    }
    if (*((u8 *) w + 0x1FE) != 0 && *((u8 *) w + 0x1FD) != 0) {
        func_00057048((char *) self, (char *) w, q);
    }
    if (*((u8 *) w + 0x1FF) != 0) {
        s32 n = *(s32 *) ((u8 *) w + 0x1DC);
        if (n == 0) goto out;
        for (s32 i = 0; i < n; i++) {
            func_000570B0((char *) self, (s32) w->GetChild(i), q);
        }
    }
    if (*((u8 *) w + 0x1FE) != 0 && *((u8 *) w + 0x1FD) == 0) {
        func_00057048((char *) self, (char *) w, q);
    }
out:;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000570B0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000571F4);

struct N_00057324 { N_00057324 *a; N_00057324 *b; };
struct H_00057324 { N_00057324 *a; N_00057324 *b; };
extern "C" void func_00057324(H_00057324 *t);

extern "C" void func_00057324(H_00057324 *t) {
    t->b = 0;
    t->a = (N_00057324 *) sce_paf_private_malloc2(0x18);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void x57360c(char **self) __asm__("func_00057360");

extern "C" void x57360c(char **self) {
    char *head = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        func_000573D8(n + 8);
        sce_paf_private_free2(n);
        head = self[0];
        n = next;
    }
    sce_paf_private_free2(head);
}

void func_000573C8(struct Unk_func_000573C8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_000573D8 { void *p; s32 n; };
extern "C" void func_000573D8_s92(S_000573D8 *t) __asm__("func_000573D8");

extern "C" void func_000573D8_s92(S_000573D8 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

extern "C" char **func_00057418(char **self) {
    register char *head __asm__("$2") = self[0]; /* stand-in */
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        func_000573D8(n + 8);
        sce_paf_private_free2(n);
        head = self[0];
        n = next;
    }
    __asm__("" : "+r"(head)); /* stand-in */
    *(char **)(head + 4) = head;
    self[1] = 0;
    __asm__ volatile("" ::: "memory"); /* stand-in */
    register char **r __asm__("$2") = (char **)self[0]; /* stand-in */
    *r = (char *)r;
    return r;
}

extern "C" void func_00057484(Lsq_00057484 *l, void *x) {
    Ndq_00057484 *n = (Ndq_00057484 *)sce_paf_private_malloc2(0x18);
    void *p = (char *)n + 8;
    if (p) func_00057818(p, x);
    n->prev = l->head;
    l->n = l->n + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

struct E_7510 { float a[2]; };
struct V_7510 { E_7510 *d; int n; int cap; };
extern "C" void func_000578B0(V_7510 *, int);

extern "C" void func_00057510(V_7510 *v, E_7510 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000578B0(v, v->cap + 10);
    E_7510 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct Ndq_0005758C { Ndq_0005758C *prev; Ndq_0005758C *next; };
struct Lsq_0005758C { Ndq_0005758C *head; int n; };
extern "C" void func_0005758C(Lsq_0005758C *l, void *x);

extern "C" void func_0005758C(Lsq_0005758C *l, void *x) {
    Ndq_0005758C *n = (Ndq_0005758C *)sce_paf_private_malloc2(0x18);
    void *p = (char *)n + 8;
    if (p) func_00057818(p, x);
    n->prev = l->head->prev;
    l->n = l->n + 1;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}

struct Nd_7618 { Nd_7618 *prev; Nd_7618 *next; char v[12]; };
struct It_7618 { Nd_7618 *n; };
struct Ls_7618 { Nd_7618 *head; int cnt; };
extern "C" It_7618 *func_00057618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x);

extern "C" It_7618 *func_00057618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x) {
    Nd_7618 *at = pos->n;
    Nd_7618 *n = (Nd_7618 *)sce_paf_private_malloc2(0x18);
    void *p = n->v;
    if (p) func_00057818(p, x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000576B4);

#if FW_VERSION == 100
struct PushArr_57818 { s32 *data; s32 count; s32 capacity; };
struct Elem_57818 { float a[2]; };

extern "C" void func_00057818(void *dst, void *src) {
    typedef Elem_57818 T;
    PushArr_57818 *d = (PushArr_57818 *) dst;
    const PushArr_57818 *o = (const PushArr_57818 *) src;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00057818);
#endif

#if FW_VERSION == 100
extern "C" void func_000578B0(V_7510 *a, int n) {
    typedef E_7510 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000578B0);
#endif

s32 func_00057978(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E122C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000579A4(void) {
    return D_000E122C;
}

s32 paf::PhClock::WidgetType() {
    return D_000E122C;
}

#if FW_VERSION == 100
struct VAlloc_6E704 { ~VAlloc_6E704() {} };
struct VStr_6E704 {
    void *buf;
    s32 len;
    s32 cap;
    inline VStr_6E704(const VAlloc_6E704 &a = VAlloc_6E704()) : buf(&D_000E6034), len(0) {}
};
struct SRender_6E704 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline SRender_6E704() {
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
        vt = &D_000D1930;
    }
};
struct Clock_6E704 {
    void *vt;
    u8 pad4[0x10];
    u32 f14;
    u8 pad18[0x318];
    s32 f330;
    s32 f334;
    s32 arr[7];
    s32 f354;
    s32 f358;
    s32 f35C;
    s32 f360;
    VStr_6E704 f364;
    VStr_6E704 f370;
    u8 pad37C[8];
    SRender_6E704 sr;
    u8 pad398[0x30];
    s32 f3C8;
};
extern "C" extern char D_00105268[];
extern "C" void func_0006E704(Clock_6E704 *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00105268;
    self->f330 = 0;
    self->f334 = 0;
    self->f354 = -1;
    self->f358 = -1;
    self->f35C = 1;
    self->f360 = 1;
    new (&self->f364) VStr_6E704();
    new (&self->f370) VStr_6E704();
    new (&self->sr) SRender_6E704();
    self->f14 |= 0x590;
    self->f3C8 = 0;
    for (s32 i = 0; i < 7; i++) {
        self->arr[i] = i;
    }
}

extern "C" void _ZN3paf7PhClockC1EPNS_8PhWidgetE(Clock_6E704 *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00105268;
    self->f330 = 0;
    self->f334 = 0;
    self->f354 = -1;
    self->f358 = -1;
    self->f35C = 1;
    self->f360 = 1;
    new (&self->f364) VStr_6E704();
    new (&self->f370) VStr_6E704();
    new (&self->sr) SRender_6E704();
    self->f14 |= 0x590;
    self->f3C8 = 0;
    for (s32 i = 0; i < 7; i++) {
        self->arr[i] = i;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006E704);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf7PhClockC1EPNS_8PhWidgetE);
#endif

#if FW_VERSION == 100
extern char D_00105268[];
extern "C" void func_0006E884(char *self) {
    *(char **) self = D_00105268;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **) (self + 0x3C0));
    func_00049968(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_000D1930;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000A8F8)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006E884);
#endif

#if FW_VERSION == 100
extern char D_00105268[];
extern "C" void func_0006E92C(char *self) {
    *(char **) self = D_00105268;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **) (self + 0x3C0));
    func_00049968(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_000D1930;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000A8F8)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006E92C);
#endif

#if FW_VERSION == 100
extern char D_00105268[];
extern "C" void func_0006E9D4(char *self) {
    *(char **) self = D_00105268;
    void **p = (void **) (self + 0x398);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **) (self + 0x3C0));
    func_00049968(*(void **) (self + 0x3C4));
    *(char **) (self + 0x384) = (char *) &D_000D1930;
    if (self != (char *) -0x364) {
        char *e = self + 0x37C;
        char *b = self + 0x364;
        for (;;) {
            if (b == e)
                break;
            e -= 0xC;
            ((void (*)(void *)) func_0000A8F8)(e);
        }
    }
    _ZN3paf8PhWidgetD2Ev((s32) self);
    ::operator delete((void *) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006E9D4);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D82AC);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D82C0);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D82D0);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_001051B8);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", scePaf_16033F84);

#if FW_VERSION == 100
struct W6F4B8 { void **vt; };
struct Obj6F4B8 {
    u8 pad0[0x330]; s32 f330;
    u8 pad1[0x2C]; s32 f360;
    u8 f364[0xC];
    u8 f370[0x84];
    W6F4B8 *f3F4;
};
extern "C" s32 func_0006F4B8(Obj6F4B8 *a0, void *a1, s32 a2);
extern "C" s32 func_0006F4B8(Obj6F4B8 *a0, void *a1, s32 a2) {
    if (a0->f330 == 0) return -1;
    switch (a2) {
    case 0x10:
        ((void (*)(void *, void *))func_000481B0)(a0->f370, a1);
        ((void (*)(W6F4B8 *, void *, s32))a0->f3F4->vt[0xB0 / 4])(a0->f3F4, a0->f370, 0x10009);
        break;
    case 0x11:
        ((void (*)(void *, void *))func_000481B0)(a0->f364, a1);
        ((void (*)(W6F4B8 *, void *, s32))a0->f3F4->vt[0xB0 / 4])(a0->f3F4, a0->f364, 0x9);
        break;
    default:
        return 0;
    }
    a0->f360 = 1;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F4B8);
#endif

#if FW_VERSION == 100
typedef s32 (*PhXmVf)(void *, s32, s32);

extern "C" s32 func_0006F568(u8 *self, s32 a, s32 b) {
    s32 r = -1;
    void *o;

    if (__builtin_expect(*(s32 *) (self + 0x330) != 0, 1)) {
        ((void (*)(u8 *, s32)) func_000481B0)(self + 0x364, b);
        ((void (*)(u8 *, s32)) func_000481B0)(self + 0x370, a);
        o = *(void **) (self + 0x3F4);
        (*(PhXmVf **) o)[0xB0 / 4](o, (s32) (self + 0x364), 9);
        o = *(void **) (self + 0x3F4);
        (*(PhXmVf **) o)[0xB0 / 4](o, (s32) (self + 0x370), 0x10009);
        r = 1;
        *(s32 *) (self + 0x360) = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F568);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006F864(void *);

struct PhClockLayout_6F614 {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x35C - 0x334];
    s32 unk35C;
    u8 pad360[0x37C - 0x360];
    paf::PhClock::datetime_t dt;
};

s32 paf::PhClock::SetTime(const paf::PhClock::datetime_t &dt) {
    PhClockLayout_6F614 *self = (PhClockLayout_6F614 *)this;
    s32 ret = -1;
    if (self->unk330 != 0 && self->unk35C == 0) {
        if (self->dt.year == dt.year && self->dt.month == dt.month && self->dt.day == dt.day &&
            self->dt.hour == dt.hour && self->dt.min == dt.min && self->dt.sec == dt.sec) {
            ret = 0;
        } else {
            self->dt = dt;
            ret = func_0006F864(this);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf7PhClock7SetTimeERKNS0_10datetime_tE);
#endif

#if FW_VERSION == 100
s32 paf::PhClock::GetTime(paf::PhClock::datetime_t &out) {
    if (*(s32 *) ((u8 *) this + 0x330) == 0) {
        return -1;
    }
    out = *(paf::PhClock::datetime_t *) ((u8 *) this + 0x37C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf7PhClock7GetTimeERNS0_10datetime_tE);
#endif

#if FW_VERSION == 100
struct Obj_6F70C {
    u8 pad0[0x330];
    s32 unk330;
    u8 pad334[0x28];
    s32 unk35C;
    u8 pad360[0x1C];
    u16 unk37C;
    u8 unk37E;
    u8 unk37F;
    u8 unk380;
    u8 unk381;
    u8 unk382;
};
extern "C" s32 func_0006F70C(Obj_6F70C *self, u32 field, s32 val) {
    if (self->unk330 == 0) return -1;
    if (self->unk35C != 0) return -1;
    switch (field) {
    case 0:
        if (self->unk37C == val) return 0;
        self->unk37C = val;
        break;
    case 1:
        if (self->unk37E == val) return 0;
        self->unk37E = val;
        break;
    case 2:
        if (self->unk37F == val) return 0;
        self->unk37F = val;
        break;
    case 3:
        if (self->unk380 == val) return 0;
        self->unk380 = val;
        break;
    case 4:
        if (self->unk381 == val) return 0;
        self->unk381 = val;
        break;
    case 5:
        if (self->unk382 == val) return 0;
        self->unk382 = val;
        break;
    default:
        return -1;
    }
    return func_0006F864(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F70C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006F7E0(u8 *arg0, s32 arg1, s32 *arg2) {
    if (*(s32 *) (arg0 + 0x330) == 0) {
        return -1;
    }
    if ((u32) arg1 >= 7) {
        return -1;
    }
    switch (arg1) {
    case 0: *arg2 = *(u16 *) (arg0 + 0x37C); break;
    case 1: *arg2 = *(u8 *) (arg0 + 0x37E); break;
    case 2: *arg2 = *(u8 *) (arg0 + 0x37F); break;
    case 3: *arg2 = *(u8 *) (arg0 + 0x380); break;
    case 4: *arg2 = *(u8 *) (arg0 + 0x381); break;
    case 5: *arg2 = *(u8 *) (arg0 + 0x382); break;
    case 6: *arg2 = *(s32 *) (*(s32 *) (arg0 + 0x3F4) + 0x344); break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F7E0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_001051FC);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_00105208);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_00105228);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_0010522C);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_00105230);

#if FW_VERSION == 100
extern "C" s32 func_0006F998(void *, s32, s32);
struct Obj_6F864 {
    u8 pad0[0x360];
    s32 dirty360;
    u8 pad364[0x18];
    u16 year37C;
    u8 month37E;
    u8 day37F;
    u8 hour380;
    u8 min381;
    u8 sec382;
};
extern "C" s32 func_0006F864(void *self_) {
    Obj_6F864 *self = (Obj_6F864 *)self_;
    s32 ret = 1;
    if (self->year37C < 2000) {
        self->year37C = 2000;
        ret = 2;
    } else if (self->year37C >= 2100) {
        self->year37C = 2000;
        ret = 2;
    }
    if (self->month37E >= 13) {
        self->month37E = 12;
        ret = 2;
    } else if (self->month37E == 0) {
        self->month37E = 1;
        ret = 2;
    }
    s32 max_day = func_0006F998(self, self->year37C, self->month37E);
    if (self->day37F > max_day) {
        self->day37F = max_day;
        ret = 2;
    }
    if (self->hour380 >= 24) { self->hour380 = 23; ret = 2; }
    if (self->min381 >= 60) { self->min381 = 59; ret = 2; }
    if (self->sec382 >= 60) { self->sec382 = 59; ret = 2; }
    self->dirty360 = 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F864);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0006F998(void *a0, s32 year, s32 month);
extern "C" s32 func_0006F998(void *a0, s32 year, s32 month) {
    s32 days = 31;
    if (month == 2) {
        if (year % 400 == 0) days = 29;
        else if (year % 100 == 0) days = 28;
        else if (year % 4 == 0) days = 29;
        else days = 28;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        days = 30;
    }
    return days;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006F998);
#endif

#if FW_VERSION == 100
struct PhClockLayout_SDF {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 order0;
    s32 order1;
    s32 order2;
    u8 pad344[0x354 - 0x344];
    s32 dateFormat;
    s32 unk358;
    s32 unk35C;
    s32 unk360;
    u8 pad364[0x3CC - 0x364];
    paf::PhWidget *sep0;
    paf::PhWidget *sep1;
    u8 pad3D4[0x3DC - 0x3D4];
    paf::PhWidget *widgets[3];
};

static inline void setPosNow_SDF(paf::PhWidget *w, const vec4 &p) {
    w->SetPos_ontimer(p, 0);
    _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000001);
}

struct W3_SDF {
    float v[3];
};
extern "C" const W3_SDF D_001051FC;

int paf::PhClock::SetDateFormat(int fmt) {
    PhClockLayout_SDF *self = (PhClockLayout_SDF *)this;
    if (self->unk330 == 0) {
        return -1;
    }
    if (self->dateFormat == fmt) {
        return -1;
    }
    W3_SDF widths = D_001051FC;
    self->dateFormat = fmt;
    switch (fmt) {
    case 0x10:
        self->order0 = 0;
        self->order1 = 1;
        self->order2 = 2;
        break;
    case 0x40:
        self->order0 = 1;
        self->order1 = 2;
        self->order2 = 0;
        break;
    case 0x20:
        self->order0 = 2;
        self->order1 = 1;
        self->order2 = 0;
        break;
    default:
        return -1;
    }
    vec4 pos;
    pos.x = (widths.v[self->order0] * 0.5f + -5.0f) * 11.0f;
    pos.y = 11.0f;
    pos.z = 0.0f;
    pos.w = 1.0f;
    setPosNow_SDF(self->widgets[self->order0], pos);

    pos.x += (widths.v[self->order0] + 0.5f) * 11.0f * 0.5f;
    setPosNow_SDF(self->sep0, pos);

    pos.x += (widths.v[self->order1] + 0.5f) * 11.0f * 0.5f;
    setPosNow_SDF(self->widgets[self->order1], pos);

    pos.x += (widths.v[self->order1] + 0.5f) * 11.0f * 0.5f;
    setPosNow_SDF(self->sep1, pos);

    pos.x += (widths.v[self->order2] + 0.5f) * 11.0f * 0.5f;
    setPosNow_SDF(self->widgets[self->order2], pos);

    self->unk360 = 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf7PhClock13SetDateFormatEi);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00051C58", scePaf_C6CF9352);

#if FW_VERSION == 100
extern "C" s32 scePaf_C6CF9352(void *, s32);
extern "C" s32 func_0006FFE8(void *c, s32 a, s32 b) {
    if (((paf::PhClock *)c)->SetDateFormat(a) < 0) {
        return -1;
    }
    if (scePaf_C6CF9352(c, b) < 0) {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0006FFE8);
#endif

s32 func_0007003C(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}

void func_00070054(void *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, (0x3C8 + LAYOUT_150_P4));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(temp_v0, 0, 0);
    } else {
        func_000706E4((s32) arg0, 1);
    }
}

#if FW_VERSION == 100
extern "C" s32 func_0007009C(char *o, bool b) {
    if (*(s32 *)(o + 0x35C) != 0) {
        func_000706E4(o, -1);
    }
    return (s32)(((paf::PhWidget *)(o))->paf::PhWidget::ReleaseFocus(b));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0007009C);
#endif

#if FW_VERSION == 100
vec4 clamp4(const vec4 &, float, float);
struct Child_700F4 {
    void **vt;
    inline void setColor(const vec4 &v) {
        ((void (*)(void *, const vec4 &))vt[0x50 / 4])(this, v);
    }
};
struct Obj_700F4 {
    u8 pad00[0x210];
    vec4 v210;
    u8 pad220[0x110];
    s32 f330;
    u8 pad334[0x98];
    Child_700F4 *a3CC[4];
    Child_700F4 *a3DC[6];
    Child_700F4 *w3F4;
};
extern "C" void func_000700F4(Obj_700F4 *self, const vec4 &v) {
    self->v210 = clamp4(v, 0.0f, 1.0f);
    if (self->f330 != 0) {
        for (int i = 0; i < 4; i++) {
            self->a3CC[i]->setColor(v);
        }
        for (int i = 0; i < 6; i++) {
            self->a3DC[i]->setColor(v);
        }
        self->w3F4->setColor(v);
    }
}
extern const u32 k_vthdr_105260[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000700F4);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_00105268);

#if FW_VERSION == 100
extern "C" s32 func_000701D8(char *self, paf::PhEvent *e) {
    u8 dir = *((u8 *) e + 8);
    s32 r;
    if (dir == 3) {
        if (*(s32 *) (self + 0x334) != 0) return 0;
    } else if (dir != 4) {
        goto call;
    }
    if (*(s32 *) (self + 0x334) != 5 && *(s32 *) (self + 0x358) == 1) return 0;
    if (*(s32 *) (self + 0x334) != 6 && *(s32 *) (self + 0x358) == 2) return 0;
call:
    r = ((paf::PhWidget *) self)->paf::PhWidget::HandleFocusSwitchEvent(e);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000701D8);
#endif

void func_00070260(s32 arg0) {
    func_0007028C(arg0);
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

#if FW_VERSION == 100
struct Obj_7028C {
    u8 pad0[0x330];
    s32 flag330;
    u8 pad334[0x24];
    s32 mode358;
    s32 f35C;
    s32 dirty360;
    u8 pad364[0x18];
    u16 year37C;
    u8 month37E;
    u8 day37F;
    u8 hour380;
    u8 min381;
    u8 sec382;
    u8 pad383[0x59];
    paf::PhSpin *spins[6];
    paf::PhSpin *ampm3F4;
};
extern "C" s32 func_0007028C(int self_) {
    Obj_7028C *self = (Obj_7028C *)self_;
    if (self->dirty360 == 0) return 0;
    if (self->flag330 == 0) return -1;
    if (self->f35C != 0) return -1;
    self->spins[0]->SetSelected(self->year37C);
    self->spins[1]->SetSelected(self->month37E);
    self->spins[2]->SetSelected(self->day37F);
    u8 h0 = self->hour380;
    s32 hour = h0;
    if (self->mode358 == 2) {
        hour = hour % 12;
        if (hour == 0) hour = 12;
        if ((u32)h0 / 12 != 0) {
            self->ampm3F4->SetSelected(0);
        } else {
            self->ampm3F4->SetSelected(1);
        }
    }
    self->spins[3]->SetSelected(hour);
    self->spins[4]->SetSelected(self->min381);
    self->spins[5]->SetSelected(self->sec382);
    self->dirty360 = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0007028C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000703AC);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000704A4);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00070508);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00070510);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00070518);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00070520);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00070560);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000705A0);

s32 func_000705E0(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x330) != 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x35C);
    }
    return var_v1;
}

#if FW_VERSION == 100
struct W_705F8 {
    void **vt;
};
struct Obj_705F8 {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 unk338[8];
    s32 unk358;
    u8 pad35C[0x80];
    W_705F8 *unk3DC[6];
    W_705F8 *unk3F4;
};

extern "C" s32 func_000705F8(s32 self_v, s32 dir) {
    Obj_705F8 *self = (Obj_705F8 *) self_v;
    if (self->unk330 == 0) return -1;
    if (dir > 0) {
        if (self->unk334 < 6) {
            if (self->unk334 == 5 && self->unk358 == 1) return self->unk334;
            self->unk334++;
            if (self->unk334 == 6) {
                ((void (*)(W_705F8 *, s32, s32)) self->unk3F4->vt[0xB8 / 4])(self->unk3F4, 0, 0);
            } else {
                W_705F8 *w = self->unk3DC[self->unk338[self->unk334]];
                ((void (*)(W_705F8 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
            }
        }
    } else {
        if (self->unk334 > 0) {
            self->unk334--;
            W_705F8 *w = self->unk3DC[self->unk338[self->unk334]];
            ((void (*)(W_705F8 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
        }
    }
    return self->unk334;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000705F8);
#endif

#if FW_VERSION == 100
struct W_706E4 {
    void **vt;
    u8 pad[0x340];
    s32 unk344;
};
struct Obj_706E4 {
    u8 pad0[0x330];
    s32 unk330;
    void *unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x1C];
    u16 unk37C;
    u8 unk37E;
    u8 unk37F;
    u8 unk380;
    u8 unk381;
    u8 unk382;
    u8 pad383[0x45];
    W_706E4 *unk3C8;
    u8 pad3CC[0x10];
    W_706E4 *unk3DC[6];
    W_706E4 *unk3F4;
};

extern "C" s32 func_000706E4(void *self_v, s32 mode) {
    Obj_706E4 *self = (Obj_706E4 *) self_v;
    if (self->unk330 == 0) return -1;
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    switch (mode) {
    case 1: {
        if (self->unk35C != 0) return -1;
        self->unk35C = 1;
        ((paf::PhHandler *) self)->DoCallBack(0x80000, &ev);
        self->unk334 = 0;
        W_706E4 *w = self->unk3DC[self->unk338[(s32) self->unk334]];
        return ((s32 (*)(W_706E4 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
    }
    case 0: {
        if (self->unk35C == 0) return -1;
        self->unk35C = 0;
        { s32 t = self->unk3DC[0]->unk344; self->unk37C = t; }
        { s32 t = self->unk3DC[1]->unk344; self->unk37E = t; }
        { s32 t = self->unk3DC[2]->unk344; self->unk37F = t; }
        { s32 t = self->unk3DC[3]->unk344; self->unk380 = t; }
        { s32 t = self->unk3DC[4]->unk344; self->unk381 = t; }
        { s32 t = self->unk3DC[5]->unk344; self->unk382 = t; }
        if (self->unk358 == 2) {
            if (self->unk380 == 12) self->unk380 = 0;
            if (self->unk3F4->unk344 == 0) self->unk380 += 12;
        }
        ((paf::PhHandler *) self)->DoCallBack(0x80001, &ev);
        break;
    }
    case -1: {
        if (self->unk35C == 0) return -1;
        self->unk35C = 0;
        ((paf::PhHandler *) self)->DoCallBack(0x80002, &ev);
        break;
    }
    default:
        return -1;
    }
    W_706E4 *w = self->unk3DC[self->unk338[(s32) self->unk334]];
    ((void (*)(W_706E4 *, s32)) w->vt[0xBC / 4])(w, 1);
    if (self->unk3C8 != 0) {
        return ((s32 (*)(W_706E4 *, s32, s32)) self->unk3C8->vt[0xB8 / 4])(self->unk3C8, 0, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000706E4);
#endif

#if FW_VERSION == 100
struct Spin_708DC {
    u8 pad[0x344];
    s32 unk344;
};
struct Obj_708DC {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x7C];
    Spin_708DC *unk3DC;
    Spin_708DC *unk3E0;
    paf::PhSpin *unk3E4;
    paf::PhSpin *unk3E8;
};

extern "C" s32 func_000708DC(s32 self_v, s32 arg1) {
    Obj_708DC *self = (Obj_708DC *) self_v;
    if (self->unk330 == 0) return -1;
    if (self->unk35C == 0) return 0;
    if ((u32) self->unk338[self->unk334] < 2) {
        s32 m = func_0006F998(self, self->unk3DC->unk344, self->unk3E0->unk344);
        self->unk3E4->SetMaxSelected(m);
    }
    if (self->unk358 == 2 && self->unk338[self->unk334] == 3) {
        if (arg1 == 0) {
            self->unk3E8->ChangeSelected(0xC, 1);
        } else if (arg1 == 0xD) {
            self->unk3E8->ChangeSelected(1, -1);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000708DC);
#endif

void func_000709CC(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 1);
}

void func_000709EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_00070A18(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

void func_00070A44(void **arg0, s32 arg1, void **arg2) {
    if (func_000705E0(arg2) != 0) {

    } else {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK), 0xBC)(arg0, 1);
        M2C_FIELD(*arg2, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(arg2, 0, 0);
    }
}

void func_00070AB4(s32 arg0, s32 arg1, s32 arg2) {
    func_000705F8(arg2, 0);
}

extern "C" void func_00070AD4(s32 a, s32 b, s32 c);
extern "C" void func_00070AD4(s32 a, s32 b, s32 c) { func_000705F8(c, 1); }

void func_00070AF4(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, -1);
}

void func_00070B14(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 0);
}

void func_00070B34(s32 arg0, void *arg1, s32 arg2) {
    func_000708DC(arg2, M2C_FIELD(arg1, s32 *, 0xC));
}

#if FW_VERSION == 100
extern "C" void func_00070B54(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void func_00070B54(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    ((paf::PhHandler *) (arg3))->paf::PhHandler::DoCallBack(0x80003, e);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00070B54);
#endif

void func_00070BAC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}

void func_00070BD8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_00070C04(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}

s32 func_00070C30(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF10 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00070C5C(void) {
    return D_0010EF10;
}

const char *paf::PhInfoList::WidgetType() {
    return (const char *) D_0010EF10;
}

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D83A0);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D83AC);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D83B0);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D83B8);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D83C0);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D83C4);

#if FW_VERSION == 100
struct Alloc_70D2C_1 { ~Alloc_70D2C_1() {} };
struct Alloc_70D2C_2 { ~Alloc_70D2C_2() {} };
struct W_70D2C {
    void *vt;
    u8 pad4[0x10];
    u32 f14;
    u8 pad18[0x318];
    u8 f330;
    u8 f331;
    u8 f332;
    u8 pad333;
    float f334;
    s32 f338;
    s32 f33C;
    s32 f340;
    s32 f344;
    s32 f348;
    s32 f34C;
    s32 f350;
    s32 f354;
    void *f358;
    s32 f35C;
    u8 f360[0x10];
    u8 f370[0x10];
};
extern "C" void func_000579BC(W_70D2C *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_000D8450;
    self->f330 = 0;
    self->f331 = 0;
    self->f332 = 0;
    self->f334 = 20.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f344 = 0;
    self->f348 = 0;
    self->f34C = 0;
    self->f350 = 0;
    self->f354 = 0;
    void *w = operator new(0x330);
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE)(w, (paf::PhWidget *) self, 0);
    self->f358 = w;
    self->f35C = 0;
    Alloc_70D2C_1 a1;
    ((void (*)(void *, void *)) func_0005A974)(self->f360, &a1);
    Alloc_70D2C_2 a2;
    ((void (*)(void *, void *)) func_00073494)(self->f370, &a2);
    self->f14 |= 0x590;
}

extern "C" void func_00070D2C(W_70D2C *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_000D8450;
    self->f330 = 0;
    self->f331 = 0;
    self->f332 = 0;
    self->f334 = 20.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f344 = 0;
    self->f348 = 0;
    self->f34C = 0;
    self->f350 = 0;
    self->f354 = 0;
    void *w = operator new(0x330);
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE)(w, (paf::PhWidget *) self, 0);
    self->f358 = w;
    self->f35C = 0;
    Alloc_70D2C_1 a1;
    ((void (*)(void *, void *)) func_0005A974)(self->f360, &a1);
    Alloc_70D2C_2 a2;
    ((void (*)(void *, void *)) func_00073494)(self->f370, &a2);
    self->f14 |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000579BC);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00070D2C);
#endif

Class_000D8450::~Class_000D8450() {
    func_0005A984((s32) ((u8 *) (u8 *) this + 0x370));
    func_00073454((s32) ((u8 *) (u8 *) this + 0x360));
}

#if FW_VERSION == 100
extern "C" s32 func_00059350(void *, float);
struct Ev_57C30 {
    s32 f0;
    u16 type4;
    u16 pad6;
    u32 key8;
};
struct Obj_57C30 : public paf::PhHandler {
    u8 pad_o[0x324 - sizeof(paf::PhHandler)];
    float f324;
    u8 pad328[0x10];
    float f338;
    float f33C;
    float f340;
};
extern "C" s32 func_00057C30(Obj_57C30 *self, Ev_57C30 *ev) {
    self->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent *)ev);
    if (ev->type4 == 0x11) {
        u32 key = ev->key8;
        switch (key & 0xFF) {
        case 1:
            if (self->f340 > 0.0f) func_00059350(self, self->f340 - 12.0f);
            break;
        case 2:
            if (self->f340 < self->f338 - self->f324) func_00059350(self, self->f340 + 12.0f);
            break;
        case 0x1B:
            if (((key >> 8) & 0x80) == 0) self->DoCallBack(0x80001, (paf::PhEvent *)ev);
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00057C30);
#endif

extern "C" void func_00057D80(char *t, s32 ***c);

extern "C" void func_00057D80(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

#if FW_VERSION == 100
struct W_7101C : public paf::PhHandler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27();
    virtual void v70(s32, float);
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35();
    virtual s32 v90(s32, float *);
};

template<typename T>
struct Vec_7101C {
    T *data;
    u32 count;
    u32 cap;
    u32 unk;
    T &operator[](u32 i) { return data[i]; }
    T &back() { return (data + count)[-1]; }
    u32 size() const { return count; }
};

struct Item_7101C {
    u32 f0;
    u32 f4;
    float y;
};

struct Obj_7101C : public paf::PhWidget {
    u8 pad_w[0x331 - sizeof(paf::PhWidget)];
    bool b331;
    bool b332;
    u8 pad333;
    float f334;
    float f338;
    u8 pad33C[0x34C - 0x33C];
    s32 first;
    s32 last;
    u8 pad354[0x360 - 0x354];
    Vec_7101C<Item_7101C> items;
    Vec_7101C<Vec_7101C<W_7101C *> > arr370;
};

struct ScrollHost_5A55C;
struct Obj_59600;
struct S_0005AA38;
struct V_AA8C;
struct E_AA8C;
extern "C" s32 func_00059600(Obj_59600 *);
extern "C" void func_0005AA38(S_0005AA38 *);
extern "C" float func_0007682C(void *);
extern "C" void func_0005AA8C(V_AA8C *, E_AA8C *);
extern "C" void func_0005A2DC(char *);
extern "C" void func_0005A55C(ScrollHost_5A55C *);

extern "C" void func_0007101C(Obj_7101C *self) {
    if (self->b331 != 0 && func_00059600((Obj_59600 *)self) != 0) {
        func_0005AA38((S_0005AA38 *)&self->items);
        for (u32 i = 0; i < self->arr370.size(); i++) {
            float y = (self->items.size() != 0) ? (self->items.back().y + self->f334) : 0.0f;
            u32 max_lines = 1;
            float max_h = 0.0f;
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                W_7101C *w = self->arr370[i][j];
                ((paf::PhWidget *)w)->SetPos_ontimer(vec4(0.0f, -y, 0.0f, 1.0f), 0);
                w->KillTimerCB(0x01000001);
                u32 lines = func_000767DC(self->arr370[i][j]);
                if (max_lines < lines) {
                    max_lines = lines;
                }
                self->arr370[i][j]->v70(0x14, 1.0f);
                float val;
                self->arr370[i][j]->v90(0x20, &val);
                float h = func_0007682C(self->arr370[i][j]) + val * 128.0f / 72.0f;
                if (max_h < h) {
                    max_h = h;
                }
            }
            for (u32 k = 0; k < max_lines; k++) {
                Item_7101C it;
                it.f0 = i;
                it.f4 = k;
                it.y = y + max_h * (float)k;
                func_0005AA8C((V_AA8C *)&self->items, (E_AA8C *)&it);
            }
        }
        self->b331 = 0;
        self->f338 = self->items.back().y;
        self->last = self->items.size() - 1;
        self->b332 = 0;
        self->first = 0;
        func_0005A2DC((char *)self);
        func_0005A55C((ScrollHost_5A55C *)self);
        paf::PhEvent ev(0x105, 0x100000, 0, 0, 0, 0, 0);
        self->DoCallBack(0x2000C, &ev);
    }
    self->paf::PhWidget::UpdateState();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0007101C);
#endif

s32 func_0007136C(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        M2C_FIELD(arg0, s32 *, 0x354) = arg2;
        func_00072EFC((s32) arg0);
        var_v0 = 0;
    }
    return var_v0;
}

#if FW_VERSION == 100
struct Obj58228 : public paf::PhWidget {
    u8 pad[0x331 - sizeof(paf::PhWidget)];
    bool flag331;
    u8 pad332[2];
    float val334;
};

extern "C" s32 func_00058228(Obj58228 *self, s32 id, float val) {
    if (id == 0x30) {
        if (val > 0.0f) {
            self->val334 = val;
            self->flag331 = true;
        }
        return 0;
    }
    return self->paf::PhWidget::SetStyle(id, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00058228);
#endif

#if FW_VERSION == 100
/* PhList overrides of the widget style setters: apply to one item, one item
   per group (ids 100..199) or every item (id 1) of the group array at +0x370 */
struct PhListGrpWrap_58354 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

#define PHL_GR (*(PafArray<PhListGroup> *) (self + 0x370))
#define PHL_GW (*(PhListGrpWrap_58354 *) (self + 0x370))

extern "C" s32 func_00058354(char *self, s32 id, s32 val, u8 b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
            }
        }
        return ret;
    }
    return _ZN3paf8PhWidget8SetStyleEiib((u8 *) self, id, val, b);
}

extern "C" s32 func_0005854C(char *self, s32 id, s32 val, s32 b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
            }
        }
        return ret;
    }
    return _ZN3paf8PhWidget8SetStyleEiii(self, id, val, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00058354);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005854C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00058744(char *self, s32 id, s32 val, float b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
            }
        }
        return ret;
    }
    return _ZN3paf8PhWidget8SetStyleEiif(self, id, val, b);
}

extern "C" s32 func_00058938(char *self, s32 id, s32 val, void *b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
            }
        }
        return ret;
    }
    return _ZN3paf8PhWidget8SetStyleEiiRK4vec4(self, id, val, b);
}

extern "C" s32 func_00058B30(char *self, s32 *val, s32 id) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
            }
        }
        return ret;
    }
    return _ZN3paf8PhWidget10SetTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEEi((u8 *) self, val, id);
}

#undef PHL_GR
#undef PHL_GW
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00058744);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00058938);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00058B30);
#endif

#if FW_VERSION == 100
struct W_58D14 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual void v88(s32, bool *);
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43();
    virtual s32 vB0(void *, s32);
};

template<class T>
struct PafArr_58D14 {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
};

struct Obj_58D14 {
    u8 pad[0x331];
    u8 b331;
    u8 pad2[0x370 - 0x332];
    PafArr_58D14<PafArr_58D14<W_58D14 *> > arr370;
};

extern "C" s32 func_00058D14(Obj_58D14 *self, void *arg1, u32 arg2) {
    s32 lo = arg2 & 0xFFFF;
    s32 hi = arg2 >> 16;
    s32 ret = 0;
    if (lo >= 200) {
        s32 col = lo - 200;
        if (hi < (s32)self->arr370.size() && col < (s32)self->arr370[hi].size()) {
            bool flag;
            self->arr370[hi][col]->v88(0x21, &flag);
            if (flag) {
                self->b331 = 1;
            }
            return self->arr370[hi][col]->vB0(arg1, 0);
        }
    } else if (lo >= 100) {
        s32 col = lo - 100;
        if (hi < (s32)self->arr370.size() && col < (s32)self->arr370[hi].size()) {
            for (u32 i = 0; i < self->arr370.size(); i++) {
                bool flag;
                self->arr370[i][col]->v88(0x21, &flag);
                if (flag) {
                    self->b331 = 1;
                }
                ret |= self->arr370[i][col]->vB0(arg1, 0);
            }
            return ret;
        }
    }
    if (lo == 1) {
        for (u32 i = 0; i < self->arr370.size(); i++) {
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                bool flag;
                self->arr370[i][j]->v88(0x21, &flag);
                if (flag) {
                    self->b331 = 1;
                }
                ret |= self->arr370[i][j]->vB0(arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, void *, u32))scePaf_DB230BE1)(self, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00058D14);
#endif

#if FW_VERSION == 100
struct W_58FCC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v50(const vec4 &);
};

template<class T>
struct PafArr_58FCC {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
};

struct Obj_58FCC {
    u8 pad[0x210];
    vec4 color;
    u8 pad2[0x330 - 0x220];
    u8 b330;
    u8 pad3[0x370 - 0x331];
    PafArr_58FCC<PafArr_58FCC<W_58FCC *> > arr370;
};

extern vec4 clamp4(const vec4 &, float, float);

extern "C" void func_00058FCC(Obj_58FCC *self, const vec4 &c);
extern "C" void func_00058FCC(Obj_58FCC *self, const vec4 &c) {
    self->color = clamp4(c, 0.0f, 1.0f);
    if (self->b330 != 0) {
        for (u32 i = 0; i < self->arr370.size(); i++) {
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                self->arr370[i][j]->v50(c);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00058FCC);
#endif

#if FW_VERSION == 100
struct Child_721B4 {
    virtual s32 IsType(const char *);
};

struct ChildIt_721B4 {
    Child_721B4 **p;
    ChildIt_721B4(Child_721B4 **p_) : p(p_) {}
    ChildIt_721B4(const ChildIt_721B4 &o) : p(o.p) {}
    ChildIt_721B4 operator++(int) { ChildIt_721B4 tmp(*this); p++; return tmp; }
    bool operator<(const ChildIt_721B4 &o) const { return p < o.p; }
    Child_721B4 *operator*() const { return *p; }
};

struct ChildVec_721B4 {
    Child_721B4 **data;
    u32 count;
    ChildIt_721B4 begin() { return ChildIt_721B4(data); }
    ChildIt_721B4 end() { return ChildIt_721B4(data + count); }
};

struct Obj_721B4 {
    u8 pad0[0x1D8];
    ChildVec_721B4 children;
    u8 pad1E0[0x324 - 0x1E0];
    float f324;
    u8 pad328[8];
    u8 b330;
    u8 pad331[0x33C - 0x331];
    float f33C;
    float f340;
    u8 pad344[0x35C - 0x344];
    Child_721B4 *scroll;
};

struct ScrollHost_5A55C;
extern "C" void func_0005A55C(ScrollHost_5A55C *);

extern "C" s32 func_000721B4(Obj_721B4 *self, s32 count, float h);
extern "C" s32 func_000721B4(Obj_721B4 *self, s32 count, float h) {
    if (self->b330 != 0) {
        return -1;
    }
    if (count < 0 || h < 0.0f) {
        return -1;
    }
    self->b330 = 1;
    self->f33C = h;
    self->f340 = h;
    if (self->f324 == 0.0f) {
        self->f324 = 124.0f;
    }
    for (ChildIt_721B4 it = self->children.begin(); it < self->children.end(); it++) {
        if ((*it)->IsType(paf::PhScroll::WidgetType())) {
            self->scroll = *it;
            break;
        }
    }
    func_0005976C(self, count);
    func_00072EFC((char *)self);
    func_0005A55C((ScrollHost_5A55C *)self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000721B4);
#endif

int paf::PhInfoList::SetItemNum(int n) {
    s32 cur;

    if (*((u8 *) this + 0x330) == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    cur = *(s32 *) ((u8 *) this + 0x374);
    if (cur < n) {
        func_0005976C(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_00059AB4(this, cur - n);
        return 0;
    }
    return 0;
}

#if FW_VERSION == 100
struct Obj_7236C {
    u8 pad[0x324];
    float page;
    u8 pad328[8];
    u8 enabled;
    u8 pad331;
    u8 unk332;
    u8 pad333[5];
    float maxVal;
    float cur;
    float target;
    u8 pad344[0x35C - 0x344];
    void *unk35C;
};
s32 func_0007236C(Obj_7236C *self, float val) {
    if (!self->enabled) return -1;
    if (val < 0.0f) {
        val = 0.0f;
    } else {
        float lim = self->maxVal - self->page;
        if (lim < val) val = lim;
    }
    ((paf::PhHandler *)self)->KillTimerCB(0x1000009);
    self->unk332 = 0;
    self->cur = val;
    self->target = val;
    ((void (*)(void *))func_00072EFC)(self);
    ((void (*)(void *))func_0005A2DC)(self);
    if (self->unk35C != 0) {
        ((void (*)(void *, float))func_0007F134)(self->unk35C, val);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0007236C);
#endif

#if FW_VERSION == 100
extern "C" void func_0005A5EC(char *self, char *p);
extern "C" void func_000679A4(void *, float, float, s32);
struct Obj_59350 {
    u8 pad0[0x324];
    float f324;
    u8 pad328[8];
    u8 flag330;
    u8 pad331;
    u8 flag332;
    u8 pad333;
    s32 pad334;
    float f338;
    float f33C;
    float f340;
    float f344;
    float f348;
    u8 pad34C[0x10];
    void *bar35C;
};
extern "C" s32 func_00059350(void *self_, float y) {
    Obj_59350 *self = (Obj_59350 *)self_;
    if (self->flag330 == 0) return -1;
    if (y < 6.0f) {
        y = 0.0f;
    } else if (self->f338 - self->f324 - 6.0f < y) {
        y = self->f338 - self->f324;
    }
    self->f348 = y;
    self->f340 = y;
    self->flag332 = 1;
    self->f344 = self->f33C;
    scePaf_DDA68BE8(self, 0x1000009, 200.0f, 0.0f, 0, (void *)func_0005A5EC, 0);
    if (self->bar35C != 0) {
        func_000679A4(self->bar35C, y, 200.0f, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00059350);
#endif

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WAlloc_59600 { ~WAlloc_59600() {} };
struct WStr_59600 {
    u16 *ptr;
    u32 len;
    WStr_59600(const WAlloc_59600 & = WAlloc_59600()) : ptr((u16 *)&D_000E6034), len(0) {}
    ~WStr_59600() { ((void (*)(void *))func_0000A8F8)(this); }
    bool operator!=(const u16 *s) const {
        bool eq = false;
        if (*ptr == *s && sce_paf_private_wcscmp(ptr, s) == 0) {
            eq = true;
        }
        return !eq;
    }
};

struct Item_59600 {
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
    virtual void v44();
    virtual void vB4(WStr_59600 &, s32);
    u8 pad4[0x10 - 4];
    u32 flags10;
};

struct Obj_59600 {
    u8 pad[0x370];
    PafArr_58FCC<PafArr_58FCC<Item_59600 *> > arr370;
};

extern const u16 D_000D83AC[];

extern "C" s32 func_00059600(Obj_59600 *self) {
    for (u32 i = 0; i < self->arr370.size(); i++) {
        for (u32 j = 0; j < self->arr370[i].size(); j++) {
            WStr_59600 ws;
            self->arr370[i][j]->vB4(ws, 0);
            if (ws != D_000D83AC && ((self->arr370[i][j]->flags10 >> 12) & 1)) {
                return 0;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00059600);
#endif

#if FW_VERSION == 100
struct V_ABD4;
struct E_ABD4;
struct V4_5A8;
extern "C" {
void func_0005AB20(s32 **, s32, s32 *);
void func_0005AB94(void *);
void func_0005ABD4(V_ABD4 *, E_ABD4 *);
}

struct PhLabelText_5976C : public paf::PhHandler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19();
    virtual void v50(const vec4 &);
    virtual void v54(s32, float);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v68(s32, u8);
    virtual void v6C(s32, s32);
    virtual void v70(s32, float);
    virtual void v74(s32, const vec4 &);
    void SetColor(const vec4 &c) { v50(c); KillTimerCB(0x01000002); }
    void SetAlpha(s32 a, float f) { v54(a, f); KillTimerCB(0x01000003); }
};

struct RowAlloc_5976C { ~RowAlloc_5976C() {} };
struct RowVec_5976C {
    PhLabelText_5976C **data;
    u32 count;
    u32 cap;
    u32 unk;
    RowVec_5976C(u32 n, PhLabelText_5976C * const &val, const RowAlloc_5976C &a = RowAlloc_5976C()) {
        ((void (*)(void *, u32, const void *, const void *))func_0005AB20)(this, n, &val, &a);
    }
    ~RowVec_5976C() {
        func_0005AB94(this);
    }
    PhLabelText_5976C *&operator[](u32 i) { return data[i]; }
};

struct Obj_5976C {
    u8 pad[0x208];
    float f208;
    u32 pad20C;
    vec4 color210;
    u8 pad220[0x358 - 0x220];
    paf::PhWidget *w358;
    u8 pad35C[0x370 - 0x35C];
    u8 arr370[0x10];
};

extern V4_5A8 D_0010FA90[2];
extern V4_5A8 D_0010FAB0[2];
extern s32 D_000D83B0[];
extern s32 D_000D83B8[];
extern u8 D_000D83C0[];
extern s32 D_000D83C4[];

extern "C" void func_0005976C(void *self_, s32 count) {
    Obj_5976C *self = (Obj_5976C *)self_;
    for (s32 i = 0; i < count; i++) {
        PhLabelText_5976C *zero = 0;
        RowVec_5976C row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_5976C *)new paf::PhLabelText(self->w358, 0);
            row[j]->v70(0x1B, 7.02f);
            row[j]->v70(0x20, 1.17f);
            row[j]->v74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->v74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->v74(0x10, ((vec4 *)D_0010FA90)[j]);
            row[j]->v74(0x12, ((vec4 *)D_0010FAB0)[j]);
            row[j]->v6C(0xE, D_000D83B0[j]);
            row[j]->v6C(0xF, D_000D83B8[j]);
            row[j]->v68(0x21, D_000D83C0[j]);
            row[j]->v6C(0x24, D_000D83C4[j]);
            row[j]->v70(0x14, 0.0f);
            row[j]->SetColor(self->color210);
            row[j]->SetAlpha(1, self->f208);
        }
        func_0005ABD4((V_ABD4 *)self->arr370, (E_ABD4 *)&row);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005976C);
#endif

#if FW_VERSION == 100
extern "C" void func_0005AB94(void *);
struct Row_59AB4 {
    paf::PhWidget **data;
    u32 count;
    s32 pad8, padC;
    Row_59AB4(Row_59AB4 &o) { func_0005AC54(this, &o); }
    ~Row_59AB4() { func_0005AB94(this); }
    paf::PhWidget **begin() { return data; }
    paf::PhWidget *&operator[](u32 j) { return *(begin() + j); }
};
struct Rows_59AB4 {
    Row_59AB4 *data;
    u32 count;
    s32 pad8, padC;
    u32 size() const { return count; }
    Row_59AB4 &back() { return data[size() - 1]; }
    void pop_back() { func_0005ACE4((Unk_func_0005ACE4_0 *)this); }
};
struct Item_59AB4 { u32 idx; s32 b, c; };
struct Items_59AB4 {
    Item_59AB4 *data;
    u32 count;
    s32 pad8, padC;
    u32 size() const { return count; }
    Item_59AB4 &back() { return data[size() - 1]; }
    void pop_back() { func_0005AD50((Unk_func_0005AD50_0 *)this); }
};
struct Obj_59AB4 {
    u8 pad0[0x360];
    Items_59AB4 items;
    Rows_59AB4 rows;
};
extern "C" void func_00059AB4(void *self_, int count) {
    Obj_59AB4 *self = (Obj_59AB4 *)self_;
    for (s32 i = 0; i < count; i++) {
        Row_59AB4 row = self->rows.back();
        for (s32 j = 0; j < 2; j++) {
            row[j]->DestroyWidget();
        }
        self->rows.pop_back();
    }
    func_00069C78((s32)self);
    while (self->items.size() != 0) {
        Item_59AB4 item = self->items.back();
        if (item.idx < self->rows.size()) break;
        self->items.pop_back();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00059AB4);
#endif

#if FW_VERSION == 100
struct Item_72B0C {
    s32 row;
    u32 id;
    s32 unk8;
};

template<typename T>
struct Vec_72B0C {
    T *data;
    u32 count;
    s32 unk8;
    s32 unkC;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
};

struct Obj_72B0C {
    u8 pad0[0x332];
    u8 b332;
    u8 pad333[0x360 - 0x333];
    Vec_72B0C<Item_72B0C> items;
    Vec_72B0C<Vec_72B0C<paf::PhHandler *> > vecs;
};

extern "C" void func_00073310(void *, float *, void *, s32 *);
extern "C" void func_0007334C(void *, float *, void *, s32 *);

extern "C" void func_00072B0C(Obj_72B0C *self, s32 idx) {
    u32 row = self->items[idx].row;
    u32 id = self->items[idx].id;
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC(self->vecs[row][i])) {
                scePaf_DDA68BE8(self->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_00073310, &self->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC(self->vecs[row][i])) {
                self->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 one(1.0f, 1.0f, 1.0f, 1.0f);
                func_000767EC(self->vecs[row][i], id, (s32)&one);
            }
        }
    }
}

extern "C" void func_00072D04(Obj_72B0C *self, s32 idx) {
    u32 row = self->items[idx].row;
    u32 id = self->items[idx].id;
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC(self->vecs[row][i])) {
                scePaf_DDA68BE8(self->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_0007334C, &self->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC(self->vecs[row][i])) {
                self->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 color(1.0f, 1.0f, 1.0f, 0.0f);
                func_000767EC(self->vecs[row][i], id, (s32)&color);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00072B0C);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00072D04);
#endif

#if FW_VERSION == 100
struct Layout_72EFC {
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x33C - 0x328];
    float f33C;
    u8 pad340[0x354 - 0x340];
    u32 flags;
    paf::PhWidget *w358;
};

extern "C" void func_00072EFC(char *arg0) {
    Layout_72EFC *self = (Layout_72EFC *)arg0;
    u32 flags = self->flags;
    float y;
    if (flags & 0x20) {
        y = self->f33C + self->f324;
    } else if (flags & 0x10) {
        y = self->f33C;
    } else {
        y = self->f33C + self->f324 * 0.5f;
    }
    paf::PhWidget *w = self->w358;
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = 1.0f;
    w->SetPos_ontimer(pos, 0);
    _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000001);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00072EFC);
#endif

#if FW_VERSION == 100
template<typename T>
struct Vec_5A2DC {
    T *data;
    s32 count;
    s32 cap;
    s32 unk;
    T &operator[](s32 i) { return data[i]; }
    s32 size() const { return count; }
};

struct Item_5A2DC {
    u32 f0;
    u32 f4;
    float y;
};

struct List_5A2DC {
    u8 pad[0x324];
    float f324;
    u8 pad2[0x33C - 0x328];
    float f33C;
    u8 pad3[0x34C - 0x340];
    s32 first;
    s32 last;
    u8 pad4[0x360 - 0x354];
    Vec_5A2DC<Item_5A2DC> items;
};

extern "C" void func_0005A2DC(char *self_) {
    List_5A2DC *self = (List_5A2DC *)self_;
    float lo = self->f33C - 0.1f;
    float hi = self->f33C + self->f324 + 0.1f;
    if (lo < self->items[self->first].y) {
        for (s32 i = self->first - 1; i >= 0; i--) {
            if (!(lo < self->items[i].y)) {
                self->first = i + 1;
                break;
            }
            ((void (*)(void *, s32))func_00072B0C)(self, i);
            if (i == 0) {
                self->first = 0;
            }
        }
    } else if (self->items[self->first].y <= lo) {
        for (s32 i = self->first; i < self->items.size(); i++) {
            if (!(self->items[i].y <= lo)) {
                self->first = i;
                break;
            }
            ((void (*)(void *, s32))func_00072D04)(self, i);
            if (i == self->items.size() - 1) {
                self->first = i;
            }
        }
    }
    if (hi <= self->items[self->last].y) {
        for (s32 i = self->last; i >= 0; i--) {
            if (!(hi <= self->items[i].y)) {
                self->last = i;
                break;
            }
            ((void (*)(void *, s32))func_00072D04)(self, i);
            if (i == 0) {
                self->last = 0;
            }
        }
    } else if (self->items[self->last].y < hi) {
        for (s32 i = self->last + 1; i < self->items.size(); i++) {
            if (!(self->items[i].y < hi)) {
                self->last = i - 1;
                break;
            }
            ((void (*)(void *, s32))func_00072B0C)(self, i);
            if (i == self->items.size() - 1) {
                self->last = i;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005A2DC);
#endif

#if FW_VERSION == 100
extern "C" void func_0007EFAC(void *, float);
extern "C" void func_0007F070(void *, float);

struct ScrollHost_5A55C {
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x338 - 0x328];
    float f338;
    u32 unk33C;
    float f340;
    u8 pad344[0x35C - 0x344];
    paf::PhWidget *scroll;
};

extern "C" void func_0005A55C(ScrollHost_5A55C *self) {
    if (self->scroll == 0) {
        return;
    }
    if (self->f324 < self->f338) {
        func_0007EFAC(self->scroll, self->f338);
        func_0007F070(self->scroll, self->f324);
        func_0007F134((int)self->scroll, self->f340);
        paf::PhWidget *sc = self->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 1;
        *(u8 *)((char *)sc + 0x1FF) = 1;
        sc->UpdateCameras();
    } else {
        paf::PhWidget *sc = self->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 0;
        *(u8 *)((char *)sc + 0x1FF) = 0;
        sc->UpdateCameras();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005A55C);
#endif

extern const u32 D_001053AC[1] = {0x3F800000};
extern "C" void func_0005A5EC(char *self, char *p);

extern "C" void func_0005A5EC(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < (*(const float*)D_001053AC)) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    func_00072EFC(self);
    func_0005A2DC(self);
}

extern const u32 D_001053B0[1] = {0x3F800000};
struct V73310 { float x, y, z, w; };
extern "C" void func_00073310(void *a0, float *a1, void *a2, s32 *a3);

extern "C" void func_00073310(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)D_001053B0);
    V73310 v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    ((void(*)(void *,s32,V73310 *))func_000767EC)(a0, a3[1], &v);
}

extern const u32 D_001053B4[1] = {0x3F800000};
struct V7334C { float x, y, z, w; };
extern "C" void func_0007334C(void *a0, float *a1, void *a2, s32 *a3);

extern "C" void func_0007334C(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)D_001053B4);
    V7334C v = {one, one, one, one - w};
    ((void(*)(void *,s32,V7334C *))func_000767EC)(a0, a3[1], &v);
}

#if FW_VERSION == 100
struct V4_5A8 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_5A8 D_0010FA90[2];
extern V4_5A8 D_0010FAB0[2];
}
void func_0005A8BC(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_0010FA90[0].set(-5.0f, 0.0f, 0.0f, 1.0f);
        D_0010FA90[1].set(5.0f, 0.0f, 0.0f, 1.0f);
        D_0010FAB0[0].set(0.0f, 0.0f, 0.0f, 1.0f);
        D_0010FAB0[1].set(310.0f, 0.0f, 0.0f, 1.0f);
    }
}
extern const u32 D_001053C8[2] = {0, 0};
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005A8BC);
#endif

void func_0005A954(void) {
    func_0005A8BC(1, 0xFFFF);
}

void func_0005A974(struct Unk_func_0005A974_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00073454 { void *p; s32 n; };
extern "C" void func_00073454_s92(S_00073454 *t) __asm__("func_00073454");

extern "C" void func_00073454_s92(S_00073454 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void func_00073494(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct PafVec {
    char *data;
    s32 cnt;
};

s32 func_0005A984(s32 arg0) {
    PafVec *v = (PafVec *)arg0;
    char *d = v->data;
    if (d) {
        s32 i = v->cnt - 1;
        if (i >= 0) {
            for (;;) {
                func_0005AB94(d + i * 16);
                if (--i < 0) {
                    d = v->data;
                    break;
                }
                d = v->data;
            }
        }
        sce_paf_private_free2(d);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005A984);
#endif

struct S_0005AA38 { void *p; s32 n; s32 z; };
extern "C" void func_0005AA38(S_0005AA38 *t);

extern "C" void func_0005AA38(S_0005AA38 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        sce_paf_private_free2(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}

struct E_AA8C { int a[3]; };
struct V_AA8C { E_AA8C *d; int n; int cap; };
extern "C" void func_0005AA8C(V_AA8C *v, E_AA8C *x);

extern "C" void func_0005AA8C(V_AA8C *v, E_AA8C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0005AD94(v, v->cap + 10);
    E_AA8C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

#if FW_VERSION == 100
extern "C" void func_0005AB20(s32 **arg0, s32 arg1, s32 *arg2) {
    s32 *p = (s32 *)sce_paf_private_malloc2(arg1 * 4);
    arg0[0] = p;
    arg0[2] = (s32 *)arg1;
    arg0[1] = (s32 *)arg1;
    if (arg1 > 0) {
        s32 *q = p;
        s32 n = arg1;
        do {
            n -= 1;
            if (q != 0) {
                *q = *arg2;
            }
            q += 1;
        } while (n != 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005AB20);
#endif

struct S_0005AB94 { void *p; s32 n; };
extern "C" void func_0005AB94_s92(S_0005AB94 *t) __asm__("func_0005AB94");

extern "C" void func_0005AB94_s92(S_0005AB94 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

struct E_ABD4 { int a[4]; };
struct V_ABD4 { E_ABD4 *d; int n; int cap; };
extern "C" void func_0005ABD4(V_ABD4 *v, E_ABD4 *x);

extern "C" void func_0005ABD4(V_ABD4 *v, E_ABD4 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0005AE7C(v, v->cap + 10);
    E_ABD4 *p = v->d + v->n;
    if (p) func_0005AC54(p, x);
    v->n = v->n + 1;
}

#if FW_VERSION == 100
struct PushArrAC54 { s32 *data; s32 count; s32 capacity; };
extern "C" void func_0005AC54(void *dst, void *src) {
    typedef void *T;
    PushArrAC54 *d = (PushArrAC54 *) dst;
    const PushArrAC54 *o = (const PushArrAC54 *) src;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005AC54);
#endif

void func_0005ACE4(struct Unk_func_0005ACE4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_0005AB94((void *) ((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10));
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0005AE7C(arg0, temp_v0 - 0xA);
    }
}

void func_0005AD50(struct Unk_func_0005AD50_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0005AD94(arg0, temp_v1 - 0xA);
    }
}

#if FW_VERSION == 100
extern "C" void func_0005AD94(void *av, int n) {
    V_AA8C *a = (V_AA8C *) av;
    typedef E_AA8C T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005AD94);
#endif

#if FW_VERSION == 100
extern "C" void func_0005AE7C(void *av, int n) {
    V_ABD4 *a = (V_ABD4 *) av;
    typedef E_ABD4 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            func_0005AC54(p, src);
        }
    }
    for (int i = 0; i < a->n; i++) {
        func_0005AB94(&a->d[i]);
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005AE7C);
#endif

s32 func_0005AF6C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1230 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005AF98(void) {
    return D_000E1230;
}

const char *paf::PhIPAddr::WidgetType() {
    return (const char *) D_000E1230;
}

#if FW_VERSION == 100
extern "C" s32 func_00073CE8(void *);
struct SRender_5AFB0 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline SRender_5AFB0() {
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
        vt = &D_000D1930;
    }
};
struct Obj_5AFB0 {
    void *vt;
    u8 pad4[0x10];
    u32 f14;
    u8 pad18[0x318];
    s32 f330;
    s32 f334;
    u8 pad338[0x10];
    SRender_5AFB0 sr;
};
extern "C" void func_0005AFB0(Obj_5AFB0 *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00105508;
    self->f330 = 1;
    self->f334 = 0;
    new (&self->sr) SRender_5AFB0();
    self->f14 |= 0x590;
    func_00073CE8(self);
}

extern "C" void func_0005B034(Obj_5AFB0 *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00105508;
    self->f330 = 1;
    self->f334 = 0;
    new (&self->sr) SRender_5AFB0();
    self->f14 |= 0x590;
    func_00073CE8(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005AFB0);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005B034);
#endif

extern "C" void x5B0B8d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0005B0B8(char *self);

extern "C" void func_0005B0B8(char *self) {
    *(char **)self = D_00105508;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = ((char*)&D_000D1930);
    x5B0B8d(self);
}

extern "C" void x5B154d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0005B154(char *self);

extern "C" void func_0005B154(char *self) {
    *(char **)self = D_00105508;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = ((char*)&D_000D1930);
    x5B154d(self);
}

extern "C" void x5B1F0d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0005B1F0(char *self);

extern "C" void func_0005B1F0(char *self) {
    *(char **)self = D_00105508;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = ((char*)&D_000D1930);
    x5B1F0d(self);
    ::operator delete((void *)(self));
}

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8450);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8520);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00073CE8);

#if FW_VERSION == 100
int paf::PhIPAddr::SetValue(unsigned char *s) {
    s32 *slot = (s32 *) ((u8 *) this + 0x338);
    s32 *last = (s32 *) ((u8 *) this + 0x344);
    u8 c = *s;
    int n;
    int d;

    for (;;) {
        n = 0;
        while (sce_paf_private_look_ctype_table(c) & 4) {
            d = c - 0x30;
            n = n * 10 + d;
            s++;
            c = *s;
        }
        if (c != '.') {
            break;
        }
        if (!(slot < last)) {
            return 0;
        }
        *slot = n;
        s++;
        slot++;
        c = *s;
    }
    *slot = n;
    if (c == 0 || (sce_paf_private_look_ctype_table(c) & 8)) {
        n = (((u8 *) slot - (u8 *) this) - 0x338 >> 2) + 1;
        if (n != 4) {
            return 0;
        }
        func_0005BCDC(this);
        return 4;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", _ZN3paf8PhIPAddr8SetValueEPh);
#endif

int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00074754(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}

#if FW_VERSION == 100
extern "C" int func_00074654(char *self, paf::SurfaceRCPtr<paf::Surface> const *tex, int id) {
    int r = 0;
    char *p;
    int i;
    switch (id & 0xFFFF) {
    case 7:
        p = self + 0x390;
        i = 3;
        do {
            void *child = *(void **) p;
            r |= (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 3);
            p += 4;
            i--;
        } while (i >= 0);
        return r;
    case 6:
        p = self + 0x390;
        i = 3;
        do {
            void *child = *(void **) p;
            r |= (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 2);
            p += 4;
            i--;
        } while (i >= 0);
        return r;
    case 8: {
        void *child = *(void **) (self + 0x388);
        return (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 0);
    }
    default:
        return ((paf::PhWidget *) self)->paf::PhWidget::SetTexture(*tex, id);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00074654);
#endif

void func_00074754(void *arg0) {
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 3;
    do {
        var_a1 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x338) = (s32) M2C_FIELD(M2C_FIELD(var_a0, void **, 0x390), s32 *, 0x344);
        var_a0 += 4;
    } while (var_a1 >= 0);
}

void func_0005BCDC(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    void *var_s0;

    var_s1 = 3;
    var_s0 = arg0;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x390);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0x338);
        var_s1 -= 1;
        var_s0 += 4;
        ((paf::PhSpin *) (temp_a0))->paf::PhSpin::SetSelected((int) (temp_a1));
    } while (var_s1 >= 0);
}

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D854C);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8550);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8568);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D856C);

#if FW_VERSION == 100
struct V4_7502C;
extern "C" {
extern V4_7502C D_0010FB00;
}
struct Obj_747C0 {
    u8 pad0[0x334];
    s32 cur334;
    u8 pad338[0x50];
    paf::PhWidget *w388;
    paf::PhWidget *w38C;
    paf::PhWidget *fields[4];
};
extern "C" s32 func_000747C0(s32 self_, s32 dir) {
    Obj_747C0 *self = (Obj_747C0 *)self_;
    s32 ok = 0;
    if (dir > 0) {
        if (self->cur334 < 3) {
            self->cur334++;
            ok = 1;
        }
    } else {
        if (self->cur334 > 0) {
            self->cur334--;
            ok = 1;
        }
    }
    if (!ok) return 0;
    vec4 pos;
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_0010FB00;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000747C0);
#endif

s32 func_0005BF74(struct Unk_func_0005BF74_0 *arg0) {
    return arg0->unk330 == 0;
}

#if FW_VERSION == 100
struct V4_7502C;
extern "C" {
extern V4_7502C D_0010FAD0;
extern V4_7502C D_0010FAF0;
extern V4_7502C D_0010FB00;
}
struct Obj_5BF80 {
    u8 pad0[0x330];
    s32 mode330;
    s32 cur334;
    u8 pad338[0x50];
    paf::PhWidget *w388;
    paf::PhWidget *w38C;
    paf::PhWidget *fields[4];
};
extern "C" s32 func_0005BF80(int self_, int mode) {
    Obj_5BF80 *self = (Obj_5BF80 *)self_;
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) == 0) return -1;
        func_0005BCDC(self);
    case 2:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_0010FAD0);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) != 0) return -1;
        func_00074754(self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_0010FB00;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_0010FAF0);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005BF80);
#endif

void func_0005C1A8(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 0) != -1) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80003, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C234(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_0005C260(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80007, (paf::PhEvent*) (arg1));
}

#if FW_VERSION == 100
extern "C" void func_00074BF8(void *a0, paf::PhEvent *ev, paf::PhHandler *self) {
    if (func_0005BF74((Unk_func_0005BF74_0 *)self) != 0) return;
    paf::PhWidget *w = *(paf::PhWidget **)((char *)self + 0x388);
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    w->KillTimerCB(0x1000002);
    (*(paf::PhWidget **)((char *)self + 0x388))->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    paf::PhWidget *w2 = *(paf::PhWidget **)((char *)self + 0x388);
    *((u8 *)w2 + 0x1FE) = 1;
    *((u8 *)w2 + 0x1FF) = 1;
    w2->UpdateCameras();
    self->DoCallBack(0x20001, ev);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00074BF8);
#endif

#if FW_VERSION == 100
struct W_74CF0 {
    void **vt;
    u8 pad[0x1FA];
    u8 b1FE;
    u8 b1FF;
};
struct Obj_74CF0 {
    u8 pad[0x388];
    W_74CF0 *w388;
};
extern "C" void func_00074CF0(void *a0, paf::PhEvent *ev, Obj_74CF0 *obj) {
    if (((s32 (*)(void *))func_0005BF74)(obj) == 0) {
        W_74CF0 *w = obj->w388;
        w->b1FE = 0;
        w->b1FF = 0;
        ((paf::PhWidget *)w)->UpdateCameras();
        vec4 v;
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; v.w = 0.0f;
        W_74CF0 *w2 = obj->w388;
        ((void (*)(W_74CF0 *, s32, float, s32, const vec4 &, float))w2->vt[0xC4 / 4])(w2, 0x1000002, 100.0f, 0, v, v.w);
        ((paf::PhHandler *)obj)->DoCallBack(0x20002, ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00074CF0);
#endif

void func_0005C33C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20003, (paf::PhEvent*) (arg1));
}

void func_0005C368(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20004, (paf::PhEvent*) (arg1));
}

void func_0005C394(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_0005C3C0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

void func_0005C3EC(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 0) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C460(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 1) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C4D4(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C55C(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0005BF80(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

void func_0005C5C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

#if FW_VERSION == 100
struct V4_7502C {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_7502C D_0010FAD0;
extern V4_7502C D_0010FAE0;
extern V4_7502C D_0010FAF0;
extern V4_7502C D_0010FB00;
extern const float D_001054F4;
}
void func_0007502C(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_0010FAD0.set(243.3600159f, 20.28000069f, 0.0f, 0.0f);
        D_0010FAE0.set(101.4000015f, 6.0f, 0.0f, 1.0f);
        D_0010FAF0.set(D_001054F4, 20.28000069f, 0.0f, 0.0f);
        D_0010FB00.set(0.0f, 6.0f, 0.0f, 1.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0007502C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_001054F4);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_001055D0);

void func_000750DC(void) {
    func_0007502C(1, 0xFFFF);
}

s32 func_000750FC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF18 != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_00075128(void) {
    return D_0010EF18;
}

const char *paf::PhItemSpin::WidgetType() {
    return (const char *) D_0010EF18;
}

extern int D_00105610;
extern "C" void func_00075140(int *p);

extern "C" void func_00075140(int *p) {
    int t;
    func_00067C90(p);
    p[0] = (int)&D_00105610;
    *(char *)(p + 0x674 / 4) = 0;
    ((void(*)(void *,void *))func_0007610C)(p + 0x678 / 4, &t);
}

extern int D_00105610;
extern "C" void func_00075180(int *p);

extern "C" void func_00075180(int *p) {
    int t;
    func_00067C90(p);
    p[0] = (int)&D_00105610;
    *(char *)(p + 0x674 / 4) = 0;
    ((void(*)(void *,void *))func_0007610C)(p + 0x678 / 4, &t);
}

Class_00105610::~Class_00105610() {
    func_0005AB94((u8 *) this + 0x678);
}

#if FW_VERSION == 100
extern "C" {
void func_00068CE0(void *);
void func_0008A568(vec4 *, const vec4 *);
}

static inline vec4 mkv_7527c(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

struct Item_7527C {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void SetColor_ontimer(const vec4 &);
    virtual void v54();
    virtual void SetSize_ontimer(const vec4 &);
    virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90();
    virtual void GetStyle(s32, vec4 *);
    virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0();
    virtual s32 SetAnim(s32, float, float, s32, const vec4 &);
    u8 pad04[0x0C];
    u32 flags10;
    inline void SetPos(const vec4 &v) {
        ((paf::PhWidget *)this)->SetPos_ontimer(v, 0);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000001);
    }
    inline void SetPos(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000001, dur, delay, mode, v);
    }
    inline void SetColor(const vec4 &v) {
        SetColor_ontimer(v);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000002);
    }
    inline void SetColor(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000002, dur, delay, mode, v);
    }
    inline void SetSize(const vec4 &v) {
        SetSize_ontimer(v);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000004);
    }
    inline void SetSize(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000004, dur, delay, mode, v);
    }
};

struct Spin_7527C {
    u8 pad0[0x320];
    float f320;
    u8 pad324[0x0F];
    u8 f333;
    u8 pad334[0x04];
    s32 f338;
    u8 pad33C[0x08];
    s32 f344;
    s32 f348;
    s8 f34C;
    u8 pad34D[0x0B];
    float f358;
    u8 pad35C[0x314];
    Item_7527C *f670;
    u8 f674;
    u8 pad675[3];
    struct { Item_7527C **p; inline Item_7527C *&operator[](s32 i) { return *(p + i); } } items678;
};

extern "C" void func_0007527C(Spin_7527C *self) {
    if (self->f348 != self->f344) {
        s32 prev = (self->f348 == -1) ? self->f338 : self->f348;
        s32 cur = self->f344;
        if (self->f333 != 0) {
            self->items678[prev]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, 1.0f));
            self->items678[prev]->SetPos(mkv_7527c(0.0f, (float)self->f34C * 10.0f, 0.0f, 1.0f), self->f358);
            self->items678[cur]->SetPos(mkv_7527c(0.0f, (float)self->f34C * -10.0f, 0.0f, 1.0f));
            self->items678[cur]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, 1.0f), self->f358);
            self->items678[prev]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 0.0f), self->f358);
            self->items678[cur]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 0.0f));
            self->items678[cur]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 1.0f), self->f358);
        } else {
            self->items678[cur]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, 1.0f));
            self->items678[prev]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 0.0f));
            self->items678[cur]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 1.0f));
        }
        self->f674 = 1;
    }
    func_00068CE0(self);
    if (self->f320 == 0.0f && self->f674 != 0) {
        Item_7527C *w = self->items678[self->f344];
        if (((w->flags10 >> 12) & 1) == 0) {
            vec4 sz;
            w->GetStyle(0x12, &sz);
            if (sz.x != 0.0f || sz.y != 0.0f) {
                vec4 pad = mkv_7527c(34.0f, 0.0f, 0.0f, 1.0f);
                func_0008A568(&sz, &pad);
            }
            if (self->f333 != 0) {
                self->f670->SetSize(sz, self->f358);
            } else {
                self->f670->SetSize(sz);
            }
            self->f674 = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0007527C);
#endif

extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2);

extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2) {
    register s32 m __asm__("$3"); /* stand-in */
    s32 temp_s0;
    func_00068F38((u8 *) arg0, arg1, arg2);
    m = ~0xF0;
    temp_s0 = arg2 & m;
    if (arg1 == 0xE) {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 8, 0xE, temp_s0);
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, temp_s0 | 0x30);
    }
    return 0;
}

#if FW_VERSION == 100
struct Vec_75778 {
    void **data;
    u32 count;
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_75778 {
    u8 pad[0x678];
    Vec_75778 vec;
};
extern "C" s32 func_00069010(void *, u32, s32, bool);
extern "C" s32 func_00069124(void *, u32, s32, s32);
extern "C" s32 func_00069238(void *, u32, s32, float);
extern "C" s32 func_00069340(void *, u32, s32, const vec4 &);
extern "C" s32 func_00069454(void *, void *, u32, s32);
extern "C" s32 func_000695A0(void *, void *, u32, s32);

extern "C" s32 func_00075778(Obj_75778 *self, u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069010(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, bool))(*(void ***)self->vec[idx])[0x68 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, bool))(*(void ***)self->vec[i])[0x68 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_00069010(self, key, prop, val);
}

extern "C" s32 func_00075880(Obj_75778 *self, u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069124(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[idx])[0x6C / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_00069124(self, key, prop, val);
}

extern "C" s32 func_00075988(Obj_75778 *self, u32 key, s32 prop, float val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069238(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, float))(*(void ***)self->vec[idx])[0x70 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, float))(*(void ***)self->vec[i])[0x70 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_00069238(self, key, prop, val);
}

extern "C" s32 func_00075A8C(Obj_75778 *self, u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069340(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[idx])[0x74 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_00069340(self, key, prop, val);
}

extern "C" s32 func_00075B94(Obj_75778 *self, paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069454(self, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[idx])[0xA8 / 4])(self->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < self->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[i])[0xA8 / 4])(self->vec[i], tex, 0);
        return r;
    }
    return func_00069454(self, &tex, key, a3);
}

extern "C" s32 func_00075C8C(Obj_75778 *self, paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_000695A0(self, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[idx])[0xB0 / 4])(self->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < self->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[i])[0xB0 / 4])(self->vec[i], tex, 0);
        return r;
    }
    return func_000695A0(self, &tex, key, a3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00075778);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00075880);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00075988);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00075A8C);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00075B94);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00075C8C);
#endif

#if FW_VERSION == 100
struct Vec_75D84 {
    void **data;
    u32 count;
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_75D84 {
    u8 pad00[0x210];
    vec4 v210;
    u8 pad220[0x112];
    u8 b332;
    u8 pad333[0x345];
    Vec_75D84 vec;
};
extern "C" void func_00075D84(Obj_75D84 *self, const vec4 &v) {
    self->v210 = clamp4(v, 0.0f, 1.0f);
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vec.size(); i++) {
            ((s32 (*)(void *, s32, const vec4 *))func_000767EC)(self->vec[i], 0, &v);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00075D84);
#endif

#if FW_VERSION == 100
struct Vec_75E44 {
    void **data;
    u32 count;
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_75E44 {
    u8 pad00[0x208];
    float f208;
    u8 pad20C[4];
    vec4 v210;
    u8 pad220[0x130];
    u32 f350;
    u8 pad354[0x324];
    Vec_75E44 vec;
};
extern "C" s32 func_000698E4(void *, s32, s32, bool);
struct Vec_7611C;
extern "C" void func_0007611C(Vec_7611C *, s32);
extern "C" void func_0006998C(void *);
extern "C" void _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, void *, void *);
struct Lbl_75E44 {
    u8 raw[0x330];
    Lbl_75E44(void *p, void *a) { _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(this, p, a); }
};
extern "C" s32 func_00075E44(Obj_75E44 *self, s32 count, bool flag) {
    s32 ret = func_000698E4(self, 0, count - 1, flag);
    if (ret != 0) return ret;
    func_0007611C((Vec_7611C *)&self->vec, count);
    for (s32 i = 0; i < count; i++) {
        self->vec[i] = new Lbl_75E44(self, 0);
        ((s32 (*)(void *, s32, u32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], 0xE, (self->f350 & ~0xF0) | 0x30);
        ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], 0xF, 0x70);
        ((s32 (*)(void *, s32, float))(*(void ***)self->vec[i])[0x70 / 4])(self->vec[i], 0x1B, 7.605f);
        {
            vec4 one;
            one.x = 1.0f; one.y = 1.0f; one.z = 1.0f; one.w = 1.0f;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], 0x25, one);
        }
        {
            vec4 one;
            one.x = 1.0f; one.y = 1.0f; one.z = 1.0f; one.w = 1.0f;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], 0x26, one);
        }
        ((s32 (*)(void *, s32, const vec4 *))func_000767EC)(self->vec[i], 0, &self->v210);
        {
            void *p = self->vec[i];
            vec4 sc;
            sc.x = 1.0f; sc.y = 1.0f; sc.z = 1.0f; sc.w = 0.0f;
            ((s32 (*)(void *, const vec4 &))(*(void ***)p)[0x50 / 4])(p, sc);
            ((paf::PhWidget *)p)->KillTimerCB(0x1000002);
        }
        {
            paf::PhWidget *p = (paf::PhWidget *)self->vec[i];
            float f = self->f208;
            ((void (*)(void *, s32, float))(*(void ***)p)[0x54 / 4])(p, 1, f);
            p->KillTimerCB(0x1000003);
        }
    }
    func_0006998C(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00075E44);
#endif

#if FW_VERSION == 100
struct Vtbl_76094 {
    void *pad[0x74 / 4];
    void (*v74)(void *, int, const vec4 *);
};

struct Sub_76094 {
    Vtbl_76094 *vptr;
};

struct Host_76094 {
    u8 pad0[0x350];
    u32 flags;
    u8 pad354[0x670 - 0x354];
    Sub_76094 *sub;
};

extern "C" void func_00076094(Host_76094 *self) {
    float x = 0.0f;
    u32 f = self->flags;
    if (f & 1) {
        x = -17.0f;
    } else if (f & 2) {
        x = 17.0f;
    }
    vec4 v;
    v.x = x;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 1.0f;
    Sub_76094 *s = self->sub;
    s->vptr->v74(s, 0x10, &v);
}
extern const u32 D_00105604_pad[3] = {0, 0, 0};
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00076094);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_00105610);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_001056E0);

INCLUDE_RODATA("nonmatchings/pafmini_00051C58", D_000D8678);

void func_0007610C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct Vec_7611C {
    void **data;
    s32 size;
    s32 cap;
};

extern "C" void func_0007611C(Vec_7611C *self, s32 new_size) {
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_00076214((s32) self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_00076214((s32) self, cap);
        }
        void *val;
        for (s32 i = self->size; i < new_size; i++) {
            void **p = &self->data[i];
            if (p != 0) *p = val;
        }
        self->size = new_size;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0007611C);
#endif

struct V_00076214 { void **d; int n; int cap; };
extern "C" void gr_00076214(V_00076214 *, int) __asm__("func_00076214");

extern "C" void gr_00076214(V_00076214 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

s32 func_0005C5F4(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1234 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C620(void) {
    return D_000E1234;
}

s32 func_0005C62C(void) {
    return D_000E1234;
}

#if FW_VERSION == 100
extern "C" {
extern char D_00106B70[];
void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);
}
struct SRender_5C638 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    inline SRender_5C638() {
        vt = &D_000D1930;
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
    }
};
struct App_5C638 {
    void *vt;
    void *owner;
    SRender_5C638 sr;
    u8 sprim[0xC0];
    inline App_5C638(void *w) : owner(w) {
        vt = D_00106B70;
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(sprim, &sr);
    }
};
struct W_5C638 {
    void *vt;
    u8 pad[0x10];
    u32 f14;
};
extern "C" void func_0005C638(W_5C638 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_5C638(self));
    self->vt = &D_000D8678;
    self->f14 |= 0x100;
}

extern "C" void func_000763DC(W_5C638 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_5C638(self));
    self->vt = &D_000D8678;
    self->f14 |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_0005C638);

INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000763DC);
#endif
#endif
