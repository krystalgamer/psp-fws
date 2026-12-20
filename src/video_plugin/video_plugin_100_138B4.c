/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst4[100]: first */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

struct Obj0E84C;
extern "C" s32 func_0000EB70(Obj0E84C *);

typedef struct { s32 a, b, c, d; } W4;
typedef struct { u8 pad[0x10]; u8 x10; } W5;
extern W4 D_00045B50;
extern "C" void func_00014684(void *, void *, float *);

extern "C" void func_000138B4(W4 *s) {
    float v[4];
    D_00045B50 = *s;
    if ((W5 *) D_00045B40 != 0 && ((W5 *) D_00045B40)->x10 != 0) {
        v[0] = 1.0f;
        v[1] = 1.0f;
        v[2] = 1.0f;
        v[3] = 1.0f;
        func_00014684((W5 *) D_00045B40, &D_00045B50, v);
    }
}

Class_00042AC0::Class_00042AC0(s32 arg1) : Class_00042AE0(arg1, (s32) &D_000427C0, 1, 3), unk20(0), unk24(0), unk28(0), unk2C(0), unk30(0), unk34(0), unk38(0), unk3C(0), unk40(0), unk44(0), unk48(0), unk4C(0), unk50(0), unk54(0), unk58(0), unk5C(0), unk60(0), unk64(0), unk68(0), unk6C(0), unk70(0), unk74(0), unk78(0), unk7C(0), unk80(0), unk84(0), unk88(0), unk8C(0), unk94(0), unkB0(0), unkB4(0) {
}

Class_00042AC0::~Class_00042AC0() {
    D_00045B60 = 0;
}

s32 func_00013B44(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00045B60;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC0)));
        new ((void *) (temp_v0)) Class_00042AC0((s32) (arg0));
        D_00045B60 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

struct Vec4_13BA8 {
    float x, y, z, w;
};

struct WgtPos13BA8 {
    u8 pad0[0x320];
    Vec4_13BA8 pos;
    const Vec4_13BA8 &getPos() const { return pos; }
};

struct Self13BA8 {
    u8 pad0[0x14];
    paf::PhWidget *f14;
    u8 pad18[0x8];
    s32 f20;
    paf::PhWidget *f24;
    paf::PhWidget *f28;
    paf::PhWidget *f2C;
    paf::PhWidget *f30;
    paf::PhWidget *f34;
    paf::PhWidget *f38;
    paf::PhWidget *f3C;
    paf::PhWidget *f40;
    paf::PhWidget *f44;
    paf::PhWidget *f48;
    paf::PhWidget *f4C;
    paf::PhWidget *f50;
    paf::PhWidget *f54;
    paf::PhWidget *f58;
    paf::PhWidget *f5C;
    paf::PhWidget *f60;
    paf::PhWidget *f64;
    paf::PhWidget *f68;
    paf::PhWidget *f6C;
    paf::PhWidget *f70;
    paf::PhWidget *f74;
    paf::PhWidget *f78;
    paf::PhWidget *f7C;
    paf::PhWidget *f80;
    paf::PhWidget *f84;
    paf::PhWidget *f88;
    u8 f8C;
    u8 pad8D[3];
    s32 f90;
    u8 pad94[0xC];
    Vec4_13BA8 fA0;
    s32 fB0;
    s32 fB4;
};

extern "C" {
void _ZN5VWStrD1Ev(VWStr *);
void func_0000BDFC(s32, s32);
s32 _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(paf::PhHandler *, s32, void (*)(paf::PhWidget *, paf::PhEvent *, void *), void *);
}

struct WAlloc13BA8 {
    ~WAlloc13BA8() {}
};

struct VWStr13BA8 {
    u16 *buf;
    s32 len;
    VWStr13BA8(const WAlloc13BA8 &a = WAlloc13BA8()) : buf((u16 *)&PRX_ZERO), len(0) {
        (void)a;
    }
    ~VWStr13BA8() { _ZN5VWStrD1Ev((VWStr *)this); }
    void Assign(const u16 *s) { ((void *(*)(void *, const u16 *))func_0000BDFC)(this, s); }
};

extern "C" {
extern const char D_000427D0[];
extern const char D_000427E8[];
extern const char D_000427F8[];
extern const char D_00042810[];
extern const char D_00042828[];
extern const char D_00042840[];
extern const char D_0004284C[];
extern const char D_00042858[];
extern const char D_00042864[];
extern const char D_00042878[];
extern const char D_00042894[];
extern const char D_000428B0[];
extern const char D_000428CC[];
extern const char D_000428DC[];
extern const char D_000428F0[];
extern const char D_0004290C[];
extern const char D_0004291C[];
extern const char D_00042934[];
extern const char D_00042944[];
extern const char D_00042950[];
extern const char D_0004295C[];
extern const char D_00042978[];
extern const char D_00042998[];
extern const char D_000429B8[];
extern const char D_000429D4[];
extern const char D_000429F0[];
extern const u16 D_00042A04[];
extern const u16 D_00042A08[];
extern const char D_00042A0C[];
extern const char D_00042A1C[];

struct Obj14E68;
struct Wid15078;
void func_000160E0(paf::PhWidget *, paf::PhEvent *, void *);
void func_0001629C(paf::PhWidget *, paf::PhEvent *, void *);
void func_00014E68(void *, void *, Obj14E68 *);
void func_00015078(Wid15078 *);
void func_0000015C(s32, s32);
void func_000144B8(s32);
void *_ZN3paf4View4FindEPKc(const char *);
const char *_ZN3paf9PhNumSpin10WidgetTypeEv(void);
const char *_ZN3paf6PhText10WidgetTypeEv(void);
const char *_ZN3paf10PhProgress10WidgetTypeEv(void);
}

#define CAST_TYPE_13BA8(fn, expr) \
    ((expr) != 0 && ((paf::PhWidget *)(expr))->vIsInherit(fn()) ? (paf::PhWidget *)(expr) : (paf::PhWidget *)0)

extern "C" void func_00013BA8(Self13BA8 *self) {
    self->f20 = D_00045A78;
    if (__builtin_expect(self->f20 == 0, 0)) {
        return;
    }
    _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f14, 0x10001, func_000160E0, self);
    _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f14, 0x10002, func_0001629C, self);

    self->f2C = (paf::PhWidget *)self->f14->FindChild(D_000427D0, 0);
    self->f24 = (paf::PhWidget *)self->f14->FindChild(D_000427E8, 0);
    self->f30 = (paf::PhWidget *)self->f14->FindChild(D_000427F8, 0);
    self->f88 = (paf::PhWidget *)self->f14->FindChild(D_00042810, 0);
    self->f38 = (paf::PhWidget *)self->f14->FindChild(D_00042828, 0);

    self->f40 = CAST_TYPE_13BA8(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_00042840, 0));
    if (self->f40 != 0) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f40, 0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00014E68, self);
    }
    self->f44 = CAST_TYPE_13BA8(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_0004284C, 0));
    if (self->f44 != 0) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f44, 0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00014E68, self);
    }
    self->f48 = CAST_TYPE_13BA8(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_00042858, 0));
    if (self->f48 != 0) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f48, 0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00014E68, self);
    }

    self->f28 = (paf::PhWidget *)self->f14->FindChild(D_00042864, 0);
    self->f34 = (paf::PhWidget *)self->f14->FindChild(D_00042878, 0);
    if (self->f34 != 0) {
        const Vec4_13BA8 &p = ((WgtPos13BA8 *)self->f34)->getPos();
        self->fA0 = p;
    }

    self->f84 = (paf::PhWidget *)self->f14->FindChild(D_00042894, 0);
    self->f3C = (paf::PhWidget *)self->f14->FindChild(D_000428B0, 0);

    self->f4C = CAST_TYPE_13BA8(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_000428CC, 0));
    if (self->f4C != 0) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f4C, 0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015014, self);
    }

    self->f74 = (paf::PhWidget *)self->f14->FindChild(D_000428DC, 0);
    self->f78 = CAST_TYPE_13BA8(_ZN3paf6PhText10WidgetTypeEv, self->f14->FindChild(D_000428F0, 0));
    self->f7C = CAST_TYPE_13BA8(_ZN3paf10PhProgress10WidgetTypeEv, self->f14->FindChild(D_0004290C, 0));
    self->f80 = (paf::PhWidget *)self->f14->FindChild(D_0004291C, 0);
    self->f90 = -1;
    self->f8C = 0;

    self->f50 = (paf::PhWidget *)self->f14->FindChild(D_00042934, 0);
    if (self->f50 != 0) {
        void *v = _ZN3paf4View4FindEPKc(D_00042A0C);
        if (v != 0) {
            const u16 *txt = (const u16 *)scePaf_BB3CBD19((s32)v, (M2C_UNK *)D_00042A1C, -1);
            VWStr13BA8 s;
            s.Assign(txt);
            self->f50->vfuncB0((VWStr *)&s, 0);
        }
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f50, 0x2000C, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015078, self);
    }

    self->f54 = (paf::PhWidget *)self->f14->FindChild(D_00042944, 0);
    if (self->f54 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        self->f54->vfuncB0((VWStr *)&s, 0);
    }
    self->f58 = (paf::PhWidget *)self->f14->FindChild(D_00042950, 0);
    if (self->f58 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        self->f58->vfuncB0((VWStr *)&s, 0);
    }

    self->f5C = CAST_TYPE_13BA8(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_0004295C, 0));
    self->f60 = CAST_TYPE_13BA8(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_00042978, 0));
    self->f64 = CAST_TYPE_13BA8(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_00042998, 0));

    self->f68 = (paf::PhWidget *)self->f14->FindChild(D_000429B8, 0);
    self->f6C = (paf::PhWidget *)self->f14->FindChild(D_000429D4, 0);
    self->f70 = (paf::PhWidget *)self->f14->FindChild(D_000429F0, 0);
    if (self->f68 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        self->f68->vfuncB0((VWStr *)&s, 0);
    }
    if (self->f6C != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A04);
        self->f6C->vfuncB0((VWStr *)&s, 0);
    }
    if (self->f70 != 0) {
        VWStr13BA8 s;
        s.Assign(D_00042A08);
        self->f70->vfuncB0((VWStr *)&s, 0);
    }

    func_0000015C((s32)func_00016890, (s32)self);
    func_000159E0((s32)self);
    func_000144B8((s32)self);
    self->fB4 = ((s32 (*)(void))func_00010DB8)();
}

struct Ui144B8 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x8];
    void *player;
    u8 pad24[0x1C];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    paf::PhSpin *spin;
    u8 pad50[0xC];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad68[0x14];
    paf::PhProgress *progress;
    u8 pad80[0x30];
    s32 unkB0;
};

extern "C" void func_000144B8(s32 self_) {
    Ui144B8 *self = (Ui144B8 *) self_;
    if (self->player == 0 || self->unk14 == 0) {
        return;
    }
    self->unkB0 = func_0000ED38((s32) self->player);
    float total = (float) (u32) func_0000EB70((Obj0E84C *) self->player);
    if (self->unk40 != 0 || self->unk44 != 0 || self->unk48 != 0) {
        func_000152E8(self, func_0000EC0C((s32) self->player));
        func_00015334((s32) self, (u32) (total / 90000.0f), self->unk5C, self->unk60, self->unk64);
    }
    if (self->spin != 0) {
        paf::PhSpin *spin = self->spin;
        spin->SetMaxSelected(func_0000ED7C((s32) self->player));
        spin = self->spin;
        spin->SetSelected(func_0000E8E8((s32) self->player));
    }
    if (self->progress != 0) {
        float cur = (float) (u32) func_0000EC0C((s32) self->player);
        self->progress->SetValue(0.0f);
        self->progress->SetMaxValue(total);
        if (cur > total) {
            cur = total;
        }
        self->progress->SetValue(cur);
    }
}

#if FW_VERSION == 100
struct Obj14684 {
    u8 pad0[0x40];
    paf::PhWidget *w40;
    paf::PhWidget *w44;
    paf::PhWidget *w48;
    u8 pad4C[8];
    paf::PhWidget *w54;
    paf::PhWidget *w58;
    paf::PhWidget *w5C;
    paf::PhWidget *w60;
    paf::PhWidget *w64;
    paf::PhWidget *w68;
    paf::PhWidget *w6C;
    paf::PhWidget *w70;
};
static inline void set_text_color_14684(paf::PhWidget *w, const vec4 &c) {
    if (__builtin_expect(w != 0, 1)) {
        w->vfunc84(10, 37, c);
        w->vfunc84(10, 38, c);
    }
}
extern "C" void func_00014684(void *p, void *a, float *b) {
    Obj14684 *s = (Obj14684 *) p;
    const vec4 &ca = *(const vec4 *) a;
    const vec4 &cb = *(const vec4 *) b;
    set_text_color_14684(s->w40, ca);
    set_text_color_14684(s->w44, ca);
    set_text_color_14684(s->w48, ca);
    if (s->w54 != 0) s->w54->SetColor(ca);
    if (s->w58 != 0) s->w58->SetColor(ca);
    set_text_color_14684(s->w5C, cb);
    set_text_color_14684(s->w60, cb);
    set_text_color_14684(s->w64, cb);
    if (s->w68 != 0) s->w68->SetColor(cb);
    if (s->w6C != 0) s->w6C->SetColor(cb);
    if (s->w70 != 0) s->w70->SetColor(cb);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_00014684);
#endif

struct PageCtl94 : PageCtl {
    u8 p24[0x94 - 0x24];
    u8 b94;
};
extern "C" void func_00014A1C(PageCtl *);

extern "C" void func_00014948(s32 a0) {
    PageCtl94 *o = (PageCtl94 *)a0;
    o->b94 = 0;
    func_0001735C((s32)o, 0);
    if (!o->opened) {
        if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
        o->opened = 1;
        o->v3();
    }
    if (o->b18) {
        if (func_000171C8((s32)o) == 0) {
            o->v5();
            if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
        }
    }
    func_00014A1C(o);
}

#if FW_VERSION == 100
extern "C" const float D_0004278C;
extern "C" s32 _ZN3paf9PhHandler9IsTimerCBEi(paf::PhWidget *, s32);
struct W14A1C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v33(s32, s32, const vec4 &); /* +0x84 */
};
struct Obj14A1C {
    u8 pad0[0x4C];
    W14A1C *m4C;
    paf::PhWidget *m50;
    u8 pad54[0x30];
    paf::PhWidget *m84;
    paf::PhWidget *m88;
    u8 m8C;
};

extern "C" void func_00014A1C(PageCtl *a0) {
    Obj14A1C *self = (Obj14A1C *)a0;
    self->m8C = 0;
    float f = 1.0f;
    vec4 v;
    v.x = f; v.y = f; v.z = f; v.w = f;
    func_00014684(self, &D_00045B50, (float *)&v);
    W14A1C *w4c = self->m4C;
    v.x = f; v.y = f; v.z = f; v.w = f;
    if (w4c != 0) {
        w4c->v33(10, 0x25, v);
        w4c->v33(10, 0x26, v);
    }
    paf::PhWidget *w50 = self->m50;
    if (__builtin_expect(w50 != 0, 0)) {
        v.x = f; v.y = f; v.z = f; v.w = f;
        w50->SetColor(v);
    }
    if (self->m88 != 0) {
        *(bool *)((u8 *)self->m88 + 0x1FE) = false;
        *(bool *)((u8 *)self->m88 + 0x1FF) = false;
        self->m88->UpdateCameras();
        if ((u8)_ZN3paf9PhHandler9IsTimerCBEi(self->m88, 0x1000003) != 0) {
            self->m88->KillTimerCB(0x1000003);
        }
    }
    if (self->m84 != 0) {
        *(bool *)((u8 *)self->m84 + 0x1FE) = false;
        *(bool *)((u8 *)self->m84 + 0x1FF) = false;
        self->m84->UpdateCameras();
        if ((u8)_ZN3paf9PhHandler9IsTimerCBEi(self->m84, 0x1000003) != 0) {
            self->m84->KillTimerCB(0x1000003);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_00014A1C);
#endif

extern "C" void func_00014BA4(s32 a0) {
    PageCtl94 *o = (PageCtl94 *)a0;
    o->b94 = o->opened;
    func_0001735C((s32)o, 1);
    if (!o->opened) {
        if (o->view != 0 && o->page != 0) o->view->PageOpen(o->page, 0, 0);
        o->opened = 1;
        o->v3();
    }
    if (o->b18) {
        if (func_000171C8((s32)o) == 0) {
            o->v5();
            if (o->view != 0 && o->page != 0) o->view->PageActivate(o->page);
        }
    }
}

void func_00014C70(void) {

}

#if FW_VERSION == 100
struct V14C78_4C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v84(s32, s32, void *);
};
struct V14C78_50 : paf::PhHandler {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50a(); virtual void v50b();
    virtual void v50(void *);
};
struct V14C78_3C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45();
    virtual s32 vB8(s32, s32);
};
struct Obj14C78 {
    u8 pad0[0x3C];
    V14C78_3C *p3C;
    u8 pad40[0xC];
    V14C78_4C *p4C;
    V14C78_50 *p50;
};

extern "C" void func_00014C78(Obj14C78 *self) {
    func_00014684(self, &D_00045B20, (float *)&D_00045B20);
    V14C78_4C *p4 = self->p4C;
    if (p4 != 0) {
        p4->v84(10, 0x25, &D_00045B20);
        p4->v84(10, 0x26, &D_00045B20);
    }
    V14C78_50 *p5 = self->p50;
    if (__builtin_expect(p5 != 0, 0)) {
        p5->v50(&D_00045B20);
        p5->KillTimerCB(0x1000002);
    }
    V14C78_3C *p3 = self->p3C;
    if (__builtin_expect(p3 != 0, 0)) {
        p3->vB8(0, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_00014C78);
#endif

extern "C" s32 func_00014D64(Class_00042AC0 *o) {
    if (o->unk88 != 0)
        ((paf::PhHandler *)o->unk88)->KillTimerCB(0x01000003);
    if (o->unk84 != 0)
        ((paf::PhHandler *)o->unk84)->KillTimerCB(0x01000003);
    if (o->unk94 != 0) {
        func_000159E0((s32)o);
        func_00014948((s32)o);
        return 0;
    }
    func_0000019C((s32)&func_00016890, (s32)o);
    o->unk24 = 0;
    o->unk28 = 0;
    o->unk2C = 0;
    o->unk30 = 0;
    o->unk34 = 0;
    o->unk38 = 0;
    o->unk3C = 0;
    o->unk40 = 0;
    o->unk44 = 0;
    o->unk48 = 0;
    o->unk4C = 0;
    o->unk50 = 0;
    o->unk54 = 0;
    o->unk58 = 0;
    o->unk5C = 0;
    o->unk60 = 0;
    o->unk64 = 0;
    o->unk68 = 0;
    o->unk6C = 0;
    o->unk70 = 0;
    o->unk74 = 0;
    o->unk78 = 0;
    o->unk7C = 0;
    o->unk80 = 0;
    o->unkB4 = 0;
    return 1;
}

#if FW_VERSION == 100
struct Spin14E68 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v33(s32, s32, const W4 &); /* +0x84 */
    u8 pad4[0x340];
    u32 val344;
};
struct Obj14E68 {
    u8 pad0[0x18];
    bool m18;
    u8 pad19[0x27];
    Spin14E68 *m40;
    Spin14E68 *m44;
    Spin14E68 *m48;
    u8 pad4C[0x40];
    bool m8C;
};

extern "C" void func_00014E68(void *a0, void *a1, Obj14E68 *self) {
    if (self == 0) return;
    if (self->m40 != 0 && self->m44 != 0 && self->m48 != 0 && !self->m18) {
        W4 c = D_00045B50;
        self->m40->v33(10, 0x25, c);
        self->m40->v33(10, 0x26, c);
        self->m44->v33(10, 0x25, c);
        self->m44->v33(10, 0x26, c);
        self->m48->v33(10, 0x25, c);
        self->m48->v33(10, 0x26, c);
    }
    if (self->m8C) {
        u32 t = 0;
        if (self->m40 != 0 && self->m44 != 0 && self->m48 != 0) {
            u32 m = self->m44->val344 + self->m40->val344 * 60;
            u32 s = self->m48->val344 + m * 60;
            if (s > 0xBA69) s = 0xBA69;
            t = s * 90000;
        }
        func_0001518C((s32)self, t);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_00014E68);
#endif

void func_00015014(s32 arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 p;
    s32 v;
    if (arg2 != 0 && *(u8 *) (arg2 + 0x8C) != 0) {
        a = *(s32 *) (arg2 + 0x20);
        if (a != 0) {
            v = 0;
            p = *(s32 *) (arg2 + 0x4C);
            if (p != 0) {
                v = func_0000EC50(a, *(s32 *) (p + 0x344));
            }
            func_0001518C(arg2, v);
        }
    }
}

#if FW_VERSION == 100
struct Wid15078 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual s32 v58(vec4 *); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual s32 v74(s32, vec4 *); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual s32 v94(s32, vec4 *);
    u8 pad4[0x320];
    float unk324;
};

struct Mgr15078 {
    u8 pad0[0x34];
    Wid15078 *w34;
    u8 pad38[0x4C];
    Wid15078 *w84;
    Wid15078 *w88;
    u8 pad8C[0x18];
    float fA4;
};

extern "C" void func_00015078(Wid15078 *w) {
    vec4 v;
    if (D_00045B60 == 0) return;
    w->v94(0x12, &v);
    Wid15078 *w34 = ((Mgr15078 *) D_00045B60)->w34;
    if (w34 == 0) return;
    v.y = ((Mgr15078 *) D_00045B60)->fA4;
    v.x = v.x + 3.0f + 3.0f + 21.0f + 3.0f + 0.0f;
    w34->v58(&v);
    ((paf::PhHandler *) w34)->KillTimerCB(0x1000004);
    if (((Mgr15078 *) D_00045B60)->w84 != 0) {
        float nx = (v.x - 0.0f) + 30.0f;
        if (((Mgr15078 *) D_00045B60)->w88 != 0) {
            v.y = ((Mgr15078 *) D_00045B60)->w88->unk324;
        }
        v.x = nx;
        ((Mgr15078 *) D_00045B60)->w84->v74(0x12, &v);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_00015078);
#endif

#if FW_VERSION == 100
struct Widget1518C {
    u8 pad[0x320];
    vec4 size320;
    inline const vec4 &GetSize() const { return size320; }
};
struct Obj1518C {
    u8 pad0[0x20];
    Obj0E84C *m20;
    u8 pad24[0x58];
    Widget1518C *m7C;
    paf::PhWidget *m80;
};
static inline vec4 mkvec4_1518C(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

extern "C" void func_0001518C(s32 a0, s32 a1) {
    Obj1518C *self = (Obj1518C *)a0;
    u32 cur = (u32)a1;
    if (self->m20 == 0) return;
    float fTotal = (float)(u32)func_0000EB70(self->m20);
    float fCur = (float)cur;
    if (fTotal > 0.0f) {
        float one = 1.0f;
        float ratio = fCur / fTotal;
        if (ratio > one) ratio = one;
        if (self->m7C != 0 && self->m80 != 0) {
            vec4 pos = self->m80->GetPos(0, mkvec4_1518C(0.0f, 0.0f, 0.0f, one));
            vec4 sz = self->m7C->GetSize();
            pos.x = sz.x * ratio;
            self->m80->SetPos(pos);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_100_138B4", func_0001518C);
#endif

void func_000152E8(void *arg0, u32 arg1) {
    s32 temp_v1;

    temp_v1 = arg1 / 90000;
    if (temp_v1 != M2C_FIELD(arg0, s32 *, 0x90)) {
        M2C_FIELD(arg0, s32 *, 0x90) = temp_v1;
        func_00015334((s32) arg0, temp_v1, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
    }
}
