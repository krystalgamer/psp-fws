/* lang: c++ */
/* cst: unmerged */
/* cst4: first */
/* cflags: -O2 */
/* 1.50-1.52: the scroll bar appearance object (1.00: paf_100_PhScrollAppear; was part of paf_101AC0) */
#include "common.h"
#define PAF_000CE480_OWN
#include "paf_decls.h"

extern "C" {
s32 func_000CE7E4(s32, ...);
s32 func_000CE8C4(s32, s32, float);
s32 func_000CE9D0(s32, ...);
s32 func_00106380(s32);
}

extern "C" void func_000C2990(void *, void *, void *);

extern "C" void func_000C24C8(void *, void *);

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
    PhSText_A6(void *r) { func_000C24C8(this, r); }
};

struct PhSPrim_A6 : public paf::PhSPrim {
    PhSPrim_A6(paf::PhSRender &r);
};

extern M2C_UNK D_00199C78;

extern "C" void sceGumTranslate(void *);

extern "C" {
void func_000C24C8(void *, void *);
vec4 func_00118A84(const vec4 &);
void func_000A901C(void *);
}

struct Vec4_A6_150 {
    float x, y, z, w;
    Vec4_A6_150() {}
    Vec4_A6_150(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_A6_150 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhSRender_A6_150() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhAppear_Base_A6_150 {
    void *id;
    PhSRender_A6_150 r;
    virtual void key_anchor();
    PhAppear_Base_A6_150(void *a1) : id(a1), r() {}
};

struct PhSText_A6_150 : public paf::PhSPrim {
    u8 pad[0x3C0 - sizeof(paf::PhSPrim)];
    PhSText_A6_150(void *r) { func_000C24C8(this, r); }
};

struct PhSPrim_A6_150 : public paf::PhSPrim {
    PhSPrim_A6_150(paf::PhSRender &r);
};

struct Appear_104_150 : public PhAppear_Base_A6_150 {
    PhSText_A6_150 t0;
    PhSText_A6_150 t1;
    PhSText_A6_150 t2;
    PhSPrim_A6_150 p0;
    PhSPrim_A6_150 p1;
    PhSPrim_A6_150 p2;
    PhSPrim_A6_150 p3;
    float fE60;
    float fE64;
    s32 fE68;
    u8 padE6C[4];
    Vec4_A6_150 fE70;
    virtual void key_anchor();
    Appear_104_150(void *a1);
    void SetSize(const vec4 &v);
    void UpdatePos();
};

Appear_104_150::Appear_104_150(void *a1)
    : PhAppear_Base_A6_150(a1),
      t0(&r), t1(&D_001A53C8), t2(&r),
      p0(*(paf::PhSRender *)&r), p1(*(paf::PhSRender *)&D_001A53C8),
      p2(*(paf::PhSRender *)&r), p3(*(paf::PhSRender *)&D_001A53C8),
      fE60(0.0f), fE64(0.0f), fE68(0), fE70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_000C2580((s32)&t0, 0x19, 2);
    func_000C2580((s32)&t0, 0xF, 0x10);
    func_000C2580((s32)&t1, 0x19, 2);
    func_000C2580((s32)&t1, 0xF, 0x10);
    Vec4_A6_150 off(3.0f, -3.0f, 0.0f, 1.0f);
    t1.paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_000C2580((s32)&t2, 0x19, 2);
    func_000C2580((s32)&t2, 0xF, 0x10);
    p0.paf::PhSPrim::SetStyle(0xF, 0x70);
    p1.paf::PhSPrim::SetStyle(0xF, 0x70);
    p2.paf::PhSPrim::SetStyle(0xF, 0x70);
    p2.paf::PhSPrim::SetStyle(0x18, 2);
    p3.paf::PhSPrim::SetStyle(0xF, 0x70);
    p3.paf::PhSPrim::SetStyle(0x18, 2);
}

extern "C" {
void func_000C24C8(void *, void *);
vec4 func_00118A84(const vec4 &);
void func_000A901C(void *);
extern M2C_UNK D_0016EE58;
extern char D_0019C290[];
void *func_00074818(void *, void *, s32);
s32 func_000CE728(s32, s32, s32);
void sceGumTranslate(void *);
void func_000C2990(void *, void *, void *);
}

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
struct RefObj_1052FC {
    virtual ~RefObj_1052FC();
    s32 refCount;
};
struct RCPtr_1052FC {
    RefObj_1052FC *ptr;
    inline ~RCPtr_1052FC() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_1052FC {
    virtual ~SPrimBase_1052FC() {}
    virtual void key_anchor();
};
struct PhSPrim_1052FC : public SPrimBase_1052FC {
    u8 pad4[0x60];
    RCPtr_1052FC tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_1052FC() {}
    virtual void key_anchor();
};
class SRender_1052FC {
public:
    u8 pad[0x14];
    virtual ~SRender_1052FC() {}
    virtual void key_anchor();
};
class PhAppBase_1052FC {
public:
    u8 pad4[4];
    SRender_1052FC sr;
    virtual ~PhAppBase_1052FC() {}
    virtual void key_anchor();
};
class PhApp_1052FC_D : public PhAppBase_1052FC {
public:
    PhSPrim_1052FC prim0;
    u8 padE0[0x300];
    PhSPrim_1052FC prim1;
    u8 pad4A0[0x300];
    PhSPrim_1052FC prim2;
    u8 pad860[0x300];
    PhSPrim_1052FC prim3;
    PhSPrim_1052FC prim4;
    PhSPrim_1052FC prim5;
    PhSPrim_1052FC prim6;
    virtual ~PhApp_1052FC_D();
    virtual void key_anchor();
};
struct Scr_1059C4 {
    void **vt;
    u8 pad4[0xE64];
    s32 unkE68;
    s32 Method(s32 type, s32 v);
};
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
struct Spr_105E3C {
    void *vt;
    u32 flags4;
    u8 pad8[0x64 - 8];
    u32 tex64;
    void SetTex(void **t) {
        flags4 |= 0x8000;
        func_0000C8BC((s32)&tex64, (s32)*t);
    }
};

struct Obj_105E3C {
    u8 pad0[0x20];
    Spr_105E3C s20;
    u8 pad20[0x3E0 - 0x20 - sizeof(Spr_105E3C)];
    Spr_105E3C s3E0;
    u8 pad3E0[0x7A0 - 0x3E0 - sizeof(Spr_105E3C)];
    Spr_105E3C s7A0;
    u8 pad7A0[0xB60 - 0x7A0 - sizeof(Spr_105E3C)];
    Spr_105E3C sB60;
    u8 padB60[0xC20 - 0xB60 - sizeof(Spr_105E3C)];
    Spr_105E3C sC20;
    u8 padC20[0xCE0 - 0xC20 - sizeof(Spr_105E3C)];
    Spr_105E3C sCE0;
    u8 padCE0[0xDA0 - 0xCE0 - sizeof(Spr_105E3C)];
    Spr_105E3C sDA0;
    s32 SetTex(void **tex, s32 idx);
};
struct W_106140 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_106140 {
    void *vt;
    W_106140 *w;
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
extern "C" void func_0010656C(void **p);
extern "C" void func_001065B8(void **p);
extern "C" void func_00106604(void **p);
struct Scr_106658 { s32 Method(s32 a, u8 b); };

PhApp_1052FC_D::~PhApp_1052FC_D() {
}

s32 Scr_1059C4::Method(s32 type, s32 v) {
    if (type == 0xE) {
        unkE68 = v;
        func_000A901C(this);
        return 0;
    }
    return ((s32 (*)(Scr_1059C4 *, s32, s32))vt[0x10 / 4])(this, type, v);
}

extern "C" s32 func_00105A04(u8 *arg0, s32 sel, s32 v, bool w) {
    s32 r;
    switch (sel) {
    case 1: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x20, v, w);
    case 2: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x3E0, v, w);
    case 3: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x7A0, v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
}

extern "C" s32 func_00105B10(u8 *arg0, s32 sel, s32 v, s32 w) {
    s32 r;
    switch (sel) {
    case 1: return func_000C2580((s32) (arg0 + 0x20), v, w);
    case 2: return func_000C2580((s32) (arg0 + 0x3E0), v, w);
    case 3: return func_000C2580((s32) (arg0 + 0x7A0), v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
}

extern "C" s32 func_00105C2C(u8 *arg0, s32 sel, s32 v, float f) {
    s32 r;
    switch (sel) {
    case 1: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x20, v, f);
    case 2: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x3E0, v, f);
    case 3: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x7A0, v, f);
    case 4:
        r = ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xB60, v, f);
        return r | ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xCE0, v, f);
    case 5:
        r = ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xC20, v, f);
        return r | ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xDA0, v, f);
    case 6: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xB60, v, f);
    case 7: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xC20, v, f);
    case 8: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xCE0, v, f);
    case 9: return ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xDA0, v, f);
    }
    return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
}

extern "C" void func_0010656C(void **p);

extern "C" void func_001065B8(void **p);

extern "C" void func_00106604(void **p);

extern "C" s32 func_00105D30(ScrollAppear_Prims *arg0, s32 sel, s32 v, s32 *w) {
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

s32 Obj_105E3C::SetTex(void **tex, s32 idx) {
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

void Appear_104::SetSize(const vec4 &v) {
    t0.paf::PhSPrim::SetStyle(0x12, v);
    paf::PhSPrim *q = &t1;
    q->paf::PhSPrim::SetStyle(0x12, v + vec4(0.0f, 9.0f, 0.0f, 1.0f));
    vec4 off(0.0f, v.y * 0.5f + 7.0f, 0.0f, 1.0f);
    p0.paf::PhSPrim::SetStyle(0x10, off);
    p1.paf::PhSPrim::SetStyle(0x10, off + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    p2.paf::PhSPrim::SetStyle(0x10, func_00118A84(off));
    p3.paf::PhSPrim::SetStyle(0x10, func_00118A84(off) + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    func_000A901C(this);
    func_00106380((s32)this);
}

void Obj_106140::Draw() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    ((void (*)(void *))sceGumTranslate)(&this->posE70);
    ((void (*)(void *, void *, void *))func_000C2990)(&this->p3E0, this->w, &c);
    ((void (*)(void *, void *, void *))func_000C2990)(&this->p20, this->w, &c);
    ((void (*)(void *, void *, void *))func_000C2990)(&this->p7A0, this->w, &c);
    this->pC20.Render((const paf::PhWidget *)this->w, c);
    this->pB60.Render((const paf::PhWidget *)this->w, c);
    this->pDA0.Render((const paf::PhWidget *)this->w, c);
    this->pCE0.Render((const paf::PhWidget *)this->w, c);
}

void func_00106210(struct PafGmoAppear *arg0, float fparg0) {
    arg0->unkE60 = fparg0;
    func_00106380((s32) arg0);
}

void func_00106230(struct PafGmoAppear *arg0, float fparg0) {
    arg0->unkE64 = fparg0;
    func_00106380((s32) arg0);
}

struct Appear_A901C {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0xE68 - 8];
    s32 flagsE68;
    u8 padE6C[4];
    float txE70;
    float tyE74;
    float tzE78;
    void UpdatePos();
};
void Appear_A901C::UpdatePos() {
    paf::PhWidget *p = widget;
    if (p == 0) return;
    vec4 *szp = (vec4 *)&p->unk320;
    vec4 sz = *szp;
    s32 fl = flagsE68;
    switch (fl & 0xF) {
    case 0: txE70 = 0.0f; break;
    case 1: txE70 = sz.x * 0.5f; break;
    case 2: txE70 = -sz.x * 0.5f; break;
    }
    switch (fl & 0xF0) {
    case 0: tyE74 = 0.0f; break;
    case 0x10: tyE74 = -sz.y * 0.5f; break;
    case 0x20: tyE74 = sz.y * 0.5f; break;
    }
    switch (fl & 0xF00) {
    case 0: tzE78 = 0.0f; break;
    case 0x100: tzE78 = -sz.z * 0.5f; break;
    case 0x200: tzE78 = sz.z * 0.5f; break;
    }
}

static inline void set_v4_106380_150(vec4 &v, float x, float y, float z, float w) {
    v.x = x; v.y = y; v.z = z; v.w = w;
}
struct Scr_106380_150 {
    u8 pad0[0x20];
    u8 unk20[0x780];
    u8 unk7A0[0x6C0];
    float unkE60;
    float unkE64;
    s32 Method();
};
s32 Scr_106380_150::Method() {
    vec4 sz;
    ((const paf::PhSPrim *)(this->unk20))->GetStyle(0x12, sz);
    vec4 v;
    set_v4_106380_150(v, 0.0f, sz.y * ((0.5f - this->unkE60) - this->unkE64 * 0.5f), 0.0f, 1.0f);
    ((paf::PhSPrim *)(this->unk7A0))->SetStyle(0x10, *(const vec4 *)(&v));
    set_v4_106380_150(v, sz.x, sz.y * this->unkE64, sz.z, 1.0f);
    ((paf::PhSPrim *)(this->unk7A0))->SetStyle(0x12, *(const vec4 *)(&v));
}

struct Base_106454_150 {
    void *vt;
    paf::PhWidget *parent;
    inline Base_106454_150(paf::PhWidget *a1) : parent(a1) {}
};

struct Sub_106454_150 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline Sub_106454_150() {
        vt = &D_0016EE58;
        f4 = 1;
        f8 = 1;
        fC = 0x1110140;
        f10 = 0;
    }
};

struct Obj_106454_150 : Base_106454_150 {
    Sub_106454_150 sub;
    void *f1C;
    inline Obj_106454_150(paf::PhWidget *a1) : Base_106454_150(a1) {
        vt = D_0019C290;
        void *p = operator new(0x1A0);
        func_00074818(p, &sub, 0);
        f1C = p;
    }
    void Attach1(paf::PhWidget *a1);
    void Attach2(paf::PhWidget *a1);
};

void Obj_106454_150::Attach1(paf::PhWidget *a1) {
    new (this) Obj_106454_150(a1);
}

void Obj_106454_150::Attach2(paf::PhWidget *a1) {
    new (this) Obj_106454_150(a1);
}

void func_0010656C(void **p) {
    p[0] = &D_0019C290;
    func_000CE0A8((s32)p[7]);
    p[0] = &D_00199C78;
    p[2] = &D_0016EE58;
}

void func_001065B8(void **p) {
    p[0] = &D_0019C290;
    func_000CE0A8((s32)p[7]);
    p[0] = &D_00199C78;
    p[2] = &D_0016EE58;
}

void func_00106604(void **p) {
    p[0] = &D_0019C290;
    func_000CE0A8((s32)p[7]);
    p[0] = &D_00199C78;
    p[2] = &D_0016EE58;
    ::operator delete((void *)(p));
}

s32 Scr_106658::Method(s32 a, u8 b) {
    s32 p = (s32) ((s32 **)this)[7];
    if (p == 0 || func_000CE728(p, a, b) != 0) {
        return ((s32 (*)(s32 **, s32, s32)) ((s32 **)this)[0][3])(((s32 **)this), a, b);
    }
    return 0;
}

s32 func_001066D0(struct PafGmoAppear *arg0, s32 arg1, float fparg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_000CE8C4(temp_v0, arg1, fparg0) != 0))) {
        var_v1 = arg0->vtable->v14(arg0, arg1, fparg0);
    }
    return var_v1;
}

s32 func_00106744(struct Unk_func_00106744_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_000CE7E4(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk10(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 func_001067B8(struct Unk_func_001067B8_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_000CE9D0(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk18(arg0, arg1, arg2);
    }
    return var_v1;
}

/* offset/typeinfo header, then the vtables */
extern const u32 k_vthdr_11E184[3] = { 0, 0, 0 };
INCLUDE_RODATA("nonmatchings/paf_0AB4C0", D_0019C1F8);

INCLUDE_RODATA("nonmatchings/paf_0AB4C0", D_0019C290);
