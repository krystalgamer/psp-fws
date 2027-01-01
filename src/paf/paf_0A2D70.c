/* lang: c++ */
/* cst: unmerged */
/* cst4: first */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the PhAppearBtnShadow object (was part of paf_0F29E0) */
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

typedef void (*VF_func_000F5838)(void *, s32, s32, vec4 const &, float, float);

struct N88;

extern "C" void func_000FC13C(N88 **);

struct Hd;

extern "C" void func_000FC214(Hd *, s32 *);

struct Nd { Nd *a; Nd *b; s32 v; };

struct Hd { Nd *h; s32 c; };

struct N88 { N88 *a; N88 *b; };

extern "C" void func_000FC13C(N88 **p);

extern "C" void func_000FC214(Hd *p, s32 *q);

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

struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };

struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };

struct ODE34 { VDE34 *vt; };

struct PDE34 { WDE34 *vt; };

struct ADE34 { char p[0x1c]; void *x1c; PDE34 *x20; ODE34 *x24; };

struct V220 { float x, y, z, w; };

extern "C" s32 func_000A1CD0(char *p, s32 *q);

extern "C" void func_000C2990(void *, void *, V220 *);

extern "C" void func_000A1D50(char *p);

extern "C" s32 func_000A1FE4(char *p, s32 *q);

extern "C" void func_000FEE04(char *p, s32 a, u8 b);

extern "C" s32 func_000FEF04(u8 *p, s32 a);

extern "C" void func_000FEF30(u8 *p, s32 a);

void func_000FC13C(N88 **p);

void func_000FC214(Hd *p, s32 *q);

#include "paf_appear.h"
namespace paf {
PhAppearBtnShadow::PhAppearBtnShadow(const PhWidget *w)
    : PhAppearBase(w), s30(*(PhSRender *)&D_001A53C8), sF0(*(PhSRender *)&D_001A53C8) {
    s30.fC = false;
    sF0.fC = false;
    s30.SetPos(3.0f, -3.0f, 0.0f, 1.0f);
    sF0.SetPos(0.0f, -0.0f, 0.0f, 1.0f);
}
}
extern const u32 k_vthdr_12FF00[2] = { 0, 0 };

extern "C" void func_000FC13C(N88 **p);

extern "C" void func_000FC214(Hd *p, s32 *q);

extern "C" s32 func_000FDA0C(void *, void *, s32);
extern "C" s32 func_000FC758(char *p, s32 x, s32 k);

extern "C" s32 func_000FE114(s32, s32, s32, bool);

extern "C" s32 func_000FE20C(s32, s32, s32, s32);

extern "C" s32 func_000FE33C(s32, s32, s32, float);

extern "C" s32 func_000FE438(s32, s32, s32, vec4 const *);

extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD630(s32 *arg0w, s32 arg1);

extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD6A8(s32 *arg0w, s32 arg1);

extern char D_0019BB70;
extern "C" void func_000FD720(ObjFD720 *a0);

extern "C" void func_000FD7C8(ObjFD720 *a0);

extern "C" void func_000FD870(ObjFD720 *a0);

extern "C" int func_000FDD50(StyleHost *);
extern "C" void func_000CE728(s32, s32, u8);

extern "C" s32 func_000A1CD0(char *p, s32 *q);

extern "C" void func_000C2990(void *, void *, V220 *);
extern "C" void func_000A1D50(char *p);

extern "C" s32 func_000A1FE4(char *p, s32 *q);

extern "C" void func_000FEE04(char *p, s32 a, u8 b);

extern "C" s32 func_000FEF04(u8 *p, s32 a);

extern "C" void func_000FEF30(u8 *p, s32 a);

s32 O_FC69C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 3:
            this->s30.SetTex(tex);
            if (*tex == 0) this->s30.fC = 0; else this->s30.fC = 1;
        case 4:
            this->sF0.SetTex(tex);
            if (*tex == 0) this->sF0.fC = 0; else this->sF0.fC = 1;
            break;
        default:
            func_000FD920((Obj_FD920 *)this, tex, idx);
            break;
    }
    return 0;
}

s32 func_000FC758(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: func_0000C8BC(x, *(s32 *)(p + 0x94)); return 1;
    case 4: func_0000C8BC(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000FDA0C(p, (void *) x, k);
}

extern "C" s32 func_000FC870(ObjFC870 *a0) {
    if (a0->f20 != 0) return 0;
    PrimFC870 *p = (PrimFC870 *)::operator new(0xC0);
    new ((void *)(p)) paf::PhSPrim(*(paf::PhSRender *)(a0->f8));
    a0->f20 = p;
    if (p == 0) return -1;
    ((void (*)(PrimFC870 *, s32, void *))p->vt[0x18 / 4])(p, 0x12, a0->f24->f30);
    ((void (*)(PrimFC870 *, s32, s32))a0->f20->vt[0x10 / 4])(a0->f20, 0xE, a0->f24->f60);
    a0->f20->fC = 0;
    return 1;
}

void func_000FC918(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_000FDE34((struct ADE34 *) arg0, (void *) arg1);
}

void Obj_FC970::Update() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    ((paf::PhSPrim *)&this->p30)->Render((const paf::PhWidget *)this->w, c);
    ((paf::PhSPrim *)&this->pF0)->Render((const paf::PhWidget *)this->w, c);
    if (__builtin_expect(this->p20 != 0, 0)) {
        ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p20->vt[2])(this->p20, this->w, c);
    }
    ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p24->vt[2])(this->p24, this->w, c);
    if (this->p1C != 0) {
        ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p1C->vt[2])(this->p1C, this->w, c);
    }
}

extern "C" void func_000FCA50(s32 arg0, s32 k, s32 id, bool v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, v);
    case 4:
        ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, v);
        break;
    default:
        func_000FE114(arg0, k, id, v);
    }
}

extern "C" s32 func_000FCAE4(s32 arg0, s32 k, s32 id, s32 v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, v);
    default:
        return func_000FE20C(arg0, k, id, v);
    }
}

extern "C" void func_000FCB74(s32 arg0, s32 k, s32 id, float v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, v);
    case 4:
        ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, v);
        break;
    default:
        func_000FE33C(arg0, k, id, v);
    }
}

extern "C" s32 func_000FCBFC(s32 arg0, s32 k, s32 id, vec4 const *v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, *v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, *v);
    default:
        return func_000FE438(arg0, k, id, v);
    }
}

void func_000FCC8C(struct Unk_func_000FCC8C_0 *arg0) {
    struct Unk_vt_func_000FCC8C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}

extern "C" s32 func_000FCCB4(struct PafTextAppear *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 1;
    temp_v0 = (s32) arg0->stext;
    if (temp_v0 != 0) {
        var_v1 = func_000D0574(temp_v0);
    }
    return var_v1;
}

void Obj_FCDE4::Draw1() {
    this->~Obj_FCDE4();
}

void Obj_FCDE4::Draw2() {
    this->~Obj_FCDE4();
    ::operator delete(this);
}

s32 Obj_FCEE4::SetStyleBool(s32 style, bool val) {
    if (style < 0xC) {
        return ((paf::PhSRender *)this->unk08)->SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk24)[0xC / 4])(this->unk24, style, val);
        r |= ((paf::PhSPrim *) this->unk30)->SetStyle(style, val);
        r |= ((paf::PhSPrim *) this->unkF0)->SetStyle(style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk20)[0xC / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, bool)) func_000CE728)(this->unk1C, style, val);
        return r;
    }
    return set_txt_FCEE4(this, style, val);
}

s32 Obj_FCEE4::SetStyleInt(s32 style, s32 val) {
    if (style == 0x19) {
        ((void (*)(void *, s32)) this->vt[0x90 / 4])(this, val);
    }
    if (style < 0xC) {
        return ((paf::PhSRender *)this->unk08)->SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk24)[0x10 / 4])(this->unk24, style, val);
        r |= ((paf::PhSPrim *) this->unk30)->SetStyle(style, val);
        r |= ((paf::PhSPrim *) this->unkF0)->SetStyle(style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk20)[0x10 / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, s32)) func_000CE7E4)(this->unk1C, style, val);
        return r;
    }
    return set_txt_FCFFC(this, style, val);
}

s32 Appear_FD138::Method(s32 id, float v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o0;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o0 = this->o;
            var_s2 = (*(PhSVf0 **) o0)[5](o0);
            var_s2 |= prim0.SetStyle(id, v);
            var_s2 |= prim1.SetStyle(id, v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfF **) o2)[5](o2, id, v);
            }
            if (__builtin_expect(w != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_000FDD50(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = r.SetStyle(id, v);
    }
    return var_v0;
}

s32 Appear_FD24C::Method(s32 id, vec4 const *v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o0;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o0 = this->o;
            var_s2 = (*(PhSVf0 **) o0)[6](o0);
            var_s2 |= prim0.SetStyle(id, *v);
            var_s2 |= prim1.SetStyle(id, *v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfV **) o2)[6](o2, id, v);
            }
            if (__builtin_expect(w != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_000FDD50(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = r.SetStyle(id, *v);
    }
    return var_v0;
}

INCLUDE_RODATA("nonmatchings/paf_0A2D70", D_0019BA68);

extern "C" int func_000FD360(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE480(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((paf::PhSPrim *) ((char *)t + 0x30))->GetStyle(a, *(bool *) b);
    case 4:
        return ((paf::PhSPrim *) ((char *)t + 0xF0))->GetStyle(a, *(bool *) b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_000FD414(O_72FF4 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE4E4(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((paf::PhSPrim *) ((char *)t + 0x30))->GetStyle(a, *(int *) b);
    case 4:
        return ((paf::PhSPrim *) ((char *)t + 0xF0))->GetStyle(a, *(int *) b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_000FD4C8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE548(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((paf::PhSPrim *) ((char *)t + 0x30))->GetStyle(a, *(float *) b);
    case 4:
        return ((paf::PhSPrim *) ((char *)t + 0xF0))->GetStyle(a, *(float *) b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}

extern "C" int func_000FD57C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE5EC(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((paf::PhSPrim *) ((char *)t + 0x30))->GetStyle(a, *(vec4 *) b);
    case 4:
        return ((paf::PhSPrim *) ((char *)t + 0xF0))->GetStyle(a, *(vec4 *) b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
