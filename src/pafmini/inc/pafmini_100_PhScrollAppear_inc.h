/* Auto-extracted shared functions from pafmini_100_PhScrollAppear.c */
#ifdef PAF_INC_ALL
extern "C" {
void func_0003DDCC(void *, void *);
vec4 func_0008A400(const vec4 &);
void func_0008E568(void *);
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_000DA040;
void *func_0006075C(void *, void *, s32);
s32 func_00049FE8(s32, s32, s32);
void sceGumTranslate(void *);
}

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

struct PhSText_A6 : public paf::PhSPrim {
    u8 pad[0x3C0 - sizeof(paf::PhSPrim)];
    PhSText_A6(void *r) { func_0003DDCC(this, r); }
};

struct PhSPrim_A6 : public paf::PhSPrim {
    PhSPrim_A6(paf::PhSRender &r);
};

struct Appear_104 : public PhAppear_Base_A6 {
    PhSText_A6 t0;
    PhSText_A6 t1;
    PhSText_A6 t2;
    PhSPrim_A6 p0;
    PhSPrim_A6 p1;
    PhSPrim_A6 p2;
    PhSPrim_A6 p3;
    float fE60;
    float fE64;
    s32 fE68;
    u8 padE6C[4];
    Vec4_A6 fE70;
    virtual void key_anchor();
    Appear_104(void *a1);
    void SetSize(const vec4 &v);
    void UpdatePos();
};
#endif

#ifdef PAF_INC_ALL
Appear_104::Appear_104(void *a1)
    : PhAppear_Base_A6(a1),
      t0(&r), t1(&D_000E1750), t2(&r),
      p0(*(paf::PhSRender *)&r), p1(*(paf::PhSRender *)&D_000E1750),
      p2(*(paf::PhSRender *)&r), p3(*(paf::PhSRender *)&D_000E1750),
      fE60(0.0f), fE64(0.0f), fE68(0), fE70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_0003DE84((s32)&t0, 0x19, 2);
    func_0003DE84((s32)&t0, 0xF, 0x10);
    func_0003DE84((s32)&t1, 0x19, 2);
    func_0003DE84((s32)&t1, 0xF, 0x10);
    Vec4_A6 off(3.0f, -3.0f, 0.0f, 1.0f);
    t1.paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_0003DE84((s32)&t2, 0x19, 2);
    func_0003DE84((s32)&t2, 0xF, 0x10);
    func_000550F4((s32)&p0, 0xF, 0x70);
    func_000550F4((s32)&p1, 0xF, 0x70);
    func_000550F4((s32)&p2, 0xF, 0x70);
    func_000550F4((s32)&p2, 0x18, 2);
    func_000550F4((s32)&p3, 0xF, 0x70);
    func_000550F4((s32)&p3, 0x18, 2);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct RefObj_76C78 {
    virtual ~RefObj_76C78();
    s32 refCount;
};
struct RCPtr_76C78 {
    RefObj_76C78 *ptr;
    inline ~RCPtr_76C78() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_76C78 {
    virtual ~SPrimBase_76C78() {}
    virtual void key_anchor();
};
struct PhSPrim_76C78 : public SPrimBase_76C78 {
    u8 pad4[0x60];
    RCPtr_76C78 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_76C78() {}
    virtual void key_anchor();
};
class SRender_76C78 {
public:
    u8 pad[0x14];
    virtual ~SRender_76C78() {}
    virtual void key_anchor();
};
class PhAppBase_76C78 {
public:
    u8 pad4[4];
    SRender_76C78 sr;
    virtual ~PhAppBase_76C78() {}
    virtual void key_anchor();
};
class PhApp_76C78_D : public PhAppBase_76C78 {
public:
    PhSPrim_76C78 prim0;
    u8 padE0[0x300];
    PhSPrim_76C78 prim1;
    u8 pad4A0[0x300];
    PhSPrim_76C78 prim2;
    u8 pad860[0x300];
    PhSPrim_76C78 prim3;
    PhSPrim_76C78 prim4;
    PhSPrim_76C78 prim5;
    PhSPrim_76C78 prim6;
    virtual ~PhApp_76C78_D();
    virtual void key_anchor();
};
#endif

#ifdef PAF_INC_ALL
PhApp_76C78_D::~PhApp_76C78_D() {
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct V_00077340 { void **vt; char pad[0xE68 - 4]; s32 x; };
extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b);
#endif

#ifdef PAF_INC_ALL
extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_00077340 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    func_0008E568(t);
    return 0;
}
#endif

#ifdef PAF_INC_ALL
extern "C" s32 func_00077380(u8 *arg0, s32 sel, s32 v, bool w) {
    s32 r;
    switch (sel) {
    case 1: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w);
    case 2: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x3E0, v, w);
    case 3: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x7A0, v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
}
#endif

#ifdef PAF_INC_ALL
extern "C" s32 func_0007748C(u8 *arg0, s32 sel, s32 v, s32 w) {
    s32 r;
    switch (sel) {
    case 1: return func_0003DE84((s32) (arg0 + 0x20), v, w);
    case 2: return func_0003DE84((s32) (arg0 + 0x3E0), v, w);
    case 3: return func_0003DE84((s32) (arg0 + 0x7A0), v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
}
#endif

#ifdef PAF_INC_ALL
extern "C" s32 func_000775A8(u8 *arg0, s32 sel, s32 v, float f) {
    s32 r;
    switch (sel) {
    case 1: return func_00055204((int *)((arg0 + 0x20)), v, f);
    case 2: return func_00055204((int *)((arg0 + 0x3E0)), v, f);
    case 3: return func_00055204((int *)((arg0 + 0x7A0)), v, f);
    case 4:
        r = func_00055204((int *)((arg0 + 0xB60)), v, f);
        return r | func_00055204((int *)((arg0 + 0xCE0)), v, f);
    case 5:
        r = func_00055204((int *)((arg0 + 0xC20)), v, f);
        return r | func_00055204((int *)((arg0 + 0xDA0)), v, f);
    case 6: return func_00055204((int *)((arg0 + 0xB60)), v, f);
    case 7: return func_00055204((int *)((arg0 + 0xC20)), v, f);
    case 8: return func_00055204((int *)((arg0 + 0xCE0)), v, f);
    case 9: return func_00055204((int *)((arg0 + 0xDA0)), v, f);
    }
    return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct ScrollAppear_Prims {
    u8 *vt;
    u8 pad4[0x20 - 4];
    paf::PhSPrim p20;
    u8 padE0[0x3E0 - 0xE0];
    paf::PhSPrim p3E0;
    u8 pad4A0[0x7A0 - 0x4A0];
    paf::PhSPrim p7A0;
    u8 pad860[0xB60 - 0x860];
    paf::PhSPrim pB60;
    paf::PhSPrim pC20;
    paf::PhSPrim pCE0;
    paf::PhSPrim pDA0;
};
#endif

#ifdef PAF_INC_ALL
extern "C" s32 func_000776AC(ScrollAppear_Prims *arg0, s32 sel, s32 v, s32 *w) {
    s32 r;
    switch (sel) {
    case 1: return arg0->p20.SetStyle(v, *(vec4 const *)(w));
    case 2: return arg0->p3E0.SetStyle(v, *(vec4 const *)(w));
    case 3: return arg0->p7A0.SetStyle(v, *(vec4 const *)(w));
    case 4:
        r = arg0->pB60.SetStyle(v, *(vec4 const *)(w));
        return r | arg0->pCE0.SetStyle(v, *(vec4 const *)(w));
    case 5:
        r = arg0->pC20.SetStyle(v, *(vec4 const *)(w));
        return r | arg0->pDA0.SetStyle(v, *(vec4 const *)(w));
    case 6: return arg0->pB60.SetStyle(v, *(vec4 const *)(w));
    case 7: return arg0->pC20.SetStyle(v, *(vec4 const *)(w));
    case 8: return arg0->pCE0.SetStyle(v, *(vec4 const *)(w));
    case 9: return arg0->pDA0.SetStyle(v, *(vec4 const *)(w));
    }
    return (*(s32 (**)(ScrollAppear_Prims *, s32, s32, s32 *)) (arg0->vt + 0x28))(arg0, sel, v, w);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct Spr_777B8 {
    void *vt;
    u32 flags4;
    u8 pad8[0x64 - 8];
    u32 tex64;
    void SetTex(void **t) {
        flags4 |= 0x8000;
        func_0000AC60((s32)&tex64, (s32)*t);
    }
};

struct Obj_777B8 {
    u8 pad0[0x20];
    Spr_777B8 s20;
    u8 pad20[0x3E0 - 0x20 - sizeof(Spr_777B8)];
    Spr_777B8 s3E0;
    u8 pad3E0[0x7A0 - 0x3E0 - sizeof(Spr_777B8)];
    Spr_777B8 s7A0;
    u8 pad7A0[0xB60 - 0x7A0 - sizeof(Spr_777B8)];
    Spr_777B8 sB60;
    u8 padB60[0xC20 - 0xB60 - sizeof(Spr_777B8)];
    Spr_777B8 sC20;
    u8 padC20[0xCE0 - 0xC20 - sizeof(Spr_777B8)];
    Spr_777B8 sCE0;
    u8 padCE0[0xDA0 - 0xCE0 - sizeof(Spr_777B8)];
    Spr_777B8 sDA0;
    s32 SetTex(void **tex, s32 idx);
};
#endif

#ifdef PAF_INC_ALL
s32 Obj_777B8::SetTex(void **tex, s32 idx) {
    switch (idx) {
    case 1:
        this->s20.SetTex(tex);
        break;
    case 2:
        this->s3E0.SetTex(tex);
        break;
    case 3:
        this->s7A0.SetTex(tex);
        break;
    case 4:
        this->sB60.SetTex(tex);
        this->sCE0.SetTex(tex);
        break;
    case 5:
        this->sC20.SetTex(tex);
        this->sDA0.SetTex(tex);
        break;
    case 6:
        this->sB60.SetTex(tex);
        break;
    case 7:
        this->sC20.SetTex(tex);
        break;
    case 8:
        this->sCE0.SetTex(tex);
        break;
    case 9:
        this->sDA0.SetTex(tex);
        break;
    default:
        return -1;
    }
    return 0;
}
#endif

#ifdef PAF_INC_ALL
void Appear_104::SetSize(const vec4 &v) {
    t0.paf::PhSPrim::SetStyle(0x12, v);
    paf::PhSPrim *q = &t1;
    q->paf::PhSPrim::SetStyle(0x12, v + vec4(0.0f, 9.0f, 0.0f, 1.0f));
    vec4 off(0.0f, v.y * 0.5f + 7.0f, 0.0f, 1.0f);
    p0.paf::PhSPrim::SetStyle(0x10, off);
    p1.paf::PhSPrim::SetStyle(0x10, off + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    p2.paf::PhSPrim::SetStyle(0x10, func_0008A400(off));
    p3.paf::PhSPrim::SetStyle(0x10, func_0008A400(off) + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    func_0008E568(this);
    func_00077CFC((s32)this);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct W_77ABC {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_77ABC {
    void *vt;
    W_77ABC *w;
    u8 pad8[0x20 - 8];
    u8 p20[0x3C0];
    u8 p3E0[0x3C0];
    u8 p7A0[0x3C0];
    paf::PhSPrim pB60;
    paf::PhSPrim pC20;
    paf::PhSPrim pCE0;
    paf::PhSPrim pDA0;
    u8 padE60[0x10];
    u8 posE70[0x10];
    void Draw();
};
#endif

#ifdef PAF_INC_ALL
void Obj_77ABC::Draw() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    ((void (*)(void *))sceGumTranslate)(&this->posE70);
    func_0003E294(&this->p3E0, this->w, &c);
    func_0003E294(&this->p20, this->w, &c);
    func_0003E294(&this->p7A0, this->w, &c);
    this->pC20.Render((const paf::PhWidget *)this->w, c);
    this->pB60.Render((const paf::PhWidget *)this->w, c);
    this->pDA0.Render((const paf::PhWidget *)this->w, c);
    this->pCE0.Render((const paf::PhWidget *)this->w, c);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_16)
void func_00077B8C(struct PafAppearE60 *arg0, float fparg0) {
    arg0->unkE60 = fparg0;
    func_00077CFC((s32) arg0);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_FN_17)
void func_00077BAC(struct PafAppearE60 *arg0, float fparg0) {
    arg0->unkE64 = fparg0;
    func_00077CFC((s32) arg0);
}
#endif

#ifdef PAF_INC_ALL
void Appear_104::UpdatePos() {
    paf::PhWidget *p = (paf::PhWidget *) this->id;
    if (p == 0) return;
    vec4 *szp = (vec4 *) &p->unk320;
    vec4 sz = *szp;
    u32 fl = (u32) this->fE68;
    if (fl & 1) this->fE70.x = sz.x * 0.5f;
    else if (fl & 2) this->fE70.x = -sz.x * 0.5f;
    if (fl & 0x20) this->fE70.y = sz.y * 0.5f;
    else if (fl & 0x10) this->fE70.y = -sz.y * 0.5f;
    if (fl & 0x200) this->fE70.z = sz.z * 0.5f;
    else if (fl & 0x100) this->fE70.z = -sz.z * 0.5f;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
struct Obj_77CFC {
    u8 pad0[0x20];
    u8 unk20[0x780];
    u8 unk7A0[0x6C0];
    float unkE60;
    float unkE64;
    s32 UpdateBar();
};
static inline void set_v4_77CFC(vec4 &v, float x, float y, float z, float w) {
    v.x = x; v.y = y; v.z = z; v.w = w;
}
#endif

#ifdef PAF_INC_ALL
s32 Obj_77CFC::UpdateBar() {
    vec4 sz;
    ((s32 (*)(void *, s32, vec4 *)) func_00055480)(this->unk20, 0x12, &sz);
    vec4 v;
    set_v4_77CFC(v, 0.0f, sz.y * ((0.5f - this->unkE60) - this->unkE64 * 0.5f), 0.0f, 1.0f);
    ((paf::PhSPrim *)(this->unk7A0))->SetStyle(0x10, *(const vec4 *)(&v));
    set_v4_77CFC(v, sz.x, sz.y * this->unkE64, sz.z, 1.0f);
    ((paf::PhSPrim *)(this->unk7A0))->SetStyle(0x12, *(const vec4 *)(&v));
}
#endif

#ifdef PAF_INC_ALL
struct Base_77DD0 {
    void *vt;
    paf::PhWidget *parent;
    inline Base_77DD0(paf::PhWidget *a1) : parent(a1) {}
};

struct Sub_77DD0 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline Sub_77DD0() {
        vt = &D_000D1930;
        f4 = 1;
        f8 = 1;
        fC = 0x1110140;
        f10 = 0;
    }
};

struct Obj_77DD0 : Base_77DD0 {
    Sub_77DD0 sub;
    void *f1C;
    inline Obj_77DD0(paf::PhWidget *a1) : Base_77DD0(a1) {
        vt = &D_000DA040;
        void *p = operator new(0x190);
        func_0006075C(p, &sub, 0);
        f1C = p;
    }
    void Attach1(paf::PhWidget *a1);
    void Attach2(paf::PhWidget *a1);
    s32 SetStyleBool(s32 a, u8 b);
};
#endif

#ifdef PAF_INC_ALL
void Obj_77DD0::Attach1(paf::PhWidget *a1) {
    new (this) Obj_77DD0(a1);
}
#endif

#ifdef PAF_INC_ALL
void Obj_77DD0::Attach2(paf::PhWidget *a1) {
    new (this) Obj_77DD0(a1);
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_00077EE8(struct PafTextAppear *arg0);
#endif

#ifdef PAF_INC_ALL
extern "C" void func_00077EE8(struct PafTextAppear *arg0) {
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000DA040;
    func_00049968(arg0->stext);
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000D80D8;
    arg0->renderVptr = &D_000D1930;
}
#endif

#if defined(PAF_INC_ALL) || defined(PAF_INC_DECLS)
extern "C" void func_00077F34(struct PafTextAppear *arg0);
#endif

#ifdef PAF_INC_ALL
extern "C" void func_00077F34(struct PafTextAppear *arg0) {
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000DA040;
    func_00049968(arg0->stext);
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000D80D8;
    arg0->renderVptr = &D_000D1930;
}
#endif

#ifdef PAF_INC_ALL
extern "C" void func_00077F80(void **p) {
    p[0] = &D_000DA040;
    func_00049968((s32)p[7]);
    p[0] = &D_000D80D8;
    p[2] = &D_000D1930;
    ::operator delete((void *)(p));
}
#endif

#ifdef PAF_INC_ALL
s32 Obj_77DD0::SetStyleBool(s32 a, u8 b) {
    s32 p = (s32) this->f1C;
    if (p == 0 || func_00049FE8(p, a, b) != 0) {
        return ((s32 (*)(Obj_77DD0 *, s32, s32)) ((s32 **)this->vt)[3])(this, a, b);
    }
    return 0;
}
#endif

#ifdef PAF_INC_ALL
s32 func_0007804C(struct PafTextAppear *arg0, s32 arg1, float fparg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->stext;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A184(temp_v0, arg1, fparg0) != 0))) {
        var_v1 = arg0->vptr->unk14(arg0, arg1, fparg0);
    }
    return var_v1;
}
#endif

#ifdef PAF_INC_ALL
s32 func_000780C0(struct Unk_func_000780C0_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A0A4(temp_v0, arg1, arg2) != 0))) {
        var_v1 = arg0->unk0->unk10(arg0, arg1, arg2);
    }
    return var_v1;
}
#endif

#ifdef PAF_INC_ALL
s32 func_00078134(struct Unk_func_00078134_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A290(temp_v0, arg1, arg2) != 0))) {
        var_v1 = arg0->unk0->unk18(arg0, arg1, arg2);
    }
    return var_v1;
}
#endif

