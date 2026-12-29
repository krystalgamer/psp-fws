/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -ffunction-sections */
/* cst[100,150,151,152]: unmerged */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[151]: 1.7.1 */
/* compiler[152]: 1.7.1 */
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

INCLUDE_RODATA("nonmatchings/pafmini_100_PhWidget", D_000D7F58);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhWidget", D_000D7F68);

INCLUDE_RODATA("nonmatchings/pafmini_100_PhWidget", D_000D7F74);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION < 201
extern "C" paf::PhWidgetChildIt func_00040920(paf::PhWidgetChildren *, paf::PhWidgetChildIt, paf::PhWidgetChildIt);

extern "C" void func_00043CC0(paf::PhWidget *);
extern "C" void func_0003F634(paf::PhWidget *, s32);
extern "C" void func_00043A40(paf::PhWidget *);
extern "C" s32 func_00054334(paf::PhWidget *);
extern "C" void func_0004028C(paf::PhWidget *);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_000523E0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_000524CC);
#endif

#if FW_VERSION < 201
void paf::PhWidget::DestroyWidget() {
    if (this->destroyed == 0) {
        for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
            (*it)->DestroyWidget();
        }
        paf::PhEvent ev(0x104, 0x100000, 0, 0, 0, 0, 0);
        this->DoCallBack(0x2000B, &ev);
        func_00043CC0(this);
        func_0003F634(this, 0);
        this->destroyed = 1;
    }
}

void func_00069474(char *p, s32 v) {
    s32 *o = *(s32 **)(p + 0x1E8);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[1](o);
    *(s32 *)(p + 0x1E8) = v;
}

paf::PhWidget *paf::PhWidget::GetChild(int i) const {
    if (i < *(s32 *) ((u8 *) this + 0x1DC)) {
        return (paf::PhWidget *) (*(PafArray<s32> const *) ((u8 *) this + 0x1D8))[i];
    }
    return 0;
}

int paf::PhWidget::RemoveChild(int idx) {
    if (idx < this->children.size()) {
        paf::PhWidgetChildIt it;
        paf::PhWidgetChildIt pos;
        {
            paf::PhWidgetChildIt t(this->children.data + idx);
            it = t;
            pos = it;
        }
        func_00040920(&this->children, pos, pos + 1);
        UpdateCameras();
        return 1;
    }
    return 0;
}

static inline paf::PhWidgetChildIt erase_val_RC(paf::PhWidgetChildren *v, paf::PhWidgetChildIt pos) {
    return func_00040920(v, pos, pos + 1);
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

void paf::PhWidget::RegistChild(paf::PhWidget *child) {
    func_00040A0C((u8 *) this + 0x1D8, &child);
    UpdateCameras();
}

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

extern "C" paf::PhWidget *func_00052A78(paf::PhWidget *w, const paf::PhWidget *target, s32 mode) {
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
        paf::PhWidget *res = func_00052A78(*it, target, mode);
        if (res != 0) {
            if (mode == 0) {
                return res;
            }
            return *it;
        }
    }
    return 0;
}

extern "C" {
WIter_FC func_0005597C(paf::PhWidgetChildren *, WIter_FC, paf::PhWidget *const &);   /* inserts before an iterator */
paf::PhWidget *func_0003F458(s32);
s32 func_0003F5B4(paf::PhWidget *, s32);
extern const char D_000D7F74[];
}
#endif

#if FW_VERSION < 151
int paf::PhWidget::ReorderChildren(const paf::PhWidget *child, const paf::PhWidget *before, int flags) {
    if (child == before) {
        return 1;
    }
    s32 mode = 1;
    if (flags & 0x100) {
        mode = 2;
    }
    paf::PhWidget *c1 = func_00052A78(this, child, mode);
    if (before == 0) {
        if (c1 == 0) {
            return 0;
        }
        vfunc48(c1);
        if (flags & 0x10) {
            func_0005597C(&children, fc_begin(children), c1);
        } else {
            func_00040A0C(&children, &c1);
        }
        if (c1->vIsInherit(paf::PhScene::WidgetType()) && sce_paf_private_strcmp(name, D_000D7F74) == 0) {
            func_0003F504(c1);
            if (flags & 0x10) {
                func_0003F5B4(c1, 0);
            } else {
                func_0003F58C((s32) c1);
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
    paf::PhWidget *c2 = func_00052A78(this, before, mode);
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
        func_0005597C(&list, it, c1);
    }
    if (c1->vIsInherit(paf::PhScene::WidgetType()) && c2->vIsInherit(paf::PhScene::WidgetType()) &&
        sce_paf_private_strcmp(name, D_000D7F74) == 0) {
        func_0003F504(c1);
        s32 n = func_0003F488();
        s32 idx;
        for (idx = 0; idx < n; idx++) {
            if (c2 == func_0003F458(idx)) {
                break;
            }
        }
        if (flags & 0x20) {
            idx++;
        }
        func_0003F5B4(c1, idx);
    }
    UpdateCameras();
    return 1;
}
#endif

#if FW_VERSION < 201
struct PhW_Del {
    virtual void v0();
    virtual void v1();
    virtual ~PhW_Del();
};

struct Wdg_69C78 : public paf::PhWidget { s32 Method(); };
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i);
#endif

#if FW_VERSION < 201
s32 Wdg_69C78::Method() {
    paf::PhWidgetChildIt it = this->children.begin();
    while (it != this->children.end()) {
        if (func_00069C78((s32) *it) == 0) {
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

// symbol: func_00052F88
struct Wdg_52F88 : paf::PhHandler {
    u8 pad18[0x1E8 - sizeof(paf::PhHandler)];
    void *sub1E8;
    void Method();
};

void Wdg_52F88::Method() {
    void *sub = this->sub1E8;
    if (sub == 0) {
        return;
    }
    if ((*(u32 *) ((u8 *) this + 0x10) >> 12) & 1) {
        if ((*(s32 (***)(void *)) sub)[0x88 / 4](sub) != 0) {
            *(u32 *) ((u8 *) this + 0x10) &= ~0x1000;
            paf::PhEvent ev(0x105, 0x100000, 0, 0, 0, 0, 0);
            this->DoCallBack(0x2000C, &ev);
            return;
        }
    }
    if (((*(u32 *) ((u8 *) this + 0x10) >> 12) & 1) == 0) {
        void *sub2 = this->sub1E8;
        if ((*(s32 (***)(void *)) sub2)[0x88 / 4](sub2) == 0) {
            *(u32 *) ((u8 *) this + 0x10) |= 0x1000;
            paf::PhEvent ev(0x106, 0x100000, 0, 0, 0, 0, 0);
            this->DoCallBack(0x2000D, &ev);
        }
    }
}

void paf::PhWidget::UpdateState() {
    func_00043A40(this);
    func_00052F88(this);
    func_00054334(this);
    for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
        paf::PhWidget *c = *it;
        c->vfunc5C();
    }
    func_0004028C(this);
}

void paf::PhWidget::DrawThis() {
    if (unk1FE != 0) {
        if (appear != 0) {
            appear->Draw();
            unk204 &= ~4;
        }
    }
}

extern "C" s32 func_0005BC24(paf::PhWidget *);
#if FW_VERSION >= 150
extern "C" s32 func_0005D034(paf::PhWidget *);
extern "C" s32 func_0005CF6C(paf::PhWidget *);
#endif

struct PhW_RC_Ops : public paf::PhWidget {
    void ResetRecurse();
    void ResetRecurse2();
};
#endif

#if FW_VERSION < 200
void PhW_RC_Ops::ResetRecurse() {
#if FW_VERSION == 100
    func_0005BC24(this);
#else
    if (this->destroyed != 0) return;
    func_0005D034(this);
#endif
    for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
        ((PhW_RC_Ops *)(*it))->ResetRecurse();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PhW_RC_Ops::ResetRecurse2() {
    if (this->destroyed != 0) return;
    func_0005CF6C(this);
    for (paf::PhWidgetChildIt it = this->children.begin(); it != this->children.end(); it++) {
        ((PhW_RC_Ops *)(*it))->ResetRecurse2();
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_00053194);

INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_0006BE50);
#endif

#if FW_VERSION < 201
void paf::PhWidget::PauseAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BD9C(this);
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
    func_0005BDC8(this);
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
#endif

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
#endif

#if FW_VERSION < 201
struct Wdg_534E0 : public paf::PhWidget {
    void SetCol(u32 rgba);
};
#endif

#if FW_VERSION < 200
void Wdg_534E0::SetCol(u32 rgba) {
    vec4 c((float)(rgba & 0xFF) / 255.0f,
           (float)((rgba >> 8) & 0xFF) / 255.0f,
           (float)((rgba >> 16) & 0xFF) / 255.0f,
           (float)((rgba >> 24) & 0xFF) / 255.0f);
    this->vfunc50(c);
    KillTimerCB(0x1000002);
}
#endif

#if FW_VERSION < 201
struct Col102 { u8 pad[0x210]; float r; float g; float b; float a; };
#endif

#if FW_VERSION < 200
extern "C" u32 func_0006A348(Col102 *c) {
    u32 r = (s32) (c->r * 255.0f);
    r |= (s32) (c->g * 255.0f) << 8;
    r |= (s32) (c->b * 255.0f) << 16;
    r |= (s32) (c->a * 255.0f) << 24;
    return r;
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", _ZN3paf8PhWidget20SetMetaAlpha_ontimerEfb);

INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_000534E0);

INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_0006A348);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 200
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
    float w = 1.0f;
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
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", _ZN3paf8PhWidget6GetPosEPS0_RK4vec4);
#endif

#if FW_VERSION < 201
void paf::PhWidget::SetScale_ontimer(vec4 const& cxxp1) {
    this->scale = cxxp1;
    func_00054270(this, 1);
}

void paf::PhWidget::SetSize_ontimer(vec4 const &size) {
    *(vec4 *) &unk320 = size;
    if (appear != 0) {
        appear->SetSize(size);
    }
}

extern "C" vec4 func_0008D330(const vec4 &);
extern "C" vec4 func_0008D21C(const vec4 &);

void paf::PhWidget::SetRot_ontimer(const vec4 &r, paf::PhWidget *base, int mode) {
    if (base != NULL) {
        switch (mode) {
        case 0: this->rot = func_0008D330(base->GetRot(this->parent, r, 0)); break;
        case 1: this->rot = func_0008D21C(base->GetRot(this->parent, r, 1)); break;
        }
    } else {
        switch (mode) {
        case 0: this->rot = func_0008D330(r); break;
        case 1: this->rot = func_0008D21C(r); break;
        }
    }
    func_00054270(this, 1);
}

struct Obj53B60;
extern "C" vec4 *func_00053B60(vec4 *, Obj53B60 *, Obj53B60 *);
struct Wdg_539F8 {
    u8 pad0[0x1CC];
    void *f1CC;
    u8 pad1D0[0x70];
    vec4 f240;
    void Method(s32 *v_, void *ref);
};

void Wdg_539F8::Method(s32 *v_, void *ref) {
    const vec4 &v = *(const vec4 *)v_;
    if (ref != 0) {
        this->f240 = ((vec4 (*)(void *, void *, const vec4 &))func_00053B60)(ref, this->f1CC, v);
    } else {
        this->f240 = ((vec4 (*)(const vec4 &))func_0008CD8C)(v);
    }
    func_00054270((s32)this, 1);
}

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
    void LookAt(const vec4 &target, const vec4 &up);
};
#endif

#if FW_VERSION < 200
void Obj_6A948::LookAt(const vec4 &target, const vec4 &up) {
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
    vec4 zn = func_0008A790(z);
    vec4 x = func_0008A790(func_0008A700(y, zn));
    vec4 yn = func_0008A700(zn, x);
    this->rot240 = func_0008CFF0(LookMat(x, yn, zn, vec4(0.0f, 0.0f, 0.0f, 1.0f)));
    func_00054270((s32)this, 1);
    this->KillTimerCB(0x1000006);
}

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
#endif

#if FW_VERSION < 201
struct Widget_53FF8 : public paf::PhHandler {
    u8 pad18[0x240 - sizeof(paf::PhHandler)];
    vec4 rot240;
    vec4 rot250;
    void LookAtRef(const vec4 &dir, const vec4 &up, Widget_53FF8 *ref);
};

extern "C" LookMat func_0008CC94(const vec4 &);
#endif

#if FW_VERSION < 200
void Widget_53FF8::LookAtRef(const vec4 &dir, const vec4 &up, Widget_53FF8 *ref) {
    vec4 d, u;
    if (ref != 0) {
        ((void (*)(Widget_53FF8 *))func_00054334)(this);
        vec4 q = ((vec4 (*)(const vec4 &))func_0008A400)(this->rot250);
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
    this->rot240 = func_0008CFF0(LookMat(x, y, z, vec4(0.0f, 0.0f, 0.0f, 1.0f)));
    func_00054270((s32)this, 1);
    KillTimerCB(0x1000006);
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_0006A948);

INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", _ZN3paf8PhWidget6LookAtEPS0_RK4vec4S1_S4_);

INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_00053FF8);
#endif

#if FW_VERSION < 201
void func_00054270(paf::PhWidget *w, s32 flag) {
    if (flag & w->unk204) return;
    if (flag == 1) {
        w->unk204 |= 1;
        func_00054270(w, 2);
    } else if (flag == 2) {
        w->unk204 |= 2;
        paf::PhWidgetChildIt it = w->children.begin();
        while (it != w->children.end()) {
            func_00054270(*it, 2);
            it++;
        }
    }
}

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
    s32 UpdateMatrix();
};
#endif

#if FW_VERSION < 200
#if FW_VERSION == 150
extern "C" u32 D_000FD294;
extern "C" u32 D_000FD298;
#elif FW_VERSION == 151
extern "C" u32 D_000FB514;
extern "C" u32 D_000FB518;
#elif FW_VERSION == 152
extern "C" u32 D_000FD2D4;
extern "C" u32 D_000FD2D8;
#endif
s32 Widget_54334::UpdateMatrix() {
    if (this->dirty204 & 1) {
#if FW_VERSION == 100
        D_0010FA78++;
#elif FW_VERSION == 150
        D_000FD294++;
#elif FW_VERSION == 151
        D_000FB514++;
#elif FW_VERSION == 152
        D_000FD2D4++;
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

        this->localMat260 = func_0008BEF8(p);
        this->quat240 = ((vec4 (*)(const vec4 &))func_0008CD8C)(this->quat240);
        func_0008B410(&this->localMat260, ((Mat4_54334 (*)(const vec4 &))func_0008CC94)(this->quat240));
        func_0008B410(&this->localMat260, func_0008C684(this->scale230));
        this->dirty204 &= ~1;
        this->dirty204 |= 4;
    }

    if (this->dirty204 & 2) {
#if FW_VERSION == 100
        D_0010FA7C++;
#elif FW_VERSION == 150
        D_000FD298++;
#elif FW_VERSION == 151
        D_000FB518++;
#elif FW_VERSION == 152
        D_000FD2D8++;
#endif
        Mat4_54334 pmat;
        pmat.SetIdentity();
        vec4 pquat;
        pquat.x = 1.0f; pquat.y = 1.0f; pquat.z = 1.0f; pquat.w = 1.0f;

        if (this->root1D0 != 0 && this != this->root1D0) {
            pmat = *(Mat4_54334 *)func_00054334((paf::PhWidget *)this->parent1CC);
            pquat = this->parent1CC->worldQuat250;
        }
        this->worldMat2A0 = ((Mat4_54334 (*)(const Mat4_54334 &, const Mat4_54334 &))func_0008AFB0)(pmat, this->localMat260);
        this->invWorldMat2E0 = func_0008BC6C(this->worldMat2A0);
        this->worldQuat250 = ((vec4 (*)(const vec4 &, const vec4 &))func_0008CDB4)(pquat, this->quat240);
        this->dirty204 &= ~2;
        this->dirty204 |= 4;
    }

    return (s32)&this->worldMat2A0;
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_00054334);
#endif

#if FW_VERSION < 201
s32 paf::PhWidget::HandleFocusSwitchEvent(paf::PhEvent* cxxp1) {
    u8 temp_a2;

    func_00043008();
    temp_a2 = (u8) cxxp1->unk8;
    if ((u32) (temp_a2 - 1) >= 4U) {
        if (this->unk1D4 == 0) {

        } else {
            func_00054964((struct Unk_func_0005D398_0 *) this, 0, temp_a2);
        }
    }
    return 1;
}

int paf::PhWidget::HandleFocusInEvent(paf::PhEvent *e) {
    return SetFocus(e, false);
}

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

extern "C" s32 func_00040514(paf::PhWidget *w, s32 a, s32 b, s32 c);
extern "C" int func_0004316C(paf::PhWidget *w, paf::PhEvent *e);

int paf::PhWidget::SetFocus(paf::PhEvent *e, bool force) {
    if ((flags & 0x80) == 0) {
        return 0;
    }
    if (!force && func_00040514(this, 0, 0, 0) != 0 && (e == 0 || (*(u16 *) ((u8 *) e + 6) & 1))) {
        paf::PhEvent ev(0x81, 0x100000, 0, 0, 0, 0, 0);
        return vfunc10(&ev);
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
    func_000578E4((s32) unk1D0);
    return 1;
}

extern "C" paf::PhWidget *func_00052A78(paf::PhWidget *w, const paf::PhWidget *f, int a);

int paf::PhWidget::ReleaseFocus(bool force) {
    paf::PhWidget *f = D_000E1788;
    int r;
    if (f == 0) {
        r = -1;
    } else if (f == this || (__builtin_expect(force, 1) && f == func_00052A78(this, f, 0))) {
        paf::PhEvent ev(0x82, 0x100000, 0, 0, 0, 0, 0);
        r = f->vfunc14(&ev);
    } else {
        r = -1;
    }
    return r;
}

struct W54964 { void **vt; 
    void * Fn_00054964(s32 a1, s32 a2);
};

void * W54964::Fn_00054964(s32 a1, s32 a2) {
    void *p = ((void *(*)(W54964 *))this->vt[0x40 / 4])(this);
    if (p == 0) return 0;
    W54964 *w = ((W54964 *(*)(void *, W54964 *, s32, s32))func_00040514)(p, this, a1, a2);
    if (w != 0 && ((s32 (*)(W54964 *, s32, s32))w->vt[0xB8 / 4])(w, 0, 0)) {
        return w;
    }
    return 0;
}
#endif

#if FW_VERSION < 200
#define PHW_F1(sym, lit) (lit)
#else
extern "C" {
extern const float D_000D7FCC, D_00104E00, D_000D7FD4, D_00104E08, D_000D7FDC, D_00104E10, D_00104E14;
}
#define PHW_F1(sym, lit) (sym)
#endif

#if FW_VERSION < 201
extern "C" void func_000549FC(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetPos_ontimer(*v * (PHW_F1(D_000D7FCC, 1.0f) - t) + *v1 * t, 0);
}

extern "C" void func_00054A94(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->vfunc50(*v * (PHW_F1(D_00104E00, 1.0f) - t) + *v1 * t);
}

extern "C" void func_00054B30(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetRot_ontimer(*v * (PHW_F1(D_000D7FD4, 1.0f) - t) + *v1 * t, 0, 0);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00054BCC(s32 *a, float *b, s32 c, s32 *d);
#endif

#if FW_VERSION < 201
extern "C" void func_00054BCC(s32 *a, float *b, s32 c, s32 *d) {
    s32 t1[4];
    s32 t2[4];
    func_0008CE5C((vec4 *)t2, (const vec4 *)d, b[4], (const vec4 *)(d + 4));
    ((void(*)(s32 *,s32 *))func_0008CD8C)(t1, t2);
    func_000539F8(a, t1, 0);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00054C28(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->vfunc58(*v * (PHW_F1(D_00104E08, 1.0f) - t) + *v1 * t);
}

extern "C" void func_00054CC4(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    w->SetScale_ontimer(*v * (PHW_F1(D_000D7FDC, 1.0f) - t) + *v1 * t);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00054D58(char **o, float *p, s32 unused, float *v);
#endif

#if FW_VERSION < 201
extern "C" void func_00054D58(char **o, float *p, s32 unused, float *v) {
    float t = p[4];
    typedef void (*Fn)(void *, float, s32);
    ((Fn) * (void **)(*(char **)o + 0x54))(o, v[0] * (PHW_F1(D_00104E10, 1.0f) - t) + v[4] * t, 1);
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
extern "C" void func_00054DA0(paf::PhWidget *w, float *p, int unused, vec4 *v) {
    vec4 *v1 = v + 1;
    float t = p[4];
    ((W54DA0 *) w)->v29(0x17, *v * (PHW_F1(D_00104E14, 1.0f) - t) + *v1 * t);
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION < 201
struct PafFade { float s; float p[3]; float e; float q[2]; bool flag; };
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", func_00054E40);

INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", _ZN3paf8PhWidget8ShowFadeEfbi);
#endif

#if FW_VERSION < 201
extern "C" void func_00054E40(paf::PhWidget *w, AnimState54E40 *st, s32 a2, AnimData54E40 *d);

int paf::PhWidget::HideFade(float t, bool b, int n) {
    PafFade *f = (PafFade *) ((u8 *) this + 0x90);
    *(float *) ((u8 *) this + 0x90) = *(float *) ((u8 *) this + 0x208);
    f->flag = b;
    f->e = 0.0f;
    scePaf_DDA68BE8(this, 0x1000003, t, 0.0f, n, (void *) func_00054E40, f);
}
#endif

#if FW_VERSION < 201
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
        cb = (void *)func_000549FC;
        break;
    case 0x1000002:
        if (immediate) {
            SetColor(target);
            return 0;
        }
        slot[0] = vec4_at(this, 0x210);
        cb = (void *)func_00054A94;
        break;
    case 0x1000003:
        if (immediate) {
            SetVisible(1, target.x);
            return 0;
        }
        slot[0].x = *(float *)((u8 *)this + 0x208);
        cb = (void *)func_00054D58;
        break;
    case 0x1000004:
        if (immediate) {
            SetSize(target);
            return 0;
        }
        slot[0] = vec4_at(this, 0x320);
        cb = (void *)func_00054C28;
        break;
    case 0x1000005:
        if (immediate) {
            SetScale(target);
            return 0;
        }
        slot[0] = vec4_at(this, 0x230);
        cb = (void *)func_00054CC4;
        break;
    case 0x1000006:
        if (immediate) {
            SetRot_ontimer(target, 0, 0);
            KillTimerCB(0x1000006);
            return 0;
        }
        slot[0] = GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0);
        cb = (void *)func_00054B30;
        break;
    case 0x1000007:
        if (immediate) {
            func_000539F8((s32 *)this, (s32 *)&target, 0);
            KillTimerCB(0x1000007);
            return 0;
        }
        slot[0] = ((GetSizeFn)func_00053B60)(this, 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        cb = (void *)func_00054BCC;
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
            cb = (void *)func_00054DA0;
        }
        break;
    default:
        return -1;
    }

    return scePaf_DDA68BE8(this, animId, duration, delay, ease, cb, slot);
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_PhWidget", _ZN3paf8PhWidget7SetAnimEiffiRK4vec4);
#endif

#if FW_VERSION < 201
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
        func_00052F88(this);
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

extern "C" s32 scePaf_DB230BE1(paf::PhWidget *w) {
    s32 r = 0;
    paf::PhAppear *o = w->appear;
    if (__builtin_expect(o != 0, 0)) {
        r = o->vfunc78();
        func_00052F88(w);
    }
    return r;
}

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
    s32 temp_v0;

    temp_v0 = this->unk1D0;
    if (temp_v0 == 0) {

    } else {
        func_000671E0(temp_v0);
    }
}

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
    VecIter_5597C Insert(VecIter_5597C pos, void *const &val);
};

VecIter_5597C Vec_5597C::Insert(VecIter_5597C pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_5597C b = this->begin();
        VecIter_5597C tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_00040A80((s32) this, this->cap + 10);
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
    return VecIter_5597C(this->data + idx);
}

s32 func_00055A8C(Class_000D8898 *arg0) {
    return arg0->unk1D4;
}
#endif

#if FW_VERSION == 100
extern const u32 pafmini_phwidget_rodata_pad[2] __attribute__((section(".rodata.cst8"))) = {0, 0};
#endif

#if FW_VERSION < 201
vec4 clamp4(const vec4 &, float, float);

struct Wdg_55A94 {
    u8 pad[0x210];
    vec4 unk210;
    void Method(const vec4 *v);
};
#endif

#if FW_VERSION == 100
void Wdg_55A94::Method(const vec4 *v) {
    this->unk210 = clamp4(*v, 0.0f, 1.0f);
}
#endif
