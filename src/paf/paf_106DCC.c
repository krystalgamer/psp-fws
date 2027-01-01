/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
/* cst4[100]: first */

#if FW_VERSION >= 150 && FW_VERSION < 200
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#endif

#include "common.h"

#define XMAPP_150_P10 ((FW_VERSION >= 150 && FW_VERSION <= 152) ? 0x10 : 0)
#define ANIM_150_M20 ((FW_VERSION >= 150 && FW_VERSION <= 152) ? 0x20 : 0)

#if FW_VERSION < 200
#define PAF_OWN_func_000CE5EC
#define PAF_OWN_func_000C25D8
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_000CE480_OWN
#endif

#define PAF_OWN_func_000AD534 1
#include "paf_decls.h"

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
int func_000CE480(void *, ...);
int func_000CE4E4(void *, ...);
int func_000CE548(void *, ...);
s32 func_000CE7E4(s32, ...);
s32 func_000CE8C4(s32, s32, float);
s32 func_000CE9D0(s32, ...);
s32 func_000CEC8C(s32);
void func_00116904(void *, s32);
void func_001169D8(struct PafFontCache *);
void func_0010A514(void *, s32);
}
#endif

#if FW_VERSION < 200
#include "paf_appear_anim.h"

struct PhSText_106F7C;
struct PhSPrimExt_106F7C;
extern "C" {
s32 func_000CE5EC(PhSText_106F7C *, s32, vec4 *);
s32 func_000C25D8(PhSPrimExt_106F7C *, s32, s32 *);
}

extern "C" void func_00106DCC(char *p, u8 v);

void func_00106DCC(char *p, u8 v) { char *q = *(char **)(p + 0x1C); if (q != 0) q[0x160 + PAF_P4_150] = v; }
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00106DCC);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00106DE4(char *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x1C) != 0) r = func_000D0888(*(s32 *)(o + 0x1C));
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00106DE4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00106E1C(char *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x1C) != 0) r = func_000D0A50(*(s32 *)(o + 0x1C));
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00106E1C);
#endif

void func_00106E54(struct Unk_func_00106E54_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1C;
    if (temp_v0 == 0) {

    } else {
        func_000D0C18(temp_v0);
    }
}

s32 func_00106E84(struct Unk_func_00106E84_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = ((s32 (*)(s32))func_000C5EAC)(temp_v0 + 0x40);
    }
    return var_v1;
}

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00106EBC);
#else
float func_00106EBC(struct PafTimerOwner *arg0) {
    float var_f0;
    struct PafTimerTarget *temp_v0;

    temp_v0 = arg0->unk1C;
    var_f0 = 0.0f;
    if (temp_v0 != NULL) {
        var_f0 = temp_v0->unk130;
    }
    return var_f0;
}

void func_00106ED4(struct PafTimerOwner *arg0) {
    s32 q = (s32) arg0->unk1C;
    if (q != 0) {
        func_000D0648(q);
    }
}
#endif

#if FW_VERSION >= 200
s32 func_00106ED4(struct PafTimerOwner *arg0) {
    s32 var_v0;

    var_v0 = (s32) arg0->unk1C;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_000D0648(var_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000AD534(s32 **a0, s32 a1) {
    s32 *p = a0[0x1C / 4];
    if (p != 0) p[0x194 / 4] = a1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000AD534);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00106F04);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00106F18(struct PafTimerOwner *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 1;
    temp_v0 = (s32) arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000D0574(temp_v0);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00106F18);
#endif

void paf::PhAppearXmItem::SetDefaultLabelColor(vec4 const& v) {
    D_001A7CC0 = v;
}

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C1F8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C290);
#else
extern "C" {
void func_00074818(void *, void *, s32);
void func_000C24C8(void *, void *);
}

vec4 operator+(const vec4 &, const vec4 &);
vec4 operator*(const vec4 &, const vec4 &);
void xmitem_init_108C54(void *, s32);

static inline vec4 mkv_106F7C(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

static inline void set_vec4_106F7C(vec4 &v, float a, float b, float c, float d) {
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
}

struct Vec4_106F7C : public vec4 {
    Vec4_106F7C() {}
    Vec4_106F7C(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct PhSRender_106F7C : public paf::PhSRender {
    PhSRender_106F7C() { vt = &D_0016EE58; f4 = 1; f8 = 1; fC = 0x01110140; f10 = 0; }
};

struct PhSText_106F7C {
    u8 p0[0xC];
    bool f0C;
    u8 pD[3];
    float f10;
    u8 p14[0x130 - 0x14];
    float f130;
    u8 p134[0x148 - 0x134];
    float f148;
    u8 p14C[0x190 - 0x14C];
    static void *operator new(u32 sz) { return (void *)(s32)::operator new(sz); }
    PhSText_106F7C(void *sr, s32 a) { func_00074818(this, sr, a); }
};

struct PhSPrim_106F7C {
    u8 p0[0xC];
    bool f0C;
    u8 pD[3];
    float f10;
    u8 p14[0xC];
    vec4 f20;
    vec4 f30;
    vec4 f40;
    u8 p50[0xC0 - 0x50];
    PhSPrim_106F7C(void *sr) { new ((void *)(this)) paf::PhSPrim(*(paf::PhSRender *)(sr)); }
    void SetStyle(s32 k, const vec4 &v) { ((paf::PhSPrim *)(this))->SetStyle(k, *(const vec4 *)(&v)); }
    void SetStyleI(s32 k, s32 v) { func_00069170((s32)this, k, v); }
};

struct PhSPrimExt_106F7C {
    u8 p0[0xC];
    bool f0C;
    u8 pD[3];
    float f10;
    u8 p14[0xC];
    vec4 f20;
    vec4 f30;
    vec4 f40;
    u8 p50[0x3C0 - 0x50];
    PhSPrimExt_106F7C(void *sr) { func_000C24C8(this, sr); }
    void SetStyle(s32 k, const vec4 &v) { ((paf::PhSPrim *)(this))->SetStyle(k, *(const vec4 *)(&v)); }
};

struct PhAppear_106F7C {
    void *owner;
    PhSRender_106F7C sr;
    u8 pad1C[4];
    PhAppear_106F7C(void *own) : owner(own), sr() {}
    virtual void key_anchor();
};

/* start and end value of one animated property */
struct AnimRange {
    vec4 from;
    vec4 to;
};

struct PhAppearXmItem_Ctor : public PhAppear_106F7C {
    PhSPrim_106F7C p20;
    PhSPrim_106F7C *pE0;
    u8 padE4[0xC];
    PhSPrim_106F7C pF0;
    void *p1B0;
    u8 pad1B4[0xC];
    PhSPrim_106F7C p1C0;
    PhSText_106F7C *p280;
    PhSText_106F7C *p284;
    PhSText_106F7C *p288;
    PhSRender_106F7C sr28C;
    PhSRender_106F7C sr2A0;
    u8 pad2B4[0xC];
    PhSPrimExt_106F7C p2C0;
    PhSPrim_106F7C p680;
    void *p740;
    u8 pad744[0xC];
    PhSPrim_106F7C p750;
    PhSPrim_106F7C p810;
    PhSPrimExt_106F7C p8D0;
    PhSPrim_106F7C pC90;
    PhSPrim_106F7C *pD50_0;
    void *pD50_1;
    PhSPrim_106F7C *pD50_2, *pD50_3, *pD50_4;
    void *pD50_5, *pD50_6, *pD50_7;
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
    Vec4_106F7C f1560;
    Vec4_106F7C f1570;
    Vec4_106F7C f1580;
    Vec4_106F7C f1590;
    Vec4_106F7C f15A0;
    Vec4_106F7C f15B0;
    Vec4_106F7C f15C0;
    Vec4_106F7C f15D0;
    Vec4_106F7C f15E0;
    Vec4_106F7C f15F0;

    PhAppearXmItem_Ctor(void *own);
    s32 InitAnim(s32 id, AnimRange *anim, const vec4 &to);
    virtual void key_anchor();
};

PhAppearXmItem_Ctor::PhAppearXmItem_Ctor(void *own)
    : PhAppear_106F7C(own),
      p20(&sr),
      pE0(0),
      pF0(&sr),
      p1B0(0),
      p1C0(&sr),
      p280(new PhSText_106F7C(&sr, 0)),
      p284(new PhSText_106F7C(&sr, 0)),
      p288(0),
      sr28C(),
      sr2A0(),
      p2C0(&D_001A53C8),
      p680(&D_001A53C8),
      p740(0),
      p750(&D_001A53C8),
      p810(&D_001A53C8),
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
    p1C0.SetStyle(0x12, mkv_106F7C(17.0f, 17.0f, 0.0f, 1.0f));
    p1C0.SetStyle(0x10, f15C0);
    set_vec4_106F7C(p1C0.f40, 1.0f, 1.0f, 1.0f, 0.0f);
    p750.SetStyle(0x12, p1C0.f30);
    p750.SetStyle(0x10, p1C0.f20 + mkv_106F7C(2.0f, -2.0f, 0.0f, 1.0f));
    p750.f40 = p1C0.f40;
    p2C0.SetStyle(0x10, p20.f20 + f15B0);
    p2C0.f40 = p20.f40 * mkv_106F7C(0.5f, 0.5f, 0.5f, 1.0f);
    p8D0.SetStyle(0x10, p20.f20);
    p8D0.f10 = 0;
    p680.SetStyle(0x10, pF0.f20 + f15B0);
    p680.f40 = pF0.f40 * mkv_106F7C(0.5f, 0.5f, 0.5f, 1.0f);
    if (p280) {
        ((s32 (*)(void *, s32, float))func_000CE8C4)(p280, 0x1B, 8.19f);
        ((s32 (*)(void *, s32, const void *))func_000CE9D0)(p280, 0x25, &D_001A7CC0);
        ((s32 (*)(void *, s32, const void *))func_000CE9D0)(p280, 0x26, &D_001A7CC0);
        ((s32 (*)(void *, s32, s32))func_000CE7E4)(p280, 0x24, 1);
        ((s32 (*)(void *, s32, s32))func_000CE7E4)(p280, 0xF, 0x20);
        ((s32 (*)(void *, s32, s32))func_000CE7E4)(p280, 0x22, 1);
        ((s32 (*)(void *, s32, s32))func_000CE7E4)(p280, 0xE, 0x41);
    }
    if (p284) {
        ((s32 (*)(void *, s32, float))func_000CE8C4)(p284, 0x1B, 6.43f);
        ((s32 (*)(void *, s32, const vec4 &))func_000CE9D0)(p284, 0x25, f15F0);
        ((s32 (*)(void *, s32, const vec4 &))func_000CE9D0)(p284, 0x26, f15F0);
        ((s32 (*)(void *, s32, s32))func_000CE7E4)(p284, 0x24, 1);
        ((s32 (*)(void *, s32, s32))func_000CE7E4)(p284, 0xF, 0x20);
        ((s32 (*)(void *, s32, s32))func_000CE7E4)(p284, 0x22, 1);
        ((s32 (*)(void *, s32, s32))func_000CE7E4)(p284, 0xE, 0x11);
    }
    pC90.SetStyleI(0xE, 1);
    pC90.SetStyleI(0xF, 0);
    pC90.SetStyle(0x10, mkv_106F7C(0.0f, 0.0f, 0.0f, 1.0f));
    pC90.SetStyle(0x12, mkv_106F7C(1.0f, 4.0f, 0.0f, 1.0f));
    p810.SetStyleI(0xE, 1);
    p810.SetStyleI(0xF, 0);
    p810.SetStyle(0x10, pC90.f20 + mkv_106F7C(-11.0f, -2.0f, 0.0f, 1.0f));
    p810.SetStyle(0x12, pC90.f30 + mkv_106F7C(26.0f, 16.0f, 0.0f, 1.0f));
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
    xmitem_init_108C54(this, 1);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00106F7C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010770C);
#endif

#if FW_VERSION < 200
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
    if (p280) func_000CE0A8((s32)p280);
    if (p284) func_000CE0A8((s32)p284);
    if (p288) func_000CE0A8((s32)p288);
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
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010832C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_001087BC);
#endif

#if FW_VERSION < 200
struct Sub_108C54 {
    u8 pad[0xC];
    u8 bC;
};

struct Obj_108C54 {
    u8 pad0[0xFC];
    u8 bFC;
    u8 padFD[0x1CC - 0xFD];
    u8 b1CC;
    u8 pad1CD[0x280 - 0x1CD];
    Sub_108C54 *p280;
    Sub_108C54 *p284;
    Sub_108C54 *p288;
    u8 pad28C[0x2C0 - 0x28C];
    u8 s2C0[0x68C - 0x2C0];
    u8 b68C;
    u8 pad68D[0x75C - 0x68D];
    u8 b75C;
    u8 pad75D[0x8D0 - 0x75D];
    u8 s8D0[0x1538 + XMAPP_150_P10 - 0x8D0];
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
    void Draw1(s32);
    void Draw2(s32);
    void Draw3(s32);
};

extern "C" void func_0010A514(void *, s32);
#endif

#if FW_VERSION == 100
void Obj_108C54::Draw1(s32) {
    float one = 1.0f;
    this->f1548 = 2;
    this->f154C = 0x10000;
    this->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    this->f1538 = 0;
    this->f1554 = one;
    this->f1558 = one;
    if (this->p280 != 0) {
        vec4 v(336.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(331.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    this->bFC = 0;
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p288 != 0) {
        this->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00108C54);
#endif

#if FW_VERSION < 200
void Obj_108C54::Draw2(s32) {
    float one = 1.0f;
    this->f1538 = 1;
    this->f1548 = 1;
    this->f154C = 0x30000;
    this->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    this->f1554 = one;
    this->f1558 = one;
    if (this->p280 != 0) {
        vec4 v(327.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(FW_VERSION >= 150 ? 327.0f : 322.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    this->bFC = 0;
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p284 != 0) {
        this->p284->bC = 0;
    }
    if (this->p288 != 0) {
        this->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00108D98);
#endif

#if FW_VERSION < 200
struct Prim_108EF0 {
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

struct Obj_108EF0 {
    u8 pad0[8];
    paf::PhSRender render8;
    u8 pad8[0xE0 - 8 - sizeof(paf::PhSRender)];
    Prim_108EF0 *pE0;
    u8 padE4[0xF0 - 0xE4];
    Prim_108EF0 sF0;
    u8 pad140[0x1B0 - 0x140];
    Prim_108EF0 *p1B0;
    u8 pad1B4[0x1CC - 0x1B4];
    u8 b1CC;
    u8 pad1CD[0x280 - 0x1CD];
    Sub_108C54 *p280;
    Sub_108C54 *p284;
    Sub_108C54 *p288;
    u8 pad28C[0x2A0 - 0x28C];
    paf::PhSRender render2A0;
    u8 pad2A0[0x2C0 - 0x2A0 - sizeof(paf::PhSRender)];
    u8 s2C0[0x680 - 0x2C0];
    Prim_108EF0 s680;
    u8 pad6D0[0x740 - 0x6D0];
    Prim_108EF0 *p740;
    u8 pad744[0x75C - 0x744];
    u8 b75C;
    u8 pad75D[0x8D0 - 0x75D];
    u8 s8D0[0xCB0 - 0x8D0];
    vec4 vCB0;
    u8 padCC0[0xD50 - 0xCC0];
    Prim_108EF0 *pD50;
    u8 padD54[0x1538 + XMAPP_150_P10 - 0xD54];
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
    void Draw1(s32);
    void Draw2(s32);
    void Draw3(s32);
};

extern vec4 operator-(const vec4 &, const vec4 &);
extern "C" void func_00074818(void *, void *, s32);
extern "C" void func_000C24C8(void *, void *);

void Obj_108EF0::Draw1(s32) {
    float one = 1.0f;
    this->f1538 = 2;
    this->f1548 = 3;
    this->f154C = 0x30000;
    this->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    this->f1554 = one;
    this->f1558 = one;
    if (this->p280 != 0) {
        vec4 v(214.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(FW_VERSION >= 150 ? 324.0f : 319.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);
    if (this->p288 == 0) {
        Sub_108C54 *m = (Sub_108C54 *)::operator new(FW_VERSION >= 150 ? 0x1A0 : 0x190);
        func_00074818(m, &this->render8, 0);
        this->p288 = m;
    }
    if (this->p288 != 0) {
        ((void (*)(void *, s32, float))func_000CE8C4)(this->p288, 0x1B, 6.43f);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p288, 0x25, this->v15F0);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p288, 0x26, this->v15F0);
        ((void (*)(void *, s32, s32))func_000CE7E4)(this->p288, 0x24, 1);
        ((void (*)(void *, s32, s32))func_000CE7E4)(this->p288, 0xF, 0x20);
        ((void (*)(void *, s32, s32))func_000CE7E4)(this->p288, 0x22, 1);
        ((void (*)(void *, s32, s32))func_000CE7E4)(this->p288, 0xE, 0x41);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p288, 0x10, vec4(250.0f, this->vCB0.y + 4.0f, 0.0f, one));
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p288, 0x12, vec4(90.0f, 0.0f, 0.0f, one));
    }
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    this->sF0.bC = 0;
    this->s680.bC = 0;
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p284 != 0) {
        this->p284->bC = 0;
    }
}

void Obj_108EF0::Draw2(s32) {
    float one = 1.0f;
    float five = 5.0f;
    this->f1538 = 3;
    this->f1554 = one;
    this->f1558 = one;
    this->f1548 = 2;
    this->f154C = 0x10000;
    vec4 *vp = &this->v15B0;
    vp->x = five;
    vp->y = -5.0f;
    vp->z = 0.0f;
    vp->w = one;
    if (this->p280 != 0) {
        vec4 v(287.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(242.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);
    Prim_108EF0 *p0 = &this->sF0;
    ((paf::PhSPrim *)p0)->SetStyle(0xE, 2);
    Prim_108EF0 *p1 = &this->s680;
    ((paf::PhSPrim *)p1)->SetStyle(0xE, 2);
    {
        this->sF0.v20 = vec4(FW_VERSION >= 150 ? 337.0f : 338.0f, (this->vCB0.y - five) - 3.215f, 0.0f, one);
        vec4 v = this->sF0.v20 + *vp;
        p0->flags4 |= 0x10000;
        p1->flags4 |= 0x10000;
        this->s680.v20 = v;
    }
    if (this->pE0 == 0) {
        Prim_108EF0 *m = (Prim_108EF0 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&this->render8));
        this->pE0 = m;
    }
    if (this->pE0 != 0) {
        Prim_108EF0 *p = this->pE0;
        p->bC = 0;
        p->flags4 |= 0x10000;
        p->v20 = vec4(-3.0f, -3.0f, 0.0f, one);
        p->v40 = vec4(one, one, one, one);
    }
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p288 != 0) {
        this->p288->bC = 0;
    }
}

void Obj_108EF0::Draw3(s32) {
    this->Draw2(0x10002);
    this->f1538 = 8;
    vec4 *vp = &this->v15B0;
    vp->x = 2.0f;
    vp->y = -2.0f;
    vp->z = 0.0f;
    vp->w = 1.0f;
    this->f153C = 0;
    if (this->p1B0 == 0) {
        Prim_108EF0 *m = (Prim_108EF0 *)::operator new(0x3C0);
        func_000C24C8(m, &this->render8);
        this->p1B0 = m;
    }
    if (this->p1B0 != 0) {
        this->p1B0->v18(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        this->p1B0->v18(0x13, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        this->p1B0->bC = 0;
        this->p1B0->v10(0x19, this->f153C);
        if (this->p740 == 0) {
            Prim_108EF0 *m = (Prim_108EF0 *)::operator new(0x3C0);
            func_000C24C8(m, &this->render2A0);
            this->p740 = m;
        }
        if (this->p740 != 0) {
            this->p740->v18(0x10, this->p1B0->v20);
            this->p740->v18(0x13, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            this->p740->bC = this->p1B0->bC;
            this->p740->v10(0x19, this->f153C);
        }
    }
    if (this->pD50 == 0) {
        Prim_108EF0 *m = (Prim_108EF0 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&this->render8));
        this->pD50 = m;
    }
    if (this->pD50 != 0) {
        this->pD50->v18(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        this->pD50->v18(0x12, vec4(56.0f, 56.0f, 0.0f, 1.0f) - vec4(2.0f, 2.0f, 0.0f, 0.0f));
        this->pD50->v18(0x13, vec4(1.0f, 1.0f, 1.0f, 0.8f));
        this->pD50->bC = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00108EF0);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_00109150);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_00109420);
#endif

#if FW_VERSION == 100
struct Prim_1096C4 {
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

struct Obj_1096C4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int v30(s32, s32);
    u32 pad4;
    paf::PhSRender render8;
    u8 pad8[0xE0 - 8 - sizeof(paf::PhSRender)];
    Prim_1096C4 *pE0;
    u8 padE4[0xF0 - 0xE4];
    Prim_1096C4 sF0;
    u8 pad154[0x1CC - 0x154];
    u8 b1CC;
    u8 pad1CD[0x280 - 0x1CD];
    Sub_108C54 *p280;
    Sub_108C54 *p284;
    Sub_108C54 *p288;
    u8 pad28C[0x2A0 - 0x28C];
    paf::PhSRender render2A0;
    u8 pad2A0[0x2C0 - 0x2A0 - sizeof(paf::PhSRender)];
    u8 s2C0[0x680 - 0x2C0];
    Prim_1096C4 s680;
    u8 pad6E4[0x75C - 0x6E4];
    u8 b75C;
    u8 pad75D[0x8D0 - 0x75D];
    u8 s8D0[0xCB0 - 0x8D0];
    vec4 vCB0;
    u8 padCC0[0xCF0 - 0xCC0];
    u32 fCF0;
    u8 padCF4[0xD54 - 0xCF4];
    Prim_1096C4 *pD54;
    Prim_1096C4 *pD58;
    Prim_1096C4 *pD5C;
    Prim_1096C4 *pD60;
    Prim_1096C4 *pD64;
    Prim_1096C4 *pD68;
    Prim_1096C4 *pD6C;
    u8 padD70[0x1538 + XMAPP_150_P10 - 0xD70];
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

struct Appear_1096C4 : Obj_1096C4 { void Method(s32 unused); };

void Appear_1096C4::Method(s32 unused) {
    float one = 1.0f;
    this->f1538 = 4;
    this->f1548 = 2;
    this->f154C = 0x30000;
    this->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    this->f1554 = one;
    this->f1558 = one;
    if (this->p280 != 0) {
        vec4 v(305.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(233.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);

    if (this->pE0 == 0) {
        Prim_1096C4 *m = (Prim_1096C4 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&this->render2A0));
        this->pE0 = m;
    }
    if (this->pE0 != 0) {
        Prim_1096C4 *p = this->pE0;
        vec4 *pv = &p->v20;
        pv->x = 0.0f;
        pv->y = 0.0f;
        pv->z = 0.0f;
        pv->w = 0.0f;
        p->v40 = vec4(one, one, one, one);
        p->bC = 0;
        p->flags4 |= 0x10000;
    }

    if (this->pD54 == 0) {
        Prim_1096C4 *m = (Prim_1096C4 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&this->render8));
        this->pD54 = m;
    }
    if (this->pD54 != 0) {
        Prim_1096C4 *p = this->pD54;
        p->v20 = this->vCB0;
        p->f60 = this->fCF0;
        p->v20.y += one;
        p->v30 = vec4(0.0f, one, 0.0f, one);
        p->v40 = vec4(0.0f, 0.0f, one, one);
        p->flags4 |= 0x14000;
        p->flags4 |= 0x40000;
    }

    if (this->pD58 == 0) {
        Prim_1096C4 *m = (Prim_1096C4 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&this->render8));
        this->pD58 = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (this->pD5C == 0) {
        Prim_1096C4 *m = (Prim_1096C4 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&this->render8));
        this->pD5C = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (this->pD60 == 0) {
        Prim_1096C4 *m = (Prim_1096C4 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&this->render8));
        this->pD60 = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (this->pD64 == 0) {
        Prim_1096C4 *m = (Prim_1096C4 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&D_001A53C8));
        this->pD64 = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (this->pD68 == 0) {
        Prim_1096C4 *m = (Prim_1096C4 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&D_001A53C8));
        this->pD68 = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }
    if (this->pD6C == 0) {
        Prim_1096C4 *m = (Prim_1096C4 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&D_001A53C8));
        this->pD6C = m;
        if (m != 0) {
            m->bC = 0;
            m->v10(0xE, 2);
        }
    }

    this->v30(0x31, 1);
    Prim_1096C4 *p0 = &this->sF0;
    func_00069170((s32)p0, 0xE, 2);
    Prim_1096C4 *p1 = &this->s680;
    func_00069170((s32)p1, 0xE, 2);
    this->sF0.v20 = vec4(345.0f, (this->vCB0.y - 5.0f) - 3.215f, 0.0f, 1.0f);
    vec4 v = this->sF0.v20 + this->v15B0;
    p0->flags4 |= 0x10000;
    p1->flags4 |= 0x10000;
    this->s680.v20 = v;
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p288 != 0) {
        this->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001096C4);
#endif

#if FW_VERSION < 200
struct Prim_109B80 {
    void *vt;
    u32 flags4;
    u32 pad8;
    bool bC;
    u8 padD[0x20 - 0xD];
    vec4 v20;
    u8 pad30[0x10];
    vec4 v40;
};

struct Obj_109B80 {
    u8 pad0[8];
    paf::PhSRender render8;
    u8 pad8[0xE0 - 8 - sizeof(paf::PhSRender)];
    Prim_109B80 *pE0;
    u8 padE4[0xF0 - 0xE4];
    Prim_109B80 sF0;
    u8 pad140[0x1CC - 0x140];
    u8 b1CC;
    u8 pad1CD[0x280 - 0x1CD];
    Sub_108C54 *p280;
    Sub_108C54 *p284;
    Sub_108C54 *p288;
    u8 pad28C[0x2C0 - 0x28C];
    u8 s2C0[0x680 - 0x2C0];
    Prim_109B80 s680;
    u8 pad6D0[0x75C - 0x6D0];
    u8 b75C;
    u8 pad75D[0x8D0 - 0x75D];
    u8 s8D0[0xCB0 - 0x8D0];
    vec4 vCB0;
    u8 padCC0[0x1538 + XMAPP_150_P10 - 0xCC0];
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
    void Draw1(s32);
    void Draw2(s32);
    void Draw3(s32);
};
#endif

#if FW_VERSION == 100
void Obj_109B80::Draw1(s32) {
    float one = 1.0f;
    float half = 0.5f;
    this->f1538 = 5;
    this->f1548 = 2;
    this->f154C = 0x30000;
    this->f1558 = half;
    this->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    this->f1554 = one;
    if (this->p280 != 0) {
        vec4 v(335.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(263.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);
    Prim_109B80 *p0 = &this->sF0;
    ((paf::PhSPrim *)p0)->SetStyle(0xE, 2);
    Prim_109B80 *p1 = &this->s680;
    ((paf::PhSPrim *)p1)->SetStyle(0xE, 2);
    this->sF0.v20 = vec4(395.0f, (this->vCB0.y - 5.0f) - 3.215f, 0.0f, one);
    vec4 v = this->sF0.v20 + this->v15B0;
    p0->flags4 |= 0x10000;
    p1->flags4 |= 0x10000;
    this->s680.v20 = v;
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p288 != 0) {
        this->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00109B80);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190800);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190804);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190808);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019080C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190810);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190814);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190818);
#endif

#if FW_VERSION < 200
extern "C" void func_001096C4(void *, s32);
extern "C" void func_0010A514(void *, s32);
extern "C" void func_00109DAC(void *, s32);

void PafXmAppear::Method_00109DAC() {
    func_001096C4(this, 0x10002);
    *(s32 *)((u8 *)this + 0x1538 + XMAPP_150_P10) = 10;
    func_0010A514(this, *(s32 *)((u8 *)this + 0x1548 + XMAPP_150_P10) | *(s32 *)((u8 *)this + 0x154C + XMAPP_150_P10));
    void *w = this->unk280;
    if (__builtin_expect(w != 0, 0)) {
        ((void (*)(void *, s32, s32))func_000CE7E4)(w, 0x22, 0);
        vec4 v;
        v.x = 395.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        v.w = 1.0f;
        ((void (*)(void *, s32, const vec4 *))func_000CE9D0)(this->unk280, 0x12, &v);
    }
    void *w2 = this->unk284;
    if (__builtin_expect(w2 != 0, 0)) {
        ((void (*)(void *, s32, s32))func_000CE7E4)(w2, 0x22, 0);
        vec4 v;
        v.x = 251.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        v.w = 1.0f;
        ((void (*)(void *, s32, const vec4 *))func_000CE9D0)(this->unk284, 0x12, &v);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00109DAC);
#endif

#if FW_VERSION < 200
void Obj_109B80::Draw2(s32) {
    float one = 1.0f;
    this->f1538 = 6;
    this->f1548 = 2;
    this->f154C = 0x10000;
    this->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    this->f1554 = one;
    this->f1558 = one;
    if (this->p280 != 0) {
        vec4 v(287.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(FW_VERSION >= 150 ? 287.0f : 277.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);
    Prim_109B80 *p0 = &this->sF0;
    ((paf::PhSPrim *)p0)->SetStyle(0xE, 2);
    Prim_109B80 *p1 = &this->s680;
    ((paf::PhSPrim *)p1)->SetStyle(0xE, 2);
    this->sF0.v20 = vec4(FW_VERSION >= 150 ? 337.0f : 338.0f, (this->vCB0.y - 5.0f) - 3.215f, 0.0f, one);
    vec4 v = this->sF0.v20 + this->v15B0;
    p0->flags4 |= 0x10000;
    p1->flags4 |= 0x10000;
    this->s680.v20 = v;
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p288 != 0) {
        this->p288->bC = 0;
    }
}

void Obj_109B80::Draw3(s32) {
    float one = 1.0f;
    float h = 0.5625f;
    this->f1538 = 7;
    this->f1548 = 2;
    this->f1558 = h;
    this->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    this->f154C = 0x10000;
    this->f1554 = one;
    if (this->p280 != 0) {
        vec4 v(302.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(FW_VERSION >= 150 ? 302.0f : 297.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    if (this->pE0 == 0) {
        Prim_109B80 *m = (Prim_109B80 *)::operator new(0xC0);
        new ((void *)(m)) paf::PhSPrim(*(paf::PhSRender *)(&this->render8));
        this->pE0 = m;
    }
    if (this->pE0 != 0) {
        Prim_109B80 *p = this->pE0;
        p->bC = 0;
        p->flags4 |= 0x10000;
        p->v20 = vec4(one, one, one, one);
        p->v40 = vec4(one, one, one, one);
    }
    this->sF0.bC = 0;
    this->s680.bC = 0;
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p288 != 0) {
        this->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00109E9C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010A1B8);
#endif

#if FW_VERSION == 100
void Obj_108C54::Draw3(s32) {
    float one = 1.0f;
    this->f1548 = 2;
    this->f154C = 0x20000;
    this->f1538 = 9;
    this->v15B0 = vec4(3.0f, -3.0f, 0.0f, one);
    this->f1554 = one;
    this->f1558 = one;
    if (this->p280 != 0) {
        vec4 v(322.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p280, 0x12, v);
    }
    if (this->p284 != 0) {
        vec4 v(317.0f, 0.0f, 0.0f, one);
        ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(this->p284, 0x12, v);
    }
    func_0010A514(this, this->f1548 | this->f154C);
    this->f153C = 0;
    func_000C2580((s32)this->s2C0, 0x19, 0);
    func_000C2580((s32)this->s8D0, 0x19, this->f153C);
    this->bFC = 0;
    this->b68C = 0;
    this->b1CC = 0;
    this->b75C = 0;
    if (this->p288 != 0) {
        this->p288->bC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010A3C8);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010A514);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010A95C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C53C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C540);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C544);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C548);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C54C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C550);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C554);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C558);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C55C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011E4F4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00130B1C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C560);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C564);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C568);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C56C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C570);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C574);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C578);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C57C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C580);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C584);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C588);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C58C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C590);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C594);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C598);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C59C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5A0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5A4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5A8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5AC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5B0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011E54C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011E550);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011E554);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5B8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5BC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5C0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5C4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5C8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5CC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5D0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5D4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5D8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5DC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5E0);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C1F4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5E4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5E8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5EC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5F0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5F4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5F8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C5FC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C600);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C604);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C608);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C60C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C610);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C614);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C618);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C61C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C620);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C624);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C628);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C62C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001900D0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C630);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C634);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C638);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C63C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C640);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C644);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C648);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C64C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C650);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C654);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C658);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C65C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C660);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C274);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C2A0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C2BC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019B0AC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019B0D8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019B0F4);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019A0DC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019A108);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019A124);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019660C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00196638);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00196654);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00194AEC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00194B18);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00194B34);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190A14);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190A40);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190A5C);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190104);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190130);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019014C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011EF70);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011EF9C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011EFB8);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011C770);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011C79C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011C7B8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011E5F0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011E61C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011E638);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B16DC);
#endif

#if FW_VERSION < 200
static inline vec4 mkv_10A514(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

struct SPrim_10A514 {
    void *vt;
    u32 flags;
    u8 pad08[0x18];
    vec4 f20;
    vec4 f30;
    u8 pad40[0x80];

    void MarkSize() { flags |= 0x40000; }
    void MarkPos() { flags |= 0x10000; }
};

struct XmItem_10A514 {
    u8 pad0[0x280];
    void *f280;
    void *f284;
    u8 pad288[0x588];
    SPrim_10A514 p810;
    u8 pad8D0[0x3C0];
    SPrim_10A514 pC90;
    u8 padD50[0x7E8];
    s32 f1538;
    u8 pad153C[4];
    s32 f1540;
    s32 f1544;
};

struct Appear_10A514 : XmItem_10A514 { void Method(s32 mode); };
#endif

#if FW_VERSION == 100
void Appear_10A514::Method(s32 mode) {
    s32 hi = mode & 0xFFFF0000;
    s32 lo = mode & 0xFFFF;
    float x = this->pC90.f20.x;
    if (lo != 0) {
        switch (this->f1538) {
            case 0:  x = 31.0f; this->pC90.f30.x = 336.0f; break;
            case 1:  x = 39.0f; this->pC90.f30.x = 327.0f; break;
            case 2:  x = 22.0f; this->pC90.f30.x = 324.0f; break;
            case 3:
            case 8:  x = 43.0f; this->pC90.f30.x = 287.0f; break;
            case 4:  x = 35.0f; this->pC90.f30.x = 305.0f; break;
            case 5:  x = 55.0f; this->pC90.f30.x = 335.0f; break;
            case 6:  x = 43.0f; this->pC90.f30.x = 287.0f; break;
            case 7:  x = 82.0f; this->pC90.f30.x = 302.0f; break;
            case 9:  x = 82.0f; this->pC90.f30.x = 322.0f; break;
            case 10: x = 35.0f; this->pC90.f30.x = 305.0f; break;
        }
        this->p810.f30 = this->pC90.f30 + mkv_10A514(26.0f, 16.0f, 0.0f, 1.0f);
        this->pC90.MarkSize();
        this->p810.MarkSize();

        switch (lo) {
            case 4:
                x = 8.0f - x;
            case 1:
            case 2:
                this->f1540 = lo;
                this->pC90.f20.x = x;
                this->pC90.f20.y = 0.0f;
                break;
            case 3:
                this->f1540 = lo;
                this->pC90.f20.x = x;
                this->pC90.f20.y = -11.0f;
                break;
        }

        this->pC90.MarkPos();
        ((paf::PhSPrim *)(&this->p810))->SetStyle(0x10, this->pC90.f20 + mkv_10A514(-11.0f, -2.0f, 0.0f, 1.0f));

        vec4 pos = this->pC90.f20;
        if (this->f1538 == 10) {
            pos.x += -90.0f;
        }
        if (this->f1540 == 1 || this->f1540 == 4) {
            if (this->f280 != 0) {
                ((void (*)(void *, s32, s32))func_000CE7E4)(this->f280, 0x0E, 1);
                ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(
                    this->f280, 0x10, pos + mkv_10A514(0.0f, -1.0f, 0.0f, 1.0f));
            }
        } else {
            if (this->f280 != 0) {
                ((void (*)(void *, s32, s32))func_000CE7E4)(this->f280, 0x0E, 0x41);
                ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(
                    this->f280, 0x10, mkv_10A514(pos.x, pos.y + 4.0f, pos.z, 1.0f));
            }
        }
        if (this->f284 != 0) {
            ((void (*)(void *, s32, const vec4 &))func_000CE9D0)(
                this->f284, 0x10, mkv_10A514(pos.x, pos.y - 5.0f, pos.z, 1.0f));
        }
    }
    switch (hi) {
        case 0x00010000:
        case 0x00020000:
        case 0x00030000:
            this->f1544 = hi;
            break;
    }
}
#endif

#if FW_VERSION < 200
static inline vec4 mkv_10A95C(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

struct Surf_10A95C {
    u8 pad0[0x18];
    s32 w;
    s32 h;
};


struct TexPtr_10A95C {
    Surf_10A95C *p;
    Surf_10A95C *get() const { return p; }
    Surf_10A95C *operator->() const { return p; }
    operator bool() const { return p != 0; }
};

struct SPrim_10A95C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual s32 v8_GetStyle(s32 id, s32 &out);
    u32 flags;
    u8 pad08[4];
    bool hasTex;
    u8 pad0D[0x57];
    Surf_10A95C *tex;
    u8 pad68[0x58];

    void SetTex(Surf_10A95C *t) {
        flags |= 0x8000;
        ((void (*)(void *, void *))func_0000C8BC)(&tex, t);
    }
};

struct XmItem_10A95C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual s32 v18_SetStyleVec(s32 part, s32 style, const vec4 &val);

    u8 pad04[0x1C];
    SPrim_10A95C p020;       // +0x020..0x0E0
    SPrim_10A95C *p0E0;      // +0x0E0
    u8 pad0E4[0x0C];
    SPrim_10A95C p0F0;       // +0x0F0..0x1B0
    SPrim_10A95C *p1B0;      // +0x1B0
    u8 pad1B4[0x0C];
    SPrim_10A95C p1C0;       // +0x1C0..0x280
    u8 pad280[0x40];
    SPrim_10A95C p2C0;       // +0x2C0..0x380
    u8 pad380[0x300];
    SPrim_10A95C p680;       // +0x680..0x740
    SPrim_10A95C *p740;      // +0x740
    u8 pad744[0x0C];
    SPrim_10A95C p750;       // +0x750..0x810
    SPrim_10A95C p810;       // +0x810..0x8D0
    SPrim_10A95C p8D0;       // +0x8D0..0x990
    u8 pad990[0x300];
    SPrim_10A95C pC90;       // +0xC90..0xD50
    SPrim_10A95C *pD50;      // +0xD50
    SPrim_10A95C *pD54;      // +0xD54
    SPrim_10A95C *pD58;      // +0xD58
    SPrim_10A95C *pD5C;      // +0xD5C
    SPrim_10A95C *pD60;      // +0xD60
    SPrim_10A95C *pD64;      // +0xD64
    SPrim_10A95C *pD68;      // +0xD68
    SPrim_10A95C *pD6C;      // +0xD6C
    u8 padD70[0x7C8 + XMAPP_150_P10];
    s32 f1538;              // +0x1538
    u8 pad153C[0x74];
    vec4 f15B0;             // +0x15B0
    u8 pad15C0[0x10];
    vec4 f15D0;             // +0x15D0
    vec4 f15E0;             // +0x15E0
    s32 SetTex(const TexPtr_10A95C &tex, s32 idx);
};

#define SET_M_10A95C(obj) do { (obj).SetTex(tex.get()); (obj).hasTex = (tex.get() != 0); } while (0)
#define SET_P_10A95C(ptr) do { if (ptr) { (ptr)->SetTex(tex.get()); (ptr)->hasTex = (tex.get() != 0); } } while (0)
#endif

#if FW_VERSION == 100
s32 XmItem_10A95C::SetTex(const TexPtr_10A95C &tex, s32 idx) {
    switch (idx) {
        case 0:  SET_M_10A95C(this->p020); break;
        case 1:  SET_P_10A95C(this->p0E0); break;
        case 2:  SET_M_10A95C(this->p0F0); break;
        case 3:  SET_P_10A95C(this->p1B0); break;
        case 7:  SET_M_10A95C(this->p8D0); break;
        case 8:  SET_M_10A95C(this->p1C0); break;
        case 9:  SET_M_10A95C(this->p750); break;
        case 10: SET_M_10A95C(this->pC90); break;
        case 11: SET_M_10A95C(this->p810); break;
        case 12: SET_P_10A95C(this->pD50); break;
        case 13: SET_P_10A95C(this->pD54); break;
        case 14: SET_M_10A95C(this->p2C0); break;
        case 15: SET_M_10A95C(this->p680); break;
        case 16: SET_P_10A95C(this->p740); break;
        case 17: SET_P_10A95C(this->pD58); break;
        case 18: SET_P_10A95C(this->pD5C); break;
        case 19: SET_P_10A95C(this->pD60); break;
        case 20: SET_P_10A95C(this->pD64); break;
        case 21: SET_P_10A95C(this->pD68); break;
        case 22: SET_P_10A95C(this->pD6C); break;
        default: return -1;
    }

    if ((bool)tex && idx != 8 && idx != 9 && idx != 10 && idx != 11 && idx != 13) {
            this->v18_SetStyleVec(idx, 0x12, mkv_10A95C((float)tex->w, (float)tex->h, 0.0f, 1.0f));
    }

    s32 stE, st7, st3, st10;
    if ((bool)tex && idx == 0x0E) {
            if (this->p020.tex != 0) {
                ((void (*)(void *, s32, s32 *))func_000C25D8)(&this->p2C0, 0x19, &stE);
                if (stE == 3) {
                    vec4 v;
                    v = mkv_10A95C((float)this->p020.tex->w, (float)this->p020.tex->h, 0.0f, 1.0f) + this->f15D0;
                    this->v18_SetStyleVec(0x0E, 0x12, v);
                }
                return 0;
            }
    }

    if ((bool)tex && idx == 7) {
            if (this->p020.tex != 0) {
                ((void (*)(void *, s32, s32 *))func_000C25D8)(&this->p8D0, 0x19, &st7);
                if (st7 == 3) {
                    vec4 v;
                    v = mkv_10A95C((float)this->p020.tex->w, (float)this->p020.tex->h, 0.0f, 1.0f) + this->f15E0;
                    this->v18_SetStyleVec(7, 0x12, v);
                }
                return 0;
            }
    }

    if ((bool)tex && idx == 1) {
            if (this->f1538 != 4) {
                if (this->f1538 != 7) {
                this->v18_SetStyleVec(1, 0x12, mkv_10A95C(30.0f, 24.0f, 0.0f, 1.0f));
                return 0;
                }
            }
    }

    if ((bool)tex && idx == 3) {
            if (this->f1538 == 8) {
                if (this->p1B0 != 0) {
                    this->p1B0->v8_GetStyle(0x19, st3);
                    if (st3 == 3) {
                        this->v18_SetStyleVec(3, 0x10, mkv_10A95C(0.0f, 0.0f, 0.0f, 1.0f));
                        this->v18_SetStyleVec(3, 0x12, mkv_10A95C(56.0f, 56.0f, 0.0f, 1.0f));
                    } else {
                        this->v18_SetStyleVec(3, 0x10, mkv_10A95C(-20.0f, 0.0f, 0.0f, 1.0f));
                        if (this->pD50 != 0) {
                            this->pD50->hasTex = false;
                        }
                    }
                }
                return 0;
            }
    }

    if ((bool)tex && idx == 0x10) {
            if (this->f1538 == 8) {
                if (this->p740 != 0) {
                    st10 = 0;
                    this->p740->v8_GetStyle(0x19, st10);
                    if (st10 == 3) {
                        this->v18_SetStyleVec(0x10, 0x10, mkv_10A95C(0.0f, 0.0f, 0.0f, 1.0f) + this->f15B0);
                        this->v18_SetStyleVec(0x10, 0x12, mkv_10A95C(66.0f, 66.0f, 0.0f, 1.0f));
                    } else {
                        this->v18_SetStyleVec(0x10, 0x10, mkv_10A95C(-20.0f, 0.0f, 0.0f, 1.0f) + this->f15B0);
                        if (this->pD50 != 0) {
                            this->pD50->hasTex = false;
                        }
                    }
                }
                return 0;
            }
    }

    return 0;
}
#endif

#if FW_VERSION < 200
#undef SET_M_10A95C
#undef SET_P_10A95C

extern "C" s32 func_000ADE50(u8 *arg0, s32 out, u32 sel) {
    s32 *p;
    switch (sel) {
    case 0: func_0000C8BC(out, *(s32 *) (arg0 + 0x84)); break;
    case 1:
        p = *(s32 **) (arg0 + 0xE0);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 2: func_0000C8BC(out, *(s32 *) (arg0 + 0x154)); break;
    case 3:
        p = *(s32 **) (arg0 + 0x1B0);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 7: func_0000C8BC(out, *(s32 *) (arg0 + 0x934)); break;
    case 8: func_0000C8BC(out, *(s32 *) (arg0 + 0x224)); break;
    case 9: func_0000C8BC(out, *(s32 *) (arg0 + 0x7B4)); break;
    case 10: func_0000C8BC(out, *(s32 *) (arg0 + 0xCF4)); break;
    case 11: func_0000C8BC(out, *(s32 *) (arg0 + 0x874)); break;
    case 12:
        p = *(s32 **) (arg0 + 0xD50);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 13:
        p = *(s32 **) (arg0 + 0xD54);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 14: func_0000C8BC(out, *(s32 *) (arg0 + 0x324)); break;
    case 15: func_0000C8BC(out, *(s32 *) (arg0 + 0x6E4)); break;
    case 16:
        p = *(s32 **) (arg0 + 0x740);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 17:
        p = *(s32 **) (arg0 + 0xD58);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 18:
        p = *(s32 **) (arg0 + 0xD5C);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 19:
        p = *(s32 **) (arg0 + 0xD60);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 20:
        p = *(s32 **) (arg0 + 0xD64);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 21:
        p = *(s32 **) (arg0 + 0xD68);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    case 22:
        p = *(s32 **) (arg0 + 0xD6C);
        if (p != 0) func_0000C8BC(out, p[0x19]);
        break;
    default: return -1;
    }
    return 0;
}

extern "C" {
void func_0010A514(void *, s32);
}

struct Prim_ADF4C {
    void **vtbl;
    u8 pad04[8];
    bool f0C;
    u8 pad0D[0x33];
    vec4 v40;
    u8 pad50[0x14];
    s32 tex64;
    u8 pad68[0x58];
    inline void ClearTex() { ((s32 (*)(void *, s32))func_0000C8BC)(&tex64, 0); }
    inline void SetStyleI(s32 a, s32 b) { ((void (*)(Prim_ADF4C *, s32, s32))vtbl[0x10 / 4])(this, a, b); }
    inline void SetStyleV(s32 a, const vec4 &v) { ((void (*)(Prim_ADF4C *, s32, const vec4 &))vtbl[0x18 / 4])(this, a, v); }
};

struct Appear_ADF4C {
    s32 Method();
    void **vtbl;
    paf::PhHandler *owner;
    u8 pad08[0x18];
    Prim_ADF4C prim20;
    Prim_ADF4C *fE0;
    u8 padE4[0xC];
    Prim_ADF4C primF0;
    Prim_ADF4C *f1B0;
    u8 pad1B4[0xC];
    Prim_ADF4C prim1C0;
    void *f280;
    void *f284;
    void *f288;
    u8 pad28C[0x34];
    Prim_ADF4C prim2C0;
    u8 pad380[0x300];
    Prim_ADF4C prim680;
    Prim_ADF4C *f740;
    u8 pad744[0xC];
    Prim_ADF4C prim750;
    Prim_ADF4C prim810;
    Prim_ADF4C prim8D0;
    u8 pad990[0x300];
    Prim_ADF4C primC90;
    Prim_ADF4C *fD50;
    void *fD54;
    Prim_ADF4C *fD58;
    Prim_ADF4C *fD5C;
    Prim_ADF4C *fD60;
    Prim_ADF4C *fD64;
    Prim_ADF4C *fD68;
    Prim_ADF4C *fD6C;
    u8 padD70[0x7C0 + XMAPP_150_P10];
    bool f1530;
    u8 pad1531[0xB];
    s32 f153C;
    u8 pad1540[8];
    s32 f1548;
    s32 f154C;
};
#endif

#if FW_VERSION == 100
s32 Appear_ADF4C::Method() {
    Appear_ADF4C *self = (Appear_ADF4C *)((s32)this);
    ((s32 (*)(void *, s32))func_0000C8BC)(&self->prim20.tex64, 0);
    self->prim20.f0C = 0;
    if (self->fE0 != 0) {
        self->fE0->ClearTex();
        self->fE0->f0C = 0;
    }
    ((s32 (*)(void *, s32))func_0000C8BC)(&self->prim2C0.tex64, 0);
    self->prim2C0.f0C = 0;
    ((paf::PhSPrim *)&self->prim20)->SetStyle(0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
    ((void (*)(void *, s32, s32))func_00069170)(&self->prim20, 0x18, 0);
    func_000C2580((s32)&self->prim2C0, 0x18, 0);
    func_000C2580((s32)&self->prim8D0, 0x18, 0);
    func_000C2580((s32)&self->prim2C0, 0x19, self->f153C);
    func_000C2580((s32)&self->prim8D0, 0x19, self->f153C);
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
    ((s32 (*)(void *, s32))func_0000C8BC)(&self->prim8D0.tex64, 0);
    ((void (*)(void *, s32, float))func_00069280)(&self->prim8D0, 0x14, 0.0f);
    self->prim8D0.f0C = 0;
    self->owner->KillTimerCB(0x100000D);
    if (self->fD50 != 0) {
        self->fD50->SetStyleV(0x13, vec4(1.0f, 0.0f, 1.0f, 0.0f));
        self->fD50->f0C = 1;
    }
    self->owner->KillTimerCB(0x1000018);
    self->owner->KillTimerCB(0x100001A);
    self->prim1C0.ClearTex();
    {
        vec4 *p = &self->prim1C0.v40;
        p->x = 1.0f;
        p->y = 1.0f;
        p->z = 1.0f;
        p->w = 0.0f;
    }
    self->prim1C0.f0C = 0;
    self->prim750.ClearTex();
    self->prim750.v40 = self->prim1C0.v40;
    self->prim750.f0C = 0;
    if (self->f280 != 0) {
        func_000D0648((s32)self->f280);
        *((u8 *)self->f280 + 0xC) = 0;
    }
    if (self->f284 != 0) {
        func_000D0648((s32)self->f284);
        *((u8 *)self->f284 + 0xC) = 0;
    }
    if (self->f288 != 0) {
        func_000D0648((s32)self->f288);
        *((u8 *)self->f288 + 0xC) = 0;
    }
    func_0010A514(self, self->f1548 | self->f154C);
    if (self->fD58 != 0) self->fD58->ClearTex();
    if (self->fD5C != 0) self->fD5C->ClearTex();
    if (self->fD60 != 0) self->fD60->ClearTex();
    if (self->fD64 != 0) self->fD64->ClearTex();
    if (self->fD68 != 0) self->fD68->ClearTex();
    if (self->fD6C != 0) self->fD6C->ClearTex();
    if (self->f1530 != 0) {
        self->f1530 = 0;
        float z = 0.0f;
        ((void (*)(Appear_ADF4C *, s32, float, float, s32, const vec4 &))self->vtbl[0x84 / 4])(self, 0x100000B, z, z, 0, vec4(z, z, z, z));
    }
    if (self->fD54 != 0) {
        *(s32 *)((u8 *)self->fD54 + 0x30) = 0;
    }
    {
        void **vt = *(void ***)self->owner;
        ((void (*)(void *, s32, s32, const vec4 &, float, float))vt[0xC4 / 4])(self->owner, 0x1000005, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f), 0.0f, 0.0f);
    }
    ((void (*)(Appear_ADF4C *, s32, s32, const vec4 &, float, float))self->vtbl[0x84 / 4])(self, 0x1000017, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
    self->primC90.ClearTex();
    self->primC90.f0C = 0;
    self->prim810.ClearTex();
    self->prim810.f0C = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000ADF4C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C664);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C690);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019C6AC);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010B33C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010B438);
#endif

#if FW_VERSION < 200
struct Appear_10B918 {
    u8 pad0[0x280];
    s32 f280;
    s32 f284;
    s32 f288;
    s32 Method(s32 unused, s32 id);
};
#endif

#if FW_VERSION == 100
s32 Appear_10B918::Method(s32 unused, s32 id) {
    switch (id) {
    case 4:
        if (f280 != 0) {
            func_000CECE4(f280);
            *(u8 *) (f280 + 0xC) = 1;
        }
        return 0;
    case 5:
        if (f284 != 0) {
            func_000CECE4(f284);
            *(u8 *) (f284 + 0xC) = 1;
        }
        return 0;
    case 6:
        if (f288 != 0) {
            func_000CECE4(f288);
            *(u8 *) (f288 + 0xC) = 1;
        }
        return 0;
    default:
        return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010B918);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010B9D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
/* style interface shared by the drawing parts of an XMB item and the item itself */
struct PhStyled_XM {
    virtual void vfunc00();
    virtual void vfunc04();
    virtual void vfunc08();
    virtual s32 SetStyle(s32 style, bool val);
    virtual s32 SetStyle(s32 style, s32 val);
    virtual s32 SetStyle(s32 style, float val);
    virtual s32 SetStyle(s32 style, const vec4 &val);
};

struct PhSText_XM {
    s32 SetStyle(s32 style, bool val);
    s32 SetStyle(s32 style, s32 val);
    s32 SetStyle(s32 style, float val);
    s32 SetStyle(s32 style, const vec4 &val);
};

/* primitive with its own copies (0x3C0 bytes) */
struct PhSPrimExt_XM : public paf::PhSPrim {
    using paf::PhSPrim::SetStyle;
    s32 SetStyle(s32 style, s32 val);
    s32 GetStyle(s32 style, s32 &val);
    u8 padC0[0x3C0 - 0xC0];
};

struct PhAppearXmItem_XM : public PhStyled_XM {
    using PhStyled_XM::SetStyle;
    virtual s32 SetStyle(s32 part, s32 style, bool val);
    virtual s32 SetStyle(s32 part, s32 style, s32 val);
    virtual s32 SetStyle(s32 part, s32 style, float val);
    virtual s32 SetStyle(s32 part, s32 style, const vec4 &val);
    virtual void vfunc2C();
    virtual void vfunc30();
    virtual void vfunc34();
    virtual void vfunc38();
    virtual s32 SetItemStyle(s32 part, s32 style, bool val);
    virtual s32 SetItemStyle(s32 part, s32 style, s32 val);
    virtual s32 SetItemStyle(s32 part, s32 style, float val);
    virtual s32 SetItemStyle(s32 part, s32 style, const vec4 &val);

    s32 SetPartStyle(s32 part, s32 style, bool val);
    s32 SetPartStyle(s32 part, s32 style, s32 val);
    s32 SetPartStyle(s32 part, s32 style, float val);
    s32 SetPartStyle(s32 part, s32 style, const vec4 &val);
    s32 SetPartStyleRaw(s32 part, s32 style, bool val);
    s32 SetPartStyleRaw(s32 part, s32 style, s32 val);
    s32 SetPartStyleRaw(s32 part, s32 style, float val);
    s32 SetPartStyleRaw(s32 part, s32 style, const vec4 &val);
    s32 IsTextDone();
    s32 SetItemParam(s32 param, const vec4 &val);

    u8 pad04[0x20 - 0x04];
    paf::PhSPrim p20;
    PhStyled_XM *pE0;
    u8 padE4[0xC];
    paf::PhSPrim pF0;
    PhStyled_XM *p1B0;
    u8 pad1B4[0xC];
    paf::PhSPrim p1C0;
    PhSText_XM *text280;
    PhSText_XM *text284;
    PhSText_XM *text288;
    u8 pad28C[0x2C0 - 0x28C];
    PhSPrimExt_XM p2C0;
    paf::PhSPrim p680;
    PhStyled_XM *p740;
    u8 pad744[0xC];
    paf::PhSPrim p750;
    paf::PhSPrim p810;
    PhSPrimExt_XM p8D0;
    paf::PhSPrim pC90;
    PhStyled_XM *pD50;
    PhStyled_XM *pD54;
    PhStyled_XM *pD58;
    PhStyled_XM *pD5C;
    PhStyled_XM *pD60;
    PhStyled_XM *pD64;
    PhStyled_XM *pD68;
    PhStyled_XM *pD6C;
    u8 padD70[0xDC0 - 0xD70];
    vec4 colorDC0;
    u8 padDD0[0xE20 - 0xDD0];
    vec4 colorE20;
    u8 padE30[0xE40 - 0xE30];
    vec4 colorE40;
    u8 padE50[0xE60 - 0xE50];
    vec4 colorE60;
    u8 padE70[0xF80 - 0xE70];
    vec4 colorF80;
    u8 padF90[0xFA0 - 0xF90];
    vec4 colorFA0;
    u8 padFB0[0x1000 - 0xFB0];
    vec4 color1000;
    u8 pad1010[0x1020 - 0x1010];
    vec4 color1020;
    u8 pad1030[0x1040 - 0x1030];
    vec4 color1040;
    u8 pad1050[0x11A0 - 0x1050];
    vec4 color11A0;
    u8 pad11B0[0x1540 - 0x11B0];
    bool animating;
    s32 state1544;
    s32 mode;
    u8 pad154C[0x1564 - 0x154C];
    float scale1564;
    float scale1568;
    u8 pad156C[0x1570 - 0x156C];
    vec4 param1570;
    vec4 param1580;
    vec4 param1590;
    vec4 param15A0;
    vec4 param15B0;
    u8 pad15C0[0x15D0 - 0x15C0];
    vec4 param15D0;
    vec4 param15E0;
    vec4 param15F0;
    vec4 param1600;
};
typedef char chk_PhAppearXmItem_XM[(sizeof(PhAppearXmItem_XM) == 0x1610) ? 1 : -1];
extern "C" const float D_0019C540; /* 0.8f */

s32 PhAppearXmItem_XM::SetPartStyle(s32 part, s32 style, bool val) {
    switch (part) {
    case 0: p20.SetStyle(style, val); break;
    case 1: if (pE0 != NULL) pE0->SetStyle(style, val); break;
    case 2: pF0.SetStyle(style, val); break;
    case 3: if (p1B0 != NULL) p1B0->SetStyle(style, val); break;
    case 4: if (text280 != NULL) text280->SetStyle(style, val); break;
    case 5: if (text284 != NULL) text284->SetStyle(style, val); break;
    case 6: if (text288 != NULL) text288->SetStyle(style, val); break;
    case 7: p8D0.SetStyle(style, val); break;
    case 8: p1C0.SetStyle(style, val); break;
    case 9: p750.SetStyle(style, val); break;
    case 10: pC90.SetStyle(style, val); break;
    case 11: p810.SetStyle(style, val); break;
    case 12: if (pD50 != NULL) pD50->SetStyle(style, val); break;
    case 13: if (pD54 != NULL) pD54->SetStyle(style, val); break;
    case 14: p2C0.SetStyle(style, val); break;
    case 15: p680.SetStyle(style, val); break;
    case 16: if (p740 != NULL) p740->SetStyle(style, val); break;
    case 17: if (pD58 != NULL) pD58->SetStyle(style, val); break;
    case 18: if (pD5C != NULL) pD5C->SetStyle(style, val); break;
    case 19: if (pD60 != NULL) pD60->SetStyle(style, val); break;
    case 20: if (pD64 != NULL) pD64->SetStyle(style, val); break;
    case 21: if (pD68 != NULL) pD68->SetStyle(style, val); break;
    case 22: if (pD6C != NULL) pD6C->SetStyle(style, val); break;
    default: return SetStyle(part, style, val);
    }
    return 0;
}

s32 PhAppearXmItem_XM::SetPartStyle(s32 part, s32 style, s32 val) {
    switch (part) {
    case 0: p20.SetStyle(style, val); break;
    case 1: if (pE0 != NULL) pE0->SetStyle(style, val); break;
    case 2: pF0.SetStyle(style, val); break;
    case 3: if (p1B0 != NULL) p1B0->SetStyle(style, val); break;
    case 4: if (text280 != NULL) text280->SetStyle(style, val); break;
    case 5: if (text284 != NULL) text284->SetStyle(style, val); break;
    case 6: if (text288 != NULL) text288->SetStyle(style, val); break;
    case 7: p8D0.SetStyle(style, val); break;
    case 8: p1C0.SetStyle(style, val); break;
    case 9: p750.SetStyle(style, val); break;
    case 10: pC90.SetStyle(style, val); break;
    case 11: p810.SetStyle(style, val); break;
    case 12: if (pD50 != NULL) pD50->SetStyle(style, val); break;
    case 13: if (pD54 != NULL) pD54->SetStyle(style, val); break;
    case 14: p2C0.SetStyle(style, val); break;
    case 15: p680.SetStyle(style, val); break;
    case 16: if (p740 != NULL) p740->SetStyle(style, val); break;
    case 17: if (pD58 != NULL) pD58->SetStyle(style, val); break;
    case 18: if (pD5C != NULL) pD5C->SetStyle(style, val); break;
    case 19: if (pD60 != NULL) pD60->SetStyle(style, val); break;
    case 20: if (pD64 != NULL) pD64->SetStyle(style, val); break;
    case 21: if (pD68 != NULL) pD68->SetStyle(style, val); break;
    case 22: if (pD6C != NULL) pD6C->SetStyle(style, val); break;
    default: return SetStyle(part, style, val);
    }
    if (part == 0 && style == 0x19) {
        p2C0.SetStyle(style, val);
        p8D0.SetStyle(style, val);
    } else if (part == 3 && style == 0x19) {
        if (p1B0 != NULL) p1B0->SetStyle(style, val);
        if (p740 != NULL) p740->SetStyle(style, val);
    } else if (part == 0 && style == 0x18) {
        p2C0.SetStyle(style, val);
        p8D0.SetStyle(style, val);
    } else if (part == 0 && style == 0x17) {
        p2C0.SetStyle(style, val);
        p8D0.SetStyle(style, val);
    }
    return 0;
}

s32 PhAppearXmItem_XM::SetPartStyle(s32 part, s32 style, float val) {
    switch (part) {
    case 0: p20.SetStyle(style, val); break;
    case 1: if (pE0 != NULL) pE0->SetStyle(style, val); break;
    case 2: pF0.SetStyle(style, val); break;
    case 3: if (p1B0 != NULL) p1B0->SetStyle(style, val); break;
    case 4: if (text280 != NULL) text280->SetStyle(style, val); break;
    case 5: if (text284 != NULL) text284->SetStyle(style, val); break;
    case 6: if (text288 != NULL) text288->SetStyle(style, val); break;
    case 7: p8D0.SetStyle(style, val); break;
    case 8: p1C0.SetStyle(style, val); break;
    case 9: p750.SetStyle(style, val); break;
    case 10: pC90.SetStyle(style, val); break;
    case 11: p810.SetStyle(style, val); break;
    case 12: if (pD50 != NULL) pD50->SetStyle(style, val); break;
    case 13: if (pD54 != NULL) pD54->SetStyle(style, val); break;
    case 14: p2C0.SetStyle(style, val); break;
    case 15: p680.SetStyle(style, val); break;
    case 16: if (p740 != NULL) p740->SetStyle(style, val); break;
    case 17: if (pD58 != NULL) pD58->SetStyle(style, val); break;
    case 18: if (pD5C != NULL) pD5C->SetStyle(style, val); break;
    case 19: if (pD60 != NULL) pD60->SetStyle(style, val); break;
    case 20: if (pD64 != NULL) pD64->SetStyle(style, val); break;
    case 21: if (pD68 != NULL) pD68->SetStyle(style, val); break;
    case 22: if (pD6C != NULL) pD6C->SetStyle(style, val); break;
    default: return SetStyle(part, style, val);
    }
    return 0;
}

s32 PhAppearXmItem_XM::SetPartStyle(s32 part, s32 style, const vec4 &val) {
    if (style == 0x12) {
        switch (part) {
        case 0: {
            s32 blend;

            colorDC0 = val * scale1564;
            colorFA0 = val * scale1568;
            p2C0.GetStyle(0x19, blend);
            if (blend == 3) {
                vec4 sum = val + param15E0;
                SetItemStyle(14, 0x12, sum);
            }
            p8D0.GetStyle(0x19, blend);
            if (blend == 3) {
                vec4 sum = val + param15F0;
                SetItemStyle(7, 0x12, sum);
            }
            if (state1544 == 0 && !animating) {
                p20.SetStyle(0x12, colorFA0);
                return 0;
            }
            break;
        }
        case 1:
            colorE40 = val * scale1564;
            color1020 = val * scale1568;
            if (state1544 == 0 && !animating) {
                if (pE0 != NULL) {
                    pE0->SetStyle(0x12, color1020);
                    return 0;
                }
            }
            break;
        case 7:
            colorE20 = val * scale1564;
            color1000 = val * scale1568;
            if (state1544 == 0 && !animating) {
                p8D0.SetStyle(0x12, color1000);
                return 0;
            }
            break;
        case 14:
            colorE60 = val * scale1564;
            color1040 = val * scale1568;
            if (state1544 == 0 && !animating) {
                p2C0.SetStyle(0x12, color1040);
                return 0;
            }
            break;
        }
    } else if (style == 0x13 && part == 12) {
        if (pD50 != NULL) {
            colorF80 = val;
            color11A0 = val;
            colorF80.w = D_0019C540;
            color11A0.w = 0.0f;
            if (state1544 == 0) {
                vec4 color(val.x, val.y, val.z, 0.0f);
                pD50->SetStyle(style, color);
            } else {
                vec4 color(val.x, val.y, val.z, D_0019C540);
                pD50->SetStyle(style, color);
            }
            return 0;
        }
    } else if (style == 0x10 && part == 8) {
        vec4 pos = p20.pos + val;
        return p1C0.SetStyle(style, pos);
    } else if (style == 0x10 && part == 9) {
        vec4 pos = p20.pos + val;
        return p750.SetStyle(style, pos);
    }

    switch (part) {
    case 0: p20.SetStyle(style, val); break;
    case 1: if (pE0 != NULL) pE0->SetStyle(style, val); break;
    case 2: pF0.SetStyle(style, val); break;
    case 3: if (p1B0 != NULL) p1B0->SetStyle(style, val); break;
    case 4: if (text280 != NULL) text280->SetStyle(style, val); break;
    case 5: if (text284 != NULL) text284->SetStyle(style, val); break;
    case 6: if (text288 != NULL) text288->SetStyle(style, val); break;
    case 7: p8D0.SetStyle(style, val); break;
    case 8: p1C0.SetStyle(style, val); break;
    case 9: p750.SetStyle(style, val); break;
    case 10: pC90.SetStyle(style, val); break;
    case 11: p810.SetStyle(style, val); break;
    case 12: if (pD50 != NULL) pD50->SetStyle(style, val); break;
    case 13: if (pD54 != NULL) pD54->SetStyle(style, val); break;
    case 14: p2C0.SetStyle(style, val); break;
    case 15: p680.SetStyle(style, val); break;
    case 16: if (p740 != NULL) p740->SetStyle(style, val); break;
    case 17: if (pD58 != NULL) pD58->SetStyle(style, val); break;
    case 18: if (pD5C != NULL) pD5C->SetStyle(style, val); break;
    case 19: if (pD60 != NULL) pD60->SetStyle(style, val); break;
    case 20: if (pD64 != NULL) pD64->SetStyle(style, val); break;
    case 21: if (pD68 != NULL) pD68->SetStyle(style, val); break;
    case 22: if (pD6C != NULL) pD6C->SetStyle(style, val); break;
    default: return SetStyle(part, style, val);
    }
    return 0;
}

s32 PhAppearXmItem_XM::IsTextDone() {
    if (mode != 2) return 1;
    if (text280 != NULL && func_000D0574((s32) text280) != 0) return 1;
    return 0;
}

s32 PhAppearXmItem_XM::SetPartStyleRaw(s32 part, s32 style, bool val) {
    switch (part) {
    case 0: p20.SetStyle(style, val); break;
    case 1: if (pE0 != NULL) pE0->SetStyle(style, val); break;
    case 2: pF0.SetStyle(style, val); break;
    case 3: if (p1B0 != NULL) p1B0->SetStyle(style, val); break;
    case 4: if (text280 != NULL) text280->SetStyle(style, val); break;
    case 5: if (text284 != NULL) text284->SetStyle(style, val); break;
    case 6: if (text288 != NULL) text288->SetStyle(style, val); break;
    case 7: p8D0.SetStyle(style, val); break;
    case 8: p1C0.SetStyle(style, val); break;
    case 9: p750.SetStyle(style, val); break;
    case 10: pC90.SetStyle(style, val); break;
    case 11: p810.SetStyle(style, val); break;
    case 12: if (pD50 != NULL) pD50->SetStyle(style, val); break;
    case 13: if (pD54 != NULL) pD54->SetStyle(style, val); break;
    case 14: p2C0.SetStyle(style, val); break;
    case 15: p680.SetStyle(style, val); break;
    case 16: if (p740 != NULL) p740->SetStyle(style, val); break;
    case 17: if (pD58 != NULL) pD58->SetStyle(style, val); break;
    case 18: if (pD5C != NULL) pD5C->SetStyle(style, val); break;
    case 19: if (pD60 != NULL) pD60->SetStyle(style, val); break;
    case 20: if (pD64 != NULL) pD64->SetStyle(style, val); break;
    case 21: if (pD68 != NULL) pD68->SetStyle(style, val); break;
    case 22: if (pD6C != NULL) pD6C->SetStyle(style, val); break;
    default: return SetStyle(part, style, val);
    }
    return 0;
}

s32 PhAppearXmItem_XM::SetPartStyleRaw(s32 part, s32 style, s32 val) {
    switch (part) {
    case 0: p20.SetStyle(style, val); break;
    case 1: if (pE0 != NULL) pE0->SetStyle(style, val); break;
    case 2: pF0.SetStyle(style, val); break;
    case 3: if (p1B0 != NULL) p1B0->SetStyle(style, val); break;
    case 4: if (text280 != NULL) text280->SetStyle(style, val); break;
    case 5: if (text284 != NULL) text284->SetStyle(style, val); break;
    case 6: if (text288 != NULL) text288->SetStyle(style, val); break;
    case 7: p8D0.SetStyle(style, val); break;
    case 8: p1C0.SetStyle(style, val); break;
    case 9: p750.SetStyle(style, val); break;
    case 10: pC90.SetStyle(style, val); break;
    case 11: p810.SetStyle(style, val); break;
    case 12: if (pD50 != NULL) pD50->SetStyle(style, val); break;
    case 13: if (pD54 != NULL) pD54->SetStyle(style, val); break;
    case 14: p2C0.SetStyle(style, val); break;
    case 15: p680.SetStyle(style, val); break;
    case 16: if (p740 != NULL) p740->SetStyle(style, val); break;
    case 17: if (pD58 != NULL) pD58->SetStyle(style, val); break;
    case 18: if (pD5C != NULL) pD5C->SetStyle(style, val); break;
    case 19: if (pD60 != NULL) pD60->SetStyle(style, val); break;
    case 20: if (pD64 != NULL) pD64->SetStyle(style, val); break;
    case 21: if (pD68 != NULL) pD68->SetStyle(style, val); break;
    case 22: if (pD6C != NULL) pD6C->SetStyle(style, val); break;
    default: return SetStyle(part, style, val);
    }
    return 0;
}

s32 PhAppearXmItem_XM::SetPartStyleRaw(s32 part, s32 style, float val) {
    switch (part) {
    case 0: p20.SetStyle(style, val); break;
    case 1: if (pE0 != NULL) pE0->SetStyle(style, val); break;
    case 2: pF0.SetStyle(style, val); break;
    case 3: if (p1B0 != NULL) p1B0->SetStyle(style, val); break;
    case 4: if (text280 != NULL) text280->SetStyle(style, val); break;
    case 5: if (text284 != NULL) text284->SetStyle(style, val); break;
    case 6: if (text288 != NULL) text288->SetStyle(style, val); break;
    case 7: p8D0.SetStyle(style, val); break;
    case 8: p1C0.SetStyle(style, val); break;
    case 9: p750.SetStyle(style, val); break;
    case 10: pC90.SetStyle(style, val); break;
    case 11: p810.SetStyle(style, val); break;
    case 12: if (pD50 != NULL) pD50->SetStyle(style, val); break;
    case 13: if (pD54 != NULL) pD54->SetStyle(style, val); break;
    case 14: p2C0.SetStyle(style, val); break;
    case 15: p680.SetStyle(style, val); break;
    case 16: if (p740 != NULL) p740->SetStyle(style, val); break;
    case 17: if (pD58 != NULL) pD58->SetStyle(style, val); break;
    case 18: if (pD5C != NULL) pD5C->SetStyle(style, val); break;
    case 19: if (pD60 != NULL) pD60->SetStyle(style, val); break;
    case 20: if (pD64 != NULL) pD64->SetStyle(style, val); break;
    case 21: if (pD68 != NULL) pD68->SetStyle(style, val); break;
    case 22: if (pD6C != NULL) pD6C->SetStyle(style, val); break;
    default: return SetStyle(part, style, val);
    }
    return 0;
}

s32 PhAppearXmItem_XM::SetPartStyleRaw(s32 part, s32 style, const vec4 &val) {
    switch (part) {
    case 0: p20.SetStyle(style, val); break;
    case 1: if (pE0 != NULL) pE0->SetStyle(style, val); break;
    case 2: pF0.SetStyle(style, val); break;
    case 3: if (p1B0 != NULL) p1B0->SetStyle(style, val); break;
    case 4: if (text280 != NULL) text280->SetStyle(style, val); break;
    case 5: if (text284 != NULL) text284->SetStyle(style, val); break;
    case 6: if (text288 != NULL) text288->SetStyle(style, val); break;
    case 7: p8D0.SetStyle(style, val); break;
    case 8: p1C0.SetStyle(style, val); break;
    case 9: p750.SetStyle(style, val); break;
    case 10: pC90.SetStyle(style, val); break;
    case 11: p810.SetStyle(style, val); break;
    case 12: if (pD50 != NULL) pD50->SetStyle(style, val); break;
    case 13: if (pD54 != NULL) pD54->SetStyle(style, val); break;
    case 14: p2C0.SetStyle(style, val); break;
    case 15: p680.SetStyle(style, val); break;
    case 16: if (p740 != NULL) p740->SetStyle(style, val); break;
    case 17: if (pD58 != NULL) pD58->SetStyle(style, val); break;
    case 18: if (pD5C != NULL) pD5C->SetStyle(style, val); break;
    case 19: if (pD60 != NULL) pD60->SetStyle(style, val); break;
    case 20: if (pD64 != NULL) pD64->SetStyle(style, val); break;
    case 21: if (pD68 != NULL) pD68->SetStyle(style, val); break;
    case 22: if (pD6C != NULL) pD6C->SetStyle(style, val); break;
    default: return SetStyle(part, style, val);
    }
    return 0;
}

s32 PhAppearXmItem_XM::SetItemParam(s32 param, const vec4 &val) {
    switch (param) {
    case 50: param1570 = val; break;
    case 51: param1580 = val; break;
    case 52: param1590 = val; break;
    case 53: param15A0 = val; break;
    case 54: param15B0 = val; break;
    case 55: break;
    case 56: param1600 = val; break;
    case 58: param15D0 = val; break;
    case 57:
    default: return SetStyle(param, val);
    }
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B1D20);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B1E78);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B20C4);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B221C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B27D0);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B2824);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B297C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B2AE4);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B2C3C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B2D94);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000CE728(s32, s32, bool);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000AE478(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xE0) + 0xC))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x1B0) + 0xC))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) func_000CE728(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) func_000CE728(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) func_000CE728(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD50) + 0xC))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD54) + 0xC))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x680, v, w); break;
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

extern "C" s32 func_000AE5D0(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xE0) + 0x10))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) func_000CE7E4(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) func_000CE7E4(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) func_000CE7E4(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: func_000C2580((s32) (arg0 + 0x8D0), v, w); break;
    case 8: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD50) + 0x10))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD54) + 0x10))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: func_000C2580((s32) (arg0 + 0x2C0), v, w); break;
    case 15: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x680, v, w); break;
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
        func_000C2580((s32) (arg0 + 0x2C0), v, w);
        func_000C2580((s32) (arg0 + 0x8D0), v, w);
    }
    if (sel == 3) {
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        if (*(s32 *) (arg0 + 0x740) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x740) + 0x10))(*(s32 *) (arg0 + 0x740), v, w);
    }
    return 0;
}

extern "C" s32 func_000AE7D4(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x20, v, f); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xE0) + 0x14))(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 2: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xF0, v, f); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x1B0) + 0x14))(*(s32 *) (arg0 + 0x1B0), v, f);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) func_000CE8C4(*(s32 *) (arg0 + 0x280), v, f);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) func_000CE8C4(*(s32 *) (arg0 + 0x284), v, f);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) func_000CE8C4(*(s32 *) (arg0 + 0x288), v, f);
        break;
    case 7: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x8D0, v, f); break;
    case 8: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x1C0, v, f); break;
    case 9: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x750, v, f); break;
    case 10: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xC90, v, f); break;
    case 11: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x810, v, f); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD50) + 0x14))(*(s32 *) (arg0 + 0xD50), v, f);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD54) + 0x14))(*(s32 *) (arg0 + 0xD54), v, f);
        break;
    case 14: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x2C0, v, f); break;
    case 15: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x680, v, f); break;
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
#endif

#if FW_VERSION < 200
vec4 operator*(const vec4 &a, float f);
vec4 operator+(const vec4 &a, const vec4 &b);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000AE92C(u8 *arg0, s32 sel, s32 v, const vec4 &vec) {
    if (v == 0x12) {
        switch (sel) {
        case 0: {
            *(vec4 *) (arg0 + 0xDC0) = vec * *(float *) (arg0 + 0x1554);
            *(vec4 *) (arg0 + 0xFA0) = vec * *(float *) (arg0 + 0x1558);
            s32 st;
            ((s32 (*)(void *, s32, s32 *)) func_000C25D8)(arg0 + 0x2C0, 0x19, &st);
            if (st == 3) {
                vec4 tmp = vec + *(const vec4 *) (arg0 + 0x15D0);
                (*(s32 (**)(u8 *, s32, s32, const vec4 &)) (*(u8 **) arg0 + 0x48))(arg0, 0xE, 0x12, tmp);
            }
            ((s32 (*)(void *, s32, s32 *)) func_000C25D8)(arg0 + 0x8D0, 0x19, &st);
            if (st == 3) {
                vec4 tmp = vec + *(const vec4 *) (arg0 + 0x15E0);
                (*(s32 (**)(u8 *, s32, s32, const vec4 &)) (*(u8 **) arg0 + 0x48))(arg0, 7, 0x12, tmp);
            }
            if (*(s32 *) (arg0 + 0x1534 + XMAPP_150_P10) == 0 && *(u8 *) (arg0 + 0x1530 + XMAPP_150_P10) == 0) {
                ((paf::PhSPrim *) (arg0 + 0x20))->SetStyle(0x12, *(const vec4 *) (arg0 + 0xFA0));
                return 0;
            }
            break;
        }
        case 1:
            *(vec4 *) (arg0 + 0xE40) = vec * *(float *) (arg0 + 0x1554);
            *(vec4 *) (arg0 + 0x1020) = vec * *(float *) (arg0 + 0x1558);
            if (*(s32 *) (arg0 + 0x1534 + XMAPP_150_P10) == 0 && *(u8 *) (arg0 + 0x1530 + XMAPP_150_P10) == 0) {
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
            if (*(s32 *) (arg0 + 0x1534 + XMAPP_150_P10) == 0 && *(u8 *) (arg0 + 0x1530 + XMAPP_150_P10) == 0) {
                ((paf::PhSPrim *) (arg0 + 0x8D0))->SetStyle(0x12, *(const vec4 *) (arg0 + 0x1000));
                return 0;
            }
            break;
        case 14:
            *(vec4 *) (arg0 + 0xE60) = vec * *(float *) (arg0 + 0x1554);
            *(vec4 *) (arg0 + 0x1040) = vec * *(float *) (arg0 + 0x1558);
            if (*(s32 *) (arg0 + 0x1534 + XMAPP_150_P10) == 0 && *(u8 *) (arg0 + 0x1530 + XMAPP_150_P10) == 0) {
                ((paf::PhSPrim *) (arg0 + 0x2C0))->SetStyle(0x12, *(const vec4 *) (arg0 + 0x1040));
                return 0;
            }
            break;
        }
    } else if (v == 0x13 && sel == 12) {
        if (*(s32 *) (arg0 + 0xD50) != 0) {
            *(vec4 *) (arg0 + 0xF80) = vec;
            *(vec4 *) (arg0 + 0x11A0) = vec;
            *(float *) (arg0 + 0xF8C) = 0.8f;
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
        if (*(s32 *) (arg0 + 0x280) != 0) ((s32 (*)(s32, s32, const vec4 &)) func_000CE9D0)(*(s32 *) (arg0 + 0x280), v, vec);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) ((s32 (*)(s32, s32, const vec4 &)) func_000CE9D0)(*(s32 *) (arg0 + 0x284), v, vec);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) ((s32 (*)(s32, s32, const vec4 &)) func_000CE9D0)(*(s32 *) (arg0 + 0x288), v, vec);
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
#endif

#if FW_VERSION < 200
extern "C" s32 func_000CE728(s32, s32, bool);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000AEE50(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xE0) + 0xC))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0x1B0) + 0xC))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) func_000CE728(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) func_000CE728(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) func_000CE728(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x8D0, v, w); break;
    case 8: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD50) + 0xC))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, bool)) (**(u8 ***) (arg0 + 0xD54) + 0xC))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x2C0, v, w); break;
    case 15: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x680, v, w); break;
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

extern "C" s32 func_000AEFA8(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x20, v, w); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xE0) + 0x10))(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 2: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0xF0, v, w); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0x1B0) + 0x10))(*(s32 *) (arg0 + 0x1B0), v, w);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) func_000CE7E4(*(s32 *) (arg0 + 0x280), v, w);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) func_000CE7E4(*(s32 *) (arg0 + 0x284), v, w);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) func_000CE7E4(*(s32 *) (arg0 + 0x288), v, w);
        break;
    case 7: func_000C2580((s32) (arg0 + 0x8D0), v, w); break;
    case 8: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x1C0, v, w); break;
    case 9: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x750, v, w); break;
    case 10: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0xC90, v, w); break;
    case 11: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x810, v, w); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD50) + 0x10))(*(s32 *) (arg0 + 0xD50), v, w);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, s32)) (**(u8 ***) (arg0 + 0xD54) + 0x10))(*(s32 *) (arg0 + 0xD54), v, w);
        break;
    case 14: func_000C2580((s32) (arg0 + 0x2C0), v, w); break;
    case 15: ((s32(*)(u8 *,s32,s32,...))func_00069170)(arg0 + 0x680, v, w); break;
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

extern "C" s32 func_000AF110(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x20, v, f); break;
    case 1:
        if (*(s32 *) (arg0 + 0xE0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xE0) + 0x14))(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 2: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xF0, v, f); break;
    case 3:
        if (*(s32 *) (arg0 + 0x1B0) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0x1B0) + 0x14))(*(s32 *) (arg0 + 0x1B0), v, f);
        break;
    case 4:
        if (*(s32 *) (arg0 + 0x280) != 0) func_000CE8C4(*(s32 *) (arg0 + 0x280), v, f);
        break;
    case 5:
        if (*(s32 *) (arg0 + 0x284) != 0) func_000CE8C4(*(s32 *) (arg0 + 0x284), v, f);
        break;
    case 6:
        if (*(s32 *) (arg0 + 0x288) != 0) func_000CE8C4(*(s32 *) (arg0 + 0x288), v, f);
        break;
    case 7: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x8D0, v, f); break;
    case 8: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x1C0, v, f); break;
    case 9: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x750, v, f); break;
    case 10: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xC90, v, f); break;
    case 11: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x810, v, f); break;
    case 12:
        if (*(s32 *) (arg0 + 0xD50) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD50) + 0x14))(*(s32 *) (arg0 + 0xD50), v, f);
        break;
    case 13:
        if (*(s32 *) (arg0 + 0xD54) != 0) (*(s32 (**)(s32, s32, float)) (**(u8 ***) (arg0 + 0xD54) + 0x14))(*(s32 *) (arg0 + 0xD54), v, f);
        break;
    case 14: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x2C0, v, f); break;
    case 15: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x680, v, f); break;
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
#endif

#if FW_VERSION < 200
struct XmAppearPrims_AF268 {
    u8 *vt;
    u8 pad04[0x1C];
    paf::PhSPrim p20;
    s32 fE0;
    u8 padE4[0xC];
    paf::PhSPrim pF0;
    s32 f1B0;
    u8 pad1B4[0xC];
    paf::PhSPrim p1C0;
    s32 f280;
    s32 f284;
    s32 f288;
    u8 pad28C[0x34];
    paf::PhSPrim p2C0;
    u8 pad380[0x300];
    paf::PhSPrim p680;
    s32 f740;
    u8 pad744[0xC];
    paf::PhSPrim p750;
    paf::PhSPrim p810;
    paf::PhSPrim p8D0;
    u8 pad990[0x300];
    paf::PhSPrim pC90;
    s32 fD50;
    s32 fD54;
    s32 fD58;
    s32 fD5C;
    s32 fD60;
    s32 fD64;
    s32 fD68;
    s32 fD6C;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000AF268(XmAppearPrims_AF268 *arg0, s32 sel, s32 v, s32 *w) {
    switch (sel) {
    case 0: arg0->p20.SetStyle(v, *(vec4 const *)(w)); break;
    case 1:
        if (arg0->fE0 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fE0 + 0x18))(arg0->fE0, v, w);
        break;
    case 2: arg0->pF0.SetStyle(v, *(vec4 const *)(w)); break;
    case 3:
        if (arg0->f1B0 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->f1B0 + 0x18))(arg0->f1B0, v, w);
        break;
    case 4:
        if (arg0->f280 != 0) func_000CE9D0(arg0->f280, v, (s32) w);
        break;
    case 5:
        if (arg0->f284 != 0) func_000CE9D0(arg0->f284, v, (s32) w);
        break;
    case 6:
        if (arg0->f288 != 0) func_000CE9D0(arg0->f288, v, (s32) w);
        break;
    case 7: arg0->p8D0.SetStyle(v, *(vec4 const *)(w)); break;
    case 8: arg0->p1C0.SetStyle(v, *(vec4 const *)(w)); break;
    case 9: arg0->p750.SetStyle(v, *(vec4 const *)(w)); break;
    case 10: arg0->pC90.SetStyle(v, *(vec4 const *)(w)); break;
    case 11: arg0->p810.SetStyle(v, *(vec4 const *)(w)); break;
    case 12:
        if (arg0->fD50 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fD50 + 0x18))(arg0->fD50, v, w);
        break;
    case 13:
        if (arg0->fD54 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fD54 + 0x18))(arg0->fD54, v, w);
        break;
    case 14: arg0->p2C0.SetStyle(v, *(vec4 const *)(w)); break;
    case 15: arg0->p680.SetStyle(v, *(vec4 const *)(w)); break;
    case 16:
        if (arg0->f740 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->f740 + 0x18))(arg0->f740, v, w);
        break;
    case 17:
        if (arg0->fD58 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fD58 + 0x18))(arg0->fD58, v, w);
        break;
    case 18:
        if (arg0->fD5C != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fD5C + 0x18))(arg0->fD5C, v, w);
        break;
    case 19:
        if (arg0->fD60 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fD60 + 0x18))(arg0->fD60, v, w);
        break;
    case 20:
        if (arg0->fD64 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fD64 + 0x18))(arg0->fD64, v, w);
        break;
    case 21:
        if (arg0->fD68 != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fD68 + 0x18))(arg0->fD68, v, w);
        break;
    case 22:
        if (arg0->fD6C != 0) (*(s32 (**)(s32, s32, s32 *)) (*(u8 **) arg0->fD6C + 0x18))(arg0->fD6C, v, w);
        break;
    default: return (*(s32 (**)(XmAppearPrims_AF268 *, s32, s32, s32 *)) (arg0->vt + 0x28))(arg0, sel, v, w);
    }
    return 0;
}

extern "C" s32 func_000AF3C0(u8 *arg0, s32 sel, s32 *v) {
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
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010BB2C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010BD78);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010BED0);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010C5A4);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010C5F8);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010C750);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010C8B8);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010CA10);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010CB68);
#endif

#if FW_VERSION < 200
extern "C" {
void func_0010A514(void *, s32);
}

struct PrimV_10CCBC {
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

struct XmItemV_10CCBC {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 SetStyleI(s32, s32);
    u8 p4[0x3C];
    vec4 f40;
    u8 p50[0x23C];
    paf::PhSRender sr28C;
    u8 p2A0[0xAB0];
    PrimV_10CCBC *pD50;
    PrimV_10CCBC *pD54;
    PrimV_10CCBC *pD58;
    PrimV_10CCBC *pD5C;
    PrimV_10CCBC *pD60;
    PrimV_10CCBC *pD64;
    PrimV_10CCBC *pD68;
    PrimV_10CCBC *pD6C;
    u8 pD70[0x7E0 + XMAPP_150_P10];
    s32 f1550;
    s32 SetStyle(s32 style, s32 val);
    void Draw_0(s32);
    void Draw_1(s32);
    void Draw_2(s32);
    void Draw_3(s32);
    void Draw_4(s32);
    void Draw_5(s32);
    void Draw_6(s32);
    void Draw_7(s32);
    void Draw_8(s32);
    void Draw_9(s32);
};

static inline vec4 mkv_10CCBC(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}
#endif

#if FW_VERSION == 100
s32 XmItemV_10CCBC::SetStyle(s32 style, s32 val) {
    switch (style) {
    case 0x2F:
        switch (val) {
        case 0:
            this->Draw_0(val);
            return 0;
        case 1:
            this->Draw_1(val);
            return 0;
        case 2:
            this->Draw_2(val);
            return 0;
        case 3:
            this->Draw_3(val);
            return 0;
        case 4:
            this->Draw_4(val);
            return 0;
        case 5:
            this->Draw_5(val);
            return 0;
        case 6:
            this->Draw_6(val);
            return 0;
        case 7:
            this->Draw_7(val);
            return 0;
        case 8:
            this->Draw_8(val);
            return 0;
        case 9:
            this->Draw_9(val);
            return 0;
        case 10:
            ((void (*)(void *, s32))func_00109DAC)(this, val);
            return 0;
        default:
            return -1;
        }
    case 0x30:
        func_0010A514(this, val);
        return 0;
    case 0x31:
        this->f1550 = val;
        switch (val) {
        case 1:
            if (this->pD58) {
                this->pD58->SetStyleI(0xE, 0);
                this->pD58->SetStyleV(0x10, mkv_10CCBC(0.0f, 0.0f, 0.0f, 1.0f));
            }
            if (this->pD64) {
                this->pD64->SetStyleI(0xE, 0);
                this->pD64->SetStyleV(0x10, this->pD58->f20 + mkv_10CCBC(3.0f, -3.0f, 0.0f, 1.0f));
            }
            if (this->pD5C) {
                func_0000C8BC((s32)&this->pD5C->f64, 0);
                this->pD5C->f0C = 0;
            }
            if (this->pD60) {
                func_0000C8BC((s32)&this->pD60->f64, 0);
                this->pD60->f0C = 0;
            }
            if (this->pD68) {
                func_0000C8BC((s32)&this->pD68->f64, 0);
                this->pD68->f0C = 0;
            }
            if (this->pD6C) {
                func_0000C8BC((s32)&this->pD6C->f64, 0);
                this->pD6C->f0C = 0;
            }
            break;
        case 2:
            if (this->pD58) {
                this->pD58->SetStyleI(0xE, 0);
                this->pD58->SetStyleV(0x10, this->f40 + mkv_10CCBC(4.0f, 0.0f, 0.0f, 1.0f));
            }
            if (this->pD64) {
                this->pD64->SetStyleI(0xE, 0);
                this->pD64->SetStyleV(0x10, this->pD58->f20 + mkv_10CCBC(3.0f, -3.0f, 0.0f, 1.0f));
            }
            if (this->pD5C) {
                this->pD5C->SetStyleI(0xE, 0);
                this->pD5C->SetStyleV(0x10, this->f40 + mkv_10CCBC(-4.0f, 0.0f, 0.0f, 1.0f));
            }
            if (this->pD68) {
                this->pD68->SetStyleI(0xE, 0);
                this->pD68->SetStyleV(0x10, this->pD5C->f20 + mkv_10CCBC(3.0f, -3.0f, 0.0f, 1.0f));
            }
            if (this->pD60) {
                func_0000C8BC((s32)&this->pD60->f64, 0);
                this->pD60->f0C = 0;
            }
            if (this->pD6C) {
                func_0000C8BC((s32)&this->pD6C->f64, 0);
                this->pD6C->f0C = 0;
            }
            break;
        case 3:
            if (this->pD58) {
                this->pD58->SetStyleI(0xE, 0);
                this->pD58->SetStyleV(0x10, this->f40 + mkv_10CCBC(8.0f, 0.0f, 0.0f, 1.0f));
            }
            if (this->pD64) {
                this->pD64->SetStyleI(0xE, 0);
                this->pD64->SetStyleV(0x10, this->pD58->f20 + mkv_10CCBC(3.0f, -3.0f, 0.0f, 1.0f));
            }
            if (this->pD5C) {
                this->pD5C->SetStyleI(0xE, 0);
                this->pD5C->SetStyleV(0x10, this->f40 + mkv_10CCBC(0.0f, 0.0f, 0.0f, 1.0f));
            }
            if (this->pD68) {
                this->pD68->SetStyleI(0xE, 0);
                this->pD68->SetStyleV(0x10, this->pD5C->f20 + mkv_10CCBC(3.0f, -3.0f, 0.0f, 1.0f));
            }
            if (this->pD60) {
                this->pD60->SetStyleI(0xE, 0);
                this->pD60->SetStyleV(0x10, this->f40 + mkv_10CCBC(-8.0f, 0.0f, 0.0f, 1.0f));
            }
            if (this->pD6C) {
                this->pD6C->SetStyleI(0xE, 0);
                this->pD6C->SetStyleV(0x10, this->pD60->f20 + mkv_10CCBC(3.0f, -3.0f, 0.0f, 1.0f));
            }
            break;
        default:
            this->f1550 = 0;
            break;
        }
        break;
    case 0x39:
        this->sr28C.SetStyle(6, val);
        return 0;
    }
    return this->SetStyleI(style, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010CCBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec3_B36D8 {
    float x, y, z;
};
extern "C" void func_000B36D8(struct PafXmAppear *arg0) {
    Vec3_B36D8 v;
    if (arg0->unk280 == NULL) {
        return;
    }
    func_000CE5EC((s32) arg0->unk280, 0x25, (s32) &v);
    v.x = D_001A7CC0.x;
    v.y = D_001A7CC0.y;
    v.z = D_001A7CC0.z;
    func_000CE9D0((s32) arg0->unk280, 0x25, (s32) &v);
    func_000CE9D0((s32) arg0->unk280, 0x26, (s32) &v);
    u8 *base = (u8 *) arg0 + 0xD70;
    float x = v.x, y = v.y, z = v.z;
    ((float *)(base + 0x110))[0] = x;
    ((float *)(base + 0x110))[1] = y;
    ((float *)(base + 0x110))[2] = z;
    ((float *)(base + 0x130))[0] = x;
    ((float *)(base + 0x130))[1] = y;
    ((float *)(base + 0x130))[2] = z;
    ((float *)(base + 0x330))[0] = x;
    ((float *)(base + 0x330))[1] = y;
    ((float *)(base + 0x330))[2] = z;
    ((float *)(base + 0x350))[0] = x;
    ((float *)(base + 0x350))[1] = y;
    ((float *)(base + 0x350))[2] = z;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B36D8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010D4A8);
#endif

#if FW_VERSION < 200
struct Obj_10D568 {
    void **vt;
    paf::PhWidget *widget;
    u8 pad8[0xD68];
    u8 unkD70[0x7C0];
    u8 flag1530;
    u8 pad1531[3];
    s32 flag1534;
    s32 SetAnim(s32 id, float delay, float duration, s32 curve, const vec4 &val);
};

extern "C" float func_000D5FD4(void *, float);
struct Self_10FC34; struct State_10FC34;
struct O_10FE94; struct B_10FE94;
struct Obj_10FFC8; struct Ev_10FFC8; struct Data_10FFC8; struct Data_110650;
struct W_AnimApp; struct A1_AnimT; struct A3_110D3C; struct A3_110DE0;
struct Widget_1110AC; struct Data_1110AC;
struct Obj_11129C; struct Ev_11129C; struct Data_11129C; struct Data_1114FC;
struct Oo_145C; struct B_145C;
struct Oo_1FCC; struct B_1FCC;
struct Oo_206C; struct B_206C;
struct Oo_210C; struct B_210C;
struct Oo_21AC; struct B_21AC;
struct Obj_B473C; struct Ev_B473C;
extern "C" {
void func_0010FC34(Self_10FC34 *, s32, s32, State_10FC34 *);
void func_0010FE94(O_10FE94 *, float *, s32, B_10FE94 *);
void func_0010FFC8(Obj_10FFC8 *, Ev_10FFC8 *, s32, Data_10FFC8 *);
void func_00110650(Obj_10FFC8 *, Ev_10FFC8 *, s32, Data_110650 *);
void func_00110CD8(void *, struct PafAnimParam *, s32, vec4 *);
void func_00110D3C(W_AnimApp *, A1_AnimT *, s32, A3_110D3C *);
void func_00110DE0(W_AnimApp *, A1_AnimT *, s32, A3_110DE0 *);
void func_001110AC(Widget_1110AC *, s32, s32, Data_1110AC *);
void func_0011129C(Obj_11129C *, Ev_11129C *, s32, Data_11129C *);
void func_0011145C(Oo_145C *, float *, int, B_145C *);
void func_001114FC(Obj_11129C *, Ev_11129C *, s32, Data_1114FC *);
void func_001116D0(Obj_11129C *, Ev_11129C *, s32, Data_1114FC *);
struct A3_111BE4;
void func_00111BE4(Obj_11129C *, Ev_11129C *, s32, A3_111BE4 *);
void func_00111DD8(Obj_11129C *, Ev_11129C *, s32, A3_111BE4 *);
void func_00111FCC(Oo_1FCC *, float *, int, B_1FCC *);
void func_0011206C(Oo_206C *, float *, int, B_206C *);
void func_0011210C(Oo_210C *, float *, int, B_210C *);
void func_001121AC(Oo_21AC *, float *, int, B_21AC *);
void func_000B473C(Obj_B473C *, Ev_B473C *);
void func_000B4938(Obj_B473C *, Ev_B473C *);
}

#define DO_ANIM_10D568(CASE_ID, TID, KTID, CB) \
    case CASE_ID: \
        if (delay == 0.0f && duration == 0.0f) { \
            this->widget->KillTimerCB(KTID); \
            paf::PhTimer t; \
            func_000D5D14(&t, 0, 0.0f, 0.0f); \
            func_000D5FD4(&t, 1.0f); \
            ((void (*)(void *, paf::PhTimer *, s32, void *))CB)(this->widget, &t, 0, this->unkD70); \
        } else { \
            scePaf_DDA68BE8(this->widget, TID, delay, duration, curve, (void *)CB, this->unkD70); \
        } \
        return 0;
#endif

#if FW_VERSION == 100
s32 Obj_10D568::SetAnim(s32 id, float delay, float duration, s32 curve, const vec4 &val) {
    if (((s32 (*)(Obj_10D568 *, s32, void *))this->vt[0x90 / 4])(this, id, this->unkD70) == -1) {
        return -1;
    }
    switch (id) {
    case 0x100000A:
        this->flag1534 = 1;
        scePaf_DDA68BE8(this->widget, 0x1000009, delay, duration, curve, (void *)func_0010FFC8, this->unkD70);
        return 0;
    case 0x100000B:
        this->flag1534 = 0;
        scePaf_DDA68BE8(this->widget, 0x1000009, delay, duration, curve, (void *)func_00110650, this->unkD70);
        return 0;
    case 0x100000E:
        scePaf_DDA68BE8(this->widget, 0x100000D, 600.0f, duration, 0x400, (void *)func_00110CD8, this->unkD70);
        return 0;
    DO_ANIM_10D568(0x100000C, 0x100000C, 0x100000C, func_00111B94)
    case 0x100000F:
        if (delay == 0.0f && duration == 0.0f) {
            this->widget->KillTimerCB(0x100000D);
            paf::PhTimer t;
            func_000D5D14(&t, 0, 0.0f, 0.0f);
            func_000D5FD4(&t, 1.0f);
            ((void (*)(void *, paf::PhTimer *, s32, void *))func_00110D3C)(this->widget, &t, 0, this->unkD70);
        } else {
            scePaf_DDA68BE8(this->widget, 0x100000D, delay, duration, 0, (void *)func_00110D3C, this->unkD70);
        }
        return 0;
    DO_ANIM_10D568(0x1000010, 0x1000010, 0x1000010, func_0011145C)
    DO_ANIM_10D568(0x1000011, 0x1000011, 0x1000011, func_0011129C)
    DO_ANIM_10D568(0x1000012, 0x1000012, 0x1000012, func_0011140C)
    DO_ANIM_10D568(0x1000014, 0x1000013, 0x1000013, func_00111BE4)
    DO_ANIM_10D568(0x1000015, 0x1000013, 0x1000013, func_00111DD8)
    case 0x1000016:
        this->flag1530 = 1;
        if (delay == 0.0f && duration == 0.0f) {
            this->widget->KillTimerCB(0x1000016);
            paf::PhTimer t;
            func_000D5D14(&t, 0, 0.0f, 0.0f);
            func_000D5FD4(&t, 1.0f);
            ((void (*)(void *, paf::PhTimer *, s32, void *))func_001114FC)(this->widget, &t, 0, this->unkD70);
        } else {
            scePaf_DDA68BE8(this->widget, 0x1000016, delay, duration, curve, (void *)func_001114FC, this->unkD70);
        }
        return 0;
    DO_ANIM_10D568(0x1000017, 0x1000017, 0x1000017, func_001116D0)
    DO_ANIM_10D568(0x1000018, 0x1000018, 0x1000018, func_00110DE0)
    case 0x100001A:
        if (delay == 0.0f && duration == 0.0f) {
            this->widget->KillTimerCB(0x1000019);
            paf::PhTimer t;
            func_000D5D14(&t, 0, 0.0f, 0.0f);
            func_000D5FD4(&t, 1.0f);
            ((void (*)(void *, paf::PhTimer *, s32, void *))func_001110AC)(this->widget, &t, 0, this->unkD70);
        } else {
            scePaf_DDA68BE8(this->widget, 0x1000019, delay, duration, curve | 0x100, (void *)func_001110AC, this->unkD70);
        }
        return 0;
    case 0x100001B:
        if (delay == 0.0f && duration == 0.0f) {
            this->widget->KillTimerCB(0x1000019);
            paf::PhTimer t;
            func_000D5D14(&t, 0, 0.0f, 0.0f);
            func_000D5FD4(&t, 1.0f);
            ((void (*)(void *, paf::PhTimer *, s32, void *))func_0011126C)(this->widget, &t, 0, this->unkD70);
        } else {
            this->widget->SetTimeout(0x1000019, delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0011126C, this->unkD70);
        }
        return 0;
    DO_ANIM_10D568(0x100001D, 0x100001C, 0x100001C, func_0010FE94)
    case 0x100001E:
        if (delay == 0.0f) {
            this->widget->KillTimerCB(0x100001C);
            ((void (*)(void *, s32, float))func_0010FA98)(this, 4, val.x);
            ((void (*)(void *, s32, float))func_0010FA98)(this, 5, val.y);
        } else {
            this->widget->SetInterval(0x100001C, delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0010FC34, this->unkD70);
        }
        return 0;
    DO_ANIM_10D568(0x100001F, 0x100001F, 0x100001F, func_00111FCC)
    DO_ANIM_10D568(0x1000020, 0x1000020, 0x1000020, func_0011206C)
    DO_ANIM_10D568(0x1000021, 0x1000021, 0x1000021, func_0011210C)
    DO_ANIM_10D568(0x1000022, 0x1000022, 0x1000022, func_001121AC)
    DO_ANIM_10D568(0x1000024, 0x1000023, 0x1000024, func_000B473C)
    DO_ANIM_10D568(0x1000025, 0x1000023, 0x1000025, func_000B4938)
    default:
        return -1;
    }
}
#endif

#if FW_VERSION < 200
#undef DO_ANIM_10D568
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010D568);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B4678);
#endif

#if FW_VERSION == 100
extern "C" vec4 &func_00118BEC(vec4 &, const vec4 &);         /* operator+= */

static inline void set4_B0AC0(vec4 &v, float a) {
    v.x = a;
    v.y = a;
    v.z = a;
    v.w = a;
}

static inline bool exists(const PhSText_106F7C *p) { return p != 0; }

static inline float text_f148(PhSText_106F7C *p) {
    float r = 0.0f;
    if (p) {
        r = p->f148;
    }
    return r;
}

static inline float text_f130(PhSText_106F7C *p) {
    float r = 0.0f;
    if (p) {
        r = p->f130;
    }
    return r;
}

static inline float text_f10(PhSText_106F7C *p) {
    return exists(p) ? p->f10 : 0.0f;
}

static inline vec4 prim_f20(PhSPrim_106F7C *p) {
    vec4 v;
    if (p) {
        v = p->f20;
    } else {
        set4_B0AC0(v, 0.0f);
    }
    return v;
}

static inline vec4 prim_f30(PhSPrim_106F7C *p) {
    vec4 v;
    if (p) {
        v = p->f30;
    } else {
        set4_B0AC0(v, 0.0f);
    }
    return v;
}

static inline float signed_speed(float x, float s) {
    if ((x < 0.0f ? s : s * 0.0f) != 0.0f) {
        return -x;
    }
    return x;
}








/* fills in the start and end values of animation `id`; -1 if there is no such animation */

s32 PhAppearXmItem_Ctor::InitAnim(s32 id, AnimRange *anim, const vec4 &to) {
    switch (id) {
    case 0x100000A: {
        anim[0x02].from = p20.f30;
        anim[0x03].from = p20.f40;
        anim[0x03].to = mkv_106F7C(1.0f, 1.0f, 1.0f, 1.0f);
        anim[0x06].from = prim_f30(pE0);
        anim[0x04].from = pF0.f40;
        anim[0x04].to = mkv_106F7C(1.0f, 1.0f, 1.0f, 1.0f);
        anim[0x05].from = p8D0.f30;
        anim[0x07].from = p2C0.f30;
        anim[0x08].from = D_001A7CC0;
        anim[0x09].from = D_001A7CC0;
        anim[0x08].to = D_001A7CC0;
        anim[0x09].to = D_001A7CC0;
        vec4 tmp = D_001A7CC0;
        if (p280) {
            func_000CE5EC(p280, 0x25, &tmp);
        }
        anim[0x08].from.w = tmp.w;
        anim[0x09].from.w = tmp.w;
        if (p284) {
            func_000CE5EC(p284, 0x25, &anim[0x0A].from);
            func_000CE5EC(p284, 0x26, &anim[0x0B].from);
        } else {
            anim[0x0A].from = f15F0;
            anim[0x0B].from = f15F0;
        }
        anim[0x0A].to = f15F0;
        anim[0x0B].to = f15F0;
        if (p288) {
            func_000CE5EC(p288, 0x25, &anim[0x0C].from);
            func_000CE5EC(p288, 0x26, &anim[0x0D].from);
        } else {
            anim[0x0C].from = f15F0;
            anim[0x0D].from = f15F0;
        }
        anim[0x0C].to = f15F0;
        anim[0x0D].to = f15F0;
        anim[0x0E].from = pC90.f40;
        if (pD50_0) {      /* identical arms: reproduces the original source */
            anim[0x0E].to = mkv_106F7C(1.0f, 1.0f, 1.0f, 1.0f);
        } else {
            anim[0x0E].to = mkv_106F7C(1.0f, 1.0f, 1.0f, 1.0f);
        }
        if (pD50_0) {
            anim[0x10].from = pD50_0->f40;
            anim[0x10].to = pD50_0->f40;
            anim[0x10].to.w = 0.8f;
        }
        break;
    }
    case 0x100000B: {
        float a;
        anim[0x11].from = p20.f30;
        anim[0x12].from = p20.f40;
        anim[0x12].to = mkv_106F7C(1.0f, 1.0f, 1.0f, 1.0f);
        anim[0x15].from = prim_f30(pE0);
        anim[0x13].from = pF0.f40;
        anim[0x13].to = mkv_106F7C(1.0f, 1.0f, 1.0f, 0.0f);
        anim[0x14].from = p8D0.f30;
        anim[0x16].from = p2C0.f30;
        switch (f1544) {
        case 0x10000:
            a = 0.0f;
            break;
        case 0x20000:
        default:
            a = 1.0f;
            break;
        case 0x30000:
            a = 0.45f;
            break;
        }
        anim[0x19].from = D_001A7CC0;
        anim[0x1A].from = D_001A7CC0;
        vec4 tmp = D_001A7CC0;
        if (p280) {
            func_000CE5EC(p280, 0x25, &tmp);
        }
        anim[0x19].from.w = tmp.w;
        anim[0x1A].from.w = tmp.w;
        anim[0x19].to = D_001A7CC0;
        anim[0x1A].to = D_001A7CC0;
        anim[0x19].to.w = anim[0x1A].to.w = a;
        if (p284) {
            func_000CE5EC(p284, 0x25, &anim[0x1B].from);
            func_000CE5EC(p284, 0x26, &anim[0x1C].from);
        } else {
            anim[0x1B].from = f15F0;
            anim[0x1C].from = f15F0;
        }
        anim[0x1B].to = f15F0;
        anim[0x1C].to = f15F0;
        anim[0x1B].to.w = anim[0x1C].to.w = a;
        if (p288) {
            func_000CE5EC(p288, 0x25, &anim[0x1D].from);
            func_000CE5EC(p288, 0x26, &anim[0x1E].from);
        } else {
            anim[0x1D].from = f15F0;
            anim[0x1E].from = f15F0;
        }
        anim[0x1D].to = f15F0;
        anim[0x1E].to = f15F0;
        anim[0x1D].to.w = anim[0x1E].to.w = a;
        anim[0x1F].from = pC90.f40;
        anim[0x1F].to = mkv_106F7C(1.0f, 1.0f, 1.0f, 0.0f);
        if (pD50_0) {
            anim[0x21].from = pD50_0->f40;
            anim[0x21].to = pD50_0->f40;
            anim[0x21].to.w = 0.0f;
        }
        break;
    }
    case 0x100000C:
        set4_B0AC0(anim[0x30].from, pF0.f10);
        anim[0x30].to = to;
        break;
    case 0x100000E:
        set4_B0AC0(anim[0x00].from, p8D0.f10);
        set4_B0AC0(anim[0x00].to, 1.0f);
        break;
    case 0x100000F:
        set4_B0AC0(anim[0x01].from, p8D0.f10);
        set4_B0AC0(anim[0x01].to, 0.0f);
        break;
    case 0x1000010:
        anim[0x25].from = f15A0;
        anim[0x25].to = to;
        break;
    case 0x1000011: {
        anim[0x22].from = D_001A7CC0;
        anim[0x22].to = D_001A7CC0;
        vec4 tmp = D_001A7CC0;
        if (p280) {
            func_000CE5EC(p280, 0x25, &tmp);
        }
        anim[0x22].from.w = tmp.w;
        anim[0x22].to.w = to.x;
        if (p284) {
            func_000CE5EC(p284, 0x25, &tmp);
        } else {
            tmp = f15F0;
        }
        anim[0x23].from = tmp;
        anim[0x23].to = f15F0;
        anim[0x23].to.w = to.y;
        break;
    }
    case 0x1000012:
        set4_B0AC0(anim[0x24].from, text_f10(p288));
        anim[0x24].to = to;
        break;
    case 0x1000016: {
        s32 mode;
        anim[0x26].from = p20.f30;
        anim[0x26].to = to;
        anim[0x27].from = p2C0.f30;
        anim[0x27].to = to;
        func_000C25D8(&p2C0, 0x19, &mode);
        if (mode == 3) {
            func_00118BEC(anim[0x27].to, f15D0);
        }
        anim[0x28].from = p8D0.f30;
        anim[0x28].to = to;
        func_000C25D8(&p8D0, 0x19, &mode);
        if (mode == 3) {
            func_00118BEC(anim[0x28].to, f15E0);
        }
        break;
    }
    case 0x1000017:
        anim[0x2A].from = p20.f20;
        anim[0x2A].to = to;
        anim[0x2B].from = prim_f20(pE0);
        anim[0x2B].to = to;
        if (f1538 == 3 || f1538 == 8) {
            func_00118BEC(anim[0x2B].to, mkv_106F7C(-3.0f, -3.0f, 0.0f, 1.0f));
        }
        anim[0x2C].from = prim_f20(pD50_2);
        anim[0x2C].to = to;
        anim[0x2D].from = prim_f20(pD50_3);
        anim[0x2D].to = to;
        anim[0x2E].from = prim_f20(pD50_4);
        anim[0x2E].to = to;
        switch (f1550) {
        case 1:
            func_00118BEC(anim[0x2C].to, mkv_106F7C(0.0f, 0.0f, 0.0f, 1.0f));
            break;
        case 2:
            func_00118BEC(anim[0x2C].to, mkv_106F7C(4.0f, 0.0f, 0.0f, 1.0f));
            func_00118BEC(anim[0x2D].to, mkv_106F7C(-4.0f, 0.0f, 0.0f, 1.0f));
            break;
        case 3:
            func_00118BEC(anim[0x2C].to, mkv_106F7C(8.0f, 0.0f, 0.0f, 1.0f));
            func_00118BEC(anim[0x2D].to, mkv_106F7C(0.0f, 0.0f, 0.0f, 1.0f));
            func_00118BEC(anim[0x2E].to, mkv_106F7C(-8.0f, 0.0f, 0.0f, 1.0f));
            break;
        }
        anim[0x2F].from = p1C0.f20;
        anim[0x2F].to = to + f15C0;
        break;
    case 0x1000014:
        anim[0x37].from = pC90.f20;
        anim[0x37].to = mkv_106F7C(-55.0f, 0.0f, 0.0f, 1.0f);
        anim[0x38].from = anim[0x38].to = pC90.f30;
        anim[0x38].to.x = 395.0f;
        break;
    case 0x1000015:
        anim[0x39].from = pC90.f20;
        anim[0x39].to = mkv_106F7C(35.0f, 0.0f, 0.0f, 1.0f);
        anim[0x3A].from = anim[0x3A].to = pC90.f30;
        anim[0x3A].to.x = 305.0f;
        break;
    case 0x1000018:
        anim[0x3B].from = p1C0.f40;
        anim[0x3B].to = to;
        break;
    case 0x100001A: {
        if (anim[0x3C].from.x == 0.0f) {
            anim[0x3C].from.x = 1.0f;
        }
        if (anim[0x3C].from.y == 0.0f) {
            anim[0x3C].from.y = 1.0f;
        }
        anim[0x3C].from.w = to.w;
        float s = 60.0f / anim[0x3C].from.x;
        anim[0x3C].to.x = signed_speed(to.x, s);
        anim[0x3C].to.y = 0.0f;
        break;
    }
    case 0x100001B:
        break;
    case 0x100001D: {
        vec4 tmp;
        float ofs;
        float w = text_f148(p280);
        float x = to.x;
        float dir = to.y;
        float m = text_f130(p280);
        if (exists(p280)) {
            func_000CE5EC(p280, 0x12, &tmp);
        } else {
            set4_B0AC0(tmp, 0.0f);
        }
        ofs = tmp.x;
        if (dir > 0.0f) {
            if (x < w) {
                x = w + (m - w) + (ofs + x);
            }
        } else if (dir < 0.0f) {
            if (x > w) {
                x = w - (ofs + w) + (x - m);
            }
        }
        anim[0x3D].to.x = w;
        anim[0x3D].to.y = x;
        anim[0x3D].from.x = m;
        anim[0x3D].from.y = ofs;
        w = text_f148(p284);
        x = to.z;
        dir = to.w;
        m = text_f130(p284);
        if (exists(p284)) {
            func_000CE5EC(p284, 0x12, &tmp);
        } else {
            set4_B0AC0(tmp, 0.0f);
        }
        ofs = tmp.x;
        if (dir > 0.0f) {
            if (x < w) {
                x = w + (m - w) + (ofs + x);
            }
        } else if (dir < 0.0f) {
            if (x > w) {
                x = w - (ofs + w) + (x - m);
            }
        }
        anim[0x3D].to.z = w;
        anim[0x3D].to.w = x;
        anim[0x3D].from.z = m;
        anim[0x3D].from.w = ofs;
        break;
    }
    case 0x100001E: {
        anim[0x3D].to.x = text_f148(p280);
        anim[0x3D].to.y = text_f148(p284);
        anim[0x3D].to.z = to.x;
        anim[0x3D].to.w = to.y;
        anim[0x3D].from.x = (exists(p280) ? p280->f130 : 0.0f);
        anim[0x3D].from.y = (exists(p284) ? p284->f130 : 0.0f);
        vec4 tmp;
        if (exists(p280)) {
            func_000CE5EC(p280, 0x12, &tmp);
        } else {
            set4_B0AC0(tmp, 0.0f);
        }
        anim[0x3D].from.z = to.z;
        if (exists(p284)) {
            func_000CE5EC(p284, 0x12, &tmp);
        } else {
            set4_B0AC0(tmp, 0.0f);
        }
        anim[0x3D].from.w = to.w;
        break;
    }
    case 0x100001F:
        anim[0x31].from = f1560;
        anim[0x31].to = to;
        break;
    case 0x1000020:
        anim[0x32].from = f1570;
        anim[0x32].to = to;
        break;
    case 0x1000021:
        anim[0x33].from = f1580;
        anim[0x33].to = to;
        break;
    case 0x1000022:
        anim[0x34].from = f1590;
        anim[0x34].to = to;
        break;
    case 0x1000024:
    case 0x1000025:
        break;
    default:
        return -1;
    }
    return 0;
}

/* alignment word, then the empty offset/typeinfo header of the vtable that follows */
extern "C" const u32 paf_106DCC_rodata_pad[3] = {0, 0, 0};
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010E448);
#endif

void func_0010FA74(struct Unk_func_0010FA74_0 *arg0, struct Unk_func_0010FA74_1 *arg1) {
    arg0->unk14F0 = (s32) arg1->unk0;
    arg0->unk14F4 = (s32) arg1->unk4;
    arg0->unk14F8 = (s32) arg1->unk8;
    arg0->unk14FC = (s32) arg1->unkC;
}

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010FA98);
#else
void func_0010FA98(struct PafXmAppear *arg0, s32 arg1, float arg2) {
    paf::PhSText *var_a0;

    switch (arg1) {                                 /* irregular */
    case 4:
        var_a0 = (paf::PhSText *) arg0->unk280;
block_7:
        if (var_a0 != NULL) {
            var_a0->SetColumnOffset(arg2);
        }
        break;
    case 6:
        var_a0 = (paf::PhSText *) arg0->unk288;
        goto block_7;
    case 5:
        var_a0 = (paf::PhSText *) arg0->unk284;
        goto block_7;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Sub_B5D0C {
    u8 pad00[0x148];
    s32 f148;
};
extern "C" s32 func_000B5D0C(s32 a0, s32 sel) {
    Sub_B5D0C *p;
    switch (sel) {
    case 4:
        p = *(Sub_B5D0C **)(a0 + 0x280);
        if (p != 0) return p->f148;
        return 0;
    case 5:
        p = *(Sub_B5D0C **)(a0 + 0x284);
        if (p != 0) return p->f148;
        return 0;
    case 6:
        p = *(Sub_B5D0C **)(a0 + 0x288);
        if (p != 0) return p->f148;
        return 0;
    }
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B5D0C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010FAFC);
#endif

#if FW_VERSION < 200
struct Sub_10FB50 {
    u8 pad[0xC];
    u8 unk0C;
};

struct Obj_10FB50 {
    u8 pad[0x280];
    Sub_10FB50 *unk280;
    Sub_10FB50 *unk284;
    Sub_10FB50 *unk288;

    void Method(int which);
};

struct Appear_10FB50 { void Method(int which); };

void Obj_10FB50::Method(int which) {
    switch (which) {
    case 4:
        if (this->unk280 != 0) {
            func_000D0648((s32) this->unk280);
            this->unk280->unk0C = 0;
        }
        break;
    case 5:
        if (this->unk284 != 0) {
            func_000D0648((s32) this->unk284);
            this->unk284->unk0C = 0;
        }
        break;
    case 0x18:
        if (this->unk280 != 0) {
            func_000D0648((s32) this->unk280);
            this->unk280->unk0C = 0;
        }
        if (this->unk284 != 0) {
            func_000D0648((s32) this->unk284);
            this->unk284->unk0C = 0;
        }
    case 6:
        if (this->unk288 != 0) {
            func_000D0648((s32) this->unk288);
            this->unk288->unk0C = 0;
        }
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010FB50);
#endif

#if FW_VERSION < 200
struct W_10FC34 {
    u8 pad[0x280];
    s32 f280;
    s32 f284;
};

struct Self_10FC34 : public paf::PhHandler {
    u8 pad[0x1E8 - sizeof(paf::PhHandler)];
    W_10FC34 *w1E8;
    void OnTimer(s32, s32, State_10FC34 *st);
};

struct State_10FC34 {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" extern const float D_0019C594;
#define PAF_F1_ONT(sym, lit) (sym)
#endif

#if FW_VERSION == 100
#define PAF_F1_ONT(sym, lit) (lit)
#endif

#if FW_VERSION < 200
void Self_10FC34::OnTimer(s32, s32, State_10FC34 *st) {
    W_10FC34 *w = this->w1E8;
    s32 n1 = w->f280;
    s32 n2 = w->f284;
    if (st->f7B8 != 0.0f) {
        ((void (*)(W_10FC34 *, s32, float))func_0010FA98)(w, 4, st->f7B0);
        st->f7B0 += PAF_F1_ONT(D_0019C594, 1.0f);
    }
    if (st->f7BC != 0.0f) {
        ((void (*)(W_10FC34 *, s32, float))func_0010FA98)(this->w1E8, 5, st->f7B4);
        st->f7B4 += PAF_F1_ONT(D_0019C594, 1.0f);
    }
    if (n1 != 0 && n2 != 0) {
        if (st->f7B0 == 0.0f && st->f7B8 > 0.0f) {
            st->f7B8 -= PAF_F1_ONT(D_0019C594, 1.0f);
        }
        if (st->f7B4 == 0.0f && st->f7BC > 0.0f) {
            st->f7BC -= PAF_F1_ONT(D_0019C594, 1.0f);
        }
        if (st->f7A0 + PAF_F1_ONT(D_0019C594, 1.0f) < st->f7B0 && st->f7A4 + PAF_F1_ONT(D_0019C594, 1.0f) < st->f7B4) {
            float m = (st->f7A8 > st->f7AC) ? st->f7A8 : st->f7AC;
            st->f7B0 = -m;
            st->f7B4 = -m;
        } else if (st->f7A0 + PAF_F1_ONT(D_0019C594, 1.0f) < st->f7B0 && st->f7B4 == 0.0f && st->f7BC == 0.0f) {
            st->f7B0 = -st->f7A8;
        } else if (st->f7A4 + PAF_F1_ONT(D_0019C594, 1.0f) < st->f7B4 && st->f7B0 == 0.0f && st->f7B8 == 0.0f) {
            st->f7B4 = -st->f7AC;
        }
    }
    if (st->f7A8 == 0.0f && st->f7AC == 0.0f) {
#if FW_VERSION >= 150
        this->KillTimerCB(0x0100001D);
#else
        this->KillTimerCB(0x0100001C);
#endif
    }
}

#undef PAF_F1_ONT
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010FC34);
#endif

#if FW_VERSION < 200
struct B_10FE94 {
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

struct O_10FE94 {
    u8 pad[0x1E8];
    void *w;
};
#endif

#if FW_VERSION == 100
#define PAF_F1(sym, lit) (lit)
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern const float D_0019C598, D_0019C59C, D_0019C5A0, D_0019C5A4, D_0019C5A8,
    D_0019C5AC, D_0019C5B0, D_0019C5B4, D_0019C5C4, D_0019C5C8, D_0019C5CC,
    D_0019C5D0, D_0019C5D4, D_0019C5E8, D_0019C5EC, D_0019C5F0, D_0019C5F4,
    D_0019C5F8, D_0019C5FC, D_0019C600, D_0019C604, D_0019C608, D_0019C60C,
    D_0019C610, D_0019C614, D_0019C618, D_0019C61C, D_0019C620;
}
#define PAF_F1(sym, lit) (sym)
#endif

#if FW_VERSION < 200
extern "C" void func_0010FE94(O_10FE94 *o, float *a, s32, B_10FE94 *b) {
    typedef void (*Fn10FA98)(void *, s32, float);
    float t = a[4];
    float v0 = b->f7B0, v1 = b->f7B4;
    float v = v0 * (PAF_F1(D_0019C598, 1.0f) - t) + v1 * t;
    if (v0 < v1) {
        if (b->f7A0 < v) {
            v -= b->f7A0 + b->f7A4;
        }
    } else {
        if (v < -(b->f7A0 + b->f7A4)) {
            v += b->f7A0 + b->f7A4;
        }
    }
    ((Fn10FA98)func_0010FA98)(o->w, 4, v);

    v0 = b->f7B8;
    v1 = b->f7BC;
    v = v0 * (PAF_F1(D_0019C598, 1.0f) - t) + v1 * t;
    if (v0 < v1) {
        if (b->f7A8 < v) {
            v -= b->f7A8 + b->f7AC;
        }
    } else {
        if (v < -(b->f7A8 + b->f7AC)) {
            v += b->f7A8 + b->f7AC;
        }
    }
    ((Fn10FA98)func_0010FA98)(o->w, 5, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010FE94);
#endif

#if FW_VERSION < 200
extern "C" {
void func_000BF5DC(vec4 *, const vec4 *, const vec4 *);
}

struct Appear_10FFC8 {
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

struct Obj_10FFC8 {
    u8 pad0[0x1E8];
    Appear_10FFC8 *app;
    inline Appear_10FFC8 *GetAppear() { return app; }
};

struct Ev_10FFC8 {
    u8 pad0[0x10];
    float f10;
};

struct Data_10FFC8 {
    u8 pad0[0x40];
    vec4 v40, v50, v60, v70, v80, v90, vA0, vB0, vC0, vD0, vE0, vF0;
    vec4 v100, v110, v120, v130, v140, v150, v160, v170, v180, v190, v1A0, v1B0, v1C0, v1D0;
    u8 pad1E0[0x20];
    vec4 v200, v210;
};

struct Data_110650 {
    u8 pad0[0x220];
    vec4 v40, v50, v60, v70, v80, v90, vA0, vB0, vC0, vD0, vE0, vF0;
    u8 pad2E0[0x40];
    vec4 v100, v110, v120, v130, v140, v150, v160, v170, v180, v190, v1A0, v1B0, v1C0, v1D0;
    u8 pad400[0x20];
    vec4 v200, v210;
};

static inline vec4 make_vec4_10ffc8(float x, float y, float z, float w) {
    vec4 v;
    v.x = x; v.y = y; v.z = z; v.w = w;
    return v;
}

static inline vec4 mul_vec4_10ffc8(const vec4 &a, const vec4 &b) {
    return ((vec4 (*)(const vec4 &, const vec4 &))func_000BF5DC)(a, b);
}

extern "C" void func_0010FFC8(Obj_10FFC8 *obj, Ev_10FFC8 *ev, s32 arg2, Data_10FFC8 *d) {
    float t = ev->f10;
    vec4 *a, *b;
    if (obj->GetAppear()->f1530 == 0) {
        float s = PAF_F1(D_0019C59C, 1.0f) - t;
        a = &d->v40; b = &d->v50;
        obj->GetAppear()->SetStyle(0, 0x12, (*a) * s + (*b) * t);
        a = &d->vC0; b = &d->vD0;
        obj->GetAppear()->SetStyle(1, 0x12, (*a) * s + (*b) * t);
        a = &d->vE0; b = &d->vF0;
        obj->GetAppear()->SetStyle(0xE, 0x12, (*a) * s + (*b) * t);
        a = &d->vA0; b = &d->vB0;
        obj->GetAppear()->SetStyle(0x7, 0x12, (*a) * s + (*b) * t);
    }
    float s = PAF_F1(D_0019C59C, 1.0f) - t;
    a = &d->v60; b = &d->v70;
    obj->GetAppear()->SetStyle(0, 0x13, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0xE, 0x13, mul_vec4_10ffc8((*a) * s + (*b) * t, make_vec4_10ffc8(PAF_F1(D_0019C5A0, 0.5f), PAF_F1(D_0019C5A0, 0.5f), PAF_F1(D_0019C5A0, 0.5f), PAF_F1(D_0019C59C, 1.0f))));
    a = &d->v80; b = &d->v90;
    obj->GetAppear()->SetStyle(2, 0x13, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0xF, 0x13, mul_vec4_10ffc8((*a) * s + (*b) * t, make_vec4_10ffc8(PAF_F1(D_0019C5A0, 0.5f), PAF_F1(D_0019C5A0, 0.5f), PAF_F1(D_0019C5A0, 0.5f), PAF_F1(D_0019C59C, 1.0f))));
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
    c = make_vec4_10ffc8(0.0f, 0.0f, PAF_F1(D_0019C59C, 1.0f), PAF_F1(D_0019C59C, 1.0f));
    c.w = ((*a) * s + (*b) * t).w;
    obj->GetAppear()->SetStyle(0xD, 0x13, c);
    a = &d->v200; b = &d->v210;
    obj->GetAppear()->SetStyle(0xC, 0x13, (*a) * s + (*b) * t);
}

extern "C" void func_00110650(Obj_10FFC8 *obj, Ev_10FFC8 *ev, s32 arg2, Data_110650 *d) {
    float t = ev->f10;
    vec4 *a, *b;
    if (obj->GetAppear()->f1530 == 0) {
        float s = PAF_F1(D_0019C5A4, 1.0f) - t;
        a = &d->v40; b = &d->v50;
        obj->GetAppear()->SetStyle(0, 0x12, (*a) * s + (*b) * t);
        a = &d->vC0; b = &d->vD0;
        obj->GetAppear()->SetStyle(1, 0x12, (*a) * s + (*b) * t);
        a = &d->vE0; b = &d->vF0;
        obj->GetAppear()->SetStyle(0xE, 0x12, (*a) * s + (*b) * t);
        a = &d->vA0; b = &d->vB0;
        obj->GetAppear()->SetStyle(0x7, 0x12, (*a) * s + (*b) * t);
    }
    float s = PAF_F1(D_0019C5A4, 1.0f) - t;
    a = &d->v60; b = &d->v70;
    obj->GetAppear()->SetStyle(0, 0x13, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0xE, 0x13, mul_vec4_10ffc8((*a) * s + (*b) * t, make_vec4_10ffc8(PAF_F1(D_0019C5A8, 0.5f), PAF_F1(D_0019C5A8, 0.5f), PAF_F1(D_0019C5A8, 0.5f), PAF_F1(D_0019C5A4, 1.0f))));
    a = &d->v80; b = &d->v90;
    obj->GetAppear()->SetStyle(2, 0x13, (*a) * s + (*b) * t);
    obj->GetAppear()->SetStyle(0xF, 0x13, mul_vec4_10ffc8((*a) * s + (*b) * t, make_vec4_10ffc8(PAF_F1(D_0019C5A8, 0.5f), PAF_F1(D_0019C5A8, 0.5f), PAF_F1(D_0019C5A8, 0.5f), PAF_F1(D_0019C5A4, 1.0f))));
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
    c = make_vec4_10ffc8(0.0f, 0.0f, PAF_F1(D_0019C5A4, 1.0f), PAF_F1(D_0019C5A4, 1.0f));
    c.w = ((*a) * s + (*b) * t).w;
    obj->GetAppear()->SetStyle(0xD, 0x13, c);
    a = &d->v200; b = &d->v210;
    obj->GetAppear()->SetStyle(0xC, 0x13, (*a) * s + (*b) * t);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010FFC8);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_00110650);
#endif

#if FW_VERSION < 200
struct A3_110D3C {
    u8 pad[0x20];
    vec4 v20;
    vec4 v30;
};
struct A3_110DE0 {
    u8 pad[0x760 - ANIM_150_M20];
    vec4 v760;
    vec4 v770;
};
vec4 operator*(const vec4 &, float);
vec4 operator+(const vec4 &, const vec4 &);

extern "C" void func_00110CD8(void *a0, struct PafAnimParam *a1, s32 a2, vec4 *a3) {
    float f0 = a3->x;
    float f1 = a1->unk10;
    float v;
    if (f0 > f1) {
        v = f0;
    } else {
        float k = PAF_F1(D_0019C5AC, -1.0f);
        a3->x = k;
        a3->y = k;
        a3->z = k;
        a3->w = k;
        v = f1;
    }
    ((V24_110CD8 *) ((struct PafXmAppear *) a0)->unk1E8)->v24(7, 0x14, v);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00110CD8);
#endif

#if FW_VERSION < 200
extern "C" void func_00110D3C(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_110D3C *a3) {
    float t = a1->t;
    const vec4 &b = a3->v30;
    V24_110CD8 *app = a0->app;
    vec4 v = a3->v20 * (PAF_F1(D_0019C5B0, 1.0f) - t) + b * t;
    app->v24(7, 0x14, v.x);
}

extern "C" void func_00110DE0(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_110DE0 *a3) {
    float t = a1->t;
    float s = PAF_F1(D_0019C5B4, 1.0f) - t;
    const vec4 &va = a3->v760;
    const vec4 &vb = a3->v770;
    V24_110CD8 *app1 = a0->app;
    app1->v28(8, 0x13, va * s + vb * t);
    V24_110CD8 *app2 = a0->app;
    app2->v28(9, 0x13, va * s + vb * t);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00110D3C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_00110DE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B7210);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00110EF8);
#endif

#if FW_VERSION < 200
struct Obj_1110AC {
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

struct Widget_1110AC {
    u8 pad0[0x1E8];
    Obj_1110AC *obj;
};

struct Data_1110AC {
    u8 pad0[0x780];
    float f780;
    float f784;
    float f788;
    float f78C;
    float f790;
    float f794;
};

extern "C" void func_001110AC(Widget_1110AC *w, s32, s32, Data_1110AC *d) {
    s32 n = (s32)d->f780;
    s32 cols = (s32)d->f784;
    s32 rows = n / cols;
    if (n % cols != 0) {
        rows++;
    }
    if (d->f794 >= d->f790) {
        s32 cur = (s32)d->f788;
        float ch = PAF_F1(D_0019C5C4, 1.0f) / (float)cols;
        float cw = PAF_F1(D_0019C5C4, 1.0f) / (float)rows;
        float u = cw * (float)(cur / cols);
        float v = ch * (float)(cur % cols);
        w->obj->v48(8, 0x17, vec4(u, v, cw, ch));
        w->obj->v48(9, 0x17, vec4(u, v, cw, ch));
        if (d->f78C < 0.0f) {
            d->f788 -= PAF_F1(D_0019C5C4, 1.0f);
            if (d->f788 < 0.0f) {
                d->f788 = d->f780 - PAF_F1(D_0019C5C4, 1.0f);
            }
        } else {
            d->f788 += PAF_F1(D_0019C5C4, 1.0f);
            if (d->f788 >= d->f780) {
                d->f788 = 0.0f;
            }
        }
        d->f794 = PAF_F1(D_0019C5C4, 1.0f);
    } else {
        d->f794 += PAF_F1(D_0019C5C4, 1.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001110AC);
#endif

#if FW_VERSION < 200
void func_0011126C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
#if FW_VERSION >= 150
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x0100001B);
#else
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x0100001A);
#endif
    ((struct PafAnimState *) arg3)->unk788 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011126C);
#endif

#if FW_VERSION < 200
extern "C" {
}


struct Data_11129C {
    u8 pad0[0x440];
    vec4 v440;
    vec4 v450;
    vec4 v460;
    vec4 v470;
};

extern "C" void func_0011129C(Obj_11129C *obj, Ev_11129C *ev, s32 arg2, Data_11129C *data) {
    float t = ev->f10;
    float s = PAF_F1(D_0019C5C8, 1.0f) - t;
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
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011129C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011140C);
#endif

#if FW_VERSION < 200
extern "C" void func_0011140C(struct PafXmAppear *arg0, struct PafAnimParam *arg1, s32 arg2, struct PafAnimState *st) {
    float temp_f2;
    struct PafAppearVtable **temp_a0;

    temp_f2 = arg1->unk10;
    temp_a0 = arg0->unk1E8;
    (*temp_a0)->v24(temp_a0, 6, 0x14, (st->unk480 * (PAF_F1(D_0019C5CC, 1.0f) - temp_f2)) + (st->unk490 * temp_f2));
}

struct B_145C { char pad[0x4a0]; vec4 c0, c1; };
struct W_145C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_145C { char pad[0x1E8]; W_145C *w; };
extern "C" void func_0011145C(Oo_145C *o, float *a, int, B_145C *b);

extern "C" void func_0011145C(Oo_145C *o, float *a, int, B_145C *b) {
    vec4 *c1 = &b->c1;
    W_145C *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (PAF_F1(D_0019C5D0, 1.0f) - t) + *c1 * t;
    w->v14(0x36, &r0);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011145C);
#endif

#if FW_VERSION < 200
extern "C" {
}

struct Data_1114FC {
    u8 pad0[0x4C0];
    vec4 v4C0, v4D0, v4E0, v4F0, v500, v510;
    u8 pad520[0x20];
    vec4 v540, v550, v560, v570, v580, v590, v5A0, v5B0, v5C0, v5D0, v5E0, v5F0;
};

extern "C" void func_001114FC(Obj_11129C *obj, Ev_11129C *ev, s32 arg2, Data_1114FC *d) {
    float t = ev->f10;
    float s = PAF_F1(D_0019C5D4, 1.0f) - t;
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
    if (t == PAF_F1(D_0019C5D4, 1.0f)) {
        *((u8 *)obj->GetAppear() + 0x1530 + XMAPP_150_P10) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001114FC);
#endif

#if FW_VERSION == 100
extern "C" void func_001116D0(Obj_11129C *obj, Ev_11129C *ev, s32 arg2, Data_1114FC *d) {
    float t = ev->f10;
    float s = 1.0f - t;
    vec4 *b = &d->v550;
    vec4 c = d->v540 * s + (*b) * t;
    obj->GetAppear()->SetStyle(0, 0x10, c);
    b = &d->v5F0;
    obj->GetAppear()->SetStyle(0xE, 0x10, c + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    obj->GetAppear()->SetStyle(0x7, 0x10, c);
    c = d->v5E0 * s + (*b) * t;
    obj->GetAppear()->SetStyle(0x8, 0x10, c);
    b = &d->v570;
    obj->GetAppear()->SetStyle(0x9, 0x10, c + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    obj->GetAppear()->SetStyle(0x1, 0x10, d->v560 * s + (*b) * t);
    if (*(s32 *)((u8 *)obj->GetAppear() + 0x1538 + XMAPP_150_P10) == 4) {
        b = &d->v590;
        c = d->v580 * s + (*b) * t;
        obj->GetAppear()->SetStyle(0x11, 0x10, c);
        b = &d->v5B0;
        obj->GetAppear()->SetStyle(0x14, 0x10, c + vec4(3.0f, -3.0f, 0.0f, 1.0f));
        c = d->v5A0 * s + (*b) * t;
        obj->GetAppear()->SetStyle(0x12, 0x10, c);
        b = &d->v5D0;
        obj->GetAppear()->SetStyle(0x15, 0x10, c + vec4(3.0f, -3.0f, 0.0f, 1.0f));
        c = d->v5C0 * s + (*b) * t;
        obj->GetAppear()->SetStyle(0x13, 0x10, c);
        obj->GetAppear()->SetStyle(0x16, 0x10, c + vec4(3.0f, -3.0f, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001116D0);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00111B94);
#else
extern "C" void func_00111B94(struct PafXmAppear *arg0, struct PafAnimParam *arg1, s32 arg2, struct PafAnimState *st) {
    float temp_f2;
    struct PafAppearVtable **temp_a0;

    temp_f2 = arg1->unk10;
    temp_a0 = arg0->unk1E8;
    (*temp_a0)->v24(temp_a0, 2, 0x14, (st->unk600 * (PAF_F1(D_0019C5E8, 1.0f) - temp_f2)) + (st->unk610 * temp_f2));
}

struct A3_111BE4 {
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

static inline vec4 lerp_111BE4(const vec4 &a, const vec4 &b, float t, float one) {
    vec4 r = a * (one - t) + b * t;
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00111BE4(Obj_11129C *obj, Ev_11129C *ev, s32, A3_111BE4 *d) {
    float t = ev->f10;
    float one = PAF_F1(D_0019C5EC, 1.0f);
    const vec4 *from = &d->v6E0;
    const vec4 *to = &d->v6F0;
    vec4 pos = lerp_111BE4(*from, *to, t, one);
    obj->GetAppear()->SetStyle(0xA, 0x10, pos);
    obj->GetAppear()->SetStyle(0xB, 0x10, pos + vec4(PAF_F1(D_0019C5F0, -11.0f), PAF_F1(D_0019C5F4, -2.0f), 0.0f, one));
    from = &d->v700;
    to = &d->v710;
    pos = lerp_111BE4(*from, *to, t, one);
    obj->GetAppear()->SetStyle(0xA, 0x12, pos);
    obj->GetAppear()->SetStyle(0xB, 0x12, pos + vec4(PAF_F1(D_0019C5F8, 26.0f), PAF_F1(D_0019C5FC, 16.0f), 0.0f, one));
}

extern "C" void func_00111DD8(Obj_11129C *obj, Ev_11129C *ev, s32, A3_111BE4 *d) {
    float t = ev->f10;
    float one = PAF_F1(D_0019C600, 1.0f);
    const vec4 *from = &d->v720;
    const vec4 *to = &d->v730;
    vec4 pos = lerp_111BE4(*from, *to, t, one);
    obj->GetAppear()->SetStyle(0xA, 0x10, pos);
    obj->GetAppear()->SetStyle(0xB, 0x10, pos + vec4(PAF_F1(D_0019C604, -11.0f), PAF_F1(D_0019C608, -2.0f), 0.0f, one));
    from = &d->v740;
    to = &d->v750;
    pos = lerp_111BE4(*from, *to, t, one);
    obj->GetAppear()->SetStyle(0xA, 0x12, pos);
    obj->GetAppear()->SetStyle(0xB, 0x12, pos + vec4(PAF_F1(D_0019C60C, 26.0f), PAF_F1(D_0019C610, 16.0f), 0.0f, one));
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00111BE4);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_00111DD8);
#endif

#if FW_VERSION < 200
struct B_1FCC { char pad[0x620 - ANIM_150_M20]; vec4 c0, c1; };
struct W_1FCC { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_1FCC { char pad[0x1E8]; W_1FCC *w; };
extern "C" void func_00111FCC(Oo_1FCC *o, float *a, int, B_1FCC *b);

extern "C" void func_00111FCC(Oo_1FCC *o, float *a, int, B_1FCC *b) {
        vec4 *c1 = &b->c1;
    W_1FCC *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (PAF_F1(D_0019C614, 1.0f) - t) + *c1 * t;
    w->v14(0x32, &r0);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00111FCC);
#endif

#if FW_VERSION < 200
struct B_206C { char pad[0x640 - ANIM_150_M20]; vec4 c0, c1; };
struct W_206C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_206C { char pad[0x1E8]; W_206C *w; };
extern "C" void func_0011206C(Oo_206C *o, float *a, int, B_206C *b);

extern "C" void func_0011206C(Oo_206C *o, float *a, int, B_206C *b) {
        vec4 *c1 = &b->c1;
    W_206C *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (PAF_F1(D_0019C618, 1.0f) - t) + *c1 * t;
    w->v14(0x33, &r0);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011206C);
#endif

#if FW_VERSION < 200
struct B_210C { char pad[0x660 - ANIM_150_M20]; vec4 c0, c1; };
struct W_210C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_210C { char pad[0x1E8]; W_210C *w; };
extern "C" void func_0011210C(Oo_210C *o, float *a, int, B_210C *b);

extern "C" void func_0011210C(Oo_210C *o, float *a, int, B_210C *b) {
        vec4 *c1 = &b->c1;
    W_210C *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (PAF_F1(D_0019C61C, 1.0f) - t) + *c1 * t;
    w->v14(0x34, &r0);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011210C);
#endif

#if FW_VERSION < 200
struct B_21AC { char pad[0x680 - ANIM_150_M20]; vec4 c0, c1; };
struct W_21AC { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_21AC { char pad[0x1E8]; W_21AC *w; };
extern "C" void func_001121AC(Oo_21AC *o, float *a, int, B_21AC *b);

extern "C" void func_001121AC(Oo_21AC *o, float *a, int, B_21AC *b) {
        vec4 *c1 = &b->c1;
    W_21AC *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (PAF_F1(D_0019C620, 1.0f) - t) + *c1 * t;
    w->v14(0x35, &r0);
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001121AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B84DC);
#endif

#if FW_VERSION < 200
extern "C" {
}

struct RCImpl_B473C {
    void **vtbl;
    s32 ref;
};

struct RCPtr_B473C {
    RCImpl_B473C *p;
    RCPtr_B473C() { func_0000C344((s32 *)&p, 0); }
    ~RCPtr_B473C() {
        if (p != 0) {
            if (--p->ref <= 0) {
                ((void (*)(RCImpl_B473C *))p->vtbl[1])(p);
            }
        }
    }
    bool operator!=(int) const { return p != 0; }
};

struct Render_B473C {
    void **vtbl;
    s32 SetStyle(s32 a, s32 b, const vec4 &v) {
        return ((s32 (*)(Render_B473C *, s32, s32, const vec4 &))vtbl[0x28 / 4])(this, a, b, v);
    }
    void GetTex(RCPtr_B473C *out, s32 a) {
        ((void (*)(Render_B473C *, RCPtr_B473C *, s32))vtbl[0x74 / 4])(this, out, a);
    }
};

struct Obj_B473C {
    u8 pad0[0x1E8];
    Render_B473C *render;
    Render_B473C *GetAppear() { return render; }
};

struct Ev_B473C {
    u8 pad0[0x10];
    float f10;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000B473C(Obj_B473C *obj, Ev_B473C *ev) {
    float t = ev->f10;
    float s = (1.0f - t) + t * 0.5f;
    vec4 v = vec4(144.0f, 80.0f, 0.0f, 1.0f) * s;
    obj->GetAppear()->SetStyle(0, 0x12, v);
    RCPtr_B473C tex;
    obj->GetAppear()->GetTex(&tex, 0);
    if (tex != 0) {
        obj->GetAppear()->SetStyle(0xE, 0x12, v + vec4(16.0f, 16.0f, 0.0f, 1.0f) * s);
    }
    if (tex != 0) {
        obj->GetAppear()->SetStyle(0x7, 0x12, v + vec4(40.0f, 40.0f, 0.0f, 1.0f) * s);
    }
}

extern "C" void func_000B4938(Obj_B473C *obj, Ev_B473C *ev) {
    float t = ev->f10;
    float s = (1.0f - t) * 0.5f + t;
    vec4 v = vec4(144.0f, 80.0f, 0.0f, 1.0f) * s;
    obj->GetAppear()->SetStyle(0, 0x12, v);
    RCPtr_B473C tex;
    obj->GetAppear()->GetTex(&tex, 0);
    if (tex != 0) {
        obj->GetAppear()->SetStyle(0xE, 0x12, v + vec4(16.0f, 16.0f, 0.0f, 1.0f) * s);
    }
    if (tex != 0) {
        obj->GetAppear()->SetStyle(0x7, 0x12, v + vec4(40.0f, 40.0f, 0.0f, 1.0f) * s);
    }
}
#endif

#if FW_VERSION < 200
extern "C" vec4 &func_00118C7C(vec4 &, const vec4 &);
extern "C" void func_000C2990(void *, paf::PhWidget *, const vec4 *);
extern "C" void func_000BF5DC(vec4 *, const vec4 *, const vec4 *);

struct Widget_B4B34 : public paf::PhWidget {
    u8 pad330[0xC];
    paf::PhWidget *f33C;
};

struct Drawable_B4B34 {
    virtual void v00();
    virtual void v04();
    virtual s32 v08(const paf::PhWidget *, const vec4 &);
    u8 pad04[0xC];
    float f10;
};

struct Appear_B4B34 {
    void *vptr;
    Widget_B4B34 *widget;
    u8 pad08[0x18];
    paf::PhSPrim f20;
    Drawable_B4B34 *fE0;
    u8 padE4[0xC];
    paf::PhSPrim fF0;
    Drawable_B4B34 *f1B0;
    u8 pad1B4[0xC];
    paf::PhSPrim f1C0;
    Drawable_B4B34 *f280;
    Drawable_B4B34 *f284;
    Drawable_B4B34 *f288;
    u8 pad28C[0x34];
    u8 f2C0[0x3C0];
    paf::PhSPrim f680;
    Drawable_B4B34 *f740;
    u8 pad744[0xC];
    paf::PhSPrim f750;
    paf::PhSPrim f810;
    u8 f8D0[0x3C0];
    paf::PhSPrim fC90;
    Drawable_B4B34 *fD50;
    Drawable_B4B34 *fD54;
    Drawable_B4B34 *fD58;
    Drawable_B4B34 *fD5C;
    Drawable_B4B34 *fD60;
    Drawable_B4B34 *fD64;
    Drawable_B4B34 *fD68;
    Drawable_B4B34 *fD6C;
    u8 padD70[0x7C4 + XMAPP_150_P10];
    s32 f1534;
    u8 pad1538[0x28];
    vec4 f1560;
    vec4 f1570;
    vec4 f1580;
    vec4 f1590;
    vec4 f15A0;
    void Update();
};
#endif

#if FW_VERSION < 151
void Appear_B4B34::Update() {
    Widget_B4B34 *w = this->widget;
    if (w == 0) {
        return;
    }
    vec4 col = *(vec4 *)((char *)w + 0x210);
    col.w *= *(float *)((char *)w + 0x208);
    func_00118C7C(col, this->f1534 == 1 ? this->f1560 : this->f1570);
    func_000C2990(this->f2C0, this->widget, &col);
    if (__builtin_expect(this->f740 != 0, 0)) {
        this->f740->v08(this->widget, col);
    }
    func_000C2990(this->f8D0, this->widget, &col);
    if (__builtin_expect(this->fD50 != 0, 0)) {
        this->fD50->v08(this->widget, col);
    }
    if (__builtin_expect(this->fE0 != 0, 0)) {
        this->fE0->v08(this->widget, col);
    }
    this->f20.Render(this->widget, col);
    if (__builtin_expect(this->f1B0 != 0, 0)) {
        this->f1B0->v08(this->widget, col);
    }
    if (__builtin_expect(this->fD64 != 0, 0)) {
        this->fD64->v08(this->widget, col);
    }
    if (__builtin_expect(this->fD68 != 0, 0)) {
        this->fD68->v08(this->widget, col);
    }
    if (__builtin_expect(this->fD6C != 0, 0)) {
        this->fD6C->v08(this->widget, col);
    }
    if (__builtin_expect(this->fD58 != 0, 0)) {
        this->fD58->v08(this->widget, col);
    }
    if (__builtin_expect(this->fD5C != 0, 0)) {
        this->fD5C->v08(this->widget, col);
    }
    if (__builtin_expect(this->fD60 != 0, 0)) {
        this->fD60->v08(this->widget, col);
    }
    this->f750.Render(this->widget, col);
    this->f1C0.Render(this->widget, col);
    func_00118C7C(col, this->f15A0);
    func_00118C7C(col, this->f1534 == 1 ? this->f1580 : this->f1590);
    this->f680.Render(this->widget, col);
    this->f810.Render(this->widget, col);
    this->fF0.Render(this->widget, col);
    if (__builtin_expect(this->f280 != 0, 0)) {
        this->f280->v08(this->widget, col);
    }
    if (__builtin_expect(this->f284 != 0, 0)) {
        this->f284->v08(this->widget, col);
    }
    if (__builtin_expect(this->f288 != 0, 0)) {
        this->f288->v08(this->widget, col);
        if (this->widget->f33C != 0) {
            vec4 v10, v20, v30;
            ((s32 (*)(void *, s32, vec4 *))func_000CE5EC)(this->f288, 0x25, &v10);
            paf::PhWidget *sub = this->widget->f33C;
            func_000BF5DC(&v30, &v10, &this->f15A0);
            func_000BF5DC(&v20, &v30, this->f1534 == 1 ? &this->f1580 : &this->f1590);
            sub->vfunc50(v20);
            sub->KillTimerCB(0x1000002);
            sub = this->widget->f33C;
            sub->vfunc54(this->f288->f10, true);
            sub->KillTimerCB(0x1000003);
        }
    }
    this->fC90.Render(this->widget, col);
    if (__builtin_expect(this->fD54 != 0, 0)) {
        this->fD54->v08(this->widget, col);
    }
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B4B34);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011224C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_001126DC);
#endif

#if FW_VERSION < 200
extern "C" extern const float D_0019C654, D_0019C658, D_0019C65C, D_0019C660;

void func_00112AE8(s32 a, s32 b) {
    if (b == 0xFFFF && a == 1) {
        float *p = &D_001A7CC0.x;
        p[0] = PAF_F1(D_0019C654, 0.73f);
        p[1] = PAF_F1(D_0019C658, 0.78f);
        p[2] = PAF_F1(D_0019C65C, 0.82f);
        p[3] = PAF_F1(D_0019C660, 1.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00112AE8);
#endif

void func_00112B40(void) {
    func_00112AE8(1, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CB80);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000765C0(void *, void *, s32);

static inline void vec4_set_112B60_150(vec4 &v, float a, float b, float c, float d) { v.x = a; v.y = b; v.z = c; v.w = d; }

struct PhSRender_112B60_150 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_112B60_150() : f4(1), f8(1), fC(0x01110140), f10(0) {}
    int SetStyle(int, int);
};

struct PhSPrim_112B60_150 {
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

    PhSPrim_112B60_150(PhSRender_112B60_150 *r) {
        new ((void *)(this)) paf::PhSPrim(*(paf::PhSRender *)(r));
    }
    inline void SetDirty(u32 m) { *(u32 *)&flags04 |= m; }
};

struct PhSText_112B60_150 {
    u8 pad00[0xC];
    u8 b0C;
    u8 pad0D[0x1A0 - 0xD];
    PhSText_112B60_150(PhSRender_112B60_150 *r, s32 a) { ((void (*)(void *, void *, s32))func_000765C0)(this, r, a); }
};

struct PhAppearBase_112B60_150 {
    paf::PhWidget *widget;
    PhSRender_112B60_150 render;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppearBase_112B60_150(paf::PhWidget *w) : widget(w), render() {}
};

struct Appear_112B60_150 : public PhAppearBase_112B60_150 {
    PhSPrim_112B60_150 prim20;
    PhSText_112B60_150 *txtE0;
    u8 padE4[0xC];
    PhSPrim_112B60_150 primF0;
    PhSRender_112B60_150 render1B0;
    u8 pad1C4[0xC];
    PhSPrim_112B60_150 prim1D0;
    PhSPrim_112B60_150 prim290;
    PhSPrim_112B60_150 prim350;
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
    Appear_112B60_150(paf::PhWidget *w);
};

Appear_112B60_150::Appear_112B60_150(paf::PhWidget *w)
    : PhAppearBase_112B60_150(w),
      prim20(&render),
      txtE0(new PhSText_112B60_150(&render, 0)),
      primF0(&render),
      render1B0(),
      prim1D0((PhSRender_112B60_150 *)&D_001A53C8),
      prim290((PhSRender_112B60_150 *)&D_001A53C8),
      prim350((PhSRender_112B60_150 *)&D_001A53C8),
      bB50(false),
      vB60(1.0f, 1.0f, 1.0f, 1.0f),
      vB70(1.0f, 1.0f, 1.0f, 1.0f),
      vB80(1.0f, 1.0f, 1.0f, 1.0f),
      iB90(9),
      vBA0(1.0f, 1.0f, 1.0f, 1.0f)
{
    sce_paf_private_memset(buf410, 0, 0x3A0);
    prim20.pos20 = vec4(0.0f, 66.0f, 1.0f, 1.0f);
    vec4_set_112B60_150(prim20.size30, 90.0f, 90.0f, 0.0f, 1.0f);
    prim20.SetDirty(0x10000);
    prim20.SetDirty(0x40000);
    primF0.f60 = 0;
    primF0.pos20 = vec4(48.0f, 0.0f, 0.0f, 1.0f);
    primF0.SetDirty(0x4000);
    primF0.SetDirty(0x10000);
    vec4_set_112B60_150(primF0.col40, 1.0f, 1.0f, 1.0f, 1.0f);
    primF0.f10 = 0.0f;
    prim350.pos20 = vec4(48.0f, 0.0f, 0.0f, 1.0f);
    prim350.pos20.x += 3.0f;
    prim350.pos20.y -= 3.0f;
    prim350.f60 = primF0.f60;
    prim350.SetDirty(0x4000);
    prim350.SetDirty(0x10000);
    vec4_set_112B60_150(prim350.col40, 1.0f, 1.0f, 1.0f, 1.0f);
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
        ((void (*)(void *, s32, float))func_000CE8C4)(txtE0, 0x1B, 6.43f);
        ((s32 (*)(void *, s32, const vec4 *))func_000CE9D0)(txtE0, 0x25, &vBA0);
        ((s32 (*)(void *, s32, const vec4 *))func_000CE9D0)(txtE0, 0x26, &vBA0);
        ((void (*)(void *, s32, s32))func_000CE7E4)(txtE0, 0x24, 1);
        ((void (*)(void *, s32, s32))func_000CE7E4)(txtE0, 0x0E, 0x30);
        ((void (*)(void *, s32, s32))func_000CE7E4)(txtE0, 0x0F, 0x30);
        vec4 tpos(0.0f, 33.0f, 0.0f, 1.0f);
        ((s32 (*)(void *, s32, const vec4 *))func_000CE9D0)(txtE0, 0x10, &tpos);
        txtE0->b0C = 0;
    }
    render1B0.SetStyle(6, iB90);
    prim20.b0C = 0;
    prim1D0.b0C = 0;
    prim290.b0C = 0;
    primF0.b0C = 0;
    prim350.b0C = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00112B60);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_001130D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RefObj_B5A48 {
    virtual ~RefObj_B5A48();
    s32 refCount;
};
struct RCPtr_B5A48 {
    RefObj_B5A48 *ptr;
    inline ~RCPtr_B5A48() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_B5A48 {
    virtual ~SPrimBase_B5A48() {}
    virtual void key_anchor();
};
struct PhSPrim_B5A48 : public SPrimBase_B5A48 {
    u8 pad4[0x60];
    RCPtr_B5A48 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_B5A48() {}
    virtual void key_anchor();
};
class SRender_B5A48 {
public:
    u8 pad[0x14];
    virtual ~SRender_B5A48() {}
    virtual void key_anchor();
};
class PhAppBase_B5A48 {
public:
    u8 pad4[4];
    SRender_B5A48 sr;
    virtual ~PhAppBase_B5A48() {}
    virtual void key_anchor();
};
class PhApp_B5A48_D : public PhAppBase_B5A48 {
public:
    PhSPrim_B5A48 prim0;
    void *fE0;
    u8 padE4[0xC];
    PhSPrim_B5A48 prim1;
    SRender_B5A48 sr2;
    u8 pad1C8[8];
    PhSPrim_B5A48 prim2;
    PhSPrim_B5A48 prim3;
    PhSPrim_B5A48 prim4;
    virtual ~PhApp_B5A48_D();
    virtual void key_anchor();
};

PhApp_B5A48_D::~PhApp_B5A48_D() {
    func_000CE0A8((s32) fE0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00113820);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_001139F0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CC88);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CC8C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CC90);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CC94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00131220);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CC98);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CC9C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCA0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011EC2C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCA8);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCAC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0013123C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCB4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCB8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCBC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCC0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCC4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCC8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCCC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCD0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCD4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCD8);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCDC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCE0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CCE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00113D7C(struct PafXmAppear *arg0, void *arg1, s32 arg2);

extern "C" s32 func_00113DE4(char *p, s32 id, s32 v);

extern "C" s32 func_000CE728(s32, s32, bool);

extern "C" s32 func_000CE728(s32, s32, bool);

extern "C" const float D_0019CCC8;
extern "C" const float D_0019CCCC;
extern "C" const float D_0019CCD0;

extern "C" s32 func_000B8E04(s32 *p);

extern "C" s32 func_000B8E4C(s32 *p);

extern "C" s32 func_00113BC8(u8 *arg0, s32 *v, s32 sel) {
    switch (sel) {
    case 0x19: {
        u32 *f = (u32 *) (arg0 + 0x20);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000C8BC((s32) (arg0 + 0x84), t);
        *(u8 *) (arg0 + 0x2C) = *v != 0;
        break;
    }
    case 0x1C: {
        u32 *f = (u32 *) (arg0 + 0xF0);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000C8BC((s32) (arg0 + 0x154), t);
        *(u8 *) (arg0 + 0xFC) = *v != 0;
        break;
    }
    case 0x1D: {
        u32 *f = (u32 *) (arg0 + 0x350);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000C8BC((s32) (arg0 + 0x3B4), t);
        *(u8 *) (arg0 + 0x35C) = *v != 0;
        break;
    }
    case 0x1E: {
        u32 *f = (u32 *) (arg0 + 0x1D0);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000C8BC((s32) (arg0 + 0x234), t);
        *(u8 *) (arg0 + 0x1DC) = *v != 0;
        break;
    }
    case 0x1F: {
        u32 *f = (u32 *) (arg0 + 0x290);
        s32 t = *v;
        f[1] |= 0x8000;
        func_0000C8BC((s32) (arg0 + 0x2F4), t);
        *(u8 *) (arg0 + 0x29C) = *v != 0;
        break;
    }
    default: return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00113BC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00113D00(u8 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    switch (arg2) {
    case 0x19: v = *(s32 *) (arg0 + 0x84); break;
    case 0x1C: v = *(s32 *) (arg0 + 0x154); break;
    case 0x1D: v = *(s32 *) (arg0 + 0x3B4); break;
    case 0x1E: v = *(s32 *) (arg0 + 0x234); break;
    case 0x1F: v = *(s32 *) (arg0 + 0x2F4); break;
    default: return -1;
    }
    func_0000C8BC(arg1, v);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00113D00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
vec4 operator*(const vec4 &, float);
vec4 operator*(const vec4 &, const vec4 &);
vec4 operator+(const vec4 &, const vec4 &);
extern "C" void func_00074818(void *, void *, s32);

struct A3_115A00 {
    u8 pad[0x280];
    vec4 v280;
    vec4 v290;
    vec4 v2A0;
    vec4 v2B0;
};

static inline void vec4_set_112B60(vec4 &v, float a, float b, float c, float d) { v.x = a; v.y = b; v.z = c; v.w = d; }

struct PhSRender_112B60 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_112B60() : f4(1), f8(1), fC(0x01110140), f10(0) {}
    int SetStyle(int, int);
};

struct PhSPrim_112B60 {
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

    PhSPrim_112B60(PhSRender_112B60 *r) {
        new ((void *)(this)) paf::PhSPrim(*(paf::PhSRender *)(r));
    }
    inline void SetDirty(u32 m) { *(u32 *)&flags04 |= m; }
};

struct PhSText_112B60 {
    u8 pad00[0xC];
    u8 b0C;
    u8 pad0D[0x190 - 0xD];
    PhSText_112B60(PhSRender_112B60 *r, s32 a) { ((void (*)(void *, void *, s32))func_00074818)(this, r, a); }
};

struct PhAppearBase_112B60 {
    paf::PhWidget *widget;
    PhSRender_112B60 render;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppearBase_112B60(paf::PhWidget *w) : widget(w), render() {}
};

struct Appear_112B60 : public PhAppearBase_112B60 {
    PhSPrim_112B60 prim20;
    PhSText_112B60 *txtE0;
    u8 padE4[0xC];
    PhSPrim_112B60 primF0;
    PhSRender_112B60 render1B0;
    u8 pad1C4[0xC];
    PhSPrim_112B60 prim1D0;
    PhSPrim_112B60 prim290;
    PhSPrim_112B60 prim350;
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
    Appear_112B60(paf::PhWidget *w);
};
extern "C" s32 func_00113D7C(struct PafXmAppear *arg0, void *arg1, s32 arg2);
extern "C" s32 func_00113DE4(char *p, s32 id, s32 v);
extern "C" s32 func_000CE728(s32, s32, bool);
extern "C" {
extern const float D_0019CC88;
extern const float D_0019CC8C;
}

struct Appear_114158 {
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
extern "C" s32 func_000CE728(s32, s32, bool);
struct XmItemPrims_11468C {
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
extern "C" {
extern const float D_0019CC90;
extern const float D_0019CC94;
extern const float D_0019CC98;
extern const float D_0019CC9C;
extern const float D_0019CCA0;
extern const float D_0019CCA4;
extern const float D_0019CCAC;
extern const float D_0019CCB0;
extern const float D_0019CCB4;
extern const float D_0019CCB8;
extern const float D_0019CCBC;
extern const float D_00131220;
extern const float D_0013123C;
extern const float D_00131240;
}

struct Surf_114738 {
    u8 p0[0x18];
    s32 w;
    s32 h;
};

struct Text_114738 {
    u8 p0[0x10];
    float f10;
};

struct Out_114738;
struct Obj_114738 {
    u8 p0[0x30];
    float f030;
    u8 p34[0xC];
    vec4 v040;
    vec4 v050;
    vec4 v060;
    u8 p70[0x14];
    Surf_114738 *p084;
    u8 p88[0x58];
    Text_114738 *p0E0;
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
    s32 Query(s32 cmd, Out_114738 *out, const vec4 &arg);
};

struct Out_114738 {
    vec4 v[0x3A];
};

static inline vec4 mkv_114738(float a, float b, float c, float d) {
    vec4 v;
    v.x = a;
    v.y = b;
    v.z = c;
    v.w = d;
    return v;
}

static inline void set4_114738(vec4 &v, float a) {
    v.x = a;
    v.y = a;
    v.z = a;
    v.w = a;
}
extern "C" {
extern const float D_0019CCC0;
extern const float D_0019CCC4;
}

struct Data_11519C {
    vec4 v[20];
    vec4 v2[20];
};
extern "C" const float D_0019CCC8;
extern "C" const float D_0019CCCC;
extern "C" const float D_0019CCD0;
struct A3_115BF8 {
    u8 pad[0x2C0];
    vec4 v2C0;
    vec4 v2D0;
    u8 pad2E0[0x40];
    vec4 v320;
    vec4 v330;
};
extern "C" const float D_0019CCD4;
struct B_5DC4 { char pad[0x360]; vec4 c0, c1; };
struct W_5DC4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_5DC4 { char pad[0x1E8]; W_5DC4 *w; };
extern const float D_0019CCD8;
extern "C" void func_00115DC4(Oo_5DC4 *o, float *a, int, B_5DC4 *b);
struct B_5E64 { char pad[0x380]; vec4 c0, c1; };
struct W_5E64 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_5E64 { char pad[0x1E8]; W_5E64 *w; };
extern const float D_0019CCDC;
extern "C" void func_00115E64(Oo_5E64 *o, float *a, int, B_5E64 *b);
struct B_5F04 { char pad[0x340]; vec4 c0, c1; };
struct W_5F04 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_5F04 { char pad[0x1E8]; W_5F04 *w; };
extern const float D_0019CCE0;
extern "C" void func_00115F04(Oo_5F04 *o, float *a, int, B_5F04 *b);
struct Obj_115FA4 {
    void **vt;
    paf::PhHandler *widget;
    u8 pad8[0x408];
    u8 unk410[0x740];
    u8 flagB50;
    s32 SetAnim(s32 id, float delay, float duration, s32 curve);
};

extern "C" const float D_0019CCE4;
extern "C" float func_000D5FD4(void *, float);

#define DO_ANIM_115FA4(ID, CB) \
    case ID: \
        if (delay == 0.0f && duration == 0.0f) { \
            this->widget->KillTimerCB(ID); \
            paf::PhTimer t; \
            func_000D5D14(&t, 0, 0.0f, 0.0f); \
            func_000D5FD4(&t, D_0019CCE4); \
            ((void (*)(void *, paf::PhTimer *, s32, void *))CB)(this->widget, &t, 0, this->unk410); \
        } else { \
            scePaf_DDA68BE8(this->widget, ID, delay, duration, curve, (void *)CB, this->unk410); \
        } \
        return 0;
struct PhPrimV8 {
    virtual void v0();
    virtual void v4();
    virtual void Render(const paf::PhWidget *, const vec4 &);
};
struct PhApp116584 {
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
    void Draw();
};
extern "C" vec4 &func_00118C7C(vec4 &, const vec4 &);
struct Alloc116678 {
    void *(*alloc)(s32);
    void (*free)(void *);
    void *(*realloc)(void *, s32);

    s32 Fn_00116678(s32 count);
};
struct Obj116678 {
    Obj116678 *self;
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
    Alloc116678 alloc;
    s32 unk40;
    s32 count;
    s32 locked;
    void *entries;
};
struct S_886C0; struct N_886C0; struct N_88790; struct N_88860; struct N_88930;
struct S_117084; struct N_117084; struct N_117100; struct N_11717C; struct N_1171F8;
extern "C" {
void func_0011689C(s32 *);
s32 func_000B8E04(s32 *);
s32 func_000B8E4C(s32 *);
struct Cache_116BF4;
void *func_00116BF4(Cache_116BF4 *, u32, void *, s32 *);
s32 func_00116D44(S_886C0 *, N_886C0 *, s32, s32);
s32 func_00116E14(S_886C0 *, N_88790 *, s32, s32);
s32 func_00116EE4(S_886C0 *, N_88860 *, s32, s32);
s32 func_00116FB4(S_886C0 *, N_88930 *, s32, s32);
s32 func_00117084(S_117084 *, N_117084 *, s32);
s32 func_00117100(S_117084 *, N_117100 *, s32);
s32 func_0011717C(S_117084 *, N_11717C *, s32);
s32 func_001171F8(S_117084 *, N_1171F8 *, s32);
}
struct Appear_1167FC { s32 Method(s32 flag); };
struct Appear_11689C {
    s32 w[0x14];
    void Method();
};
extern "C" s32 func_000B8E04(s32 *p);
extern "C" s32 func_000B8E4C(s32 *p);
struct Entry_116BF4 {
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

struct Cache_116BF4 {
    u8 pad[0x40];
    u32 seq;
    u32 num;
    u32 pad48;
    Entry_116BF4 *entries;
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
extern "C" s32 func_00116D44(S_886C0 *p, N_886C0 *n, s32 src, s32 size);
struct N_88790 {
    s32 id;
    char pad[0x18];
    s32 size;
    void *data;
};
extern "C" s32 func_00116E14(S_886C0 *p, N_88790 *n, s32 src, s32 size);
struct N_88860 {
    s32 id;
    char pad[0x20];
    s32 size;
    void *data;
};
extern "C" s32 func_00116EE4(S_886C0 *p, N_88860 *n, s32 src, s32 size);
struct N_88930 {
    s32 id;
    char pad[0x28];
    s32 size;
    void *data;
};
extern "C" s32 func_00116FB4(S_886C0 *p, N_88930 *n, s32 src, s32 size);
struct S_117084 {
    char pad[0x3C];
    s32 (*copy)(s32, s32, s32);
    s32 count;
};
struct N_117084 {
    s32 id;
    char pad[0x10];
    s32 b;
    s32 a;
};
extern "C" s32 func_00117084(S_117084 *p, N_117084 *n, s32 r);
struct N_117100 {
    s32 id;
    char pad[0x18];
    s32 b;
    s32 a;
};
extern "C" s32 func_00117100(S_117084 *p, N_117100 *n, s32 r);
struct N_11717C {
    s32 id;
    char pad[0x20];
    s32 b;
    s32 a;
};
extern "C" s32 func_0011717C(S_117084 *p, N_11717C *n, s32 r);
struct N_1171F8 {
    s32 id;
    char pad[0x28];
    s32 b;
    s32 a;
};
extern "C" s32 func_001171F8(S_117084 *p, N_1171F8 *n, s32 r);

extern "C" s32 func_00113D7C(struct PafXmAppear *arg0, void *arg1, s32 arg2) {
    struct PafAppearSubE0 *t;
    if (arg2 != 0x1A) {
        return -1;
    }
    t = arg0->unkE0;
    if (__builtin_expect(t != NULL, 0)) {
        func_000CECE4(t);
        arg0->unkE0->unkC = (s8) (((struct PafAnimParam *) arg1)->unk04 != 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00113D7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00113DE4(char *p, s32 id, s32 v) {
    if (id == 0x4C) return ((paf::PhSRender *)(p + 0x1B0))->SetStyle(6, v);
    return (*(s32 (**)(void *, s32, s32))(*(char **)p + 0x10))(p, id, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00113DE4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0010C720);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000B6220(struct PafXmAppear *arg0, s32 arg1, s32 *arg2) {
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
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00113E28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00113F58(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_000CE728(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00113F58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00114008(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_000CE7E4(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00114008);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_001140B4(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x20, v, f); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_000CE8C4(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xF0, v, f); break;
    case 0x1D: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x350, v, f); break;
    case 0x1E: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x1D0, v, f); break;
    case 0x1F: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x290, v, f); break;
    default: return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001140B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_114158::SetPartStyle(s32 part, s32 prop, const vec4 &val) {
    switch (part) {
    case 0x19:
        if (prop == 0x12) {
            float f = D_0019CC88;
            this->v420 = val * f;
            this->v560 = (val * D_0019CC8C) * f;
        }
        this->prim20.SetStyle(prop, val);
        return 0;
    case 0x1A:
        if (prop == 0x12) {
            this->v520 = val;
            float f = D_0019CC8C;
            this->v660 = val * f;
        }
        if (this->fE0 != 0) {
            ((void (*)(void *, s32, const vec4 *))func_000CE9D0)(this->fE0, prop, &val);
        }
        return 0;
    case 0x1E:
        if (prop == 0x12) {
            float f = D_0019CC88;
            this->v4A0 = val * f;
            this->v5E0 = (val * D_0019CC8C) * f;
            this->v4E0 = val * f;
        }
        this->prim1D0.SetStyle(prop, val);
        return 0;
    case 0x1F:
        if (prop == 0x12) {
            float f = D_0019CC88;
            this->v4E0 = (val * f) * f;
            this->v620 = val * f;
            this->v5E0 = val * f;
        }
        this->prim290.SetStyle(prop, val);
        return 0;
    default:
        return ((s32 (*)(Appear_114158 *, s32, s32, const vec4 &))this->vtbl[0x28 / 4])(this, part, prop, val);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00114158);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0011448C(u8 *arg0, s32 sel, s32 v, bool w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_000CE728(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,bool))func_00069234)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011448C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0011453C(u8 *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0x20, v, w); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_000CE7E4(*(s32 *) (arg0 + 0xE0), v, w);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0xF0, v, w); break;
    case 0x1D: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0x350, v, w); break;
    case 0x1E: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0x1D0, v, w); break;
    case 0x1F: ((s32(*)(u8 *,s32,s32))func_00069170)(arg0 + 0x290, v, w); break;
    default: return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011453C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_001145E8(u8 *arg0, s32 sel, s32 v, float f) {
    switch (sel) {
    case 0x19: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x20, v, f); break;
    case 0x1A:
        if (*(s32 *) (arg0 + 0xE0) != 0) func_000CE8C4(*(s32 *) (arg0 + 0xE0), v, f);
        break;
    case 0x1C: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0xF0, v, f); break;
    case 0x1D: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x350, v, f); break;
    case 0x1E: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x1D0, v, f); break;
    case 0x1F: ((s32(*)(u8 *,s32,float))func_00069280)(arg0 + 0x290, v, f); break;
    default: return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001145E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0011468C(XmItemPrims_11468C *arg0, s32 sel, s32 v, s32 w) {
    switch (sel) {
    case 0x19: arg0->p20.SetStyle(v, *(vec4 const *)(w)); break;
    case 0x1A:
        if (arg0->fE0 != 0) func_000CE9D0(arg0->fE0, v, w);
        break;
    case 0x1C: arg0->pF0.SetStyle(v, *(vec4 const *)(w)); break;
    case 0x1D: arg0->p350.SetStyle(v, *(vec4 const *)(w)); break;
    case 0x1E: arg0->p1D0.SetStyle(v, *(vec4 const *)(w)); break;
    case 0x1F: arg0->p290.SetStyle(v, *(vec4 const *)(w)); break;
    default: return (*(s32 (**)(XmItemPrims_11468C *, s32, s32, s32)) (arg0->vt + 0x28))(arg0, sel, v, w);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011468C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00114738);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0011519C(Obj_11129C *obj, Ev_11129C *ev, s32 arg2, Data_11519C *d) {
    float t = ev->f10;
    float s = D_0019CCC0 - t;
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011519C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_001155CC(Obj_11129C *obj, Ev_11129C *ev, s32 arg2, Data_11519C *d) {
    float t = ev->f10;
    float s = D_0019CCC4 - t;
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001155CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00115A00(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_115A00 *a3) {
    float t = a1->t;
    float s = D_0019CCC8 - t;
    const vec4 &va = a3->v280;
    const vec4 &vb = a3->v290;
    V24_110CD8 *app1 = a0->app;
    app1->v24(0x1C, 0x14, (va * s + vb * t).w);
    V24_110CD8 *app2 = a0->app;
    app2->v24(0x1D, 0x14, (va * s + vb * t).w);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00115A00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00115B18(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_115A00 *a3) {
    float t = a1->t;
    const vec4 &b = a3->v2B0;
    vec4 v = a3->v2A0 * (D_0019CCCC - t) + b * t;
    a0->app->v28(0x1C, 0x10, v);
    float d = D_0019CCD0;
    v.x += d;
    v.y -= d;
    a0->app->v28(0x1D, 0x10, v);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00115B18);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00115BF8(W_AnimApp *a0, A1_AnimT *a1, s32 a2, A3_115BF8 *a3) {
    float t = a1->t;
    float s = D_0019CCD4 - t;
    const vec4 *va = &a3->v2C0;
    const vec4 *vb = &a3->v2D0;
    V24_110CD8 *app1 = a0->app;
    app1->v24(0x19, 0x14, (*va * s + *vb * t).w);
    V24_110CD8 *app2 = a0->app;
    app2->v24(0x1E, 0x14, (*va * s + *vb * t).w);
    V24_110CD8 *app3 = a0->app;
    app3->v24(0x1F, 0x14, (*va * s + *vb * t).w);
    va = &a3->v320;
    vb = &a3->v330;
    V24_110CD8 *app4 = a0->app;
    app4->v24(0x1A, 0x14, (*va * s + *vb * t).w);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00115BF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00115DC4(Oo_5DC4 *o, float *a, int, B_5DC4 *b) {
        vec4 *c1 = &b->c1;
    W_5DC4 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_0019CCD8 - t) + *c1 * t;
    w->v14(0x46, &r0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00115DC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00115E64(Oo_5E64 *o, float *a, int, B_5E64 *b) {
        vec4 *c1 = &b->c1;
    W_5E64 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_0019CCDC - t) + *c1 * t;
    w->v14(0x47, &r0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00115E64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00115F04(Oo_5F04 *o, float *a, int, B_5F04 *b) {
        vec4 *c1 = &b->c1;
    W_5F04 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_0019CCE0 - t) + *c1 * t;
    w->v14(0x48, &r0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00115F04);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00115FA4);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CA58);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CAF0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001909D0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CBDC);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019AA98);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190AB0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019AC10);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011F128);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019705C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00197068);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019B890);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019A8C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019CE48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000BC2E0);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_000BC380);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011610C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_001161AC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116250);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_001162F4);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116398);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011643C);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_001164E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PhApp116584::Draw() {
    paf::PhWidget *w = this->widget;
    if (w == 0) {
        return;
    }
    vec4 col = *(vec4 *) ((u8 *) w + 0x210);
    col.w *= *(float *) ((u8 *) w + 0x208);
    func_00118C7C(col, this->flagB50 ? this->colB60 : this->colB70);
    this->prim290.Render(this->widget, col);
    this->prim1D0.Render(this->widget, col);
    this->prim350.Render(this->widget, col);
    this->prim020.Render(this->widget, col);
    this->prim0F0.Render(this->widget, col);
    func_00118C7C(col, this->colB80);
    if (this->primE0 != 0) {
        this->primE0->Render(this->widget, col);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116584);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Alloc116678::Fn_00116678(s32 count) {
    if (this == 0) {
        return 0;
    }
    if (this->alloc == 0) {
        return 0;
    }
    if (this->free == 0) {
        return 0;
    }
    if (this->realloc == 0) {
        return 0;
    }
    Obj116678 *o = (Obj116678 *) this->alloc(0x50);
    if (__builtin_expect(o == 0, 0)) {
        return 0;
    }
    o->locked = 1;
    o->alloc = *this;
    o->count = count;
    o->unk40 = 0;
    o->entries = o->alloc.alloc(count * 0x34);
    if (__builtin_expect(o->entries == 0, 0)) {
        o->alloc.free(o);
        return 0;
    }
    func_0011689C((s32 *) o);
    o->fn04 = (void *) func_000B8E04;
    o->fn08 = (void *) func_000B8E4C;
    o->fn0C = (void *) func_00116BF4;
    o->fn10 = (void *) func_00116CE8;
    o->fn14 = (void *) func_00116D44;
    o->fn18 = (void *) func_00116E14;
    o->fn1C = (void *) func_00116EE4;
    o->fn20 = (void *) func_00116FB4;
    o->fn24 = (void *) func_00117084;
    o->fn28 = (void *) func_00117100;
    o->fn2C = (void *) func_0011717C;
    o->fn30 = (void *) func_001171F8;
    o->self = o;
    o->locked = 0;
    return (s32) o;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116678);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000B8AE0(s32 a0) {
    if (a0 == 0) {
        return 0;
    }
    return a0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B8AE0);
#endif

#if FW_VERSION == 282
s32 func_001167F4(s32 arg0) {
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_1167FC::Method(s32 flag) {
    s32 *self = (s32 *) ((s32)this);
    if (flag == 0) {
        if (self[0x12] != 0) return -1;
        self[0x12] = 1;
    }
    func_001169D8((struct PafFontCache *) self);
    if (flag == 0) self[0x12] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001167FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00116858(char *p) {
    if (p) {
        func_001169D8((struct PafFontCache *) p);
        (*(void (**)(void *))(p + 0x38))(*(void **)(p + 0x4C));
        (*(void (**)(void *))(p + 0x38))(p);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116858);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Appear_11689C::Method() {
    if (this != 0) {
        if (w[0x13] != 0) {
            for (s32 i = 0; i < w[0x11]; i++) func_00116904(this, i);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011689C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00116904(void *arg0, s32 arg1) {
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116904);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116694);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116960);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_001169D8(struct PafFontCache *arg0) {
    if (arg0 != NULL) {
        s32 a1 = arg0->unk4C;
        if (a1 != 0) {
            s32 i = 0;
            s32 off = 0;
            if (arg0->unk44 > 0) {
                s32 n;
                do {
                    func_00116AA0(arg0, (struct PafFontEntry *) (a1 + off));
                    i++;
                    off += 0x34;
                    n = arg0->unk44;
                    if (i >= n) break;
                    a1 = arg0->unk4C;
                } while (1);
            }
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001169D8);
#endif

#if FW_VERSION >= 150
void func_00116A60(struct Unk_func_00116A60_0 *arg0, s32 arg1) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk4C;
        if (temp_v0 != 0) {
            func_00116AA0((struct PafFontCache *) arg0, (struct PafFontEntry *) (temp_v0 + (arg1 * 0x34)));
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00116AA0(struct PafFontCache *arg0, struct PafFontEntry *arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;

    if (arg0 != NULL) { if (arg1 != NULL) {
        temp_a0 = arg1->unk18;
        if (temp_a0 != 0) {
            arg0->free_fn(temp_a0);
            arg1->unk18 = 0;
        }
        temp_a0_2 = arg1->unk20;
        if (temp_a0_2 != 0) {
            arg0->free_fn(temp_a0_2);
            arg1->unk20 = 0;
        }
        temp_a0_3 = arg1->unk28;
        if (temp_a0_3 != 0) {
            arg0->free_fn(temp_a0_3);
            arg1->unk28 = 0;
        }
        temp_a0_4 = arg1->unk30;
        if (temp_a0_4 != 0) {
            arg0->free_fn(temp_a0_4);
            arg1->unk30 = 0;
        }
        arg1->unk0 = 0;
    }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116AA0);
#endif

#if FW_VERSION >= 150
s32 func_00116B6C(struct Unk_func_00116B6C_0 *arg0, struct Unk_func_00116B6C_1 *arg1) {
    s32 var_a2;

    var_a2 = 1;
    if (arg0->unk0 == arg1->unk0) {
        if ((arg0->unk4 == arg1->unk4) && (arg0->unk8 == arg1->unk8)) {
            var_a2 = arg0->unkC != arg1->unkC;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001168EC);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011690C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000B8E04(s32 *p) {
    s32 r = 0;
    if (p[0x12] == 0) { p[0x12] = 1; } else { sce_paf_private_printf("FONTCACHE> already locked.\n"); r = -1; }
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B8E04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000B8E4C(s32 *p) {
    s32 r = 0;
    if (p[0x12]) { p[0x12] = 0; } else { sce_paf_private_printf("FONTCACHE> already unlocked.\n"); r = -1; }
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000B8E4C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019B964);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001909D0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019BA4C);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019A994);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001909D0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019AA7C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019AA98);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190AB0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019AC10);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00196EC4);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001909D0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190AB0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011F128);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0019705C);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00197068);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001953A4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001912CC);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001909BC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_106DCC", D_001909D0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_00190AB0);

INCLUDE_RODATA("nonmatchings/paf_106DCC", D_0011F128);
#endif

#if FW_VERSION == 282
s32 func_00116BB8(struct Unk_func_00116BB8_0 *arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unk48 == 0) {
        arg0->unk48 = 1;
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_00116BD8(struct Unk_func_00116BD8_0 *arg0) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unk48 != 0) {
        arg0->unk48 = 0;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void *func_00116BF4(Cache_116BF4 *cache, u32 hash, void *key, s32 *hit) {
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
    Entry_116BF4 *e = &cache->entries[hash % cache->num];
    if (e->stamp == 0) {
        return e;
    }
    if (func_00116B6C((Unk_func_00116B6C_0 *)key, (Unk_func_00116B6C_1 *)e->key) != 0
        || e->f18 == 0 || e->f20 == 0 || e->f28 == 0 || e->f30 == 0) {
        func_00116AA0((struct PafFontCache *) cache, (struct PafFontEntry *) e);
        return e;
    }
    u32 seq = cache->seq + 1;
    cache->seq = seq;
    e->stamp = seq;
    *hit = 1;
    return e;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116BF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00116CE8(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 r = -1;
    if (arg0 != NULL) {
        if (arg1 != NULL) {
            if (arg2 != NULL) {
                s32 n, a, b, c;
                a = arg2[0]; n = arg0[0x10] + 1; r = 0; arg1[1] = a; b = arg2[1]; arg0[0x10] = n; arg1[2] = b; c = arg2[2]; arg1[0] = n; arg1[3] = c; arg1[4] = arg2[3];
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116CE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00116D44(S_886C0 *p, N_886C0 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_00116AA0((struct PafFontCache *) p, (struct PafFontEntry *) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116D44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00116E14(S_886C0 *p, N_88790 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_00116AA0((struct PafFontCache *) p, (struct PafFontEntry *) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116E14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00116EE4(S_886C0 *p, N_88860 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_00116AA0((struct PafFontCache *) p, (struct PafFontEntry *) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116EE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00116FB4(S_886C0 *p, N_88930 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_00116AA0((struct PafFontCache *) p, (struct PafFontEntry *) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00116FB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00117084(S_117084 *p, N_117084 *n, s32 r) {
    s32 dst = r;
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00117084);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00117100(S_117084 *p, N_117100 *n, s32 r) {
    s32 dst = r;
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_00117100);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0011717C(S_117084 *p, N_11717C *n, s32 r) {
    s32 dst = r;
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_0011717C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_001171F8(S_117084 *p, N_1171F8 *n, s32 r) {
    s32 dst = r;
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_106DCC", func_001171F8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_106DCC", func_000BD90C);
#endif

#if FW_VERSION == 282
s32 func_00117274(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4930 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_001172A0(void) {
    return D_001A4930;
}

s32 func_001172AC(void) {
    return D_001A4930;
}

INCLUDE_ASM("nonmatchings/paf_106DCC", func_001172B8);

INCLUDE_ASM("nonmatchings/paf_106DCC", func_00117338);
#endif
