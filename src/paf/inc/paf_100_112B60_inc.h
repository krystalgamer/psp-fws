/* Auto-extracted shared functions from paf_100_112B60.c */
#ifdef PAF_INC_DECLS
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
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
    inline void SetDirty(u32 m) { ((u32 *)this)[1] |= m; }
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
#endif

#ifdef PAF_INC_SEG_0
Appear_112B60::Appear_112B60(paf::PhWidget *w)
    : PhAppearBase_112B60(w),
      prim20(&render),
      txtE0(new PhSText_112B60(&render, 0)),
      primF0(&render),
      render1B0(),
      prim1D0((PhSRender_112B60 *)&D_001A53C8),
      prim290((PhSRender_112B60 *)&D_001A53C8),
      prim350((PhSRender_112B60 *)&D_001A53C8),
      bB50(false),
      vB60(1.0f, 1.0f, 1.0f, 1.0f),
      vB70(1.0f, 1.0f, 1.0f, 1.0f),
      vB80(1.0f, 1.0f, 1.0f, 1.0f),
      iB90(9),
      vBA0(1.0f, 1.0f, 1.0f, 1.0f)
{
    sce_paf_private_memset(buf410, 0, 0x3A0);
    prim20.pos20 = vec4(0.0f, 66.0f, 1.0f, 1.0f);
    vec4_set_112B60(prim20.size30, 90.0f, 90.0f, 0.0f, 1.0f);
    prim20.SetDirty(0x10000);
    prim20.SetDirty(0x40000);
    primF0.f60 = 0;
    primF0.pos20 = vec4(48.0f, 0.0f, 0.0f, 1.0f);
    primF0.SetDirty(0x4000);
    primF0.SetDirty(0x10000);
    vec4_set_112B60(primF0.col40, 1.0f, 1.0f, 1.0f, 1.0f);
    primF0.f10 = 0.0f;
    prim350.pos20 = vec4(48.0f, 0.0f, 0.0f, 1.0f);
    prim350.pos20.x += 3.0f;
    prim350.pos20.y -= 3.0f;
    prim350.f60 = primF0.f60;
    prim350.SetDirty(0x4000);
    prim350.SetDirty(0x10000);
    vec4_set_112B60(prim350.col40, 1.0f, 1.0f, 1.0f, 1.0f);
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

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_0
PhApp_B5A48_D::~PhApp_B5A48_D() {
    func_000CE0A8((s32) fE0);
}
#endif


#ifdef PAF_INC_SEG_1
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

#ifdef PAF_INC_SEG_1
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_00113D7C(struct PafXmAppear *arg0, void *arg1, s32 arg2);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_33)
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_00113DE4(char *p, s32 id, s32 v);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_35)
s32 func_00113DE4(char *p, s32 id, s32 v) {
    if (id == 0x4C) return ((paf::PhSRender *)(p + 0x1B0))->SetStyle(6, v);
    return (*(s32 (**)(void *, s32, s32))(*(char **)p + 0x10))(p, id, v);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_36)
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_000CE728(s32, s32, bool);
#endif

#ifdef PAF_INC_SEG_1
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

#ifdef PAF_INC_SEG_1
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

#ifdef PAF_INC_SEG_1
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_42)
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_000CE728(s32, s32, bool);
#endif

#ifdef PAF_INC_SEG_1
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

#ifdef PAF_INC_SEG_1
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

#ifdef PAF_INC_SEG_1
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_114738::Query(s32 cmd, Out_114738 *out, const vec4 &arg) {
    switch (cmd) {
    case 0x0100000A:
        out->v[0x00] = this->v050;
        if (!this->p084) {
            out->v[0x01] = mkv_114738(D_0019CC90, D_0019CC90, 0.0f, D_0019CC94) * D_0019CC94;
        } else {
            out->v[0x01] = mkv_114738((float)this->p084->w, (float)this->p084->h, 0.0f, D_0019CC94) * D_0019CC94;
        }
        out->v[0x02] = this->v040;
        out->v[0x03] = mkv_114738(0.0f, D_00131220, D_0019CC94, D_0019CC94);
        out->v[0x04] = this->v060;
        out->v[0x05] = mkv_114738(D_0019CC94, D_0019CC94, D_0019CC94, D_0019CC94);
        out->v[0x08] = this->v200;
        out->v[0x09] = mkv_114738(D_0019CC98, D_0019CC98, 0.0f, D_0019CC94) * D_0019CC94;
        out->v[0x06] = this->v1F0;
        out->v[0x07] = mkv_114738(0.0f, D_00131220, D_0019CC94, D_0019CC94) + mkv_114738(D_0019CC9C, D_0019CCA0, 0.0f, D_0019CC94);
        out->v[0x0C] = this->v2C0;
        out->v[0x0D] = mkv_114738(D_0019CC98, D_0019CC98, 0.0f, D_0019CC94) * D_0019CC94;
        out->v[0x0A] = this->v210;
        out->v[0x0B] = mkv_114738(D_0019CC94, D_0019CC94, D_0019CC94, D_0019CC94) * mkv_114738(D_0019CCA4, D_0019CCA4, D_0019CCA4, D_0019CC94);
        out->v[0x0E] = this->v2D0;
        out->v[0x0F] = mkv_114738(D_0019CC94, D_0019CC94, D_0019CC94, 0.0f) * mkv_114738(D_0019CC94, D_0019CC94, D_0019CC94, D_0019CC94);
        if (this->p0E0) {
            ((s32 (*)(void *, s32, void *))func_000CE5EC)(this->p0E0, 0x25, &out->v[0x12]);
            out->v[0x13] = this->vBA0;
            out->v[0x13].w = D_0019CC94;
        }
        break;
    case 0x0100000B:
        out->v[0x14] = this->v050;
        if (!this->p084) {
            out->v[0x15] = mkv_114738(D_0019CCAC, D_0019CCAC, 0.0f, D_0019CC94) * D_0019CC94;
        } else {
            out->v[0x15] = mkv_114738((float)this->p084->w * D_0019CCB0, (float)this->p084->h * D_0019CCB0, 0.0f, D_0019CC94) * D_0019CC94;
        }
        out->v[0x16] = this->v040;
        out->v[0x17] = mkv_114738(0.0f, D_0013123C, D_0019CC94, D_0019CC94);
        out->v[0x18] = this->v060;
        out->v[0x19] = mkv_114738(D_0019CC94, D_0019CC94, D_0019CC94, D_00131240);
        out->v[0x1C] = this->v200;
        out->v[0x1D] = mkv_114738(D_0019CCB4, D_0019CCB4, 0.0f, D_0019CC94);
        out->v[0x1A] = this->v1F0;
        out->v[0x1B] = mkv_114738(0.0f, D_0013123C, D_0019CC94, D_0019CC94) + mkv_114738(D_0019CCB8, D_0019CCBC, 0.0f, D_0019CC94);
        out->v[0x20] = this->v2C0;
        out->v[0x21] = mkv_114738(D_0019CCB4, D_0019CCB4, 0.0f, D_0019CC94) * D_0019CCB0;
        out->v[0x1E] = this->v210;
        out->v[0x1F] = mkv_114738(D_0019CC94, D_0019CC94, D_0019CC94, 0.0f) * mkv_114738(D_0019CCA4, D_0019CCA4, D_0019CCA4, D_0019CC94);
        out->v[0x22] = this->v2D0;
        out->v[0x23] = mkv_114738(D_0019CC94, D_0019CC94, D_0019CC94, D_0019CC94) * mkv_114738(D_0019CC94, D_0019CC94, D_0019CC94, D_0019CC94);
        if (this->p0E0) {
            ((s32 (*)(void *, s32, void *))func_000CE5EC)(this->p0E0, 0x25, &out->v[0x26]);
            out->v[0x27] = this->vBA0;
            out->v[0x27].w = 0.0f;
        }
        break;
    case 0x0100000C:
        set4_114738(out->v[0x28], this->f100);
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
        set4_114738(out->v[0x2C], this->f030);
        out->v[0x2D] = arg;
        if (this->p0E0) {
            set4_114738(out->v[0x32], this->p0E0->f10);
            out->v[0x33] = arg;
        }
        set4_114738(out->v[0x2E], this->f1E0);
        out->v[0x2F] = arg;
        set4_114738(out->v[0x30], this->f2A0);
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
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" {
extern const float D_0019CCC0;
extern const float D_0019CCC4;
}

struct Data_11519C {
    vec4 v[20];
    vec4 v2[20];
};
#endif

#ifdef PAF_INC_SEG_1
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

#ifdef PAF_INC_SEG_1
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" const float D_0019CCC8;
extern "C" const float D_0019CCCC;
extern "C" const float D_0019CCD0;
#endif

#ifdef PAF_INC_SEG_1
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

#ifdef PAF_INC_SEG_1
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct A3_115BF8 {
    u8 pad[0x2C0];
    vec4 v2C0;
    vec4 v2D0;
    u8 pad2E0[0x40];
    vec4 v320;
    vec4 v330;
};
extern "C" const float D_0019CCD4;
#endif

#ifdef PAF_INC_SEG_1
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

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct B_5DC4 { char pad[0x360]; vec4 c0, c1; };
struct W_5DC4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_5DC4 { char pad[0x1E8]; W_5DC4 *w; };
extern const float D_0019CCD8;
extern "C" void func_00115DC4(Oo_5DC4 *o, float *a, int, B_5DC4 *b);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_60)
extern "C" void func_00115DC4(Oo_5DC4 *o, float *a, int, B_5DC4 *b) {
        vec4 *c1 = &b->c1;
    W_5DC4 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_0019CCD8 - t) + *c1 * t;
    w->v14(0x46, &r0);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct B_5E64 { char pad[0x380]; vec4 c0, c1; };
struct W_5E64 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_5E64 { char pad[0x1E8]; W_5E64 *w; };
extern const float D_0019CCDC;
extern "C" void func_00115E64(Oo_5E64 *o, float *a, int, B_5E64 *b);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_62)
extern "C" void func_00115E64(Oo_5E64 *o, float *a, int, B_5E64 *b) {
        vec4 *c1 = &b->c1;
    W_5E64 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_0019CCDC - t) + *c1 * t;
    w->v14(0x47, &r0);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct B_5F04 { char pad[0x340]; vec4 c0, c1; };
struct W_5F04 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(int, vec4 *); };
struct Oo_5F04 { char pad[0x1E8]; W_5F04 *w; };
extern const float D_0019CCE0;
extern "C" void func_00115F04(Oo_5F04 *o, float *a, int, B_5F04 *b);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_64)
extern "C" void func_00115F04(Oo_5F04 *o, float *a, int, B_5F04 *b) {
        vec4 *c1 = &b->c1;
    W_5F04 *w = o->w;
    float t = a[4];
    vec4 r0 = b->c0 * (D_0019CCE0 - t) + *c1 * t;
    w->v14(0x48, &r0);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_115FA4::SetAnim(s32 id, float delay, float duration, s32 curve) {
    if (((s32 (*)(Obj_115FA4 *, s32, void *))this->vt[0x90 / 4])(this, id, this->unk410) == -1) {
        return -1;
    }
    switch (id) {
    case 0x100000A:
        this->flagB50 = 1;
        scePaf_DDA68BE8(this->widget, 0x1000009, delay, duration, curve, (void *)func_0011519C, this->unk410);
        return 0;
    case 0x100000B:
        this->flagB50 = 0;
        scePaf_DDA68BE8(this->widget, 0x1000009, delay, duration, curve, (void *)func_001155CC, this->unk410);
        return 0;
    DO_ANIM_115FA4(0x100000C, func_00115A00)
    DO_ANIM_115FA4(0x100000D, func_00115B18)
    DO_ANIM_115FA4(0x100000F, func_00115BF8)
    DO_ANIM_115FA4(0x1000010, func_00115DC4)
    DO_ANIM_115FA4(0x1000011, func_00115E64)
    DO_ANIM_115FA4(0x100000E, func_00115F04)
    default:
        return -1;
    }
}
#endif

#ifdef PAF_INC_SEG_1
#undef DO_ANIM_115FA4

extern const u32 k_pad_1313B4[3] = { 0, 0, 0 };
#endif


#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_70)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_72)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_73)
extern "C" s32 func_000B8AE0(s32 a0) {
    if (a0 == 0) {
        return 0;
    }
    return a0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Appear_1167FC { s32 Method(s32 flag); };
#endif

#ifdef PAF_INC_SEG_2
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

#ifdef PAF_INC_SEG_2
void func_00116858(char *p) {
    if (p) {
        func_001169D8((struct PafFontCache *) p);
        (*(void (**)(void *))(p + 0x38))(*(void **)(p + 0x4C));
        (*(void (**)(void *))(p + 0x38))(p);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Appear_11689C {
    s32 w[0x14];
    void Method();
};
#endif

#ifdef PAF_INC_SEG_2
void Appear_11689C::Method() {
    if (this != 0) {
        if (w[0x13] != 0) {
            for (s32 i = 0; i < w[0x11]; i++) func_00116904(this, i);
        }
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_79)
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

#ifdef PAF_INC_SEG_2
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

#ifdef PAF_INC_SEG_2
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

#ifdef PAF_INC_SEG_2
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

#ifdef PAF_INC_SEG_2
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000B8E04(s32 *p);
#endif

#ifdef PAF_INC_SEG_2
s32 func_000B8E04(s32 *p) {
    s32 r = 0;
    if (p[0x12] == 0) { p[0x12] = 1; } else { sce_paf_private_printf("FONTCACHE> already locked.\n"); r = -1; }
    return r;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000B8E4C(s32 *p);
#endif

#ifdef PAF_INC_SEG_2
s32 func_000B8E4C(s32 *p) {
    s32 r = 0;
    if (p[0x12]) { p[0x12] = 0; } else { sce_paf_private_printf("FONTCACHE> already unlocked.\n"); r = -1; }
    return r;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_89)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_90)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_92)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct N_88790 {
    s32 id;
    char pad[0x18];
    s32 size;
    void *data;
};
extern "C" s32 func_00116E14(S_886C0 *p, N_88790 *n, s32 src, s32 size);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_94)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct N_88860 {
    s32 id;
    char pad[0x20];
    s32 size;
    void *data;
};
extern "C" s32 func_00116EE4(S_886C0 *p, N_88860 *n, s32 src, s32 size);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_96)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct N_88930 {
    s32 id;
    char pad[0x28];
    s32 size;
    void *data;
};
extern "C" s32 func_00116FB4(S_886C0 *p, N_88930 *n, s32 src, s32 size);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_98)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_100)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct N_117100 {
    s32 id;
    char pad[0x18];
    s32 b;
    s32 a;
};
extern "C" s32 func_00117100(S_117084 *p, N_117100 *n, s32 r);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_102)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct N_11717C {
    s32 id;
    char pad[0x20];
    s32 b;
    s32 a;
};
extern "C" s32 func_0011717C(S_117084 *p, N_11717C *n, s32 r);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_104)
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct N_1171F8 {
    s32 id;
    char pad[0x28];
    s32 b;
    s32 a;
};
extern "C" s32 func_001171F8(S_117084 *p, N_1171F8 *n, s32 r);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_106)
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

