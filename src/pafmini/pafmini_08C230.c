/* lang: c++ */
/* cst: unmerged */
/* cst4: first */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the PhAppearBtnShadow object (was part of pafmini_06A490) */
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

extern "C" int func_0008B340(char *t, int *p);

extern "C" int func_0008B654(char *t, int *p);

extern M2C_UNK D_000D1930;

extern M2C_UNK D_000D80D8;

extern M2C_UNK D_00106CA8;

extern "C" s32 func_000750F0(char *t, s32 *b);

extern "C" void func_00075300(char *o, int s, bool b);

extern "C" void func_00075394(char *o, int s, float v);

extern "C" void func_000753D8(char *o, int s, vec4 *v);

extern "C" void func_0007541C(char *o, int s, vec4 *v);

extern "C" int func_000754F0(char *t, int *p);

extern "C" void func_00075688(char *o, int s, bool b);

extern "C" void func_000756D8(char *o, int s, int v);

extern "C" void func_0007571C(char *o, int s, float v);

extern "C" void func_0008C4E8(char *o, int s, vec4 *v);

#include "paf_appear.h"
namespace paf {
PhAppearBtnShadow::PhAppearBtnShadow(const PhWidget *w)
    : PhAppearBase(w), s30(*(PhSRender *)&D_000E1750), sF0(*(PhSRender *)&D_000E1750) {
    s30.fC = false;
    sF0.fC = false;
    s30.SetPos(3.0f, -3.0f, 0.0f, 1.0f);
    sF0.SetPos(0.0f, -0.0f, 0.0f, 1.0f);
}
}
extern const u32 k_vthdr_1069C0[2] = { 0, 0 };

extern "C" s32 func_00073CF4(s32, s32, s32, bool);
extern "C" s32 func_00074018(s32, s32, s32, vec4 const *);

extern "C" s32 func_00073DEC(s32, s32, s32, s32);

extern "C" s32 func_00073F1C(s32, s32, s32, float);

extern "C" void func_00073300(Obj73300 *a0);

extern "C" void func_000733A8(Obj73300 *a0);

extern "C" void func_00073450(Obj73300 *a0);

extern "C" int func_0008B340(char *t, int *p);

extern "C" int func_0008B654(char *t, int *p);

extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_00106CA8;

extern "C" s32 func_000750F0(char *t, s32 *b);

extern "C" void func_00075300(char *o, int s, bool b);

extern "C" void func_00075394(char *o, int s, float v);

extern "C" void func_000753D8(char *o, int s, vec4 *v);

extern "C" void func_0007541C(char *o, int s, vec4 *v);

extern "C" int func_000754F0(char *t, int *p);

extern "C" void func_00075688(char *o, int s, bool b);

extern "C" void func_000756D8(char *o, int s, int v);

extern "C" void func_0007571C(char *o, int s, float v);

extern "C" void func_0008C4E8(char *o, int s, vec4 *v);

extern char D_00106F38[];
extern M2C_UNK D_000D80D8;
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

s32 O_7227C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 3:
            this->s30.SetTex(tex);
            if (*tex == 0) this->s30.fC = 0; else this->s30.fC = 1;
        case 4:
            this->sF0.SetTex(tex);
            if (*tex == 0) this->sF0.fC = 0; else this->sF0.fC = 1;
            break;
        default:
            func_00073500((Obj_73500 *)this, tex, idx);
            break;
    }
    return 0;
}

s32 func_00072338(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: func_0000AC60(x, *(s32 *)(p + 0x94)); return 1;
    case 4: func_0000AC60(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000735EC(p, (void *) x, k);
}

extern "C" s32 func_00072450(Obj72450 *a0) {
    if (a0->f20 != 0) return 0;
    Prim72450 *p = (Prim72450 *)::operator new(0xC0);
    new ((void *)(p)) paf::PhSPrim(*(paf::PhSRender *)(a0->f8));
    a0->f20 = p;
    if (p == 0) return -1;
    ((void (*)(Prim72450 *, s32, void *))p->vt[0x18 / 4])(p, 0x12, a0->f24->f30);
    ((void (*)(Prim72450 *, s32, s32))a0->f20->vt[0x10 / 4])(a0->f20, 0xE, a0->f24->f60);
    a0->f20->fC = 0;
    return 1;
}

void func_000724F8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_00073A14(arg0, arg1);
}

void Obj_72550::Update() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    this->p30.Render((const paf::PhWidget *)this->w, c);
    this->pF0.Render((const paf::PhWidget *)this->w, c);
    if (__builtin_expect(this->p20 != 0, 0)) {
        ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p20->vt[2])(this->p20, this->w, c);
    }
    ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p24->vt[2])(this->p24, this->w, c);
    if (this->p1C != 0) {
        ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p1C->vt[2])(this->p1C, this->w, c);
    }
}

extern "C" void func_00072630(s32 arg0, s32 k, s32 id, bool v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_000551B8)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, s32)) func_000551B8)(arg0 + 0xF0, id, v);
        break;
    default:
        func_00073CF4(arg0, k, id, v);
    }
}

extern "C" s32 func_000726C4(s32 arg0, s32 k, s32 id, s32 v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_000550F4)(arg0 + 0x30, id, v);
    case 4:
        return ((s32 (*)(s32, s32, s32)) func_000550F4)(arg0 + 0xF0, id, v);
    default:
        return func_00073DEC(arg0, k, id, v);
    }
}

extern "C" void func_00072754(s32 arg0, s32 k, s32 id, float v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, float)) func_00055204)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, float)) func_00055204)(arg0 + 0xF0, id, v);
        break;
    default:
        func_00073F1C(arg0, k, id, v);
    }
}

extern "C" s32 func_000727DC(s32 arg0, s32 k, s32 id, vec4 const *v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, *v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, *v);
    default:
        return func_00074018(arg0, k, id, v);
    }
}

void func_0007286C(struct Unk_func_0007286C_0 *arg0) {
    struct Unk_vt_func_0007286C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}

extern "C" int func_00072894(A_00072894 *t) {
    int r = 1;
    if (t->q) r = ((int(*)(void *))func_0004BE34)(t->q);
    return r;
}

void Obj_729C4::Draw1() {
    this->~Obj_729C4();
}

void Obj_729C4::Draw2() {
    this->~Obj_729C4();
    ::operator delete(this);
}

s32 Obj_72AC4::SetStyleBool(s32 style, bool val) {
    if (style < 0xC) {
        return this->unk08.SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk24)[0xC / 4])(this->unk24, style, val);
        r |= func_000551B8((int *)(this->unk30), style, val);
        r |= func_000551B8((int *)(this->unkF0), style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk20)[0xC / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, bool)) func_00049FE8)(this->unk1C, style, val);
        return r;
    }
    return set_txt_72AC4(this, style, val);
}

s32 Obj_72AC4::SetStyleInt(s32 style, s32 val) {
    if (style == 0x19) {
        ((void (*)(void *, s32)) this->vt[0x90 / 4])(this, val);
    }
    if (style < 0xC) {
        return this->unk08.SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk24)[0x10 / 4])(this->unk24, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_000550F4)(this->unk30, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_000550F4)(this->unkF0, style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk20)[0x10 / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, s32)) func_0004A0A4)(this->unk1C, style, val);
        return r;
    }
    return set_txt_72BDC(this, style, val);
}

s32 Appear_72D18::Method(s32 id, float v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = unk24;
            var_s2 = (*(PhSVf0 **) o)[5](o);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00055204)((s32) &prim0, id, v);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00055204)((s32) &prim1, id, v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfF **) o2)[5](o2, id, v);
            }
            if (__builtin_expect(unk1C != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, float)) func_0004A184)(unk1C, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_00073930(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, float)) func_0004A184)(unk1C, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = sr.SetStyle(id, v);
    }
    return var_v0;
}

s32 Appear_72E2C::Method(s32 id, vec4 const *v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = unk24;
            var_s2 = (*(PhSVf0 **) o)[6](o);
            var_s2 |= prim0.SetStyle(id, *v);
            var_s2 |= prim1.SetStyle(id, *v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfV **) o2)[6](o2, id, v);
            }
            if (__builtin_expect(unk1C != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(unk1C, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_00073930(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(unk1C, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = sr.SetStyle(id, *v);
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/pafmini_08C230", D_000D99B0);

extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049D40(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_000553F0)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_000553F0)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049DA4(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return func_0005537C((char *)t + 0x30, a, (s32 *)b);
    case 4:
        return func_0005537C((char *)t + 0xF0, a, (s32 *)b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049E08(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_00055438)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_00055438)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049EAC(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_00055480)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_00055480)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
