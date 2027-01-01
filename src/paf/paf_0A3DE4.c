/* lang: c++ */
/* cst: unmerged */
/* cst4: first */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the PhAppearBase object (was part of paf_0F29E0) */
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

struct Obj_FD920;

extern "C" s32 func_000FD920(Obj_FD920 *, void **, s32);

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

struct StyleHost;

extern "C" int func_000FDD50(StyleHost *);

extern "C" void func_000CE728(int, int, unsigned char);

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

struct Sub_FDA0C { u8 pad[0x64]; s32 unk64; };

struct Obj_FDA0C { u8 pad[0x20]; Sub_FDA0C *unk20; Sub_FDA0C *unk24; 
    s32 Method(void *out, s32 idx);
};

extern "C" void func_000C24C8(void *, void *);

class StyleW {
public:
    virtual ~StyleW();
    virtual void vf2();
    virtual void vf3();
    virtual int SetI(int, int);
    virtual void vf5();
    virtual int SetV(int, vec4 const *);
    u32 flags;
    paf::PhSRender *render;
    bool flag;
    float alpha;                /* 0x10 */
    u8 pad14[0xC];
    vec4 pos;                   /* 0x20 */
    vec4 size;
    vec4 color;
    vec4 uv;
    s32 unk60;
    s32 tex;                    /* 0x64 */
    s32 type;                   /* 0x68: 0 = PhSPrim, else the 0x3C0 byte primitive */
};

struct Appear_FDA60 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    StyleW *unk20;
    StyleW *unk24;
    s32 Method();
    s32 SetPrimType(s32 type);
};

struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };

struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };

struct ODE34 { VDE34 *vt; };

struct PDE34 { WDE34 *vt; };

struct ADE34 { char p[0x1c]; void *x1c; PDE34 *x20; ODE34 *x24; };

struct Prim_FDEC8 {
    virtual void v00();
    virtual void v04();
    virtual void v08(void *, const vec4 &);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(s32, const vec4 &);
    u32 flags04;
    u8 pad08[0x28];
    vec4 v30;
};

struct Widget_FDEC8 {
    u8 pad00[0x10];
    u32 flags10;
    u8 pad14[0x208 - 0x14];
    float f208;
    u32 pad20C;
    vec4 v210;
    u8 pad220[0x320 - 0x220];
    vec4 v320;
};

struct Appear_FDEC8 {
    void **vtbl;
    Widget_FDEC8 *w04;
    u8 pad08[0x14];
    Prim_FDEC8 *p1C;
    Prim_FDEC8 *p20;
    Prim_FDEC8 *p24;
    void Draw();
};

struct StyleTargetHost {
    void **vt;
    u8 pad[0x18];
    s32 w;
    StyleTargetHost *p20;
    StyleTargetHost *r;
    s32 BaseSetStyleBool(s32 target, s32 id, bool v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) vt[3])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleInt(s32 target, s32 id, s32 v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) vt[4])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleFloat(s32 target, s32 id, float v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) vt[5])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleVec4(s32 target, s32 id, vec4 const *v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) vt[6])(this, id, v);
        }
        return -1;
    }
};

struct Appear_FE114 { s32 Method(s32 target, s32 id, bool v); };

struct Appear_FE20C { s32 Method(s32 target, s32 id, s32 v); };

struct Appear_FE33C { s32 Method(s32 target, s32 id, float v); };

struct Appear_FE438 { s32 Method(s32 target, s32 id, vec4 const *v); };

struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };

struct Q_7441C { VT_7441C *vt; };

struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };

extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b);

struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };

struct Q_744B8 { VT_744B8 *vt; };

struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };

extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b);

struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };

struct Q_74554 { VT_74554 *vt; };

struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };

extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b);

struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };

struct Q_745F0 { VT_745F0 *vt; };

struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };

extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b);

struct V220 { float x, y, z, w; };

extern "C" void func_000A1A3C(char *p);

struct RC_1AAC { void (**vt)(RC_1AAC *); int cnt; };

struct O_1AAC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1AAC *p84; };

extern char D_001300B0[];

extern "C" void func_000A1AAC(O_1AAC *t);

struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };

struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };

extern "C" void func_000A1B48(O_8B1B8 *t);

extern "C" s32 func_000A1CD0(char *p, s32 *q);

extern "C" void func_000C2990(void *, void *, V220 *);

extern "C" void func_000A1D50(char *p);

struct RC_1DC0 { void (**vt)(RC_1DC0 *); int cnt; };

struct O_1DC0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1DC0 *p84; };

extern char D_00130148[];

extern "C" void func_000A1DC0(O_1DC0 *t);

struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };

struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };

extern "C" void func_000A1E5C(O_8B4CC *t);

extern "C" s32 func_000A1FE4(char *p, s32 *q);

struct W_FED10 {
    u8 pad0[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};

extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);

struct WStr_FED10 {
    const u16 *p;
    bool eq_impl(const u16 *o) const {
        bool r = false;
        if (*p == *o && sce_paf_private_wcscmp(p, o) == 0) {
            r = true;
        }
        return r;
    }
    bool operator==(const u16 *o) const {
        return eq_impl(o);
    }
};

struct Ap_FED10 {
    virtual void v0();
    virtual void v4();
    virtual s32 Render(W_FED10 *, const vec4 &);
    u8 pad4[0x30];
    WStr_FED10 name;
};

struct Obj_FED10 {
    u8 pad0[4];
    W_FED10 *widget;
    u8 pad8[0x14];
    Ap_FED10 *appear;
    void Draw();
};

extern const u16 D_0019BC08[];

extern "C" void func_000FEE04(char *p, s32 a, u8 b);

extern "C" s32 func_000FEF04(u8 *p, s32 a);

extern "C" void func_000FEF30(u8 *p, s32 a);

extern "C" void func_000FD7C8(ObjFD720 *a0);

extern "C" void func_000FD870(ObjFD720 *a0);

extern "C" void func_000CE728(s32, s32, u8);

void func_000FD630(s32 *arg0w, s32 arg1) {
    extern M2C_UNK D_0016EE58;
    extern M2C_UNK D_0019BB70;

    s32 *q = (s32 *)((char *)arg0w + 8);
    q[0] = (s32)&D_0016EE58;
    arg0w[1] = arg1;
    q[0] = (s32)&D_0016EE58;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_0019BB70;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_000FDB34((s32) arg0w, 0);
    ((struct PafTextAppear *) arg0w)->sub24->unkC = 0;
}

void func_000FD6A8(s32 *arg0w, s32 arg1) {
    extern M2C_UNK D_0016EE58;
    extern M2C_UNK D_0019BB70;

    s32 *q = (s32 *)((char *)arg0w + 8);
    q[0] = (s32)&D_0016EE58;
    arg0w[1] = arg1;
    q[0] = (s32)&D_0016EE58;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_0019BB70;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_000FDB34((s32) arg0w, 0);
    ((struct PafTextAppear *) arg0w)->sub24->unkC = 0;
}

extern "C" void func_000FD720(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
}

extern "C" void func_000FD7C8(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
}

extern "C" void func_000FD870(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
    ::operator delete(a0);
}

extern "C" s32 func_000FD920(Obj_FD920 *obj, void **a1, s32 a2) {
    if (a2 == 0) {
        Sub_FD920 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else if (a2 != 2) {
        Sub_FD920 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else {
        if (*a1 == 0) {
            if (obj->s20 != 0) {
                obj->s20->dtor();
            }
            obj->s20 = 0;
            return 0;
        }
        if (obj->v94() < 0) {
            return -1;
        }
        Sub_FD920 *s = obj->s20;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        return 1;
    }
}

s32 Obj_FDA0C::Method(void *out, s32 idx) {
    if (idx == 0) goto def;
    if (idx == 2) {
        Sub_FDA0C *p = this->unk20;
        if (p != 0) func_0000C8BC((s32) out, p->unk64);
        else func_0000C8BC((s32) out, 0);
        return 1;
    }
def:
    func_0000C8BC((s32) out, this->unk24->unk64);
    return 1;
}

s32 Appear_FDA60::Method() {
    s32 r = 0;
    StyleW *o;

    if (unk20 == 0) {
        o = (StyleW *) operator new(0x3C0);
        func_000C24C8(o, &sr);
        unk20 = o;
        r = -1;
        if (o != 0) {
            o->SetV(0x12, &unk24->size);
            unk20->SetI(0xE, unk24->unk60);
            unk20->flag = 0;
            unk20->SetI(0xF, 0x20);
            unk20->SetI(0x19, 1);
            r = 1;
        }
    }
    return r;
}

s32 Appear_FDA60::SetPrimType(s32 type) {
    StyleW *old = this->unk24;
    s32 r = 0;
    if (old != 0 && old->type == type) {
        return 0;
    }
    if (type == 0) {
        this->unk24 = (StyleW *) new paf::PhSPrim(this->sr);
    } else {
        StyleW *o = (StyleW *) operator new(0x3C0);
        func_000C24C8(o, &this->sr);
        this->unk24 = o;
    }
    if (this->unk24 == 0) {
        return -1;
    }
    this->unk24->SetI(0x19, type);
    if (old != 0) {
        StyleW *p = this->unk24;
        p->alpha = old->alpha;
        p->render = old->render;
        p->color = old->color;
        p->flag = old->flag;
        p->uv = old->uv;
        p->SetV(0x10, &old->pos);
        this->unk24->SetV(0x12, &old->size);
        this->unk24->SetI(0xE, old->unk60);
        this->unk24->flags |= 0x8000;
        func_0000C8BC((s32) &this->unk24->tex, old->tex);
        delete old;
        r = 1;
        goto end;
    }
    r = 1;
end:
    return r;
}

s32 StyleHost::GetStyle1(s32 *p) {
    s32 r = 0;
    if (p[1] == 0) {
        if (this->w != 0)
            *(u8 *)(this->w + 0xC) = 0;
    } else if (func_000FDD50(this) < 0) {
        r = -1;
    } else {
        func_000CECE4(this->w, (s32) p);
        *(u8 *)(this->w + 0xC) = 1;
        r = 1;
    }
    return r;
}

extern "C" void func_000765C0(void *, void *, s32);
struct Obj_FDD50_150 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;
    int Update1();
};
int Obj_FDD50_150::Update1() {
    if (this->unk1C != 0) return 0;
    void *p = ::operator new(0x1A0);
    func_000765C0(p, this->unk08, 0);
    this->unk1C = p;
    if (p == 0) return -1;
    ((s32 (*)(void *, s32, void *)) func_000CE9D0)(p, 0x12, (u8 *) this->unk24 + 0x30);
    ((s32 (*)(void *, s32, s32)) func_000CE7E4)(this->unk1C, 0xE, *(s32 *) ((u8 *) this->unk24 + 0x60));
    vec4 v(0.0f, -1.0f, 0.0f, 1.0f);
    ((s32 (*)(void *, s32, vec4 *)) func_000CE9D0)(this->unk1C, 0x10, &v);
    ((s32 (*)(void *, s32, float)) func_000CE8C4)(this->unk1C, 0x1B, 7.605f);
    *(u8 *) ((u8 *) this->unk1C + 0xC) = 1;
    return 1;
}

void func_000FDE34(ADE34 *a, void *v) {
    a->x24->vt->f(a->x24, 0x12, v);
    if (a->x20) a->x20->vt->f(a->x20, 0x12, v);
    if (a->x1c) func_000CE9D0((s32) a->x1c, 0x12, (s32) v);
}

void Appear_FDEC8::Draw() {
    if (this->w04 == 0) {
        return;
    }
    if (((this->w04->flags10 >> 12) & 1) == 0) {
        vec4 *p320 = &this->w04->v320;
        vec4 sz = *p320;
        if (sz.x == 0.0f && sz.y == 0.0f) {
            if (this->p20 != 0 && this->p1C != 0) {
                ((void (*)(void *, s32, void *)) func_000CE5EC)(this->p1C, 0x12, &this->p20->v30);
                this->p20->flags04 |= 0x40000;
                if (this->p20->v30.x != 0.0f || this->p20->v30.y != 0.0f) {
                    vec4 nv = this->p20->v30 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
                    this->p20->v18(0x12, nv);
                }
            }
        }
    }
    vec4 col = this->w04->v210;
    col.w *= this->w04->f208;
    if (this->p20 != 0) {
        this->p20->v08(this->w04, col);
    }
    this->p24->v08(this->w04, col);
    if (this->p1C != 0) {
        this->p1C->v08(this->w04, col);
    }
}
extern const u32 k_vthdr_130004[3] = { 0, 0, 0 };

s32 Appear_FE114::Method(s32 target, s32 id, bool v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) self->r->vt[3])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, bool)) func_000CE728)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, bool)) self->p20->vt[3])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleBool(target, id, v);
}

s32 Appear_FE20C::Method(s32 target, s32 id, s32 v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    if (target == 0 && id == 0x19) {
        ((void (*)(StyleTargetHost *, s32)) self->vt[0x90 / 4])(self, v);
    }
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) self->r->vt[4])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, s32)) func_000CE7E4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, s32)) self->p20->vt[4])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleInt(target, id, v);
}

s32 Appear_FE33C::Method(s32 target, s32 id, float v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) self->r->vt[5])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, float)) func_000CE8C4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, float)) self->p20->vt[5])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleFloat(target, id, v);
}

s32 Appear_FE438::Method(s32 target, s32 id, vec4 const *v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->r->vt[6])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->p20->vt[6])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleVec4(target, id, v);
}

int StyleHost::SetStyleBool(int id, bool v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetBool(id, v);
        s32 w = this->w;
        if (w != 0) func_000CE728(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) func_000CE728(this->w, id, v);
    return 0;
}

int StyleHost::SetStyleInt(int id, int v) {
    if (id == 25) (*(void (***)(void *, int)) this)[0x24](this, v);
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetInt(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, int)) func_000CE7E4)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, int)) func_000CE7E4)(this->w, id, v);
    return 0;
}

int StyleHost::SetStyleFloat(int id, float v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetFloat(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, float)) func_000CE8C4)(this->w, id, v);
    return 0;
}

int StyleHost::SetStyleVec4(int id, vec4 const *v) {
    if (id < 12)
        return this->r.SetStyle(id, *v);
    if (id < 25) {
        this->o->SetVec4(id, *v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, vec4 const *)) func_000CE9D0)(this->w, id, v);
    return 0;
}

extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE480(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_7441C *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_7441C *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}

extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE4E4(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_744B8 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_744B8 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}

extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE548(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_74554 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_74554 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}

extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE5EC(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_745F0 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_745F0 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}

extern "C" void func_000A1A3C(char *p) {
    if (*(s32 *)(p + 0x84)) {
        char *w = *(char **)(p + 4);
        V220 c;
        if (__builtin_expect(w != 0, 0)) {
            c = *(V220 *)(w + 0x210);
            c.w *= *(float *)(w + 0x208);
            ((paf::PhSPrim *)(p + 0x20))->Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
        }
    }
}

extern "C" void func_000A1AAC(O_1AAC *t) {
    void **b = &t->vt20;
    t->vt0 = D_001300B0;
    RC_1AAC *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
}

extern "C" void func_000A1B48(O_8B1B8 *t) {
    void **b = &t->vt20;
    t->vt0 = D_001300B0;
    RC_8B1B8 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
    ::operator delete((void *)(t));
}

extern "C" void func_000A1BEC(void *arg0, s32 arg1, bool arg2) {
    ((paf::PhSPrim *)((char *)arg0 + 0x20))->SetStyle((int) (arg1), (bool) (arg2));
}

extern "C" void func_000A1C0C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

extern "C" void func_000A1C28(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_000A1C44(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_000A1C60(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

extern "C" void func_000A1C7C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

extern "C" void func_000A1C98(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_000A1CB4(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_000A1CD0(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC((s32) d, v); return 0; }

s32 func_000A1D04(struct PafTextAppear *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_000A1D2C(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

extern "C" void func_000A1D50(char *p) {
    if (*(s32 *)(p + 0x84)) {
        char *w = *(char **)(p + 4);
        V220 c;
        if (__builtin_expect(w != 0, 0)) {
            c = *(V220 *)(w + 0x210);
            c.w *= *(float *)(w + 0x208);
            func_000C2990(p + 0x20, w, &c);
        }
    }
}

extern "C" void func_000A1DC0(O_1DC0 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00130148;
    RC_1DC0 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
}

extern "C" void func_000A1E5C(O_8B4CC *t) {
    void **b = &t->vt20;
    t->vt0 = D_00130148;
    RC_8B4CC *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
    ::operator delete((void *)(t));
}

extern "C" void func_000A1F00(void *arg0, s32 arg1, bool arg2) {
    ((paf::PhSPrim *)((char *)arg0 + 0x20))->SetStyle((int) (arg1), (bool) (arg2));
}

void func_000A1F20(s32 arg0) {
    func_000C2580(arg0 + 0x20);
}

extern "C" void func_000A1F3C(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_000A1F58(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_000A1F74(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000A1F90(s32 arg0) {
    func_000C25D8(arg0 + 0x20);
}

extern "C" void func_000A1FAC(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_000A1FC8(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_000A1FE4(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC((s32) d, v); return 0; }

s32 func_000A2018(struct PafTextAppear *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_000A2040(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

void Obj_FED10::Draw() {
    if (!(this->appear->name == D_0019BC08) && this->widget != 0) {
        vec4 c = this->widget->color;
        c.w = c.w * this->widget->alpha;
        this->appear->Render(this->widget, c);
    }
}

void func_000A2128(struct PafTextAppear *arg0, s32 arg1) {
    if (arg0->owned != 0) {
        func_000CE0A8((s32) arg0->stext);
        arg0->owned = 0U;
    }
    arg0->stext = (struct PafSTextObj *) arg1;
}

void func_000FEC50(void **arg0) {
    arg0[0] = &D_0019BC18;
    if (*(u8 *)((char *)arg0 + 0x20) != 0) {
        func_000CE0A8((s32)arg0[7]);
    }
    arg0[0] = &D_00199C78;
    arg0[2] = &D_0016EE58;
}

extern "C" void func_000FECAC(struct PafTextAppear *arg0) {
    arg0->vtable = &D_0019BC18;
    if (arg0->owned != 0) {
        func_000CE0A8((s32) arg0->stext);
    }
    arg0->vtable = &D_00199C78;
    arg0->vtable8 = &D_0016EE58;
    ::operator delete(arg0);
}

void func_000FEE04(char *p, s32 a, u8 b) { func_000CE728(*(s32 *)(p + 0x1C), a, b); }

void func_000FEE24(struct PafTextAppear280 *arg0, s32 arg1, s32 arg2) {
    func_000CE7E4((s32) arg0->stext, arg1, arg2);
}

void func_000FEE40(struct PafTextAppear280 *arg0, s32 arg1, float arg2) {
    func_000CE8C4((s32) arg0->stext, arg1, arg2);
}

void func_000FEE5C(struct PafTextAppear280 *arg0, s32 arg1, s32 arg2) {
    func_000CE9D0((s32) arg0->stext, arg1, arg2);
}

void func_000FEE78(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE480((void *) (s32) arg0->stext, arg1, arg2);
}

void func_000FEE94(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE4E4((void *) (s32) arg0->stext, arg1, arg2);
}

void func_000FEEB0(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE548((void *) (s32) arg0->stext, arg1, arg2);
}

void func_000FEECC(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE5EC((void *) (s32) arg0->stext, arg1, arg2);
}

void func_000FEEE8(struct PafTextAppear280 *arg0) {
    func_000CECE4((s32) arg0->stext);
}

extern "C" s32 func_000FEF04(u8 *p, s32 a) { func_000CC8B0(a, *(s32 *) (p + 0x1C) + 0x34); return 0; }
extern "C" void func_000FEF30(u8 *p, s32 a) { func_000CE9D0(*(s32 *) (p + 0x1C), 0x12, a); }

void func_000FEF54(struct Unk_func_000FEF54_0 *arg0) {
    func_000D0574((struct Unk_func_000D0574_0 *) ((struct PafMiconObj280 *) arg0)->unk1C);
}

INCLUDE_RODATA("nonmatchings/paf_0A3DE4", D_0019BB70);

INCLUDE_RODATA("nonmatchings/paf_0A3DE4", D_001300B0);

INCLUDE_RODATA("nonmatchings/paf_0A3DE4", D_00130148);

INCLUDE_RODATA("nonmatchings/paf_0A3DE4", D_0019BC08);

INCLUDE_RODATA("nonmatchings/paf_0A3DE4", D_0019BC18);
