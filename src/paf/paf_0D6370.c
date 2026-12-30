/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
/* cflags[150]: -O2 */
/* cst[150]: unmerged */
/* cflags[151]: -O2 */
/* cst[151]: unmerged */
/* cflags[152]: -O2 */
/* cst[152]: unmerged */
/* lang: c++ */
/* cflags: -O2 -fno-merge-constants */
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_OWN_func_000D9498
#include "paf_decls.h"

vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);

void func_000D6370(M2C_UNK **arg0) {
    *arg0 = &D_00199AF8;
    operator delete((void *) (arg0));
}

void func_000D6398(void) {
}

s32 paf::PhWidget::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47B0 != arg1) {
        var_v0 = func_000C46A8(arg0, arg1);
    }
    return var_v0;
}

s32 func_000D63CC(void) {
    return D_001A47B0;
}

s32 paf::PhWidget::WidgetType() {
    return D_001A47B0;
}

INCLUDE_RODATA("nonmatchings/paf_0D6370", D_00199AF8);

INCLUDE_RODATA("nonmatchings/paf_0D6370", D_00199B08);

INCLUDE_RODATA("nonmatchings/paf_0D6370", D_00199B14);

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0D6370", D_00199730_v280);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0D6370", D_00198578);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0D6370", D_001975A8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0D6370", D_00193958);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0D6370", D_00191E40_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0D6370", D_0018DDB0);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0D6370", D_0018D4A0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0D6370", D_00199B20);
#endif

#if FW_VERSION < 200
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
extern s32 D_00139808;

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
        if (p->IsType((const char *)func_000C46E0())) {
            root = p;
        } else {
            root = p->v40();
        }
        func_000C4FA8((s32)root, (s32)this);
        f200 = p->f200;
    } else {
        scene = 0;
        f204 = 0;
    }
    if (appear != 0) {
        appear->v08(this);
    }
    D_00139808++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE);
#endif

#if FW_VERSION < 200
extern "C" void func_000C4F04(void *, void *);
extern s32 D_00139808;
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
        func_000C4F04(unk1D4, this);
    }
    if (appear != NULL) {
        delete appear;
    }
    D_00139808--;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidgetD2Ev);

INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D6B20);

INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D6C0C);
#endif

#if FW_VERSION < 200
extern "C" paf::PhWidgetChildIt func_000C501C(paf::PhWidgetChildren *, paf::PhWidgetChildIt, paf::PhWidgetChildIt);

extern "C" void func_000C83C0(paf::PhWidget *);
extern "C" void func_000C3D30(paf::PhWidget *, s32);
extern "C" void func_000C8140(paf::PhWidget *);
extern "C" s32 func_000D8A74(paf::PhWidget *);
extern "C" void func_000C4988(paf::PhWidget *);

void paf::PhWidget::DestroyWidget() {
    if (this->destroyed == 0) {
        for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
            (*it)->DestroyWidget();
        }
        paf::PhEvent ev(0x104, 0x100000, 0, 0, 0, 0, 0);
        this->DoCallBack(0x2000B, &ev);
        func_000C83C0(this);
        func_000C3D30(this, 0);
        this->destroyed = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget13DestroyWidgetEv);
#endif

#if FW_VERSION < 200
extern "C" void func_0007D530(char *p, s32 v);

void func_0007D530(char *p, s32 v) {
    s32 *o = *(s32 **)(p + 0x1E8);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[1](o);
    *(s32 *)(p + 0x1E8) = v;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget13SetAppearanceEPNS_8PhAppearE);
#endif

paf::PhWidget *paf::PhWidget::GetChild(int i) const {
    if (i < *(s32 *) ((u8 *) this + 0x1DC)) {
        return (paf::PhWidget *) (*(PafArray<s32> const *) ((u8 *) this + 0x1D8))[i];
    }
    return 0;
}

#if FW_VERSION < 200
int paf::PhWidget::RemoveChild(int idx) {
    if (idx < this->children.size()) {
        paf::PhWidgetChildIt it;
        paf::PhWidgetChildIt pos;
        {
            paf::PhWidgetChildIt t(this->children.data + idx);
            it = t;
            pos = it;
        }
        func_000C501C(&this->children, pos, pos + 1);
        UpdateCameras();
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget11RemoveChildEi);
#endif

#if FW_VERSION < 200
static inline paf::PhWidgetChildIt erase_val_RC(paf::PhWidgetChildren *v, paf::PhWidgetChildIt pos) {
    return func_000C501C(v, pos, pos + 1);
}

int paf::PhWidget::RemoveChild(const paf::PhWidget *child) {
    for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
        if (*it == child) {
            erase_val_RC(&this->children, it);
            UpdateCameras();
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget11RemoveChildEPKS0_);
#endif

void paf::PhWidget::RegistChild(paf::PhWidget *child) {
    func_000C5108((u8 *) this + 0x1D8, &child);
    UpdateCameras();
}

#if FW_VERSION < 200
struct Str_FC {
    const char *p;
    s32 len;
    u8 pad[0x18];
    inline Str_FC(const char *s) : p((const char *)&D_001ABCF0), len(0) {
        ((void (*)(void *, const char *))func_0000202C)(this, s);
    }
    inline ~Str_FC() {
        ((void (*)(void *))func_00001DB4)(this);
    }
};

struct WIter_FC {
    paf::PhWidget **p;
    inline WIter_FC(paf::PhWidget **q) : p(q) {}
    inline ~WIter_FC() {}
    inline WIter_FC operator++(int) { WIter_FC t = *this; p++; return t; }
    inline bool operator!=(const WIter_FC &o) const { return p != o.p; }
    inline paf::PhWidget *operator*() const { return *p; }
};
static inline WIter_FC fc_begin(paf::PhWidgetChildren &c) { return WIter_FC(c.data); }
static inline WIter_FC fc_end(paf::PhWidgetChildren &c) { return WIter_FC(c.data + c.count); }

paf::PhWidget *paf::PhWidget::FindChild(char const *name, int mode) {
    WIter_FC it = fc_begin(this->children);
    if (mode == 2) {
        for (; it != fc_end(this->children); it++) {
            if (sce_paf_private_strcmp((*it)->name, Str_FC(name).p) == 0 && (*it)->destroyed == 0) {
                return *it;
            }
        }
        return 0;
    }
    for (; it != fc_end(this->children); it++) {
        if ((*it)->destroyed == 0) {
            if (sce_paf_private_strcmp((*it)->name, Str_FC(name).p) == 0) {
                return *it;
            }
            paf::PhWidget *res = (*it)->FindChild(name, mode);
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

extern "C" paf::PhWidget *func_000D71B8(paf::PhWidget *w, const paf::PhWidget *target, s32 mode) {
    WIter_FC it = fc_begin(w->children);
    if (mode == 2) {
        for (; it != fc_end(w->children); it++) {
            if (*it == target && (*it)->destroyed == 0) {
                return *it;
            }
        }
        return 0;
    }
    for (; it != fc_end(w->children); it++) {
        if ((*it)->destroyed != 0) {
            continue;
        }
        if (*it == target) {
            return *it;
        }
        paf::PhWidget *res = func_000D71B8(*it, target, mode);
        if (res != 0) {
            if (mode == 0) {
                return res;
            }
            return *it;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget9FindChildEPKci);

INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D71B8);
#endif

#if FW_VERSION < 200
extern "C" {
WIter_FC func_000DA0BC(paf::PhWidgetChildren *, WIter_FC, paf::PhWidget *const &);   /* inserts before an iterator */
paf::PhWidget *func_000C3B54(s32);
s32 func_000C3CB0(paf::PhWidget *, s32);
void func_000C3C88(paf::PhWidget *);
extern const char D_00199B14[];
}
#endif

#if FW_VERSION < 200
int paf::PhWidget::ReorderChildren(const paf::PhWidget *child, const paf::PhWidget *before, int flags) {
    if (child == before) {
        return 1;
    }
    s32 mode = 1;
    if (flags & 0x100) {
        mode = 2;
    }
    paf::PhWidget *c1 = func_000D71B8(this, child, mode);
    if (before == 0) {
        if (c1 == 0) {
            return 0;
        }
        vfunc48(c1);
        if (flags & 0x10) {
            func_000DA0BC(&children, fc_begin(children), c1);
        } else {
            func_000C5108(&children, &c1);
        }
        if (c1->vIsInherit(paf::PhScene::WidgetType()) && sce_paf_private_strcmp(name, D_00199B14) == 0) {
            func_000C3C00(c1);
            if (flags & 0x10) {
                func_000C3CB0(c1, 0);
            } else {
                func_000C3C88(c1);
            }
        }
        UpdateCameras();
        return 1;
    }
    if (c1 == 0) {
        if (flags & 0x100) {
            return 0;
        }
        if (parent != 0) {
            return parent->ReorderChildren(child, before, flags);
        }
        return 0;
    }
    paf::PhWidget *c2 = func_000D71B8(this, before, mode);
    if (c2 == 0) {
        if (flags & 0x100) {
            return 0;
        }
        if (parent != 0) {
            return parent->ReorderChildren(this, before, flags);
        }
        return 0;
    }
    vfunc48(c1);
    {
        paf::PhWidgetChildren &list = children;
        paf::PhWidget **end = 0;    /* redundant: set again in the loop condition; reproduces the original source */
        WIter_FC it(list.data);
        for (; it != WIter_FC(end = list.data + list.count); it++) {
            if (*it == c2) {
                break;
            }
        }
        if (flags & 0x20) {
            it++;
        }
        func_000DA0BC(&list, it, c1);
    }
    if (c1->vIsInherit(paf::PhScene::WidgetType()) && c2->vIsInherit(paf::PhScene::WidgetType()) &&
        sce_paf_private_strcmp(name, D_00199B14) == 0) {
        func_000C3C00(c1);
        s32 n = func_000C3B84();
        s32 idx;
        for (idx = 0; idx < n; idx++) {
            if (c2 == func_000C3B54(idx)) {
                break;
            }
        }
        if (flags & 0x20) {
            idx++;
        }
        func_000C3CB0(c1, idx);
    }
    UpdateCameras();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget13UpdateDestroyEv);
#endif

#if FW_VERSION < 200
struct PhW_Del {
    virtual void v0();
    virtual void v1();
    virtual ~PhW_Del();
};

struct Wdg_7DD34 : public paf::PhWidget { s32 Method(); };

s32 Wdg_7DD34::Method() {
    paf::PhWidgetChildIt it = this->children.begin();
    while (it != this->children.end()) {
        if (func_0007DD34((s32) *it) == 0) {
            it++;
            continue;
        }
        it = this->children.begin();
    }
    if (this->destroyed != 0) {
        delete (PhW_Del *) ((s32)this);
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0D6370", func_0007DD34);
#endif

#if FW_VERSION < 200
// symbol: func_000D76C8
struct Wdg_D76C8 : public paf::PhWidget { void Method(); };

void Wdg_D76C8::Method() {
    void *sub = this->appear;
    if (sub == 0) {
        return;
    }
    if ((this->unk10 >> 12) & 1) {
        if ((*(s32 (***)(void *)) sub)[0x88 / 4](sub) != 0) {
            this->unk10 &= ~0x1000;
            paf::PhEvent ev(0x105, 0x100000, 0, 0, 0, 0, 0);
            DoCallBack(0x2000C, &ev);
            return;
        }
    }
    if (((this->unk10 >> 12) & 1) == 0) {
        void *sub2 = this->appear;
        if ((*(s32 (***)(void *)) sub2)[0x88 / 4](sub2) == 0) {
            this->unk10 |= 0x1000;
            paf::PhEvent ev(0x106, 0x100000, 0, 0, 0, 0, 0);
            DoCallBack(0x2000D, &ev);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D76C8);
#endif

#if FW_VERSION < 200
void paf::PhWidget::UpdateState() {
    func_000C8140(this);
    func_000D76C8(this);
    func_000D8A74(this);
    for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
        paf::PhWidget *c = *it;
        c->vfunc5C();
    }
    func_000C4988(this);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget11UpdateStateEv);
#endif

#if FW_VERSION < 200
void paf::PhWidget::DrawThis() {
    if (unk1FE != 0) {
        if (appear != 0) {
            appear->Draw();
            unk204 &= ~4;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget8DrawThisEv);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0006FCA0(paf::PhWidget *);
#if FW_VERSION >= 150
extern "C" s32 func_00071258(paf::PhWidget *);
extern "C" s32 func_00071190(paf::PhWidget *);
#endif

struct PhW_RC_Ops : public paf::PhWidget {
    void ResetRecurse();
    void ResetRecurse2();
};
#endif

#if FW_VERSION < 200
void PhW_RC_Ops::ResetRecurse() {
#if FW_VERSION == 100
    func_0006FCA0(this);
#else
    if (this->destroyed != 0) return;
    func_00071258(this);
#endif
    for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
        ((PhW_RC_Ops *)(*it))->ResetRecurse();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D78D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void PhW_RC_Ops::ResetRecurse2() {
    if (this->destroyed != 0) return;
    func_00071190(this);
    for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
        ((PhW_RC_Ops *)(*it))->ResetRecurse2();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000800B4);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D7964);
#endif

void paf::PhWidget::PauseAnim(bool recurse) {
#if FW_VERSION == 100
    func_0006FE18(this);
#else
    this->PauseTimerAll();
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
    func_0006FE44(this);
#else
    this->StartTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->StartAnim(true);
        }
    }
}

#if FW_VERSION < 200
void paf::PhWidget::SetMetaAlpha_ontimer(float a, bool recurse) {
    float c = a < 0.0f ? 0.0f : a;
    *(float *) ((u8 *) this + 0x208) = c;
    c = 1.0f < c ? 1.0f : c;
    *(float *) ((u8 *) this + 0x208) = c;
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            paf::PhWidget *w = *it;
            w->vfunc54(a, recurse);
            w->KillTimerCB(0x1000003);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget20SetMetaAlpha_ontimerEfb);
#endif

#if FW_VERSION < 200
struct Wdg_D7C20 : public paf::PhWidget {
    void SetCol(u32 rgba);
};

void Wdg_D7C20::SetCol(u32 rgba) {
    vec4 c((float)(rgba & 0xFF) / 255.0f,
           (float)((rgba >> 8) & 0xFF) / 255.0f,
           (float)((rgba >> 16) & 0xFF) / 255.0f,
           (float)((rgba >> 24) & 0xFF) / 255.0f);
    this->vfunc50(c);
    KillTimerCB(0x1000002);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D7C20);
#endif

#if FW_VERSION < 200
struct Col102 { u8 pad[0x210]; float r; float g; float b; float a; };

extern "C" u32 func_0007E404(Col102 *c) {
    u32 r = (s32) (c->r * 255.0f);
    r |= (s32) (c->g * 255.0f) << 8;
    r |= (s32) (c->b * 255.0f) << 16;
    r |= (s32) (c->a * 255.0f) << 24;
    return r;
}
#endif

void paf::PhWidget::SetPos_ontimer(vec4 const &pos, paf::PhWidget *rel) {
    if (rel != 0) {
        *(vec4 *) ((u8 *) this + 0x220) = rel->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), pos);
    } else {
        *(vec4 *) ((u8 *) this + 0x220) = pos;
    }
#if FW_VERSION == 100
    func_000D89B0((void *) this, 1);
#else
    func_000D89B0((s32) this, 1);
#endif
}

#if FW_VERSION < 200
struct PafMat4 { vec4 r0, r1, r2, r3; };
extern "C" vec4 func_00119BD0(const PafMat4 &m, const float *v, float w);

vec4 paf::PhWidget::GetPos(paf::PhWidget *rel, vec4 const &pos) {
    if (rel == 0) {
        return *(vec4 *) ((u8 *) this + 0x220);
    }
    func_000D8A74(this);
    func_000D8A74(rel);
    u32 fl = *(u32 *) ((u8 *) this + 0x200);
    float x = pos.x;
    if (fl & 1) x = -x;
    float y = pos.y;
    if (fl & 2) y = -y;
    float z = pos.z;
    if (fl & 4) z = -z;
    float w = 1.0f;
    vec4 v;
    v.z = z;
    v.x = x;
    v.y = y;
    v.w = w;
    vec4 r = func_00119BD0(((PafMat4 (*)(void *, void *)) func_00119634)((u8 *) rel + 0x2E0, (u8 *) this + 0x2A0), &v.x, w);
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
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget6GetPosEPS0_RK4vec4);
#endif

void paf::PhWidget::SetScale_ontimer(vec4 const& cxxp1) {
    this->scale = cxxp1;
    func_000D89B0(this, 1);
}

void paf::PhWidget::SetSize_ontimer(vec4 const &size) {
    *(vec4 *) &unk320 = size;
    if (appear != 0) {
        appear->SetSize(size);
    }
}

#if FW_VERSION < 200
extern "C" vec4 func_0011B9B4(const vec4 &);
extern "C" vec4 func_0011B8A0(const vec4 &);

void paf::PhWidget::SetRot_ontimer(const vec4 &r, paf::PhWidget *base, int mode) {
    if (base != NULL) {
        switch (mode) {
        case 0: this->rot = func_0011B9B4(base->GetRot(this->parent, r, 0)); break;
        case 1: this->rot = func_0011B8A0(base->GetRot(this->parent, r, 1)); break;
        }
    } else {
        switch (mode) {
        case 0: this->rot = func_0011B9B4(r); break;
        case 1: this->rot = func_0011B8A0(r); break;
        }
    }
    func_000D89B0(this, 1);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget14SetRot_ontimerERK4vec4PS0_i);
#endif

#if FW_VERSION < 200
struct ObjD82A0;
extern "C" vec4 *func_000D82A0(vec4 *, ObjD82A0 *, ObjD82A0 *);
struct Wdg_D8138 {
    u8 pad0[0x1CC];
    void *f1CC;
    u8 pad1D0[0x70];
    vec4 f240;
    void Method(s32 *v_, void *ref);
};
#endif

#if FW_VERSION < 200
void Wdg_D8138::Method(s32 *v_, void *ref) {
    const vec4 &v = *(const vec4 *)v_;
    if (ref != 0) {
        this->f240 = ((vec4 (*)(void *, void *, const vec4 &))func_000D82A0)(ref, this->f1CC, v);
    } else {
        this->f240 = ((vec4 (*)(const vec4 &))func_0011B410)(v);
    }
    ((void (*)(Wdg_D8138 *, s32))func_000D89B0)(this, 1);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D8138);
#endif

#if FW_VERSION < 200
extern "C" void func_00118A84(vec4 *, void *);
extern "C" void func_0011B438(vec4 *, vec4 *, void *);
extern "C" void func_0011BC8C(void *, void *);
extern "C" void func_0011BB28(void *, void *);

static inline vec4 qmul_7E88C(const vec4 &a, const vec4 &b) {
    vec4 r;
    func_0011B438(&r, (vec4 *)&a, (void *)&b);
    return r;
}

vec4 paf::PhWidget::GetRot(paf::PhWidget *ref, const vec4 &v, int mode) {
    vec4 res;
    if (ref != 0) {
        func_000D8A74(this);
        func_000D8A74(ref);
        vec4 qref;
        func_00118A84(&qref, (char *)ref + 0x250);
        qref.w = -qref.w;
        switch (mode) {
        case 1: {
            vec4 q = qmul_7E88C(qref, *(vec4 *)((char *)this + 0x250));
            func_0011BB28(&res, &q);
            return res;
        }
        case 0:
        default: {
            vec4 q = qmul_7E88C(qref, *(vec4 *)((char *)this + 0x250));
            func_0011BC8C(&res, &q);
            return res;
        }
        }
    } else {
        switch (mode) {
        case 1:
            func_0011BB28(&res, (char *)this + 0x240);
            return res;
        case 0:
        default:
            func_0011BC8C(&res, (char *)this + 0x240);
            return res;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget6GetRotEPS0_RK4vec4i);
#endif

#if FW_VERSION < 200
struct ObjD82A0 { u8 pad[0x240]; vec4 f240; u8 f250[0x40]; };
extern "C" void func_00118A84(vec4 *, void *);
extern "C" void func_0011B438(vec4 *, vec4 *, void *);
extern "C" vec4 *func_000D82A0(vec4 *out, ObjD82A0 *a0, ObjD82A0 *a1);

extern "C" vec4 *func_000D82A0(vec4 *out, ObjD82A0 *a0, ObjD82A0 *a1) {
    if (a1 == 0) {
        *out = a0->f240;
        return out;
    }
    ((void (*)(void *))func_000D8A74)(a0);
    ((void (*)(void *))func_000D8A74)(a1);
    vec4 q0;
    vec4 q1;
    func_00118A84(&q0, a1->f250);
    q0.w = -q0.w;
    func_0011B438(&q1, &q0, a0->f250);
    ((void (*)(vec4 *, vec4 *))func_0011B410)(out, &q1);
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D82A0);
#endif

#if FW_VERSION < 200
vec4 operator-(vec4 const &a, vec4 const &b);
extern "C" vec4 func_00118E14(vec4 const &v);
extern "C" vec4 func_00118D84(vec4 const &a, vec4 const &b);
struct LookMat { vec4 r0, r1, r2, r3; LookMat(const vec4 &a, const vec4 &b, const vec4 &c, const vec4 &d) : r0(a), r1(b), r2(c), r3(d) {} };
extern "C" vec4 func_0011B674(LookMat m);

struct Obj_7EA04 : public paf::PhHandler {
    u8 pad_o[0x220 - sizeof(paf::PhHandler)];
    vec4 pos220;
    vec4 pad230;
    vec4 rot240;
    void LookAt(const vec4 &target, const vec4 &up);
};

void Obj_7EA04::LookAt(const vec4 &target, const vec4 &up) {
    vec4 z = target - this->pos220;
    vec4 y = up - this->pos220;
    if (up.w == -10.0f) {
        y.w = 0.0f;
        y.x = 0.0f;
        y.z = 0.0f;
        y.y = 1.0f;
    }
    z.w = 0.0f;
    y.w = 0.0f;
    vec4 zn = func_00118E14(z);
    vec4 x = func_00118E14(func_00118D84(y, zn));
    vec4 yn = func_00118D84(zn, x);
    this->rot240 = func_0011B674(LookMat(x, yn, zn, vec4(0.0f, 0.0f, 0.0f, 1.0f)));
    func_000D89B0((void *)this, 1);
    this->KillTimerCB(0x1000006);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_0007EA04);
#endif

#if FW_VERSION < 200
void paf::PhWidget::LookAt(paf::PhWidget *target, vec4 const &offset, paf::PhWidget *up, vec4 const &upOffset) {
    if (target == 0) return;
    vec4 f = target->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), offset) - *(vec4 *) ((u8 *) this + 0x220);
    vec4 u(0.0f, 1.0f, 0.0f, 0.0f);
    if (up != 0) {
        u = up->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), upOffset) - *(vec4 *) ((u8 *) this + 0x220);
    }
    f.w = 0.0f;
    u.w = 0.0f;
    vec4 fn = func_00118E14(f);
    vec4 r = func_00118E14(func_00118D84(u, fn));
    vec4 uu = func_00118D84(fn, r);
    *(vec4 *) ((u8 *) this + 0x240) = func_0011B674(LookMat(r, uu, fn, vec4(0.0f, 0.0f, 0.0f, 1.0f)));
    func_000D89B0((void *) this, 1);
    KillTimerCB(0x1000006);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget6LookAtEPS0_RK4vec4S1_S4_);
#endif

#if FW_VERSION < 200
struct Widget_D8738 : public paf::PhWidget {
    void LookAtRef(const vec4 &dir, const vec4 &up, Widget_D8738 *ref);
};

extern "C" LookMat func_0011B318(const vec4 &);
extern "C" vec4 func_001199AC(const LookMat &, const vec4 &);

void Widget_D8738::LookAtRef(const vec4 &dir, const vec4 &up, Widget_D8738 *ref) {
    vec4 d, u;
    if (ref != 0) {
        ((void (*)(Widget_D8738 *))func_000D8A74)(this);
        vec4 q = ((vec4 (*)(const vec4 &))func_00118A84)(this->rot250);
        q.w = -q.w;
        LookMat m = func_0011B318(((vec4 (*)(const vec4 &, const vec4 &))func_0011B438)(q, ref->rot250));
        d = func_001199AC(m, dir);
        u = func_001199AC(m, up);
    } else {
        d = dir;
        u = up;
    }
    d.w = 0.0f;
    u.w = 0.0f;
    vec4 z = func_00118E14(d);
    vec4 x = func_00118E14(func_00118D84(u, z));
    vec4 y = func_00118D84(z, x);
    this->rot = func_0011B674(LookMat(x, y, z, vec4(0.0f, 0.0f, 0.0f, 1.0f)));
    func_000D89B0(this, 1);
    KillTimerCB(0x1000006);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D8738);
#endif

#if FW_VERSION < 200
struct ChIt_D89B0 {
    void **p;
    u8 pad[0xC];
    ChIt_D89B0() {}
    ChIt_D89B0(void **x) : p(x) {}
    ChIt_D89B0(const ChIt_D89B0 &o) : p(o.p) {}
    ChIt_D89B0 operator++(int) { ChIt_D89B0 t(*this); p++; return t; }
    bool operator!=(const ChIt_D89B0 &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
struct ChVec_D89B0 {
    void **data;
    s32 count;
    ChIt_D89B0 begin() const { return ChIt_D89B0(data); }
    ChIt_D89B0 end() const { return ChIt_D89B0(data + count); }
};

void func_000D89B0(paf::PhWidget *w, s32 flag) {
    if (flag & w->unk204) return;
    if (flag == 1) {
        w->unk204 |= 1;
        func_000D89B0(w, 2);
    } else if (flag == 2) {
        w->unk204 |= 2;
        paf::PhWidgetChildIt it = w->children.begin();
        while (it != w->children.end()) {
            func_000D89B0(*it, 2);
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D89B0);
#endif

#if FW_VERSION < 200
struct Mat4_D8A74 {
    float m[4][4];
    inline void SetIdentity() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};

extern "C" {
#if FW_VERSION == 100
extern u32 D_0013980C;
extern u32 D_00139810;
#elif FW_VERSION == 150
extern u32 D_001271B8;
extern u32 D_001271BC;
#elif FW_VERSION == 151
extern u32 D_00125338;
extern u32 D_0012533C;
#elif FW_VERSION == 152
extern u32 D_00127C78;
extern u32 D_00127C7C;
#endif
Mat4_D8A74 func_0011A57C(const vec4 &);
Mat4_D8A74 *func_00119A94(Mat4_D8A74 *, const Mat4_D8A74 &);
Mat4_D8A74 func_0011AD08(const vec4 &);
Mat4_D8A74 func_0011A2F0(const Mat4_D8A74 &);
}

struct Widget_D8A74 {
    u8 pad00[0x1CC];
    Widget_D8A74 *parent1CC;
    Widget_D8A74 *root1D0;
    u8 pad1D4[0x2C];
    u32 flags200;
    s32 dirty204;
    u8 pad208[0x18];
    vec4 pos220;
    vec4 scale230;
    vec4 quat240;
    vec4 worldQuat250;
    Mat4_D8A74 localMat260;
    Mat4_D8A74 worldMat2A0;
    Mat4_D8A74 invWorldMat2E0;
    s32 UpdateMatrix();
};
#endif

#if FW_VERSION < 200
s32 Widget_D8A74::UpdateMatrix() {
    if (this->dirty204 & 1) {
#if FW_VERSION == 100
        D_0013980C++;
#elif FW_VERSION == 150
        D_001271B8++;
#elif FW_VERSION == 151
        D_00125338++;
#elif FW_VERSION == 152
        D_00127C78++;
#endif
        u32 fl = this->flags200;
        float x = this->pos220.x;
        if (fl & 1) x = -x;
        float y = this->pos220.y;
        if (fl & 2) y = -y;
        float z = this->pos220.z;
        if (fl & 4) z = -z;
        vec4 p;
        p.x = x;
        p.y = y;
        p.z = z;
        p.w = 1.0f;

        this->localMat260 = func_0011A57C(p);
        this->quat240 = ((vec4 (*)(const vec4 &))func_0011B410)(this->quat240);
        func_00119A94(&this->localMat260, ((Mat4_D8A74 (*)(const vec4 &))func_0011B318)(this->quat240));
        func_00119A94(&this->localMat260, func_0011AD08(this->scale230));
        this->dirty204 &= ~1;
        this->dirty204 |= 4;
    }

    if (this->dirty204 & 2) {
#if FW_VERSION == 100
        D_00139810++;
#elif FW_VERSION == 150
        D_001271BC++;
#elif FW_VERSION == 151
        D_0012533C++;
#elif FW_VERSION == 152
        D_00127C7C++;
#endif
        Mat4_D8A74 pmat;
        pmat.SetIdentity();
        vec4 pquat;
        pquat.x = 1.0f; pquat.y = 1.0f; pquat.z = 1.0f; pquat.w = 1.0f;

        if (this->root1D0 != 0 && this != this->root1D0) {
            pmat = *(Mat4_D8A74 *)func_000D8A74((paf::PhWidget *)this->parent1CC);
            pquat = this->parent1CC->worldQuat250;
        }
        this->worldMat2A0 = ((Mat4_D8A74 (*)(const Mat4_D8A74 &, const Mat4_D8A74 &))func_00119634)(pmat, this->localMat260);
        this->invWorldMat2E0 = func_0011A2F0(this->worldMat2A0);
        this->worldQuat250 = ((vec4 (*)(const vec4 &, const vec4 &))func_0011B438)(pquat, this->quat240);
        this->dirty204 &= ~2;
        this->dirty204 |= 4;
    }

    return (s32)&this->worldMat2A0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D8A74);
#endif

s32 paf::PhWidget::HandleFocusSwitchEvent(paf::PhEvent* cxxp1) {
    u8 temp_a2;

    func_000C7708();
    temp_a2 = (u8) cxxp1->unk8;
    if ((u32) (temp_a2 - 1) >= 4U) {
        if (this->unk1D4 == 0) {

        } else {
            func_000D90A4((struct Unk_func_000E4F0C_0 *) this, 0, temp_a2);
        }
    }
    return 1;
}

#if FW_VERSION < 200 || FW_VERSION >= 250
int paf::PhWidget::HandleFocusInEvent(paf::PhEvent *e) {
    return SetFocus(e, false);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget18HandleFocusInEventEPNS_7PhEventE);
#endif

#if FW_VERSION < 200
extern "C" int func_000C4AD8(paf::PhWidget *obj, paf::PhWidget *self);
static inline paf::PhWidget *wcast(paf::PhWidget *self, paf::PhWidget *p) {
    return (p != 0 && p->vIsInherit((const char *) self->WidgetType())) ? p : 0;
}

int paf::PhWidget::SetDispatch() {
    paf::PhWidget *o = wcast(this, ((paf::PhWidget *(*)(paf::PhWidget *)) (*(void ***) this)[0x40 / 4])(this));
    if (o != 0) {
        if (!func_000C4AD8(o, this))
            return 0;
        return o->SetDispatch();
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget11SetDispatchEv);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C4C10(paf::PhWidget *w, s32 a, s32 b, s32 c);
extern "C" int func_000C786C(paf::PhWidget *w, paf::PhEvent *e);

int paf::PhWidget::SetFocus(paf::PhEvent *e, bool force) {
    if ((flags & 0x80) == 0) {
        return 0;
    }
    if (!force && func_000C4C10(this, 0, 0, 0) != 0 && (e == 0 || (*(u16 *) ((u8 *) e + 6) & 1))) {
        paf::PhEvent ev(0x81, 0x100000, 0, 0, 0, 0, 0);
        return vfunc10(&ev);
    }
    if (SetDispatch() == 0) {
        return 0;
    }
    if (e != 0) {
        func_000C786C(this, e);
    } else {
        paf::PhEvent ev(0x81, 0x100000, 0, 0, 0, 0, 0);
        func_000C786C(this, &ev);
    }
    func_0006B960((s32) unk1D0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget8SetFocusEPNS_7PhEventEb);
#endif

#if FW_VERSION < 200
extern "C" paf::PhWidget *func_000D71B8(paf::PhWidget *w, const paf::PhWidget *f, int a);

int paf::PhWidget::ReleaseFocus(bool force) {
    paf::PhWidget *f = D_001A5400;
    int r;
    if (f == 0) {
        r = -1;
    } else if (f == this || (__builtin_expect(force, 1) && f == func_000D71B8(this, f, 0))) {
        paf::PhEvent ev(0x82, 0x100000, 0, 0, 0, 0, 0);
        r = f->vfunc14(&ev);
    } else {
        r = -1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget12ReleaseFocusEb);
#endif

#if FW_VERSION < 200
struct WD90A4 { void **vt; 
    void * Fn_000D90A4(s32 a1, s32 a2);
};

void * WD90A4::Fn_000D90A4(s32 a1, s32 a2) {
    void *p = ((void *(*)(WD90A4 *))this->vt[0x40 / 4])(this);
    if (p == 0) return 0;
    WD90A4 *w = ((WD90A4 *(*)(void *, WD90A4 *, s32, s32))func_000C4C10)(p, this, a1, a2);
    if (w != 0 && ((s32 (*)(WD90A4 *, s32, s32))w->vt[0xB8 / 4])(w, 0, 0)) {
        return w;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D90A4);
#endif

#if FW_VERSION < 200
extern "C" void func_000D913C(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetPos_ontimer(*v * (1.0f - t) + *v1 * t, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D913C);
#endif

#if FW_VERSION < 200
extern "C" void func_000D91D4(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->vfunc50(*v * (1.0f - t) + *v1 * t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D91D4);
#endif

#if FW_VERSION < 200
extern "C" void func_000D9270(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetRot_ontimer(*v * (1.0f - t) + *v1 * t, 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D9270);
#endif

#if FW_VERSION < 200
extern "C" void func_0011B4E0(s32 *, s32 *, float, s32 *);
extern "C" void func_000D8138(s32 *, s32 *, s32);
extern "C" void func_000D930C(s32 *a, float *b, s32 c, s32 *d);

extern "C" void func_000D930C(s32 *a, float *b, s32 c, s32 *d) {
    s32 t1[4];
    s32 t2[4];
    func_0011B4E0(t2, d, b[4], d + 4);
    ((void(*)(s32 *,s32 *))func_0011B410)(t1, t2);
    func_000D8138(a, t1, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D930C);
#endif

#if FW_VERSION < 200
extern "C" void func_000D9368(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->vfunc58(*v * (1.0f - t) + *v1 * t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D9368);
#endif

#if FW_VERSION < 200
extern "C" void func_000D9404(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetScale_ontimer(*v * (1.0f - t) + *v1 * t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D9404);
#endif

#if FW_VERSION < 200
extern "C" void func_000D9498(char **o, float *p, s32 unused, float *v);

extern "C" void func_000D9498(char **o, float *p, s32 unused, float *v) {
    float t = p[4];
    typedef void (*Fn)(void *, float, s32);
    ((Fn) * (void **)(*(char **)o + 0x54))(o, v[0] * (1.0f - t) + v[4] * t, 1);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D9498);
#endif

#if FW_VERSION < 200
struct WD94E0 {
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

extern "C" void func_000D94E0(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    ((WD94E0 *) w)->v29(0x17, *v * (1.0f - t) + *v1 * t);
}

struct AnimStateD9580 {
    u8 pad0[0x10];
    float t;
    u8 pad14[8];
    s32 phase;
};

struct AnimSubD9580 {
    float b;
    u8 pad4[8];
    u8 hide;
};

struct AnimDataD9580 {
    float a;
    u8 pad4[0xC];
    AnimSubD9580 sub;
};

extern "C" void func_000D9580(paf::PhWidget *w, AnimStateD9580 *st, s32 a2, AnimDataD9580 *d) {
    AnimSubD9580 *sub = &d->sub;
    float t = st->t;
    ((WD94E0 *) w)->v21(1, d->a * (1.0f - t) + sub->b * t);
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
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D94E0);

INCLUDE_ASM("nonmatchings/paf_0D6370", func_000D9580);
#endif

#if FW_VERSION < 200
int paf::PhWidget::ShowFade(float t, bool b, int n) {
    *((u8 *) this + 0x1FE) = 1;
    if (b) {
        *((u8 *) this + 0x1FF) = 1;
    }
    UpdateCameras();
    PhWidgetFade *fade = (PhWidgetFade *) ((u8 *) this + 0x90);
    fade->start = *(float *) ((u8 *) this + 0x208);
    fade->flag = b;
    fade->target = 1.0f;
    return scePaf_DDA68BE8(this, 0x1000003, t, 0.0f, n, (void *) func_000D9498, fade);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget8ShowFadeEfbi);
#endif

#if FW_VERSION < 200
int paf::PhWidget::HideFade(float t, bool b, int n) {
    PhWidgetFade *fade = (PhWidgetFade *) ((u8 *) this + 0x90);
    *(float *) ((u8 *) this + 0x90) = *(float *) ((u8 *) this + 0x208);
    fade->flag = b;
    fade->target = 0.0f;
    return scePaf_DDA68BE8(this, 0x1000003, t, 0.0f, n, (void *) func_000D9580, fade);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget8HideFadeEfbi);
#endif

#if FW_VERSION < 200
struct WSetAnim {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(const vec4 &);
    virtual void v21(int, float);
    virtual void v22(const vec4 &);
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28();
    virtual int v29(int, const vec4 &);
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36();
    virtual int v37(int, vec4 &);
};

typedef vec4 (*GetSizeFn)(paf::PhWidget *, paf::PhWidget *, const vec4 &);

static inline const vec4 &vec4_at(const void *p, int off) {
    return *(const vec4 *)((const u8 *)p + off);
}
#endif

#if FW_VERSION < 200
int paf::PhWidget::SetAnim(int animId, float duration, float delay, int ease, const vec4 &target) {
    bool immediate = false;
    if (delay <= 0.0f && duration <= 0.0f) {
        immediate = true;
    }

    vec4 *slot = (vec4 *)((u8 *)this + 0x30 + ((animId & 0xFFFF) << 5));
    slot[1] = target;

    void *cb;
    switch (animId) {
    case 0x1000001:
        if (immediate) {
            SetPos(target);
            return 0;
        }
        slot[0] = GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        cb = (void *)func_000D913C;
        break;
    case 0x1000002:
        if (immediate) {
            SetColor(target);
            return 0;
        }
        slot[0] = vec4_at(this, 0x210);
        cb = (void *)func_000D91D4;
        break;
    case 0x1000003:
        if (immediate) {
            SetVisible(1, target.x);
            return 0;
        }
        slot[0].x = *(float *)((u8 *)this + 0x208);
        cb = (void *)func_000D9498;
        break;
    case 0x1000004:
        if (immediate) {
            SetSize(target);
            return 0;
        }
        slot[0] = vec4_at(this, 0x320);
        cb = (void *)func_000D9368;
        break;
    case 0x1000005:
        if (immediate) {
            SetScale(target);
            return 0;
        }
        slot[0] = vec4_at(this, 0x230);
        cb = (void *)func_000D9404;
        break;
    case 0x1000006:
        if (immediate) {
            SetRot_ontimer(target, 0, 0);
            KillTimerCB(0x1000006);
            return 0;
        }
        slot[0] = GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0);
        cb = (void *)func_000D9270;
        break;
    case 0x1000007:
        if (immediate) {
            func_000D8138((s32 *)this, (s32 *)&target, 0);
            KillTimerCB(0x1000007);
            return 0;
        }
        slot[0] = ((GetSizeFn)func_000D82A0)(this, 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        cb = (void *)func_000D930C;
        break;
    case 0x1000008:
        if (immediate) {
            vfunc74(0x17, target);
            return 0;
        }
        {
            vec4 v;
            vfunc94(0x17, v.x);
            slot[0] = v;
            cb = (void *)func_000D94E0;
        }
        break;
    default:
        return -1;
    }

    return scePaf_DDA68BE8(this, animId, duration, delay, ease, cb, slot);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhWidget7SetAnimEiffiRK4vec4);
#endif

int paf::PhWidget::SetInterval(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000D5D14(&timer, 0x100, t, 0.0f);
    return func_000C84B4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetTimeout(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000D5D14(&timer, 0, t, 0.0f);
    return func_000C84B4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetStyle(int id, bool v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, float v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, vec4 const& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, bool v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, int v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, float v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, vec4 const& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, bool& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, float& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, vec4& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int s, bool& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int s, int& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int s, float& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::GetStyle(int id, int s, vec4& v) {
    int r = 0;

    if (appear != 0) {
        r = appear->GetStyle(id, s, v);
    }
    return r;
}

int paf::PhWidget::SetTexture(paf::SurfaceRCPtr<paf::Surface> const &tex, int id) {
    int r = 0;

    if (appear != 0) {
        r = appear->SetTexture(tex, id);
        func_000D76C8(this);
    }
    return r;
}

int paf::PhWidget::GetTexture(paf::SurfaceRCPtr<paf::Surface>& tex, int id) const {
    int r = -1;
    paf::PhAppear *p = appear;

    if (p != 0) {
        r = p->GetTexture(tex, id);
    }
    return r;
}

#if FW_VERSION < 200
extern "C" s32 scePaf_DB230BE1(paf::PhWidget *w) {
    s32 r = 0;
    paf::PhAppear *o = w->appear;
    if (__builtin_expect(o != 0, 0)) {
        r = o->vfunc78();
        func_000D76C8(w);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", scePaf_DB230BE1);
#endif

s32 scePaf_C2E4423A(struct Unk_scePaf_C2E4423A_0 *arg0) {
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
    s32 temp_v0;

    temp_v0 = this->unk1D0;
    if (temp_v0 == 0) {

    } else {
        func_000EF13C(temp_v0);
    }
}

#if FW_VERSION < 200
struct VecIter_DA0BC {
    void **p;
    VecIter_DA0BC() {}
    VecIter_DA0BC(void **p_) : p(p_) {}
    VecIter_DA0BC(const VecIter_DA0BC &o) : p(o.p) {}
    ~VecIter_DA0BC() {}
    s32 operator-(const VecIter_DA0BC &o) const { return p - o.p; }
};

struct Vec_DA0BC {
    void **data;
    s32 size;
    s32 cap;
    VecIter_DA0BC begin() { return VecIter_DA0BC(data); }
    VecIter_DA0BC Insert(VecIter_DA0BC pos, void *const &val);
};

VecIter_DA0BC Vec_DA0BC::Insert(VecIter_DA0BC pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_DA0BC b = this->begin();
        VecIter_DA0BC tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_000C517C((s32) this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_DA0BC(this->data + idx);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA0BC);
#endif

s32 func_000DA1CC(struct Unk_func_000DA1CC_0 *arg0) {
    return arg0->unk1D4;
}

#if FW_VERSION < 200
extern const u32 paf_0d6370_rodata_pad[2] __attribute__((section(".rodata.cst8"))) = {0, 0};
vec4 clamp4(const vec4 &, float, float);
struct Wdg_DA1D4 {
    u8 pad[0x210];
    vec4 unk210;
    void Method(const vec4 *v);
};

void Wdg_DA1D4::Method(const vec4 *v) {
    this->unk210 = clamp4(*v, 0.0f, 1.0f);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA1D4);
#endif

s32 func_000DA228(struct Unk_func_000DA228_0 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

void func_000DA234(struct Unk_func_000DA234_0 *arg0) {
    arg0->unk0 = &D_00199C78;
    arg0->unk8 = &D_0016EE58;
}

void func_000DA250(struct Unk_func_000DA250_0 *arg0) {
    arg0->unk0 = &D_00199C78;
    arg0->unk8 = &D_0016EE58;
    operator delete((void *) (arg0));
}

void func_000DA284(struct Unk_func_000DA284_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

#if FW_VERSION < 200
extern "C" s32 func_000DA28C(u8 *p, s32 a, bool b);

s32 func_000DA28C(u8 *p, s32 a, bool b) { return ((paf::PhSRender *)(p + 8))->SetStyle(a, b); }
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA28C);
#endif

void func_000DA2AC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

#if FW_VERSION < 200
extern "C" s32 func_000DA2C8(u8 *p, s32 a, float b);

s32 func_000DA2C8(u8 *p, s32 a, float b) { return ((paf::PhSRender *)(p + 8))->SetStyle(a, (float)(b)); }
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA2C8);
#endif

#if FW_VERSION < 260
extern "C" s32 func_000DA2E4(char *t, int a, vec4 const &b);

s32 func_000DA2E4(char *t, int a, vec4 const &b) { return ((paf::PhSRender *)(t + 8))->SetStyle(a, b); }
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA2E4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000DA300(char *o, s32 a, s32 b, u8 c);

s32 func_000DA300(char *o, s32 a, s32 b, u8 c) {
    s32 r = -1;
    if (__builtin_expect(a == 0, 1)) {
        r = (*(s32 (**)(char *, s32, s32))(*(char **)o + 0xC))(o, b, c);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA300);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000DA344(char *o, s32 a, s32 b, s32 c);

s32 func_000DA344(char *o, s32 a, s32 b, s32 c) {
    s32 r = -1;
    if (__builtin_expect(a == 0, 1)) {
        r = (*(s32 (**)(char *, s32, s32))(*(char **)o + 0x10))(o, b, c);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA344);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000DA384(char *o, s32 a, s32 b);

s32 func_000DA384(char *o, s32 a, s32 b) {
    s32 r = -1;
    if (__builtin_expect(a == 0, 1)) {
        r = (*(s32 (**)(char *, s32))(*(char **)o + 0x14))(o, b);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA384);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000DA3C0(char *o, s32 a, s32 b, s32 c);

s32 func_000DA3C0(char *o, s32 a, s32 b, s32 c) {
    s32 r = -1;
    if (__builtin_expect(a == 0, 1)) {
        r = (*(s32 (**)(char *, s32, s32))(*(char **)o + 0x18))(o, b, c);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA3C0);
#endif

#if FW_VERSION < 200
extern "C" void func_000DA400(void *p, s32 a, u8 b);

void func_000DA400(void *p, s32 a, u8 b) { (*(void (**)(void *, s32, s32)) (*(u8 **) p + 0xC))(p, a, b); }
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA400);
#endif

void func_000DA424(struct Unk_vt_func_000DA424_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_000DA448(struct Unk_vt_func_000DA448_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_000DA46C(struct Unk_vt_func_000DA46C_arg0 **arg0) {
    (*arg0)->unk18();
}

#if FW_VERSION < 200
extern "C" void func_000DA490(void *p, s32 a, s32 b, u8 c);

void func_000DA490(void *p, s32 a, s32 b, u8 c) { (*(void (**)(void *, s32, s32, s32)) (*(u8 **) p + 0x1C))(p, a, b, c); }
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA490);
#endif

void func_000DA4B4(struct Unk_vt_func_000DA4B4_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_000DA4D8(struct Unk_vt_func_000DA4D8_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_000DA4FC(struct Unk_vt_func_000DA4FC_arg0 **arg0) {
    (*arg0)->unk28();
}

#if FW_VERSION < 260
extern "C" s32 func_000DA520(char *t, int a, bool &b);

s32 func_000DA520(char *t, int a, bool &b) { return ((paf::PhSRender *)(t + 8))->GetStyle(a, b); }
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA520);
#endif

void func_000DA53C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

#if FW_VERSION < 260
extern "C" s32 func_000DA558(char *t, int a, float &b);

s32 func_000DA558(char *t, int a, float &b) { return ((paf::PhSRender *)(t + 8))->GetStyle(a, b); }
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA558);
#endif

#if FW_VERSION < 260
extern "C" s32 func_000DA574(char *t, int a, vec4 &b);

s32 func_000DA574(char *t, int a, vec4 &b) { return ((paf::PhSRender *)(t + 8))->GetStyle(a, b); }
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA574);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000DA590(char *o, s32 a, s32 b, s32 c);

s32 func_000DA590(char *o, s32 a, s32 b, s32 c) {
    s32 r = -1;
    if (__builtin_expect(a == 0, 1)) {
        r = (*(s32 (**)(char *, s32, s32))(*(char **)o + 0x4C))(o, b, c);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA590);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000DA5D0(char *o, s32 a, s32 b, s32 c);

s32 func_000DA5D0(char *o, s32 a, s32 b, s32 c) {
    s32 r = -1;
    if (__builtin_expect(a == 0, 1)) {
        r = (*(s32 (**)(char *, s32, s32))(*(char **)o + 0x50))(o, b, c);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA5D0);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000DA610(char *o, s32 a, s32 b, s32 c);

s32 func_000DA610(char *o, s32 a, s32 b, s32 c) {
    s32 r = -1;
    if (__builtin_expect(a == 0, 1)) {
        r = (*(s32 (**)(char *, s32, s32))(*(char **)o + 0x54))(o, b, c);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA610);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000DA650(char *o, s32 a, s32 b, s32 c);

s32 func_000DA650(char *o, s32 a, s32 b, s32 c) {
    s32 r = -1;
    if (__builtin_expect(a == 0, 1)) {
        r = (*(s32 (**)(char *, s32, s32))(*(char **)o + 0x58))(o, b, c);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", func_000DA650);
#endif

void func_000DA690(void) {
}

s32 func_000DA698(void) {
    return -1;
}

s32 func_000DA6A0(void) {
    return -1;
}

s32 func_000DA6A8(void) {
    return -1;
}

s32 func_000DA6B0(void) {
    return -1;
}

s32 func_000DA6B8(void) {
    return 0;
}

s32 func_000DA6C0(void) {
    return 0;
}

s32 func_000DA6C8(void) {
    return 1;
}

void func_000DA6D0(void) {
}

s32 paf::PhButton::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47B4 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000DA704(void) {
    return D_001A47B4;
}

const char *paf::PhButton::WidgetType() {
    return (const char *) D_001A47B4;
}

#if FW_VERSION < 200
extern "C" void func_000FD6A8(void *, s32);
static inline paf::PhAppear *DefaultAppear(paf::PhAppear *a, paf::PhButton *owner) {
    if (a == 0) {
        void *p = operator new(0x28);
        func_000FD6A8(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}
#endif

#if FW_VERSION < 200
paf::PhButton::PhButton(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultAppear(appear, this)) {
    *(u8 *) ((u8 *) this + 0x330) = 0;
    if (this->appear != 0) {
        (*(void (***)(paf::PhAppear *, paf::PhButton *)) this->appear)[2](this->appear, this);
    }
    flags |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhButtonC2EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0D6370", _ZN3paf8PhButtonC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif
