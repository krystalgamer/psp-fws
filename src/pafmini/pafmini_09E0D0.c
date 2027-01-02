/* lang: c++ */
/* cst: unmerged */
/* cst4: first */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the XMB list appearance object (was part of pafmini_078748; 1.00: pafmini_100_844DC) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"

#define XMAPP_150_P10 ((FW_VERSION >= 150 && FW_VERSION <= 152) ? 0x10 : 0)
/* brightness of the unfocused icon shadows */
#define XM_DIM_FACTOR ((FW_VERSION >= 150 && FW_VERSION <= 152) ? 0.9f : 0.5f)
#define ANIM_150_M20 ((FW_VERSION >= 150 && FW_VERSION <= 152) ? 0x20 : 0)

#define PAFMINI_OWN_func_00049EAC
#define PAFMINI_OWN_func_0003DEDC
#define PAFMINI_00049D40_OWN
#define PAFMINI_OWN_func_000881D4

#define PAFMINI_0008A790_OWN

#define PAF_OWN_func_00092874 1
#include "pafmini_decls.h"

extern "C" {
s32 func_00049FE8(s32, s32, s32);
s32 func_0004A0A4(s32, ...);
s32 func_0004A184(s32, s32, float);
s32 func_0004A290(s32, ...);
}

#include "pafmini_appear_anim.h"

extern "C" void func_0006075C(void *, void *, s32);

struct Self_815B0; struct State_815B0;

struct O_81810; struct B_81810;

struct Obj_81944; struct Ev_81944; struct Data_81944; struct Data_81FCC;

struct W_AnimApp; struct A1_AnimT; struct A3_826B8; struct A3_8275C;

struct Widget_082A28; struct Data_082A28;

struct Obj_82C18; struct Ev_82C18; struct Data_82C18; struct Data_82E78;

struct Oo_2DD8; struct B_2DD8;

struct Oo_3948; struct B_3948;

struct Oo_39E8; struct B_39E8;

struct Oo_3A88; struct B_3A88;

struct Oo_3B28; struct B_3B28;

struct Obj_99C88; struct Ev_99C88;

extern "C" {
void func_00081810(O_81810 *, float *, s32, B_81810 *);
void func_00081944(Obj_81944 *, Ev_81944 *, s32, Data_81944 *);
void func_00081FCC(Obj_81944 *, Ev_81944 *, s32, Data_81FCC *);
void func_00082654(void *, struct PafAnimParam *, s32, vec4 *);
void func_000826B8(W_AnimApp *, A1_AnimT *, s32, A3_826B8 *);
void func_0008275C(W_AnimApp *, A1_AnimT *, s32, A3_8275C *);
void func_00082A28(Widget_082A28 *, s32, s32, Data_082A28 *);
void func_00082C18(Obj_82C18 *, Ev_82C18 *, s32, Data_82C18 *);
void func_00082DD8(Oo_2DD8 *, float *, int, B_2DD8 *);
void func_00082E78(Obj_82C18 *, Ev_82C18 *, s32, Data_82E78 *);
struct A3_83560;
void func_00083560(Obj_82C18 *, Ev_82C18 *, s32, A3_83560 *);
void func_00083754(Obj_82C18 *, Ev_82C18 *, s32, A3_83560 *);
void func_00083948(Oo_3948 *, float *, int, B_3948 *);
void func_000839E8(Oo_39E8 *, float *, int, B_39E8 *);
void func_00083A88(Oo_3A88 *, float *, int, B_3A88 *);
void func_00083B28(Oo_3B28 *, float *, int, B_3B28 *);
}

struct W_815B0 {
    u8 pad[0x280];
    s32 f280;
    s32 f284;
};

struct Self_815B0 : public paf::PhHandler {
    u8 pad[0x1E8 - sizeof(paf::PhHandler)];
    W_815B0 *w1E8;
    void OnTimer(s32, s32, State_815B0 *st);
};

struct State_815B0 {
    u8 pad[0x7A0];
    float f7A0;
    float f7A4;
    float f7A8;
    float f7AC;
    float f7B0;
    float f7B4;
    float f7B8;
    float f7BC;
};

struct B_81810 {
    u8 pad[0x7A0];
    float f7A0;
    float f7A4;
    float f7A8;
    float f7AC;
    float f7B0;
    float f7B4;
    float f7B8;
    float f7BC;
};

struct O_81810 {
    u8 pad[0x1E8];
    void *w;
};

extern "C" void func_00081810(O_81810 *o, float *a, s32, B_81810 *b);

struct Appear_81944 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual s32 SetStyle(s32, s32, const vec4 &);
    u8 pad04[0x152C + XMAPP_150_P10];
    u8 f1530;
};

struct Obj_81944 {
    u8 pad0[0x1E8];
    Appear_81944 *app;
    inline Appear_81944 *GetAppear() { return app; }
};

struct Ev_81944 {
    u8 pad0[0x10];
    float f10;
};

struct Data_81944 {
    u8 pad0[0x40];
    vec4 v40, v50, v60, v70, v80, v90, vA0, vB0, vC0, vD0, vE0, vF0;
    vec4 v100, v110, v120, v130, v140, v150, v160, v170, v180, v190, v1A0, v1B0, v1C0, v1D0;
    u8 pad1E0[0x20];
    vec4 v200, v210;
};

struct Data_81FCC {
    u8 pad0[0x220];
    vec4 v40, v50, v60, v70, v80, v90, vA0, vB0, vC0, vD0, vE0, vF0;
    u8 pad2E0[0x40];
    vec4 v100, v110, v120, v130, v140, v150, v160, v170, v180, v190, v1A0, v1B0, v1C0, v1D0;
    u8 pad400[0x20];
    vec4 v200, v210;
};

extern "C" void func_00081944(Obj_81944 *obj, Ev_81944 *ev, s32 arg2, Data_81944 *d);

extern "C" void func_00081FCC(Obj_81944 *obj, Ev_81944 *ev, s32 arg2, Data_81FCC *d);

struct A3_826B8 {
    u8 pad[0x20];
    vec4 v20;
    vec4 v30;
};

struct A3_8275C {
    u8 pad[0x760 - ANIM_150_M20];
    vec4 v760;
    vec4 v770;
};

extern "C" void func_00082654(void *a0, struct PafAnimParam *a1, s32 a2, vec4 *a3);

extern "C" void func_000826B8(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_826B8 *a3);

extern "C" void func_0008275C(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_8275C *a3);

struct Obj_082A28 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28(s32, s32, const vec4 &);
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual s32 v48(s32, s32, const vec4 &);
};

struct Widget_082A28 {
    u8 pad0[0x1E8];
    Obj_082A28 *obj;
};

struct Data_082A28 {
    u8 pad0[0x780];
    float f780;
    float f784;
    float f788;
    float f78C;
    float f790;
    float f794;
};

extern "C" void func_00082A28(Widget_082A28 *w, s32, s32, Data_082A28 *d);

struct Data_82C18 {
    u8 pad0[0x440];
    vec4 v440;
    vec4 v450;
    vec4 v460;
    vec4 v470;
};

extern "C" void func_00082C18(Obj_82C18 *obj, Ev_82C18 *ev, s32 arg2, Data_82C18 *data);

struct B_2DD8 { char pad[0x4a0]; vec4 c0, c1; };

struct W_2DD8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };

struct Oo_2DD8 { char pad[0x1E8]; W_2DD8 *w; };

extern "C" void func_00082DD8(Oo_2DD8 *o, float *a, int, B_2DD8 *b);

struct Data_82E78 {
    u8 pad0[0x4C0];
    vec4 v4C0, v4D0, v4E0, v4F0, v500, v510;
    u8 pad520[0x20];
    vec4 v540, v550, v560, v570, v580, v590, v5A0, v5B0, v5C0, v5D0, v5E0, v5F0;
};

extern "C" void func_00082E78(Obj_82C18 *obj, Ev_82C18 *ev, s32 arg2, Data_82E78 *d);

struct A3_83560 {
    u8 pad[0x6E0 - ANIM_150_M20];
    vec4 v6E0;
    vec4 v6F0;
    vec4 v700;
    vec4 v710;
    vec4 v720;
    vec4 v730;
    vec4 v740;
    vec4 v750;
};

extern "C" void func_00083560(Obj_82C18 *obj, Ev_82C18 *ev, s32, A3_83560 *d);

extern "C" void func_00083754(Obj_82C18 *obj, Ev_82C18 *ev, s32, A3_83560 *d);

struct B_3948 { char pad[0x620 - ANIM_150_M20]; vec4 c0, c1; };

struct W_3948 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };

struct Oo_3948 { char pad[0x1E8]; W_3948 *w; };

extern "C" void func_00083948(Oo_3948 *o, float *a, int, B_3948 *b);

struct B_39E8 { char pad[0x640 - ANIM_150_M20]; vec4 c0, c1; };

struct W_39E8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };

struct Oo_39E8 { char pad[0x1E8]; W_39E8 *w; };

extern "C" void func_000839E8(Oo_39E8 *o, float *a, int, B_39E8 *b);

struct B_3A88 { char pad[0x660 - ANIM_150_M20]; vec4 c0, c1; };

struct W_3A88 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };

struct Oo_3A88 { char pad[0x1E8]; W_3A88 *w; };

extern "C" void func_00083A88(Oo_3A88 *o, float *a, int, B_3A88 *b);

struct B_3B28 { char pad[0x680 - ANIM_150_M20]; vec4 c0, c1; };

struct W_3B28 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };

struct Oo_3B28 { char pad[0x1E8]; W_3B28 *w; };

extern "C" void func_00083B28(Oo_3B28 *o, float *a, int, B_3B28 *b);

struct RCImpl_99C88 {
    void **vtbl;
    s32 ref;
};

struct RCPtr_99C88 {
    RCImpl_99C88 *p;
    RCPtr_99C88() { func_0000A7CC((s32 *)&p, 0); }
    ~RCPtr_99C88() {
        if (p != 0) {
            if (--p->ref <= 0) {
                ((void (*)(RCImpl_99C88 *))p->vtbl[1])(p);
            }
        }
    }
    bool operator!=(int) const { return p != 0; }
};

struct Render_99C88 {
    void **vtbl;
    s32 SetStyle(s32 a, s32 b, const vec4 &v) {
        return ((s32 (*)(Render_99C88 *, s32, s32, const vec4 &))vtbl[0x28 / 4])(this, a, b, v);
    }
    void GetTex(RCPtr_99C88 *out, s32 a) {
        ((void (*)(Render_99C88 *, RCPtr_99C88 *, s32))vtbl[0x74 / 4])(this, out, a);
    }
};

struct Obj_99C88 {
    u8 pad0[0x1E8];
    Render_99C88 *render;
    Render_99C88 *GetAppear() { return render; }
};

struct Ev_99C88 {
    u8 pad0[0x10];
    float f10;
};

extern "C" vec4 &func_0008A5F8(vec4 &, const vec4 &);

extern "C" void func_0006235C(void *, void *, s32);

static inline void vec4_set_844DC_150(vec4 &v, float a, float b, float c, float d) { v.x = a; v.y = b; v.z = c; v.w = d; }

struct PhSRender_844DC_150 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_844DC_150() : f4(1), f8(1), fC(0x01110140), f10(0) {}
    int SetStyle(int, int);
};

struct PhSPrim_844DC_150 {
    u32 f00;
    unsigned long flags04;
    u32 f08;
    u8 b0C;
    u8 pad0D[3];
    float f10;
    u8 pad14[0xC];
    vec4 pos20;
    vec4 size30;
    vec4 col40;
    u8 pad50[0x10];
    s32 f60;
    u8 pad64[0x5C];

    PhSPrim_844DC_150(PhSRender_844DC_150 *r) {
        new ((void *)(this)) paf::PhSPrim(*(paf::PhSRender *)(r));
    }
    inline void SetDirty(u32 m) { *(u32 *)&flags04 |= m; }
};

struct PhSText_844DC_150 {
    u8 pad00[0xC];
    u8 b0C;
    u8 pad0D[0x1A0 - 0xD];
    PhSText_844DC_150(PhSRender_844DC_150 *r, s32 a) { ((void (*)(void *, void *, s32))func_0006235C)(this, r, a); }
};

struct PhAppearBase_844DC_150 {
    paf::PhWidget *widget;
    PhSRender_844DC_150 render;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppearBase_844DC_150(paf::PhWidget *w) : widget(w), render() {}
};

struct Appear_844DC_150 : public PhAppearBase_844DC_150 {
    PhSPrim_844DC_150 prim20;
    PhSText_844DC_150 *txtE0;
    u8 padE4[0xC];
    PhSPrim_844DC_150 primF0;
    PhSRender_844DC_150 render1B0;
    u8 pad1C4[0xC];
    PhSPrim_844DC_150 prim1D0;
    PhSPrim_844DC_150 prim290;
    PhSPrim_844DC_150 prim350;
    u8 buf410[0x740];
    bool bB50;
    u8 padB51[0xF];
    vec4 vB60;
    vec4 vB70;
    vec4 vB80;
    s32 iB90;
    u8 padB94[0xC];
    vec4 vBA0;

    virtual void key_anchor();
    Appear_844DC_150(paf::PhWidget *w);
};

Appear_844DC_150::Appear_844DC_150(paf::PhWidget *w)
    : PhAppearBase_844DC_150(w),
      prim20(&render),
      txtE0(new PhSText_844DC_150(&render, 0)),
      primF0(&render),
      render1B0(),
      prim1D0((PhSRender_844DC_150 *)&D_000E1750),
      prim290((PhSRender_844DC_150 *)&D_000E1750),
      prim350((PhSRender_844DC_150 *)&D_000E1750),
      bB50(false),
      vB60(1.0f, 1.0f, 1.0f, 1.0f),
      vB70(1.0f, 1.0f, 1.0f, 1.0f),
      vB80(1.0f, 1.0f, 1.0f, 1.0f),
      iB90(9),
      vBA0(1.0f, 1.0f, 1.0f, 1.0f)
{
    sce_paf_private_memset(buf410, 0, 0x3A0);
    prim20.pos20 = vec4(0.0f, 66.0f, 1.0f, 1.0f);
    vec4_set_844DC_150(prim20.size30, 90.0f, 90.0f, 0.0f, 1.0f);
    prim20.SetDirty(0x10000);
    prim20.SetDirty(0x40000);
    primF0.f60 = 0;
    primF0.pos20 = vec4(48.0f, 0.0f, 0.0f, 1.0f);
    primF0.SetDirty(0x4000);
    primF0.SetDirty(0x10000);
    vec4_set_844DC_150(primF0.col40, 1.0f, 1.0f, 1.0f, 1.0f);
    primF0.f10 = 0.0f;
    prim350.pos20 = vec4(48.0f, 0.0f, 0.0f, 1.0f);
    prim350.pos20.x += 3.0f;
    prim350.pos20.y -= 3.0f;
    prim350.f60 = primF0.f60;
    prim350.SetDirty(0x4000);
    prim350.SetDirty(0x10000);
    vec4_set_844DC_150(prim350.col40, 1.0f, 1.0f, 1.0f, 1.0f);
    prim350.f10 = primF0.f10;
    vec4 shPos = prim20.pos20 + vec4(4.0f, -4.0f, 0.0f, 1.0f);
    prim1D0.pos20 = shPos;
    prim1D0.size30 = vec4(82.0f, 82.0f, 0.0f, 1.0f);
    prim1D0.col40 = vec4(1.0f, 1.0f, 1.0f, 0.45f);
    prim1D0.SetDirty(0x10000);
    prim1D0.SetDirty(0x40000);
    prim290.pos20 = shPos;
    prim290.size30 = vec4(72.0f, 72.0f, 0.0f, 1.0f);
    prim290.col40 = vec4(1.0f, 1.0f, 1.0f, 0.35f);
    prim290.SetDirty(0x10000);
    prim290.SetDirty(0x40000);
    if (txtE0 != 0) {
        ((void (*)(void *, s32, float))func_0004A184)(txtE0, 0x1B, 6.43f);
        ((s32 (*)(void *, s32, const vec4 *))func_0004A290)(txtE0, 0x25, &vBA0);
        ((s32 (*)(void *, s32, const vec4 *))func_0004A290)(txtE0, 0x26, &vBA0);
        ((void (*)(void *, s32, s32))func_0004A0A4)(txtE0, 0x24, 1);
        ((void (*)(void *, s32, s32))func_0004A0A4)(txtE0, 0x0E, 0x30);
        ((void (*)(void *, s32, s32))func_0004A0A4)(txtE0, 0x0F, 0x30);
        vec4 tpos(0.0f, 33.0f, 0.0f, 1.0f);
        ((s32 (*)(void *, s32, const vec4 *))func_0004A290)(txtE0, 0x10, &tpos);
        txtE0->b0C = 0;
    }
    render1B0.SetStyle(6, iB90);
    prim20.b0C = 0;
    prim1D0.b0C = 0;
    prim290.b0C = 0;
    primF0.b0C = 0;
    prim350.b0C = 0;
}

struct RefObj_9AF94_150 {
    virtual ~RefObj_9AF94_150();
    s32 refCount;
};
struct RCPtr_9AF94_150 {
    RefObj_9AF94_150 *ptr;
    inline ~RCPtr_9AF94_150() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_9AF94_150 {
    virtual ~SPrimBase_9AF94_150() {}
    virtual void key_anchor();
};
struct PhSPrim_9AF94_150 : public SPrimBase_9AF94_150 {
    u8 pad4[0x60];
    RCPtr_9AF94_150 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_9AF94_150() {}
    virtual void key_anchor();
};
class SRender_9AF94_150 {
public:
    u8 pad[0x14];
    virtual ~SRender_9AF94_150() {}
    virtual void key_anchor();
};
class PhAppBase_9AF94_150 {
public:
    u8 pad4[4];
    SRender_9AF94_150 sr;
    virtual ~PhAppBase_9AF94_150() {}
    virtual void key_anchor();
};
class PhApp_9AF94_150 : public PhAppBase_9AF94_150 {
public:
    PhSPrim_9AF94_150 prim0;
    void *fE0;
    u8 padE4[0xC];
    PhSPrim_9AF94_150 prim1;
    SRender_9AF94_150 sr2;
    u8 pad1C8[8];
    PhSPrim_9AF94_150 prim2;
    PhSPrim_9AF94_150 prim3;
    PhSPrim_9AF94_150 prim4;
    virtual ~PhApp_9AF94_150();
    virtual void key_anchor();
};
PhApp_9AF94_150::~PhApp_9AF94_150() {
    func_00049968((s32) fE0);
}

extern "C" s32 func_000856F8(struct PafXmAppear *arg0, void *arg1, s32 arg2);

typedef void (*F_000881D4)(void *);

extern "C" s32 func_00085544(u8 *arg0, s32 *v, s32 sel) {
    switch (sel) {
    case 0x19: {
        u32 *f = (u32 *) (arg0 + 0x20);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x84), t);
        *(u8 *) (arg0 + 0x2C) = *v != 0;
        break;
    }
    case 0x1C: {
        u32 *f = (u32 *) (arg0 + 0xF0);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x154), t);
        *(u8 *) (arg0 + 0xFC) = *v != 0;
        break;
    }
    case 0x1D: {
        u32 *f = (u32 *) (arg0 + 0x350);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x3B4), t);
        *(u8 *) (arg0 + 0x35C) = *v != 0;
        break;
    }
    case 0x1E: {
        u32 *f = (u32 *) (arg0 + 0x1D0);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x234), t);
        *(u8 *) (arg0 + 0x1DC) = *v != 0;
        break;
    }
    case 0x1F: {
        u32 *f = (u32 *) (arg0 + 0x290);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000AC60((s32) (arg0 + 0x2F4), t);
        *(u8 *) (arg0 + 0x29C) = *v != 0;
        break;
    }
    default: return -1;
    }
    return 0;
}

extern "C" s32 func_0008567C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    switch (arg2) {
    case 0x19: v = *(s32 *) (arg0 + 0x84); break;
    case 0x1C: v = *(s32 *) (arg0 + 0x154); break;
    case 0x1D: v = *(s32 *) (arg0 + 0x3B4); break;
    case 0x1E: v = *(s32 *) (arg0 + 0x234); break;
    case 0x1F: v = *(s32 *) (arg0 + 0x2F4); break;
    default: return -1;
    }
    func_0000AC60(arg1, v);
    return 0;
}

extern "C" s32 func_000856F8(struct PafXmAppear *arg0, void *arg1, s32 arg2) {
    struct PafAppearSubE0 *t;
    if (arg2 != 0x1A) {
        return -1;
    }
    t = arg0->unkE0;
    if (__builtin_expect(t != NULL, 0)) {
        func_0004A5A4(t);
        arg0->unkE0->unkC = (s8) (((struct PafAnimParam *) arg1)->unk04 != 0);
    }
    return 0;
}

vec4 operator*(const vec4 &, float);
vec4 operator*(const vec4 &, const vec4 &);
vec4 operator+(const vec4 &, const vec4 &);
extern "C" void func_0006075C(void *, void *, s32);

struct A3_8737C {
    u8 pad[0x280];
    vec4 v280;
    vec4 v290;
    vec4 v2A0;
    vec4 v2B0;
};

extern "C" s32 func_000856F8(struct PafXmAppear *arg0, void *arg1, s32 arg2);
struct B60_00085760 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual int f(int, int); };
extern "C" int func_00085760(char *o, int sel, int v);
struct Appear_85AD4 {
    void **vtbl;
    u8 pad04[0x1C];
    paf::PhSPrim prim20;
    void *fE0;
    u8 padE4[0xEC];
    paf::PhSPrim prim1D0;
    paf::PhSPrim prim290;
    u8 pad350[0xD0];
    vec4 v420;
    u8 pad430[0x70];
    vec4 v4A0;
    u8 pad4B0[0x30];
    vec4 v4E0;
    u8 pad4F0[0x30];
    vec4 v520;
    u8 pad530[0x30];
    vec4 v560;
    u8 pad570[0x70];
    vec4 v5E0;
    u8 pad5F0[0x30];
    vec4 v620;
    u8 pad630[0x30];
    vec4 v660;
    s32 SetPartStyle(s32 part, s32 prop, const vec4 &val);
};
struct XmItemPrims_86008 {
    u8 *vt;
    u8 pad04[0x1C];
    paf::PhSPrim p20;
    s32 fE0;
    u8 padE4[0xC];
    paf::PhSPrim pF0;
    u8 pad1B0[0x20];
    paf::PhSPrim p1D0;
    paf::PhSPrim p290;
    paf::PhSPrim p350;
};
struct Out_860B4;
struct Out_860B4 {
    vec4 v[0x3A];
};

struct Data_86B18 {
    vec4 v[20];
    vec4 v2[20];
};
struct A3_87574 {
    u8 pad[0x2C0];
    vec4 v2C0;
    vec4 v2D0;
    u8 pad2E0[0x40];
    vec4 v320;
    vec4 v330;
};
struct B_7740 { char pad[0x360]; vec4 c0, c1; };
struct W_7740 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_7740 { char pad[0x1E8]; W_7740 *w; };
extern "C" void func_00087740(Oo_7740 *o, float *a, int, B_7740 *b);
struct B_77E0 { char pad[0x380]; vec4 c0, c1; };
struct W_77E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_77E0 { char pad[0x1E8]; W_77E0 *w; };
extern "C" void func_000877E0(Oo_77E0 *o, float *a, int, B_77E0 *b);
struct B_7880 { char pad[0x340]; vec4 c0, c1; };
struct W_7880 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_7880 { char pad[0x1E8]; W_7880 *w; };
extern "C" void func_00087880(Oo_7880 *o, float *a, int, B_7880 *b);
struct Obj_87920 {
    void **vt;
    paf::PhHandler *widget;
    u8 pad8[0x408];
    u8 unk410[0x740];
    u8 flagB50;
    s32 SetAnim(s32 id, float delay, float duration, s32 curve);
};

/* start the animation, or step it to its end right away when it takes no time */
#define START_ANIM_87920(ID, CB) \
        if (delay == 0.0f && duration == 0.0f) { \
            this->widget->KillTimerCB(ID); \
            paf::PhTimer t; \
            func_000515D4(&t, 0, 0.0f, 0.0f); \
            func_00051894((Timer_51894 *)&t, 1.0f); \
            ((void (*)(void *, paf::PhTimer *, s32, void *))CB)(this->widget, &t, 0, this->unk410); \
        } else { \
            scePaf_DDA68BE8(this->widget, ID, delay, duration, curve, (void *)CB, this->unk410); \
        } \
        return 0;
extern "C" vec4 &func_0008A5F8(vec4 &, const vec4 &);
struct S_886C0; struct N_886C0; struct N_88790; struct N_88860; struct N_88930;
struct S_88A00; struct N_88A00; struct N_88A7C; struct N_88AF8; struct N_88B74;
extern "C" {
struct Cache_88570;
s32 func_000886C0(S_886C0 *, N_886C0 *, s32, s32);
s32 func_00088790(S_886C0 *, N_88790 *, s32, s32);
s32 func_00088860(S_886C0 *, N_88860 *, s32, s32);
s32 func_00088930(S_886C0 *, N_88930 *, s32, s32);
s32 func_00088A00(S_88A00 *, N_88A00 *, s32);
s32 func_00088A7C(S_88A00 *, N_88A7C *, s32);
s32 func_00088AF8(S_88A00 *, N_88AF8 *, s32);
s32 func_00088B74(S_88A00 *, N_88B74 *, s32);
}
typedef void (*F_000881D4)(void *);
struct Entry_88570 {
    u32 stamp;
    u8 key[0x14];
    void *f18;
    u32 f1C;
    void *f20;
    u32 f24;
    void *f28;
    u32 f2C;
    void *f30;
};

struct Cache_88570 {
    u8 pad[0x40];
    u32 seq;
    u32 num;
    u32 pad48;
    Entry_88570 *entries;
};
struct S_886C0 {
    char pad[0x34];
    void *(*alloc)(s32);
    void (*release)(void *);
    void (*copy)(void *, s32, s32);
    s32 count;
};
struct N_886C0 {
    s32 id;
    char pad[0x10];
    s32 size;
    void *data;
};
extern "C" s32 func_000886C0(S_886C0 *p, N_886C0 *n, s32 src, s32 size);
struct N_88790 {
    s32 id;
    char pad[0x18];
    s32 size;
    void *data;
};
extern "C" s32 func_00088790(S_886C0 *p, N_88790 *n, s32 src, s32 size);
struct N_88860 {
    s32 id;
    char pad[0x20];
    s32 size;
    void *data;
};
extern "C" s32 func_00088860(S_886C0 *p, N_88860 *n, s32 src, s32 size);
struct N_88930 {
    s32 id;
    char pad[0x28];
    s32 size;
    void *data;
};
extern "C" s32 func_00088930(S_886C0 *p, N_88930 *n, s32 src, s32 size);
struct S_88A00 {
    char pad[0x3C];
    s32 (*copy)(s32, s32, s32);
    s32 count;
};
struct N_88A00 {
    s32 id;
    char pad[0x10];
    s32 b;
    s32 a;
};
extern "C" s32 func_00088A00(S_88A00 *p, N_88A00 *n, s32 r);
struct N_88A7C {
    s32 id;
    char pad[0x18];
    s32 b;
    s32 a;
};
extern "C" s32 func_00088A7C(S_88A00 *p, N_88A7C *n, s32 r);
struct N_88AF8 {
    s32 id;
    char pad[0x20];
    s32 b;
    s32 a;
};
extern "C" s32 func_00088AF8(S_88A00 *p, N_88AF8 *n, s32 r);
struct N_88B74 {
    s32 id;
    char pad[0x28];
    s32 b;
    s32 a;
};
extern "C" s32 func_00088B74(S_88A00 *p, N_88B74 *n, s32 r);
extern "C" int func_00085760(char *o, int sel, int v) {
    if (__builtin_expect(sel == 0x4C, 0)) return ((paf::PhSRender *)(o + 0x1B0))->SetStyle(6, (int)(v));
    return ((B60_00085760 *)o)->f(sel, v);
}

s32 func_0009B76C(struct PafXmAppear *arg0, s32 arg1, s32 *arg2) {
    s32 var_v0;

    switch (arg1) {                                 /* irregular */
    case 0x46:
        arg0->unkB60.x = arg2[0];
        arg0->unkB60.y = arg2[1];
        arg0->unkB60.z = arg2[2];
        arg0->unkB60.w = arg2[3];
block_8:
        var_v0 = 0;
        break;
    default:
        var_v0 = arg0->vtable->v18();
        break;
    case 0x48:
        arg0->unkB80.x = arg2[0];
        arg0->unkB80.y = arg2[1];
        arg0->unkB80.z = arg2[2];
        arg0->unkB80.w = arg2[3];
        goto block_8;
    case 0x49:
        arg0->unkBA0.x = arg2[0];
        arg0->unkBA0.y = arg2[1];
        arg0->unkBA0.z = arg2[2];
        arg0->unkBA0.w = arg2[3];
        goto block_8;
    case 0x47:
        arg0->unkB70.x = arg2[0];
        arg0->unkB70.y = arg2[1];
        arg0->unkB70.z = arg2[2];
        arg0->unkB70.w = arg2[3];
        goto block_8;
    }
    return var_v0;
}

extern "C" s32 func_000858D4(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_00049FE8(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 func_00085984(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_0004A0A4(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 func_00085A30(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0x19: func_00055204((int *)((arg0 + 0x20)), v, f); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_0004A184(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 0x1C: func_00055204((int *)((arg0 + 0xF0)), v, f); break;
    case 0x1D: func_00055204((int *)((arg0 + 0x350)), v, f); break;
    case 0x1E: func_00055204((int *)((arg0 + 0x1D0)), v, f); break;
    case 0x1F: func_00055204((int *)((arg0 + 0x290)), v, f); break;
    default: return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
    }
    return 0;
}

s32 Appear_85AD4::SetPartStyle(s32 part, s32 prop, const vec4 &val) {
    switch (part) {
    case 0x19:
        if (prop == 0x12) {
            float f = 1.0f;
            this->v420 = val * f;
            this->v560 = (val * 0.78f) * f;
        }
        this->prim20.SetStyle(prop, val);
        return 0;
    case 0x1A:
        if (prop == 0x12) {
            this->v520 = val;
            float f = 0.78f;
            this->v660 = val * f;
        }
        if (this->fE0 != 0) {
            ((void (*)(void *, s32, const vec4 *))func_0004A290)(this->fE0, prop, &val);
        }
        return 0;
    case 0x1E:
        if (prop == 0x12) {
            float f = 1.0f;
            this->v4A0 = val * f;
            this->v5E0 = (val * 0.78f) * f;
            this->v4E0 = val * f;
        }
        this->prim1D0.SetStyle(prop, val);
        return 0;
    case 0x1F:
        if (prop == 0x12) {
            float f = 1.0f;
            this->v4E0 = (val * f) * f;
            this->v620 = val * f;
            this->v5E0 = val * f;
        }
        this->prim290.SetStyle(prop, val);
        return 0;
    default:
        return ((s32 (*)(Appear_85AD4 *, s32, s32, const vec4 &))this->vtbl[0x28 / 4])(this, part, prop, val);
    }
}

extern "C" s32 func_00085E08(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_00049FE8(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 func_00085EB8(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_0004A0A4(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 func_00085F64(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0x19: func_00055204((int *)((arg0 + 0x20)), v, f); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_0004A184(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 0x1C: func_00055204((int *)((arg0 + 0xF0)), v, f); break;
    case 0x1D: func_00055204((int *)((arg0 + 0x350)), v, f); break;
    case 0x1E: func_00055204((int *)((arg0 + 0x1D0)), v, f); break;
    case 0x1F: func_00055204((int *)((arg0 + 0x290)), v, f); break;
    default: return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
    }
    return 0;
}

extern "C" s32 func_00086008(XmItemPrims_86008 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: arg0->p20.SetStyle(v, *(vec4 const *)w); break;
    case 0x1A:
        if (arg0->fE0 != 0) func_0004A290(arg0->fE0, v, w);
        break;
    case 0x1C: arg0->pF0.SetStyle(v, *(vec4 const *)w); break;
    case 0x1D: arg0->p350.SetStyle(v, *(vec4 const *)w); break;
    case 0x1E: arg0->p1D0.SetStyle(v, *(vec4 const *)w); break;
    case 0x1F: arg0->p290.SetStyle(v, *(vec4 const *)w); break;
    default: return (*(s32 (**)(XmItemPrims_86008 *, s32, s32, ...)) (arg0->vt + 0x28))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 func_00049EAC(...);
struct Surf_860B4 {
    u8 p0[0x18];
    s32 w;
    s32 h;
};

/* reference to the icon image; the inline null test is needed for the original register choice */
struct SurfRef_860B4 {
    Surf_860B4 *p;
    bool operator!() const { return p == 0; }
    Surf_860B4 *operator->() const { return p; }
};

struct Text_860B4 {
    u8 p0[0x10];
    float f10;
};

struct Obj_860B4 {
    u8 p0[0x30];
    float f030;
    u8 p34[0xC];
    vec4 v040;
    vec4 v050;
    vec4 v060;
    u8 p70[0x14];
    SurfRef_860B4 p084;
    u8 p88[0x58];
    Text_860B4 *p0E0;
    u8 pE4[0x1C];
    float f100;
    u8 p104[0xC];
    vec4 v110;
    u8 p120[0xC0];
    float f1E0;
    u8 p1E4[0xC];
    vec4 v1F0;
    vec4 v200;
    vec4 v210;
    u8 p220[0x80];
    float f2A0;
    u8 p2A4[0x1C];
    vec4 v2C0;
    vec4 v2D0;
    u8 p2E0[0x880];
    vec4 vB60;
    vec4 vB70;
    vec4 vB80;
    u8 pB90[0x10];
    vec4 vBA0;
    s32 Query(s32 cmd, Out_860B4 *out, const vec4 &arg);
};

static inline void set4_860B4(vec4 &v, float a) {
    v.x = a;
    v.y = a;
    v.z = a;
    v.w = a;
}

s32 Obj_860B4::Query(s32 cmd, Out_860B4 *out, const vec4 &arg) {
    switch (cmd) {
    case 0x0100000A:
        out->v[0x00] = this->v050;
        if (!this->p084) {
            out->v[0x01] = vec4(90.0f, 90.0f, 0.0f, 1.0f) * 1.0f;
        } else {
            out->v[0x01] = vec4((float)this->p084->w, (float)this->p084->h, 0.0f, 1.0f) * 1.0f;
        }
        out->v[0x02] = this->v040;
        out->v[0x03] = vec4(0.0f, 66.0f, 1.0f, 1.0f);
        out->v[0x04] = this->v060;
        out->v[0x05] = vec4(1.0f, 1.0f, 1.0f, 1.0f);
        out->v[0x08] = this->v200;
        out->v[0x09] = vec4(82.0f, 82.0f, 0.0f, 1.0f) * 1.0f;
        out->v[0x06] = this->v1F0;
        out->v[0x07] = vec4(0.0f, 66.0f, 1.0f, 1.0f) + vec4(4.0f, -4.0f, 0.0f, 1.0f);
        out->v[0x0C] = this->v2C0;
        out->v[0x0D] = vec4(82.0f, 82.0f, 0.0f, 1.0f) * 1.0f;
        out->v[0x0A] = this->v210;
        out->v[0x0B] = vec4(1.0f, 1.0f, 1.0f, 1.0f) * vec4(0.9f, 0.9f, 0.9f, 1.0f);
        out->v[0x0E] = this->v2D0;
        out->v[0x0F] = vec4(1.0f, 1.0f, 1.0f, 0.0f) * vec4(0.7f, 0.7f, 0.7f, 1.0f);
        if (this->p0E0) {
            ((s32 (*)(void *, s32, void *))func_00049EAC)(this->p0E0, 0x25, &out->v[0x12]);
            out->v[0x13] = this->vBA0;
            out->v[0x13].w = 1.0f;
        }
        break;
    case 0x0100000B:
        out->v[0x14] = this->v050;
        if (!this->p084) {
            out->v[0x15] = vec4(70.2f, 70.2f, 0.0f, 1.0f) * 1.0f;
        } else {
            out->v[0x15] = vec4((float)this->p084->w * 0.78f, (float)this->p084->h * 0.78f, 0.0f, 1.0f) * 1.0f;
        }
        out->v[0x16] = this->v040;
        out->v[0x17] = vec4(0.0f, 63.0f, 1.0f, 1.0f);
        out->v[0x18] = this->v060;
        out->v[0x19] = vec4(1.0f, 1.0f, 1.0f, 0.7f);
        out->v[0x1C] = this->v200;
        out->v[0x1D] = vec4(72.0f, 72.0f, 0.0f, 1.0f);
        out->v[0x1A] = this->v1F0;
        out->v[0x1B] = vec4(0.0f, 63.0f, 1.0f, 1.0f) + vec4(2.0f, -2.0f, 0.0f, 1.0f);
        out->v[0x20] = this->v2C0;
        out->v[0x21] = vec4(72.0f, 72.0f, 0.0f, 1.0f) * 0.78f;
        out->v[0x1E] = this->v210;
        out->v[0x1F] = vec4(1.0f, 1.0f, 1.0f, 0.0f) * vec4(0.9f, 0.9f, 0.9f, 1.0f);
        out->v[0x22] = this->v2D0;
        out->v[0x23] = vec4(1.0f, 1.0f, 1.0f, 1.0f) * vec4(0.7f, 0.7f, 0.7f, 1.0f);
        if (this->p0E0) {
            ((s32 (*)(void *, s32, void *))func_00049EAC)(this->p0E0, 0x25, &out->v[0x26]);
            out->v[0x27] = this->vBA0;
            out->v[0x27].w = 0.0f;
        }
        break;
    case 0x0100000C:
        set4_860B4(out->v[0x28], this->f100);
        out->v[0x29] = arg;
        break;
    case 0x0100000D:
        out->v[0x2A] = this->v110;
        out->v[0x2B] = arg;
        break;
    case 0x0100000E:
        out->v[0x34] = this->vB80;
        out->v[0x35] = arg;
        break;
    case 0x0100000F:
        set4_860B4(out->v[0x2C], this->f030);
        out->v[0x2D] = arg;
        if (this->p0E0) {
            set4_860B4(out->v[0x32], this->p0E0->f10);
            out->v[0x33] = arg;
        }
        set4_860B4(out->v[0x2E], this->f1E0);
        out->v[0x2F] = arg;
        set4_860B4(out->v[0x30], this->f2A0);
        out->v[0x31] = arg;
        break;
    case 0x01000010:
        out->v[0x36] = this->vB60;
        out->v[0x37] = arg;
        break;
    case 0x01000011:
        out->v[0x38] = this->vB70;
        out->v[0x39] = arg;
        break;
    default:
        return -1;
    }
    return 0;
}

extern "C" void func_00086B18(Obj_82C18 *obj, Ev_82C18 *ev, s32 arg2, Data_86B18 *d) {
    float t = ev->f10;
    float s = 1.0f - t;
    vec4 *a, *b;
    a = &d->v[0]; b = &d->v[1];
    obj->GetAppear()->SetStyle(0x19, 0x12, (*a) * s + (*b) * t);
    a = &d->v[2]; b = &d->v[3];
    obj->GetAppear()->SetStyle(0x19, 0x10, (*a) * s + (*b) * t);
    a = &d->v[8]; b = &d->v[9];
    obj->GetAppear()->SetStyle(0x1E, 0x12, (*a) * s + (*b) * t);
    a = &d->v[12]; b = &d->v[13];
    obj->GetAppear()->SetStyle(0x1F, 0x12, (*a) * s + (*b) * t);
    a = &d->v[6]; b = &d->v[7];
    obj->GetAppear()->SetStyle(0x1E, 0x10, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0x1F, 0x10, (*a) * s + (*b) * t);
    a = &d->v[4]; b = &d->v[5];
    obj->GetAppear()->SetStyle(0x19, 0x13, (*a) * s + (*b) * t);
    a = &d->v[10]; b = &d->v[11];
    obj->GetAppear()->SetStyle(0x1E, 0x13, (*a) * s + (*b) * t);
    a = &d->v[14]; b = &d->v[15];
    obj->GetAppear()->SetStyle(0x1F, 0x13, (*a) * s + (*b) * t);
    a = &d->v[18]; b = &d->v[19];
    obj->GetAppear()->SetStyle(0x1A, 0x25, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0x1A, 0x26, (*a) * s + (*b) * t);
}

extern "C" void func_00086F48(Obj_82C18 *obj, Ev_82C18 *ev, s32 arg2, Data_86B18 *d) {
    float t = ev->f10;
    float s = 1.0f - t;
    vec4 *a, *b;
    a = &d->v2[0]; b = &d->v2[1];
    obj->GetAppear()->SetStyle(0x19, 0x12, (*a) * s + (*b) * t);
    a = &d->v2[2]; b = &d->v2[3];
    obj->GetAppear()->SetStyle(0x19, 0x10, (*a) * s + (*b) * t);
    a = &d->v2[8]; b = &d->v2[9];
    obj->GetAppear()->SetStyle(0x1E, 0x12, (*a) * s + (*b) * t);
    a = &d->v2[12]; b = &d->v2[13];
    obj->GetAppear()->SetStyle(0x1F, 0x12, (*a) * s + (*b) * t);
    a = &d->v2[6]; b = &d->v2[7];
    obj->GetAppear()->SetStyle(0x1E, 0x10, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0x1F, 0x10, (*a) * s + (*b) * t);
    a = &d->v2[4]; b = &d->v2[5];
    obj->GetAppear()->SetStyle(0x19, 0x13, (*a) * s + (*b) * t);
    a = &d->v2[10]; b = &d->v2[11];
    obj->GetAppear()->SetStyle(0x1E, 0x13, (*a) * s + (*b) * t);
    a = &d->v2[14]; b = &d->v2[15];
    obj->GetAppear()->SetStyle(0x1F, 0x13, (*a) * s + (*b) * t);
    a = &d->v2[18]; b = &d->v2[19];
    obj->GetAppear()->SetStyle(0x1A, 0x25, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0x1A, 0x26, (*a) * s + (*b) * t);
}

extern "C" void func_0008737C(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_8737C *a3) {
    float t = a1->t;
    float s = 1.0f - t;
    const vec4 &va = a3->v280;
    const vec4 &vb = a3->v290;
    V24_82654 *app1 = a0->app;
    app1->v24(0x1C, 0x14, (va * s + vb * t).w);
    V24_82654 *app2 = a0->app;
    app2->v24(0x1D, 0x14, (va * s + vb * t).w);
}

extern "C" void func_00087494(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_8737C *a3) {
    float t = a1->t;
    const vec4 &b = a3->v2B0;
    vec4 v = a3->v2A0 * (1.0f - t) + b * t;
    a0->app->v28(0x1C, 0x10, v);
    float d = 3.0f;
    v.x += d;
    v.y -= d;
    a0->app->v28(0x1D, 0x10, v);
}

extern "C" void func_00087574(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_87574 *a3) {
    float t = a1->t;
    float s = 1.0f - t;
    const vec4 *va = &a3->v2C0;
    const vec4 *vb = &a3->v2D0;
    V24_82654 *app1 = a0->app;
    app1->v24(0x19, 0x14, (*va * s + *vb * t).w);
    V24_82654 *app2 = a0->app;
    app2->v24(0x1E, 0x14, (*va * s + *vb * t).w);
    V24_82654 *app3 = a0->app;
    app3->v24(0x1F, 0x14, (*va * s + *vb * t).w);
    va = &a3->v320;
    vb = &a3->v330;
    V24_82654 *app4 = a0->app;
    app4->v24(0x1A, 0x14, (*va * s + *vb * t).w);
}

extern "C" void func_00087740(Oo_7740 *o, float *a, int, B_7740 *b) {
        vec4 *c1 = &b->c1;
    W_7740 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (1.0f - t) + *c1 * t;
    w->v14(0x46, &r0);
}

extern "C" void func_000877E0(Oo_77E0 *o, float *a, int, B_77E0 *b) {
        vec4 *c1 = &b->c1;
    W_77E0 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (1.0f - t) + *c1 * t;
    w->v14(0x47, &r0);
}

extern "C" void func_00087880(Oo_7880 *o, float *a, int, B_7880 *b) {
        vec4 *c1 = &b->c1;
    W_7880 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (1.0f - t) + *c1 * t;
    w->v14(0x48, &r0);
}

s32 Obj_87920::SetAnim(s32 id, float delay, float duration, s32 curve) {
    if (((s32 (*)(Obj_87920 *, s32, void *))this->vt[0x90 / 4])(this, id, this->unk410) == -1) {
        return -1;
    }
    switch (id) {
    case 0x100000A:
        this->flagB50 = 1;
        START_ANIM_87920(0x1000009, func_00086B18)
    case 0x100000B:
        this->flagB50 = 0;
        START_ANIM_87920(0x1000009, func_00086F48)
    case 0x100000C:
        START_ANIM_87920(0x100000C, func_0008737C)
    case 0x100000D:
        START_ANIM_87920(0x100000D, func_00087494)
    case 0x100000F:
        START_ANIM_87920(0x100000F, func_00087574)
    case 0x1000010:
        START_ANIM_87920(0x1000010, func_00087740)
    case 0x1000011:
        START_ANIM_87920(0x1000011, func_000877E0)
    case 0x100000E:
        START_ANIM_87920(0x100000E, func_00087880)
    default:
        return -1;
    }
}

/* offset/typeinfo header, then the vtable */
extern const u32 k_vthdr_107CE8[3] = { 0, 0, 0 };
INCLUDE_RODATA("nonmatchings/pafmini_09E0D0", D_00107CE8);
