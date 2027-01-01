/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* 1.50-1.52: what follows the PhAppearBase object, from MiconPointee on (was part of pafmini_06A490) */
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

typedef void (*XmCB_6C834)(paf::PhWidget *, paf::PhEvent *, void *);

extern char D_000D7548[];

typedef s32 (*PhSVf0)(void *);

typedef s32 (*PhSVfF)(void *, s32, float);

typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

extern "C" void func_0003DDCC(void *, void *);

extern M2C_UNK D_000D1930;

extern M2C_UNK D_000D80D8;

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

extern char D_00106F38[];

struct SpM { void *vt; u8 pad[0x60]; s32 *surf; u8 rest[0x3C0 - 0x68]; };

struct Dm_8CAB4 { void *vt; s32 id; void *vt8; u8 pad[0x20 - 0xC]; SpM a; SpM b; SpM c;     void Draw1();
    void Draw2();
    void Draw3();
};

static inline void dtor_8CAB4(SpM *m, s32 **pp) {
    m->vt = &D_000D7548;
    s32 *p = *pp;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    m->vt = &D_000D7588;
}

void paf::MiconPointee::AddRef() {
}

/* offset/typeinfo header, then the vtables */
extern const u32 k_vthdr_0F4588[2] = { 0, 0 };
INCLUDE_RODATA("nonmatchings/pafmini_08F018", D_000D9BF8);

INCLUDE_RODATA("nonmatchings/pafmini_08F018", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_08F018", D_000D9D38);

void paf::MiconPointee::Release() {
}

extern "C" s32 func_00074B60(void) {
    return 0;
}

void AP_74B68::Construct1(void *o) { new (this) AP_74B68(o); }

void AP_74B68::Construct2(s32 o) { new (this) AP_74B68((void *)o); }

void Appear_74C70::Method() {
    vt0 = D_000D9BF8;
    paf::MiconPointee *a = mp4C;
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = mp48;
    if (b != 0)
        b->Release();
    RC_74C70 *c = rc44;
    if (c != 0 && --c->refCount <= 0)
        delete c;
    vt0 = (void *) &D_000D80D8;
    vt8 = (void *) &D_000D1930;
}

void Appear_74D14::Method() {
    vt0 = D_000D9BF8;
    paf::MiconPointee *a = mp4C;
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = mp48;
    if (b != 0)
        b->Release();
    RC_74C70 *c = rc44;
    if (c != 0 && --c->refCount <= 0)
        delete c;
    vt0 = (void *) &D_000D80D8;
    vt8 = (void *) &D_000D1930;
}

void Obj_74DB8::Draw() {
    this->vt0 = D_000D9BF8;
    if (this->f4C != 0)
        this->f4C->Release();
    if (this->f48 != 0)
        this->f48->Release();
    if (this->f44 != 0)
        this->f44->Release();
    this->vt0 = &D_000D80D8;
    this->vt8 = &D_000D1930;
    ::operator delete(this);
}

void func_00074E64(void) {
}

s32 func_00074E6C(void) {
    return 0;
}

s32 func_00074E74(void) {
    return 0;
}

s32 func_00074E7C(s32 arg0) {
    return 0;
}

s32 func_00074E84(s32 arg0) {
    return 0;
}

s32 func_00074E8C(s32 arg0) {
    return 0;
}

s32 func_00074E94(s32 arg0) {
    return 0;
}

void func_00074E9C(void *arg0, vec4 const &arg1) {
}

s32 func_00074EA4(s32 arg0) {
    static vec4 zero(0.0f, 0.0f, 0.0f, 0.0f) __attribute__((aligned(16)));
    return (s32) &zero;
}

s32 func_00074ED8(s32 arg0) {
    return 0;
}

void func_00074EE0(void *arg0) {
}

void func_00074EE8(void *arg0) {
}

void func_00074EF0(void *arg0, int arg1) {
}

s32 func_00074EF8(s32 arg0) {
    return 0;
}

void func_00074F00(void *arg0, int arg1) {
}

s32 func_00074F08(s32 arg0) {
    return 0;
}

void func_00074F10(void *arg0, float arg1) {
}

float func_00074F18(s32 arg0) {
    return 0.0f;
}

void func_00074F24(void *arg0, float arg1, float arg2) {
}

s32 func_00074F2C(s32 arg0) {
    return 0;
}

void func_00074F34(void *arg0, int arg1, bool arg2) {
}

s32 func_00074F3C(s32 arg0) {
    return 0;
}

s32 func_00074F44(s32 arg0) {
    return 0;
}

s32 func_00074F4C(s32 arg0) {
    return 0;
}

float func_00074F54(s32 arg0) {
    return 0.0f;
}

void func_00074F60(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FA0((paf::MiconPointee **) arg0);
}

void func_00074F80(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FC8((paf::MiconPointee **) arg0);
}

extern "C" void func_00074FA0(paf::MiconPointee **p) {
    if (__builtin_expect(*p != 0, 1)) (*p)->AddRef();
}

extern "C" void func_00074FC8(paf::MiconPointee **p) {
    if (__builtin_expect(*p != 0, 1)) (*p)->AddRef();
}

extern "C" void func_0008BE88(O488_0008BE88 *o) {
    W488_0008BE88 *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008BE88 c = w->col;
    c.w *= w->alpha;
    o->prim.Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}

extern "C" s32 func_000750F0(char *t, s32 *b) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    s32 a = *b;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}

extern "C" void func_0007519C(O_519C *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9C98;
    RC_519C *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}

extern "C" void func_00075238(O_75238 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9C98;
    RC_75238 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}

extern "C" void func_000752DC(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

extern "C" void func_00075300(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}

void func_00075350(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        ((paf::PhSPrim *) (arg0 + 0x20))->SetStyle((int) (arg1), (int) (arg2));
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
    }
}

extern "C" void func_00075394(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) func_00055204((int *)((o + 0x20)), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}

extern "C" void func_000753D8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}

extern "C" void func_0007541C(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,vec4 *))func_00055480)(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::GetStyle(s, *v);
}

s32 func_00075460(struct Unk_func_00075460_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 1;
}

extern "C" void func_00075488(O488_00075488 *o) {
    W488_00075488 *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_00075488 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_00075488 *,V4_00075488 *))func_0003E294)((char *)o + 0x20, w, &c);
}

extern "C" int func_000754F0(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}

extern "C" void func_00075524(O_5524 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9D38;
    RC_5524 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}

extern "C" void func_000755C0(O_755C0 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9D38;
    RC_755C0 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}

extern "C" void func_00075664(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

extern "C" void func_00075688(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}

extern "C" void func_000756D8(char *o, int s, int v) {
    if ((u32)(s - 0xD) < 0xDU) func_0003DE84((s32) (o + 0x20), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}

extern "C" void func_0007571C(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) func_00055204((int *)((o + 0x20)), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}

extern "C" void func_0008C4E8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}

Appear_A6::Appear_A6(void *a1)
    : PhAppear_Base_A6(a1), t0(&r), t1(&D_000E1750), t2(&r), fB60(0.0f), fB64(0), fB70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_0003DE84((s32)&t0, 0x19, 1);
    func_0003DE84((s32)&t0, 0xF, 0x20);
    func_0003DE84((s32)&t1, 0x19, 1);
    func_0003DE84((s32)&t1, 0xF, 0x20);
    Vec4_A6 off(3.0f, -3.0f, 0.0f, 1.0f);
    ((paf::PhSPrim *)&t1)->paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_0003DE84((s32)&t2, 0x19, 1);
    func_0003DE84((s32)&t2, 0xF, 0x20);
}

void Dm_8CAB4::Draw1() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
}

void Dm_8CAB4::Draw2() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
}

void Dm_8CAB4::Draw3() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
    ::operator delete((void *)((s32) this));
}

extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_0008CC08 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    func_0008CFE0((char *) t);
    return 0;
}

extern "C" int func_0008CC48(B8 *o, int sel, int s, bool v) {
    char *p;
    switch (sel) {
    case 1: p = (char *)o + 0x20; break;
    case 2: p = (char *)o + 0x3E0; break;
    case 3: p = (char *)o + 0x7A0; break;
    default: return o->f(sel, s, v);
    }
    return ((int(*)(void *,int,bool))func_000551B8)(p, s, v);
}

extern "C" int func_0008CCBC(B_0008CCBC *o, int sel, int s, int v) {
    char *p;
    switch (sel) {
    case 1: p = (char *)o + 0x20; break;
    case 2: p = (char *)o + 0x3E0; break;
    case 3: p = (char *)o + 0x7A0; break;
    default: return o->f(sel, s, v);
    }
    return func_0003DE84((s32) p, s, v);
}

struct B_0008CD2C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int f(int, int, float);
};

extern "C" int func_0008CD2C(B_0008CD2C *o, int sel, int s, float v) {
    switch (sel) {
    case 1: return ((paf::PhSPrim *)((char *)o + 0x20))->SetStyle(s, v);
    case 2: return ((paf::PhSPrim *)((char *)o + 0x3E0))->SetStyle(s, v);
    case 3: return ((paf::PhSPrim *)((char *)o + 0x7A0))->SetStyle(s, v);
    }
    return o->f(sel, s, v);
}

extern "C" int func_0008CD9C(B_0008CD9C *o, int sel, int s, int v) {
    paf::PhSPrim *p;
    switch (sel) {
    case 1: p = (paf::PhSPrim *)((char *)o + 0x20); break;
    case 2: p = (paf::PhSPrim *)((char *)o + 0x3E0); break;
    case 3: p = (paf::PhSPrim *)((char *)o + 0x7A0); break;
    default: return o->f(sel, s, v);
    }
    return p->SetStyle(s, *(vec4 const *)(v));
}

s32 O_8CE0C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 1:
            this->s20.SetTex(tex);
            return 0;
        case 2:
            this->s3E0.SetTex(tex);
            return 0;
        case 3:
            this->s7A0.SetTex(tex);
            return 0;
        default:
            return -1;
    }
}

void Appear_8CE94::Method(vec4 *v) {
    prim20.SetStyle(0x12, *(const vec4 *)(v));
    paf::PhSPrim *q = &prim3E0;
    vec4 r = *v + vec4(9.0f, 0.0f, 0.0f, 1.0f);
    q->SetStyle(0x12, *(const vec4 *)(&r));
    func_0008CFE0(this);
    func_0008D0B8((s32)this);
}

void Appear_8CF28::Method() {
    if (widget == 0) return;
    vec4 v = widget->color;
    v.w = v.w * widget->metaAlpha;
    sceGumTranslate(trB70);
    func_0003E294(text3E0, widget, &v);
    func_0003E294(text20, widget, &v);
    func_0003E294(text7A0, widget, &v);
}

void func_0008CFC0(struct PafAppearB60 *arg0, float fparg0) {
    arg0->unkB60 = fparg0;
    func_0008D0B8((s32) arg0);
}

struct Appear_8CFE0_150 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0xB64 - 8];
    s32 flagsB64;
    u8 padB68[8];
    float txB70;
    float tyB74;
    float tzB78;
    void UpdatePos();
};
void Appear_8CFE0_150::UpdatePos() {
    paf::PhWidget *p = widget;
    if (p == 0) return;
    vec4 *szp = (vec4 *)&p->unk320;
    vec4 sz = *szp;
    s32 fl = flagsB64;
    switch (fl & 0xF) {
    case 0: txB70 = 0.0f; break;
    case 1: txB70 = sz.x * 0.5f; break;
    case 2: txB70 = -sz.x * 0.5f; break;
    }
    switch (fl & 0xF0) {
    case 0: tyB74 = 0.0f; break;
    case 0x10: tyB74 = -sz.y * 0.5f; break;
    case 0x20: tyB74 = sz.y * 0.5f; break;
    }
    switch (fl & 0xF00) {
    case 0: tzB78 = 0.0f; break;
    case 0x100: tzB78 = -sz.z * 0.5f; break;
    case 0x200: tzB78 = sz.z * 0.5f; break;
    }
}

struct K8D0B8 { float v; };
struct K8D0B8b { float v; float pad[3]; };
extern const K8D0B8 k8D0B8_150 = {0.5f};
extern const K8D0B8b k8D0B8b_150 = {1.0f, {0.0f, 0.0f, 0.0f}};
struct Appear_8D0B8 {
    u8 pad0[0x20];
    paf::PhSPrim prim20;
    u8 pad2[0x7A0 - 0x20 - sizeof(paf::PhSPrim)];
    paf::PhSPrim prim7A0;
    u8 pad3[0xB60 - 0x7A0 - sizeof(paf::PhSPrim)];
    float fB60;
    void UpdateBar();
};
void Appear_8D0B8::UpdateBar() {
    vec4 v;
    prim20.GetStyle(0x12, v);
    vec4 a(v.x * (fB60 * k8D0B8_150.v - k8D0B8_150.v), 0.0f, 0.0f, k8D0B8b_150.v);
    prim7A0.SetStyle(0x10, *(const vec4 *)(&a));
    a.x = v.x * fB60;
    a.y = v.y;
    a.z = v.z;
    a.w = k8D0B8b_150.v;
    prim7A0.SetStyle(0x12, *(const vec4 *)(&a));
}

INCLUDE_RODATA("nonmatchings/pafmini_08F018", D_00106F38);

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
struct V_00077340 { void **vt; char pad[0xE68 - 4]; s32 x; };
extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b);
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
extern "C" void func_00077EE8(struct PafTextAppear *arg0);
extern "C" void func_00077F34(struct PafTextAppear *arg0);

/* at 1.50-1.52 the rest is pafmini_090800 */
