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

#if FW_VERSION == 100
struct Obj53B60;
extern "C" vec4 *func_00053B60(vec4 *, Obj53B60 *, Obj53B60 *);
extern "C" void func_000539F8(s32 *self_, s32 *v_, s32 ref_) {
    const vec4 &v = *(const vec4 *)v_;
    void *ref = (void *)ref_;
    if (ref != 0) {
        *(vec4 *)((u8 *)self_ + 0x240) = ((vec4 (*)(void *, void *, const vec4 &))func_00053B60)(ref, *(void **)((u8 *)self_ + 0x1CC), v);
    } else {
        *(vec4 *)((u8 *)self_ + 0x240) = ((vec4 (*)(const vec4 &))func_0008CD8C)(v);
    }
    func_00054270((s32)self_, 1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000539F8);
#endif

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

#if FW_VERSION == 100
struct Mat4_54334 {
    float m[4][4];
    inline void SetIdentity() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};

extern "C" {
extern u32 D_0010FA78;
extern u32 D_0010FA7C;
Mat4_54334 func_0008BEF8(const vec4 &);
Mat4_54334 *func_0008B410(Mat4_54334 *, const Mat4_54334 &);
Mat4_54334 func_0008C684(const vec4 &);
Mat4_54334 func_0008BC6C(const Mat4_54334 &);
}

struct Widget_54334 {
    u8 pad00[0x1CC];
    Widget_54334 *parent1CC;
    Widget_54334 *root1D0;
    u8 pad1D4[0x2C];
    u32 flags200;
    s32 dirty204;
    u8 pad208[0x18];
    vec4 pos220;
    vec4 scale230;
    vec4 quat240;
    vec4 worldQuat250;
    Mat4_54334 localMat260;
    Mat4_54334 worldMat2A0;
    Mat4_54334 invWorldMat2E0;
};

extern "C" s32 func_00054334(paf::PhWidget *self_) {
    Widget_54334 *self = (Widget_54334 *)self_;
    if (self->dirty204 & 1) {
        D_0010FA78++;
        u32 fl = self->flags200;
        float x = self->pos220.x;
        if (fl & 1) x = -x;
        float y = self->pos220.y;
        if (fl & 2) y = -y;
        float z = self->pos220.z;
        if (fl & 4) z = -z;
        vec4 p;
        p.x = x;
        p.y = y;
        p.z = z;
        p.w = 1.0f;

        self->localMat260 = func_0008BEF8(p);
        self->quat240 = ((vec4 (*)(const vec4 &))func_0008CD8C)(self->quat240);
        func_0008B410(&self->localMat260, ((Mat4_54334 (*)(const vec4 &))func_0008CC94)(self->quat240));
        func_0008B410(&self->localMat260, func_0008C684(self->scale230));
        self->dirty204 &= ~1;
        self->dirty204 |= 4;
    }

    if (self->dirty204 & 2) {
        D_0010FA7C++;
        Mat4_54334 pmat;
        pmat.SetIdentity();
        vec4 pquat;
        pquat.x = 1.0f; pquat.y = 1.0f; pquat.z = 1.0f; pquat.w = 1.0f;

        if (self->root1D0 != 0 && self != self->root1D0) {
            pmat = *(Mat4_54334 *)func_00054334((paf::PhWidget *)self->parent1CC);
            pquat = self->parent1CC->worldQuat250;
        }
        self->worldMat2A0 = ((Mat4_54334 (*)(const Mat4_54334 &, const Mat4_54334 &))func_0008AFB0)(pmat, self->localMat260);
        self->invWorldMat2E0 = func_0008BC6C(self->worldMat2A0);
        self->worldQuat250 = ((vec4 (*)(const vec4 &, const vec4 &))func_0008CDB4)(pquat, self->quat240);
        self->dirty204 &= ~2;
        self->dirty204 |= 4;
    }

    return (s32)&self->worldMat2A0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_00054334);
#endif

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

#if FW_VERSION == 100
struct DrawElem_571F4 {
    void *widget;
    u32 unk4;
};

struct VecIter_571F4 {
    DrawElem_571F4 *p;
    int pad[3];
    VecIter_571F4() : p(0) {}
    VecIter_571F4(DrawElem_571F4 *x) : p(x) {}
    VecIter_571F4(const VecIter_571F4 &o) : p(o.p) {}
    VecIter_571F4 &operator=(const VecIter_571F4 &o) { p = o.p; return *this; }
    VecIter_571F4 operator++(int) {
        VecIter_571F4 tmp(p);
        p++;
        return tmp;
    }
    bool operator!=(const VecIter_571F4 &o) const { return p != o.p; }
    DrawElem_571F4 &operator*() const { return *p; }
};

extern "C" void func_000576B4(VecIter_571F4, VecIter_571F4);

struct DrawVec_571F4 {
    DrawElem_571F4 *data;
    u32 count;
    VecIter_571F4 begin() { return VecIter_571F4(data); }
    VecIter_571F4 end() { return VecIter_571F4(data + count); }
};

struct ListNode_571F4 {
    ListNode_571F4 *prev;
    ListNode_571F4 *next;
    DrawVec_571F4 vec;
};

struct ListIter_571F4 {
    ListNode_571F4 *p;
    int pad[3];
    ListIter_571F4() : p(0) {}
    ListIter_571F4(ListNode_571F4 *x) : p(x) {}
    ListIter_571F4(const ListIter_571F4 &o) : p(o.p) {}
    ListIter_571F4 &operator=(const ListIter_571F4 &o) { p = o.p; return *this; }
    ListIter_571F4 operator++(int) {
        ListIter_571F4 tmp(p);
        p = p->next;
        return tmp;
    }
    bool operator!=(const ListIter_571F4 &o) const { return p != o.p; }
    DrawVec_571F4 &operator*() const { return p->vec; }
};

struct DrawList_571F4 {
    ListNode_571F4 *head;
    ListIter_571F4 begin() { return ListIter_571F4(head->next); }
    ListIter_571F4 end() { return ListIter_571F4(head); }
};

struct PhScene_571F4 {
    u8 pad0[0x410];
    s32 unk410;
    u8 pad414[0x4C];
    DrawList_571F4 list;
};

struct Widget_571F4 {
    void (**vtable)(Widget_571F4 *);
    u8 pad[0x29C];
    u8 mat[0x40];
};

extern "C" void func_000571F4(char *self_raw) {
    PhScene_571F4 *self = (PhScene_571F4 *)self_raw;
    ListIter_571F4 it;
    for (it = self->list.begin(); it != self->list.end(); it++) {
        DrawVec_571F4 &vec = *it;
        if (self->unk410 == 0) {
            func_000576B4(vec.begin(), vec.end());
        }
        VecIter_571F4 vit;
        for (vit = vec.begin(); vit != vec.end(); vit++) {
            Widget_571F4 *w = (Widget_571F4 *)(*vit).widget;
            func_000F865C(2);
            sceGumLoadMatrix(w->mat);
            w->vtable[0x18](w);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00051C58", func_000571F4);
#endif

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

#if FW_VERSION != 100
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
#endif

#endif
