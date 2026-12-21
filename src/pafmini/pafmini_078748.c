/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct Q_00078748 { char pad[0x160]; u8 v; };
struct P_00078748 { char pad[0x1C]; Q_00078748 *q; };
extern "C" void func_00078748_s92(P_00078748 *t, u8 b) __asm__("func_00078748");
extern "C" void func_00078748_s92(P_00078748 *t, u8 b) { if (t->q) t->q->v = b; }
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078748);
#endif

#if FW_VERSION == 100
struct A_00078760 { char pad[0x1C]; void *q; };
extern "C" int func_00078760_s92(A_00078760 *t) __asm__("func_00078760");

extern "C" int func_00078760_s92(A_00078760 *t) {
    int r; if (t->q) { r = func_0004C148(t->q); return r; } r = 0; return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078760);
#endif

#if FW_VERSION == 100
struct A_00078798 { char pad[0x1C]; void *q; };
extern "C" int func_00078798_s92(A_00078798 *t) __asm__("func_00078798");

extern "C" int func_00078798_s92(A_00078798 *t) {
    int r = 0;
    if (t->q) r = func_0004C310(t->q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078798);
#endif

void func_000787D0(struct Unk_func_000787D0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_0004C4D8(temp_v0);
    }
}

s32 func_00078800(struct Unk_func_00078800_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000417AC(temp_v0 + 0x40);
    }
    return var_v1;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078838);
#else
float func_00078838(void *arg0) {
    float var_f0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
    var_f0 = 0.0f;
    if (temp_v0 != NULL) {
        var_f0 = M2C_FIELD(temp_v0, float *, 0x130);
    }
    return var_f0;
}

void func_00078850(s32 arg0) {
    s32 q = M2C_FIELD(arg0, s32 *, 0x1C);
    if (q != 0) {
        func_0004BF08(q);
    }
}
#endif

#if FW_VERSION >= 150
M2C_UNK func_00078850(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0004BF08(var_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092874);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078880);
#endif

#if FW_VERSION == 100
struct A_00078894 { char pad[0x1C]; void *q; };
extern "C" int func_00078894(A_00078894 *t);

extern "C" int func_00078894(A_00078894 *t) {
    int r = 1;
    if (t->q) r = ((int(*)(void *))func_0004BE34)(t->q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00078894);
#endif

void paf::PhAppearXmItem::SetDefaultLabelColor(vec4 const& cxxp1) {
    struct Unk_scePaf_D4C6CC7A_0 *arg0 = (struct Unk_scePaf_D4C6CC7A_0 *) this;
    D_000E2000.unk0 = (s32) arg0->unk0;
    D_000E2000.unk4 = (s32) arg0->unk4;
    D_000E2000.unk8 = (s32) arg0->unk8;
    D_000E2000.unkC = (s32) arg0->unkC;
}

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9FA8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA040);

#if FW_VERSION == 100
extern "C" {
void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);
void func_0006075C(void *, void *, s32);
void func_0003DDCC(void *, void *);
}

vec4 operator+(const vec4 &, const vec4 &);
vec4 operator*(const vec4 &, const vec4 &);
void xmitem_init_7A5D0(void *, s32);

static inline vec4 mkv_788F8(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

static inline void set_vec4_788F8(vec4 &v, float a, float b, float c, float d) {
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
}

struct Vec4_788F8 : public vec4 {
    Vec4_788F8() {}
    Vec4_788F8(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct PhSRender_788F8 {
    void *vt;
    s32 f4;
    s32 f8;
    u32 fC;
    s32 f10;
    PhSRender_788F8() : vt(&D_000D1930), f4(1), f8(1), fC(0x01110140), f10(0) {}
    void SetStyle(s32 a, s32 b) { ((void (*)(void *, s32, s32))_ZN3paf9PhSRender8SetStyleEii)(this, a, b); }
};

struct PhSText_788F8 {
    u8 p0[0xC];
    bool f0C;
    u8 pD[0x190 - 0xD];
    static void *operator new(u32 sz) { return (void *)_Znwj(sz); }
    PhSText_788F8(void *sr, s32 a) { func_0006075C(this, sr, a); }
};

struct PhSPrim_788F8 {
    u8 p0[0xC];
    bool f0C;
    u8 pD[0x13];
    vec4 f20;
    vec4 f30;
    vec4 f40;
    u8 p50[0xC0 - 0x50];
    PhSPrim_788F8(void *sr) { _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(this, sr); }
    void SetStyle(s32 k, const vec4 &v) { _ZN3paf7PhSPrim8SetStyleEiRK4vec4(this, k, (void *)&v); }
    void SetStyleI(s32 k, s32 v) { func_000550F4((s32)this, k, v); }
};

struct PhSPrimExt_788F8 {
    u8 p0[0xC];
    bool f0C;
    u8 pD[3];
    s32 f10;
    u8 p14[0x2C];
    vec4 f40;
    u8 p50[0x3C0 - 0x50];
    PhSPrimExt_788F8(void *sr) { func_0003DDCC(this, sr); }
    void SetStyle(s32 k, const vec4 &v) { _ZN3paf7PhSPrim8SetStyleEiRK4vec4(this, k, (void *)&v); }
};

struct PhAppear_788F8 {
    void *owner;
    PhSRender_788F8 sr;
    u8 pad1C[4];
    PhAppear_788F8(void *own) : owner(own), sr() {}
    virtual void key_anchor();
};

struct PhAppearXmItem_Ctor : public PhAppear_788F8 {
    PhSPrim_788F8 p20;
    void *pE0;
    u8 padE4[0xC];
    PhSPrim_788F8 pF0;
    void *p1B0;
    u8 pad1B4[0xC];
    PhSPrim_788F8 p1C0;
    PhSText_788F8 *p280;
    PhSText_788F8 *p284;
    PhSText_788F8 *p288;
    PhSRender_788F8 sr28C;
    PhSRender_788F8 sr2A0;
    u8 pad2B4[0xC];
    PhSPrimExt_788F8 p2C0;
    PhSPrim_788F8 p680;
    void *p740;
    u8 pad744[0xC];
    PhSPrim_788F8 p750;
    PhSPrim_788F8 p810;
    PhSPrimExt_788F8 p8D0;
    PhSPrim_788F8 pC90;
    void *pD50_0, *pD50_1, *pD50_2, *pD50_3, *pD50_4, *pD50_5, *pD50_6, *pD50_7;
    u8 pD70[0x7C0];
    bool f1530;
    u8 pad1531[3];
    s32 f1534;
    s32 f1538;
    s32 f153C;
    s32 f1540;
    s32 f1544;
    s32 f1548;
    s32 f154C;
    s32 f1550;
    float f1554;
    float f1558;
    s32 f155C;
    Vec4_788F8 f1560;
    Vec4_788F8 f1570;
    Vec4_788F8 f1580;
    Vec4_788F8 f1590;
    Vec4_788F8 f15A0;
    Vec4_788F8 f15B0;
    Vec4_788F8 f15C0;
    Vec4_788F8 f15D0;
    Vec4_788F8 f15E0;
    Vec4_788F8 f15F0;

    PhAppearXmItem_Ctor(void *own);
    virtual void key_anchor();
};

PhAppearXmItem_Ctor::PhAppearXmItem_Ctor(void *own)
    : PhAppear_788F8(own),
      p20(&sr),
      pE0(0),
      pF0(&sr),
      p1B0(0),
      p1C0(&sr),
      p280(new PhSText_788F8(&sr, 0)),
      p284(new PhSText_788F8(&sr, 0)),
      p288(0),
      sr28C(),
      sr2A0(),
      p2C0(&D_000E1750),
      p680(&D_000E1750),
      p740(0),
      p750(&D_000E1750),
      p810(&D_000E1750),
      p8D0(&sr),
      pC90(&sr),
      pD50_0(0), pD50_1(0), pD50_2(0), pD50_3(0), pD50_4(0), pD50_5(0), pD50_6(0), pD50_7(0),
      f1530(false), f1534(0), f1538(0), f153C(0),
      f1548(2),
      f154C(0x10000),
      f1550(0),
      f1554(1.0f),
      f1558(1.0f),
      f1560(1.0f, 1.0f, 1.0f, 1.0f),
      f1570(1.0f, 1.0f, 1.0f, 1.0f),
      f1580(1.0f, 1.0f, 1.0f, 1.0f),
      f1590(1.0f, 1.0f, 1.0f, 1.0f),
      f15A0(1.0f, 1.0f, 1.0f, 1.0f),
      f15B0(3.0f, -3.0f, 0.0f, 1.0f),
      f15C0(-28.0f, 15.0f, 0.0f, 1.0f),
      f15D0(16.0f, 16.0f, 0.0f, 1.0f),
      f15E0(40.0f, 40.0f, 0.0f, 1.0f),
      f15F0(1.0f, 1.0f, 1.0f, 1.0f)
{
    sce_paf_private_memset(pD70, 0, 0x7C0);
    p1C0.SetStyle(0x12, mkv_788F8(17.0f, 17.0f, 0.0f, 1.0f));
    p1C0.SetStyle(0x10, f15C0);
    set_vec4_788F8(p1C0.f40, 1.0f, 1.0f, 1.0f, 0.0f);
    p750.SetStyle(0x12, p1C0.f30);
    p750.SetStyle(0x10, p1C0.f20 + mkv_788F8(2.0f, -2.0f, 0.0f, 1.0f));
    p750.f40 = p1C0.f40;
    p2C0.SetStyle(0x10, p20.f20 + f15B0);
    p2C0.f40 = p20.f40 * mkv_788F8(0.5f, 0.5f, 0.5f, 1.0f);
    p8D0.SetStyle(0x10, p20.f20);
    p8D0.f10 = 0;
    p680.SetStyle(0x10, pF0.f20 + f15B0);
    p680.f40 = pF0.f40 * mkv_788F8(0.5f, 0.5f, 0.5f, 1.0f);
    if (p280) {
        ((s32 (*)(void *, s32, float))func_0004A184)(p280, 0x1B, 8.19f);
        ((s32 (*)(void *, s32, const void *))func_0004A290)(p280, 0x25, &D_000E2000);
        ((s32 (*)(void *, s32, const void *))func_0004A290)(p280, 0x26, &D_000E2000);
        ((s32 (*)(void *, s32, s32))func_0004A0A4)(p280, 0x24, 1);
        ((s32 (*)(void *, s32, s32))func_0004A0A4)(p280, 0xF, 0x20);
        ((s32 (*)(void *, s32, s32))func_0004A0A4)(p280, 0x22, 1);
        ((s32 (*)(void *, s32, s32))func_0004A0A4)(p280, 0xE, 0x41);
    }
    if (p284) {
        ((s32 (*)(void *, s32, float))func_0004A184)(p284, 0x1B, 6.43f);
        ((s32 (*)(void *, s32, const vec4 &))func_0004A290)(p284, 0x25, f15F0);
        ((s32 (*)(void *, s32, const vec4 &))func_0004A290)(p284, 0x26, f15F0);
        ((s32 (*)(void *, s32, s32))func_0004A0A4)(p284, 0x24, 1);
        ((s32 (*)(void *, s32, s32))func_0004A0A4)(p284, 0xF, 0x20);
        ((s32 (*)(void *, s32, s32))func_0004A0A4)(p284, 0x22, 1);
        ((s32 (*)(void *, s32, s32))func_0004A0A4)(p284, 0xE, 0x11);
    }
    pC90.SetStyleI(0xE, 1);
    pC90.SetStyleI(0xF, 0);
    pC90.SetStyle(0x10, mkv_788F8(0.0f, 0.0f, 0.0f, 1.0f));
    pC90.SetStyle(0x12, mkv_788F8(1.0f, 4.0f, 0.0f, 1.0f));
    p810.SetStyleI(0xE, 1);
    p810.SetStyleI(0xF, 0);
    p810.SetStyle(0x10, pC90.f20 + mkv_788F8(-11.0f, -2.0f, 0.0f, 1.0f));
    p810.SetStyle(0x12, pC90.f30 + mkv_788F8(26.0f, 16.0f, 0.0f, 1.0f));
    p20.f0C = 0;
    pF0.f0C = 0;
    p1C0.f0C = 0;
    p750.f0C = 0;
    if (p280) p280->f0C = 0;
    if (p284) p284->f0C = 0;
    if (p288) p288->f0C = 0;
    p8D0.f0C = 0;
    pC90.f0C = 0;
    p810.f0C = 0;
    p2C0.f0C = 0;
    p680.f0C = 0;
    sr28C.SetStyle(6, 9);
    sr2A0.SetStyle(6, 3);
    xmitem_init_7A5D0(this, 1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000788F8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00079088);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009380C);
#endif

#if FW_VERSION == 100
struct VDel_D { virtual ~VDel_D(); };
struct RC_D {
    virtual ~RC_D();
    s32 refCount;
};
struct RCPtr_D {
    RC_D *ptr;
    inline ~RCPtr_D() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct PhSRender_D {
    virtual ~PhSRender_D() {}
    virtual void key_anchor();
    u8 pad[0x10];
};
struct PhSPrimBase_D {
    virtual ~PhSPrimBase_D() {}
    virtual void key_anchor();
};
struct PhSPrim_D : public PhSPrimBase_D {
    u8 pad4[0x60];
    RCPtr_D surf;
    u8 rest[0xC0 - 0x68];
    virtual ~PhSPrim_D() {}
    virtual void key_anchor();
};
struct PhSText_D {
    PhSPrim_D prim;
    u8 extra[0x300];
};
struct PhAppear_D {
    virtual ~PhAppear_D() {}
    virtual void key_anchor();
    void *owner;
    PhSRender_D sr;
    u8 pad1C[4];
};
struct Cls_AABC4 : public PhAppear_D {
    PhSPrim_D p20;
    VDel_D *pE0;
    u8 padE4[0xC];
    PhSPrim_D pF0;
    VDel_D *p1B0;
    u8 pad1B4[0xC];
    PhSPrim_D p1C0;
    void *p280;
    void *p284;
    void *p288;
    PhSRender_D sr28C;
    PhSRender_D sr2A0;
    u8 pad2B4[0xC];
    PhSText_D p2C0;
    PhSPrim_D p680;
    VDel_D *p740;
    u8 pad744[0xC];
    PhSPrim_D p750;
    PhSPrim_D p810;
    PhSText_D p8D0;
    PhSPrim_D pC90;
    VDel_D *pD50[8];
    virtual ~Cls_AABC4();
    virtual void key_anchor();
};
Cls_AABC4::~Cls_AABC4() {
    if (pE0) delete pE0;
    if (p1B0) delete p1B0;
    if (p280) func_00049968((s32)p280);
    if (p284) func_00049968((s32)p284);
    if (p288) func_00049968((s32)p288);
    if (p740) delete p740;
    if (pD50[0]) delete pD50[0];
    if (pD50[1]) delete pD50[1];
    if (pD50[2]) delete pD50[2];
    if (pD50[3]) delete pD50[3];
    if (pD50[4]) delete pD50[4];
    if (pD50[5]) delete pD50[5];
    if (pD50[6]) delete pD50[6];
    if (pD50[7]) delete pD50[7];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00079CA8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007A138);
#endif

#if FW_VERSION == 100
struct Sub_7A5D0 {
    u8 pad[0xC];
    u8 bC;
};

struct Obj_7A5D0 {
    u8 pad0[0xFC];
    u8 bFC;
    u8 padFD[0x1CC - 0xFD];
    u8 b1CC;
    u8 pad1CD[0x280 - 0x1CD];
    Sub_7A5D0 *p280;
    Sub_7A5D0 *p284;
    Sub_7A5D0 *p288;
    u8 pad28C[0x2C0 - 0x28C];
    u8 s2C0[0x68C - 0x2C0];
    u8 b68C;
    u8 pad68D[0x75C - 0x68D];
    u8 b75C;
    u8 pad75D[0x8D0 - 0x75D];
    u8 s8D0[0x1538 - 0x8D0];
    s32 f1538;
    s32 f153C;
    u8 pad1540[8];
    s32 f1548;
    s32 f154C;
    u32 pad1550;
    float f1554;
    float f1558;
    u8 pad155C[0x15B0 - 0x155C];
    vec4 v15B0;
};

extern "C" void func_0007BE90(void *, s32);

extern "C" void func_0007A5D0(Obj_7A5D0 *self) {
    float one = 1.0f;
    self->f1548 = 2;
    self->f154C = 0x10000;
    self->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    self->f1538 = 0;
    self->f1554 = one;
    self->f1558 = one;
    if (self->p280 != 0) {
        vec4 v(336.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(331.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    self->bFC = 0;
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p288 != 0) {
        self->p288->bC = 0;
    }
}

extern "C" void func_0007A714(Obj_7A5D0 *self) {
    float one = 1.0f;
    self->f1538 = 1;
    self->f1548 = 1;
    self->f154C = 0x30000;
    self->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    self->f1554 = one;
    self->f1558 = one;
    if (self->p280 != 0) {
        vec4 v(327.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(322.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    self->bFC = 0;
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p284 != 0) {
        self->p284->bC = 0;
    }
    if (self->p288 != 0) {
        self->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007A5D0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007A714);
#endif

#if FW_VERSION == 100
struct Prim_7A86C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual s32 v10(s32, s32);
    virtual void v14();
    virtual s32 v18(s32, const vec4 &);
    u32 flags4;
    u32 pad8;
    bool bC;
    u8 padD[0x20 - 0xD];
    vec4 v20;
    u8 pad30[0x10];
    vec4 v40;
};

struct Obj_7A86C {
    u8 pad0[8];
    paf::PhSRender render8;
    u8 pad8[0xE0 - 8 - sizeof(paf::PhSRender)];
    Prim_7A86C *pE0;
    u8 padE4[0xF0 - 0xE4];
    Prim_7A86C sF0;
    u8 pad140[0x1B0 - 0x140];
    Prim_7A86C *p1B0;
    u8 pad1B4[0x1CC - 0x1B4];
    u8 b1CC;
    u8 pad1CD[0x280 - 0x1CD];
    Sub_7A5D0 *p280;
    Sub_7A5D0 *p284;
    Sub_7A5D0 *p288;
    u8 pad28C[0x2A0 - 0x28C];
    paf::PhSRender render2A0;
    u8 pad2A0[0x2C0 - 0x2A0 - sizeof(paf::PhSRender)];
    u8 s2C0[0x680 - 0x2C0];
    Prim_7A86C s680;
    u8 pad6D0[0x740 - 0x6D0];
    Prim_7A86C *p740;
    u8 pad744[0x75C - 0x744];
    u8 b75C;
    u8 pad75D[0x8D0 - 0x75D];
    u8 s8D0[0xCB0 - 0x8D0];
    vec4 vCB0;
    u8 padCC0[0xD50 - 0xCC0];
    Prim_7A86C *pD50;
    u8 padD54[0x1538 - 0xD54];
    s32 f1538;
    s32 f153C;
    u8 pad1540[8];
    s32 f1548;
    s32 f154C;
    u32 pad1550;
    float f1554;
    float f1558;
    u8 pad155C[0x15B0 - 0x155C];
    vec4 v15B0;
    u8 pad15C0[0x15F0 - 0x15C0];
    vec4 v15F0;
};

extern vec4 operator-(const vec4 &, const vec4 &);
extern "C" void func_0006075C(void *, void *, s32);
extern "C" void func_0003DDCC(void *, void *);
extern "C" void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);

extern "C" void func_0007A86C(Obj_7A86C *self) {
    float one = 1.0f;
    self->f1538 = 2;
    self->f1548 = 3;
    self->f154C = 0x30000;
    self->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    self->f1554 = one;
    self->f1558 = one;
    if (self->p280 != 0) {
        vec4 v(214.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(319.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    if (self->p288 == 0) {
        Sub_7A5D0 *m = (Sub_7A5D0 *)::operator new(0x190);
        func_0006075C(m, &self->render8, 0);
        self->p288 = m;
    }
    if (self->p288 != 0) {
        ((void (*)(void *, s32, float))func_0004A184)(self->p288, 0x1B, 6.43f);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p288, 0x25, self->v15F0);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p288, 0x26, self->v15F0);
        ((void (*)(void *, s32, s32))func_0004A0A4)(self->p288, 0x24, 1);
        ((void (*)(void *, s32, s32))func_0004A0A4)(self->p288, 0xF, 0x20);
        ((void (*)(void *, s32, s32))func_0004A0A4)(self->p288, 0x22, 1);
        ((void (*)(void *, s32, s32))func_0004A0A4)(self->p288, 0xE, 0x41);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p288, 0x10, vec4(250.0f, self->vCB0.y + 4.0f, 0.0f, one));
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p288, 0x12, vec4(90.0f, 0.0f, 0.0f, one));
    }
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    self->sF0.bC = 0;
    self->s680.bC = 0;
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p284 != 0) {
        self->p284->bC = 0;
    }
}

extern "C" void func_0007AACC(Obj_7A86C *self) {
    float one = 1.0f;
    float five = 5.0f;
    self->f1538 = 3;
    self->f1554 = one;
    self->f1558 = one;
    self->f1548 = 2;
    self->f154C = 0x10000;
    vec4 *vp = &self->v15B0;
    vp->x = five;
    vp->y = -5.0f;
    vp->z = 0.0f;
    vp->w = one;
    if (self->p280 != 0) {
        vec4 v(287.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(242.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    Prim_7A86C *p0 = &self->sF0;
    func_000550F4((s32)p0, 0xE, 2);
    Prim_7A86C *p1 = &self->s680;
    func_000550F4((s32)p1, 0xE, 2);
    {
        self->sF0.v20 = vec4(338.0f, (self->vCB0.y - five) - 3.215f, 0.0f, one);
        vec4 v = self->sF0.v20 + *vp;
        p0->flags4 |= 0x10000;
        p1->flags4 |= 0x10000;
        self->s680.v20 = v;
    }
    if (self->pE0 == 0) {
        Prim_7A86C *m = (Prim_7A86C *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &self->render8);
        self->pE0 = m;
    }
    if (self->pE0 != 0) {
        Prim_7A86C *p = self->pE0;
        p->bC = 0;
        p->flags4 |= 0x10000;
        p->v20 = vec4(-3.0f, -3.0f, 0.0f, one);
        p->v40 = vec4(one, one, one, one);
    }
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p288 != 0) {
        self->p288->bC = 0;
    }
}

extern "C" void func_0007AD9C(Obj_7A86C *self) {
    ((void (*)(void *, s32))func_0007AACC)(self, 0x10002);
    self->f1538 = 8;
    vec4 *vp = &self->v15B0;
    vp->x = 2.0f;
    vp->y = -2.0f;
    vp->z = 0.0f;
    vp->w = 1.0f;
    self->f153C = 0;
    if (self->p1B0 == 0) {
        Prim_7A86C *m = (Prim_7A86C *)::operator new(0x3C0);
        func_0003DDCC(m, &self->render8);
        self->p1B0 = m;
    }
    if (self->p1B0 != 0) {
        self->p1B0->v18(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->p1B0->v18(0x13, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        self->p1B0->bC = 0;
        self->p1B0->v10(0x19, self->f153C);
        if (self->p740 == 0) {
            Prim_7A86C *m = (Prim_7A86C *)::operator new(0x3C0);
            func_0003DDCC(m, &self->render2A0);
            self->p740 = m;
        }
        if (self->p740 != 0) {
            self->p740->v18(0x10, self->p1B0->v20);
            self->p740->v18(0x13, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            self->p740->bC = self->p1B0->bC;
            self->p740->v10(0x19, self->f153C);
        }
    }
    if (self->pD50 == 0) {
        Prim_7A86C *m = (Prim_7A86C *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &self->render8);
        self->pD50 = m;
    }
    if (self->pD50 != 0) {
        self->pD50->v18(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->pD50->v18(0x12, vec4(56.0f, 56.0f, 0.0f, 1.0f) - vec4(2.0f, 2.0f, 0.0f, 0.0f));
        self->pD50->v18(0x13, vec4(1.0f, 1.0f, 1.0f, 0.8f));
        self->pD50->bC = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007A86C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007AACC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007AD9C);
#endif

#if FW_VERSION == 100
struct Prim_7B040 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v10(s32, s32);
    virtual void v14();
    virtual void v18(s32, const vec4 &);
    u32 flags4;
    u32 pad8;
    bool bC;
    u8 padD[0x20 - 0xD];
    vec4 v20;
    vec4 v30;
    vec4 v40;
    u8 pad50[0x10];
    u32 f60;
};

struct Obj_7B040 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int v30(s32, s32);
    u32 pad4;
    paf::PhSRender render8;
    u8 pad8[0xE0 - 8 - sizeof(paf::PhSRender)];
    Prim_7B040 *pE0;
    u8 padE4[0xF0 - 0xE4];
    Prim_7B040 sF0;
    u8 pad154[0x1CC - 0x154];
    u8 b1CC;
    u8 pad1CD[0x280 - 0x1CD];
    Sub_7A5D0 *p280;
    Sub_7A5D0 *p284;
    Sub_7A5D0 *p288;
    u8 pad28C[0x2A0 - 0x28C];
    paf::PhSRender render2A0;
    u8 pad2A0[0x2C0 - 0x2A0 - sizeof(paf::PhSRender)];
    u8 s2C0[0x680 - 0x2C0];
    Prim_7B040 s680;
    u8 pad6E4[0x75C - 0x6E4];
    u8 b75C;
    u8 pad75D[0x8D0 - 0x75D];
    u8 s8D0[0xCB0 - 0x8D0];
    vec4 vCB0;
    u8 padCC0[0xCF0 - 0xCC0];
    u32 fCF0;
    u8 padCF4[0xD54 - 0xCF4];
    Prim_7B040 *pD54;
    Prim_7B040 *pD58;
    Prim_7B040 *pD5C;
    Prim_7B040 *pD60;
    Prim_7B040 *pD64;
    Prim_7B040 *pD68;
    Prim_7B040 *pD6C;
    u8 padD70[0x1538 - 0xD70];
    s32 f1538;
    s32 f153C;
    u8 pad1540[8];
    s32 f1548;
    s32 f154C;
    u32 pad1550;
    float f1554;
    float f1558;
    u8 pad155C[0x15B0 - 0x155C];
    vec4 v15B0;
};

extern "C" void func_0007B040(void *self_p, s32 unused) {
    Obj_7B040 *self = (Obj_7B040 *)self_p;
    float one = 1.0f;
    self->f1538 = 4;
    self->f1548 = 2;
    self->f154C = 0x30000;
    self->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    self->f1554 = one;
    self->f1558 = one;
    if (self->p280 != 0) {
        vec4 v(305.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(233.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);

    if (self->pE0 == 0) {
        Prim_7B040 *m = (Prim_7B040 *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &self->render2A0);
        self->pE0 = m;
    }
    if (self->pE0 != 0) {
        Prim_7B040 *p = self->pE0;
        vec4 *pv = &p->v20;
        pv->x = 0.0f;
        pv->y = 0.0f;
        pv->z = 0.0f;
        pv->w = 0.0f;
        p->v40 = vec4(one, one, one, one);
        p->bC = 0;
        p->flags4 |= 0x10000;
    }

    if (self->pD54 == 0) {
        Prim_7B040 *m = (Prim_7B040 *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &self->render8);
        self->pD54 = m;
    }
    if (self->pD54 != 0) {
        Prim_7B040 *p = self->pD54;
        p->v20 = self->vCB0;
        p->f60 = self->fCF0;
        p->v20.y += one;
        p->v30 = vec4(0.0f, one, 0.0f, one);
        p->v40 = vec4(0.0f, 0.0f, one, one);
        p->flags4 |= 0x14000;
        p->flags4 |= 0x40000;
    }

    if (self->pD58 == 0) {
        Prim_7B040 *m = (Prim_7B040 *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &self->render8);
        self->pD58 = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (self->pD5C == 0) {
        Prim_7B040 *m = (Prim_7B040 *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &self->render8);
        self->pD5C = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (self->pD60 == 0) {
        Prim_7B040 *m = (Prim_7B040 *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &self->render8);
        self->pD60 = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (self->pD64 == 0) {
        Prim_7B040 *m = (Prim_7B040 *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &D_000E1750);
        self->pD64 = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (self->pD68 == 0) {
        Prim_7B040 *m = (Prim_7B040 *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &D_000E1750);
        self->pD68 = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (self->pD6C == 0) {
        Prim_7B040 *m = (Prim_7B040 *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &D_000E1750);
        self->pD6C = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }

    self->v30(0x31, 1);
    Prim_7B040 *p0 = &self->sF0;
    func_000550F4((s32)p0, 0xE, 2);
    Prim_7B040 *p1 = &self->s680;
    func_000550F4((s32)p1, 0xE, 2);
    self->sF0.v20 = vec4(345.0f, (self->vCB0.y - 5.0f) - 3.215f, 0.0f, 1.0f);
    vec4 v = self->sF0.v20 + self->v15B0;
    p0->flags4 |= 0x10000;
    p1->flags4 |= 0x10000;
    self->s680.v20 = v;
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p288 != 0) {
        self->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007B040);
#endif

#if FW_VERSION == 100
struct Prim_7B4FC {
    void *vt;
    u32 flags4;
    u32 pad8;
    bool bC;
    u8 padD[0x20 - 0xD];
    vec4 v20;
    u8 pad30[0x10];
    vec4 v40;
};

struct Obj_7B4FC {
    u8 pad0[8];
    paf::PhSRender render8;
    u8 pad8[0xE0 - 8 - sizeof(paf::PhSRender)];
    Prim_7B4FC *pE0;
    u8 padE4[0xF0 - 0xE4];
    Prim_7B4FC sF0;
    u8 pad140[0x1CC - 0x140];
    u8 b1CC;
    u8 pad1CD[0x280 - 0x1CD];
    Sub_7A5D0 *p280;
    Sub_7A5D0 *p284;
    Sub_7A5D0 *p288;
    u8 pad28C[0x2C0 - 0x28C];
    u8 s2C0[0x680 - 0x2C0];
    Prim_7B4FC s680;
    u8 pad6D0[0x75C - 0x6D0];
    u8 b75C;
    u8 pad75D[0x8D0 - 0x75D];
    u8 s8D0[0xCB0 - 0x8D0];
    vec4 vCB0;
    u8 padCC0[0x1538 - 0xCC0];
    s32 f1538;
    s32 f153C;
    u8 pad1540[8];
    s32 f1548;
    s32 f154C;
    u32 pad1550;
    float f1554;
    float f1558;
    u8 pad155C[0x15B0 - 0x155C];
    vec4 v15B0;
};

extern "C" void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);

extern "C" void func_0007B4FC(Obj_7B4FC *self) {
    float one = 1.0f;
    float half = 0.5f;
    self->f1538 = 5;
    self->f1548 = 2;
    self->f154C = 0x30000;
    self->f1558 = half;
    self->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    self->f1554 = one;
    if (self->p280 != 0) {
        vec4 v(335.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(263.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    Prim_7B4FC *p0 = &self->sF0;
    func_000550F4((s32)p0, 0xE, 2);
    Prim_7B4FC *p1 = &self->s680;
    func_000550F4((s32)p1, 0xE, 2);
    self->sF0.v20 = vec4(395.0f, (self->vCB0.y - 5.0f) - 3.215f, 0.0f, one);
    vec4 v = self->sF0.v20 + self->v15B0;
    p0->flags4 |= 0x10000;
    p1->flags4 |= 0x10000;
    self->s680.v20 = v;
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p288 != 0) {
        self->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007B4FC);
#endif

#if FW_VERSION == 100
extern "C" void func_0007B040(void *, s32);
extern "C" void func_0007BE90(void *, s32);

extern "C" void func_0007B728(void *self) {
    func_0007B040(self, 0x10002);
    M2C_FIELD(self, s32 *, 0x1538) = 10;
    func_0007BE90(self, M2C_FIELD(self, s32 *, 0x1548) | M2C_FIELD(self, s32 *, 0x154C));
    void *w = M2C_FIELD(self, void **, 0x280);
    if (__builtin_expect(w != 0, 0)) {
        ((void (*)(void *, s32, s32))func_0004A0A4)(w, 0x22, 0);
        vec4 v;
        v.x = 395.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        v.w = 1.0f;
        ((void (*)(void *, s32, const vec4 *))func_0004A290)(M2C_FIELD(self, void **, 0x280), 0x12, &v);
    }
    void *w2 = M2C_FIELD(self, void **, 0x284);
    if (__builtin_expect(w2 != 0, 0)) {
        ((void (*)(void *, s32, s32))func_0004A0A4)(w2, 0x22, 0);
        vec4 v;
        v.x = 251.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        v.w = 1.0f;
        ((void (*)(void *, s32, const vec4 *))func_0004A290)(M2C_FIELD(self, void **, 0x284), 0x12, &v);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007B728);
#endif

#if FW_VERSION == 100
extern "C" void func_0007B818(Obj_7B4FC *self) {
    float one = 1.0f;
    self->f1538 = 6;
    self->f1548 = 2;
    self->f154C = 0x10000;
    self->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    self->f1554 = one;
    self->f1558 = one;
    if (self->p280 != 0) {
        vec4 v(287.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(277.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    Prim_7B4FC *p0 = &self->sF0;
    func_000550F4((s32)p0, 0xE, 2);
    Prim_7B4FC *p1 = &self->s680;
    func_000550F4((s32)p1, 0xE, 2);
    self->sF0.v20 = vec4(338.0f, (self->vCB0.y - 5.0f) - 3.215f, 0.0f, one);
    vec4 v = self->sF0.v20 + self->v15B0;
    p0->flags4 |= 0x10000;
    p1->flags4 |= 0x10000;
    self->s680.v20 = v;
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p288 != 0) {
        self->p288->bC = 0;
    }
}

extern "C" void func_0007BB34(Obj_7B4FC *self) {
    float one = 1.0f;
    float h = 0.5625f;
    self->f1538 = 7;
    self->f1548 = 2;
    self->f1558 = h;
    self->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    self->f154C = 0x10000;
    self->f1554 = one;
    if (self->p280 != 0) {
        vec4 v(302.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(297.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    if (self->pE0 == 0) {
        Prim_7B4FC *m = (Prim_7B4FC *)::operator new(0xC0);
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(m, &self->render8);
        self->pE0 = m;
    }
    if (self->pE0 != 0) {
        Prim_7B4FC *p = self->pE0;
        p->bC = 0;
        p->flags4 |= 0x10000;
        p->v20 = vec4(one, one, one, one);
        p->v40 = vec4(one, one, one, one);
    }
    self->sF0.bC = 0;
    self->s680.bC = 0;
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p288 != 0) {
        self->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007B818);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007BB34);
#endif

#if FW_VERSION == 100
extern "C" void func_0007BD44(Obj_7A5D0 *self) {
    float one = 1.0f;
    self->f1548 = 2;
    self->f154C = 0x20000;
    self->f1538 = 9;
    self->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    self->f1554 = one;
    self->f1558 = one;
    if (self->p280 != 0) {
        vec4 v(322.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p280, 0x12, v);
    }
    if (self->p284 != 0) {
        vec4 v(317.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_0004A290)(self->p284, 0x12, v);
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    self->f153C = 0;
    func_0003DE84((s32)self->s2C0, 0x19, 0);
    func_0003DE84((s32)self->s8D0, 0x19, self->f153C);
    self->bFC = 0;
    self->b68C = 0;
    self->b1CC = 0;
    self->b75C = 0;
    if (self->p288 != 0) {
        self->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007BD44);
#endif

#if FW_VERSION == 100
struct K_7BE90 { float v; };
extern const K_7BE90 k_7BE90_31_0 = { 31.0f };
extern const K_7BE90 k_7BE90_336_0 = { 336.0f };
extern const K_7BE90 k_7BE90_39_0 = { 39.0f };
extern const K_7BE90 k_7BE90_327_0 = { 327.0f };
extern const K_7BE90 k_7BE90_22_0 = { 22.0f };
extern const K_7BE90 k_7BE90_324_0 = { 324.0f };
extern const K_7BE90 k_7BE90_43_0 = { 43.0f };
extern const K_7BE90 k_7BE90_287_0 = { 287.0f };
extern const K_7BE90 k_7BE90_35_0 = { 35.0f };
extern const K_7BE90 k_7BE90_305_0 = { 305.0f };
extern const K_7BE90 k_7BE90_55_0 = { 55.0f };
extern const K_7BE90 k_7BE90_335_0 = { 335.0f };
extern const K_7BE90 k_7BE90_82_0 = { 82.0f };
extern const K_7BE90 k_7BE90_302_0 = { 302.0f };
extern const K_7BE90 k_7BE90_322_0 = { 322.0f };
extern const K_7BE90 k_7BE90_26_0 = { 26.0f };
extern const K_7BE90 k_7BE90_16_0 = { 16.0f };
extern const K_7BE90 k_7BE90_1_0 = { 1.0f };
extern const K_7BE90 k_7BE90_8_0 = { 8.0f };
extern const K_7BE90 k_7BE90_m11_0 = { -11.0f };
extern const K_7BE90 k_7BE90_m2_0 = { -2.0f };
extern const K_7BE90 k_7BE90_m90_0 = { -90.0f };
extern const K_7BE90 k_7BE90_m1_0 = { -1.0f };
extern const K_7BE90 k_7BE90_4_0 = { 4.0f };
extern const K_7BE90 k_7BE90_5_0 = { 5.0f };
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007BE90);
#endif

#if FW_VERSION == 100
struct K_7C2D8 { float v; };
extern const K_7C2D8 k_7C2D8_1_0 = { 1.0f };
extern const K_7C2D8 k_7C2D8_30_0 = { 30.0f };
extern const K_7C2D8 k_7C2D8_24_0 = { 24.0f };
extern const K_7C2D8 k_7C2D8_56_0 = { 56.0f };
extern const K_7C2D8 k_7C2D8_m20_0 = { -20.0f };
extern const K_7C2D8 k_7C2D8_66_0 = { 66.0f };
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C2D8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2EC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2F0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2F4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2F8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA2FC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA300);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA304);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA308);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA30C);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4C8C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107444);
#endif

#if FW_VERSION == 100 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA310);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA314);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA318);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA31C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA320);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA324);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA328);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA32C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA330);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA334);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA338);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107470);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107474);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA33C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA340);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA344);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA348);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA34C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA350);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA354);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA358);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA35C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA360);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA364);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4CE4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4CE8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4CEC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA368);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA36C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA370);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA374);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA378);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA37C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA380);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA384);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA388);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA38C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA390);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA394);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA398);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA39C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3A0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3A4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3A8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3AC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3B0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3B4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3B8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3BC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3C0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3C4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3C8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3CC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3D0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3D4);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107504);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3D8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3DC);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6D10);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3E0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3E4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3E8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3EC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3F0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3F4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3F8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA3FC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA400);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA404);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA408);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA40C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA410);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D896C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D8998);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D89B4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6D44);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6D70);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6D8C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00096A1C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6DFC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D6E1C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C47C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C484);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C48C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C494);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C49C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4A4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4AC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4BC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4C4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4D4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4DC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4E4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4EC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4F4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007C4FC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4DC8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4DF4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4E10);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F3008);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F3034);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F3050);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4D88);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4DB4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F4DD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00096A1C);
#endif

#if FW_VERSION == 100
static inline vec4 mkv_7BE90(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

struct SPrim_7BE90 {
    void *vt;
    u32 flags;
    u8 pad08[0x18];
    vec4 f20;
    vec4 f30;
    u8 pad40[0x80];

    void MarkSize() { flags |= 0x40000; }
    void MarkPos() { flags |= 0x10000; }
};

struct XmItem_7BE90 {
    u8 pad0[0x280];
    void *f280;
    void *f284;
    u8 pad288[0x588];
    SPrim_7BE90 p810;
    u8 pad8D0[0x3C0];
    SPrim_7BE90 pC90;
    u8 padD50[0x7E8];
    s32 f1538;
    u8 pad153C[4];
    s32 f1540;
    s32 f1544;
};

extern "C" void func_0007BE90(void *self_p, s32 mode) {
    XmItem_7BE90 *self = (XmItem_7BE90 *)self_p;
    s32 hi = mode & 0xFFFF0000;
    s32 lo = mode & 0xFFFF;
    float x = self->pC90.f20.x;
    if (lo != 0) {
        switch (self->f1538) {
            case 0:  x = k_7BE90_31_0.v; self->pC90.f30.x = k_7BE90_336_0.v; break;
            case 1:  x = k_7BE90_39_0.v; self->pC90.f30.x = k_7BE90_327_0.v; break;
            case 2:  x = k_7BE90_22_0.v; self->pC90.f30.x = k_7BE90_324_0.v; break;
            case 3:
            case 8:  x = k_7BE90_43_0.v; self->pC90.f30.x = k_7BE90_287_0.v; break;
            case 4:  x = k_7BE90_35_0.v; self->pC90.f30.x = k_7BE90_305_0.v; break;
            case 5:  x = k_7BE90_55_0.v; self->pC90.f30.x = k_7BE90_335_0.v; break;
            case 6:  x = k_7BE90_43_0.v; self->pC90.f30.x = k_7BE90_287_0.v; break;
            case 7:  x = k_7BE90_82_0.v; self->pC90.f30.x = k_7BE90_302_0.v; break;
            case 9:  x = k_7BE90_82_0.v; self->pC90.f30.x = k_7BE90_322_0.v; break;
            case 10: x = k_7BE90_35_0.v; self->pC90.f30.x = k_7BE90_305_0.v; break;
        }
        self->p810.f30 = self->pC90.f30 + mkv_7BE90(k_7BE90_26_0.v, k_7BE90_16_0.v, 0.0f, k_7BE90_1_0.v);
        self->pC90.MarkSize();
        self->p810.MarkSize();

        switch (lo) {
            case 4:
                x = k_7BE90_8_0.v - x;
            case 1:
            case 2:
                self->f1540 = lo;
                self->pC90.f20.x = x;
                self->pC90.f20.y = 0.0f;
                break;
            case 3:
                self->f1540 = lo;
                self->pC90.f20.x = x;
                self->pC90.f20.y = k_7BE90_m11_0.v;
                break;
        }

        self->pC90.MarkPos();
        ((s32 (*)(void *, s32, const vec4 &))_ZN3paf7PhSPrim8SetStyleEiRK4vec4)(
            &self->p810, 0x10, self->pC90.f20 + mkv_7BE90(k_7BE90_m11_0.v, k_7BE90_m2_0.v, 0.0f, k_7BE90_1_0.v));

        vec4 pos = self->pC90.f20;
        if (self->f1538 == 10) {
            pos.x += k_7BE90_m90_0.v;
        }
        if (self->f1540 == 1 || self->f1540 == 4) {
            if (self->f280 != 0) {
                ((void (*)(void *, s32, s32))func_0004A0A4)(self->f280, 0x0E, 1);
                ((void (*)(void *, s32, const vec4 &))func_0004A290)(
                    self->f280, 0x10, pos + mkv_7BE90(0.0f, k_7BE90_m1_0.v, 0.0f, k_7BE90_1_0.v));
            }
        } else {
            if (self->f280 != 0) {
                ((void (*)(void *, s32, s32))func_0004A0A4)(self->f280, 0x0E, 0x41);
                ((void (*)(void *, s32, const vec4 &))func_0004A290)(
                    self->f280, 0x10, mkv_7BE90(pos.x, pos.y + k_7BE90_4_0.v, pos.z, k_7BE90_1_0.v));
            }
        }
        if (self->f284 != 0) {
            ((void (*)(void *, s32, const vec4 &))func_0004A290)(
                self->f284, 0x10, mkv_7BE90(pos.x, pos.y - k_7BE90_5_0.v, pos.z, k_7BE90_1_0.v));
        }
    }
    switch (hi) {
        case 0x00010000:
        case 0x00020000:
        case 0x00030000:
            self->f1544 = hi;
            break;
    }
}

static inline vec4 mkv_7C2D8(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

struct Surf_7C2D8 {
    u8 pad0[0x18];
    s32 w;
    s32 h;
};


struct TexPtr_7C2D8 {
    Surf_7C2D8 *p;
    Surf_7C2D8 *get() const { return p; }
    Surf_7C2D8 *operator->() const { return p; }
    operator bool() const { return p != 0; }
};

struct SPrim_7C2D8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual s32 v8_GetStyle(s32 id, s32 &out);
    u32 flags;
    u8 pad08[4];
    bool hasTex;
    u8 pad0D[0x57];
    Surf_7C2D8 *tex;
    u8 pad68[0x58];

    void SetTex(Surf_7C2D8 *t) {
        flags |= 0x8000;
        ((void (*)(void *, void *))func_0000AC60)(&tex, t);
    }
};

struct XmItem_7C2D8 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual s32 v18_SetStyleVec(s32 part, s32 style, const vec4 &val);

    u8 pad04[0x1C];
    SPrim_7C2D8 p020;       // +0x020..0x0E0
    SPrim_7C2D8 *p0E0;      // +0x0E0
    u8 pad0E4[0x0C];
    SPrim_7C2D8 p0F0;       // +0x0F0..0x1B0
    SPrim_7C2D8 *p1B0;      // +0x1B0
    u8 pad1B4[0x0C];
    SPrim_7C2D8 p1C0;       // +0x1C0..0x280
    u8 pad280[0x40];
    SPrim_7C2D8 p2C0;       // +0x2C0..0x380
    u8 pad380[0x300];
    SPrim_7C2D8 p680;       // +0x680..0x740
    SPrim_7C2D8 *p740;      // +0x740
    u8 pad744[0x0C];
    SPrim_7C2D8 p750;       // +0x750..0x810
    SPrim_7C2D8 p810;       // +0x810..0x8D0
    SPrim_7C2D8 p8D0;       // +0x8D0..0x990
    u8 pad990[0x300];
    SPrim_7C2D8 pC90;       // +0xC90..0xD50
    SPrim_7C2D8 *pD50;      // +0xD50
    SPrim_7C2D8 *pD54;      // +0xD54
    SPrim_7C2D8 *pD58;      // +0xD58
    SPrim_7C2D8 *pD5C;      // +0xD5C
    SPrim_7C2D8 *pD60;      // +0xD60
    SPrim_7C2D8 *pD64;      // +0xD64
    SPrim_7C2D8 *pD68;      // +0xD68
    SPrim_7C2D8 *pD6C;      // +0xD6C
    u8 padD70[0x7C8];
    s32 f1538;              // +0x1538
    u8 pad153C[0x74];
    vec4 f15B0;             // +0x15B0
    u8 pad15C0[0x10];
    vec4 f15D0;             // +0x15D0
    vec4 f15E0;             // +0x15E0
};

#define SET_M_7C2D8(obj) do { (obj).SetTex(tex.get()); (obj).hasTex = (tex.get() != 0); } while (0)
#define SET_P_7C2D8(ptr) do { if (ptr) { (ptr)->SetTex(tex.get()); (ptr)->hasTex = (tex.get() != 0); } } while (0)

extern "C" s32 func_0007C2D8(XmItem_7C2D8 *self, const TexPtr_7C2D8 &tex, s32 idx) {
    switch (idx) {
        case 0:  SET_M_7C2D8(self->p020); break;
        case 1:  SET_P_7C2D8(self->p0E0); break;
        case 2:  SET_M_7C2D8(self->p0F0); break;
        case 3:  SET_P_7C2D8(self->p1B0); break;
        case 7:  SET_M_7C2D8(self->p8D0); break;
        case 8:  SET_M_7C2D8(self->p1C0); break;
        case 9:  SET_M_7C2D8(self->p750); break;
        case 10: SET_M_7C2D8(self->pC90); break;
        case 11: SET_M_7C2D8(self->p810); break;
        case 12: SET_P_7C2D8(self->pD50); break;
        case 13: SET_P_7C2D8(self->pD54); break;
        case 14: SET_M_7C2D8(self->p2C0); break;
        case 15: SET_M_7C2D8(self->p680); break;
        case 16: SET_P_7C2D8(self->p740); break;
        case 17: SET_P_7C2D8(self->pD58); break;
        case 18: SET_P_7C2D8(self->pD5C); break;
        case 19: SET_P_7C2D8(self->pD60); break;
        case 20: SET_P_7C2D8(self->pD64); break;
        case 21: SET_P_7C2D8(self->pD68); break;
        case 22: SET_P_7C2D8(self->pD6C); break;
        default: return -1;
    }

    if ((bool)tex && idx != 8 && idx != 9 && idx != 10 && idx != 11 && idx != 13) {
            self->v18_SetStyleVec(idx, 0x12, mkv_7C2D8((float)tex->w, (float)tex->h, 0.0f, k_7C2D8_1_0.v));
    }

    s32 stE, st7, st3, st10;
    if ((bool)tex && idx == 0x0E) {
            if (self->p020.tex != 0) {
                ((void (*)(void *, s32, s32 *))func_0003DEDC)(&self->p2C0, 0x19, &stE);
                if (stE == 3) {
                    vec4 v;
                    v = mkv_7C2D8((float)self->p020.tex->w, (float)self->p020.tex->h, 0.0f, k_7C2D8_1_0.v) + self->f15D0;
                    self->v18_SetStyleVec(0x0E, 0x12, v);
                }
                return 0;
            }
    }

    if ((bool)tex && idx == 7) {
            if (self->p020.tex != 0) {
                ((void (*)(void *, s32, s32 *))func_0003DEDC)(&self->p8D0, 0x19, &st7);
                if (st7 == 3) {
                    vec4 v;
                    v = mkv_7C2D8((float)self->p020.tex->w, (float)self->p020.tex->h, 0.0f, k_7C2D8_1_0.v) + self->f15E0;
                    self->v18_SetStyleVec(7, 0x12, v);
                }
                return 0;
            }
    }

    if ((bool)tex && idx == 1) {
            if (self->f1538 != 4) {
                if (self->f1538 != 7) {
                self->v18_SetStyleVec(1, 0x12, mkv_7C2D8(k_7C2D8_30_0.v, k_7C2D8_24_0.v, 0.0f, k_7C2D8_1_0.v));
                return 0;
                }
            }
    }

    if ((bool)tex && idx == 3) {
            if (self->f1538 == 8) {
                if (self->p1B0 != 0) {
                    self->p1B0->v8_GetStyle(0x19, st3);
                    if (st3 == 3) {
                        self->v18_SetStyleVec(3, 0x10, mkv_7C2D8(0.0f, 0.0f, 0.0f, k_7C2D8_1_0.v));
                        self->v18_SetStyleVec(3, 0x12, mkv_7C2D8(k_7C2D8_56_0.v, k_7C2D8_56_0.v, 0.0f, k_7C2D8_1_0.v));
                    } else {
                        self->v18_SetStyleVec(3, 0x10, mkv_7C2D8(k_7C2D8_m20_0.v, 0.0f, 0.0f, k_7C2D8_1_0.v));
                        if (self->pD50 != 0) {
                            self->pD50->hasTex = false;
                        }
                    }
                }
                return 0;
            }
    }

    if ((bool)tex && idx == 0x10) {
            if (self->f1538 == 8) {
                if (self->p740 != 0) {
                    st10 = 0;
                    self->p740->v8_GetStyle(0x19, st10);
                    if (st10 == 3) {
                        self->v18_SetStyleVec(0x10, 0x10, mkv_7C2D8(0.0f, 0.0f, 0.0f, k_7C2D8_1_0.v) + self->f15B0);
                        self->v18_SetStyleVec(0x10, 0x12, mkv_7C2D8(k_7C2D8_66_0.v, k_7C2D8_66_0.v, 0.0f, k_7C2D8_1_0.v));
                    } else {
                        self->v18_SetStyleVec(0x10, 0x10, mkv_7C2D8(k_7C2D8_m20_0.v, 0.0f, 0.0f, k_7C2D8_1_0.v) + self->f15B0);
                        if (self->pD50 != 0) {
                            self->pD50->hasTex = false;
                        }
                    }
                }
                return 0;
            }
    }

    return 0;
}

#undef SET_M_7C2D8
#undef SET_P_7C2D8


extern "C" s32 func_0009339C(u8 *arg0, s32 out, u32 sel) {
    s32 *p;
    switch (sel) {
    case 0: func_0000AC60(out, *(s32 *) (arg0 + 0x84)); break;
    case 1:
        p = *(s32 **) (arg0 + 0xE0);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 2: func_0000AC60(out, *(s32 *) (arg0 + 0x154)); break;
    case 3:
        p = *(s32 **) (arg0 + 0x1B0);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 7: func_0000AC60(out, *(s32 *) (arg0 + 0x934)); break;
    case 8: func_0000AC60(out, *(s32 *) (arg0 + 0x224)); break;
    case 9: func_0000AC60(out, *(s32 *) (arg0 + 0x7B4)); break;
    case 10: func_0000AC60(out, *(s32 *) (arg0 + 0xCF4)); break;
    case 11: func_0000AC60(out, *(s32 *) (arg0 + 0x874)); break;
    case 12:
        p = *(s32 **) (arg0 + 0xD50);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 13:
        p = *(s32 **) (arg0 + 0xD54);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 14: func_0000AC60(out, *(s32 *) (arg0 + 0x324)); break;
    case 15: func_0000AC60(out, *(s32 *) (arg0 + 0x6E4)); break;
    case 16:
        p = *(s32 **) (arg0 + 0x740);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 17:
        p = *(s32 **) (arg0 + 0xD58);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 18:
        p = *(s32 **) (arg0 + 0xD5C);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 19:
        p = *(s32 **) (arg0 + 0xD60);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 20:
        p = *(s32 **) (arg0 + 0xD64);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 21:
        p = *(s32 **) (arg0 + 0xD68);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    case 22:
        p = *(s32 **) (arg0 + 0xD6C);
        if (p != 0) func_0000AC60(out, p[0x19]);
        break;
    default: return -1;
    }
    return 0;
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" {
extern const float D_000DA2EC;
void func_0007BE90(void *, s32);
}

struct Prim_93498 {
    void **vtbl;
    u8 pad04[8];
    bool f0C;
    u8 pad0D[0x33];
    vec4 v40;
    u8 pad50[0x14];
    s32 tex64;
    u8 pad68[0x58];
    inline void ClearTex() { ((s32 (*)(void *, s32))func_0000AC60)(&tex64, 0); }
    inline void SetStyleI(s32 a, s32 b) { ((void (*)(Prim_93498 *, s32, s32))vtbl[0x10 / 4])(this, a, b); }
    inline void SetStyleV(s32 a, const vec4 &v) { ((void (*)(Prim_93498 *, s32, const vec4 &))vtbl[0x18 / 4])(this, a, v); }
};

struct Appear_93498 {
    void **vtbl;
    paf::PhHandler *owner;
    u8 pad08[0x18];
    Prim_93498 prim20;
    Prim_93498 *fE0;
    u8 padE4[0xC];
    Prim_93498 primF0;
    Prim_93498 *f1B0;
    u8 pad1B4[0xC];
    Prim_93498 prim1C0;
    void *f280;
    void *f284;
    void *f288;
    u8 pad28C[0x34];
    Prim_93498 prim2C0;
    u8 pad380[0x300];
    Prim_93498 prim680;
    Prim_93498 *f740;
    u8 pad744[0xC];
    Prim_93498 prim750;
    Prim_93498 prim810;
    Prim_93498 prim8D0;
    u8 pad990[0x300];
    Prim_93498 primC90;
    Prim_93498 *fD50;
    void *fD54;
    Prim_93498 *fD58;
    Prim_93498 *fD5C;
    Prim_93498 *fD60;
    Prim_93498 *fD64;
    Prim_93498 *fD68;
    Prim_93498 *fD6C;
    u8 padD70[0x7C0];
    bool f1530;
    u8 pad1531[0xB];
    s32 f153C;
    u8 pad1540[8];
    s32 f1548;
    s32 f154C;
};

extern "C" s32 func_00093498(s32 self_) {
    Appear_93498 *self = (Appear_93498 *)self_;
    ((s32 (*)(void *, s32))func_0000AC60)(&self->prim20.tex64, 0);
    self->prim20.f0C = 0;
    if (self->fE0 != 0) {
        self->fE0->ClearTex();
        self->fE0->f0C = 0;
    }
    ((s32 (*)(void *, s32))func_0000AC60)(&self->prim2C0.tex64, 0);
    self->prim2C0.f0C = 0;
    ((paf::PhSPrim *)&self->prim20)->SetStyle(0x17, vec4(0.0f, 0.0f, D_000DA2EC, D_000DA2EC));
    ((void (*)(void *, s32, s32))func_000550F4)(&self->prim20, 0x18, 0);
    func_0003DE84((s32)&self->prim2C0, 0x18, 0);
    func_0003DE84((s32)&self->prim8D0, 0x18, 0);
    func_0003DE84((s32)&self->prim2C0, 0x19, self->f153C);
    func_0003DE84((s32)&self->prim8D0, 0x19, self->f153C);
    self->primF0.ClearTex();
    self->primF0.f0C = 0;
    self->prim680.ClearTex();
    self->prim680.f0C = 0;
    if (self->f1B0 != 0) {
        self->f1B0->ClearTex();
        self->f1B0->f0C = 0;
        self->f1B0->SetStyleI(0x19, self->f153C);
    }
    if (self->f740 != 0) {
        self->f740->ClearTex();
        self->f740->f0C = 0;
        self->f740->SetStyleI(0x19, self->f153C);
    }
    ((s32 (*)(void *, s32))func_0000AC60)(&self->prim8D0.tex64, 0);
    ((void (*)(void *, s32, float))func_00055204)(&self->prim8D0, 0x14, 0.0f);
    self->prim8D0.f0C = 0;
    self->owner->KillTimerCB(0x100000D);
    if (self->fD50 != 0) {
        self->fD50->SetStyleV(0x13, vec4(D_000DA2EC, 0.0f, D_000DA2EC, 0.0f));
        self->fD50->f0C = 1;
    }
    self->owner->KillTimerCB(0x1000018);
    self->owner->KillTimerCB(0x100001A);
    self->prim1C0.ClearTex();
    {
        vec4 *p = &self->prim1C0.v40;
        p->x = D_000DA2EC;
        p->y = D_000DA2EC;
        p->z = D_000DA2EC;
        p->w = 0.0f;
    }
    self->prim1C0.f0C = 0;
    self->prim750.ClearTex();
    self->prim750.v40 = self->prim1C0.v40;
    self->prim750.f0C = 0;
    if (self->f280 != 0) {
        func_0004BF08((s32)self->f280);
        *((u8 *)self->f280 + 0xC) = 0;
    }
    if (self->f284 != 0) {
        func_0004BF08((s32)self->f284);
        *((u8 *)self->f284 + 0xC) = 0;
    }
    if (self->f288 != 0) {
        func_0004BF08((s32)self->f288);
        *((u8 *)self->f288 + 0xC) = 0;
    }
    func_0007BE90(self, self->f1548 | self->f154C);
    if (self->fD58 != 0) self->fD58->ClearTex();
    if (self->fD5C != 0) self->fD5C->ClearTex();
    if (self->fD60 != 0) self->fD60->ClearTex();
    if (self->fD64 != 0) self->fD64->ClearTex();
    if (self->fD68 != 0) self->fD68->ClearTex();
    if (self->fD6C != 0) self->fD6C->ClearTex();
    if (self->f1530 != 0) {
        self->f1530 = 0;
        float z = 0.0f;
        ((void (*)(Appear_93498 *, s32, float, float, s32, const vec4 &))self->vtbl[0x84 / 4])(self, 0x100000B, z, z, 0, vec4(z, z, z, z));
    }
    if (self->fD54 != 0) {
        *(s32 *)((u8 *)self->fD54 + 0x30) = 0;
    }
    {
        void **vt = *(void ***)self->owner;
        ((void (*)(void *, s32, s32, const vec4 &, float, float))vt[0xC4 / 4])(self->owner, 0x1000005, 4, vec4(D_000DA2EC, D_000DA2EC, D_000DA2EC, D_000DA2EC), 0.0f, 0.0f);
    }
    ((void (*)(Appear_93498 *, s32, s32, const vec4 &, float, float))self->vtbl[0x84 / 4])(self, 0x1000017, 4, vec4(0.0f, 0.0f, 0.0f, D_000DA2EC), 0.0f, 0.0f);
    self->primC90.ClearTex();
    self->primC90.f0C = 0;
    self->prim810.ClearTex();
    self->prim810.f0C = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00093498);
#endif
#else
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA414);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA440);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA45C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007CCB8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007CDB4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0007D294(u8 *self, s32 unused, s32 id) {
    switch (id) {
    case 4:
        if (*(s32 *) (self + 0x280) != 0) {
            func_0004A5A4(*(s32 *) (self + 0x280));
            *(u8 *) (*(s32 *) (self + 0x280) + 0xC) = 1;
        }
        return 0;
    case 5:
        if (*(s32 *) (self + 0x284) != 0) {
            func_0004A5A4(*(s32 *) (self + 0x284));
            *(u8 *) (*(s32 *) (self + 0x284) + 0xC) = 1;
        }
        return 0;
    case 6:
        if (*(s32 *) (self + 0x288) != 0) {
            func_0004A5A4(*(s32 *) (self + 0x288));
            *(u8 *) (*(s32 *) (self + 0x288) + 0xC) = 1;
        }
        return 0;
    default:
        return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D294);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097060);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000971B8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097404);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009755C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097B10);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097B64);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097CBC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097E24);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00097F7C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000980D4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000939C4(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xE0) + 0xC))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x1B0) + 0xC))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) func_00049FE8(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) func_00049FE8(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) func_00049FE8(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD50) + 0xC))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD54) + 0xC))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x740) + 0xC))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD58) + 0xC))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD5C) + 0xC))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD60) + 0xC))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD64) + 0xC))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD68) + 0xC))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD6C) + 0xC))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 x93B1Cb(s32, s32, s32, ...) __asm__("func_0004A0A4");
extern "C" s32 x93B1Cc(u8 *, s32, s32, ...) __asm__("func_0003DE84");

extern "C" s32 func_00093B1C(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xE0) + 0x10))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x93B1Cb(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x93B1Cb(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x93B1Cb(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: x93B1Cc(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD50) + 0x10))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD54) + 0x10))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: x93B1Cc(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x740) + 0x10))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD58) + 0x10))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD5C) + 0x10))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD60) + 0x10))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD64) + 0x10))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD68) + 0x10))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD6C) + 0x10))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    if (sel == 0) {
        x93B1Cc(arg0 + 0x2C0, v, w);
        x93B1Cc(arg0 + 0x8D0, v, w);
    }
    if (sel == 3) {
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x740) + 0x10))(*(s32 *) (arg0 + 0x740), v, w);
    }
    return 0;
}

extern "C" s32 x93D20a(u8 *, s32, float) __asm__("func_00055204");
extern "C" s32 x93D20b(s32, s32, float) __asm__("func_0004A184");

extern "C" s32 func_00093D20(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0: x93D20a(arg0 + 0x20, v, f); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xE0) + 0x14))(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 2: x93D20a(arg0 + 0xF0, v, f); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x1B0) + 0x14))(*(s32 *) (arg0 + 0x1B0), v, f);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x93D20b(*(s32 *) (arg0 + 0x280), v, f);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x93D20b(*(s32 *) (arg0 + 0x284), v, f);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x93D20b(*(s32 *) (arg0 + 0x288), v, f);
        break;
    case 7: x93D20a(arg0 + 0x8D0, v, f); break;
    case 8: x93D20a(arg0 + 0x1C0, v, f); break;
    case 9: x93D20a(arg0 + 0x750, v, f); break;
    case 10: x93D20a(arg0 + 0xC90, v, f); break;
    case 11: x93D20a(arg0 + 0x810, v, f); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD50) + 0x14))(*(s32 *) (arg0 + 0xD50), v, f);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD54) + 0x14))(*(s32 *) (arg0 + 0xD54), v, f);
        break;
    case 14: x93D20a(arg0 + 0x2C0, v, f); break;
    case 15: x93D20a(arg0 + 0x680, v, f); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x740) + 0x14))(*(s32 *) (arg0 + 0x740), v, f);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD58) + 0x14))(*(s32 *) (arg0 + 0xD58), v, f);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD5C) + 0x14))(*(s32 *) (arg0 + 0xD5C), v, f);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD60) + 0x14))(*(s32 *) (arg0 + 0xD60), v, f);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD64) + 0x14))(*(s32 *) (arg0 + 0xD64), v, f);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD68) + 0x14))(*(s32 *) (arg0 + 0xD68), v, f);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD6C) + 0x14))(*(s32 *) (arg0 + 0xD6C), v, f);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" const float D_000DA2F0;
vec4 operator*(const vec4 &a, float f);
vec4 operator+(const vec4 &a, const vec4 &b);

extern "C" s32 func_00093E78(u8 *arg0, s32 sel, s32 v, const vec4 &vec) {
    if (v == 0x12) {
        switch (sel) {
        case 0: {
            *(vec4 *) (arg0 + 0xDC0) = vec * *(float *) (arg0 + 0x1554);
            *(vec4 *) (arg0 + 0xFA0) = vec * *(float *) (arg0 + 0x1558);
            s32 st;
            ((s32 (*)(void *, s32, s32 *)) func_0003DEDC)(arg0 + 0x2C0, 0x19, &st);
            if (st == 3) {
                vec4 tmp = vec + *(const vec4 *) (arg0 + 0x15D0);
                (*(s32 (**)(u8 *, s32, s32, const vec4 &)) (*(u8 **) arg0 + 0x48))(arg0, 0xE, 0x12, tmp);
            }
            ((s32 (*)(void *, s32, s32 *)) func_0003DEDC)(arg0 + 0x8D0, 0x19, &st);
            if (st == 3) {
                vec4 tmp = vec + *(const vec4 *) (arg0 + 0x15E0);
                (*(s32 (**)(u8 *, s32, s32, const vec4 &)) (*(u8 **) arg0 + 0x48))(arg0, 7, 0x12, tmp);
            }
            if (*(s32 *) (arg0 + 0x1534) == 0 && *(u8 *) (arg0 + 0x1530) == 0) {
                ((paf::PhSPrim *) (arg0 + 0x20))->SetStyle(0x12, *(const vec4 *) (arg0 + 0xFA0));
                return 0;
            }
            break;
        }
        case 1:
            *(vec4 *) (arg0 + 0xE40) = vec * *(float *) (arg0 + 0x1554);
            *(vec4 *) (arg0 + 0x1020) = vec * *(float *) (arg0 + 0x1558);
            if (*(s32 *) (arg0 + 0x1534) == 0 && *(u8 *) (arg0 + 0x1530) == 0) {
                s32 p = *(s32 *) (arg0 + 0xE0);
                if (p != 0) {
                    (*(s32 (**)(s32, s32, const vec4 &)) (*(u8 **) p + 0x18))(p, 0x12, *(const vec4 *) (arg0 + 0x1020));
                    return 0;
                }
            }
            break;
        case 7:
            *(vec4 *) (arg0 + 0xE20) = vec * *(float *) (arg0 + 0x1554);
            *(vec4 *) (arg0 + 0x1000) = vec * *(float *) (arg0 + 0x1558);
            if (*(s32 *) (arg0 + 0x1534) == 0 && *(u8 *) (arg0 + 0x1530) == 0) {
                ((paf::PhSPrim *) (arg0 + 0x8D0))->SetStyle(0x12, *(const vec4 *) (arg0 + 0x1000));
                return 0;
            }
            break;
        case 14:
            *(vec4 *) (arg0 + 0xE60) = vec * *(float *) (arg0 + 0x1554);
            *(vec4 *) (arg0 + 0x1040) = vec * *(float *) (arg0 + 0x1558);
            if (*(s32 *) (arg0 + 0x1534) == 0 && *(u8 *) (arg0 + 0x1530) == 0) {
                ((paf::PhSPrim *) (arg0 + 0x2C0))->SetStyle(0x12, *(const vec4 *) (arg0 + 0x1040));
                return 0;
            }
            break;
        }
    } else if (v == 0x13 && sel == 12) {
        if (*(s32 *) (arg0 + 0xD50) != 0) {
            *(vec4 *) (arg0 + 0xF80) = vec;
            *(vec4 *) (arg0 + 0x11A0) = vec;
            *(float *) (arg0 + 0xF8C) = *(const float *) &D_000DA2F0;
            *(float *) (arg0 + 0x11AC) = 0.0f;
        }
    } else if (v == 0x10 && sel == 8) {
        *(vec4 *) (arg0 + 0x15C0) = vec;
    }

    switch (sel) {
    case 0: ((paf::PhSPrim *) (arg0 + 0x20))->SetStyle(v, vec); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xE0) + 0x18))(*(s32 *) (arg0 + 0xE0), v, vec);
        break;
    case 2: ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(v, vec); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0x1B0) + 0x18))(*(s32 *) (arg0 + 0x1B0), v, vec);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) ((s32 (*)(s32, s32, const vec4 &)) func_0004A290)(*(s32 *) (arg0 + 0x280), v, vec);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) ((s32 (*)(s32, s32, const vec4 &)) func_0004A290)(*(s32 *) (arg0 + 0x284), v, vec);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) ((s32 (*)(s32, s32, const vec4 &)) func_0004A290)(*(s32 *) (arg0 + 0x288), v, vec);
        break;
    case 7: ((paf::PhSPrim *) (arg0 + 0x8D0))->SetStyle(v, vec); break;
    case 8: ((paf::PhSPrim *) (arg0 + 0x1C0))->SetStyle(v, vec); break;
    case 9: ((paf::PhSPrim *) (arg0 + 0x750))->SetStyle(v, vec); break;
    case 10: ((paf::PhSPrim *) (arg0 + 0xC90))->SetStyle(v, vec); break;
    case 11: ((paf::PhSPrim *) (arg0 + 0x810))->SetStyle(v, vec); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xD50) + 0x18))(*(s32 *) (arg0 + 0xD50), v, vec);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xD54) + 0x18))(*(s32 *) (arg0 + 0xD54), v, vec);
        break;
    case 14: ((paf::PhSPrim *) (arg0 + 0x2C0))->SetStyle(v, vec); break;
    case 15: ((paf::PhSPrim *) (arg0 + 0x680))->SetStyle(v, vec); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0x740) + 0x18))(*(s32 *) (arg0 + 0x740), v, vec);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xD58) + 0x18))(*(s32 *) (arg0 + 0xD58), v, vec);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xD5C) + 0x18))(*(s32 *) (arg0 + 0xD5C), v, vec);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xD60) + 0x18))(*(s32 *) (arg0 + 0xD60), v, vec);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xD64) + 0x18))(*(s32 *) (arg0 + 0xD64), v, vec);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xD68) + 0x18))(*(s32 *) (arg0 + 0xD68), v, vec);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, const vec4 &)) (**(u8 ***) (arg0 + 0xD6C) + 0x18))(*(s32 *) (arg0 + 0xD6C), v, vec);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, const vec4 &)) (*(u8 **) arg0 + 0x28))(arg0, sel, v, vec);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00093E78);
#endif

extern "C" s32 func_0009439C(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xE0) + 0xC))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x1B0) + 0xC))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) func_00049FE8(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) func_00049FE8(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) func_00049FE8(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD50) + 0xC))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD54) + 0xC))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x740) + 0xC))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD58) + 0xC))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD5C) + 0xC))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD60) + 0xC))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD64) + 0xC))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD68) + 0xC))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD6C) + 0xC))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 x944F4b(s32, s32, s32, ...) __asm__("func_0004A0A4");
extern "C" s32 x944F4c(u8 *, s32, s32, ...) __asm__("func_0003DE84");

extern "C" s32 func_000944F4(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xE0) + 0x10))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x944F4b(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x944F4b(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x944F4b(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: x944F4c(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD50) + 0x10))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD54) + 0x10))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: x944F4c(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x680, v, w); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x740) + 0x10))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD58) + 0x10))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD5C) + 0x10))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD60) + 0x10))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD64) + 0x10))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD68) + 0x10))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD6C) + 0x10))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 x9465Ca(u8 *, s32, float) __asm__("func_00055204");
extern "C" s32 x9465Cb(s32, s32, float) __asm__("func_0004A184");

extern "C" s32 func_0009465C(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0: x9465Ca(arg0 + 0x20, v, f); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xE0) + 0x14))(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 2: x9465Ca(arg0 + 0xF0, v, f); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x1B0) + 0x14))(*(s32 *) (arg0 + 0x1B0), v, f);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x9465Cb(*(s32 *) (arg0 + 0x280), v, f);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x9465Cb(*(s32 *) (arg0 + 0x284), v, f);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x9465Cb(*(s32 *) (arg0 + 0x288), v, f);
        break;
    case 7: x9465Ca(arg0 + 0x8D0, v, f); break;
    case 8: x9465Ca(arg0 + 0x1C0, v, f); break;
    case 9: x9465Ca(arg0 + 0x750, v, f); break;
    case 10: x9465Ca(arg0 + 0xC90, v, f); break;
    case 11: x9465Ca(arg0 + 0x810, v, f); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD50) + 0x14))(*(s32 *) (arg0 + 0xD50), v, f);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD54) + 0x14))(*(s32 *) (arg0 + 0xD54), v, f);
        break;
    case 14: x9465Ca(arg0 + 0x2C0, v, f); break;
    case 15: x9465Ca(arg0 + 0x680, v, f); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x740) + 0x14))(*(s32 *) (arg0 + 0x740), v, f);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD58) + 0x14))(*(s32 *) (arg0 + 0xD58), v, f);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD5C) + 0x14))(*(s32 *) (arg0 + 0xD5C), v, f);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD60) + 0x14))(*(s32 *) (arg0 + 0xD60), v, f);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD64) + 0x14))(*(s32 *) (arg0 + 0xD64), v, f);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD68) + 0x14))(*(s32 *) (arg0 + 0xD68), v, f);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD6C) + 0x14))(*(s32 *) (arg0 + 0xD6C), v, f);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
    }
    return 0;
}

extern "C" s32 x947B4b(s32, s32, s32 *) __asm__("func_0004A290");

extern "C" s32 func_000947B4(u8 *arg0, s32 sel, s32 v, s32 *w) {
    switch (sel) {
    case 0: ((paf::PhSPrim *)(arg0 + 0x20))->SetStyle(v, *(vec4 const *)(w)); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xE0) + 0x18))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((paf::PhSPrim *)(arg0 + 0xF0))->SetStyle(v, *(vec4 const *)(w)); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0x1B0) + 0x18))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) x947B4b(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) x947B4b(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) x947B4b(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: ((paf::PhSPrim *)(arg0 + 0x8D0))->SetStyle(v, *(vec4 const *)(w)); break;
    case 8: ((paf::PhSPrim *)(arg0 + 0x1C0))->SetStyle(v, *(vec4 const *)(w)); break;
    case 9: ((paf::PhSPrim *)(arg0 + 0x750))->SetStyle(v, *(vec4 const *)(w)); break;
    case 10: ((paf::PhSPrim *)(arg0 + 0xC90))->SetStyle(v, *(vec4 const *)(w)); break;
    case 11: ((paf::PhSPrim *)(arg0 + 0x810))->SetStyle(v, *(vec4 const *)(w)); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD50) + 0x18))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD54) + 0x18))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: ((paf::PhSPrim *)(arg0 + 0x2C0))->SetStyle(v, *(vec4 const *)(w)); break;
    case 15: ((paf::PhSPrim *)(arg0 + 0x680))->SetStyle(v, *(vec4 const *)(w)); break;
    case 16:
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0x740) + 0x18))(*(s32 *) (arg0 + 0x740), v, w);
        break;
    case 17:
        if (*(s32 *) (arg0 + 0xD58) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD58) + 0x18))(*(s32 *) (arg0 + 0xD58), v, w);
        break;
    case 18:
        if (*(s32 *) (arg0 + 0xD5C) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD5C) + 0x18))(*(s32 *) (arg0 + 0xD5C), v, w);
        break;
    case 19:
        if (*(s32 *) (arg0 + 0xD60) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD60) + 0x18))(*(s32 *) (arg0 + 0xD60), v, w);
        break;
    case 20:
        if (*(s32 *) (arg0 + 0xD64) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD64) + 0x18))(*(s32 *) (arg0 + 0xD64), v, w);
        break;
    case 21:
        if (*(s32 *) (arg0 + 0xD68) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD68) + 0x18))(*(s32 *) (arg0 + 0xD68), v, w);
        break;
    case 22:
        if (*(s32 *) (arg0 + 0xD6C) != 0) (*(s32 (**)(s32, s32, s32 *)) (**(u8 ***) (arg0 + 0xD6C) + 0x18))(*(s32 *) (arg0 + 0xD6C), v, w);
        break;
    default: return (*(s32 (**)(u8 *, s32, s32, s32 *)) (*(u8 **) arg0 + 0x28))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 func_0009490C(u8 *arg0, s32 sel, s32 *v) {
    switch (sel) {
    case 0x32:
        *(s32 *) (arg0 + 0x1560) = v[0];
        *(s32 *) (arg0 + 0x1564) = v[1];
        *(s32 *) (arg0 + 0x1568) = v[2];
        *(s32 *) (arg0 + 0x156C) = v[3];
        break;
    case 0x33:
        *(s32 *) (arg0 + 0x1570) = v[0];
        *(s32 *) (arg0 + 0x1574) = v[1];
        *(s32 *) (arg0 + 0x1578) = v[2];
        *(s32 *) (arg0 + 0x157C) = v[3];
        break;
    case 0x34:
        *(s32 *) (arg0 + 0x1580) = v[0];
        *(s32 *) (arg0 + 0x1584) = v[1];
        *(s32 *) (arg0 + 0x1588) = v[2];
        *(s32 *) (arg0 + 0x158C) = v[3];
        break;
    case 0x35:
        *(s32 *) (arg0 + 0x1590) = v[0];
        *(s32 *) (arg0 + 0x1594) = v[1];
        *(s32 *) (arg0 + 0x1598) = v[2];
        *(s32 *) (arg0 + 0x159C) = v[3];
        break;
    case 0x36:
        *(s32 *) (arg0 + 0x15A0) = v[0];
        *(s32 *) (arg0 + 0x15A4) = v[1];
        *(s32 *) (arg0 + 0x15A8) = v[2];
        *(s32 *) (arg0 + 0x15AC) = v[3];
        break;
    case 0x37: break;
    case 0x38:
        *(s32 *) (arg0 + 0x15F0) = v[0];
        *(s32 *) (arg0 + 0x15F4) = v[1];
        *(s32 *) (arg0 + 0x15F8) = v[2];
        *(s32 *) (arg0 + 0x15FC) = v[3];
        break;
    default: return (*(s32 (**)(u8 *, s32, s32 *)) (*(u8 **) arg0 + 0x18))(arg0, sel, v);
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D350);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D4A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D6F4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007D84C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007DF20);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007DF74);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E0CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E234);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E38C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E4E4);
#endif

#if FW_VERSION == 100
extern "C" {
void func_0007BE90(void *, s32);
extern const float D_000DA2F4;
extern const float D_000DA2F8;
extern const float D_000DA2FC;
extern const float D_000DA300;
extern const float D_000DA304;
extern const float D_000DA308;
extern const float D_000DA30C;
}

struct PrimV_7E638 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 SetStyleI(s32, s32);
    virtual void v5();
    virtual s32 SetStyleV(s32, const vec4 &);
    u8 p4[8];
    bool f0C;
    u8 pD[0x13];
    vec4 f20;
    u8 p30[0x34];
    u32 f64;
};

struct XmItemV_7E638 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 SetStyleI(s32, s32);
    u8 p4[0x3C];
    vec4 f40;
    u8 p50[0x23C];
    u8 sr28C[0x14];
    u8 p2A0[0xAB0];
    PrimV_7E638 *pD50;
    PrimV_7E638 *pD54;
    PrimV_7E638 *pD58;
    PrimV_7E638 *pD5C;
    PrimV_7E638 *pD60;
    PrimV_7E638 *pD64;
    PrimV_7E638 *pD68;
    PrimV_7E638 *pD6C;
    u8 pD70[0x7E0];
    s32 f1550;
};

static inline vec4 mkv_7E638(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

extern "C" s32 func_0007E638(XmItemV_7E638 *self, s32 style, s32 val) {
    switch (style) {
    case 0x2F:
        switch (val) {
        case 0:
            ((void (*)(void *, s32))func_0007A5D0)(self, val);
            return 0;
        case 1:
            ((void (*)(void *, s32))func_0007A714)(self, val);
            return 0;
        case 2:
            ((void (*)(void *, s32))func_0007A86C)(self, val);
            return 0;
        case 3:
            ((void (*)(void *, s32))func_0007AACC)(self, val);
            return 0;
        case 4:
            ((void (*)(void *, s32))func_0007B040)(self, val);
            return 0;
        case 5:
            ((void (*)(void *, s32))func_0007B4FC)(self, val);
            return 0;
        case 6:
            ((void (*)(void *, s32))func_0007B818)(self, val);
            return 0;
        case 7:
            ((void (*)(void *, s32))func_0007BB34)(self, val);
            return 0;
        case 8:
            ((void (*)(void *, s32))func_0007AD9C)(self, val);
            return 0;
        case 9:
            ((void (*)(void *, s32))func_0007BD44)(self, val);
            return 0;
        case 10:
            ((void (*)(void *, s32))func_0007B728)(self, val);
            return 0;
        default:
            return -1;
        }
    case 0x30:
        func_0007BE90(self, val);
        return 0;
    case 0x31:
        self->f1550 = val;
        switch (val) {
        case 1:
            if (self->pD58) {
                self->pD58->SetStyleI(0xE, 0);
                self->pD58->SetStyleV(0x10, mkv_7E638(0.0f, 0.0f, 0.0f, D_000DA2F4));
            }
            if (self->pD64) {
                self->pD64->SetStyleI(0xE, 0);
                self->pD64->SetStyleV(0x10, self->pD58->f20 + mkv_7E638(D_000DA2F8, D_000DA2FC, 0.0f, D_000DA2F4));
            }
            if (self->pD5C) {
                func_0000AC60((s32)&self->pD5C->f64, 0);
                self->pD5C->f0C = 0;
            }
            if (self->pD60) {
                func_0000AC60((s32)&self->pD60->f64, 0);
                self->pD60->f0C = 0;
            }
            if (self->pD68) {
                func_0000AC60((s32)&self->pD68->f64, 0);
                self->pD68->f0C = 0;
            }
            if (self->pD6C) {
                func_0000AC60((s32)&self->pD6C->f64, 0);
                self->pD6C->f0C = 0;
            }
            break;
        case 2:
            if (self->pD58) {
                self->pD58->SetStyleI(0xE, 0);
                self->pD58->SetStyleV(0x10, self->f40 + mkv_7E638(D_000DA300, 0.0f, 0.0f, D_000DA2F4));
            }
            if (self->pD64) {
                self->pD64->SetStyleI(0xE, 0);
                self->pD64->SetStyleV(0x10, self->pD58->f20 + mkv_7E638(D_000DA2F8, D_000DA2FC, 0.0f, D_000DA2F4));
            }
            if (self->pD5C) {
                self->pD5C->SetStyleI(0xE, 0);
                self->pD5C->SetStyleV(0x10, self->f40 + mkv_7E638(D_000DA304, 0.0f, 0.0f, D_000DA2F4));
            }
            if (self->pD68) {
                self->pD68->SetStyleI(0xE, 0);
                self->pD68->SetStyleV(0x10, self->pD5C->f20 + mkv_7E638(D_000DA2F8, D_000DA2FC, 0.0f, D_000DA2F4));
            }
            if (self->pD60) {
                func_0000AC60((s32)&self->pD60->f64, 0);
                self->pD60->f0C = 0;
            }
            if (self->pD6C) {
                func_0000AC60((s32)&self->pD6C->f64, 0);
                self->pD6C->f0C = 0;
            }
            break;
        case 3:
            if (self->pD58) {
                self->pD58->SetStyleI(0xE, 0);
                self->pD58->SetStyleV(0x10, self->f40 + mkv_7E638(D_000DA308, 0.0f, 0.0f, D_000DA2F4));
            }
            if (self->pD64) {
                self->pD64->SetStyleI(0xE, 0);
                self->pD64->SetStyleV(0x10, self->pD58->f20 + mkv_7E638(D_000DA2F8, D_000DA2FC, 0.0f, D_000DA2F4));
            }
            if (self->pD5C) {
                self->pD5C->SetStyleI(0xE, 0);
                self->pD5C->SetStyleV(0x10, self->f40 + mkv_7E638(0.0f, 0.0f, 0.0f, D_000DA2F4));
            }
            if (self->pD68) {
                self->pD68->SetStyleI(0xE, 0);
                self->pD68->SetStyleV(0x10, self->pD5C->f20 + mkv_7E638(D_000DA2F8, D_000DA2FC, 0.0f, D_000DA2F4));
            }
            if (self->pD60) {
                self->pD60->SetStyleI(0xE, 0);
                self->pD60->SetStyleV(0x10, self->f40 + mkv_7E638(D_000DA30C, 0.0f, 0.0f, D_000DA2F4));
            }
            if (self->pD6C) {
                self->pD6C->SetStyleI(0xE, 0);
                self->pD6C->SetStyleV(0x10, self->pD60->f20 + mkv_7E638(D_000DA2F8, D_000DA2FC, 0.0f, D_000DA2F4));
            }
            break;
        default:
            self->f1550 = 0;
            break;
        }
        break;
    case 0x39:
        ((void (*)(void *, s32, s32))_ZN3paf9PhSRender8SetStyleEii)(self->sr28C, 6, val);
        return 0;
    }
    return self->SetStyleI(style, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007E638);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00098A18);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007EE24);
#endif

#if FW_VERSION == 100
struct Obj_7EEE4 {
    void **vt;
    paf::PhWidget *widget;
    u8 pad8[0xD68];
    u8 unkD70[0x7C0];
    u8 flag1530;
    u8 pad1531[3];
    s32 flag1534;
};

extern "C" const float D_00107444;
extern "C" const float D_000DA310;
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
void func_000815B0(Self_815B0 *, s32, s32, State_815B0 *);
void func_00081810(O_81810 *, float *, s32, B_81810 *);
void func_00081944(Obj_81944 *, Ev_81944 *, s32, Data_81944 *);
void func_00081FCC(Obj_81944 *, Ev_81944 *, s32, Data_81FCC *);
void func_00082654(void *, void *, s32, vec4 *);
void func_000826B8(W_AnimApp *, A1_AnimT *, s32, A3_826B8 *);
void func_0008275C(W_AnimApp *, A1_AnimT *, s32, A3_8275C *);
void func_00082A28(Widget_082A28 *, s32, s32, Data_082A28 *);
void func_00082C18(Obj_82C18 *, Ev_82C18 *, s32, Data_82C18 *);
void func_00082DD8(Oo_2DD8 *, float *, int, B_2DD8 *);
void func_00082E78(Obj_82C18 *, Ev_82C18 *, s32, Data_82E78 *);
void func_0008304C(Obj_82C18 *, Ev_82C18 *, s32, Data_82E78 *);
void func_00083560(void *, void *, s32, void *);
void func_00083754(void *, void *, s32, void *);
void func_00083948(Oo_3948 *, float *, int, B_3948 *);
void func_000839E8(Oo_39E8 *, float *, int, B_39E8 *);
void func_00083A88(Oo_3A88 *, float *, int, B_3A88 *);
void func_00083B28(Oo_3B28 *, float *, int, B_3B28 *);
void func_00099C88(Obj_99C88 *, Ev_99C88 *);
void func_00099E84(Obj_99C88 *, Ev_99C88 *);
}

#define DO_ANIM_7EEE4(CASE_ID, TID, KTID, CB) \
    case CASE_ID: \
        if (delay == 0.0f && duration == 0.0f) { \
            self->widget->KillTimerCB(KTID); \
            paf::PhTimer t; \
            func_000515D4(&t, 0, 0.0f, 0.0f); \
            func_00051894(&t, D_000DA310); \
            ((void (*)(void *, paf::PhTimer *, s32, void *))CB)(self->widget, &t, 0, self->unkD70); \
        } else { \
            scePaf_DDA68BE8(self->widget, TID, delay, duration, curve, (void *)CB, self->unkD70); \
        } \
        return 0;

extern "C" s32 func_0007EEE4(Obj_7EEE4 *self, s32 id, float delay, float duration, s32 curve, const vec4 &val) {
    if (((s32 (*)(Obj_7EEE4 *, s32, void *))self->vt[0x90 / 4])(self, id, self->unkD70) == -1) {
        return -1;
    }
    switch (id) {
    case 0x100000A:
        self->flag1534 = 1;
        scePaf_DDA68BE8(self->widget, 0x1000009, delay, duration, curve, (void *)func_00081944, self->unkD70);
        return 0;
    case 0x100000B:
        self->flag1534 = 0;
        scePaf_DDA68BE8(self->widget, 0x1000009, delay, duration, curve, (void *)func_00081FCC, self->unkD70);
        return 0;
    DO_ANIM_7EEE4(0x100000C, 0x100000C, 0x100000C, func_00083510)
    case 0x100000E:
        scePaf_DDA68BE8(self->widget, 0x100000D, D_00107444, duration, 0x400, (void *)func_00082654, self->unkD70);
        return 0;
    case 0x100000F:
        if (delay == 0.0f && duration == 0.0f) {
            self->widget->KillTimerCB(0x100000D);
            paf::PhTimer t;
            func_000515D4(&t, 0, 0.0f, 0.0f);
            func_00051894(&t, D_000DA310);
            ((void (*)(void *, paf::PhTimer *, s32, void *))func_000826B8)(self->widget, &t, 0, self->unkD70);
        } else {
            scePaf_DDA68BE8(self->widget, 0x100000D, delay, duration, 0, (void *)func_000826B8, self->unkD70);
        }
        return 0;
    DO_ANIM_7EEE4(0x1000010, 0x1000010, 0x1000010, func_00082DD8)
    DO_ANIM_7EEE4(0x1000011, 0x1000011, 0x1000011, func_00082C18)
    DO_ANIM_7EEE4(0x1000012, 0x1000012, 0x1000012, func_00082D88)
    DO_ANIM_7EEE4(0x1000014, 0x1000013, 0x1000013, func_00083560)
    DO_ANIM_7EEE4(0x1000015, 0x1000013, 0x1000013, func_00083754)
    case 0x1000016:
        self->flag1530 = 1;
        if (delay == 0.0f && duration == 0.0f) {
            self->widget->KillTimerCB(0x1000016);
            paf::PhTimer t;
            func_000515D4(&t, 0, 0.0f, 0.0f);
            func_00051894(&t, D_000DA310);
            ((void (*)(void *, paf::PhTimer *, s32, void *))func_00082E78)(self->widget, &t, 0, self->unkD70);
        } else {
            scePaf_DDA68BE8(self->widget, 0x1000016, delay, duration, curve, (void *)func_00082E78, self->unkD70);
        }
        return 0;
    DO_ANIM_7EEE4(0x1000017, 0x1000017, 0x1000017, func_0008304C)
    DO_ANIM_7EEE4(0x1000018, 0x1000018, 0x1000018, func_0008275C)
    case 0x100001A:
        if (delay == 0.0f && duration == 0.0f) {
            self->widget->KillTimerCB(0x1000019);
            paf::PhTimer t;
            func_000515D4(&t, 0, 0.0f, 0.0f);
            func_00051894(&t, D_000DA310);
            ((void (*)(void *, paf::PhTimer *, s32, void *))func_00082A28)(self->widget, &t, 0, self->unkD70);
        } else {
            scePaf_DDA68BE8(self->widget, 0x1000019, delay, duration, curve | 0x100, (void *)func_00082A28, self->unkD70);
        }
        return 0;
    case 0x100001B:
        if (delay == 0.0f && duration == 0.0f) {
            self->widget->KillTimerCB(0x1000019);
            paf::PhTimer t;
            func_000515D4(&t, 0, 0.0f, 0.0f);
            func_00051894(&t, D_000DA310);
            ((void (*)(void *, paf::PhTimer *, s32, void *))func_00082BE8)(self->widget, &t, 0, self->unkD70);
        } else {
            self->widget->SetTimeout(0x1000019, delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00082BE8, self->unkD70);
        }
        return 0;
    DO_ANIM_7EEE4(0x100001D, 0x100001C, 0x100001C, func_00081810)
    case 0x100001E:
        if (delay == 0.0f) {
            self->widget->KillTimerCB(0x100001C);
            ((void (*)(void *, s32, float))func_00081414)(self, 4, val.x);
            ((void (*)(void *, s32, float))func_00081414)(self, 5, val.y);
        } else {
            self->widget->SetInterval(0x100001C, delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_000815B0, self->unkD70);
        }
        return 0;
    DO_ANIM_7EEE4(0x100001F, 0x100001F, 0x100001F, func_00083948)
    DO_ANIM_7EEE4(0x1000020, 0x1000020, 0x1000020, func_000839E8)
    DO_ANIM_7EEE4(0x1000021, 0x1000021, 0x1000021, func_00083A88)
    DO_ANIM_7EEE4(0x1000022, 0x1000022, 0x1000022, func_00083B28)
    DO_ANIM_7EEE4(0x1000024, 0x1000023, 0x1000024, func_00099C88)
    DO_ANIM_7EEE4(0x1000025, 0x1000023, 0x1000025, func_00099E84)
    default:
        return -1;
    }
}
#undef DO_ANIM_7EEE4
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007EEE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000999B8);
#endif

#if FW_VERSION == 100
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00095F70);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009600C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0007FDC4);
#endif

void func_000813F0(struct Unk_func_000813F0_0 *arg0, struct Unk_func_000813F0_1 *arg1) {
    arg0->unk14F0 = (s32) arg1->unk0;
    arg0->unk14F4 = (s32) arg1->unk4;
    arg0->unk14F8 = (s32) arg1->unk8;
    arg0->unk14FC = (s32) arg1->unkC;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081414);
#else
void func_00081414(void *arg0, s32 arg1) {
    s32 var_a0;

    switch (arg1) {                                 /* irregular */
    case 4:
        var_a0 = M2C_FIELD(arg0, s32 *, 0x280);
block_7:
        if (var_a0 != 0) {
            _ZN3paf7PhSText15SetColumnOffsetEf(var_a0);
        }
        break;
    case 6:
        var_a0 = M2C_FIELD(arg0, s32 *, 0x288);
        goto block_7;
    case 5:
        var_a0 = M2C_FIELD(arg0, s32 *, 0x284);
        goto block_7;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009B04C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081478);
#endif

#if FW_VERSION == 100
struct Sub_814CC {
    u8 pad[0xC];
    u8 unk0C;
};

struct Obj_814CC {
    u8 pad[0x280];
    Sub_814CC *unk280;
    Sub_814CC *unk284;
    Sub_814CC *unk288;
};

extern "C" void func_000814CC(void *self_v, int which) {
    Obj_814CC *self = (Obj_814CC *) self_v;
    switch (which) {
    case 4:
        if (self->unk280 != 0) {
            func_0004BF08((s32) self->unk280);
            self->unk280->unk0C = 0;
        }
        break;
    case 5:
        if (self->unk284 != 0) {
            func_0004BF08((s32) self->unk284);
            self->unk284->unk0C = 0;
        }
        break;
    case 0x18:
        if (self->unk280 != 0) {
            func_0004BF08((s32) self->unk280);
            self->unk280->unk0C = 0;
        }
        if (self->unk284 != 0) {
            func_0004BF08((s32) self->unk284);
            self->unk284->unk0C = 0;
        }
    case 6:
        if (self->unk288 != 0) {
            func_0004BF08((s32) self->unk288);
            self->unk288->unk0C = 0;
        }
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000814CC);
#endif

#if FW_VERSION == 100
struct W_815B0 {
    u8 pad[0x280];
    s32 f280;
    s32 f284;
};

struct Self_815B0 : public paf::PhHandler {
    u8 pad[0x1E8 - sizeof(paf::PhHandler)];
    W_815B0 *w1E8;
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

extern const float D_000DA344;

extern "C" void func_000815B0(Self_815B0 *self, s32, s32, State_815B0 *st) {
    W_815B0 *w = self->w1E8;
    s32 n1 = w->f280;
    s32 n2 = w->f284;
    if (st->f7B8 != 0.0f) {
        ((void (*)(W_815B0 *, s32, float))func_00081414)(w, 4, st->f7B0);
        st->f7B0 += D_000DA344;
    }
    if (st->f7BC != 0.0f) {
        ((void (*)(W_815B0 *, s32, float))func_00081414)(self->w1E8, 5, st->f7B4);
        st->f7B4 += D_000DA344;
    }
    if (n1 != 0 && n2 != 0) {
        if (st->f7B0 == 0.0f && st->f7B8 > 0.0f) {
            st->f7B8 -= D_000DA344;
        }
        if (st->f7B4 == 0.0f && st->f7BC > 0.0f) {
            st->f7BC -= D_000DA344;
        }
        if (st->f7A0 + D_000DA344 < st->f7B0 && st->f7A4 + D_000DA344 < st->f7B4) {
            float m = (st->f7A8 > st->f7AC) ? st->f7A8 : st->f7AC;
            st->f7B0 = -m;
            st->f7B4 = -m;
        } else if (st->f7A0 + D_000DA344 < st->f7B0 && st->f7B4 == 0.0f && st->f7BC == 0.0f) {
            st->f7B0 = -st->f7A8;
        } else if (st->f7A4 + D_000DA344 < st->f7B4 && st->f7B0 == 0.0f && st->f7B8 == 0.0f) {
            st->f7B4 = -st->f7AC;
        }
    }
    if (st->f7A8 == 0.0f && st->f7AC == 0.0f) {
        self->KillTimerCB(0x0100001C);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000815B0);
#endif

#if FW_VERSION == 100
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

extern "C" const float D_000DA348;

extern "C" void func_00081810(O_81810 *o, float *a, s32, B_81810 *b) {
    typedef void (*Fn81414)(void *, s32, float);
    float t = a[4];
    float v0 = b->f7B0, v1 = b->f7B4;
    float v = v0 * (D_000DA348 - t) + v1 * t;
    if (v0 < v1) {
        if (b->f7A0 < v) {
            v -= b->f7A0 + b->f7A4;
        }
    } else {
        if (v < -(b->f7A0 + b->f7A4)) {
            v += b->f7A0 + b->f7A4;
        }
    }
    ((Fn81414)func_00081414)(o->w, 4, v);

    v0 = b->f7B8;
    v1 = b->f7BC;
    v = v0 * (D_000DA348 - t) + v1 * t;
    if (v0 < v1) {
        if (b->f7A8 < v) {
            v -= b->f7A8 + b->f7AC;
        }
    } else {
        if (v < -(b->f7A8 + b->f7AC)) {
            v += b->f7A8 + b->f7AC;
        }
    }
    ((Fn81414)func_00081414)(o->w, 5, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081810);
#endif

#if FW_VERSION == 100
extern "C" {
extern const float D_000DA34C;
extern const float D_000DA350;
extern const float D_000DA354;
extern const float D_000DA358;
void func_000A4B28(vec4 *, const vec4 *, const vec4 *);
}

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
    u8 pad04[0x152C];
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

static inline vec4 make_vec4_81944(float x, float y, float z, float w) {
    vec4 v;
    v.x = x; v.y = y; v.z = z; v.w = w;
    return v;
}

static inline vec4 mul_vec4_81944(const vec4 &a, const vec4 &b) {
    return ((vec4 (*)(const vec4 &, const vec4 &))func_000A4B28)(a, b);
}

extern "C" void func_00081944(Obj_81944 *obj, Ev_81944 *ev, s32 arg2, Data_81944 *d) {
    float t = ev->f10;
    vec4 *a, *b;
    if (obj->GetAppear()->f1530 == 0) {
        float s = D_000DA34C - t;
        a = &d->v40; b = &d->v50;
        obj->GetAppear()->SetStyle(0, 0x12, (*a) * s + (*b) * t);
        a = &d->vC0; b = &d->vD0;
        obj->GetAppear()->SetStyle(1, 0x12, (*a) * s + (*b) * t);
        a = &d->vE0; b = &d->vF0;
        obj->GetAppear()->SetStyle(0xE, 0x12, (*a) * s + (*b) * t);
        a = &d->vA0; b = &d->vB0;
        obj->GetAppear()->SetStyle(0x7, 0x12, (*a) * s + (*b) * t);
    }
    float s = D_000DA34C - t;
    a = &d->v60; b = &d->v70;
    obj->GetAppear()->SetStyle(0, 0x13, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0xE, 0x13, mul_vec4_81944((*a) * s + (*b) * t, make_vec4_81944(D_000DA350, D_000DA350, D_000DA350, D_000DA34C)));
    a = &d->v80; b = &d->v90;
    obj->GetAppear()->SetStyle(2, 0x13, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0xF, 0x13, mul_vec4_81944((*a) * s + (*b) * t, make_vec4_81944(D_000DA350, D_000DA350, D_000DA350, D_000DA34C)));
    a = &d->v100; b = &d->v110;
    obj->GetAppear()->SetStyle(4, 0x25, (*a) * s + (*b) * t);
    a = &d->v120; b = &d->v130;
    obj->GetAppear()->SetStyle(4, 0x26, (*a) * s + (*b) * t);
    a = &d->v140; b = &d->v150;
    obj->GetAppear()->SetStyle(5, 0x25, (*a) * s + (*b) * t);
    a = &d->v160; b = &d->v170;
    obj->GetAppear()->SetStyle(5, 0x26, (*a) * s + (*b) * t);
    a = &d->v180; b = &d->v190;
    obj->GetAppear()->SetStyle(6, 0x25, (*a) * s + (*b) * t);
    a = &d->v1A0; b = &d->v1B0;
    obj->GetAppear()->SetStyle(6, 0x26, (*a) * s + (*b) * t);
    a = &d->v1C0; b = &d->v1D0;
    vec4 c = (*a) * s + (*b) * t;
    obj->GetAppear()->SetStyle(0xA, 0x13, c);
    obj->GetAppear()->SetStyle(0xB, 0x13, c);
    c = make_vec4_81944(0.0f, 0.0f, D_000DA34C, D_000DA34C);
    c.w = ((*a) * s + (*b) * t).w;
    obj->GetAppear()->SetStyle(0xD, 0x13, c);
    a = &d->v200; b = &d->v210;
    obj->GetAppear()->SetStyle(0xC, 0x13, (*a) * s + (*b) * t);
}

extern "C" void func_00081FCC(Obj_81944 *obj, Ev_81944 *ev, s32 arg2, Data_81FCC *d) {
    float t = ev->f10;
    vec4 *a, *b;
    if (obj->GetAppear()->f1530 == 0) {
        float s = D_000DA354 - t;
        a = &d->v40; b = &d->v50;
        obj->GetAppear()->SetStyle(0, 0x12, (*a) * s + (*b) * t);
        a = &d->vC0; b = &d->vD0;
        obj->GetAppear()->SetStyle(1, 0x12, (*a) * s + (*b) * t);
        a = &d->vE0; b = &d->vF0;
        obj->GetAppear()->SetStyle(0xE, 0x12, (*a) * s + (*b) * t);
        a = &d->vA0; b = &d->vB0;
        obj->GetAppear()->SetStyle(0x7, 0x12, (*a) * s + (*b) * t);
    }
    float s = D_000DA354 - t;
    a = &d->v60; b = &d->v70;
    obj->GetAppear()->SetStyle(0, 0x13, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0xE, 0x13, mul_vec4_81944((*a) * s + (*b) * t, make_vec4_81944(D_000DA358, D_000DA358, D_000DA358, D_000DA354)));
    a = &d->v80; b = &d->v90;
    obj->GetAppear()->SetStyle(2, 0x13, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0xF, 0x13, mul_vec4_81944((*a) * s + (*b) * t, make_vec4_81944(D_000DA358, D_000DA358, D_000DA358, D_000DA354)));
    a = &d->v100; b = &d->v110;
    obj->GetAppear()->SetStyle(4, 0x25, (*a) * s + (*b) * t);
    a = &d->v120; b = &d->v130;
    obj->GetAppear()->SetStyle(4, 0x26, (*a) * s + (*b) * t);
    a = &d->v140; b = &d->v150;
    obj->GetAppear()->SetStyle(5, 0x25, (*a) * s + (*b) * t);
    a = &d->v160; b = &d->v170;
    obj->GetAppear()->SetStyle(5, 0x26, (*a) * s + (*b) * t);
    a = &d->v180; b = &d->v190;
    obj->GetAppear()->SetStyle(6, 0x25, (*a) * s + (*b) * t);
    a = &d->v1A0; b = &d->v1B0;
    obj->GetAppear()->SetStyle(6, 0x26, (*a) * s + (*b) * t);
    a = &d->v1C0; b = &d->v1D0;
    vec4 c = (*a) * s + (*b) * t;
    obj->GetAppear()->SetStyle(0xA, 0x13, c);
    obj->GetAppear()->SetStyle(0xB, 0x13, c);
    c = make_vec4_81944(0.0f, 0.0f, D_000DA354, D_000DA354);
    c.w = ((*a) * s + (*b) * t).w;
    obj->GetAppear()->SetStyle(0xD, 0x13, c);
    a = &d->v200; b = &d->v210;
    obj->GetAppear()->SetStyle(0xC, 0x13, (*a) * s + (*b) * t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081944);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00081FCC);
#endif

#if FW_VERSION == 100
struct V24_82654 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual int v24(s32, s32, float);
    virtual int v28(s32, s32, const vec4 &);
};
struct W_AnimApp {
    u8 pad[0x1E8];
    V24_82654 *app;
};
struct A1_AnimT {
    u8 pad[0x10];
    float t;
};
struct A3_826B8 {
    u8 pad[0x20];
    vec4 v20;
    vec4 v30;
};
struct A3_8275C {
    u8 pad[0x760];
    vec4 v760;
    vec4 v770;
};
struct A3_8737C {
    u8 pad[0x280];
    vec4 v280;
    vec4 v290;
    vec4 v2A0;
    vec4 v2B0;
};
vec4 operator*(const vec4 &, float);
vec4 operator+(const vec4 &, const vec4 &);
extern "C" const float D_000DA35C;

extern "C" void func_00082654(void *a0, void *a1, s32 a2, vec4 *a3) {
    float f0 = a3->x;
    float f1 = M2C_FIELD(a1, float *, 0x10);
    float v;
    if (f0 > f1) {
        v = f0;
    } else {
        float k = D_000DA35C;
        a3->x = k;
        a3->y = k;
        a3->z = k;
        a3->w = k;
        v = f1;
    }
    M2C_FIELD(a0, V24_82654 **, 0x1E8)->v24(7, 0x14, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082654);
#endif

#if FW_VERSION == 100
extern "C" const float D_000DA360;
extern "C" const float D_000DA364;

extern "C" void func_000826B8(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_826B8 *a3) {
    float t = a1->t;
    const vec4 &b = a3->v30;
    V24_82654 *app = a0->app;
    vec4 v = a3->v20 * (D_000DA360 - t) + b * t;
    app->v24(7, 0x14, v.x);
}

extern "C" void func_0008275C(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_8275C *a3) {
    float t = a1->t;
    float s = D_000DA364 - t;
    const vec4 &va = a3->v760;
    const vec4 &vb = a3->v770;
    V24_82654 *app1 = a0->app;
    app1->v28(8, 0x13, va * s + vb * t);
    V24_82654 *app2 = a0->app;
    app2->v28(9, 0x13, va * s + vb * t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000826B8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008275C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009C550);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082874);
#endif

#if FW_VERSION == 100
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

extern "C" const float D_000DA374;

extern "C" void func_00082A28(Widget_082A28 *w, s32, s32, Data_082A28 *d) {
    s32 n = (s32)d->f780;
    s32 cols = (s32)d->f784;
    s32 rows = n / cols;
    if (n % cols != 0) {
        rows++;
    }
    if (d->f794 >= d->f790) {
        s32 cur = (s32)d->f788;
        float ch = D_000DA374 / (float)cols;
        float cw = D_000DA374 / (float)rows;
        float u = cw * (float)(cur / cols);
        float v = ch * (float)(cur % cols);
        w->obj->v48(8, 0x17, vec4(u, v, cw, ch));
        w->obj->v48(9, 0x17, vec4(u, v, cw, ch));
        if (d->f78C < 0.0f) {
            d->f788 -= D_000DA374;
            if (d->f788 < 0.0f) {
                d->f788 = d->f780 - D_000DA374;
            }
        } else {
            d->f788 += D_000DA374;
            if (d->f788 >= d->f780) {
                d->f788 = 0.0f;
            }
        }
        d->f794 = D_000DA374;
    } else {
        d->f794 += D_000DA374;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082A28);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082BE8);
#else
void func_00082BE8(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x0100001A);
    M2C_FIELD(arg3, s32 *, 0x788) = 0;
}
#endif

#if FW_VERSION == 100
extern "C" {
extern const float D_000DA378;
}

struct Ev_82C18 {
    u8 pad0[0x10];
    float f10;
};

struct Data_82C18 {
    u8 pad0[0x440];
    vec4 v440;
    vec4 v450;
    vec4 v460;
    vec4 v470;
};

struct Render_82C18 {
    void **vtbl;
    s32 SetStyle(s32 a, s32 b, const vec4 &v) {
        return ((s32 (*)(Render_82C18 *, s32, s32, const vec4 &))vtbl[0x28 / 4])(this, a, b, v);
    }
};

struct Obj_82C18 {
    u8 pad0[0x1E8];
    Render_82C18 *render;
    Render_82C18 *GetAppear() { return render; }
};

extern "C" void func_00082C18(Obj_82C18 *obj, Ev_82C18 *ev, s32 arg2, Data_82C18 *data) {
    float t = ev->f10;
    float s = D_000DA378 - t;
    vec4 *a = &data->v440;
    vec4 *b = &data->v450;
    vec4 c = (*a) * s + (*b) * t;
    obj->GetAppear()->SetStyle(4, 0x25, c);
    obj->GetAppear()->SetStyle(4, 0x26, c);
    a = &data->v460;
    b = &data->v470;
    c = (*a) * s + (*b) * t;
    obj->GetAppear()->SetStyle(5, 0x25, c);
    obj->GetAppear()->SetStyle(5, 0x26, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082C18);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082D88);
#else
void func_00082D88(void *arg0, void *arg1, s32 arg2, void *arg3) {
    float temp_f2;
    void **temp_a0;

    temp_f2 = M2C_FIELD(arg1, float *, 0x10);
    temp_a0 = M2C_FIELD(arg0, void ***, 0x1E8);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, float), 0x24)(temp_a0, 6, 0x14, (M2C_FIELD(arg3, float *, 0x480) * (D_000DA37C - temp_f2)) + (M2C_FIELD(arg3, float *, 0x490) * temp_f2));
}

struct B_2DD8 { char pad[0x4a0]; vec4 c0, c1; };
struct W_2DD8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_2DD8 { char pad[0x1E8]; W_2DD8 *w; };
extern "C" void func_00082DD8(Oo_2DD8 *o, float *a, int, B_2DD8 *b);

extern "C" void func_00082DD8(Oo_2DD8 *o, float *a, int, B_2DD8 *b) {
        vec4 *c1 = &b->c1;
    W_2DD8 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_000DA380 - t) + *c1 * t;
    w->v14(0x36, &r0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082DD8);
#endif

#if FW_VERSION == 100
extern "C" {
extern const float D_000DA384;
extern const float D_000DA388;
extern const float D_000DA38C;
extern const float D_000DA390;
}

struct Data_82E78 {
    u8 pad0[0x4C0];
    vec4 v4C0, v4D0, v4E0, v4F0, v500, v510;
    u8 pad520[0x20];
    vec4 v540, v550, v560, v570, v580, v590, v5A0, v5B0, v5C0, v5D0, v5E0, v5F0;
};

extern "C" void func_00082E78(Obj_82C18 *obj, Ev_82C18 *ev, s32 arg2, Data_82E78 *d) {
    float t = ev->f10;
    float s = D_000DA384 - t;
    vec4 *a = &d->v4C0;
    vec4 *b = &d->v4D0;
    vec4 c = (*a) * s + (*b) * t;
    obj->GetAppear()->SetStyle(0, 0x12, (*a) * s + (*b) * t);
    a = &d->v4E0;
    b = &d->v4F0;
    obj->GetAppear()->SetStyle(0xE, 0x12, (*a) * s + (*b) * t);
    a = &d->v500;
    b = &d->v510;
    obj->GetAppear()->SetStyle(0x7, 0x12, (*a) * s + (*b) * t);
    if (t == D_000DA384) {
        *((u8 *)obj->GetAppear() + 0x1530) = 0;
    }
}

extern "C" void func_0008304C(Obj_82C18 *obj, Ev_82C18 *ev, s32 arg2, Data_82E78 *d) {
    float t = ev->f10;
    float s = D_000DA388 - t;
    vec4 *b = &d->v550;
    vec4 c = d->v540 * s + (*b) * t;
    obj->GetAppear()->SetStyle(0, 0x10, c);
    b = &d->v5F0;
    obj->GetAppear()->SetStyle(0xE, 0x10, c + vec4(D_000DA38C, D_000DA390, 0.0f, D_000DA388));
    obj->GetAppear()->SetStyle(0x7, 0x10, c);
    c = d->v5E0 * s + (*b) * t;
    obj->GetAppear()->SetStyle(0x8, 0x10, c);
    b = &d->v570;
    obj->GetAppear()->SetStyle(0x9, 0x10, c + vec4(D_000DA38C, D_000DA390, 0.0f, D_000DA388));
    obj->GetAppear()->SetStyle(0x1, 0x10, d->v560 * s + (*b) * t);
    if (*(s32 *)((u8 *)obj->GetAppear() + 0x1538) == 4) {
        b = &d->v590;
        c = d->v580 * s + (*b) * t;
        obj->GetAppear()->SetStyle(0x11, 0x10, c);
        b = &d->v5B0;
        obj->GetAppear()->SetStyle(0x14, 0x10, c + vec4(D_000DA38C, D_000DA390, 0.0f, D_000DA388));
        c = d->v5A0 * s + (*b) * t;
        obj->GetAppear()->SetStyle(0x12, 0x10, c);
        b = &d->v5D0;
        obj->GetAppear()->SetStyle(0x15, 0x10, c + vec4(D_000DA38C, D_000DA390, 0.0f, D_000DA388));
        c = d->v5C0 * s + (*b) * t;
        obj->GetAppear()->SetStyle(0x13, 0x10, c);
        obj->GetAppear()->SetStyle(0x16, 0x10, c + vec4(D_000DA38C, D_000DA390, 0.0f, D_000DA388));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00082E78);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008304C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083510);
#else
void func_00083510(void *arg0, void *arg1, s32 arg2, void *arg3) {
    float temp_f2;
    void **temp_a0;

    temp_f2 = M2C_FIELD(arg1, float *, 0x10);
    temp_a0 = M2C_FIELD(arg0, void ***, 0x1E8);
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, float), 0x24)(temp_a0, 2, 0x14, (M2C_FIELD(arg3, float *, 0x600) * (D_000DA398 - temp_f2)) + (M2C_FIELD(arg3, float *, 0x610) * temp_f2));
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083560);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083754);

#if FW_VERSION == 100
struct B_3948 { char pad[0x620]; vec4 c0, c1; };
struct W_3948 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_3948 { char pad[0x1E8]; W_3948 *w; };
extern "C" void func_00083948(Oo_3948 *o, float *a, int, B_3948 *b);

extern "C" void func_00083948(Oo_3948 *o, float *a, int, B_3948 *b) {
        vec4 *c1 = &b->c1;
    W_3948 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_000DA3C4 - t) + *c1 * t;
    w->v14(0x32, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083948);
#endif

#if FW_VERSION == 100
struct B_39E8 { char pad[0x640]; vec4 c0, c1; };
struct W_39E8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_39E8 { char pad[0x1E8]; W_39E8 *w; };
extern "C" void func_000839E8(Oo_39E8 *o, float *a, int, B_39E8 *b);

extern "C" void func_000839E8(Oo_39E8 *o, float *a, int, B_39E8 *b) {
        vec4 *c1 = &b->c1;
    W_39E8 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_000DA3C8 - t) + *c1 * t;
    w->v14(0x33, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000839E8);
#endif

#if FW_VERSION == 100
struct B_3A88 { char pad[0x660]; vec4 c0, c1; };
struct W_3A88 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_3A88 { char pad[0x1E8]; W_3A88 *w; };
extern "C" void func_00083A88(Oo_3A88 *o, float *a, int, B_3A88 *b);

extern "C" void func_00083A88(Oo_3A88 *o, float *a, int, B_3A88 *b) {
        vec4 *c1 = &b->c1;
    W_3A88 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_000DA3CC - t) + *c1 * t;
    w->v14(0x34, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083A88);
#endif

#if FW_VERSION == 100
struct B_3B28 { char pad[0x680]; vec4 c0, c1; };
struct W_3B28 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_3B28 { char pad[0x1E8]; W_3B28 *w; };
extern "C" void func_00083B28(Oo_3B28 *o, float *a, int, B_3B28 *b);

extern "C" void func_00083B28(Oo_3B28 *o, float *a, int, B_3B28 *b) {
        vec4 *c1 = &b->c1;
    W_3B28 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_000DA3D0 - t) + *c1 * t;
    w->v14(0x35, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083B28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009D81C);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" {
extern const float D_000DA3D4;
extern const float D_00107504;
extern const float D_000DA3D8;
extern const float D_000DA3DC;
extern const float D_000DA3E4;
extern const float D_000DA3E8;
extern const float D_000DA3EC;
extern const float D_000DA3F0;
extern const float D_000DA3F4;
extern const float D_000DA3F8;
extern const float D_000DA3FC;
extern const float D_000DA400;
}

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

extern "C" void func_00099C88(Obj_99C88 *obj, Ev_99C88 *ev) {
    float t = ev->f10;
    float s = (D_000DA3D4 - t) + t * D_00107504;
    vec4 v = vec4(D_000DA3D8, D_000DA3DC, 0.0f, D_000DA3D4) * s;
    obj->GetAppear()->SetStyle(0, 0x12, v);
    RCPtr_99C88 tex;
    obj->GetAppear()->GetTex(&tex, 0);
    if (tex != 0) {
        obj->GetAppear()->SetStyle(0xE, 0x12, v + vec4(D_000DA3E4, D_000DA3E4, 0.0f, D_000DA3D4) * s);
    }
    if (tex != 0) {
        obj->GetAppear()->SetStyle(0x7, 0x12, v + vec4(D_000DA3E8, D_000DA3E8, 0.0f, D_000DA3D4) * s);
    }
}

extern "C" void func_00099E84(Obj_99C88 *obj, Ev_99C88 *ev) {
    float t = ev->f10;
    float s = (D_000DA3EC - t) * D_000DA3F0 + t;
    vec4 v = vec4(D_000DA3F4, D_000DA3F8, 0.0f, D_000DA3EC) * s;
    obj->GetAppear()->SetStyle(0, 0x12, v);
    RCPtr_99C88 tex;
    obj->GetAppear()->GetTex(&tex, 0);
    if (tex != 0) {
        obj->GetAppear()->SetStyle(0xE, 0x12, v + vec4(D_000DA3FC, D_000DA3FC, 0.0f, D_000DA3EC) * s);
    }
    if (tex != 0) {
        obj->GetAppear()->SetStyle(0x7, 0x12, v + vec4(D_000DA400, D_000DA400, 0.0f, D_000DA3EC) * s);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00099C88);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00099E84);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" vec4 &func_0008A5F8(vec4 &, const vec4 &);
extern "C" void func_000A4B28(vec4 *, const vec4 *, const vec4 *);

struct SubWidget_9A080 : public paf::PhHandler {
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50_pad();
    virtual void v50(const vec4 &);
    virtual void v54(s32, float);
};

struct Widget_9A080 : public paf::PhWidget {
    u8 pad330[0xC];
    SubWidget_9A080 *f33C;
};

struct Drawable_9A080 {
    virtual void v00();
    virtual void v04();
    virtual s32 v08(const paf::PhWidget *, const vec4 &);
    u8 pad04[0xC];
    float f10;
};

struct Appear_9A080 {
    void *vptr;
    Widget_9A080 *widget;
    u8 pad08[0x18];
    u8 f20[0xC0];
    Drawable_9A080 *fE0;
    u8 padE4[0xC];
    u8 fF0[0xC0];
    Drawable_9A080 *f1B0;
    u8 pad1B4[0xC];
    u8 f1C0[0xC0];
    Drawable_9A080 *f280;
    Drawable_9A080 *f284;
    Drawable_9A080 *f288;
    u8 pad28C[0x34];
    u8 f2C0[0x3C0];
    u8 f680[0xC0];
    Drawable_9A080 *f740;
    u8 pad744[0xC];
    u8 f750[0xC0];
    u8 f810[0xC0];
    u8 f8D0[0x3C0];
    u8 fC90[0xC0];
    Drawable_9A080 *fD50;
    Drawable_9A080 *fD54;
    Drawable_9A080 *fD58;
    Drawable_9A080 *fD5C;
    Drawable_9A080 *fD60;
    Drawable_9A080 *fD64;
    Drawable_9A080 *fD68;
    Drawable_9A080 *fD6C;
    u8 padD70[0x7C4];
    s32 f1534;
    u8 pad1538[0x28];
    vec4 f1560;
    vec4 f1570;
    vec4 f1580;
    vec4 f1590;
    vec4 f15A0;
};

extern "C" void func_0009A080(Appear_9A080 *self) {
    Widget_9A080 *w = self->widget;
    if (w == 0) {
        return;
    }
    vec4 col = *(vec4 *)((char *)w + 0x210);
    col.w *= *(float *)((char *)w + 0x208);
    func_0008A5F8(col, self->f1534 == 1 ? self->f1560 : self->f1570);
    ((void (*)(void *, paf::PhWidget *, const vec4 *))func_0003E294)(self->f2C0, self->widget, &col);
    if (__builtin_expect(self->f740 != 0, 0)) {
        self->f740->v08(self->widget, col);
    }
    ((void (*)(void *, paf::PhWidget *, const vec4 *))func_0003E294)(self->f8D0, self->widget, &col);
    if (__builtin_expect(self->fD50 != 0, 0)) {
        self->fD50->v08(self->widget, col);
    }
    if (__builtin_expect(self->fE0 != 0, 0)) {
        self->fE0->v08(self->widget, col);
    }
    ((paf::PhSPrim *)self->f20)->Render(self->widget, col);
    if (__builtin_expect(self->f1B0 != 0, 0)) {
        self->f1B0->v08(self->widget, col);
    }
    if (__builtin_expect(self->fD64 != 0, 0)) {
        self->fD64->v08(self->widget, col);
    }
    if (__builtin_expect(self->fD68 != 0, 0)) {
        self->fD68->v08(self->widget, col);
    }
    if (__builtin_expect(self->fD6C != 0, 0)) {
        self->fD6C->v08(self->widget, col);
    }
    if (__builtin_expect(self->fD58 != 0, 0)) {
        self->fD58->v08(self->widget, col);
    }
    if (__builtin_expect(self->fD5C != 0, 0)) {
        self->fD5C->v08(self->widget, col);
    }
    if (__builtin_expect(self->fD60 != 0, 0)) {
        self->fD60->v08(self->widget, col);
    }
    ((paf::PhSPrim *)self->f750)->Render(self->widget, col);
    ((paf::PhSPrim *)self->f1C0)->Render(self->widget, col);
    func_0008A5F8(col, self->f15A0);
    func_0008A5F8(col, self->f1534 == 1 ? self->f1580 : self->f1590);
    ((paf::PhSPrim *)self->f680)->Render(self->widget, col);
    ((paf::PhSPrim *)self->f810)->Render(self->widget, col);
    ((paf::PhSPrim *)self->fF0)->Render(self->widget, col);
    if (__builtin_expect(self->f280 != 0, 0)) {
        self->f280->v08(self->widget, col);
    }
    if (__builtin_expect(self->f284 != 0, 0)) {
        self->f284->v08(self->widget, col);
    }
    if (__builtin_expect(self->f288 != 0, 0)) {
        self->f288->v08(self->widget, col);
        if (self->widget->f33C != 0) {
            vec4 v10, v20, v30;
            ((s32 (*)(void *, s32, vec4 *))func_00049EAC)(self->f288, 0x25, &v10);
            SubWidget_9A080 *sub = self->widget->f33C;
            func_000A4B28(&v30, &v10, &self->f15A0);
            func_000A4B28(&v20, &v30, self->f1534 == 1 ? &self->f1580 : &self->f1590);
            sub->v50(v20);
            sub->KillTimerCB(0x1000002);
            sub = self->widget->f33C;
            sub->v54(1, self->f288->f10);
            sub->KillTimerCB(0x1000003);
        }
    }
    ((paf::PhSPrim *)self->fC90)->Render(self->widget, col);
    if (__builtin_expect(self->fD54 != 0, 0)) {
        self->fD54->v08(self->widget, col);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009A080);
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00083BC8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00084058);
#endif

#if FW_VERSION == 100
extern const float D_000DA404, D_000DA408, D_000DA40C, D_000DA410;

void func_00084464(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        float *p = (float *) &D_000E2000;
        p[1] = D_000DA408;
        p[0] = D_000DA404;
        p[2] = D_000DA40C;
        p[3] = D_000DA410;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00084464);
#endif

void func_000844BC(void) {
    func_00084464(1, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DA930);

#if FW_VERSION == 100
static inline void vec4_set_844DC(vec4 &v, float a, float b, float c, float d) { v.x = a; v.y = b; v.z = c; v.w = d; }

struct PhSRender_844DC {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_844DC() : f4(1), f8(1), fC(0x01110140), f10(0) {}
    inline void SetStyle(s32 a, s32 b) { ((paf::PhSRender *)this)->SetStyle(a, b); }
};

struct PhSPrim_844DC {
    u32 f00;
    u32 flags04;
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

    PhSPrim_844DC(PhSRender_844DC *r) {
        ((void (*)(void *, void *))_ZN3paf7PhSPrimC1ERNS_9PhSRenderE)(this, r);
    }
    inline void SetDirty(u32 m) { ((u32 *)this)[1] |= m; }
};

struct PhSText_844DC {
    u8 pad00[0xC];
    u8 b0C;
    u8 pad0D[0x190 - 0xD];
    PhSText_844DC(PhSRender_844DC *r, s32 a) { ((void (*)(void *, void *, s32))func_0006075C)(this, r, a); }
};

struct PhAppearBase_844DC {
    paf::PhWidget *widget;
    PhSRender_844DC render;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppearBase_844DC(paf::PhWidget *w) : widget(w), render() {}
};

struct Appear_844DC : public PhAppearBase_844DC {
    PhSPrim_844DC prim20;
    PhSText_844DC *txtE0;
    u8 padE4[0xC];
    PhSPrim_844DC primF0;
    PhSRender_844DC render1B0;
    u8 pad1C4[0xC];
    PhSPrim_844DC prim1D0;
    PhSPrim_844DC prim290;
    PhSPrim_844DC prim350;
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
    Appear_844DC(paf::PhWidget *w);
};

Appear_844DC::Appear_844DC(paf::PhWidget *w)
    : PhAppearBase_844DC(w),
      prim20(&render),
      txtE0(new PhSText_844DC(&render, 0)),
      primF0(&render),
      render1B0(),
      prim1D0((PhSRender_844DC *)&D_000E1750),
      prim290((PhSRender_844DC *)&D_000E1750),
      prim350((PhSRender_844DC *)&D_000E1750),
      bB50(false),
      vB60(1.0f, 1.0f, 1.0f, 1.0f),
      vB70(1.0f, 1.0f, 1.0f, 1.0f),
      vB80(1.0f, 1.0f, 1.0f, 1.0f),
      iB90(9),
      vBA0(1.0f, 1.0f, 1.0f, 1.0f)
{
    sce_paf_private_memset(buf410, 0, 0x3A0);
    prim20.pos20 = vec4(0.0f, 66.0f, 1.0f, 1.0f);
    vec4_set_844DC(prim20.size30, 90.0f, 90.0f, 0.0f, 1.0f);
    prim20.SetDirty(0x10000);
    prim20.SetDirty(0x40000);
    primF0.f60 = 0;
    primF0.pos20 = vec4(48.0f, 0.0f, 0.0f, 1.0f);
    primF0.SetDirty(0x4000);
    primF0.SetDirty(0x10000);
    vec4_set_844DC(primF0.col40, 1.0f, 1.0f, 1.0f, 1.0f);
    primF0.f10 = 0.0f;
    prim350.pos20 = vec4(48.0f, 0.0f, 0.0f, 1.0f);
    prim350.pos20.x += 3.0f;
    prim350.pos20.y -= 3.0f;
    prim350.f60 = primF0.f60;
    prim350.SetDirty(0x4000);
    prim350.SetDirty(0x10000);
    vec4_set_844DC(prim350.col40, 1.0f, 1.0f, 1.0f, 1.0f);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000844DC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00084A54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EB70);
#endif

#if FW_VERSION == 100
struct RefObj_9AF94 {
    virtual ~RefObj_9AF94();
    s32 refCount;
};
struct RCPtr_9AF94 {
    RefObj_9AF94 *ptr;
    inline ~RCPtr_9AF94() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_9AF94 {
    virtual ~SPrimBase_9AF94() {}
    virtual void key_anchor();
};
struct PhSPrim_9AF94 : public SPrimBase_9AF94 {
    u8 pad4[0x60];
    RCPtr_9AF94 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_9AF94() {}
    virtual void key_anchor();
};
class SRender_9AF94 {
public:
    u8 pad[0x14];
    virtual ~SRender_9AF94() {}
    virtual void key_anchor();
};
class PhAppBase_9AF94 {
public:
    u8 pad4[4];
    SRender_9AF94 sr;
    virtual ~PhAppBase_9AF94() {}
    virtual void key_anchor();
};
class PhApp_9AF94_D : public PhAppBase_9AF94 {
public:
    PhSPrim_9AF94 prim0;
    void *fE0;
    u8 padE4[0xC];
    PhSPrim_9AF94 prim1;
    SRender_9AF94 sr2;
    u8 pad1C8[8];
    PhSPrim_9AF94 prim2;
    PhSPrim_9AF94 prim3;
    PhSPrim_9AF94 prim4;
    virtual ~PhApp_9AF94_D();
    virtual void key_anchor();
};

PhApp_9AF94_D::~PhApp_9AF94_D() {
    func_00049968((s32) fE0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008519C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008536C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA38);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA3C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA40);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA44);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107B48);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA48);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA4C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA50);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA54);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F53C4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA58);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA5C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA60);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107B64);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107B68);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA64);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA68);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA6C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA70);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA74);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA78);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA7C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA80);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA84);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA88);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA8C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA90);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAA94);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085544);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008567C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000856F8(void *arg0, void *arg1, s32 arg2);

extern "C" s32 func_000856F8(void *arg0, void *arg1, s32 arg2) {
    void *t;
    if (arg2 != 0x1A) {
        return -1;
    }
    t = M2C_FIELD(arg0, void **, 0xE0);
    if (__builtin_expect(t != NULL, 0)) {
        func_0004A5A4(t);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), s8 *, 0xC) = (s8) (M2C_FIELD(arg1, s32 *, 4) != 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000856F8);
#endif

#if FW_VERSION == 100
struct B60_00085760 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual int f(int, int); };
extern "C" int func_00085760(char *o, int sel, int v);

extern "C" int func_00085760(char *o, int sel, int v) {
    if (__builtin_expect(sel == 0x4C, 0)) return ((paf::PhSRender *)(o + 0x1B0))->SetStyle(6, (int)(v));
    return ((B60_00085760 *)o)->f(sel, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085760);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00084DE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009B76C);
#endif

#if FW_VERSION == 100
s32 func_0009B76C(void *arg0, s32 arg1, void *arg2) {
    s32 var_v0;

    switch (arg1) {                                 /* irregular */
    case 0x46:
        M2C_FIELD(arg0, s32 *, 0xB60) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xB64) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xB68) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xB6C) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
block_8:
        var_v0 = 0;
        break;
    default:
        var_v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(), 0x18)();
        break;
    case 0x48:
        M2C_FIELD(arg0, s32 *, 0xB80) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xB84) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xB88) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xB8C) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
        goto block_8;
    case 0x49:
        M2C_FIELD(arg0, s32 *, 0xBA0) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xBA4) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xBA8) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xBAC) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
        goto block_8;
    case 0x47:
        M2C_FIELD(arg0, s32 *, 0xB70) = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0xB74) = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xB78) = (s32) M2C_FIELD(arg2, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xB7C) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
        goto block_8;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000857A4);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000858D4);
#endif

#if FW_VERSION == 100
extern "C" s32 x85984b(s32, s32, s32, ...) __asm__("func_0004A0A4");

extern "C" s32 func_00085984(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85984b(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085984);
#endif

#if FW_VERSION == 100
extern "C" s32 x85A30b(s32, s32, ...) __asm__("func_0004A184");

extern "C" s32 func_00085A30(u8 *arg0, s32 sel, s32 v) {
    switch (sel) {
    case 0x19: func_00055204(arg0 + 0x20, v); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85A30b(*(s32 *) (arg0 + 0xE0), v);
        break;
    case 0x1C: func_00055204(arg0 + 0xF0, v); break;
    case 0x1D: func_00055204(arg0 + 0x350, v); break;
    case 0x1E: func_00055204(arg0 + 0x1D0, v); break;
    case 0x1F: func_00055204(arg0 + 0x290, v); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x24))(arg0, sel, v);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085A30);
#endif

#if FW_VERSION == 100
extern "C" {
extern const float D_000DAA38;
extern const float D_000DAA3C;
}

struct Appear_85AD4 {
    void **vtbl;
    u8 pad04[0x1C];
    u8 prim20[0xC0];
    void *fE0;
    u8 padE4[0xEC];
    u8 prim1D0[0xC0];
    u8 prim290[0x190];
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
};

extern "C" s32 func_00085AD4(Appear_85AD4 *self, s32 part, s32 prop, const vec4 &val) {
    switch (part) {
    case 0x19:
        if (prop == 0x12) {
            float f = D_000DAA38;
            self->v420 = val * f;
            self->v560 = (val * D_000DAA3C) * f;
        }
        ((paf::PhSPrim *)self->prim20)->SetStyle(prop, val);
        return 0;
    case 0x1A:
        if (prop == 0x12) {
            self->v520 = val;
            float f = D_000DAA3C;
            self->v660 = val * f;
        }
        if (self->fE0 != 0) {
            ((void (*)(void *, s32, const vec4 *))func_0004A290)(self->fE0, prop, &val);
        }
        return 0;
    case 0x1E:
        if (prop == 0x12) {
            float f = D_000DAA38;
            self->v4A0 = val * f;
            self->v5E0 = (val * D_000DAA3C) * f;
            self->v4E0 = val * f;
        }
        ((paf::PhSPrim *)self->prim1D0)->SetStyle(prop, val);
        return 0;
    case 0x1F:
        if (prop == 0x12) {
            float f = D_000DAA38;
            self->v4E0 = (val * f) * f;
            self->v620 = val * f;
            self->v5E0 = val * f;
        }
        ((paf::PhSPrim *)self->prim290)->SetStyle(prop, val);
        return 0;
    default:
        return ((s32 (*)(Appear_85AD4 *, s32, s32, const vec4 &))self->vtbl[0x28 / 4])(self, part, prop, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085AD4);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085E08);
#endif

#if FW_VERSION == 100
extern "C" s32 x85EB8b(s32, s32, s32, ...) __asm__("func_0004A0A4");

extern "C" s32 func_00085EB8(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85EB8b(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,s32,...))func_000550F4)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085EB8);
#endif

#if FW_VERSION == 100
extern "C" s32 x85F64b(s32, s32, ...) __asm__("func_0004A184");

extern "C" s32 func_00085F64(u8 *arg0, s32 sel, s32 v) {
    switch (sel) {
    case 0x19: func_00055204(arg0 + 0x20, v); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x85F64b(*(s32 *) (arg0 + 0xE0), v);
        break;
    case 0x1C: func_00055204(arg0 + 0xF0, v); break;
    case 0x1D: func_00055204(arg0 + 0x350, v); break;
    case 0x1E: func_00055204(arg0 + 0x1D0, v); break;
    case 0x1F: func_00055204(arg0 + 0x290, v); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x24))(arg0, sel, v);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00085F64);
#endif

#if FW_VERSION == 100
extern "C" s32 x86008b(s32, s32, s32, ...) __asm__("func_0004A290");

extern "C" s32 func_00086008(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((paf::PhSPrim *)(arg0 + 0x20))->SetStyle(v, *(vec4 const *)w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) x86008b(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((paf::PhSPrim *)(arg0 + 0xF0))->SetStyle(v, *(vec4 const *)w); break;
    case 0x1D: ((paf::PhSPrim *)(arg0 + 0x350))->SetStyle(v, *(vec4 const *)w); break;
    case 0x1E: ((paf::PhSPrim *)(arg0 + 0x1D0))->SetStyle(v, *(vec4 const *)w); break;
    case 0x1F: ((paf::PhSPrim *)(arg0 + 0x290))->SetStyle(v, *(vec4 const *)w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, ...)) (*(u8 **) arg0 + 0x28))(arg0, sel, v, w);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00086008);
#endif

#if FW_VERSION == 100
extern "C" {
extern const float D_000DAA40;
extern const float D_000DAA44;
extern const float D_000DAA48;
extern const float D_000DAA4C;
extern const float D_000DAA50;
extern const float D_000DAA54;
extern const float D_000DAA5C;
extern const float D_000DAA60;
extern const float D_000DAA64;
extern const float D_000DAA68;
extern const float D_000DAA6C;
extern const float D_00107B48;
extern const float D_00107B64;
extern const float D_00107B68;
}

vec4 operator*(const vec4 &, float);

struct Surf_860B4 {
    u8 p0[0x18];
    s32 w;
    s32 h;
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
    Surf_860B4 *p084;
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
};

struct Out_860B4 {
    vec4 v[0x3A];
};

static inline vec4 mkv_860B4(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

static inline void set4_860B4(vec4 &v, float a) {
    v.x = a;
    v.y = a;
    v.z = a;
    v.w = a;
}

extern "C" s32 func_000860B4(Obj_860B4 *self, s32 cmd, Out_860B4 *out, const vec4 &arg) {
    switch (cmd) {
    case 0x0100000A:
        out->v[0x00] = self->v050;
        if (!self->p084) {
            out->v[0x01] = mkv_860B4(D_000DAA40, D_000DAA40, 0.0f, D_000DAA44) * D_000DAA44;
        } else {
            out->v[0x01] = mkv_860B4((float)self->p084->w, (float)self->p084->h, 0.0f, D_000DAA44) * D_000DAA44;
        }
        out->v[0x02] = self->v040;
        out->v[0x03] = mkv_860B4(0.0f, D_00107B48, D_000DAA44, D_000DAA44);
        out->v[0x04] = self->v060;
        out->v[0x05] = mkv_860B4(D_000DAA44, D_000DAA44, D_000DAA44, D_000DAA44);
        out->v[0x08] = self->v200;
        out->v[0x09] = mkv_860B4(D_000DAA48, D_000DAA48, 0.0f, D_000DAA44) * D_000DAA44;
        out->v[0x06] = self->v1F0;
        out->v[0x07] = mkv_860B4(0.0f, D_00107B48, D_000DAA44, D_000DAA44) + mkv_860B4(D_000DAA4C, D_000DAA50, 0.0f, D_000DAA44);
        out->v[0x0C] = self->v2C0;
        out->v[0x0D] = mkv_860B4(D_000DAA48, D_000DAA48, 0.0f, D_000DAA44) * D_000DAA44;
        out->v[0x0A] = self->v210;
        out->v[0x0B] = mkv_860B4(D_000DAA44, D_000DAA44, D_000DAA44, D_000DAA44) * mkv_860B4(D_000DAA54, D_000DAA54, D_000DAA54, D_000DAA44);
        out->v[0x0E] = self->v2D0;
        out->v[0x0F] = mkv_860B4(D_000DAA44, D_000DAA44, D_000DAA44, 0.0f) * mkv_860B4(D_000DAA44, D_000DAA44, D_000DAA44, D_000DAA44);
        if (self->p0E0) {
            ((s32 (*)(void *, s32, void *))func_00049EAC)(self->p0E0, 0x25, &out->v[0x12]);
            out->v[0x13] = self->vBA0;
            out->v[0x13].w = D_000DAA44;
        }
        break;
    case 0x0100000B:
        out->v[0x14] = self->v050;
        if (!self->p084) {
            out->v[0x15] = mkv_860B4(D_000DAA5C, D_000DAA5C, 0.0f, D_000DAA44) * D_000DAA44;
        } else {
            out->v[0x15] = mkv_860B4((float)self->p084->w * D_000DAA60, (float)self->p084->h * D_000DAA60, 0.0f, D_000DAA44) * D_000DAA44;
        }
        out->v[0x16] = self->v040;
        out->v[0x17] = mkv_860B4(0.0f, D_00107B64, D_000DAA44, D_000DAA44);
        out->v[0x18] = self->v060;
        out->v[0x19] = mkv_860B4(D_000DAA44, D_000DAA44, D_000DAA44, D_00107B68);
        out->v[0x1C] = self->v200;
        out->v[0x1D] = mkv_860B4(D_000DAA64, D_000DAA64, 0.0f, D_000DAA44);
        out->v[0x1A] = self->v1F0;
        out->v[0x1B] = mkv_860B4(0.0f, D_00107B64, D_000DAA44, D_000DAA44) + mkv_860B4(D_000DAA68, D_000DAA6C, 0.0f, D_000DAA44);
        out->v[0x20] = self->v2C0;
        out->v[0x21] = mkv_860B4(D_000DAA64, D_000DAA64, 0.0f, D_000DAA44) * D_000DAA60;
        out->v[0x1E] = self->v210;
        out->v[0x1F] = mkv_860B4(D_000DAA44, D_000DAA44, D_000DAA44, 0.0f) * mkv_860B4(D_000DAA54, D_000DAA54, D_000DAA54, D_000DAA44);
        out->v[0x22] = self->v2D0;
        out->v[0x23] = mkv_860B4(D_000DAA44, D_000DAA44, D_000DAA44, D_000DAA44) * mkv_860B4(D_000DAA44, D_000DAA44, D_000DAA44, D_000DAA44);
        if (self->p0E0) {
            ((s32 (*)(void *, s32, void *))func_00049EAC)(self->p0E0, 0x25, &out->v[0x26]);
            out->v[0x27] = self->vBA0;
            out->v[0x27].w = 0.0f;
        }
        break;
    case 0x0100000C:
        set4_860B4(out->v[0x28], self->f100);
        out->v[0x29] = arg;
        break;
    case 0x0100000D:
        out->v[0x2A] = self->v110;
        out->v[0x2B] = arg;
        break;
    case 0x0100000E:
        out->v[0x34] = self->vB80;
        out->v[0x35] = arg;
        break;
    case 0x0100000F:
        set4_860B4(out->v[0x2C], self->f030);
        out->v[0x2D] = arg;
        if (self->p0E0) {
            set4_860B4(out->v[0x32], self->p0E0->f10);
            out->v[0x33] = arg;
        }
        set4_860B4(out->v[0x2E], self->f1E0);
        out->v[0x2F] = arg;
        set4_860B4(out->v[0x30], self->f2A0);
        out->v[0x31] = arg;
        break;
    case 0x01000010:
        out->v[0x36] = self->vB60;
        out->v[0x37] = arg;
        break;
    case 0x01000011:
        out->v[0x38] = self->vB70;
        out->v[0x39] = arg;
        break;
    default:
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000860B4);
#endif

#if FW_VERSION == 100
extern "C" {
extern const float D_000DAA70;
extern const float D_000DAA74;
}

struct Data_86B18 {
    vec4 v[20];
    vec4 v2[20];
};

extern "C" void func_00086B18(Obj_82C18 *obj, Ev_82C18 *ev, s32 arg2, Data_86B18 *d) {
    float t = ev->f10;
    float s = D_000DAA70 - t;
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
    float s = D_000DAA74 - t;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00086B18);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00086F48);
#endif

#if FW_VERSION == 100
extern "C" const float D_000DAA78;
extern "C" const float D_000DAA7C;
extern "C" const float D_000DAA80;

extern "C" void func_0008737C(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_8737C *a3) {
    float t = a1->t;
    float s = D_000DAA78 - t;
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
    vec4 v = a3->v2A0 * (D_000DAA7C - t) + b * t;
    a0->app->v28(0x1C, 0x10, v);
    float d = D_000DAA80;
    v.x += d;
    v.y -= d;
    a0->app->v28(0x1D, 0x10, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008737C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087494);
#endif

#if FW_VERSION == 100
struct A3_87574 {
    u8 pad[0x2C0];
    vec4 v2C0;
    vec4 v2D0;
    u8 pad2E0[0x40];
    vec4 v320;
    vec4 v330;
};
extern "C" const float D_000DAA84;

extern "C" void func_00087574(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_87574 *a3) {
    float t = a1->t;
    float s = D_000DAA84 - t;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087574);
#endif

#if FW_VERSION == 100
struct B_7740 { char pad[0x360]; vec4 c0, c1; };
struct W_7740 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_7740 { char pad[0x1E8]; W_7740 *w; };
extern "C" void func_00087740(Oo_7740 *o, float *a, int, B_7740 *b);

extern "C" void func_00087740(Oo_7740 *o, float *a, int, B_7740 *b) {
        vec4 *c1 = &b->c1;
    W_7740 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_000DAA88 - t) + *c1 * t;
    w->v14(0x46, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087740);
#endif

#if FW_VERSION == 100
struct B_77E0 { char pad[0x380]; vec4 c0, c1; };
struct W_77E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_77E0 { char pad[0x1E8]; W_77E0 *w; };
extern "C" void func_000877E0(Oo_77E0 *o, float *a, int, B_77E0 *b);

extern "C" void func_000877E0(Oo_77E0 *o, float *a, int, B_77E0 *b) {
        vec4 *c1 = &b->c1;
    W_77E0 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_000DAA8C - t) + *c1 * t;
    w->v14(0x47, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000877E0);
#endif

#if FW_VERSION == 100
struct B_7880 { char pad[0x340]; vec4 c0, c1; };
struct W_7880 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_7880 { char pad[0x1E8]; W_7880 *w; };
extern "C" void func_00087880(Oo_7880 *o, float *a, int, B_7880 *b);

extern "C" void func_00087880(Oo_7880 *o, float *a, int, B_7880 *b) {
        vec4 *c1 = &b->c1;
    W_7880 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_000DAA90 - t) + *c1 * t;
    w->v14(0x48, &r0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087880);
#endif

#if FW_VERSION == 100
struct Obj_87920 {
    void **vt;
    paf::PhHandler *widget;
    u8 pad8[0x408];
    u8 unk410[0x740];
    u8 flagB50;
};

extern "C" const float D_000DAA94;

#define DO_ANIM_87920(ID, CB) \
    case ID: \
        if (delay == 0.0f && duration == 0.0f) { \
            self->widget->KillTimerCB(ID); \
            paf::PhTimer t; \
            func_000515D4(&t, 0, 0.0f, 0.0f); \
            func_00051894(&t, D_000DAA94); \
            ((void (*)(void *, paf::PhTimer *, s32, void *))CB)(self->widget, &t, 0, self->unk410); \
        } else { \
            scePaf_DDA68BE8(self->widget, ID, delay, duration, curve, (void *)CB, self->unk410); \
        } \
        return 0;

extern "C" s32 func_00087920(Obj_87920 *self, s32 id, float delay, float duration, s32 curve) {
    if (((s32 (*)(Obj_87920 *, s32, void *))self->vt[0x90 / 4])(self, id, self->unk410) == -1) {
        return -1;
    }
    switch (id) {
    case 0x100000A:
        self->flagB50 = 1;
        scePaf_DDA68BE8(self->widget, 0x1000009, delay, duration, curve, (void *)func_00086B18, self->unk410);
        return 0;
    case 0x100000B:
        self->flagB50 = 0;
        scePaf_DDA68BE8(self->widget, 0x1000009, delay, duration, curve, (void *)func_00086F48, self->unk410);
        return 0;
    DO_ANIM_87920(0x100000C, func_0008737C)
    DO_ANIM_87920(0x100000D, func_00087494)
    DO_ANIM_87920(0x100000F, func_00087574)
    DO_ANIM_87920(0x1000010, func_00087740)
    DO_ANIM_87920(0x1000011, func_000877E0)
    DO_ANIM_87920(0x100000E, func_00087880)
    default:
        return -1;
    }
}
#undef DO_ANIM_87920

extern const u32 k_pad_107CDC[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087920);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9150_v250);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107CE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1620);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A16C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087A88);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087B28);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087BCC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087C70);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087D14);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087DB8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087E5C);
#endif

#if FW_VERSION == 100
struct PhPrimV8 {
    virtual void v0();
    virtual void v4();
    virtual void Render(const paf::PhWidget *, const vec4 &);
};
struct PhApp87F00 {
    void *vtbl;
    paf::PhWidget *widget;     /* 0x004 */
    u8 pad008[0x18];
    paf::PhSPrim prim020;      /* 0x020 */
    u8 pad020[0xC0 - sizeof(paf::PhSPrim)];
    PhPrimV8 *primE0;          /* 0x0E0 */
    u8 pad0E4[0x0C];
    paf::PhSPrim prim0F0;      /* 0x0F0 */
    u8 pad0F0[0xE0 - sizeof(paf::PhSPrim)];
    paf::PhSPrim prim1D0;      /* 0x1D0 */
    u8 pad1D0[0xC0 - sizeof(paf::PhSPrim)];
    paf::PhSPrim prim290;      /* 0x290 */
    u8 pad290[0xC0 - sizeof(paf::PhSPrim)];
    paf::PhSPrim prim350;      /* 0x350 */
    u8 pad350[0x800 - sizeof(paf::PhSPrim)];
    u8 flagB50;                /* 0xB50 */
    u8 padB51[0x0F];
    vec4 colB60;               /* 0xB60 */
    vec4 colB70;               /* 0xB70 */
    vec4 colB80;               /* 0xB80 */
};
extern "C" vec4 &func_0008A5F8(vec4 &, const vec4 &);

extern "C" void func_00087F00(PhApp87F00 *self) {
    paf::PhWidget *w = self->widget;
    if (w == 0) {
        return;
    }
    vec4 col = *(vec4 *) ((u8 *) w + 0x210);
    col.w *= *(float *) ((u8 *) w + 0x208);
    func_0008A5F8(col, self->flagB50 ? self->colB60 : self->colB70);
    self->prim290.Render(self->widget, col);
    self->prim1D0.Render(self->widget, col);
    self->prim350.Render(self->widget, col);
    self->prim020.Render(self->widget, col);
    self->prim0F0.Render(self->widget, col);
    func_0008A5F8(col, self->colB80);
    if (self->primE0 != 0) {
        self->primE0->Render(self->widget, col);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087F00);
#endif

#if FW_VERSION == 100
struct Alloc87FF4 {
    void *(*alloc)(s32);
    void (*free)(void *);
    void *(*realloc)(void *, s32);
};
struct Obj87FF4 {
    Obj87FF4 *self;
    void *fn04;
    void *fn08;
    void *fn0C;
    void *fn10;
    void *fn14;
    void *fn18;
    void *fn1C;
    void *fn20;
    void *fn24;
    void *fn28;
    void *fn2C;
    void *fn30;
    Alloc87FF4 alloc;
    s32 unk40;
    s32 count;
    s32 locked;
    void *entries;
};
struct S_886C0; struct N_886C0; struct N_88790; struct N_88860; struct N_88930;
struct S_88A00; struct N_88A00; struct N_88A7C; struct N_88AF8; struct N_88B74;
extern "C" {
void func_00088218(s32 *);
void *func_00088570(void *, u32, void *, s32 *);
s32 func_000886C0(S_886C0 *, N_886C0 *, s32, s32);
s32 func_00088790(S_886C0 *, N_88790 *, s32, s32);
s32 func_00088860(S_886C0 *, N_88860 *, s32, s32);
s32 func_00088930(S_886C0 *, N_88930 *, s32, s32);
s32 func_00088A00(S_88A00 *, N_88A00 *, s32);
s32 func_00088A7C(S_88A00 *, N_88A7C *, s32);
s32 func_00088AF8(S_88A00 *, N_88AF8 *, s32);
s32 func_00088B74(S_88A00 *, N_88B74 *, s32);
}

extern "C" s32 func_00087FF4(s32 a_, s32 count) {
    Alloc87FF4 *a = (Alloc87FF4 *) a_;
    if (a == 0) {
        return 0;
    }
    if (a->alloc == 0) {
        return 0;
    }
    if (a->free == 0) {
        return 0;
    }
    if (a->realloc == 0) {
        return 0;
    }
    Obj87FF4 *o = (Obj87FF4 *) a->alloc(0x50);
    if (__builtin_expect(o == 0, 0)) {
        return 0;
    }
    o->locked = 1;
    o->alloc = *a;
    o->count = count;
    o->unk40 = 0;
    o->entries = o->alloc.alloc(count * 0x34);
    if (__builtin_expect(o->entries == 0, 0)) {
        o->alloc.free(o);
        return 0;
    }
    func_00088218((s32 *) o);
    o->fn04 = (void *) func_0009E350;
    o->fn08 = (void *) func_0009E398;
    o->fn0C = (void *) func_00088570;
    o->fn10 = (void *) func_00088664;
    o->fn14 = (void *) func_000886C0;
    o->fn18 = (void *) func_00088790;
    o->fn1C = (void *) func_00088860;
    o->fn20 = (void *) func_00088930;
    o->fn24 = (void *) func_00088A00;
    o->fn28 = (void *) func_00088A7C;
    o->fn2C = (void *) func_00088AF8;
    o->fn30 = (void *) func_00088B74;
    o->self = o;
    o->locked = 0;
    return (s32) o;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00087FF4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0009E02C(s32 a0) {
    if (a0 == 0) {
        return 0;
    }
    return a0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009E02C);
#endif

#if FW_VERSION == 282
s32 func_00088170(s32 arg0) {
    return arg0;
}
#endif

#if FW_VERSION == 100
extern "C" void h88354(s32 *, s32) __asm__("func_00088354");
extern "C" s32 h88178(s32 *self, s32 flag) __asm__("func_00088178");

s32 h88178(s32 *self, s32 flag) {
    if (flag == 0) {
        if (self[0x12] != 0) return -1;
        self[0x12] = 1;
    }
    h88354(self, flag);
    if (flag == 0) self[0x12] = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088178);
#endif

#if FW_VERSION == 100
typedef void (*F_000881D4)(void *);
extern "C" void g_000881D4(void *) __asm__("func_00088354");
extern "C" void func_000881D4_s92(char *o) __asm__("func_000881D4");

extern "C" void func_000881D4_s92(char *o) {
    if (o) { g_000881D4(o); (*(F_000881D4 *)(o + 0x38))(*(void **)(o + 0x4C)); (*(F_000881D4 *)(o + 0x38))(o); }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000881D4);
#endif

#if FW_VERSION == 100
extern "C" void h88280(s32 *, s32) __asm__("func_00088280");
extern "C" void func_00088218(s32 *self);

void func_00088218(s32 *self) {
    if (self != 0) {
        if (self[0x13] != 0) {
            for (s32 i = 0; i < self[0x11]; i++) h88280(self, i);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088218);
#endif

#if FW_VERSION == 100
extern "C" void func_00088280(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        u8 *t = *(u8 **) ((u8 *) arg0 + 0x4C);
        if (t != 0) {
            u8 *v = t + arg1 * 0x34;
            *(s32 *) (v + 0) = 0;
            *(s32 *) (v + 0x14) = 0;
            *(s32 *) (v + 0x18) = 0;
            *(s32 *) (v + 0x1C) = 0;
            *(s32 *) (v + 0x20) = 0;
            *(s32 *) (v + 0x24) = 0;
            *(s32 *) (v + 0x28) = 0;
            *(s32 *) (v + 0x2C) = 0;
            *(s32 *) (v + 0x30) = 0;
            *(s32 *) (v + 4) = 0;
            *(s32 *) (v + 8) = 0;
            *(s32 *) (v + 0xC) = 0;
            *(s32 *) (v + 0x10) = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088280);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000882DC);
#endif

#if FW_VERSION == 100
extern "C" void func_00088354(void *arg0) {
    if (arg0 != NULL) {
        s32 a1 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (a1 != 0) {
            s32 i = 0;
            s32 off = 0;
            if (M2C_FIELD(arg0, s32 *, 0x44) > 0) {
                register s32 n __asm__("$2"); /* stand-in */
                do {
                    func_0008841C(arg0, a1 + off);
                    i++;
                    off += 0x34;
                    n = M2C_FIELD(arg0, s32 *, 0x44);
                    if (i >= n) break;
                    a1 = M2C_FIELD(arg0, s32 *, 0x4C);
                } while (1);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088354);
#endif

void func_000883DC(struct Unk_func_000883DC_0 *arg0, s32 arg1) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk4C;
        if (temp_v0 != 0) {
            func_0008841C((s32) arg0, temp_v0 + (arg1 * 0x34));
        }
    }
}

#if FW_VERSION == 100
extern "C" void d8841C(void *arg0, void *arg1) __asm__("func_0008841C");

extern "C" void d8841C(void *arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;

    if (arg0 != NULL) { if (arg1 != NULL) {
        temp_a0 = M2C_FIELD(arg1, s32 *, 0x18);
        if (temp_a0 != 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x38)(temp_a0);
            M2C_FIELD(arg1, s32 *, 0x18) = 0;
        }
        temp_a0_2 = M2C_FIELD(arg1, s32 *, 0x20);
        if (temp_a0_2 != 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x38)(temp_a0_2);
            M2C_FIELD(arg1, s32 *, 0x20) = 0;
        }
        temp_a0_3 = M2C_FIELD(arg1, s32 *, 0x28);
        if (temp_a0_3 != 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x38)(temp_a0_3);
            M2C_FIELD(arg1, s32 *, 0x28) = 0;
        }
        temp_a0_4 = M2C_FIELD(arg1, s32 *, 0x30);
        if (temp_a0_4 != 0) {
            M2C_FIELD(arg0, M2C_UNK (**)(s32), 0x38)(temp_a0_4);
            M2C_FIELD(arg1, s32 *, 0x30) = 0;
        }
        M2C_FIELD(arg1, s32 *, 0) = 0;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008841C);
#endif

s32 func_000884E8(struct Unk_func_000884E8_0 *arg0, struct Unk_func_000884E8_1 *arg1) {
    s32 var_a2;

    var_a2 = 1;
    if (arg0->unk0 == arg1->unk0) {
        if ((arg0->unk4 == arg1->unk4) && (arg0->unk8 == arg1->unk8)) {
            var_a2 = arg0->unkC != arg1->unkC;
        }
    }
    return var_a2;
}

#if FW_VERSION < 282
s32 func_0009E350(s32 *p) {
    s32 r = 0;
    if (p[0x12] == 0) { p[0x12] = 1; } else { sce_paf_private_printf("FONTCACHE> already locked.\n"); r = -1; }
    return r;
}

s32 func_0009E398(s32 *p) {
    s32 r = 0;
    if (p[0x12]) { p[0x12] = 0; } else { sce_paf_private_printf("FONTCACHE> already unlocked.\n"); r = -1; }
    return r;
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9224);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D7610);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9318);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D75FC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D7610);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D76F0_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F58C0);
#endif

#if FW_VERSION == 282
s32 func_00088534(struct Unk_func_00088534_0 *arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unk48 == 0) {
        arg0->unk48 = 1;
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_00088554(struct Unk_func_00088554_0 *arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unk48 != 0) {
        arg0->unk48 = 0;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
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

extern "C" void *func_00088570(void *cache_, u32 hash, void *key, s32 *hit) {
    Cache_88570 *cache = (Cache_88570 *)cache_;
    if (hit == 0) {
        return 0;
    }
    *hit = 0;
    if (cache == 0) {
        return 0;
    }
    if (key == 0) {
        return 0;
    }
    Entry_88570 *e = &cache->entries[hash % cache->num];
    if (e->stamp == 0) {
        return e;
    }
    if (func_000884E8((Unk_func_000884E8_0 *)key, (Unk_func_000884E8_1 *)e->key) != 0
        || e->f18 == 0 || e->f20 == 0 || e->f28 == 0 || e->f30 == 0) {
        func_0008841C((s32)cache, (s32)e);
        return e;
    }
    u32 seq = cache->seq + 1;
    cache->seq = seq;
    e->stamp = seq;
    *hit = 1;
    return e;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088570);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00088664(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 r = -1;
    if (arg0 != NULL) {
        if (arg1 != NULL) {
            if (arg2 != NULL) {
                s32 n, a, b, c;
                a = arg2[0];
                n = arg0[0x10] + 1;
                r = 0;
                arg1[1] = a;
                b = arg2[1];
                arg0[0x10] = n;
                arg1[2] = b;
                c = arg2[2];
                arg1[0] = n;
                arg1[3] = c;
                arg1[4] = arg2[3];
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088664);
#endif

#if FW_VERSION == 100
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

extern "C" s32 func_000886C0(S_886C0 *p, N_886C0 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_0008841C((s32) p, (s32) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000886C0);
#endif

#if FW_VERSION == 100
struct N_88790 {
    s32 id;
    char pad[0x18];
    s32 size;
    void *data;
};
extern "C" s32 func_00088790(S_886C0 *p, N_88790 *n, s32 src, s32 size);

extern "C" s32 func_00088790(S_886C0 *p, N_88790 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_0008841C((s32) p, (s32) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088790);
#endif

#if FW_VERSION == 100
struct N_88860 {
    s32 id;
    char pad[0x20];
    s32 size;
    void *data;
};
extern "C" s32 func_00088860(S_886C0 *p, N_88860 *n, s32 src, s32 size);

extern "C" s32 func_00088860(S_886C0 *p, N_88860 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_0008841C((s32) p, (s32) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088860);
#endif

#if FW_VERSION == 100
struct N_88930 {
    s32 id;
    char pad[0x28];
    s32 size;
    void *data;
};
extern "C" s32 func_00088930(S_886C0 *p, N_88930 *n, s32 src, s32 size);

extern "C" s32 func_00088930(S_886C0 *p, N_88930 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_0008841C((s32) p, (s32) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088930);
#endif

#if FW_VERSION == 100
struct S_88A00 {
    char pad[0x3C];
    s32 (*copy)(void *, s32, s32);
    s32 count;
};
struct N_88A00 {
    s32 id;
    char pad[0x10];
    s32 b;
    s32 a;
};
extern "C" s32 func_00088A00(S_88A00 *p, N_88A00 *n, s32 r);

extern "C" s32 func_00088A00(S_88A00 *p, N_88A00 *n, s32 r) {
    void *dst = (void *)r;
    r = -1;
    if (p) {
        if (n) {
            if (__builtin_expect(n->a != 0, 1)) {
                p->copy(dst, n->a, n->b);
                s32 c = p->count + 1;
                p->count = c;
                n->id = c;
                r = 0;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088A00);
#endif

#if FW_VERSION == 100
struct N_88A7C {
    s32 id;
    char pad[0x18];
    s32 b;
    s32 a;
};
extern "C" s32 func_00088A7C(S_88A00 *p, N_88A7C *n, s32 r);

extern "C" s32 func_00088A7C(S_88A00 *p, N_88A7C *n, s32 r) {
    void *dst = (void *)r;
    r = -1;
    if (p) {
        if (n) {
            if (__builtin_expect(n->a != 0, 1)) {
                p->copy(dst, n->a, n->b);
                s32 c = p->count + 1;
                p->count = c;
                n->id = c;
                r = 0;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088A7C);
#endif

#if FW_VERSION == 100
struct N_88AF8 {
    s32 id;
    char pad[0x20];
    s32 b;
    s32 a;
};
extern "C" s32 func_00088AF8(S_88A00 *p, N_88AF8 *n, s32 r);

extern "C" s32 func_00088AF8(S_88A00 *p, N_88AF8 *n, s32 r) {
    void *dst = (void *)r;
    r = -1;
    if (p) {
        if (n) {
            if (__builtin_expect(n->a != 0, 1)) {
                p->copy(dst, n->a, n->b);
                s32 c = p->count + 1;
                p->count = c;
                n->id = c;
                r = 0;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088AF8);
#endif

#if FW_VERSION == 100
struct N_88B74 {
    s32 id;
    char pad[0x28];
    s32 b;
    s32 a;
};
extern "C" s32 func_00088B74(S_88A00 *p, N_88B74 *n, s32 r);

extern "C" s32 func_00088B74(S_88A00 *p, N_88B74 *n, s32 r) {
    void *dst = (void *)r;
    r = -1;
    if (p) {
        if (n) {
            if (__builtin_expect(n->a != 0, 1)) {
                p->copy(dst, n->a, n->b);
                s32 c = p->count + 1;
                p->count = c;
                n->id = c;
                r = 0;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088B74);
#endif

#if FW_VERSION == 100
struct FontEnt_9EA14;
extern "C" {
extern const float D_00107FE0;
char *sce_paf_private_strncat(char *, const char *, u32);
s32 func_000A3AEC(void *, u32, u32 *, u32 *);
s32 func_0009EE28(u8 *, s32 *);
s32 func_0009EE88(u8 *, u8 *, s32);
}

struct FontParams_9EA14 {
    void *userData;
    u32 numFonts;
    void *cache;
    void *(*allocFn)(void *, u32);
    void (*freeFn)(void *, void *);
    void *f14;
    void *f18;
    void *f1C;
    void *f20;
    void *f24;
    void *f28;
};

struct FontSlot_9EA14 {
    u8 f00;
    u8 pad01[3];
    FontEnt_9EA14 *f04;
    u8 pad08[0x44];
};

struct FontEnt_9EA14 {
    u8 pad00[0x44];
    u32 f44;
    u8 pad48[4];
    u8 f4C;
    u8 f4D;
    u8 pad4E[0x192];
    void *f1E0[6];
    void *f1F8;
    u32 pad1FC;
};

struct FontLib_9EA14 {
    FontParams_9EA14 params;
    FontSlot_9EA14 *slots;
    FontEnt_9EA14 *ents;
    u16 f34;
    u16 f36;
    float hRes;
    float vRes;
    s32 numSysFonts;
    void *sysFonts;
    u16 f48;
    u16 f4A;
};

extern "C" s32 func_0009EA14(s32 params_, s32 errOut_) {
    const FontParams_9EA14 *params = (const FontParams_9EA14 *) params_;
    u32 *errOut = (u32 *) errOut_;
    u32 hRes = 0;
    u32 vRes = 0;
    if (((u8 *) &D_0010EF7C)[0] == 0) {
        func_000A3AEC((char *) &D_0010EF7C, 0x40, &hRes, &vRes);
        sce_paf_private_strncat((char *) &D_0010EF7C, "/", 1);
    }
    *errOut = 0;
    if (params->allocFn == 0 || params->freeFn == 0) {
        *errOut = 0x80460003;
        return 0;
    }
    FontLib_9EA14 *lib = (FontLib_9EA14 *) params->allocFn(params->userData, sizeof(FontLib_9EA14));
    if (lib == 0) {
        *errOut = 0x80460001;
        return 0;
    }
    lib->params = *params;
    if (lib->params.numFonts >= 10) {
        lib->params.numFonts = 9;
    }
    lib->hRes = (hRes != 0) ? (float) hRes : D_00107FE0;
    lib->vRes = (vRes != 0) ? (float) vRes : D_00107FE0;
    lib->f48 = 0x5F;
    lib->slots = (FontSlot_9EA14 *) lib->params.allocFn(lib->params.userData, lib->params.numFonts * sizeof(FontSlot_9EA14));
    if (__builtin_expect(lib->slots == 0, 0)) {
        lib->params.freeFn(params->userData, lib);
        *errOut = 0x80460001;
        return 0;
    }
    lib->ents = (FontEnt_9EA14 *) lib->params.allocFn(lib->params.userData, lib->params.numFonts * sizeof(FontEnt_9EA14));
    if (__builtin_expect(lib->ents == 0, 0)) {
        lib->params.freeFn(params->userData, lib->slots);
        lib->params.freeFn(params->userData, lib);
        *errOut = 0x80460001;
        return 0;
    }
    lib->numSysFonts = -1;
    lib->f36 = 0;
    lib->f34 = 0;
    lib->sysFonts = 0;
    func_0009EE28((u8 *) lib, (s32 *) errOut);
    if (lib->numSysFonts > 0) {
        lib->sysFonts = lib->params.allocFn(lib->params.userData, lib->numSysFonts * 0xA8);
        if (__builtin_expect(lib->sysFonts == 0, 0)) {
            *errOut = 0x80460001;
            return 0;
        }
        *errOut = func_0009EE88((u8 *) lib, (u8 *) lib->sysFonts, lib->numSysFonts);
    }
    for (u32 i = 0; i < lib->params.numFonts; i++) {
        FontSlot_9EA14 *sl = (FontSlot_9EA14 *) (i * sizeof(FontSlot_9EA14) + (u32) lib->slots);
        sl->f00 = 0;
        sl->f04 = 0;
        lib->ents[i].f4C = 0;
        lib->ents[i].f4D = 0;
        lib->ents[i].f44 = 0;
        lib->ents[i].f1E0[0] = 0;
        lib->ents[i].f1E0[1] = 0;
        lib->ents[i].f1E0[2] = 0;
        lib->ents[i].f1E0[3] = 0;
        lib->ents[i].f1E0[4] = 0;
        lib->ents[i].f1E0[5] = 0;
        lib->ents[i].f1F8 = 0;
    }
    return (s32) lib;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EA14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009ED0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2A50);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EE28);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2B70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2C4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107DC0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107DD4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107DE8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107DFC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5678);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E10);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E28);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F56A4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E50);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F56CC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F56E0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F56F4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E64);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E70);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E7C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E94);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EA0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EAC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EB4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EBC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107ECC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EDC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EE4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EF0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EF8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F04);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F14);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F20);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F30);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F3C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F48);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F5C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F68);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F84);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F90);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107FA4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107FB8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5870);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5884);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107FE0);
#endif

#if FW_VERSION == 100
struct Obj_9ED0C {
    void *arg;
    char pad[0xC];
    void (*cb)(void *, void *);
    char pad2[0x30];
    void *cbdata;
};

s32 func_0009ED0C(s32 self) {
    Obj_9ED0C *o = (Obj_9ED0C *) self;
    if (o == 0) return 0x80460002;
    func_000A07F0(o);
    if (o->cbdata != 0) {
        o->cb(o->arg, o->cbdata);
    }
    return func_000A0854((s32 *) o);
}

struct Obj9ED68 {
    u8 pad[0x38];
    float f38;
    float f3C;
};

extern "C" s32 func_0009ED68(Obj9ED68 *self, float f0, float f1) {
    if (self == 0) {
        return 0x80460002;
    }
    if ((double) f0 <= 0.0) {
        return 0x80460003;
    }
    if ((double) f1 <= 0.0) {
        return 0x80460003;
    }
    self->f38 = f0;
    self->f3C = f1;
    return 0;
}

extern "C" s32 func_000A4078(void);
struct Lib_9EE28 {
    u8 pad00[0x40];
    s32 num40;
};
extern "C" s32 func_0009EE28(u8 *lib_raw, s32 *err) {
    Lib_9EE28 *lib = (Lib_9EE28 *)lib_raw;
    s32 ret = 0;
    *err = 0;
    if (lib == 0) {
        *err = 0x80460002;
    } else {
        s32 n = lib->num40;
        if (n >= 0) {
            ret = n;
        } else {
            lib->num40 = func_000A4078();
            ret = lib->num40;
        }
    }
    return ret;
}

struct ItemA8_DF0 {
    u32 w[0xA8 / 4];
};
extern "C" {
s32 func_000A3D74(void *);
s32 func_000A3DF0(void *, s32, ItemA8_DF0 *);
}

extern "C" s32 func_0009EE88(u8 *self, u8 *out, s32 maxCount) {
    if (__builtin_expect(self == 0, 0)) {
        return 0x80460002;
    }
    if (__builtin_expect(out == 0, 0)) {
        return 0x80460003;
    }
    s32 err;
    s32 cnt = func_0009EE28(self, &err);
    if (__builtin_expect(err != 0, 0)) {
        return err;
    }
    if (cnt < maxCount) {
        maxCount = cnt;
    }
    void *reg;
    if (__builtin_expect(func_000A3D74(&reg) != 0, 0)) {
        return 0x8046000D;
    }
    for (s32 i = 0; i < maxCount; i++) {
        if (func_000A3DF0(reg, i, (ItemA8_DF0 *) out) != 0) {
            ((s32 (*)(void *)) func_00089714)(reg);
            return 0x8046000D;
        }
        out += 0xA8;
    }
    if (((s32 (*)(void *)) func_00089714)(reg) != 0) {
        return 0x8046000D;
    }
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00088BF0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1290 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00088C1C(void) {
    return D_000E1290;
}

s32 func_00088C28(void) {
    return D_000E1290;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088C34);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088CB4);

Class_001057D8::~Class_001057D8() {
}

void func_00088DBC(struct Unk_func_00088DBC_0 *arg0, s32 arg1) {
    arg0->unk1E8->unk28 = arg1;
}
#endif

#if FW_VERSION != 100
#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088DC8);
#endif

#if FW_VERSION == 282
s32 func_00088DC8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1294 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009EF90);

#if FW_VERSION == 100
struct FontStyle_9F2E4 {
    float f00;
    float f04;
    float f08;
    float f0C;
    float f10;
    u16 f14;
    u16 f16;
    u16 f18;
    u16 f1A;
    u16 f1C;
    u16 f1E;
    char family[0x40];
    char name[0x40];
    u8 padA0[8];
};

struct FontLib_9F2E4 {
    u8 pad0[0x38];
    float resH;
    float resV;
    u32 f40;
    FontStyle_9F2E4 *list;
};

extern "C" {
u32 func_000A3A0C(FontStyle_9F2E4 *);
s32 func_000A39D4(float, float);
s32 sce_paf_private_strncmp(const char *, const char *, u32);
}

extern "C" s32 func_0009F2E4(FontLib_9F2E4 *lib, FontStyle_9F2E4 *req, s32 *err) {
    float reqH = 0.0f;
    float reqV = 0.0f;
    *err = 0;
    if (lib == 0) {
        *err = 0x80460002;
        return 0;
    }
    if (req == 0) {
        *err = 0x80460003;
        return 0;
    }
    s32 count = func_0009EE28((u8 *)lib, err);
    if (*err != 0) {
        return 0;
    }
    u32 mask = func_000A3A0C(req);
    if (mask & 0x1) {
        if (mask & 0x4) {
            reqH = req->f08 * req->f00;
        } else {
            reqH = lib->resH * req->f00;
        }
    } else {
        mask &= ~0x4;
    }
    if (mask & 0x2) {
        if (mask & 0x8) {
            reqV = req->f08 * req->f00;
        } else {
            reqV = lib->resV * req->f00;
        }
    } else {
        mask &= ~0x8;
    }
    if (mask == 0) {
        return 0;
    }
    for (s32 i = 0; i < count; i++) {
        if (lib->list == 0) {
            *err = 0x8046000D;
            return -1;
        }
        FontStyle_9F2E4 *st = &lib->list[i];
        if ((mask & 0x10) && func_000A39D4(req->f10, st->f10) == 0) continue;
        if ((mask & 0x20) && req->f14 != st->f14) continue;
        if ((mask & 0x40) && req->f16 != st->f16) continue;
        if ((mask & 0x80) && req->f18 != st->f18) continue;
        if ((mask & 0x100) && req->f1A != st->f1A) continue;
        if ((mask & 0x200) && req->f1C != st->f1C) continue;
        if ((mask & 0x400) && req->f1E != st->f1E) continue;
        if ((mask & 0x800) && sce_paf_private_strncmp(req->family, st->family, 0x40) != 0) continue;
        if ((mask & 0x1000) && sce_paf_private_strncmp(req->name, st->name, 0x40) != 0) continue;
        if ((mask & 0x1) == 0) {
        } else if (func_000A39D4(reqH, st->f08 * st->f00) == 0) {
            continue;
        }
        if (mask & 0x2) {
            if (func_000A39D4(reqV, st->f0C * st->f04) == 0) continue;
        }
        return i;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F2E4);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A15E8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1614);
#endif

#if FW_VERSION == 100
extern "C" int func_0009F5BC(void *a, void *b, int *out) {
    *out = 0;
    if (!a) *out = 0x80460002;
    else if (!b) *out = 0x80460003;
    return 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F5BC);
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
struct FontInfo_9F5E8 {
    u32 w[0xA8 / 4];
};
struct FontLib_9F5E8 {
    u8 pad00[0x44];
    FontInfo_9F5E8 *fonts;
};

extern "C" s32 func_0009F5E8(FontLib_9F5E8 *lib, FontInfo_9F5E8 *out, s32 idx) {
    s32 err;
    if (lib == 0) return (s32) 0x80460002;
    if (out == 0) return (s32) 0x80460003;
    if (idx < 0) return (s32) 0x80460003;
    if (__builtin_expect(idx >= func_0009EE28((u8 *) lib, &err), 1)) {
        if (err != 0) return err;
        return (s32) 0x80460003;
    }
    if (err != 0) return err;
    *out = lib->fonts[idx];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F5E8);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_000A04BC(void *, s32, s32, void *, void *, s32, u32 *);

extern "C" s32 func_0009F6D8(u8 *arg0, s32 arg1, s32 arg2, s32 *err) {
    *err = 0;
    switch (arg2) {
    case 1:
        break;
    case 0:
    default:
        arg2 = 0;
        break;
    }
    if (__builtin_expect(arg1 < 0, 0)) {
        *err = 0x80460003;
        return 0;
    }
    if (arg1 < func_0009EE28(arg0, err)) {
        if (__builtin_expect(*err != 0, 0)) {
            return 0;
        }
        return func_000A04BC(arg0, arg1, 0, 0, 0, arg2, (u32 *)err);
    }
    if (*err == 0) {
        *err = 0x80460003;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F6D8);
#endif
#endif

#if FW_VERSION == 100
struct Obj_9F7AC {
    s32 f0, f4, f8, fC, f10;
    s32 f14, f18, f1C, f20;
};
extern "C" s32 func_000A04BC(void *, s32, s32, void *, void *, s32, u32 *);

extern "C" s32 func_0009F7AC(Obj_9F7AC *self, s32 a1, s32 a2, u32 *err) {
    s32 mode;
    switch (a2) {
    case 0:
    default:
        mode = 2;
        break;
    case 1:
        mode = 3;
        break;
    }
    if (mode == 2) {
        if (self->f14 == 0 || self->f18 == 0 || self->f1C == 0 || self->f20 == 0) {
            *err = 0x80460003;
            return 0;
        }
    }
    if (__builtin_expect(a1 == 0, 0)) {
        *err = 0x80460003;
        return 0;
    }
    return func_000A04BC(self, 0, a1, 0, 0, mode, err);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F7AC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A04BC(void *, s32, s32, void *, void *, s32, u32 *);

extern "C" s32 func_0009F84C(void *a0, void *a1, void *a2, u32 *err) {
    if (a1 == 0) {
        *err = 0x80460003;
        return 0;
    }
    if (a2 == 0) {
        *err = 0x80460003;
        return 0;
    }
    return func_000A04BC(a0, 0, 0, a1, a2, 4, err);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F84C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A061C(struct Own_9F8B8 *);

extern "C" s32 func_0009F8B8(struct Obj_9F8B8 *o) {
    s32 r = 0x80460003;
    if (o) {
        if (o->flag != 0) {
            o->flag = 0;
            o->owner->cnt->n--;
            func_000A061C(o->owner);
            func_000A0774(o);
        }
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F8B8);
#endif

#if FW_VERSION == 100
extern const float D_00107FE8;
struct S_A3640_In;
extern "C" void func_000A3640(float *, const S_A3640_In *);

struct SceFontStyle_9F91C {
    float f00;
    u16 h04;
    u16 h06;
    u16 h08;
    u16 h0A;
    u16 h0C;
    u16 h0E;
    char name10[0x40];
    char file50[0x40];
    u32 w90;
    u32 w94;
};

struct FontEntry_9F91C {
    u8 pad00[0x10];
    SceFontStyle_9F91C st;
};

struct FontLib_9F91C {
    u8 pad00[0x40];
    s32 numFonts40;
    FontEntry_9F91C *styles44;
};

struct FontPgf_9F91C {
    u8 pad00[0x14];
    u32 w14;
    u8 pad18[0xA];
    u8 b22;
    u8 pad23;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u8 pad34[0xA0];
    u32 wD4;
    u32 wD8;
    u32 wDC;
    u32 wE0;
    u32 wE4;
    u32 wE8;
    u32 wEC;
    u32 wF0;
    u32 wF4;
    u32 wF8;
    u16 hFC;
    u16 hFE;
};

struct FontObj_9F91C {
    u8 pad00[0x40];
    u32 kind40;
    s32 idx44;
    FontLib_9F91C *lib48;
    u8 pad4C[0xC];
    FontPgf_9F91C pgf58;
};

struct FontHandle_9F91C {
    u32 pad00;
    FontObj_9F91C *obj04;
};

struct FontInfo_9F91C {
    u32 w00;
    u32 w04;
    u32 w08;
    u32 w0C;
    u32 w10;
    u32 w14;
    u32 w18;
    u32 w1C;
    u32 w20;
    u32 w24;
    u8 pad28[0x28];
    u16 h50;
    u16 h52;
    u32 w54;
    u32 w58;
    float f5C;
    float f60;
    float f64;
    float f68;
    SceFontStyle_9F91C st;
    u8 b104;
};

extern "C" s32 func_0009F91C(FontHandle_9F91C *font, FontInfo_9F91C *info) {
    if (font == 0) {
        return 0x80460003;
    }
    if (info == 0) {
        return 0x80460003;
    }
    FontObj_9F91C *obj = font->obj04;
    if (obj == 0) {
        return 0x8046000B;
    }
    FontPgf_9F91C *pgf = &obj->pgf58;
    info->w00 = pgf->wF4;
    info->w04 = pgf->wF8;
    info->w08 = pgf->wD4;
    info->w0C = pgf->wD8;
    info->w10 = pgf->wDC;
    info->w14 = pgf->wE0;
    info->w18 = pgf->wE4;
    info->w1C = pgf->wE8;
    info->w20 = pgf->wEC;
    info->w24 = pgf->wF0;
    func_000A3640((float *)info->pad28, (const S_A3640_In *)info);
    info->h50 = pgf->hFC;
    info->w54 = pgf->w14;
    info->h52 = pgf->hFE;
    info->f5C = (float)pgf->u24 * D_00107FE8;
    info->f60 = (float)pgf->u28 * D_00107FE8;
    info->f64 = (float)pgf->u2C * D_00107FE8;
    info->f68 = (float)pgf->u30 * D_00107FE8;
    info->b104 = pgf->b22;
    info->w58 = 0;
    if (font->obj04->kind40 >= 2) {
        if (font->obj04->kind40 < 5) {
            info->st.f00 = 0.0f;
            info->st.h04 = 0;
            info->st.h06 = 0;
            info->st.h08 = 0;
            info->st.h0A = 0;
            info->st.h0C = 0;
            info->st.h0E = 0;
            info->st.name10[0] = 0;
            info->st.file50[0] = 0;
            info->st.w90 = 0;
            info->st.w94 = 0;
        }
    } else {
        FontLib_9F91C *lib = font->obj04->lib48;
        s32 idx = font->obj04->idx44;
        if (idx >= lib->numFonts40) {
            return 0x80460003;
        }
        FontEntry_9F91C *e = &lib->styles44[idx];
        info->st.f00 = e->st.f00;
        info->st.h04 = e->st.h04;
        info->st.h06 = e->st.h06;
        info->st.h08 = e->st.h08;
        info->st.h0A = e->st.h0A;
        info->st.h0C = e->st.h0C;
        info->st.h0E = e->st.h0E;
        sce_paf_private_memcpy(info->st.name10, e->st.name10, 0x40);
        sce_paf_private_memcpy(info->st.file50, e->st.file50, 0x40);
        info->st.w90 = e->st.w90;
        info->st.w94 = e->st.w94;
    }
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009F91C);
#endif

#if FW_VERSION == 100
struct Obj9FE0C {
    char pad0[0xC];
    s32 f0C;
    union { s32 f10; u16 w10; };
    union { s32 f14; u16 w14; };
};
struct Par9FE0C { s32 kind; u16 w4; u16 w6; u16 w8; u16 wA; u16 wC; u16 wE; };
struct Size9FD28 { u16 w; u16 h; };
extern "C" s32 func_000A1A7C(Obj9FE0C *, u32, s32);
extern "C" s32 func_000A1EB8(Obj9FE0C *, u32, Par9FE0C *);

struct Info9FBC8 { s32 w[15]; };

extern "C" s32 func_0009FBC8(Obj9FE0C *o, u16 id, Info9FBC8 *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000A1A7C(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    *out = *(Info9FBC8 *) ((u8 *) o + 0x10);
    return 0;
}

extern "C" s32 func_0009FC78(Obj9FE0C *o, u16 id, Info9FBC8 *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000A1EB8(o, id, (Par9FE0C *) out);
    if (ret != 0) {
        return ret;
    }
    *out = *(Info9FBC8 *) ((u8 *) o + 0x10);
    return 0;
}

extern "C" s32 func_0009FD28(Obj9FE0C *o, u16 id, Size9FD28 *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000A1A7C(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    u16 w = o->w10;
    u16 h = o->w14;
    out->w = w;
    out->h = h;
    return 0;
}

extern "C" s32 func_0009FD9C(Obj9FE0C *o, u16 id, Size9FD28 *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000A1EB8(o, id, (Par9FE0C *) out);
    if (ret != 0) {
        return ret;
    }
    u16 w = o->w10;
    u16 h = o->w14;
    out->w = w;
    out->h = h;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FBC8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FC78);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FD28);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FD9C);
#endif

#if FW_VERSION == 100
extern "C" void func_000A2358(s32, s32, s32, Par9FE0C *, s32, s32, u32, u32);
extern "C" void func_000A26A8(s32, s32, s32, Par9FE0C *, s32, s32, u32, u32);

extern "C" s32 func_0009FE0C(Obj9FE0C *o, u16 id, Par9FE0C *p) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = func_000A1A7C(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    if (o->f10 == 0 || o->f14 == 0) {
        return 0;
    }
    if (o->f0C == 0) {
        return 0x80460001;
    }
    switch (p->kind) {
    case 0:
        func_000A2358(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
    case 1:
    case 3:
    case 4:
        break;
    case 2:
        func_000A26A8(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
        return 0;
    }
    return 0;
}

extern "C" s32 func_000A1EB8(Obj9FE0C *, u32, Par9FE0C *);

extern "C" s32 func_0009FF10(Obj9FE0C *o, u16 id, Par9FE0C *p) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = func_000A1EB8(o, id, p);
    if (ret != 0) {
        return ret;
    }
    if (o->f10 == 0 || o->f14 == 0) {
        return 0;
    }
    if (o->f0C == 0) {
        return 0x80460001;
    }
    switch (p->kind) {
    case 0:
        func_000A2358(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
    case 1:
    case 3:
    case 4:
        break;
    case 2:
        func_000A26A8(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
        return 0;
    }
    return 0;
}

extern "C" s32 func_000A0014(Obj9FE0C *o, u16 id, Par9FE0C *p, s32 x, s32 y, s32 w, s32 h) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = 0;
    if (w == 0 || h == 0) {
        return ret;
    }
    if (x + w == 0) {
        return ret;
    }
    if (y + h == 0) {
        return ret;
    }
    if (x >= p->wC) {
        return ret;
    }
    if (y < p->wE) {
        ret = func_000A1A7C(o, id, 0);
        if (ret != 0) {
            return ret;
        }
        if (o->f10 == 0 || o->f14 == 0) {
            return 0;
        }
        if (o->f0C == 0) {
            return 0x80460001;
        }
        switch (p->kind) {
        case 0:
            func_000A2358(o->f0C, o->f10, o->f14, p, x, y, w, h);
        case 1:
        case 3:
        case 4:
            break;
        case 2:
            func_000A26A8(o->f0C, o->f10, o->f14, p, x, y, w, h);
            return 0;
        }
        return 0;
    }
    return ret;
}

extern "C" s32 func_000A0198(Obj9FE0C *o, u16 id, Par9FE0C *p, s32 x, s32 y, s32 w, s32 h) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = 0;
    if (w == 0 || h == 0) {
        return ret;
    }
    if (x + w == 0) {
        return ret;
    }
    if (y + h == 0) {
        return ret;
    }
    if (x >= p->wC) {
        return ret;
    }
    if (y < p->wE) {
        ret = func_000A1EB8(o, id, p);
        if (ret != 0) {
            return ret;
        }
        if (o->f10 == 0 || o->f14 == 0) {
            return 0;
        }
        if (o->f0C == 0) {
            return 0x80460001;
        }
        switch (p->kind) {
        case 0:
            func_000A2358(o->f0C, o->f10, o->f14, p, x, y, w, h);
        case 1:
        case 3:
        case 4:
            break;
        case 2:
            func_000A26A8(o->f0C, o->f10, o->f14, p, x, y, w, h);
            return 0;
        }
        return 0;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E10);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E14);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E28);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E3C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E50);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E64);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E70);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E7C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107E94);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EA0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EAC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EB4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EBC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107ECC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EDC);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EE4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EF0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107EF8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F04);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F14);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F20);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F30);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F3C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F48);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F5C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F68);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F84);

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00107F90);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FE0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FEE4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FF10);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009FFE8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A0014);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A016C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A0198);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A02F0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A39D4(float, float);
extern float D_00107FEC;
extern float D_00107FF0;
struct Obj_373B0 { u8 pad[0x38]; float f38; float f3C; };

extern "C" float func_000373B0(Obj_373B0 *self, s32 *err, float val) {
    *err = 0;
    if (self == 0) {
        *err = (s32) 0x80460002;
        return 0.0f;
    }
    if (func_000A39D4(self->f38, 0.0f) != 0) {
        *err = (s32) 0x8046000E;
        return 0.0f;
    }
    return val * D_00107FEC / self->f38;
}

extern "C" float func_0003743C(Obj_373B0 *self, s32 *err, float val) {
    *err = 0;
    if (self == 0) {
        *err = (s32) 0x80460002;
        return 0.0f;
    }
    if (func_000A39D4(self->f3C, 0.0f) != 0) {
        *err = (s32) 0x8046000E;
        return 0.0f;
    }
    return val * D_00107FF0 / self->f3C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000373B0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0003743C);
#endif

#if FW_VERSION == 100
extern const u32 D_00107FF4[1];
extern "C" float func_000374C8(char *p, s32 *err, float f);

extern "C" float func_000374C8(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x38) * (*(const float*)D_00107FF4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000374C8);
#endif

#if FW_VERSION == 100
extern const u32 D_00107FF8[1];

extern "C" float func_000374FC(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x3C) * (*(const float*)D_00107FF8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000374FC);
#endif

#if FW_VERSION == 100
struct P_000A049C { char pad[0x48]; u16 v; };
extern "C" int func_000A049C(P_000A049C *t, u16 b);
extern "C" int func_000A049C(P_000A049C *t, u16 b) { if (!t) return 0x80460002; t->v = b; return 0; }
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A049C);
#endif

#if FW_VERSION == 100
struct FontCtxA04BC {
    u32 f00;
    u32 maxSlots;
    u8 pad08[0x2C];
    u16 curSlots;
};
struct FontSlotA04BC {
    u8 active;
    u8 pad1[3];
    void *data;
    u32 f08;
    u32 f0C;
};
extern "C" u8 *func_000A05D8(void *);
extern "C" void *func_000A092C(void *, s32, s32, void *, void *, s32, u32 *);

extern "C" s32 func_000A04BC(void *arg0, s32 a1, s32 a2, void *a3, void *a4, s32 a5, u32 *outErr) {
    FontCtxA04BC *ctx = (FontCtxA04BC *)arg0;
    *outErr = 0;
    if (ctx == 0) {
        *outErr = 0x80460002;
        return 0;
    }
    if (__builtin_expect(ctx->curSlots >= ctx->maxSlots, 0)) {
        *outErr = 0x80460009;
        return 0;
    }
    FontSlotA04BC *slot = (FontSlotA04BC *)func_000A05D8(ctx);
    slot->f08 = 0;
    slot->f0C = 0;
    void *d = func_000A092C(ctx, a1, a2, a3, a4, a5, outErr);
    slot->data = d;
    if (*outErr != 0) {
        func_000A0774(slot);
        return 0;
    }
    if (__builtin_expect(d == 0, 1)) {
        func_000A0774(slot);
        return 0;
    }
    slot->active = 1;
    return (s32)slot;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A04BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A05D8);
#endif

#if FW_VERSION == 100
u8 *func_000A05D8(void *arg0) {
    s32 temp_a3;
    s32 var_a2;
    u8 *var_v1;

    temp_a3 = M2C_FIELD(arg0, s32 *, 4);
    var_a2 = 0;
    if (temp_a3 > 0) {
        var_v1 = M2C_FIELD(arg0, u8 **, 0x2C);
loop_2:
        var_a2 += 1;
        if (*var_v1 != 0) {
            var_v1 += 0x4C;
            if (var_a2 >= temp_a3) {
                goto block_4;
            }
            goto loop_2;
        }
        M2C_FIELD(arg0, u16 *, 0x34) = (u16) (M2C_FIELD(arg0, u16 *, 0x34) + 1);
    } else {
block_4:
        var_v1 = NULL;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct FontStream_A061C {
    void *ctx;
    u8 pad04[0xC];
    void (*freeFn)(void *, void *);
    u8 pad14[0x22];
    u16 openCount;
};
struct FontSlot_A061C {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    FontStream_A061C *stream;
    u8 opened;
    u8 refCount;
    u8 pad4E[2];
    s32 f50;
    u8 pad54[0x18C];
    void *p1E0;
    void *p1E4;
    void *p1E8;
    void *p1EC;
    void *p1F0;
    void *p1F4;
    void *p1F8;
};
extern "C" s32 func_000A4430(void *, u32, s32);

extern "C" s32 func_000A061C(struct Own_9F8B8 *arg0) {
    FontSlot_A061C *slot = (FontSlot_A061C *) arg0;
    if (slot->opened == 0) {
        return 0;
    }
    if (--slot->refCount != 0) {
        return 0;
    }
    if (__builtin_expect(slot->p1F8 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F8);
        slot->p1F8 = 0;
    }
    if (__builtin_expect(slot->p1F4 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F4);
        slot->p1F4 = 0;
    }
    if (__builtin_expect(slot->p1F0 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F0);
        slot->p1F0 = 0;
    }
    if (__builtin_expect(slot->p1E0 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1E0);
        slot->p1E0 = 0;
    }
    if (__builtin_expect(slot->p1E4 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1E4);
        slot->p1E4 = 0;
    }
    if (__builtin_expect(slot->p1E8 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1E8);
        slot->p1E8 = 0;
    }
    if (__builtin_expect(slot->p1EC != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1EC);
        slot->p1EC = 0;
    }
    if (func_000A4430(slot->stream, slot->f40, slot->f50) != 0) {
        return (s32) 0x80460006;
    }
    slot->opened = 0;
    slot->stream->openCount--;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A061C);
#endif

s32 func_000A0774(void *arg0) {
    s32 temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 == 0) {

    } else {
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x48);
        M2C_FIELD(temp_v1, M2C_UNK (**)(s32, s32), 0x10)(M2C_FIELD(temp_v1, s32 *, 0), temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x48);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(s32, s32), 0x10)(M2C_FIELD(temp_v1_2, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return 0;
}

s32 func_000A07F0(void *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_0009F8B8((struct Obj_9F8B8 *) (M2C_FIELD(arg0, s32 *, 0x2C) + var_s1));
            var_s1 += 0x4C;
        } while (var_s2 < M2C_FIELD(arg0, s32 *, 4));
    }
    return 0;
}

s32 func_000A0854(s32 *p) {
    ((void (*)(s32, s32))p[4])(p[0], p[11]);
    ((void (*)(s32, s32))p[4])(p[0], p[12]);
    ((void (*)(s32, s32 *))p[4])(p[0], p);
    return 0;
}
#endif

#if FW_VERSION == 100
extern const char D_00107E10[];
extern "C" u8 *func_000A08A8(u8 *self, s32 idx, s32 *out);

u8 *func_000A08A8(u8 *self, s32 idx, s32 *out) {
    *out = 0;
    if (idx < 0 || idx >= func_0009EE28(self, out)) {
        if (*out != 0) return (u8 *)D_00107E10;
        idx = 0;
    }
    return *(u8 **)(self + 0x44) + idx * 0xA8 + 0x60;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A08A8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A092C);
#endif

#if FW_VERSION == 100
struct Cb44C8;
struct S_A0D64 { u8 pad[0x40]; u32 f40; s32 f44; Cb44C8 *f48; s32 f4C; s32 f50; s32 f54; u8 f58[0x188]; };
extern "C" s32 func_000A4600(Cb44C8 *, u32, s32, s32);
extern "C" u32 func_000A44C8(Cb44C8 *, u32, s32, void *, u32, u32, s32 *);
extern "C" s32 func_000A0E04(void *);

extern "C" s32 func_000A0D64(S_A0D64 *self) {
    u8 buf[0x188];
    s32 err;
    if (func_000A4600(self->f48, self->f40, self->f50, 0) != 0) {
        return (s32) 0x80460008;
    }
    if (!func_000A44C8(self->f48, self->f40, self->f50, buf, 0x188, 1, &err)) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    func_000A0E04(buf);
    sce_paf_private_memcpy(self->f58, buf, 0x188);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A0D64);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_000A3954(u8, u8 *, u32, u32);
extern "C" s32 func_000A0E04(void *arg0) {
    u8 *p = (u8 *) arg0;
    func_000A3954(p[0], p + 0x0, *(u8 *)(p + 0x0), 1);
    func_000A3954(p[0], p + 0x1, *(u8 *)(p + 0x1), 1);
    func_000A3954(p[0], p + 0x2, *(u16 *)(p + 0x2), 2);
    func_000A3954(p[0], p + 0x8, *(u16 *)(p + 0x8), 2);
    func_000A3954(p[0], p + 0xA, *(u16 *)(p + 0xA), 2);
    func_000A3954(p[0], p + 0xC, *(u8 *)(p + 0xC), 1);
    func_000A3954(p[0], p + 0xD, *(u8 *)(p + 0xD), 1);
    func_000A3954(p[0], p + 0xE, *(u8 *)(p + 0xE), 1);
    func_000A3954(p[0], p + 0x10, *(u32 *)(p + 0x10), 4);
    func_000A3954(p[0], p + 0x14, *(u32 *)(p + 0x14), 4);
    func_000A3954(p[0], p + 0x18, *(u32 *)(p + 0x18), 4);
    func_000A3954(p[0], p + 0x1C, *(u32 *)(p + 0x1C), 4);
    func_000A3954(p[0], p + 0x22, *(u8 *)(p + 0x22), 1);
    func_000A3954(p[0], p + 0x24, *(u32 *)(p + 0x24), 4);
    func_000A3954(p[0], p + 0x28, *(u32 *)(p + 0x28), 4);
    func_000A3954(p[0], p + 0x2C, *(u32 *)(p + 0x2C), 4);
    func_000A3954(p[0], p + 0x30, *(u32 *)(p + 0x30), 4);
    func_000A3954(p[0], p + 0x34, *(u8 *)(p + 0x34), 1);
    func_000A3954(p[0], p + 0xB6, *(u16 *)(p + 0xB6), 2);
    func_000A3954(p[0], p + 0xB8, *(u16 *)(p + 0xB8), 2);
    func_000A3954(p[0], p + 0xDC, *(u32 *)(p + 0xDC), 4);
    func_000A3954(p[0], p + 0xE0, *(u32 *)(p + 0xE0), 4);
    func_000A3954(p[0], p + 0xE4, *(u32 *)(p + 0xE4), 4);
    func_000A3954(p[0], p + 0xE8, *(u32 *)(p + 0xE8), 4);
    func_000A3954(p[0], p + 0xEC, *(u32 *)(p + 0xEC), 4);
    func_000A3954(p[0], p + 0xF0, *(u32 *)(p + 0xF0), 4);
    func_000A3954(p[0], p + 0xF4, *(u32 *)(p + 0xF4), 4);
    func_000A3954(p[0], p + 0xF8, *(u32 *)(p + 0xF8), 4);
    func_000A3954(p[0], p + 0xFC, *(u16 *)(p + 0xFC), 2);
    func_000A3954(p[0], p + 0xFE, *(u16 *)(p + 0xFE), 2);
    func_000A3954(p[0], p + 0x100, *(u16 *)(p + 0x100), 2);
    func_000A3954(p[0], p + 0x102, *(u8 *)(p + 0x102), 1);
    func_000A3954(p[0], p + 0x103, *(u8 *)(p + 0x103), 1);
    func_000A3954(p[0], p + 0x104, *(u8 *)(p + 0x104), 1);
    func_000A3954(p[0], p + 0x105, *(u8 *)(p + 0x105), 1);
    func_000A3954(p[0], p + 0x20, *(u8 *)(p + 0x20), 1);
    func_000A3954(p[0], p + 0x21, *(u8 *)(p + 0x21), 1);
    func_000A3954(p[0], p + 0xD4, *(u32 *)(p + 0xD4), 4);
    func_000A3954(p[0], p + 0xD8, *(u32 *)(p + 0xD8), 4);
    func_000A3954(p[0], p + 0xBC, *(u32 *)(p + 0xBC), 4);
    func_000A3954(p[0], p + 0xC0, *(u32 *)(p + 0xC0), 4);
    func_000A3954(p[0], p + 0xC4, *(u32 *)(p + 0xC4), 4);
    func_000A3954(p[0], p + 0xC8, *(u32 *)(p + 0xC8), 4);
    func_000A3954(p[0], p + 0xCC, *(u32 *)(p + 0xCC), 4);
    func_000A3954(p[0], p + 0xD0, *(u32 *)(p + 0xD0), 4);
    func_000A3954(p[0], p + 0x16C, *(u32 *)(p + 0x16C), 4);
    func_000A3954(p[0], p + 0x170, *(u32 *)(p + 0x170), 4);
    func_000A3954(p[0], p + 0x174, *(u8 *)(p + 0x174), 1);
    func_000A3954(p[0], p + 0x175, *(u8 *)(p + 0x175), 1);
    func_000A3954(p[0], p + 0x178, *(u32 *)(p + 0x178), 4);
    func_000A3954(p[0], p + 0x17C, *(u32 *)(p + 0x17C), 4);
    func_000A3954(p[0], p + 0x180, *(u32 *)(p + 0x180), 4);
    func_000A3954(p[0], p + 0x184, *(u32 *)(p + 0x184), 4);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A0E04);
#endif

#if FW_VERSION == 100
struct Pair_A1450 {
    s32 a;
    s32 b;
};
struct Stream_A1250 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
};
struct Slot_A1250 {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    Stream_A1250 *stream;
    s32 f4C;
    s32 f50;
    s32 f54;
    u8 endian;
    u8 pad59[0x101];
    u8 n0;
    u8 n1;
    u8 n2;
    u8 n3;
    u8 pad15E[0x82];
    Pair_A1450 *t0;
    Pair_A1450 *t1;
    Pair_A1450 *t2;
    Pair_A1450 *t3;
};
extern "C" s32 func_000A1450(Slot_A1250 *);
extern "C" void func_000A3954(u8, u8 *, u32, u32);

extern "C" s32 func_000A1250(Slot_A1250 *slot) {
    s32 err;
    if (func_000A4600((Cb44C8 *) slot->stream, slot->f40, slot->f50, 0x188) != 0) {
        return (s32) 0x80460008;
    }
    slot->t0 = (Pair_A1450 *) slot->stream->allocFn(slot->stream->ctx, slot->n0 * 8);
    slot->t1 = (Pair_A1450 *) slot->stream->allocFn(slot->stream->ctx, slot->n1 * 8);
    slot->t2 = (Pair_A1450 *) slot->stream->allocFn(slot->stream->ctx, slot->n2 * 8);
    slot->t3 = (Pair_A1450 *) slot->stream->allocFn(slot->stream->ctx, slot->n3 * 8);
    if (slot->t0 == 0 || slot->t1 == 0 || slot->t2 == 0 || slot->t3 == 0) {
        return (s32) 0x80460001;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t0, 8, slot->n0, &err) < slot->n0) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t1, 8, slot->n1, &err) < slot->n1) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t2, 8, slot->n2, &err) < slot->n2) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t3, 8, slot->n3, &err) < slot->n3) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    func_000A1450(slot);
    return 0;
}

extern "C" s32 func_000A1450(Slot_A1250 *slot) {
    for (s32 i = 0; i < slot->n0; i++) {
        func_000A3954(slot->endian, (u8 *) &slot->t0[i].a, slot->t0[i].a, 4);
        func_000A3954(slot->endian, (u8 *) &slot->t0[i].b, slot->t0[i].b, 4);
    }
    for (s32 i = 0; i < slot->n1; i++) {
        func_000A3954(slot->endian, (u8 *) &slot->t1[i].a, slot->t1[i].a, 4);
        func_000A3954(slot->endian, (u8 *) &slot->t1[i].b, slot->t1[i].b, 4);
    }
    for (s32 i = 0; i < slot->n2; i++) {
        func_000A3954(slot->endian, (u8 *) &slot->t2[i].a, slot->t2[i].a, 4);
        func_000A3954(slot->endian, (u8 *) &slot->t2[i].b, slot->t2[i].b, 4);
    }
    for (s32 i = 0; i < slot->n3; i++) {
        func_000A3954(slot->endian, (u8 *) &slot->t3[i].a, slot->t3[i].a, 4);
        func_000A3954(slot->endian, (u8 *) &slot->t3[i].b, slot->t3[i].b, 4);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1250);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1450);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A53EC);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Stream_A15E4 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
    void (*freeFn)(void *, void *);
};
struct Slot_A15E4 {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    Stream_A15E4 *stream;
    s32 f4C;
    s32 f50;
    u32 f54;
    u8 pad58[0x10];
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    u8 f78;
    u8 f79;
    u8 pad7A[0xE0];
    u8 n0;
    u8 n1;
    u8 n2;
    u8 n3;
    u8 pad15E[0x66];
    s32 f1C4;
    s32 f1C8;
    u8 f1CC;
    u8 pad1CD[0x23];
    void *p1F0;
    void *p1F4;
    void *p1F8;
    s32 f1FC;
};

extern "C" s32 func_000A15E4(Slot_A15E4 *slot) {
    s32 err;
    s32 ret;
    slot->p1F0 = 0;
    slot->p1F4 = 0;
    slot->p1F8 = 0;
    if (func_000A4600((Cb44C8 *) slot->stream, slot->f40, slot->f50,
                      0x188 + (slot->n0 + slot->n1 + slot->n2 + slot->n3) * 8) != 0) {
        return (s32) 0x80460008;
    }
    s32 sz0;
    if (slot->f54 >= 2) {
        sz0 = (u32) (slot->f1C4 * slot->f1C8 + 7) >> 3;
        sz0 = ((sz0 + slot->f1CC - 1) / slot->f1CC) * slot->f1CC;
    } else {
        slot->f1C4 = 0;
        sz0 = 0;
    }
    slot->p1F0 = slot->stream->allocFn(slot->stream->ctx, sz0);
    if (slot->p1F0 == 0) {
        return (s32) 0x80460001;
    }
    if (sz0 > 0) {
        if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F0, sz0, 1, &err) == 0) {
            ret = (s32) 0x80460007;
            goto cleanup;
        }
    }
    if (err != 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    s32 sz1;
    {
        sz1 = (u32) (slot->f68 * slot->f70 + 7) >> 3;
        sz1 = ((sz1 + slot->f78 - 1) / slot->f78) * slot->f78;
    }
    slot->p1F4 = slot->stream->allocFn(slot->stream->ctx, sz1);
    if (slot->p1F4 == 0) {
        ret = (s32) 0x80460001;
        goto cleanup;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F4, sz1, 1, &err) == 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    if (err != 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    s32 sz2;
    {
        sz2 = (u32) (slot->f6C * slot->f74 + 7) >> 3;
        sz2 = ((sz2 + slot->f79 - 1) / slot->f79) * slot->f79;
    }
    slot->p1F8 = slot->stream->allocFn(slot->stream->ctx, sz2);
    if (slot->p1F8 == 0) {
        ret = (s32) 0x80460001;
        goto cleanup;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F8, sz2, 1, &err) == 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    if (err != 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    slot->f1FC = (slot->n0 + slot->n1 + slot->n2 + slot->n3) * 8 + sz1 + sz2 + sz0 + 0x188;
    return 0;
cleanup:
    if (__builtin_expect(slot->p1F0 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F0);
        slot->p1F0 = 0;
    }
    if (__builtin_expect(slot->p1F4 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F4);
        slot->p1F4 = 0;
    }
    if (__builtin_expect(slot->p1F8 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F8);
        slot->p1F8 = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A15E4);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Stream_A1904 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
    void (*freeFn)(void *, void *);
};
struct Slot_A1904 {
    u8 pad00[0x48];
    Stream_A1904 *stream;
};
struct GlyphCtx_A1904 {
    u32 f00;
    Slot_A1904 *slot;
    void *buf8;
    void *bufC;
    s32 w;
    s32 h;
    s32 f18;
    s32 f1C;
};
extern "C" s32 func_000A2D4C(GlyphCtx_A1904 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32, s32);
extern "C" s32 func_000A2F60(GlyphCtx_A1904 *, void *, s32, s32, s32);
extern "C" s32 func_000A3380(void *, void *, s32, s32, s32, s32);

extern "C" s32 func_000A1904(GlyphCtx_A1904 *ctx, s32 key, s32 useCache) {
    s32 w;
    s32 h;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 bufSz;
    s32 err = func_000A2D4C(ctx, &w, &h, &f18, &f1C, &f20, &bufSz, key, useCache);
    if (err != 0) {
        return err;
    }
    if (__builtin_expect(ctx->buf8 != 0, 0)) {
        ctx->slot->stream->freeFn(ctx->slot->stream->ctx, ctx->buf8);
    }
    ctx->buf8 = ctx->slot->stream->allocFn(ctx->slot->stream->ctx, bufSz);
    if (ctx->buf8 == 0) {
        return (s32) 0x80460001;
    }
    if (__builtin_expect(ctx->bufC != 0, 0)) {
        ctx->slot->stream->freeFn(ctx->slot->stream->ctx, ctx->bufC);
    }
    ctx->bufC = ctx->slot->stream->allocFn(ctx->slot->stream->ctx, w * h);
    if (ctx->bufC == 0) {
        return (s32) 0x80460001;
    }
    err = func_000A2F60(ctx, ctx->buf8, bufSz, key, useCache);
    if (err != 0) {
        return err;
    }
    ctx->f18 = f18;
    ctx->f1C = f1C;
    ctx->w = w;
    ctx->h = h;
    return func_000A3380(ctx->buf8, ctx->bufC, w, h, f20, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1904);
#endif

#if FW_VERSION == 100
struct Glyph_A3080;
extern "C" {
extern u8 D_0010FB20[];
s32 func_000A28B0(u8 *);
s32 func_000A2964(void *);
s32 func_000A2A20(void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, void *, s32);
s32 func_000A3080(Glyph_A3080 *, s32, u8, u8, u8, u8, s32 *, u32, s32);
}

struct Cache_A1A7C {
    void *ctx00;
    s32 (*lock04)(void *);
    void (*unlock08)(void *);
    void *(*find0C)(void *, s32, void *, s32 *);
    s32 (*add10)(void *, void *, void *);
    s32 pad14;
    s32 pad18;
    void (*cb1C)(void *, void *, void *, s32);
    void (*cb20)(void *, void *, void *, s32);
};

struct Lib_A1A7C {
    void *ctx00;
    s32 pad04;
    Cache_A1A7C *cache08;
    void *(*alloc0C)(void *, s32);
    void (*free10)(void *, void *);
    u8 pad14[0x34];
    u16 altChar48;
};

struct Font_A1A7C {
    void *lockArg00;
    s32 (*lock04)(void *);
    u8 pad08[0x38];
    s32 f40;
    void *f44;
    Lib_A1A7C *lib48;
    s32 pad4C;
    s32 f50;
    u32 ver54;
    u8 pad58[0x24];
    s32 f7C;
};

struct GlyphObj_A1A7C {
    u16 pad00;
    u16 code02;
    Font_A1A7C *font;
    void *buf08;
    void *buf0C;
    s32 w10;
    s32 h14;
};

struct Key_A1A7C {
    void *f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};

extern "C" s32 func_000A1A7C(Obj9FE0C *o_raw, u32 code_arg, s32 mode) {
    GlyphObj_A1A7C *o = (GlyphObj_A1A7C *)o_raw;
    u16 code = (u16)code_arg;
    void *cache = 0;
    s32 hit = 0;
    s32 glyphPtr, hdrSize, err, v24, v28, v2C, v30, v34, v38, v3C;
    Key_A1A7C key;

    o->code02 = code;
    if (o->font->ver54 < 2) hdrSize = 6; else hdrSize = 8;
    glyphPtr = func_000A28B0((u8 *)o);
    if (glyphPtr == 0) {
        if (code >= 0x20) {
            o->code02 = o->font->lib48->altChar48;
            glyphPtr = func_000A28B0((u8 *)o);
        }
        if (glyphPtr == 0) {
            func_000A2964(o);
            return 0;
        }
    }
    if (o->font->lib48->cache08 != 0) {
        Cache_A1A7C *c0 = o->font->lib48->cache08;
        c0->lock04(c0->ctx00);
        Font_A1A7C *ff = o->font;
        key.f00 = ff->f44;
        key.f04 = ff->f7C;
        key.f08 = o->code02;
        key.f0C = mode;
        s32 hash = func_000A41B4((s32)&key);
        Cache_A1A7C *c = o->font->lib48->cache08;
        cache = c->find0C(c->ctx00, hash, &key, &hit);
        if (hit == 0) {
            Cache_A1A7C *c2 = o->font->lib48->cache08;
            if (c2->add10(c2->ctx00, cache, &key) < 0) {
                cache = 0;
            }
        }
    }
    if (cache == 0 || hit == 0) {
        if (func_000A4600((Cb44C8 *)o->font->lib48, o->font->f40, o->font->f50, glyphPtr) != 0) {
            goto fail_8;
        }
    }
    err = func_000A2A20(o, &v24, &v28, &v2C, &v30, &v34, &v38, cache, hit);
    if (err != 0) {
        goto fail_err;
    }
    if (o->buf08 != 0) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf08);
        o->buf08 = 0;
    }
    if (o->buf0C != 0) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf0C);
        o->buf0C = 0;
    }
    if (mode == 0) goto do_mode0;
    if (cache == 0 || hit == 0) {
        if (func_000A4600((Cb44C8 *)o->font->lib48, o->font->f40, o->font->f50, glyphPtr + v38) != 0) {
            goto fail_8;
        }
    }
    err = func_000A1904((GlyphCtx_A1904 *)o, (s32)cache, hit);
    if (err == 0) {
        goto done_ok;
    }
fail_err:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return err;
done_ok:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0;
fail_8:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0x80460008;
do_mode0:
    {
        o->buf08 = o->font->lib48->alloc0C(o->font->lib48->ctx00, v38 - hdrSize);
        if (o->buf08 == 0) {
            goto fail_1;
        }
        o->buf0C = o->font->lib48->alloc0C(o->font->lib48->ctx00, o->w10 * o->h14);
        if (o->buf0C == 0) {
            goto fail_1;
        }
        v3C = 0;
        err = func_000A3080((Glyph_A3080 *)o, v38 - hdrSize, (u8)v24, (u8)v28, (u8)v2C, (u8)v30, &v3C, (u32)cache, hit);
        if (err != 0) {
            goto fail_err;
        }
        err = func_000A3380(o->buf08, o->buf0C, o->w10, o->h14, v34, v3C);
        if (err != 0) {
            goto fail_err;
        }
        if (cache != 0 && hit == 0) {
            Cache_A1A7C *c = o->font->lib48->cache08;
            c->cb1C(c->ctx00, cache, D_0010FB20, 0);
            Cache_A1A7C *c2 = o->font->lib48->cache08;
            c2->cb20(c2->ctx00, cache, D_0010FB20, 0);
        }
    }
    goto done_ok;
fail_1:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0x80460001;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1A7C);
#endif

#if FW_VERSION == 100
struct Glyph_A3080;
extern "C" {
extern u8 D_0010FB24[];
s32 func_000A28B0(u8 *);
s32 func_000A2964(void *);
s32 func_000A2A20(void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, void *, s32);
s32 func_000A3080(Glyph_A3080 *, s32, u8, u8, u8, u8, s32 *, u32, s32);
u32 func_000A3794(u8 *, s32, u32);
}

struct Cache_A1EB8 {
    void *ctx00;
    s32 (*lock04)(void *);
    void (*unlock08)(void *);
    void *(*find0C)(void *, s32, void *, s32 *);
    s32 (*add10)(void *, void *, void *);
    s32 pad14;
    s32 pad18;
    void (*cb1C)(void *, void *, void *, s32);
    void (*cb20)(void *, void *, void *, s32);
};

struct Lib_A1EB8 {
    void *ctx00;
    s32 pad04;
    Cache_A1EB8 *cache08;
    void *(*alloc0C)(void *, s32);
    void (*free10)(void *, void *);
    u8 pad14[0x34];
    u16 altChar48;
};

struct Font_A1EB8 {
    void *lockArg00;
    s32 (*lock04)(void *);
    u8 pad08[0x38];
    s32 f40;
    void *f44;
    Lib_A1EB8 *lib48;
    s32 pad4C;
    s32 f50;
    u32 ver54;
    u8 pad58[0x24];
    s32 f7C;
    u8 pad80[0x144];
    u32 numShadows1C4;
    u32 shadowBpe1C8;
    u8 pad1CC[0x24];
    u8 *shadowTbl1F0;
};

struct Saved_A1EB8 {
    u32 w[10];
};

struct GlyphObj_A1EB8 {
    u16 pad00;
    u16 code02;
    Font_A1EB8 *font;
    void *buf08;
    u8 pad0C[0x14];
    Saved_A1EB8 glyph20;
    u8 b48;
    u8 b49;
    u16 shadowIdx4A;
};

struct Key_A1EB8 {
    void *f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};

extern "C" s32 func_000A1EB8(Obj9FE0C *o_raw, u32 code_arg, Par9FE0C *unused) {
    GlyphObj_A1EB8 *o = (GlyphObj_A1EB8 *)o_raw;
    u16 code = (u16)code_arg;
    void *cache = 0;
    s32 hit = 0;
    s32 glyphPtr, err, v64, v68, v6C, v70, v74, v78, v7C;
    Font_A1EB8 *f;
    u16 shadow, savedIdx;
    Key_A1EB8 key;
    Saved_A1EB8 saved;
    u8 sb[2];

    if (o->font->ver54 < 2) {
        return 0;
    }
    o->code02 = code;
    glyphPtr = func_000A28B0((u8 *)o);
    if (glyphPtr == 0) {
        if (code >= 0x20) {
            u32 alt = o->font->lib48->altChar48;
            o->code02 = alt;
            code = alt & 0xFFFF;
            glyphPtr = func_000A28B0((u8 *)o);
        }
        if (glyphPtr == 0) {
            func_000A2964(o);
            return 0;
        }
    }
    if (o->font->lib48->cache08 != 0) {
        Cache_A1EB8 *c0 = o->font->lib48->cache08;
        c0->lock04(c0->ctx00);
        Font_A1EB8 *ff = o->font;
        key.f00 = ff->f44;
        key.f04 = ff->f7C;
        key.f08 = o->code02;
        key.f0C = 1;
        s32 hash = func_000A41B4((s32)&key);
        Cache_A1EB8 *c = o->font->lib48->cache08;
        cache = c->find0C(c->ctx00, hash, &key, &hit);
        if (hit == 0) {
            Cache_A1EB8 *c2 = o->font->lib48->cache08;
            if (c2->add10(c2->ctx00, cache, &key) < 0) {
                cache = 0;
            }
        }
    }
    if (cache == 0 || hit == 0) {
        if (func_000A4600((Cb44C8 *)o->font->lib48, o->font->f40, o->font->f50, glyphPtr) != 0) {
            goto fail_8;
        }
    }
    err = func_000A2A20(o, &v64, &v68, &v6C, &v70, &v74, &v78, cache, hit);
    if (err != 0) {
        goto fail_err;
    }
    if (o->buf08 != 0) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf08);
    }
    o->buf08 = o->font->lib48->alloc0C(o->font->lib48->ctx00, v78 - 8);
    if (o->buf08 == 0) {
        goto fail_1;
    }
    v7C = 0;
    err = func_000A3080((Glyph_A3080 *)o, v78 - 8, (u8)v64, (u8)v68, (u8)v6C, (u8)v70, &v7C, (u32)cache, hit);
    if (err != 0) {
        goto fail_err;
    }
    f = o->font;
    shadow = o->shadowIdx4A;
    if (shadow >= f->numShadows1C4) {
        return 0x8046000B;
    }
    shadow = (u16)func_000A3794(f->shadowTbl1F0, shadow * f->shadowBpe1C8, f->shadowBpe1C8);
    if (shadow == code) {
        err = func_000A1904((GlyphCtx_A1904 *)o, (s32)cache, hit);
        goto fail_err;
    }
    saved = o->glyph20;
    sb[0] = o->b48;
    sb[1] = o->b49;
    savedIdx = o->shadowIdx4A;
    if (cache != 0 && hit == 0) {
        Cache_A1EB8 *c = o->font->lib48->cache08;
        c->cb1C(c->ctx00, cache, D_0010FB24, 0);
        Cache_A1EB8 *c2 = o->font->lib48->cache08;
        c2->cb20(c2->ctx00, cache, D_0010FB24, 0);
    }
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    func_000A1A7C(o_raw, shadow, 1);
    o->glyph20 = saved;
    o->b48 = sb[0];
    o->b49 = sb[1];
    o->shadowIdx4A = savedIdx;
    goto done_ok;
fail_err:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return err;
fail_1:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0x80460001;
fail_8:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0x80460008;
done_ok:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A1EB8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2358);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A26A8);
#endif

#if FW_VERSION == 100
extern "C" u32 func_000A3794(u8 *buf, s32 pos, u32 n);

extern "C" s32 func_000A28B0(u8 *self) {
    u8 *ctx = *(u8 **) (self + 4);
    u16 idx = *(u16 *) (self + 2);
    u16 lo = *(u16 *) (ctx + 0x10E);
    u8 *ctx2;
    u8 *ctx3;
    if (idx < lo || *(u16 *) (ctx + 0x110) < idx) {
        return 0;
    }
    s32 bits = *(s32 *) (ctx + 0x70);
    u32 off = func_000A3794(*(u8 **) (ctx + 0x1F4), (idx - lo) * bits, bits);
    ctx2 = *(u8 **) (self + 4);
    if (off == (1 << *(s32 *) (ctx2 + 0x70)) - 1) {
        return 0;
    }
    s32 bits2 = *(s32 *) (ctx2 + 0x74);
    u32 v = func_000A3794(*(u8 **) (ctx2 + 0x1F8), off * bits2, bits2);
    ctx3 = *(u8 **) (self + 4);
    return *(s32 *) (ctx3 + 0x1FC) + v * *(u16 *) (ctx3 + 0x158);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A28B0);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Lib_A2964 {
    void *ctx00;
    u8 pad04[0x0C];
    void (*free10)(void *, void *);
};

struct Font_A2964 {
    u8 pad00[0x48];
    Lib_A2964 *lib48;
};

struct Glyph_A2964 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    u8 f38;
    u8 f39;
    u16 f3A;
};

struct Obj_A2964 {
    u32 f00;
    Font_A2964 *font;
    void *buf08;
    void *buf0C;
    Glyph_A2964 glyph;
};

extern "C" s32 func_000A2964(void *o_v) {
    Obj_A2964 *o = (Obj_A2964 *)o_v;
    Glyph_A2964 *g = &o->glyph;
    g->w = 0;
    g->h = 0;
    g->left = 0;
    g->top = 0;
    g->f10 = 0;
    g->f14 = 0;
    g->f20 = 0;
    g->f24 = 0;
    g->f28 = 0;
    g->f2C = 0;
    g->f30 = 0;
    g->f34 = 0;
    g->f18 = 0;
    g->f1C = 0;
    g->f3A = 0;
    g->f39 = 0;
    g->f38 = 0;
    if (o->buf08 != NULL) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf08);
        o->buf08 = NULL;
    }
    if (o->buf0C != NULL) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf0C);
        o->buf0C = NULL;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2964);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A3738(u8 *, s32, s32);

struct CacheVt_A2A20 {
    void *ctx00;
    u8 pad04[0x10];
    s32 (*put14)(void *, void *, u8 *, s32);
    u8 pad18[0x0C];
    s32 (*get24)(void *, void *, u8 *);
};

struct Lib_A2A20 {
    u8 pad00[0x08];
    CacheVt_A2A20 *cache8;
};

struct Font_A2A20 {
    u8 pad00[0x40];
    s32 f40;
    u8 pad44[0x04];
    Lib_A2A20 *lib48;
    u8 pad4C[0x04];
    s32 f50;
    u32 ver;
};

struct Glyph_A2A20 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    u8 pad10[0x28];
    u8 flags38;
    u8 f39;
    u16 f3A;
};

struct Obj_A2A20 {
    u32 f00;
    Font_A2A20 *font;
    u32 f08;
    u32 f0C;
    Glyph_A2A20 glyph;
};

extern "C" s32 func_000A2A20(void *o_v, s32 *p1, s32 *p2, s32 *p3, s32 *p4, s32 *p5, s32 *p6, void *cache, s32 hit) {
    Obj_A2A20 *o = (Obj_A2A20 *)o_v;
    u8 buf6[6];
    u8 buf8[8];
    s32 readErr;
    u8 *buf;
    s32 len;
    Glyph_A2A20 *g = &o->glyph;
    s32 f0, f1, f2, f3;
    s32 v3C, v40, v44, v48, v4C, v50, v54, b1, b2, b3;

    if (o->font->ver < 2) {
        buf = buf6;
        len = 6;
    } else {
        buf = buf8;
        len = 8;
    }

    s32 got = 0;
    if (cache != NULL && hit != 0) {
        if (o->font->lib48->cache8->get24(o->font->lib48->cache8->ctx00, cache, buf) >= 0) {
            got = 1;
        }
    }
    if (!got) {
        if (((s32 (*)(void *, s32, s32, u8 *, s32, s32, s32 *))func_000A44C8)(o->font->lib48, o->font->f40, o->font->f50, buf, len, 1, &readErr) == 0) {
            return (s32)0x80460007;
        }
        if (readErr != 0) {
            return (s32)0x80460007;
        }
        if (cache != NULL && hit == 0) {
            o->font->lib48->cache8->put14(o->font->lib48->cache8->ctx00, cache, buf, len);
        }
    }

    v3C = func_000A3794(buf, 0, 14);
    v40 = func_000A3794(buf, 14, 7);
    v44 = func_000A3794(buf, 21, 7);
    v48 = func_000A3738(buf, 28, 7);
    v4C = func_000A3738(buf, 35, 7);
    v50 = func_000A3794(buf, 42, 2);
    v54 = func_000A3794(buf, 44, 1);
    b1 = func_000A3794(buf, 45, 1);
    b2 = func_000A3794(buf, 46, 1);
    b3 = func_000A3794(buf, 47, 1);

    if (o->font->ver >= 2) {
        f0 = func_000A3794(buf, 48, 2);
        f1 = func_000A3794(buf, 50, 2);
        f2 = func_000A3794(buf, 52, 3);
        f3 = func_000A3794(buf, 55, 9);
    } else {
        f3 = 0;
        f2 = 0;
        f1 = 0;
        f0 = 0;
    }

    g->w = v40;
    g->h = v44;
    g->left = v48;
    g->top = v4C;
    *p1 = v54;
    *p2 = b1;
    *p3 = b2;
    *p4 = b3;
    *p5 = v50;
    *p6 = v3C;

    if (o->font->ver < 2) {
        g->flags38 = 0;
        g->f3A = 0;
    } else {
        g->f3A = (u16)f3;
        g->flags38 = (u8)((f0 << 5) | (f1 << 3) | f2);
    }
    g->f39 = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2A20);
#endif

#if FW_VERSION == 100
struct CacheVt_A2D4C {
    void *ctx00;
    u8 pad04[0x18];
    s32 (*put1C)(void *, void *, u8 *, s32);
    u8 pad20[0x0C];
    s32 (*get2C)(void *, void *, u8 *);
};

struct Lib_A2D4C {
    u8 pad00[0x08];
    CacheVt_A2D4C *cache8;
};

struct Font_A2D4C {
    u8 pad00[0x40];
    s32 f40;
    u8 pad44[0x04];
    Lib_A2D4C *lib48;
    u8 pad4C[0x04];
    s32 f50;
    u32 ver;
};

struct ShadowGlyph_A2D4C {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
};

struct Obj_A2D4C {
    u32 f00;
    Font_A2D4C *font;
    u32 f08;
    u32 f0C;
    ShadowGlyph_A2D4C glyph;
};

extern "C" s32 func_000A2D4C(GlyphCtx_A1904 *o_v, s32 *p1, s32 *p2, s32 *p3, s32 *p4, s32 *p5, s32 *p6, s32 cache, s32 hit) {
    Obj_A2D4C *o = (Obj_A2D4C *)o_v;
    u8 buf[6];
    s32 readErr;
    ShadowGlyph_A2D4C *g = &o->glyph;

    if (o->font->ver < 2) {
        *p6 = 0;
        *p5 = 0;
        *p4 = 0;
        *p3 = 0;
        *p2 = 0;
        *p1 = 0;
        return 0;
    }

    s32 got = 0;
    if (cache != 0 && hit != 0) {
        if (o->font->lib48->cache8->get2C(o->font->lib48->cache8->ctx00, (void *)cache, buf) >= 0) {
            got = 1;
        }
    }
    if (!got) {
        if (((s32 (*)(void *, s32, s32, u8 *, s32, s32, s32 *))func_000A44C8)(o->font->lib48, o->font->f40, o->font->f50, buf, 6, 1, &readErr) == 0) {
            return (s32)0x80460007;
        }
        if (readErr != 0) {
            return (s32)0x80460007;
        }
        if (cache != 0 && hit == 0) {
            o->font->lib48->cache8->put1C(o->font->lib48->cache8->ctx00, (void *)cache, buf, 6);
        }
    }

    s32 v0 = func_000A3794(buf, 0, 14);
    s32 v1 = func_000A3794(buf, 14, 7);
    s32 v2 = func_000A3794(buf, 21, 7);
    s32 v3 = func_000A3738(buf, 28, 7);
    s32 v4 = func_000A3738(buf, 35, 7);
    s32 v5 = func_000A3794(buf, 42, 2);

    *p1 = v1;
    g->w = v1;
    *p2 = v2;
    g->h = v2;
    *p3 = v3;
    g->left = v3;
    *p4 = v4;
    g->top = v4;
    *p5 = v5;
    *p6 = v0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2D4C);
#endif

#if FW_VERSION == 100
struct CacheVt_A2F60 {
    void *ctx;
    u8 pad04[0x20 - 4];
    s32 (*set)(void *, u32, void *, s32);
    u8 pad24[0x30 - 0x24];
    s32 (*get)(void *, u32, void *);
};

struct Stream_A2F60 {
    u8 pad0[8];
    CacheVt_A2F60 *cache;
};

struct Font_A2F60 {
    u8 pad0[0x40];
    s32 f40;
    u32 f44;
    Stream_A2F60 *stream;
    u32 f4C;
    s32 f50;
    u32 version;
};

struct Glyph_A2F60 {
    u32 f00;
    Font_A2F60 *font;
};

extern "C" s32 func_000A2F60(GlyphCtx_A1904 *a0, void *buf, s32 size, s32 key_s, s32 useCache) {
    Glyph_A2F60 *g = (Glyph_A2F60 *)a0;
    u32 key = (u32)key_s;
    s32 err;
    Font_A2F60 *f = g->font;
    if (f->version < 2) {
        return 0;
    }
    s32 hit = 0;
    if (key != 0 && useCache != 0) {
        CacheVt_A2F60 *c = f->stream->cache;
        if (c->get(c->ctx, key, buf) >= 0) {
            hit = 1;
        }
    }
    if (hit == 0) {
        Font_A2F60 *f2 = g->font;
        if (func_000A44C8((Cb44C8 *)f2->stream, f2->f40, f2->f50, buf, size, 1, &err) == 0) {
            return 0x80460007;
        }
        if (err != 0) {
            return 0x80460007;
        }
        if (key != 0 && useCache == 0) {
            CacheVt_A2F60 *c = g->font->stream->cache;
            c->set(c->ctx, key, buf, size);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A2F60);
#endif

#if FW_VERSION == 100
struct CacheVt_A3080 {
    void *ctx;
    u8 pad04[0x18 - 4];
    s32 (*set)(void *, u32, void *, s32);
    u8 pad1C[0x28 - 0x1C];
    s32 (*get)(void *, u32, void *);
};

struct Stream_A3080 {
    u8 pad0[8];
    CacheVt_A3080 *cache;
};

struct Pair_A3080 {
    s32 a;
    s32 b;
};

struct Font_A3080 {
    u8 pad0[0x40];
    s32 f40;
    u32 f44;
    Stream_A3080 *stream;
    u32 f4C;
    s32 f50;
    u8 pad54[0x1E0 - 0x54];
    Pair_A3080 *tbl1E0;
    Pair_A3080 *tbl1E4;
    Pair_A3080 *tbl1E8;
    Pair_A3080 *tbl1EC;
};

struct Glyph_A3080 {
    u32 f00;
    Font_A3080 *font;
    u8 *buf;
    u8 pad0C[0x20 - 0x0C];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
};

extern "C" s32 func_000A3080(Glyph_A3080 *g, s32 size, u8 b0, u8 b1, u8 b2, u8 b3, s32 *outBits, u32 key, s32 useCache) {
    s32 err;
    s32 bitPos;
    u8 *buf;
    s32 hit = 0;
    if (key != 0 && useCache != 0) {
        CacheVt_A3080 *c = g->font->stream->cache;
        if (c->get(c->ctx, key, g->buf) >= 0) {
            hit = 1;
        }
    }
    if (hit == 0) {
        Font_A3080 *f = g->font;
        if (func_000A44C8((Cb44C8 *)f->stream, f->f40, f->f50, g->buf, size, 1, &err) == 0) {
            return 0x80460007;
        }
        if (err != 0) {
            return 0x80460007;
        }
        if (key != 0 && useCache == 0) {
            CacheVt_A3080 *c = g->font->stream->cache;
            c->set(c->ctx, key, g->buf, size);
        }
    }
    buf = g->buf;
    if (b0 != 0) {
        s32 idx = func_000A3794(buf, 0, 8);
        bitPos = 8;
        Pair_A3080 *p = (Pair_A3080 *)((idx << 3) + (u32)g->font->tbl1E0);
        g->f20 = p->a;
        g->f24 = p->b;
    } else {
        g->f20 = func_000A3794(buf, 0, 32);
        g->f24 = func_000A3794(buf, 32, 32);
        bitPos = 64;
    }
    if (b1 != 0) {
        s32 idx = func_000A3794(buf, bitPos, 8);
        bitPos += 8;
        Pair_A3080 *p = (Pair_A3080 *)((idx << 3) + (u32)g->font->tbl1E4);
        g->f30 = p->a;
        g->f38 = p->b;
    } else {
        g->f30 = func_000A3794(buf, bitPos, 32);
        bitPos += 32;
        g->f38 = func_000A3794(buf, bitPos, 32);
        bitPos += 32;
    }
    if (b2 != 0) {
        s32 idx = func_000A3794(buf, bitPos, 8);
        bitPos += 8;
        Pair_A3080 *p = (Pair_A3080 *)((idx << 3) + (u32)g->font->tbl1E8);
        g->f34 = p->a;
        g->f3C = p->b;
    } else {
        bitPos += 32;
        g->f34 = func_000A3794(buf, bitPos, 32);
        bitPos += 32;
        g->f3C = func_000A3794(buf, bitPos, 32);
    }
    if (b3 != 0) {
        s32 idx = func_000A3794(buf, bitPos, 8);
        bitPos += 8;
        Pair_A3080 *p = (Pair_A3080 *)((idx << 3) + (u32)g->font->tbl1EC);
        g->f40 = p->a;
        g->f44 = p->b;
    } else {
        bitPos += 32;
        g->f40 = func_000A3794(buf, bitPos, 32);
        bitPos += 32;
        g->f44 = func_000A3794(buf, bitPos, 32);
    }
    *outBits = bitPos;
    g->f28 = g->f34;
    g->f2C = g->f34 - g->f24;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3080);
#endif

#if FW_VERSION == 100
extern "C" u32 func_000A3794(u8 *, s32, u32);

extern "C" s32 func_000A3380(void *src_p, void *dst_p, s32 w, s32 h, s32 mode, s32 bitpos) {
    u8 *src = (u8 *) src_p;
    u8 *dst;
    if (w == 0 || h == 0) {
        return 0;
    }
    dst = (u8 *) dst_p;
    if (dst == 0) {
        return 0;
    }
    switch ((u32) mode) {
        case 0:
            break;
        case 1: {
            s32 done = 0;
            s32 x = 0;
            s32 y = 0;
            s32 pos = bitpos;
            while (!done) {
                s32 n = func_000A3794(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000A3794(src, pos, 4);
                        pos += 4;
                        *dst++ = v;
                        if (++x == w) {
                            x = 0;
                            if (++y == h) {
                                done = 1;
                                break;
                            }
                        }
                    }
                } else {
                    v = func_000A3794(src, pos, 4);
                    pos += 4;
                    n += 1;
                    while (n-- > 0) {
                        *dst++ = v;
                        if (++x == w) {
                            x = 0;
                            if (++y == h) {
                                done = 1;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
        case 2: {
            s32 done = 0;
            s32 x = 0;
            s32 y = 0;
            u8 *col = dst;
            s32 pos = bitpos;
            while (!done) {
                s32 n = func_000A3794(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000A3794(src, pos, 4);
                        pos += 4;
                        *dst = v;
                        dst += w;
                        if (++y == h) {
                            col++;
                            x++;
                            y = 0;
                            dst = col;
                            if (x == w) {
                                done = 1;
                                break;
                            }
                        }
                    }
                } else {
                    v = func_000A3794(src, pos, 4);
                    pos += 4;
                    n += 1;
                    while (n-- > 0) {
                        *dst = v;
                        dst += w;
                        if (++y == h) {
                            col++;
                            x++;
                            y = 0;
                            dst = col;
                            if (x == w) {
                                done = 1;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3380);
#endif
#endif

#if FW_VERSION == 100
struct S_A3640_In {
    u32 u0;
    u32 u4;
    s32 s[8];
};
extern "C" const float D_00107FFC;

extern "C" void func_000A3640(float *dst, const S_A3640_In *src) {
    dst[0] = (float) src->u0 * D_00107FFC;
    dst[1] = (float) src->u4 * D_00107FFC;
    dst[2] = (float) src->s[0] * D_00107FFC;
    dst[3] = (float) src->s[1] * D_00107FFC;
    dst[4] = (float) src->s[2] * D_00107FFC;
    dst[5] = (float) src->s[3] * D_00107FFC;
    dst[6] = (float) src->s[4] * D_00107FFC;
    dst[7] = (float) src->s[5] * D_00107FFC;
    dst[8] = (float) src->s[6] * D_00107FFC;
    dst[9] = (float) src->s[7] * D_00107FFC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3640);
#endif

#if FW_VERSION == 100
extern "C" u32 func_000A3794(u8 *buf, s32 pos, u32 n);

extern "C" s32 func_000A3738(u8 *buf, s32 pos, s32 n) {
    if (n == 0) {
        return 0;
    }
    u32 r = func_000A3794(buf, pos, n);
    s32 res = r;
    if (r & (1 << (n - 1))) {
        res = -(1 << n) | r;
    }
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3738);
#endif

#if FW_VERSION == 100
extern "C" u32 func_000A3794(u8 *buf, s32 pos, u32 n) {
    u32 val = 0;
    u32 ret = 0;
    if (n <= 32) {
        if (n != 0) {
            s32 i;
            buf += (u32) pos >> 3;
            pos &= 7;
            for (i = 0; (s32) n > 0;) {
                if ((*buf >> pos) & 1) val |= 1 << i;
                i++;
                if (pos++ >= 7) { pos = 0; buf++; }
                n--;
            }
            ret = val;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3794);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_000A380C(u8 flag) {
    u32 x = 0x01234567;
    u8 *p = (u8 *)&x;
    if (p[0] == 0x67 && p[1] == 0x45) return flag == 0;
    if (p[0] == 0x01 && p[1] == 0x23) return flag == 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A380C);
#endif
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A380C(u8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3880);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A38F4);
#endif

#if FW_VERSION == 282
s32 func_00088DF4(void) {
    return D_000E1294;
}

s32 func_00088E00(void) {
    return D_000E1294;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088E0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088E8C);

Class_000D8F40::~Class_000D8F40() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088F94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00088F94(struct Unk_func_00088F94_0 *arg0, s32 arg1) {
    arg0->pad0[0] = (u8) arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000881B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000881C0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088284);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088348);

Class_000D7610::~Class_000D7610() {
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000883D0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089F80);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000883DC_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008844C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A08C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000884E8_v201);
#endif

#if FW_VERSION == 282
void func_00088F94(struct Unk_func_00088F94_0 *arg0, s32 arg1) {
    arg0->unk1E8->unk28 = arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3954);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A39D4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A5BFC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3A0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3AEC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3D74);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A3DF0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F58C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088FA0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089000);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089060);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000890FC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089198);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008923C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000892A8);

void func_000892C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

void func_000892E4(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_00089300(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0008931C(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_00089338(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00089354(s32 arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_00089370(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008938C);

s32 func_000893C0(struct Unk_func_000893C0_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

void func_000893E8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008940C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008946C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000894CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089568);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089604);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000896A8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089714);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00089714(void) {
    sceRegCloseRegistry();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000885AC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000885C8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000885E4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088600);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008861C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088638);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088654);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088670);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000886A4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000886CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A4078);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A41B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A41FC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A4430);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A44C8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A4600);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8584);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A85C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A46F8);
#endif

#if FW_VERSION == 282
void func_00089734(s32 arg0) {
    func_0003DE84(arg0 + 0x20);
}

void func_00089750(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_0008976C(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_00089788(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000897A4(s32 arg0) {
    func_0003DEDC(arg0 + 0x20);
}

void func_000897C0(s32 arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_000897DC(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000897F8);

s32 func_0008982C(struct Unk_func_0008982C_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

void func_00089854(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089878);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf4CondC1ERNS_5MutexEPKc);
#endif

#if FW_VERSION >= 150
void func_000898F0(struct Unk_func_000898F0_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf4CondD1Ev);
#endif

#if FW_VERSION == 282
void _ZN3paf4CondD1Ev(struct Unk_scePaf_1B043852_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf4Cond4WaitEv);
#endif

#if FW_VERSION == 282
s32 paf::Cond::Wait() {
    struct Unk_scePaf_0B0959FC_0 *arg0 = (struct Unk_scePaf_0B0959FC_0 *) this;
    void *sp0;
    sceKernelSignalSema(*arg0->unk0, 1);
    sceKernelWaitEventFlag(arg0->unk4, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*arg0->unk0, 1, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf4Cond6NotifyEv);
#endif

#if FW_VERSION == 282
void paf::Cond::Notify() {
    struct Unk_scePaf_CA5EF446_0 *arg0 = (struct Unk_scePaf_CA5EF446_0 *) this;
    sceKernelSetEventFlag(arg0->unk4, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000A4750(char *arg0) {
    sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 4));
}

s32 func_000A476C(void *arg0) {
    void *sp0;
    sceKernelSignalSema(*M2C_FIELD(arg0, s32 **, 0), 1);
    sceKernelWaitEventFlag(M2C_FIELD(arg0, u32 *, 4), 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*M2C_FIELD(arg0, s32 **, 0), 1, NULL);
    return 0;
}

void func_000A47CC(void *arg0) {
    sceKernelSetEventFlag(M2C_FIELD(arg0, s32 *, 4), 1);
}
#endif

#if FW_VERSION >= 150
void func_000899A8(struct Unk_func_000899A8_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000A8714(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, u32 *, 0) = sceKernelCreateEventFlag(&D_000F58C0, 0x200U, 3U, NULL);
}

void _ZN3paf15CriticalSectionC1Ev(struct Unk_scePaf_B884B031_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000F58C0, 0x200U, 3U, NULL);
}

void func_000A879C(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void _ZN3paf15CriticalSectionD1Ev(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void paf::CriticalSection::Enter() {
    struct Unk_scePaf_C1F72218_0 *arg0 = (struct Unk_scePaf_C1F72218_0 *) this;
    u32 temp_v0;

    sceKernelWaitEventFlag(arg0->unk0, 1U, 0x20, NULL, NULL);
    temp_v0 = sceKernelGetThreadId();
    if (arg0->unk4 != temp_v0) {
        sceKernelSetEventFlag((s32) arg0->unk0, 1);
        sceKernelWaitEventFlag(arg0->unk0, 3U, 0x20, NULL, NULL);
        arg0->unk4 = temp_v0;
    }
    arg0->unk8 += 1;
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
}

void paf::CriticalSection::Leave() {
    struct Unk_scePaf_539F2583_0 *arg0 = (struct Unk_scePaf_539F2583_0 *) this;
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 1U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk8 - 1;
    arg0->unk8 = temp_v1;
    if (temp_v1 == 0) {
        sceKernelSetEventFlag((s32) arg0->unk0, 2);
        arg0->unk4 = 0;
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A88D0);

void func_000A894C(void) {
    func_000A88D0(1, 0xFFFF);
}

void func_000A896C(void) {
    func_000A88D0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", scePaf_E05F3CEF);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5914);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F58D4);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F3B54_v151);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8A24);
#endif

#if FW_VERSION == 282
void func_000899CC(struct Unk_func_000899CC_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFA0, 0x200U, 3U, NULL);
}

void _ZN3paf15CriticalSectionC1Ev(struct Unk_scePaf_B884B031_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFA0, 0x200U, 3U, NULL);
}

void func_00089A54(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void _ZN3paf15CriticalSectionD1Ev(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void paf::CriticalSection::Enter() {
    struct Unk_scePaf_C1F72218_0 *arg0 = (struct Unk_scePaf_C1F72218_0 *) this;
    u32 temp_v0;

    sceKernelWaitEventFlag(arg0->unk0, 1U, 0x20, NULL, NULL);
    temp_v0 = sceKernelGetThreadId();
    if (arg0->unk4 != temp_v0) {
        sceKernelSetEventFlag((s32) arg0->unk0, 1);
        sceKernelWaitEventFlag(arg0->unk0, 3U, 0x20, NULL, NULL);
        arg0->unk4 = temp_v0;
    }
    arg0->unk8 = (s32) (arg0->unk8 + 1);
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
}

void paf::CriticalSection::Leave() {
    struct Unk_scePaf_539F2583_0 *arg0 = (struct Unk_scePaf_539F2583_0 *) this;
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 1U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk8 - 1;
    arg0->unk8 = temp_v1;
    if (temp_v1 == 0) {
        sceKernelSetEventFlag((s32) arg0->unk0, 2);
        arg0->unk4 = 0;
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089B88);

void func_00089C04(void) {
    func_00089B88(1, 0xFFFF);
}

void func_00089C24(void) {
    func_00089B88(0, 0xFFFF);
}

void func_00089C44(struct Unk_func_00089C44_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFB4, 0x200U, 3U, NULL);
}

void func_00089C84(struct Unk_func_00089C84_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFB4, 0x200U, 3U, NULL);
}

void func_00089CC4(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089CE0(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089CFC(struct Unk_func_00089CFC_0 *arg0) {
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 2U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk4 + 1;
    arg0->unk4 = temp_v1;
    if (temp_v1 != 1) {

    } else {
        sceKernelClearEventFlag(arg0->unk0, -2U);
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 2);
}

void func_00089D68(struct Unk_func_00089D68_0 *arg0) {
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 2U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk4 - 1;
    arg0->unk4 = temp_v1;
    if (temp_v1 != 0) {

    } else {
        sceKernelSetEventFlag((s32) arg0->unk0, 1);
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 2);
}

void func_00089DD0(u32 *arg0) {
    sceKernelWaitEventFlag(*arg0, 3U, 0x20, NULL, NULL);
    sceKernelSetEventFlag((s32) *arg0, 1);
}

void func_00089E14(s32 *arg0) {
    sceKernelSetEventFlag(*arg0, 2);
}

void func_00089E34(struct Unk_func_00089E34_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFC0, 0x200U, 4U, NULL);
}

void func_00089E7C(struct Unk_func_00089E7C_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFC0, 0x200U, 4U, NULL);
}

void func_00089EC4(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089EE0(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089EFC(struct Unk_func_00089EFC_0 *arg0) {
    if (sceKernelPollEventFlag(arg0->unk0, 1, 0x20, 0) >= 0) {
        arg0->unkC = arg0->unk4(arg0->unk8);
        arg0->unk4 = NULL;
        arg0->unk8 = 0;
        sceKernelSetEventFlag(arg0->unk0, 2);
    }
}

s32 paf::SyncCall::Call(int (*cxxp1)(void*), void* cxxp2) {
    struct Unk_scePaf_EB346F51_0 *arg0 = (struct Unk_scePaf_EB346F51_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 temp_s1;

    sceKernelWaitEventFlag(arg0->unk0, 4U, 0x20, NULL, NULL);
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = 0;
    sceKernelSetEventFlag((s32) arg0->unk0, 1);
    sceKernelWaitEventFlag(arg0->unk0, 2U, 0x20, NULL, NULL);
    temp_s1 = arg0->unkC;
    sceKernelSetEventFlag((s32) arg0->unk0, 4);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00089FF0);

void func_0008A06C(void) {
    func_00089FF0(1, 0xFFFF);
}

void func_0008A08C(void) {
    func_00089FF0(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DABF8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAC90);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DACA8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAD7C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAD98);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAE78);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAF10);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAFA0);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAFB4);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAFC0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf6ThreadC2EjjPKcj);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf6ThreadD2Ev);

void func_0008A21C(struct Unk_func_0008A21C_0 *arg0) {
    arg0->unk0 = &D_000DAFE8;
    sceKernelDeleteThread(arg0->unk4);
}

void func_0008A244(struct Unk_func_0008A244_0 *arg0) {
    arg0->unk0 = &D_000DAFE8;
    sceKernelDeleteThread(arg0->unk4);
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf6Thread5StartEv);

void func_0008A2AC(void) {
    sceKernelExitThread(0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf6Thread4JoinEv);
#endif

#if FW_VERSION == 282
void paf::Thread::Join() {
    struct Unk_scePaf_5775283A_0 *arg0 = (struct Unk_scePaf_5775283A_0 *) this;
    sceKernelWaitThreadEnd(arg0->unk4, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000A4A14(void *arg0) {
    sceKernelWaitThreadEnd(M2C_FIELD(arg0, s32 *, 4), 0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A2E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088D24);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00088D74);
#endif

#if FW_VERSION == 282
s32 func_0008A314(struct Unk_func_0008A314_0 *arg0) {
    D_000E202C.unk0 = (s32) arg0->unk0;
    D_000E202C.unk4 = (s32) arg0->unk4;
    D_000E202C.unk8 = (s32) arg0->unk8;
    D_000E202C.unkC = (s32) arg0->unkC;
    D_000E202C.unk10 = (s32) arg0->unk10;
    D_000E202C.unk14 = (s32) arg0->unk14;
    D_000E202C.unk18 = (s32) arg0->unk18;
    D_000E202C.unk1C = (s32) arg0->unk1C;
    return 0;
}

D_000E202C_s *func_0008A364(void) {
    return &D_000E202C;
}
#endif

#if FW_VERSION >= 150
vec4 operator+(vec4 const &a, vec4 const &b) {
    return vec4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}

vec4 operator-(vec4 const &a, vec4 const &b) {
    return vec4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A400);

vec4 operator*(vec4 const &a, vec4 const &b) {
    return vec4(a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w);
}

vec4 operator*(vec4 const &v, float f) {
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A4B8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DAFE8);

vec4 operator/(vec4 const &v, float f) {
    if (f == 0.0f) {
        return v;
    }
    f = 1.0f / f;
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A568);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A5B0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A5F8);

vec4 &operator*=(vec4 &v, float f) {
    v.x *= f;
    v.y *= f;
    v.z *= f;
    v.w *= f;
    return v;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A678);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A6D0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A700);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A758);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A790);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A854);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A8AC);

float func_0008A954(void *arg0, void *arg1) {
    return (M2C_FIELD(arg0, float *, 0) * M2C_FIELD(arg1, float *, 0)) + (M2C_FIELD(arg0, float *, 4) * M2C_FIELD(arg1, float *, 4)) + (M2C_FIELD(arg0, float *, 8) * M2C_FIELD(arg1, float *, 8)) + (M2C_FIELD(arg0, float *, 0xC) * M2C_FIELD(arg1, float *, 0xC));
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A994);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008A9D8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008AAAC);

INCLUDE_ASM("nonmatchings/pafmini_078748", _Z6clamp4RK4vec4ff);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ABE8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008AC5C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ACD0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ADCC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008AEC8);

s32 func_0008AFB0(s32 arg0) {
    func_0008B720();
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008AFD8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B0D8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B1D8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B328);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B358);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B3B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B410);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B47C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B4D4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B54C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B630);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B65C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B6F4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B720);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B818);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B8F4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008B988);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BC6C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BE14);

M2C_UNK *func_0008BEEC(void) {
    return &D_000E2050;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BEF8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BF2C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008BF8C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C0D4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C118);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C1BC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C260);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C304);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C394);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C424);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C4B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C54C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C5E8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C684);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C6B8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C718);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C7A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C880);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C908);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008C9C4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CA74);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CC24);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CC94);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CCCC);

s32 func_0008CD8C(s32 arg0) {
    func_0008A9D8();
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CDB4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CE5C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008CFF0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D21C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D330);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D440);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D4A4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D608);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D76C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F59C8);
#endif

#if FW_VERSION >= 150
void func_0008D800(void) {
    func_0008D76C(1, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D820);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D878);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AC144(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000DB0D8;
    if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {

    } else {
        func_000E5F94(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    func_000A8BE0((s32) arg0);
}

void func_0008D93C(struct Unk_func_0008D93C_0 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000DB0D8;
    if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {

    } else {
        func_000E5F94(0, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) > 0) {
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 0x7C));
    }
    func_000A8BE0((s32) arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D9A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC290);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A80E4);
#endif

#if FW_VERSION == 282
void func_0008D8D0(struct Unk_func_0008D8D0_0 *arg0) {
    arg0->unk0 = &D_000DB0D8;
    if (arg0->unk6C == 0) {

    } else {
        func_000CAF7C(0, 0, 0);
    }
    if (arg0->unk68 > 0) {
        sceKernelDeleteEventFlag(arg0->unk68);
    }
    func_0008E7A4((s32) arg0);
}

void func_0008D93C(struct Unk_func_0008D93C_0 *arg0) {
    arg0->unk0 = &D_000DB0D8;
    if (arg0->unk6C == 0) {

    } else {
        func_000CAF7C(0, 0, 0);
    }
    if (arg0->unk68 > 0) {
        sceKernelDeleteEventFlag(arg0->unk68);
    }
    func_0008E7A4((s32) arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008D9A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DBB0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DD44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A82B4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DE0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC710);
#endif

#if FW_VERSION == 282
void func_0008DD88(struct Unk_func_0008DD88_0 *arg0) {
    s32 temp_a4;

    temp_a4 = arg0->unk50;
    if ((temp_a4 != 0) && ((u32) arg0->unk8 < 4U)) {
        if (D_000E20A0 == 0) {
            sceGuDispBuffer((s32) arg0->unk18, (s32) arg0->unk1A, temp_a4 + (arg0->unk38 * arg0->unk42) + 0xFC000000, (s32) (arg0->unk3C * 8) >> arg0->unkC);
            D_000E20A0 = 1;
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DE0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DEA8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DF10);

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    struct Unk_scePaf_08DD2D50_0 *arg0 = (struct Unk_scePaf_08DD2D50_0 *) this;
    s32 arg1 = (s32) cxxp1;
    return (s32) ((arg1 << arg0->unkC) + 7) >> 3;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008DF90);
#endif

#if FW_VERSION == 282
void *paf::Surface::operator new(unsigned int) {
    return (void *) sce_paf_private_malloc2();
}

void func_0008E024(void *arg0, void *arg1) {
    sce_paf_private_free2(arg0, arg1);
}
#endif

#if FW_VERSION >= 150
void func_0008E040(s32 arg0, s32 arg1) {
    func_00091848((s32) &D_000E20E8, arg0, arg1);
    D_000E20C8 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8484);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E078);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E13C);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AAE84);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000ACB6C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8A98);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8BE0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB394);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB4D8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8D10);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A8E40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E634);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E7A4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008E8E8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EA2C);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB0C0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB0D8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EB78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_001081B8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_001081C8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_001081E8);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB140);

s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    if (mode == 1) {
        return *(s32 *) ((u8 *) this + 0x50);
    }
    return *(s32 *) ((u8 *) this + 0x4C);
}
#endif

#if FW_VERSION == 282
s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    struct Unk_scePaf_0598FFD6_0 *arg0 = (struct Unk_scePaf_0598FFD6_0 *) this;
    if (mode != 1) {
        return arg0->unk42;
    }
    return arg0->unk44;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EC24);

s32 func_0008ED14(void) {
    return 0x67;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ED1C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008ED90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A91E4);

int paf::Surface::AttachCLUT(paf::SurfaceRCPtr<paf::SurfaceCLUT> const &clut) {
    int r = 0x66;
    paf::SurfaceCLUT *p = clut.ptr;

    if (p) {
        func_0000ACD8((s32) ((u8 *) this + 0x70), (M2C_UNK) p);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE);
#endif

#if FW_VERSION >= 150
void func_0008EE64(s32 arg0) {
    func_0000ACD8(arg0 + (0x70 + LAYOUT_282_M16), 0);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EE84);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008EF28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
int paf::Surface::Lock() {
    PafSemaLock lock(&D_0010FC44);

    if (*((u8 *) this + 0x54) == 0) {
        *((u8 *) this + 0x54) = 1;
        return func_0008F7F0(this, 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface4LockEi);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface6UnlockEv);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface4CopyEiPKv10ImageOrderi);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface4CopyEiRKNS_12SurfaceRCPtrIS0_EEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000A9B48(void *arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x48);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
    if (temp_v0 >= temp_a1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x50) + 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_v0_2;
    if (temp_v0_2 >= temp_a1) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F7AC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F7F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0008F824(struct Unk_func_0008F824_0 *arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x60);
    if (var_v0 == 0) {
        var_v0 = func_000AB40C((s32) &D_000E20E8, 1 << M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x40) * M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x60) = var_v0;
    }
    return var_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A9C14);
#endif

#if FW_VERSION == 282
s32 func_0008F824(struct Unk_func_0008F824_0 *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk50;
    if (var_v0 == 0) {
        var_v0 = func_000918E4((s32) &D_000E20E8, 1 << arg0->unk54, arg0->unk38 * arg0->unk40);
        arg0->unk50 = var_v0;
    }
    return var_v0 != 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC3C8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A9CA4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F880);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F8DC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008F974);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC53C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE210);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf11SurfaceCLUTC1E9ImageModePvi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000A9FDC);
#endif

#if FW_VERSION == 282
void *paf::SurfaceCLUT::operator new(unsigned int) {
    return (void *) sce_paf_private_malloc2();
}

void func_0008FC24(void *arg0, void *arg1) {
    sce_paf_private_free2(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008FC40);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE5A8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE64C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE6F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008FE28);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008FECC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_0008FF70);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf11SurfaceCLUT4CopyEPv);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090078);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB100);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB110);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB130);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB140);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090100);

void func_0009021C(void) {
    func_00090100(1, 0xFFFF);
}

void func_0009023C(void) {
    func_00090100(0, 0xFFFF);
}

void func_0009025C(M2C_UNK **arg0) {
    *arg0 = &D_000DB140;
    operator delete((void *) (arg0));
}

Class_000DB140::~Class_000DB140() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA6B8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA6D0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA814);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA8A8);

void func_000AECC0(void *arg0, s32 arg1) {
    s32 temp_a0;

    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 0xD;
        temp_a0 = M2C_FIELD(arg0, s32 *, 0xC) + 3;
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (((arg1 + (1 << temp_a0)) - 1) & (-1 << temp_a0));
    } else {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((arg1 + 0xF) & ~0xF);
        M2C_FIELD(arg0, s32 *, 0x64) = 6;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 6;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AA988);

int paf::Surface::GetPageSize(int cxxp1, int cxxp2, ImageMode cxxp3, ImageOrder cxxp4) {
    s32 arg0 = cxxp1;
    s32 arg1 = cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    s32 temp_s0;
    s32 var_s2;

    var_s2 = arg1;
    temp_s0 = (((s32) ((arg0 << func_000AB680(arg2)) + 7) >> 3) + 0xF) & ~0xF;
    if (arg3 == 2) {
        var_s2 = (var_s2 + 7) & ~7;
    }
    return temp_s0 * var_s2;
}

s32 func_000AAA70(void *arg0) {
    return (((s32) ((M2C_FIELD(arg0, s32 *, 0x18) << M2C_FIELD(arg0, s32 *, 0xC)) + 7) >> 3) + 0x1F) & ~0x1F;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AAA94);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AAB18);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AADDC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB080);

s32 func_000AB130(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40) * (3 - M2C_FIELD(arg0, s32 *, 0x20));
}

void func_000AF498(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB14C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000D9550);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000F5A68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_078748", D_000DB154);

INCLUDE_RODATA("nonmatchings/pafmini_078748", D_00108270);

void func_000AB260(void) {
    func_000AB14C(1, 0xFFFF);
}

void func_000AB280(void) {
    func_000AB14C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB2A0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB2F4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB348);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000AB348(void *arg0) {
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, (0x18 + LAYOUT_150_P8)));
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000AB364(void *arg0) {
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, (0x18 + LAYOUT_150_P8)));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091848);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB40C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB580);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB680);

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    struct Unk_scePaf_08DD2D50_0 *arg0 = (struct Unk_scePaf_08DD2D50_0 *) this;
    s32 arg1 = (s32) cxxp1;
    return (s32) ((arg1 << arg0->unkC) + 7) >> 3;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB700);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AFABC);

void func_000AAA54(void) {
    sceKernelDcacheWritebackAll();
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000902CC);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf11SurfacePoolC1EPviPKc);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AB954);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000ABA0C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000ABAC4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090714);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000907CC);
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AE39C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000B007C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_000B00AC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090878);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009090C);

void func_000909B8(void) {
    func_0009090C(1, 0xFFFF);
}

void func_000909D8(void) {
    func_0009090C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000909F8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090A78);

void ***func_00090B04(void ***arg0, struct Unk_func_00090B04_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00090B04_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090B6C);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090BA8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface10SetFeatureENS0_7FeatureEb);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090C18);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090D58);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090DEC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090E68);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090EC8);

INCLUDE_ASM("nonmatchings/pafmini_078748", _ZN3paf7Surface11GetPageSizeEii9ImageMode10ImageOrder);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090F90);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00090FB0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091020);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000912EC);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000915C8);

s32 func_0009166C(struct Unk_func_0009166C_0 *arg0) {
    return arg0->unk38 * (3 - arg0->unk1C);
}

void func_00091688(void) {
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091690);

void func_00091710(void) {
    func_00091690(1, 0xFFFF);
}

void func_00091730(void) {
    func_00091690(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091750);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000917B0);

void func_00091810(struct Unk_func_00091810_0 *arg0) {
    sceKernelDeleteSema(arg0->unk24);
}

void func_0009182C(struct Unk_func_0009182C_0 *arg0) {
    sceKernelDeleteSema(arg0->unk24);
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091848);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000918E4);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091A64);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091C48);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccStrlenUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccStrlenUTF8);

u32 sceCccIsValidUCS4(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}

s32 func_00091CF8(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091D08);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091D24);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccDecodeUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccEncodeUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccDecodeUTF8);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00091EC0);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccUTF8toUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccUTF16toUTF8);

s32 func_0009213C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000E2118;
    D_000E2118 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccSetTable);

void scePaf_8D3EAEA3(s32 arg0) {
    D_000E211C = arg0;
}

void scePaf_C8E7B03F(s32 arg0) {
    D_000E2120 = arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccSetCTable);

INCLUDE_ASM("nonmatchings/pafmini_078748", scePaf_15939BB8);

INCLUDE_ASM("nonmatchings/pafmini_078748", scePaf_8D736C8F);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccStrlenSJIS);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092298);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092328);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092398);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccJIStoUCS);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000924C0);

INCLUDE_ASM("nonmatchings/pafmini_078748", func_00092598);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccSJIStoUTF16);

INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccUTF16toSJIS);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_078748", func_0009282C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000AC158(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCC8;
    D_0010FCC8 = arg0;
    return temp_v0;
}

s32 func_000AC168(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCCC;
    D_0010FCCC = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_078748", sceCccIsValidUCS4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 func_000AC178(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000AC184(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_078748", func_000AC194);
#endif
#endif
