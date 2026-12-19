/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
#if FW_VERSION == 100
struct U16_8 { u16 c[8]; };
extern "C" const U16_8 D_00042A38;
extern "C" void func_00011CA8(void);
typedef void (*Fn144B8)(void *);
typedef s32 (*Fn0BDFC)(VWStr *, const u16 *);
struct VWStrLocal_153F8 {
    VWStr str;
    u8 pad[0x18];
    VWStrLocal_153F8(const u16 *p) { ((Fn0BDFC)func_0000BDFC)(&str, p); }
};
struct Info153F8 { u32 flags; u32 time; s32 sel; s32 wC; s32 w10; };
struct Obj153F8 {
    u8 pad0[0x10];
    u8 b10;
    u8 pad11[7];
    u8 b18;
    u8 pad19[7];
    void *p20;
    u8 pad24[0x1C];
    void *p40;
    void *p44;
    void *p48;
    paf::PhSpin *p4C;
    u8 pad50[0x28];
    void *p78;
    paf::PhProgress *p7C;
    u8 pad80[0xC];
    u8 b8C;
    u8 pad8D[0x23];
    s32 wB0;
};
extern "C" void func_000153F8(void *a0, s32 a1) {
    Obj153F8 *self = (Obj153F8 *)a0;
    Info153F8 *info = (Info153F8 *)a1;
    if (self->b10 == 0 || self->p20 == 0) return;
    if ((info->flags & 8) && self->wB0 != info->w10) {
        ((Fn144B8)func_000144B8)(self);
        if (self->b18 != 0) {
            func_00011CA8();
            func_00005884((s32)self);
            return;
        }
    }
    if (self->b8C == 0) {
        if (self->p4C != 0) {
            self->p4C->SetSelected(info->sel);
        }
        if (self->p40 != 0 || self->p44 != 0 || self->p48 != 0) {
            func_000152E8(self, info->time);
        }
        if (self->p78 != 0) {
            U16_8 buf = D_00042A38;
            VWStrLocal_153F8 s(buf.c);
            ((s32 (*)(void *, VWStr *, s32))(*(void ***)self->p78)[0xB0 / 4])(self->p78, &s.str, 0);
        }
    }
    if (self->p7C != 0) {
        self->p7C->SetValue((float)info->time);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000153F8);
#endif

#if FW_VERSION == 100
extern "C" void _ZN3paf7PhEventC1Ev(void *);
struct Ev155BC {
    void *vt;
    u8 pad[0x1C];
    Ev155BC() { _ZN3paf7PhEventC1Ev(this); }
    ~Ev155BC() { vt = &D_00041668; }
};
struct W155BC : paf::PhWidget {
    void SetVis(bool v) {
        *((bool *)this + 0x1FE) = v;
        *((bool *)this + 0x1FF) = v;
        UpdateCameras();
    }
};
struct Obj155BC {
    u8 pad0[0x24];
    W155BC *p24;
    W155BC *p28;
    W155BC *p2C;
    W155BC *p30;
    W155BC *p34;
    u8 pad38[8];
    W155BC *p40;
    u8 pad44[8];
    W155BC *p4C;
    u8 pad50[0x24];
    W155BC *p74;
    u8 pad78[8];
    W155BC *p80;
    W155BC *p84;
    W155BC *p88;
    bool b8C;
};
extern "C" void func_00014E68(void *, void *, void *);
extern "C" void func_000155BC(s32 a0, s32 a1, void *a2, M2C_UNK a3) {
    Obj155BC *self = (Obj155BC *)a0;
    self->b8C = true;
    if (self->p30 != 0) self->p30->SetVis(true);
    if (self->p88 != 0) {
        self->p88->SetVis(false);
        self->p88->KillTimerCB(0x1000003);
    }
    if (self->p28 != 0) self->p28->SetVis(false);
    if (self->p74 != 0) self->p74->SetVis(false);
    if (self->p80 != 0) self->p80->SetVis(true);
    if (self->p40 != 0) {
        ((void (*)(void *, s32, s32))(*(void ***)self->p40)[0xB8 / 4])(self->p40, 0, 0);
        Ev155BC ev;
        func_00014E68(self->p40, &ev, self);
    }
}
extern "C" void func_000156E0(s32 a0, s32 a1, void *a2, M2C_UNK a3) {
    Obj155BC *self = (Obj155BC *)a0;
    self->b8C = true;
    if (self->p34 != 0) self->p34->SetVis(true);
    if (self->p84 != 0) {
        self->p84->SetVis(false);
        self->p84->KillTimerCB(0x1000003);
    }
    if (self->p24 != 0) self->p24->SetVis(false);
    if (self->p2C != 0) self->p2C->SetVis(false);
    if (self->p74 != 0) self->p74->SetVis(false);
    if (self->p80 != 0) self->p80->SetVis(true);
    if (self->p4C != 0) {
        ((void (*)(void *, s32, s32))(*(void ***)self->p4C)[0xB8 / 4])(self->p4C, 0, 0);
        Ev155BC ev;
        func_00015014((s32)self->p4C, (s32)&ev, (s32)self);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000155BC);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000156E0);
#endif

#if FW_VERSION == 100
struct Spin344 { u8 pad[0x344]; u32 val; };
struct Obj15824 {
    u8 pad0[0x20];
    s32 p20;
    u8 pad24[0x1C];
    Spin344 *p40;
    Spin344 *p44;
    Spin344 *p48;
    paf::PhSpin *p4C;
    u8 pad50[0x40];
    s32 w90;
};
extern "C" void func_00016348(void);
extern "C" void func_00014A1C(void *);
typedef s32 (*Fab0Fn)(s32, s32, s32);
extern "C" void func_00015824(s32 a0, s32 a1, void *a2, M2C_UNK a3) {
    Obj15824 *self = (Obj15824 *)a0;
    if (self->p20 == 0) return;
    if (self->p40 == 0 || self->p44 == 0 || self->p48 == 0) {
        func_00016348();
        return;
    }
    u32 sec = self->p48->val + (self->p44->val + self->p40->val * 60) * 60;
    if (sec > 0xBA69) sec = 0xBA69;
    sec *= 90000;
    if (((Fab0Fn)func_0000FAB0)(self->p20, sec, (s32)func_00016348) == 0) {
        func_00016348();
        return;
    }
    self->w90 = -1;
    paf::PhSpin *spin = self->p4C;
    if (__builtin_expect(spin != 0, 0)) {
        spin->SetSelected(func_0000EC94(self->p20, sec));
    }
    func_000159E0((s32)self);
    func_00014A1C(self);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00015824);
#endif

void func_00015934(s32 arg0) {
    func_00015F14(arg0);
}

#if FW_VERSION == 100
extern "C" void func_00016348(void);
extern "C" void func_00014A1C(void *);
extern "C" s32 func_00015950(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    void *o = M2C_FIELD((void *)arg0, void **, 0x20);
    if (__builtin_expect(o != 0, 0)) {
        s32 id = M2C_FIELD(arg2, s32 *, 0xC);
        if (((s32 (*)(s32, s32, s32))func_0000FA94)((s32)o, id, (s32)func_00016348) != 0) {
            func_000152E8(arg0, func_0000EC50((s32)M2C_FIELD((void *)arg0, void **, 0x20), id));
            func_000159E0(arg0);
            func_00014A1C((void *)arg0);
        } else {
            func_00016348();
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00015950);
#endif

#if FW_VERSION == 100
struct Obj159E0 {
    u8 pad0[0x24];
    W155BC *p24;
    W155BC *p28;
    W155BC *p2C;
    W155BC *p30;
    W155BC *p34;
    W155BC *p38;
    W155BC *p3C;
    u8 pad40[0x40];
    W155BC *p80;
    W155BC *p84;
    W155BC *p88;
};
extern "C" void func_000159E0(s32 a0) {
    Obj159E0 *self = (Obj159E0 *)a0;
    if (self->p28 != 0) self->p28->SetVis(true);
    if (self->p84 != 0) {
        self->p84->SetVis(false);
        self->p84->KillTimerCB(0x1000003);
    }
    if (self->p34 != 0) self->p34->SetVis(true);
    if (self->p24 != 0) self->p24->SetVis(true);
    if (self->p2C != 0) self->p2C->SetVis(true);
    if (self->p30 != 0) self->p30->SetVis(true);
    if (self->p88 != 0) {
        self->p88->SetVis(false);
        self->p88->KillTimerCB(0x1000003);
    }
    if (self->p80 != 0) self->p80->SetVis(false);
    if (self->p3C != 0) self->p3C->SetVis(false);
    if (self->p38 != 0) self->p38->SetVis(false);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000159E0);
#endif

void func_00015B74(s32 arg0) {
    func_00015FE8(arg0);
}

#if FW_VERSION == 100
struct Wgt15B90 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(const vec4 &);
    virtual s32 v54(s32, float);
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80();
    virtual s32 v84(s32, s32, const vec4 &);
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0();
    virtual s32 vC4(s32, float, s32, float, const vec4 &);
    u8 pad04[0x1FA];
    u8 f1FE;
    u8 f1FF;
};

struct Self15B90 {
    u8 pad0[0x4C];
    Wgt15B90 *f4C;
    Wgt15B90 *f50;
    u8 pad54[0x30];
    Wgt15B90 *f84;
    Wgt15B90 *f88;
};

struct Arg15B90 {
    s32 f00;
    const char *name;
};

extern "C" {
extern const char D_00042828[];
extern const vec4 D_00045B10;
extern const float D_000427A0;
extern const float D_000427A4;
void func_00014684(void *, void *, float *);
void _ZN3paf8PhWidget13UpdateCamerasEv(Wgt15B90 *);
void _ZN3paf9PhHandler11KillTimerCBEi(Wgt15B90 *, s32);
}

extern "C" void func_00015B90(s32 self_, s32 arg1_, M2C_UNK, M2C_UNK) {
    Self15B90 *self = (Self15B90 *)self_;
    Arg15B90 *arg1 = (Arg15B90 *)arg1_;
    const char *name = arg1->name;
    if (sce_paf_private_strcmp(name, D_00042828) == 0) {
        func_00014684(self, (void *)&D_00045B10, (float *)&D_00045B10);
        if (self->f88 != 0) {
            Wgt15B90 *w88 = self->f88;
            w88->f1FE = 1;
            w88->f1FF = 1;
            _ZN3paf8PhWidget13UpdateCamerasEv(w88);
            w88 = self->f88;
            float a = D_000427A0;
            w88->v54(1, a);
            _ZN3paf9PhHandler11KillTimerCBEi(w88, 0x1000003);
            float dur = D_000427A4;
            self->f88->vC4(0x1000003, dur, 0x403, 0.0f, vec4(0.0f, 0.0f, 0.0f, a));
        }
    } else {
        Wgt15B90 *w = self->f4C;
        if (__builtin_expect(w != 0, 0)) {
            w->v84(0xA, 0x25, D_00045B10);
            w->v84(0xA, 0x26, D_00045B10);
        }
        if (__builtin_expect(self->f50 != 0, 0)) {
            Wgt15B90 *w50 = self->f50;
            w50->v50(D_00045B10);
            _ZN3paf9PhHandler11KillTimerCBEi(w50, 0x1000002);
        }
        if (__builtin_expect(self->f84 != 0, 0)) {
            Wgt15B90 *w84 = self->f84;
            w84->f1FE = 1;
            w84->f1FF = 1;
            _ZN3paf8PhWidget13UpdateCamerasEv(w84);
            w84 = self->f84;
            float a = D_000427A0;
            w84->v54(1, a);
            _ZN3paf9PhHandler11KillTimerCBEi(w84, 0x1000003);
            float dur = D_000427A4;
            self->f84->vC4(0x1000003, dur, 0x403, 0.0f, vec4(0.0f, 0.0f, 0.0f, a));
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00015B90);
#endif

#if FW_VERSION == 100
struct W15D6C : paf::PhWidget {
    void Hide() {
        *((u8 *)this + 0x1FE) = 0;
        *((u8 *)this + 0x1FF) = 0;
        UpdateCameras();
    }
};
struct Obj15D6C {
    u8 pad0[0x38];
    W15D6C *p38;
    u8 pad3C[0x10];
    W15D6C *p4C;
    W15D6C *p50;
    u8 pad54[0x30];
    W15D6C *p84;
};
extern "C" void func_00015D6C(s32 a0, s32 a1, M2C_UNK a2, M2C_UNK a3) {
    Obj15D6C *self = (Obj15D6C *)a0;
    W15D6C *w = self->p4C;
    if (__builtin_expect(w != 0, 0)) {
        ((s32 (*)(void *, s32, s32, void *))(*(void ***)w)[0x84 / 4])(w, 10, 0x25, &D_00045B20);
        ((s32 (*)(void *, s32, s32, void *))(*(void ***)w)[0x84 / 4])(w, 10, 0x26, &D_00045B20);
    }
    w = self->p50;
    if (__builtin_expect(w != 0, 0)) {
        ((void (*)(void *, void *))(*(void ***)w)[0x50 / 4])(w, &D_00045B20);
        w->KillTimerCB(0x1000002);
    }
    if (self->p38 != 0) {
        ((s32 (*)(void *, s32, s32))(*(void ***)self->p38)[0xB8 / 4])(self->p38, 0, 0);
    }
    if (self->p84 != 0) {
        self->p84->Hide();
        self->p84->KillTimerCB(0x1000003);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00015D6C);
#endif

struct T15 { u8 pad[0x3C]; paf::PhWidget *m3C; u8 pad2[0x48]; paf::PhWidget *m88; };

extern "C" void func_00014684(void *, void *, float *);
extern "C" void func_00015E88(s32 a0, s32 b, M2C_UNK c, M2C_UNK d) {
    T15 *t = (T15 *)a0;
    func_00014684(t, &D_00045B20, (float *)&D_00045B20);
    if (t->m3C != 0) t->m3C->SetFocus(0, 0);
    paf::PhWidget *w = t->m88;
    if (__builtin_expect(w != 0, 0)) {
        *((u8 *)w + 0x1FE) = 0;
        *((u8 *)w + 0x1FF) = 0;
        w->UpdateCameras();
        t->m88->KillTimerCB(0x1000003);
    }
}

#if FW_VERSION == 100
struct Wgt15F14 : public paf::PhWidget {
    void SetVis(bool v) {
        u8 *p = (u8 *) this;
        p[0x1FE] = v;
        p[0x1FF] = v;
        UpdateCameras();
    }
};

struct Obj15F14 {
    u8 pad00[0x28];
    Wgt15F14 *f28;
    u8 pad2C[4];
    Wgt15F14 *f30;
    u8 pad34[4];
    paf::PhWidget *f38;
    u8 pad3C[0x38];
    Wgt15F14 *f74;
    u8 pad78[8];
    Wgt15F14 *f80;
    u8 pad84[8];
    u8 f8C;
};

extern "C" s32 func_00015F14(s32 p0) {
    Obj15F14 *self = (Obj15F14 *) p0;
    if (self->f30 != 0) {
        self->f30->SetVis(true);
    }
    if (self->f28 != 0) {
        self->f28->SetVis(true);
    }
    if (self->f74 != 0) {
        self->f74->SetVis(true);
    }
    if (self->f80 != 0) {
        self->f80->SetVis(false);
    }
    if (self->f38 != 0) {
        self->f38->SetFocus(0, false);
    }
    self->f8C = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00015F14);
#endif

#if FW_VERSION == 100
struct Wid15FE8 : paf::PhWidget {
    inline void Show1() {
        *((u8 *) this + 0x1FE) = 1;
        *((u8 *) this + 0x1FF) = 1;
        UpdateCameras();
    }
    inline void Hide1() {
        *((u8 *) this + 0x1FE) = 0;
        *((u8 *) this + 0x1FF) = 0;
        UpdateCameras();
    }
};
struct V3C15FE8 {
    void (**vt)(void *, s32, s32);
};
struct Obj15FE8 {
    u8 pad0[0x24];
    Wid15FE8 *f24;
    u32 pad28;
    Wid15FE8 *f2C;
    u32 pad30;
    Wid15FE8 *f34;
    u32 pad38;
    V3C15FE8 *f3C;
    u8 pad40[0x34];
    Wid15FE8 *f74;
    u8 pad78[0x8];
    Wid15FE8 *f80;
    u8 pad84[0x8];
    u8 f8C;
};

extern "C" s32 func_00015FE8(s32 self_) {
    Obj15FE8 *self = (Obj15FE8 *) self_;
    if (self->f34 != 0) {
        self->f34->Show1();
    }
    if (self->f24 != 0) {
        self->f24->Show1();
    }
    if (self->f2C != 0) {
        self->f2C->Show1();
    }
    if (self->f74 != 0) {
        self->f74->Show1();
    }
    if (self->f80 != 0) {
        self->f80->Hide1();
    }
    if (self->f3C != 0) {
        self->f3C->vt[0xB8 / 4](self->f3C, 0, 0);
    }
    self->f8C = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00015FE8);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042828);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042840);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004284C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042858);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042864);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042878);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042894);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000428B0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000428CC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000428DC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000428F0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004290C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004291C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042934);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042944);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042950);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004295C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042978);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042998);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000429B8);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000429D4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000429F0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A04);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A08);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A0C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A1C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042A38);

#if FW_VERSION == 100
struct SubB4_160E0 {
    s32 f0;
    s32 f4;
};
struct Glob160E0 {
    u8 pad0[0x20];
    s32 f20;
    paf::PhDispatcher *f24;
    paf::PhDispatcher *f28;
    u8 pad2C[0x88];
    SubB4_160E0 *fB4;
};
struct Ev160E0 {
    s32 f0;
    s32 f4;
    u32 f8;
};

extern "C" s32 func_00010E4C(s32);
extern "C" void func_000022CC(s32);

extern "C" void func_000160E0(void *arg0, Ev160E0 *ev) {
    u32 code = ev->f8;
    if ((code >> 8) & 0x80) {
        return;
    }
    Glob160E0 *g = (Glob160E0 *)D_00045B60;
    if (g == 0 || g->f20 == 0) {
        return;
    }
    if (g->fB4 != 0 && func_00010E4C((s32)g->fB4) != 0) {
        g = (Glob160E0 *)D_00045B60;
        if ((g->fB4->f4 & 5) == 0) {
            return;
        }
        if (g->f28 != 0) {
            g->f28->SetEventIgnore(0x90, 0.0f, true);
            g = (Glob160E0 *)D_00045B60;
        }
        if (g->f24 != 0) {
            g->f24->SetEventIgnore(0x90, 0.0f, true);
        }
        return;
    }
    s32 p = ((Glob160E0 *)D_00045B60)->f20;
    switch (ev->f8 & 0xFF) {
    case 5:
    case 6:
        func_0001698C();
        func_000022CC(1);
        break;
    case 7:
        func_00011524();
        if (func_0000D48C(p) == 0) {
            if (func_0000E84C(p) == 0) {
                func_0000D6FC(p);
            } else {
                func_0000D56C(p);
            }
            func_0000D4C8(p);
        }
        break;
    case 29:
        func_00011524();
        if (func_0000FD34() != 0) {
            func_0001698C();
        }
        break;
    case 30:
        func_00011524();
        func_0000E170(p);
        break;
    case 31:
        func_00011524();
        func_0000E02C(p);
        break;
    }
}
extern const s32 pad_42AB4[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000160E0);
#endif

#if FW_VERSION == 100
struct Sub1629C {
    u32 f0;
    u32 f4;
};
struct Obj1629C {
    u8 pad0[0x24];
    paf::PhDispatcher *f24;
    paf::PhDispatcher *f28;
    u8 pad2C[0x88];
    Sub1629C *fB4;
};

extern "C" void func_0001629C(void) {
    Obj1629C *p = (Obj1629C *) D_00045B60;
    if (p != 0 && p->fB4 != 0) {
        if (((s32 (*)(Sub1629C *)) func_00010F58)(p->fB4) != 0) {
            Obj1629C *p1 = (Obj1629C *) D_00045B60;
            if ((p1->fB4->f4 & 5) == 0) {
                if (p1->f28 != 0) {
                    p1->f28->SetEventIgnore(0, 0.0f, true);
                }
                Obj1629C *p2 = (Obj1629C *) D_00045B60;
                if (p2->f24 != 0) {
                    p2->f24->SetEventIgnore(0, 0.0f, true);
                }
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001629C);
#endif

extern "C" void func_00016348(void) {
    func_00011CA8();
    if (D_00045B60 != 0) func_00005884(D_00045B60);
}

void func_00016384(void *arg0, s32 arg1, void *arg2) {
    void *temp_a0;

    if (!(((u32) M2C_FIELD(arg2, u32 *, 8) >> 8) & 0x80)) {
        temp_a0 = M2C_FIELD(arg0, void **, 0xB4);
        if ((temp_a0 == NULL) || !(M2C_FIELD(temp_a0, s32 *, 4) & 5)) {
            func_00011CA8();
            func_0001698C();
        }
    }
}

extern "C" void func_000163D4(s32 a0) {
    s32 *o = (s32 *)D_00045B40;
    if (__builtin_expect(o != 0, 0)) {
        void **vt = *(void ***)o;
        o[5] = a0;
        ((void (*)(void *))vt[2])(o);
    }
}

void func_00016418(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        func_00016384_a(p, arg0, arg1, arg2);
    }
}

extern "C" void v_a(s32 *, s32) __asm__("func_00004D64");

extern "C" void func_00016460(char *a0) {
    char *p;
    v_a((s32 *)&p, 0);
    (*(void (**)(char *, char **, s32))(*(char **)a0 + 0xA8))(a0, &p, 0);
    if (p) {
        s32 c = *(s32 *)(p + 4) - 1;
        *(s32 *)(p + 4) = c;
        if (c <= 0) {
            (*(void (**)(char *))(*(char **)p + 4))(p);
        }
    }
}

void func_000164DC(s32 arg0, void *arg1, M2C_UNK arg2) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000155BC(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016530(s32 arg0, void *arg1, M2C_UNK arg2) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_000156E0(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016584(s32 arg0) {
    func_000165BC(arg0);
}

void func_000165A0(s32 arg0) {
    func_000165BC(arg0);
}

#if FW_VERSION == 100
struct Wgt_165BC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual s32 SetStyle(s32, s32, bool);
    virtual s32 SetStyle(s32, s32, s32);
    virtual void v32();
    virtual s32 SetStyle(s32, s32, const vec4&);
};
extern "C" const float D_000427A8;
s32 func_000165BC(s32 arg0) {
    Wgt_165BC *w = (Wgt_165BC *)arg0;
    if (__builtin_expect(w != 0, 1)) {
        w->SetStyle(2, 0xF, 0xFF);
        float one = D_000427A8;
        w->SetStyle(0xA, 0x25, vec4(one, one, one, one));
        w->SetStyle(0xA, 0x26, vec4(one, one, one, one));
        w->SetStyle(0xA, 0x2B, false);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000165BC);
#endif

void func_00016680(s32 arg0, void *arg1, M2C_UNK arg2) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015824(D_00045B40, arg0, arg1, arg2);
    }
}

void func_000166D4(s32 arg0, void *arg1, M2C_UNK arg2) {
    if ((((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) || (D_00045B40 == 0)) {

    } else {
        func_00015950(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        func_00015934_a(p, arg0, arg1, arg2);
    }
}

void func_00016770(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = D_00045B40;
    if (p != 0) {
        func_00015B74_a(p, arg0, arg1, arg2);
    }
}

void func_000167B8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015B90(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016800(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015D6C(D_00045B40, arg0, arg1, arg2);
    }
}

void func_00016848(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (D_00045B40 == 0) {

    } else {
        func_00015E88(D_00045B40, arg0, arg1, arg2);
    }
}

extern "C" void func_00016890(s32 arg0, void *arg1) {
    if (arg1) {
        func_000153F8(arg1, arg0);
    }
}

void func_000168BC(s32 arg0) {
    D_00045B40 = func_00013B44(arg0);
}

extern "C" void func_000168E0(void) { s32 o = D_00045B40; if (o) { ((void (*)(s32))(*(s32 **)o)[4 / 4])(o); D_00045B40 = 0; } }

void func_00016924(void) {
    int p = (int)D_00045B40;
    if (p) {
        func_00014BA4(p);
    }
}

extern "C" void func_00014948(s32);

extern "C" void func_00016958(void) {
    if (D_00045B40 != 0) func_00014948(D_00045B40);
}

extern "C" void func_0001698C(void) {
    if (D_00045B40 != 0) func_00005884(D_00045B40);
}

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000169C0);

void func_00016A78(void) {
    func_000169C0(1, 0xFFFF);
}

struct PArrSlot : PArr_000174B8 {
    s32 pad;
};
extern PArrSlot *D_00045B70;
extern s32 D_00045B74;

#if FW_VERSION == 100
struct Alloc_16A98 {};
struct Arr_16A98 {
    s32 a, b, c, d;
    Arr_16A98(const Alloc_16A98 &al = Alloc_16A98()) {
        ((void (*)(void *, const void *))func_000174A8)(this, &al);
    }
    ~Arr_16A98() {
        ((Arr_00017468 *) this)->~Arr_00017468();
    }
};

extern "C" void func_00016A98(s32 n) {
    if (D_00045B70 != 0) {
        delete[] (Arr_16A98 *) D_00045B70;
        D_00045B70 = 0;
        D_00045B74 = 0;
    }
    if (n >= 0) {
        D_00045B70 = (PArrSlot *) new Arr_16A98[n + 1];
        D_00045B74 = n;
    }
    D_00045B78 = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00016A98);
#endif

extern "C" void func_00016B8C(void) {
    if (D_00045B70 != 0) {
        delete[] (Arr_00017468 *) D_00045B70;
        D_00045B70 = 0;
    }
    D_00045B74 = 0;
}

#if FW_VERSION == 100
struct Iter16CD8 {
    s32 *ptr;
    Iter16CD8() : ptr(0) {}
    Iter16CD8(s32 *p) : ptr(p) {}
    ~Iter16CD8() {}
    Iter16CD8 operator++(int) { Iter16CD8 t = *this; ptr++; return t; }
    bool operator!=(const Iter16CD8 &o) const { return ptr != o.ptr; }
    s32 operator*() const { return *ptr; }
};
struct PArrIter : PArrSlot {
    Iter16CD8 begin() { return Iter16CD8(data); }
    Iter16CD8 end() { return Iter16CD8(data + count); }
};

extern "C" void func_00016C04(void) {
    Iter16CD8 it;
    for (s32 i = 0; i < D_00045B74 + 1; i++) {
        for (it = ((PArrIter *)D_00045B70)[i].begin();
             it != ((PArrIter *)D_00045B70)[i].end();
             it++) {
            s32 v = *it;
            if (v != 0) {
                func_00005884(v);
            }
        }
    }
}

extern "C" void func_00016CD8(void) {
    Iter16CD8 it;
    for (s32 i = 0; i < D_00045B74 + 1; i++) {
        for (it = ((PArrIter *)D_00045B70)[i].begin();
             it != ((PArrIter *)D_00045B70)[i].end();
             it++) {
            s32 v = *it;
            if (v != 0 && v != (s32)D_00045B78) {
                func_00005884(v);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00016C04);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00016CD8);
#endif

Class_00042AE0::Class_00042AE0(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    view = (paf::View *) arg1;
    name = (const char *) arg2;
    page = 0;
    opened = 0;
    unk14 = 0;
    flag = arg3;
    slot = arg4;
    if (view != 0) {
        if (__builtin_expect(name != 0, 1)) {
            page = view->GetPage(name);
        }
        PArrSlot *tbl = D_00045B70;
        if (tbl != 0) {
            if (flag != 0 && slot >= 0 && slot < D_00045B74) {
                s32 t = (s32) this;
                tbl[slot + 1].PushBack(t);
            } else {
                s32 t = (s32) this;
                D_00045B70->PushBack(t);
            }
        }
    }
}

#if FW_VERSION == 100
struct It_F280 {
    void **p;
    It_F280(void **q) : p(q) {}
    It_F280(const It_F280 &o) : p(o.p) {}
    int operator-(const It_F280 &o) const { return p - o.p; }
    It_F280 operator+(int n) const { return It_F280(p + n); }
};
extern "C" It_F280 func_0001752C(PArr_000174B8 *, const It_F280 &, const It_F280 &);
struct Iter42AE0 {
    s32 *ptr;
    Iter42AE0() : ptr(0) {}
    Iter42AE0(s32 *p) : ptr(p) {}
    ~Iter42AE0() {}
    Iter42AE0 operator++(int) { Iter42AE0 t = *this; ptr++; return t; }
    Iter42AE0 operator+(s32 n) const { Iter42AE0 a(*this); a.ptr += n; return Iter42AE0(a.ptr); }
    bool operator!=(const Iter42AE0 &o) const { return ptr != o.ptr; }
    s32 operator*() const { return *ptr; }
};
typedef Iter42AE0 (*Erase2Fn42AE0)(void *, Iter42AE0, Iter42AE0);
struct PArrErase : PArrSlot {
    Iter42AE0 begin() { return Iter42AE0(data); }
    Iter42AE0 end() { return Iter42AE0(data + count); }
    Iter42AE0 erase(Iter42AE0 pos) {
        return ((Erase2Fn42AE0) func_0001752C)(this, pos, pos + 1);
    }
};

Class_00042AE0::~Class_00042AE0() {
    Iter42AE0 it;
    if (D_00045B70 != 0) {
        s32 idx;
        if (flag != 0 && slot >= 0 && slot < D_00045B74) {
            idx = slot + 1;
        } else {
            idx = 0;
        }
        for (it = ((PArrErase *)D_00045B70)[idx].begin();
             it != ((PArrErase *)D_00045B70)[idx].end();
             it++) {
            if (*it == (s32)this) {
                ((PArrErase *)D_00045B70)[idx].erase(it);
                break;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", _ZN14Class_00042AE0D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", _ZN14Class_00042AE0D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", _ZN14Class_00042AE0D0Ev);
#endif

#if FW_VERSION == 100
struct PageItem1729C {
    u8 pad0[0x10];
    u8 unk10;
    u8 pad11[3];
    u8 *unk14;
    u8 pad18[4];
    s32 layer;
    u8 IsVisible() {
        if (!unk10) return 0;
        return unk14 ? unk14[0x1FE] : unk10;
    }
};
struct VecIter1729C {
    PageItem1729C **p;
    VecIter1729C() : p(0) {}
    VecIter1729C(PageItem1729C **x) : p(x) {}
    ~VecIter1729C() {}
    bool operator!=(const VecIter1729C &o) const { return p != o.p; }
    PageItem1729C *&operator*() { return *p; }
    VecIter1729C operator++(int) { VecIter1729C tmp(*this); p++; return tmp; }
};
struct LayerVec1729C {
    PageItem1729C **data;
    s32 count;
    s32 cap;
    s32 unkC;
    VecIter1729C begin() { return VecIter1729C(data); }
    VecIter1729C end() { return VecIter1729C(data + count); }
};
struct Mgr1729C {
    u8 pad0[0x10];
    LayerVec1729C layers[1];
};

extern "C" s32 func_000171C8(s32 arg0) {
    PageItem1729C *self = (PageItem1729C *) arg0;
    VecIter1729C it;
    PageItem1729C *found = 0;
    if (D_00045B70 != 0) {
        s32 selfLayer = self->layer;
        if (selfLayer >= 0 && selfLayer < D_00045B74) {
            s32 layer = D_00045B74 - 1;
            while (layer > selfLayer) {
                for (it = ((Mgr1729C *) D_00045B70)->layers[layer].begin(); it != ((Mgr1729C *) D_00045B70)->layers[layer].end(); it++) {
                    if (*it != 0 && (*it)->IsVisible()) {
                        found = *it;
                        break;
                    }
                }
                layer--;
                if (found != 0) {
                    break;
                }
            }
        }
    }
    return (s32) found;
}

extern "C" PageItem1729C *func_0001729C(PageItem1729C *self) {
    s32 layer = self->layer;
    VecIter1729C it;
    PageItem1729C *found = 0;
    while (layer >= 0 && found == 0) {
        for (it = ((Mgr1729C *) D_00045B70)->layers[layer].begin(); it != ((Mgr1729C *) D_00045B70)->layers[layer].end(); it++) {
            if (*it != 0 && *it != self && (*it)->IsVisible()) {
                found = *it;
                break;
            }
        }
        layer--;
    }
    return found;
}
struct It_F280;
extern "C" It_F280 func_0001752C(PArr_000174B8 *, const It_F280 &, const It_F280 &);
struct PageItem1735C {
    u8 pad0[0xC];
    s32 unkC;
    u8 unk10;
    u8 pad11[3];
    u8 *unk14;
    bool unk18;
    u8 pad19[3];
    s32 layer;
};
struct VecIter1735C {
    PageItem1735C **p;
    VecIter1735C() : p(0) {}
    VecIter1735C(PageItem1735C **x) : p(x) {}
    ~VecIter1735C() {}
    bool operator!=(const VecIter1735C &o) const { return p != o.p; }
    PageItem1735C *&operator*() { return *p; }
    VecIter1735C operator++(int) { VecIter1735C tmp(*this); p++; return tmp; }
    VecIter1735C operator+(s32 n) const { VecIter1735C a(*this); a.p += n; return VecIter1735C(a.p); }
};
typedef VecIter1735C (*Erase2Fn1735C)(void *, VecIter1735C, VecIter1735C);
struct LayerVec1735C {
    PageItem1735C **data;
    s32 count;
    s32 cap;
    s32 unkC;
    VecIter1735C begin() { return VecIter1735C(data); }
    VecIter1735C end() { return VecIter1735C(data + count); }
    VecIter1735C erase(VecIter1735C pos) {
        return ((Erase2Fn1735C) func_0001752C)(this, pos, pos + 1);
    }
};

extern "C" void func_0001735C(s32 arg0, bool flag) {
    PageItem1735C *self = (PageItem1735C *) arg0;
    if (self->unk18 == flag) return;
    self->unk18 = flag;
    if (D_00045B70 == 0) return;
    s32 layer = self->layer;
    if (layer < 0 || layer >= D_00045B74) return;
    VecIter1735C it;
    s32 src, dst;
    if (flag) { src = 0; dst = layer + 1; }
    else { src = layer + 1; dst = 0; }
    for (it = ((LayerVec1735C *) D_00045B70)[src].begin(); it != ((LayerVec1735C *) D_00045B70)[src].end(); it++) {
        if (*it == self) {
            ((LayerVec1735C *) D_00045B70)[src].erase(it);
            break;
        }
    }
    s32 val = (s32) self;
    ((PArr_000174B8 *) &((LayerVec1735C *) D_00045B70)[dst])->PushBack(val);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000171C8);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001729C);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001735C);
#endif

Arr_00017468::~Arr_00017468() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_000174A8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void PArr_000174B8::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}

typedef PArr_000174B8 V_F280;

extern "C" It_F280 func_0001752C(V_F280 *a, const It_F280 &first, const It_F280 &last) {
    typedef void *T;
    It_F280 b((void **)a->data);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->count; i++) {
        ((void **)a->data)[f + (i - l)] = ((void **)a->data)[i];
    }
    for (int i = a->count - n; i < a->count; i++) {
        ((void **)a->data)[i].~T();
    }
    a->count -= n;
    if (a->count < a->capacity - 20) {
        a->Reserve(a->capacity - 10);
    }
    return It_F280((void **)a->data) + f;
}

void PArr_000174B8::Reserve(s32 n) {
    PArr_000174B8 *a = this;
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

s32 func_000176D8(void) {
    return 1;
}

void func_000176E0(void) {

}

extern s32 D_00045B7C;
extern "C" s32 sceKernelWaitSema(s32, s32, s32);
extern "C" s32 sceKernelSignalSema(s32, s32);
extern "C" void func_000176E8_v100(u8 a0) __asm__("func_000176E8");

void func_000176E8_v100(u8 a0) {
    sceKernelWaitSema(D_00045B7C, 1, 0);
    D_00045B80 = a0;
    sceKernelSignalSema(D_00045B7C, 1);
}

extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern char D_00042AF8[];

struct Class_00017430 {
    s32 unk0;
    u8 pad4[0x40];
    char unk44[4];
    char unk48[4];
    char unk4C[4];
    void *unk50[16];
};

extern "C" void func_0001773C(Class_00017430 *self, s32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    self->unk0 = arg1;
    sce_paf_private_sprintf(self->unk44, D_00042AF8, (arg2 >> 8) & 0xFF, arg2 & 0xFF);
    sce_paf_private_sprintf(self->unk48, D_00042AF8, (arg3 >> 8) & 0xFF, arg3 & 0xFF);
    sce_paf_private_sprintf(self->unk4C, D_00042AF8, (arg4 >> 8) & 0xFF, arg4 & 0xFF);
    self->unk50[0] = 0;
    self->unk50[1] = 0;
    self->unk50[2] = 0;
    self->unk50[3] = 0;
    self->unk50[4] = 0;
    self->unk50[5] = 0;
    self->unk50[6] = 0;
    self->unk50[7] = 0;
    self->unk50[8] = 0;
    self->unk50[9] = 0;
    self->unk50[10] = 0;
    self->unk50[11] = 0;
    self->unk50[12] = 0;
    self->unk50[13] = 0;
    self->unk50[14] = 0;
    self->unk50[15] = 0;
    D_00045B84 = (s32) self;
}

extern "C" void func_00017828(Class_00017430 *self, s32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    self->unk0 = arg1;
    sce_paf_private_sprintf(self->unk44, D_00042AF8, (arg2 >> 8) & 0xFF, arg2 & 0xFF);
    sce_paf_private_sprintf(self->unk48, D_00042AF8, (arg3 >> 8) & 0xFF, arg3 & 0xFF);
    sce_paf_private_sprintf(self->unk4C, D_00042AF8, (arg4 >> 8) & 0xFF, arg4 & 0xFF);
    self->unk50[0] = 0;
    self->unk50[1] = 0;
    self->unk50[2] = 0;
    self->unk50[3] = 0;
    self->unk50[4] = 0;
    self->unk50[5] = 0;
    self->unk50[6] = 0;
    self->unk50[7] = 0;
    self->unk50[8] = 0;
    self->unk50[9] = 0;
    self->unk50[10] = 0;
    self->unk50[11] = 0;
    self->unk50[12] = 0;
    self->unk50[13] = 0;
    self->unk50[14] = 0;
    self->unk50[15] = 0;
    D_00045B84 = (s32) self;
}

void func_00017914(void) {
    D_00045B84 = 0;
    D_00045B80 = 0;
}

void func_00017928(s32 arg0) {
    D_00045B84 = 0;
    D_00045B80 = 0;
}

s32 func_0001793C(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x44, arg2 - 1);
    M2C_FIELD((arg1 + arg2), s8 *, -1) = 0;
    return 0;
}

s32 func_00017988(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x48, arg2 - 1);
    M2C_FIELD((arg1 + arg2), s8 *, -1) = 0;
    return 0;
}

s32 func_000179D4(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x4C, arg2 - 1);
    M2C_FIELD((arg1 + arg2), s8 *, -1) = 0;
    return 0;
}

s32 func_00017A20(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000D1FC(temp_v0, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}

#if FW_VERSION == 100
s32 func_00017A58(s32 *arg0, s32 *arg1) {
#else
s32 func_00017A58(s32 *arg0) {
#endif
    s32 r = 0;
    s32 p = arg0[0];
    if (p) {
        r = func_0000D30C((s32 *) p);
    }
    return r;
}

extern "C" s32 func_0000C7A8(s32, s32, s32, s32, s32, Msg28, s32);

extern "C" s32 func_00017A90(s32 *p, s32 a1, s32 a2, s32 a3, s32 a4, Msg28 m) {
    s32 o = *p;
    if (o != 0) {
        return func_0000C7A8(o, a1, a2, a3, a4, m, 0);
    }
    return 0;
}

struct S28 { s32 w[10]; };
extern "C" s32 func_0000CCD8(s32, s32, s32, s32, s32, S28);

extern "C" s32 func_00017B14(s32 *a, s32 b, s32 c, s32 d, s32 e, S28 s) {
    if (*a != 0) return func_0000CCD8(*a, b, c, d, e, s);
    return 0;
}

#if FW_VERSION == 100
s32 func_00017B94(s32 arg0) {
#else
s32 func_00017B94(s32 arg0, s32 arg1) {
#endif
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        var_v1 = func_0000CE60(temp_v0, 1);
    }
    return var_v1;
}

s32 func_00017BD0(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000CFB0(temp_v0, arg1 & 0xFF);
    }
    return var_v1;
}

s32 func_00017C0C(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000CA70(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_00017C44(s32 *arg0, s32 arg1, u8 arg2) {
    s32 r = 0;
    s32 p = *arg0;
    if (p != 0) {
        r = func_0000CB8C(p, arg1, arg2);
    }
    return r;
}

extern "C" s32 func_00017C80(s32 arg0, Msg28 arg1) {
    s32 p = *(s32 *) arg0;
    if (__builtin_expect(p != 0, 0)) return func_0000D030(p, arg1);
    return 0;
}

s32 func_00017CFC(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000D0B4(temp_v0, arg1);
    }
    return var_v1;
}

#if FW_VERSION == 100
extern "C" s32 func_00017D34(s32 *self) {
    if (*self != 0 && func_0000F5B8(*self) == 1) {
        if (func_000183E0((s32) self, 1) != 0) {
            func_00018454((s32) self, 1, 0);
        }
        return 0;
    }
    if (func_000183E0((s32) self, 0) != 0) {
        func_00018454((s32) self, 0, 0);
        return 0;
    }
    if (*self != 0) {
        func_0000D980(*self, 1);
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00017D34);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042AC0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042AE0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042AF8);

#if FW_VERSION == 100
extern "C" void *memset(void *, s32, u32);
extern "C" s32 sce_paf_private_snprintf(char *, u32, const char *, ...);
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoClose(s32);
extern "C" s32 func_00017F88(s32);
struct Obj17DEC { void *p0; char path[0x40]; };
extern "C" u8 func_00017DEC(s32 a0, const char *name) {
    Obj17DEC *self = (Obj17DEC *)a0;
    char buf[0x40];
    memset(buf, 0, sizeof(buf));
    if (self->p0 == 0) return 0;
    if (sce_paf_private_strlen((s32)name) != 8) return 0;
    sce_paf_private_snprintf(buf, sizeof(buf), "%s/%s%s", "disc0:/UMD_VIDEO/RESOURCE", name, ".RCO");
    buf[0x3F] = 0;
    s32 fd = sceIoOpen(buf, 1, 0);
    if (fd < 0) return 0;
    sceIoClose(fd);
    sce_paf_private_strncpy((s32)self->path, (s32)buf, 0x40);
    self->path[0x3F] = 0;
    if ((u8)D_00045B80 == 1) return 0;
    func_000176E8(1);
    s32 r1 = func_0000C7A0((s32)self->p0);
    s32 r2 = func_0000E84C((s32)self->p0);
    if (r1 == 1 && (r2 == 1 || r2 == 2)) {
        func_00018398(self);
        if (Job_Start(0, (M2C_UNK *)func_00017F58, 0, -1, -1, (void (*)(void))func_00017F88) != 0) {
            return 1;
        }
        func_000176E8(0);
        return 0;
    }
    func_000176E8(0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00017DEC);
#endif

s32 func_00017F58(void) {
    ((PSJSExec *) (((s32) paf::View::Find((char const*) (&D_00042B2C))) + (PAF_BASE_SIZE + 0xB8)))->PSJSExec::FinalizeExecSync();
    return 0;
}

extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);
extern "C" void func_000180A8(const char *);
struct DispLock { s32 saved; DispLock() { saved = sceKernelSuspendDispatchThread(); } ~DispLock() { sceKernelResumeDispatchThread(saved); } };

extern "C" s32 func_00017F88(s32 x) {
    if (x != 0) return func_000176E8(0);
    DispLock l;
    ((paf::View *)paf::View::Find((const char *)&D_00042B2C))->PageCloseAll();
    paf::View::Unload((paf::View *)paf::View::Find((const char *)&D_00042B2C), func_000180A8);
}

void func_00018000(s32 arg0) {
    func_000176E8(0);
}

void func_0001801C(s32 arg0) {
    func_00010608(arg0);
}

void func_00018038(void *arg0) {
    if ((arg0 == NULL) || (M2C_FIELD(arg0, s32 *, 0xE8) == 0)) {

    } else if (func_000183E0(D_00045B84, 7) != 0) {
        func_00018454(D_00045B84, 7, 0);
    } else {
        func_000176E8(0);
    }
}

void func_000180A0(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042B2C);

#if FW_VERSION == 100
struct Alloc180A8 {
    ~Alloc180A8() {}
};

struct StrWrap180A8 {
    Str_00001834 s;
    s32 len;
    s32 cap;
    inline StrWrap180A8(const Alloc180A8 & = Alloc180A8()) : len(0) {
        s.buf = (char *)&PRX_ZERO;
    }
    inline StrWrap180A8(const char *p, const Alloc180A8 & = Alloc180A8()) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
        ((StrWrap180A8 &(*)(StrWrap180A8 *, const char *))func_00004D84)(this, p);
    }
    inline StrWrap180A8 &operator=(const char *p) {
        ((StrWrap180A8 &(*)(StrWrap180A8 *, const char *))func_00004D84)(this, p);
        return *this;
    }
    inline StrWrap180A8 &operator=(const StrWrap180A8 &o) {
        *(VStr *)this = *(const VStr *)&o;
        return *this;
    }
};

struct MapVal180A8 {
    VMapVal::Type type;
    s32 val;
    StrWrap180A8 str;
    inline MapVal180A8(s32 v) : type(VMapVal::Int), val(v) {}
};

struct paf::View::InitParam {
    StrWrap180A8 name;
    StrWrap180A8 path;
    void (*fn18)(s32);
    void (*fn1C)(void *);
    void (*fn20)();
    StrWrap180A8 rco;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    VMap map;
    s32 f48;
    s32 f4C;
    InitParam();
    inline ~InitParam() {
        func_00001AFC((s32)&map);
    }
};

struct PlayerInner180A8 {
    u8 pad0[8];
    void *core8;
    u8 padC[4];
    void *plane10;
};

struct Player180A8 {
    PlayerInner180A8 *p0;
    char rco4[1];
};

extern "C" {
VMapVal &func_00004DF0(VMap *, const VStr &);
void func_00010768();
s32 func_00007F48();
}

extern "C" void func_000180A8(const char *) {
    DispLock lock;
    paf::View::InitParam param;
    param.name = (const char *)&D_00042B2C;
    param.path = "video_plugin";
    param.fn18 = func_0001801C;
    param.fn1C = func_00018038;
    param.fn20 = func_00010768;
    param.rco = ((Player180A8 *)D_00045B84)->rco4;
    param.f34 = 0x60;
    param.f4C = 0xC;
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_player")) = MapVal180A8(D_00045B84);
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_core")) = MapVal180A8((s32)((Player180A8 *)D_00045B84)->p0->core8);
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_plane")) = MapVal180A8(func_00001008(((Player180A8 *)D_00045B84)->p0->plane10));
    param.f38 = 0;
    param.f3C = func_00007F48();
    paf::View::Load(param, (void (*)(paf::View *))func_000180A0);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000180A8);
#endif

extern "C" s32 func_0001830C(void *o, s32 i, s32 a, s32 b) {
    switch (i) {
    case 0: M2C_FIELD(o, s32 *, 0x50) = a; M2C_FIELD(o, s32 *, 0x70) = b; break;
    case 1: M2C_FIELD(o, s32 *, 0x54) = a; M2C_FIELD(o, s32 *, 0x74) = b; break;
    case 2: M2C_FIELD(o, s32 *, 0x58) = a; M2C_FIELD(o, s32 *, 0x78) = b; break;
    case 3: M2C_FIELD(o, s32 *, 0x5C) = a; M2C_FIELD(o, s32 *, 0x7C) = b; break;
    case 4: M2C_FIELD(o, s32 *, 0x60) = a; M2C_FIELD(o, s32 *, 0x80) = b; break;
    case 5: M2C_FIELD(o, s32 *, 0x64) = a; M2C_FIELD(o, s32 *, 0x84) = b; break;
    case 6: M2C_FIELD(o, s32 *, 0x68) = a; M2C_FIELD(o, s32 *, 0x88) = b; break;
    case 7: M2C_FIELD(o, s32 *, 0x6C) = a; M2C_FIELD(o, s32 *, 0x8C) = b; break;
    }
    return 0;
}

s32 func_00018398(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    return 0;
}

s32 func_000183E0(void *o, s32 i) {
    s32 r = 0;
    switch (i) {
    case 0: r = M2C_FIELD(o, s32 *, 0x50) != 0; break;
    case 1: r = M2C_FIELD(o, s32 *, 0x54) != 0; break;
    case 2: r = M2C_FIELD(o, s32 *, 0x58) != 0; break;
    case 3: r = M2C_FIELD(o, s32 *, 0x5C) != 0; break;
    case 4: r = M2C_FIELD(o, s32 *, 0x60) != 0; break;
    case 5: r = M2C_FIELD(o, s32 *, 0x64) != 0; break;
    case 6: r = M2C_FIELD(o, s32 *, 0x68) != 0; break;
    case 7: r = M2C_FIELD(o, s32 *, 0x6C) != 0; break;
    }
    return r;
}

#if FW_VERSION == 100
typedef s32 (*Cb18454)(s32, void *, s32);
struct Obj18454 {
    u8 pad0[0x50];
    Cb18454 cb[8];
    void *ud[8];
};
extern "C" s32 func_00018454(void *a0, s32 idx, s32 arg2) {
    Obj18454 *self = (Obj18454 *)a0;
    switch (idx) {
    case 0: if (self->cb[0] != 0) return self->cb[0](idx, self->ud[0], 0); return -1;
    case 1: if (self->cb[1] != 0) return self->cb[1](idx, self->ud[1], 0); return -1;
    case 2: if (self->cb[2] != 0) return self->cb[2](idx, self->ud[2], 0); return -1;
    case 3: if (self->cb[3] != 0) return self->cb[3](idx, self->ud[3], 0); return -1;
    case 4: if (self->cb[4] != 0) return self->cb[4](idx, self->ud[4], arg2); return -1;
    case 5: if (self->cb[5] != 0) return self->cb[5](idx, self->ud[5], arg2); return -1;
    case 6: if (self->cb[6] != 0) return self->cb[6](idx, self->ud[6], arg2); return -1;
    case 7: if (self->cb[7] != 0) return self->cb[7](idx, self->ud[7], 0); return -1;
    default: return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00018454);
#endif

struct Z18 { s32 w0, w4, w8, wC; };
struct X18 { s32 w[10]; };
struct O18 { s32 a, b, c, d, e, f, g; };

extern "C" s32 func_00018550(s32 *t, O18 *o) {
    s32 q, p;
    Z18 z; X18 x;
    s32 r = func_0000D1FC(*t, (s32)&p, (s32)&q, (s32)&z, (s32)&x);
    if (r == 0) {
        o->a = z.w8; o->b = z.wC; o->c = x.w[0]; o->d = x.w[2]; o->e = x.w[4]; o->f = x.w[6]; o->g = x.w[8];
        return 0;
    }
    return r;
}

extern "C" s32 func_000185D0(s32 *t) {
    O18 buf;
    s32 m = *t;
    if (m == 0) return 2;
    if (func_000183E0(t, 4) == 0) { func_0000F420(m); return 2; }
    s32 r = func_00018550(t, &buf);
    if (r != 0) return r;
    return func_00018454(t, 4, &buf);
}

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042BF4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042C10);

#if FW_VERSION == 100
extern "C" const char D_00042BDC[];
extern "C" const char D_00042BF4[];
extern "C" const char D_00042C10[];
extern "C" s32 func_0000F07C(s32);
extern "C" s32 func_0000F268(s32);

extern "C" s32 func_0001865C(s32 *t) {
    O18 buf;
    s32 m = *t;
    if (m == 0) return 2;
    s32 r;
    if (func_000183E0(t, 5) != 0) {
        r = func_00018550(t, &buf);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x384);
            sce_paf_private_printf(D_00042C10, r);
            return r;
        }
        r = func_00018454(t, 5, &buf);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x38F);
            sce_paf_private_printf("Script::onAudioChange() returns error(%08x)\n", r);
        }
        return r;
    } else {
        r = func_0000F07C(m);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x39B);
            sce_paf_private_printf("NativeVideoPlayer::ChangeAudio() returns error(%08x)\n", r);
        }
        return r;
    }
}

extern "C" s32 func_0001874C(s32 *t) {
    O18 buf;
    s32 m = *t;
    if (m == 0) return 2;
    s32 r;
    if (func_000183E0(t, 6) != 0) {
        r = func_00018550(t, &buf);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x3B9);
            sce_paf_private_printf(D_00042C10, r);
            return r;
        }
        r = func_00018454(t, 6, &buf);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x3C4);
            sce_paf_private_printf("Script::onSubtitleChange() returns error(%08x)\n", r);
        }
        return r;
    } else {
        r = func_0000F268(m);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x3D0);
            sce_paf_private_printf("NativeVideoPlayer::ChangeSubtitle() returns error(%08x)\n", r);
        }
        return r;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001865C);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001874C);
#endif

extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern "C" s32 func_0001883C(s32 a0, s32 a1);

s32 func_0001883C(s32 a0, s32 a1) {
    s32 t = a1 == 0xFFFF;
    if (t && a0 == 1) {
        D_00045B7C = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    }
    if (t && a0 == 0) {
        sceKernelDeleteSema(D_00045B7C);
    }
}

void func_000188C8(void) {
    func_0001883C(1, 0xFFFF);
}

void func_000188E8(void) {
    func_0001883C(0, 0xFFFF);
}

extern s32 D_000430C8;
extern "C" void _ZN10PSJSObjectC2ERK11PSJSContext(void *, void *);
extern "C" void _ZN9PSJSValueaSERKS_(void *, void *);
extern "C" void *_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(void *);
extern "C" void _ZN9PSJSValueaSEP13PSJSValueImpl(void *, void *);

struct PSJSVal18908 {
    void *p;
    void assign(void *v) { _ZN9PSJSValueaSEP13PSJSValueImpl(this, v); }
};

struct Obj18908 {
    void *vt0;
    u8 pad4[0x10];
    s32 val14;
    s32 unk18;
    u8 *unk1C;
    s32 unk20;
    u8 *unk24;
    s32 unk28;
    s32 unk2C;
    PSJSVal18908 v30;
    PSJSVal18908 v34;
    PSJSVal18908 v38;
    PSJSVal18908 v3C;
    PSJSVal18908 v40;
    PSJSVal18908 v44;
    s32 unk48;
};

static inline __attribute__((always_inline)) void init_18908(Obj18908 *self, u8 *a1, s32 a2, u8 *a3, s32 a4, s32 a5) {
    void *ctx = a1 + 0xE8;
    _ZN10PSJSObjectC2ERK11PSJSContext(self, ctx);
    self->vt0 = &D_000430C8;
    self->unk1C = a1;
    self->unk20 = a2;
    self->unk24 = a3;
    self->unk28 = a4;
    self->unk2C = a5;
    self->v30.p = 0;
    self->v34.p = 0;
    self->v38.p = 0;
    self->v3C.p = 0;
    self->v40.p = 0;
    self->v44.p = 0;
    self->unk48 = -1;
    _ZN9PSJSValueaSERKS_(&self->val14, a3 + 0xC);
    self->v30.assign(_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(ctx));
    self->v34.assign(_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(ctx));
    self->v38.assign(_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(ctx));
    self->v3C.assign(_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(ctx));
    self->v40.assign(_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(ctx));
    self->v44.assign(_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(ctx));
}

extern "C" void func_00018908(Obj18908 *self, u8 *a1, s32 a2, u8 *a3, s32 a4, s32 a5) {
    init_18908(self, a1, a2, a3, a4, a5);
}

extern "C" void func_00018A64(Obj18908 *self, u8 *a1, s32 a2, u8 *a3, s32 a4, s32 a5) {
    init_18908(self, a1, a2, a3, a4, a5);
}

s32 func_00018BC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00042D2C;
}

extern "C" int func_00018BD4(PSJSObject *arg0, const unsigned short *arg1) {
    if (arg1 == (const unsigned short *) &D_00042D2C) {
        return 1;
    }
    return arg0->IsSubClass(arg1);
}

s32 *func_00018C08(void) {
    return &D_00042D2C;
}

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042D2C);

#if FW_VERSION == 100
class PSJSContext;
class psjsname { public: s32 impl; };
class psjsstring_impl { public: void DecRef(); };
class psjsstring {
public:
    psjsstring_impl *impl;
    psjsstring(const unsigned short *);
    ~psjsstring() { if (impl) impl->DecRef(); }
};
class PSJSValueImpl {
public:
    int DecRef();
    static PSJSValueImpl *NewFromPool(PSJSContext const &);
    static PSJSValueImpl *NewFromPool(PSJSContext const &, bool);
    static PSJSValueImpl *NewFromPool(PSJSContext const &, int);
    static PSJSValueImpl *NewFromPool(PSJSContext const &, psjsstring const &);
    s32 refCount;
};
extern "C" void _ZN10PSJSObject7DelAttrERK8psjsname(void *, const void *);
extern "C" s32 _ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue(void *, const void *, void *);
extern "C" void _ZN9PSJSValueaSEP13PSJSValueImpl(void *, void *);

struct Names19200 {
    u8 pad0[0x1C];
    s32 w1C, w20, w24, w28, w2C;
    u8 pad30[0x3C];
    s32 w6C, w70, w74;
    u8 pad78[0xC];
    s32 w84, w88, w8C;
};
struct Obj19200 {
    u8 pad0[0x18];
    PSJSContext *ctx;
    u8 pad1C[8];
    Names19200 *names;
    void *p28;
    void *p2C;
    s32 v30, v34, v38, v3C, v40, v44;
};

static inline void SetWStr18C14(void *out, PSJSContext *ctx, const unsigned short *w) {
    psjsstring s(w);
    _ZN9PSJSValueaSEP13PSJSValueImpl(out, PSJSValueImpl::NewFromPool(*ctx, s));
}

extern "C" s32 func_00018C14(Obj19200 *self, const s32 *name, void *out) {
    Names19200 *n = self->names;
    s32 nm = *name;
    if (__builtin_expect(nm == n->w1C, 1)) {
        if (out != 0) {
            SetWStr18C14(out, self->ctx, (const unsigned short *)"2");
        }
        return 1;
    } else if (__builtin_expect(nm == n->w20, 1)) {
        if (out != 0) {
            _ZN9PSJSValueaSEP13PSJSValueImpl(out, PSJSValueImpl::NewFromPool(*self->ctx, 100));
        }
        return 1;
    } else if (__builtin_expect(nm == n->w24, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_0001793C((s32)self->p28, (s32)buf, 16) != 0) {
                _ZN9PSJSValueaSEP13PSJSValueImpl(out, PSJSValueImpl::NewFromPool(*self->ctx));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w28, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_00017988((s32)self->p28, (s32)buf, 16) != 0) {
                _ZN9PSJSValueaSEP13PSJSValueImpl(out, PSJSValueImpl::NewFromPool(*self->ctx));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w2C, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_000179D4((s32)self->p28, (s32)buf, 16) != 0) {
                _ZN9PSJSValueaSEP13PSJSValueImpl(out, PSJSValueImpl::NewFromPool(*self->ctx));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w6C, 1)) {
        if (out != 0) _ZN9PSJSValueaSERKS_(out, &self->v30);
        return 1;
    } else if (__builtin_expect(nm == n->w70, 1)) {
        if (out != 0) _ZN9PSJSValueaSERKS_(out, &self->v34);
        return 1;
    } else if (__builtin_expect(nm == n->w74, 1)) {
        if (out != 0) _ZN9PSJSValueaSERKS_(out, &self->v38);
        return 1;
    } else if (__builtin_expect(nm == n->w84, 1)) {
        if (out != 0) _ZN9PSJSValueaSERKS_(out, &self->v3C);
        return 1;
    } else if (__builtin_expect(nm == n->w88, 1)) {
        if (out != 0) _ZN9PSJSValueaSERKS_(out, &self->v40);
        return 1;
    } else if (__builtin_expect(nm == n->w8C, 1)) {
        if (out != 0) _ZN9PSJSValueaSERKS_(out, &self->v44);
        return 1;
    }
    return _ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue(self, name, out);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00018C14);
#endif

#if FW_VERSION == 100
extern "C" void _ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue(void *, const void *, const void *);
extern "C" void _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(void *, const void *, void *);
extern "C" const u16 *_Z25PSJS_ClassType_ScriptFuncv(void);
extern "C" const u16 *_Z25PSJS_ClassType_NativeFuncv(void);
extern "C" s32 _ZNK9PSJSValue7IsClassEPKt(const void *, const u16 *);
extern "C" s32 func_0001939C(s32, void *, void *);
extern "C" s32 func_00019494(s32, void *);

extern "C" void func_00018EA8(Obj19200 *self, const s32 *name, void *const *val) {
    Names19200 *n = self->names;
    s32 id = *name;
    if (id == n->w6C) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->v30, *(u8 **)((u8 *)self + 0x1C) + 0xE8, *val);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 2, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 2, 0, 0);
        }
    } else if (id == n->w70) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->v34, *(u8 **)((u8 *)self + 0x1C) + 0xE8, *val);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 1, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 1, 0, 0);
        }
    } else if (id == n->w74) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->v38, *(u8 **)((u8 *)self + 0x1C) + 0xE8, *val);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 0, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 0, 0, 0);
        }
    } else if (id == n->w84) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->v3C, *(u8 **)((u8 *)self + 0x1C) + 0xE8, *val);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            func_0001830C(self->p28, 4, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C(self->p28, 4, 0, 0);
        }
    } else if (id == n->w88) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->v40, *(u8 **)((u8 *)self + 0x1C) + 0xE8, *val);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            func_0001830C(self->p28, 5, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C(self->p28, 5, 0, 0);
        }
    } else if (id == n->w8C) {
        _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl(&self->v44, *(u8 **)((u8 *)self + 0x1C) + 0xE8, *val);
        if (_ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_ScriptFuncv()) ||
            _ZNK9PSJSValue7IsClassEPKt(val, _Z25PSJS_ClassType_NativeFuncv())) {
            func_0001830C(self->p28, 6, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C(self->p28, 6, 0, 0);
        }
    } else if (id == n->w1C || id == n->w20 || id == n->w24 || id == n->w28) {
    } else if (__builtin_expect(id != n->w2C, 0)) {
        _ZN10PSJSObject7SetAttrERK8psjsnameRK9PSJSValue(self, name, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00018EA8);
#endif

#if FW_VERSION == 100
extern "C" void func_00019200(Obj19200 *self, const s32 *name) {
    Names19200 *n = self->names;
    s32 id = *name;
    if (id == n->w6C) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(&self->v30, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(self->ctx));
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 2, 0, 0);
    } else if (id == n->w70) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(&self->v34, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(self->ctx));
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 1, 0, 0);
    } else if (id == n->w74) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(&self->v38, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(self->ctx));
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[0xB4 / 4])(self->p2C, 0, 0, 0);
    } else if (id == n->w84) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(&self->v3C, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(self->ctx));
        func_0001830C(self->p28, 4, 0, 0);
    } else if (id == n->w88) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(&self->v40, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(self->ctx));
        func_0001830C(self->p28, 5, 0, 0);
    } else if (id == n->w8C) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(&self->v44, _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(self->ctx));
        func_0001830C(self->p28, 6, 0, 0);
    } else if (id == n->w1C || id == n->w20 || id == n->w24 || id == n->w28) {
    } else if (__builtin_expect(id != n->w2C, 0)) {
        _ZN10PSJSObject7DelAttrERK8psjsname(self, name);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00019200);
#endif

#if FW_VERSION == 100
struct Dst_1A100;
struct Src_1A100;
struct Dst_1A5B0;
struct Src_1A5B0;
struct DevInfoOut;
struct DevInfoDev;
extern "C" void func_0001A1F4(Dst_1A100 *, const Src_1A100 *);
extern "C" void func_0001A690(Dst_1A5B0 *, const Src_1A5B0 *);
extern "C" void func_00019584(char *, s32, s32, u8);
extern "C" void func_000196A4(char *, s32, s32, u8);
extern "C" void func_000197BC(char *, s32, s32, u8);
extern "C" void _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(void *, void (*)(void *, void *, void *, bool), void *, void *, void *, bool);

extern "C" s32 func_0001939C(s32 a0, void *a1, void *a2) {
    switch (a0) {
    case 0: {
        void *p = ((void *(*)(s32)) func_0001CAD0)(0x48);
        func_0001A690((Dst_1A5B0 *) p, (const Src_1A5B0 *) a2);
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(*(u8 **)((u8 *) a1 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, bool)) func_000197BC, a1, p, 0, false);
        break;
    }
    case 1: {
        void *p = ((void *(*)(s32)) func_0001CA98)(4);
        func_0001A520((s32 *) p, (s32 *) a2);
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(*(u8 **)((u8 *) a1 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, bool)) func_000196A4, a1, p, 0, false);
        break;
    }
    case 2: {
        void *p = ((void *(*)(s32)) func_0001CA60)(0x48);
        func_0001A1F4((Dst_1A100 *) p, (const Src_1A100 *) a2);
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(*(u8 **)((u8 *) a1 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, bool)) func_00019584, a1, p, 0, false);
        break;
    }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001939C);
#endif

#if FW_VERSION == 100
extern "C" void func_0001AAC8(DevInfoOut *, DevInfoDev *);
extern "C" void func_000198DC(char *, s32, s32, u8);
extern "C" void func_000199FC(char *, s32, s32, u8);
extern "C" void func_00019B1C(char *, s32, s32, u8);

extern "C" s32 func_00019494(s32 a0, void *a1) {
    switch (a0) {
    case 4: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, *(DevInfoDev **)((u8 *) a1 + 0x2C));
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(*(u8 **)((u8 *) a1 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, bool)) func_000198DC, a1, p, 0, false);
        break;
    }
    case 5: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, *(DevInfoDev **)((u8 *) a1 + 0x2C));
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(*(u8 **)((u8 *) a1 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, bool)) func_000199FC, a1, p, 0, false);
        break;
    }
    case 6: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, *(DevInfoDev **)((u8 *) a1 + 0x2C));
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(*(u8 **)((u8 *) a1 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, bool)) func_00019B1C, a1, p, 0, false);
        break;
    }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00019494);
#endif

#if FW_VERSION != 100
class PSJSContext;
class psjsname { public: s32 impl; };
class PSJSValueImpl { public: int DecRef(); static PSJSValueImpl *NewFromPool(PSJSContext const &, int); s32 refCount; };
#endif
class PSJSValue {
public:
    PSJSValueImpl *impl;
    ~PSJSValue() { if (impl) impl->DecRef(); }
    PSJSValue() {}
    PSJSValue(PSJSValueImpl *p) : impl(p) { if (p) p->refCount++; }
    PSJSValue(PSJSValue const &o) : impl(o.impl) { if (impl) impl->refCount++; }
    void SetAttr(psjsname const &, PSJSValue const &);
};
PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const &);
void PSJS_ExecFunc(PSJSContext const &, PSJSValue const &, PSJSValue &, int, PSJSValue *, PSJSValue *);
void PSJS_RecycleValue_TemporaryObject(PSJSContext const &, PSJSValue &);
extern "C" void func_0001A2E8(s32, PSJSContext const &, s32, PSJSValue *, s32 *);
extern "C" void func_0001A770(s32, PSJSContext const &, s32, PSJSValue *, s32 *);
extern "C" void func_0001ABF4(s32, PSJSContext const &, s32, PSJSValue *, s32 *);
#define PS_EXEC_CB2(NAME, OFF, SUB, DEL) \
extern "C" void NAME(char *t, s32 p, s32 a2, u8 flag) { \
    if (flag) { \
        PSJSValue self(*(PSJSValue *)(*(char **)(t + 0x24) + 0x10)); \
        PSJSContext const &ctx = **(PSJSContext **)(t + 0x18); \
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx); \
        SUB(p, ctx, *(s32 *)(t + 0x24), &arg, (s32 *)(t + 0x48)); \
        PSJSValue ret; \
        ret.impl = 0; \
        PSJS_ExecFunc(ctx, *(PSJSValue *)(t + OFF), self, 1, &arg, &ret); \
        PSJS_RecycleValue_TemporaryObject(ctx, arg); \
        *(s32 *)(t + 0x48) = -1; \
    } \
    if (__builtin_expect(p != 0, 1)) DEL(p); \
}

PS_EXEC_CB2(func_00019584, 0x30, func_0001A2E8, func_0001CA7C)

#if FW_VERSION == 100
struct N1A52C;
extern "C" void func_0001A52C(s32 *, const PSJSContext &, N1A52C *, PSJSValue *);
struct Obj196A4 {
    u8 pad0[0x18];
    PSJSContext *ctx;
    u8 pad1C[8];
    struct { u8 pad[0x10]; PSJSValue val; } *p24;
    u8 pad28[0xC];
    PSJSValue fn;
};
extern "C" void func_000196A4(char *a0, s32 arg1, s32 arg2, u8 flag) {
    Obj196A4 *self = (Obj196A4 *)a0;
    if (flag != 0) {
        PSJSValue v0(self->p24->val);
        PSJSContext *ctx = self->ctx;
        PSJSValue tmp = PSJS_BuildValue_TemporaryObject(*ctx);
        func_0001A52C((s32 *)arg1, *ctx, (N1A52C *)self->p24, &tmp);
        PSJSValue res;
        res.impl = 0;
        PSJS_ExecFunc(*ctx, self->fn, v0, 1, &tmp, &res);
        PSJS_RecycleValue_TemporaryObject(*ctx, tmp);
    }
    if (__builtin_expect(arg1 != 0, 1)) {
        func_0001CAB4(arg1);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_000196A4);
#endif

PS_EXEC_CB2(func_000197BC, 0x38, func_0001A770, func_0001CAEC)

PS_EXEC_CB2(func_000198DC, 0x3C, func_0001ABF4, func_0001CB24)

PS_EXEC_CB2(func_000199FC, 0x40, func_0001ABF4, func_0001CB24)

PS_EXEC_CB2(func_00019B1C, 0x44, func_0001ABF4, func_0001CB24)

extern "C" s32 func_0001AE4C(void *, void *);
extern "C" void RegistExec_19C3C(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019C3C(void *a0, void *a1, void *a2, u8 a3);

void func_00019C3C(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AE4C(a1, a0) == 8) {
            RegistExec_19C3C((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019C3C, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) Alloc_0001CB40::operator delete(a1);
}

extern "C" s32 chk_00019CC4(void *, void *) __asm__("func_0001AECC");
extern "C" void del_00019CC4(void *) __asm__("func_0001CB94");
extern "C" void Reg_00019CC4(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019CC4(void *a0, void *a1, void *a2, u8 a3);

void func_00019CC4(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019CC4(a1, a0) == 8) {
            Reg_00019CC4((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019CC4, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019CC4(a1);
}

extern "C" s32 chk_00019D4C(void *, void *) __asm__("func_0001AEF0");
extern "C" void del_00019D4C(void *) __asm__("func_0001CBCC");
extern "C" void Reg_00019D4C(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019D4C(void *a0, void *a1, void *a2, u8 a3);

void func_00019D4C(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019D4C(a1, a0) == 8) {
            Reg_00019D4C((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019D4C, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019D4C(a1);
}

extern "C" s32 chk_00019DD4(void *, void *) __asm__("func_0001AF38");
extern "C" void del_00019DD4(void *) __asm__("func_0001CC3C");
extern "C" void Reg_00019DD4(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019DD4(void *a0, void *a1, void *a2, u8 a3);

void func_00019DD4(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019DD4(a1, a0) == 8) {
            Reg_00019DD4((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019DD4, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019DD4(a1);
}

extern "C" s32 chk_00019E5C(void *, void *) __asm__("func_0001AF18");
extern "C" void del_00019E5C(void *) __asm__("func_0001CC04");
extern "C" void Reg_00019E5C(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019E5C(void *a0, void *a1, void *a2, u8 a3);

void func_00019E5C(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019E5C(a1, a0) == 8) {
            Reg_00019E5C((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019E5C, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019E5C(a1);
}

extern "C" s32 func_0001AF58(void *, void *);
extern "C" void del_00019EE4(void *) __asm__("func_0001CC74");
extern "C" void Reg_00019EE4(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019EE4(void *a0, void *a1, void *a2, u8 a3);

void func_00019EE4(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AF58(a1, a0) == 8) {
            Reg_00019EE4((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019EE4, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019EE4(a1);
}

extern "C" s32 chk_00019F6C(void *, void *) __asm__("func_0001AFC4");
extern "C" void del_00019F6C(void *) __asm__("func_0001CCAC");
extern "C" void Reg_00019F6C(void *, void (*)(void *, void *, void *, u8), void *, void *, void *, u8) __asm__("_ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b");
extern "C" void func_00019F6C(void *a0, void *a1, void *a2, u8 a3);

void func_00019F6C(void *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (chk_00019F6C(a1, a0) == 8) {
            Reg_00019F6C((char *)*(void **)((char *)a0 + 0x1C) + 0xF0, (void (*)(void *, void *, void *, u8))func_00019F6C, a0, a1, 0, 0);
            return;
        }
    }
    if (a1) del_00019F6C(a1);
}

#if FW_VERSION == 100
struct ResumeInfo1C268 { u32 w[10]; };
extern "C" void func_00019FF4(ResumeInfo1C268 *info, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 *out = (s32 *)info->w;
    if (a1 < a7) a1 = -1;
    out[0] = (a1 >> 8) & 0xFF;
    out[1] = a1 & 0xFF;
    if (a2 < a7) a2 = -1;
    out[2] = (a2 >> 8) & 0xFF;
    out[3] = a2 & 0xFF;
    if (a3 < -1 || a3 >= 4) a3 = -1;
    switch (a3) {
    case -1:
        out[4] = -1;
        break;
    case 0:
        out[4] = 0;
        break;
    case 1:
        out[4] = 1;
        out[5] = 2;
        break;
    case 2:
        out[4] = 1;
        out[5] = 0;
        break;
    case 3:
        out[4] = 1;
        out[5] = 1;
        break;
    }
    if (a4 < a7) a4 = -1;
    out[6] = (a4 >> 8) & 0xFF;
    out[7] = a4 & 0xFF;
    if (a5 < a7 || a5 >= 2) a5 = -1;
    out[8] = a5;
    if (a6 < -1) a6 = -1;
    out[9] = a6;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_00019FF4);
#endif

#if FW_VERSION == 100
enum E40_1A100 { E40_1A100_1 = 1, E40_1A100_2 = 2 };
struct Src_1A100 {
    s32 f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    bool b24;
    u8 pad25[3];
    s32 f28;
    s32 f2C;
};
struct Dst_1A100 {
    s32 f0;
    s32 f4;
    u16 name[0x1A];
    long f3C;
    E40_1A100 f40;
    s32 f44;
};

extern "C" void func_0001A100(Dst_1A100 *dst, const Src_1A100 *src) {
    dst->f0 = src->f0;
    dst->f4 = src->f4;
    s32 i = 0;
    for (; i < 0x18; i++) {
        u8 c = (u8)src->name[i];
        if (c == 0) break;
        dst->name[i] = (s8)c;
    }
    dst->name[i] = 0;
    dst->f3C = ((src->f20 << 8) & 0xFF00) | (u8)src->b24;
    dst->f40 = E40_1A100_1;
    if (src->f28 != 0) dst->f40 = E40_1A100_2;
    s32 k = src->f2C;
    dst->f44 = 0;
    switch (k) {
        case -3: dst->f44 = -3; break;
        case -2: dst->f44 = -2; break;
        case -1: dst->f44 = -1; break;
        case 0: break;
        case 1: dst->f44 = 1; break;
        case 2: dst->f44 = 2; break;
        case 3: dst->f44 = 3; break;
    }
}

extern "C" void func_0001A1F4(Dst_1A100 *dst, const Src_1A100 *src) {
    dst->f0 = src->f0;
    dst->f4 = src->f4;
    s32 i = 0;
    for (; i < 0x18; i++) {
        u8 c = (u8)src->name[i];
        if (c == 0) break;
        dst->name[i] = (s8)c;
    }
    dst->name[i] = 0;
    dst->f3C = ((src->f20 << 8) & 0xFF00) | (u8)src->b24;
    dst->f40 = E40_1A100_1;
    if (src->f28 != 0) dst->f40 = E40_1A100_2;
    s32 k = src->f2C;
    dst->f44 = 0;
    switch (k) {
        case -3: dst->f44 = -3; break;
        case -2: dst->f44 = -2; break;
        case -1: dst->f44 = -1; break;
        case 0: break;
        case 1: dst->f44 = 1; break;
        case 2: dst->f44 = 2; break;
        case 3: dst->f44 = 3; break;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001A100);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001A1F4);
#endif

#if FW_VERSION == 100
struct NamesPSJS {
    u8 pad0[0x30];
    psjsname f30;
    psjsname f34;
    psjsname f38;
    psjsname f3C;
    psjsname f40;
    psjsname f44;
    psjsname f48;
    psjsname f4C;
    psjsname f50;
    psjsname f54;
    psjsname f58;
    u8 pad5C[0x4];
    psjsname f60;
    psjsname f64;
    psjsname f68;
};

static inline void SetIntPSJS(PSJSValue *obj, psjsname const &name, PSJSContext const &ctx, int val) {
    obj->SetAttr(name, PSJSValue(PSJSValueImpl::NewFromPool(ctx, val)));
}
static inline void SetStrPSJS(PSJSValue *obj, psjsname const &name, PSJSContext const &ctx, const unsigned short *s) {
    obj->SetAttr(name, PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(s))));
}

extern "C" void func_0001A2E8(s32 arg0, PSJSContext const &ctx, s32 namesArg, PSJSValue *obj, s32 *out) {
    u8 *p = (u8 *)arg0;
    NamesPSJS *n = (NamesPSJS *)namesArg;
    SetIntPSJS(obj, n->f60, ctx, *(s32 *)(p + 0x0));
    SetStrPSJS(obj, n->f64, ctx, (const unsigned short *)(p + 0x8));
    SetIntPSJS(obj, n->f68, ctx, *(s32 *)(p + 0x3C));
    SetIntPSJS(obj, n->f50, ctx, *(s32 *)(p + 0x40));
    SetIntPSJS(obj, n->f54, ctx, *(s32 *)(p + 0x44));
    *out = *(s32 *)(p + 0x4);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001A2E8);
#endif

void func_0001A514(s32 *a, s32 *b) { *a = *b; }

void func_0001A520(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}

struct N1A52C { u8 pad0[0x30]; psjsname name; };

extern "C" void func_0001A52C(s32 *p, PSJSContext const &ctx, N1A52C *n, PSJSValue *obj) {
    psjsname const &nm = n->name;
    s32 k = *p;
    PSJSValue v(PSJSValueImpl::NewFromPool(ctx, k));
    obj->SetAttr(nm, v);
}

#if FW_VERSION == 100
struct Src_1A5B0 {
    s32 f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
};
struct Dst_1A5B0 {
    long f0;
    s32 f4;
    s32 f8;
    u16 name[0x1A];
    E40_1A100 f40;
    s32 f44;
};

extern "C" void func_0001A5B0(Dst_1A5B0 *dst, const Src_1A5B0 *src) {
    dst->f4 = src->f0;
    dst->f8 = src->f4;
    s32 i = 0;
    for (; i < 0x18; i++) {
        u8 c = (u8)src->name[i];
        if (c == 0) break;
        dst->name[i] = (s8)c;
    }
    dst->name[i] = 0;
    dst->f0 = src->f20;
    dst->f40 = E40_1A100_1;
    if (src->f24 != 0) dst->f40 = E40_1A100_2;
    s32 k = src->f28;
    dst->f44 = 0;
    switch (k) {
        case -3: dst->f44 = -3; break;
        case -2: dst->f44 = -2; break;
        case -1: dst->f44 = -1; break;
        case 0: break;
        case 1: dst->f44 = 1; break;
        case 2: dst->f44 = 2; break;
        case 3: dst->f44 = 3; break;
    }
}

extern "C" void func_0001A690(Dst_1A5B0 *dst, const Src_1A5B0 *src) {
    dst->f4 = src->f0;
    dst->f8 = src->f4;
    s32 i = 0;
    for (; i < 0x18; i++) {
        u8 c = (u8)src->name[i];
        if (c == 0) break;
        dst->name[i] = (s8)c;
    }
    dst->name[i] = 0;
    dst->f0 = src->f20;
    dst->f40 = E40_1A100_1;
    if (src->f24 != 0) dst->f40 = E40_1A100_2;
    s32 k = src->f28;
    dst->f44 = 0;
    switch (k) {
        case -3: dst->f44 = -3; break;
        case -2: dst->f44 = -2; break;
        case -1: dst->f44 = -1; break;
        case 0: break;
        case 1: dst->f44 = 1; break;
        case 2: dst->f44 = 2; break;
        case 3: dst->f44 = 3; break;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001A5B0);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001A690);
#endif

#if FW_VERSION == 100
extern "C" void func_0001A770(s32 arg0, PSJSContext const &ctx, s32 namesArg, PSJSValue *obj, s32 *out) {
    u8 *p = (u8 *)arg0;
    NamesPSJS *n = (NamesPSJS *)namesArg;
    SetIntPSJS(obj, n->f60, ctx, *(s32 *)(p + 0x4));
    SetStrPSJS(obj, n->f64, ctx, (const unsigned short *)(p + 0xC));
    SetIntPSJS(obj, n->f34, ctx, *(s32 *)(p + 0x0));
    SetIntPSJS(obj, n->f50, ctx, *(s32 *)(p + 0x40));
    SetIntPSJS(obj, n->f54, ctx, *(s32 *)(p + 0x44));
    *out = *(s32 *)(p + 0x8);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001A770);
#endif

struct DevInfoA { s32 w0, w4, w8, wC; };
struct DevInfoB { s32 w0; u8 b4; u8 p5[3]; s32 w8; u8 bC; u8 pD[3]; s32 w10, w14, w18; u8 b1C; u8 p1D[3]; s32 w20; };
struct DevInfoOut { s32 w0, w4, w8, wC, w10, w14, w18; };
struct DevInfoDev;
struct DevInfoVt { u8 p[0xAC]; s32 (*f0AC)(DevInfoDev *); s32 (*f0B0)(DevInfoDev *); u8 pB4[0x3C]; s32 (*f0F0)(DevInfoDev *, DevInfoB *); u8 pF4[4]; s32 (*f0F8)(DevInfoDev *, DevInfoA *); };
struct DevInfoDev { DevInfoVt *vt; };

extern "C" void func_0001A99C(DevInfoOut *out, DevInfoDev *d) {
    DevInfoA a;
    DevInfoB b;
    d->vt->f0AC(d);
    d->vt->f0F8(d, &a);
    d->vt->f0F0(d, &b);
    d->vt->f0B0(d);
    out->w0 = a.w8;
    out->w4 = a.wC;
    out->w8 = ((b.w0 << 8) & 0xFF00) | b.b4;
    out->wC = ((b.w8 << 8) & 0xFF00) | b.bC;
    out->w10 = 0;
    if (b.w10 == 1) {
        switch (b.w14) {
        case 0: out->w10 = 2; break;
        case 1: out->w10 = 3; break;
        case 2: out->w10 = b.w10; break;
        }
    }
    out->w14 = ((b.w18 << 8) & 0xFF00) | b.b1C;
    out->w18 = 0;
    if (b.w20 == 1) out->w18 = b.w20;
}

extern "C" void func_0001AAC8(DevInfoOut *out, DevInfoDev *d) {
    DevInfoA a;
    DevInfoB b;
    d->vt->f0AC(d);
    d->vt->f0F8(d, &a);
    d->vt->f0F0(d, &b);
    d->vt->f0B0(d);
    out->w0 = a.w8;
    out->w4 = a.wC;
    out->w8 = ((b.w0 << 8) & 0xFF00) | b.b4;
    out->wC = ((b.w8 << 8) & 0xFF00) | b.bC;
    out->w10 = 0;
    if (b.w10 == 1) {
        switch (b.w14) {
        case 0: out->w10 = 2; break;
        case 1: out->w10 = 3; break;
        case 2: out->w10 = b.w10; break;
        }
    }
    out->w14 = ((b.w18 << 8) & 0xFF00) | b.b1C;
    out->w18 = 0;
    if (b.w20 == 1) out->w18 = b.w20;
}

#if FW_VERSION == 100
extern "C" void func_0001ABF4(s32 arg0, PSJSContext const &ctx, s32 namesArg, PSJSValue *obj, s32 *out) {
    u8 *p = (u8 *)arg0;
    NamesPSJS *n = (NamesPSJS *)namesArg;
    SetIntPSJS(obj, n->f30, ctx, *(s32 *)(p + 0x0));
    SetIntPSJS(obj, n->f38, ctx, *(s32 *)(p + 0x8));
    SetIntPSJS(obj, n->f3C, ctx, *(s32 *)(p + 0xC));
    SetIntPSJS(obj, n->f48, ctx, *(s32 *)(p + 0x10));
    SetIntPSJS(obj, n->f40, ctx, *(s32 *)(p + 0x14));
    SetIntPSJS(obj, n->f4C, ctx, *(s32 *)(p + 0x18));
    *out = *(s32 *)(p + 0x4);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001ABF4);
#endif

struct T1A { s32 m0, m4, m8, mC; S28 s; };
struct B1A { u8 pad[0x28]; s32 *m28; };
extern "C" s32 func_0001AE4C(void *tt, void *bb) { T1A *t = (T1A *)tt; B1A *b = (B1A *)bb;
    return func_00017B14(b->m28, t->m0, t->m4, t->m8, t->mC, t->s);
}

void func_0001AECC(s32 *arg0, void *arg1) {
    func_00017C0C(M2C_FIELD(arg1, s32 **, 0x28), *arg0);
}

void func_0001AEF0(void *arg0, void *arg1) {
    func_00017C44(M2C_FIELD(arg1, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u8 *, 4));
}

extern "C" void g1_a(s32) __asm__("func_00017B94");

extern "C" void func_0001AF18(void *a0, void *a1) {
    g1_a(M2C_FIELD(a1, s32 *, 0x28));
}

void func_0001AF38(s32 arg0, void *arg1) {
    func_00017BD0(M2C_FIELD(arg1, s32 **, 0x28), 1);
}

extern "C" s32 func_0001AF58(void *arg0, void *arg1) {
    return func_00017C80(*(s32 *) ((u8 *) arg1 + 0x28), *(Msg28 *) arg0);
}

void func_0001AFC4(s32 arg0, void *arg1) {
    func_00017CFC(M2C_FIELD(arg1, s32 **, 0x28), arg0);
}

#if FW_VERSION == 100
enum PSJS_EXCEPTION_TYPE { PSJS_EX_5 = 5 };
class PSJSContext {};
extern "C" s32 _ZNK9PSJSValue7IsClassEPKt(const void *, const u16 *);
extern "C" void *_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(const PSJSContext &, PSJS_EXCEPTION_TYPE, const char *);
extern "C" void _ZN9PSJSValueaSEP13PSJSValueImpl(void *, void *);
extern "C" s32 _ZNK9PSJSValue7ToInt32Ev(const void *);
extern "C" bool _ZNK9PSJSValue6ToBoolEv(const void *);
extern "C" float _ZNK9PSJSValue7ToFloatEv(const void *);
extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);
extern "C" void func_0000A254(void *, float, float, float);
extern "C" void *_ZN14Alloc_0001CB40nwEj(u32);
extern const float D_00043088;
extern const float D_0004308C;
extern const float D_00043090;

struct StopSub1B4E8 { u8 pad[0xAC]; u8 bAC; };
struct StopObj1B4E8 { u8 pad[0x1C]; u8 *p1C; void *p20; StopSub1B4E8 *p24; s32 *p28; DevInfoDev *p2C; u8 pad30[0x18]; s32 w48; };
struct StopImpl1B4E8 { s32 w0; s32 type; StopObj1B4E8 *obj; };
struct StopVal1B4E8 { StopImpl1B4E8 *impl; };
struct StopArg1B4E8 { s32 w0; bool b4; };
struct PlayArg1AFE8 { s32 w0, w4, w8, wC; S28 s; };

extern "C" s32 func_0001AFE8(const PSJSContext &ctx, const StopVal1B4E8 &selfVal, s32 a2, s32 argc, const StopVal1B4E8 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.play()"));
        return 0;
    }
    StopObj1B4E8 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 p0 = -1, p1 = -1, p2 = -1, p3 = -1, p4 = -1, p5 = -1, p6 = -1, p7 = -1, p8 = -1;
    if (argc >= 1) {
        p0 = _ZNK9PSJSValue7ToInt32Ev(&argv[0]);
        if (p0 < -1 || p0 > 1) p0 = -1;
        if (argc >= 2) {
            p1 = _ZNK9PSJSValue7ToInt32Ev(&argv[1]);
            if (p1 < -1 || p1 > 1) p1 = -1;
            if (argc >= 3) {
                p2 = _ZNK9PSJSValue7ToInt32Ev(&argv[2]);
                if (p2 < -1) p2 = -1;
                if (argc >= 4) {
                    p3 = _ZNK9PSJSValue7ToInt32Ev(&argv[3]);
                    if (p3 < -1) p3 = -1;
                    if (argc >= 5) {
                        p4 = _ZNK9PSJSValue7ToInt32Ev(&argv[4]);
                        if (p4 < -2) p4 = -1;
                        if (argc >= 6) {
                            p5 = _ZNK9PSJSValue7ToInt32Ev(&argv[5]);
                            if (p5 < -2) p5 = -1;
                            if (argc >= 7) {
                                p6 = _ZNK9PSJSValue7ToInt32Ev(&argv[6]);
                                if (p6 < -1 || p6 > 3) p6 = -1;
                                if (argc >= 8) {
                                    p7 = _ZNK9PSJSValue7ToInt32Ev(&argv[7]);
                                    if (p7 < -2) p7 = -1;
                                    if (argc >= 9) {
                                        p8 = _ZNK9PSJSValue7ToInt32Ev(&argv[8]);
                                        if (p8 < -2 || p8 > 1) p8 = -1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (argc < 3) {
        DevInfoA info;
        obj->p2C->vt->f0AC(obj->p2C);
        s32 r = obj->p2C->vt->f0F8(obj->p2C, &info);
        obj->p2C->vt->f0B0(obj->p2C);
        if (r == 0 && ((info.w0 == 1 && p0 != 0) || (info.w0 == 0 && p0 == 1))) {
            if (func_00017C0C(obj->p28, p1) == 8) {
                s32 *arg = (s32 *)func_0001CB78(4);
                *arg = p1;
                _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(obj->p1C + 0xF0, (void (*)(void *, void *, void *, bool))func_00019CC4, obj, arg, 0, false);
            }
            return 1;
        }
    }
    s32 mode = 0;
    if (p0 != 0) {
        mode = (p0 == 1) ? 1 : 2;
    }
    S28 s;
    func_00019FF4((ResumeInfo1C268 *)&s, p4, p5, p6, p7, p8, -1, -2);
    if (func_00017B14(obj->p28, p2, p3, p1, mode, s) == 8) {
        PlayArg1AFE8 *arg = (PlayArg1AFE8 *)_ZN14Alloc_0001CB40nwEj(sizeof(PlayArg1AFE8));
        arg->w0 = p2;
        arg->w4 = p3;
        arg->w8 = p1;
        arg->wC = mode;
        arg->s = s;
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(obj->p1C + 0xF0, (void (*)(void *, void *, void *, bool))func_00019C3C, obj, arg, 0, false);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001AFE8);
#endif

#if FW_VERSION == 100

extern "C" s32 func_0001B410(const PSJSContext &ctx, const StopVal1B4E8 &selfVal, s32 a2, s32 argc, const StopVal1B4E8 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.resume()"));
        return 0;
    }
    StopObj1B4E8 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    if (obj->p24->bAC) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, PSJSValueImpl::NewFromPool(ctx, -1));
        return 1;
    }
    s32 res = -1;
    if (func_00017B94((s32)obj->p28) == 0) {
        res = 0;
    }
    _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, PSJSValueImpl::NewFromPool(ctx, res));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001B410);
#endif

#if FW_VERSION == 100

extern "C" s32 func_0001B4E8(const PSJSContext &ctx, const StopVal1B4E8 &selfVal, s32 a2, s32 argc, const StopVal1B4E8 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.stop()"));
        return 0;
    }
    StopObj1B4E8 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 mode = -1;
    bool flag = false;
    if (argc > 0) {
        mode = _ZNK9PSJSValue7ToInt32Ev(&argv[0]);
        if (argc >= 2) {
            flag = _ZNK9PSJSValue6ToBoolEv(&argv[1]);
        }
    }
    if (func_00017C44(obj->p28, mode, flag) == 8) {
        StopArg1B4E8 *arg = (StopArg1B4E8 *)((void *(*)(s32))func_0001CBB0)(sizeof(StopArg1B4E8));
        arg->w0 = mode;
        arg->b4 = flag;
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(obj->p1C + 0xF0, (void (*)(void *, void *, void *, bool))func_00019D4C, obj, arg, 0, false);
    }
    return 1;
}

extern "C" s32 func_0001B634(const PSJSContext &ctx, const StopVal1B4E8 &selfVal, s32 a2, s32 argc, const StopVal1B4E8 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.playStep()"));
        return 0;
    }
    StopObj1B4E8 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    if (func_00017BD0(obj->p28, 1) == 8) {
        void *arg = ((void *(*)(s32))func_0001CC20)(1);
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(obj->p1C + 0xF0, (void (*)(void *, void *, void *, bool))func_00019DD4, obj, arg, 0, false);
    }
    return 1;
}

extern "C" s32 func_0001B72C(const PSJSContext &ctx, const StopVal1B4E8 &selfVal, s32 a2, s32 argc, const StopVal1B4E8 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.changeStream()"));
        return 0;
    }
    StopObj1B4E8 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 a0 = -1, a1 = -1, a2v = -1, a3 = -1, a4 = -1, a5 = -1;
    if (argc > 0) {
        a0 = _ZNK9PSJSValue7ToInt32Ev(&argv[0]);
        if (argc >= 2) {
            a1 = _ZNK9PSJSValue7ToInt32Ev(&argv[1]);
            if (argc >= 3) {
                a2v = _ZNK9PSJSValue7ToInt32Ev(&argv[2]);
                if (argc >= 4) {
                    a3 = _ZNK9PSJSValue7ToInt32Ev(&argv[3]);
                    if (argc >= 5) {
                        a4 = _ZNK9PSJSValue7ToInt32Ev(&argv[4]);
                        if (argc >= 6 && _ZNK9PSJSValue7ToInt32Ev(&argv[5]) == 1) {
                            a5 = obj->w48;
                        }
                    }
                }
            }
        }
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, a0, a1, a2v, a3, a4, a5, -1);
    if (((s32 (*)(s32 *, ResumeInfo1C268 *))func_00017C80)(obj->p28, &info) == 8) {
        ResumeInfo1C268 *arg = (ResumeInfo1C268 *)((void *(*)(s32))func_0001CC58)(sizeof(ResumeInfo1C268));
        *arg = info;
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(obj->p1C + 0xF0, (void (*)(void *, void *, void *, bool))func_00019EE4, obj, arg, 0, false);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001B4E8);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001B634);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001B72C);
#endif

#if FW_VERSION == 100
extern "C" void *_Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext(const PSJSContext &);

static inline void SetBoolPSJS(PSJSValue *obj, psjsname const &name, PSJSContext const &ctx, bool val) {
    obj->SetAttr(name, PSJSValue(PSJSValueImpl::NewFromPool(ctx, val)));
}

extern "C" s32 func_0001B970(const PSJSContext &ctx, const StopVal1B4E8 &selfVal, s32 a2, s32 argc, const StopVal1B4E8 *argv, PSJSValue *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.getPlayerStatus()"));
        return 0;
    }
    StopObj1B4E8 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    s32 p50, p54;
    s32 a[4];
    DevInfoB b;
    NamesPSJS *n = (NamesPSJS *)obj->p24;
    if (func_00017A20(obj->p28, (s32)&p50, (s32)&p54, (s32)a, (s32)&b) == 0) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext(ctx));
        SetBoolPSJS(retVal, n->f58, ctx, p50 == 1);
        s32 st = 2;
        if (a[0] >= 0) {
            if (a[0] < 2) st = 1;
        }
        SetIntPSJS(retVal, n->f50, ctx, st);
        if (st == 1) {
            s32 sp = 0;
            switch (a[1]) {
            case -3: sp = -3; break;
            case -2: sp = -2; break;
            case -1: sp = -1; break;
            case 1: sp = 1; break;
            case 2: sp = 2; break;
            case 3: sp = 3; break;
            }
            SetIntPSJS(retVal, n->f54, ctx, sp);
            SetIntPSJS(retVal, n->f30, ctx, a[2]);
            SetIntPSJS(retVal, n->f34, ctx, p54);
            SetIntPSJS(retVal, n->f38, ctx, ((b.w0 << 8) & 0xFF00) | b.b4);
            SetIntPSJS(retVal, n->f3C, ctx, ((b.w8 << 8) & 0xFF00) | b.bC);
            s32 v48 = 0;
            if (b.w10 == 1) {
                switch (b.w14) {
                case 0: v48 = 2; break;
                case 1: v48 = 3; break;
                case 2: v48 = 1; break;
                }
            }
            SetIntPSJS(retVal, n->f48, ctx, v48);
            SetIntPSJS(retVal, n->f40, ctx, ((b.w18 << 8) & 0xFF00) | b.b1C);
            s32 v4C = 0;
            if (b.w20 == 1) v4C = 1;
            SetIntPSJS(retVal, n->f4C, ctx, v4C);
        }
    } else {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, PSJSValueImpl::NewFromPool(ctx));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001B970);
#endif

#if FW_VERSION == 100
struct ResumeInfo1BEA8 {
    s32 w0;
    s32 w4;
    s32 w8;
    u8 bC; u8 pD[3];
    s32 w10;
    u8 b14; u8 p15[3];
    s32 w18;
    s32 w1C;
    s32 w20;
    u8 b24; u8 p25[3];
    s32 w28;
    s32 w2C;
    u8 b30; u8 p31[3];
};
extern "C" s32 func_0001BEA8(const PSJSContext &ctx, const StopVal1B4E8 &selfVal, s32 a2, s32 argc, const StopVal1B4E8 *argv, PSJSValue *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.getResumeInfo()"));
        return 0;
    }
    StopObj1B4E8 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    ResumeInfo1BEA8 info;
    NamesPSJS *n = (NamesPSJS *)obj->p24;
    if (func_00017A58(obj->p28, (s32 *)&info) != 0 || !info.b30) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, PSJSValueImpl::NewFromPool(ctx));
        return 1;
    }
    _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext(ctx));
    s32 v54 = 0;
    if (info.w4 != 0) v54 = 2;
    SetIntPSJS(retVal, n->f54, ctx, v54);
    SetIntPSJS(retVal, n->f30, ctx, info.w0);
    SetIntPSJS(retVal, n->f38, ctx, ((info.w8 << 8) & 0xFF00) | info.bC);
    SetIntPSJS(retVal, n->f3C, ctx, ((info.w10 << 8) & 0xFF00) | info.b14);
    s32 v48 = 0;
    if (info.w18 == 1) {
        switch (info.w1C) {
        case 0: v48 = 2; break;
        case 1: v48 = 3; break;
        case 2: v48 = 1; break;
        }
    }
    SetIntPSJS(retVal, n->f48, ctx, v48);
    SetIntPSJS(retVal, n->f40, ctx, ((info.w20 << 8) & 0xFF00) | info.b24);
    s32 v4C = 0;
    if (info.w28 == 1) v4C = 1;
    SetIntPSJS(retVal, n->f4C, ctx, v4C);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001BEA8);
#endif

#if FW_VERSION == 100
struct Obj1C268 { u8 pad[0x1C]; u8 *p1C; void *w20; u8 pad24[4]; s32 *w28; };
struct Impl1C268 { s32 w0; s32 type; Obj1C268 *obj; };
struct Val1C268 { Impl1C268 *impl; };

extern "C" s32 func_0001C268(const PSJSContext &ctx, const Val1C268 &selfVal, s32 a2, s32 argc, Val1C268 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.changeResumeInfo()"));
        return 0;
    }
    Obj1C268 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    s32 p0 = -1, p1 = -1, p2 = -1, p3 = -1, p4 = -1;
    if (argc > 0) {
        p0 = _ZNK9PSJSValue7ToInt32Ev(&argv[0]);
        if (argc >= 2) {
            p1 = _ZNK9PSJSValue7ToInt32Ev(&argv[1]);
            if (argc >= 3) {
                p2 = _ZNK9PSJSValue7ToInt32Ev(&argv[2]);
                if (argc >= 4) {
                    p3 = _ZNK9PSJSValue7ToInt32Ev(&argv[3]);
                    if (argc >= 5) {
                        p4 = _ZNK9PSJSValue7ToInt32Ev(&argv[4]);
                    }
                }
            }
        }
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, p0, p1, p2, p3, p4, 0, -1);
    if (func_00017CFC(obj->w28, (s32)&info) == 8) {
        ResumeInfo1C268 *copy = ((ResumeInfo1C268 *(*)(s32))func_0001CC90)(sizeof(ResumeInfo1C268));
        *copy = info;
        _ZN8PSJSExec10RegistExecEPFvPvS0_S0_bES0_S0_S0_b(obj->p1C + 0xF0, (void (*)(void *, void *, void *, bool))func_00019F6C, obj, copy, 0, false);
    }
    return 1;
}

struct DispatchLock1C468 {
    s32 st;
    DispatchLock1C468() { st = sceKernelSuspendDispatchThread(); }
    ~DispatchLock1C468() { sceKernelResumeDispatchThread(st); }
};

struct Obj1C468 { u8 pad[0x20]; void *w20; };
struct Impl1C468 { s32 w0; s32 type; Obj1C468 *obj; };
struct Val1C468 { Impl1C468 *impl; };

extern "C" s32 func_0001C468(const PSJSContext &ctx, const Val1C468 &selfVal, s32 a2, s32 argc, Val1C468 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.setPos()"));
        return 0;
    }
    float x = 0.0f;
    float y = 0.0f;
    if (argc > 0) {
        x = (_ZNK9PSJSValue7ToFloatEv(&argv[0]) * D_00043088) / D_0004308C;
        if (argc >= 2) {
            y = (_ZNK9PSJSValue7ToFloatEv(&argv[1]) * D_00043090) / D_00043088;
        }
    }
    Obj1C468 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    DispatchLock1C468 lock;
    func_0000A254(obj->w20, x, y, 0.0f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001C268);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001C468);
#endif

#if FW_VERSION == 100
extern const float D_00043094;
extern const float D_00043098;
extern const float D_0004309C;
extern const float D_000430A0;
extern const float D_000430A4;
extern const float D_000430A8;
extern const float D_000430AC;
extern const float D_000430B0;
extern const float D_000430B4;
extern const float D_000430B8;
extern const float D_000430BC;

struct PSJSValueImpl1C5A4 { s32 refCount; };
extern "C" void _ZN13PSJSValueImpl6DecRefEv(s32);
extern "C" PSJSValueImpl1C5A4 *_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf(const PSJSContext &, float);
extern "C" void *_Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue(const PSJSContext &, s32, void *);

struct PSJSVal1C5A4 {
    PSJSValueImpl1C5A4 *impl;
    PSJSVal1C5A4(PSJSValueImpl1C5A4 *p) : impl(p) { if (impl) impl->refCount++; }
    ~PSJSVal1C5A4() { if (impl) _ZN13PSJSValueImpl6DecRefEv((s32)impl); }
};

struct Widget1C8C8 {
    u8 pad[0x320];
    vec4 size320;
    const vec4 &GetSize() const { return size320; }
};

struct Obj1C5A4 { u8 pad[0x20]; paf::PhWidget *w20; };
struct Impl1C5A4 { s32 w0; s32 type; Obj1C5A4 *obj; };
struct Val1C5A4 { Impl1C5A4 *impl; };

extern "C" s32 func_0001C5A4(const PSJSContext &ctx, const Val1C5A4 &selfVal, s32 a2, s32 argc, Val1C5A4 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.getPos()"));
        return 0;
    }
    Obj1C5A4 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    vec4 pos;
    {
        DispatchLock1C468 lock;
        pos = obj->w20->GetPos(0, vec4(0.0f, 0.0f, 0.0f, D_00043094));
    }
    PSJSVal1C5A4 arr[2] = {
        _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf(ctx, (pos.x * D_00043098) / D_0004309C),
        _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf(ctx, (pos.y * D_0004309C) / D_000430A0)
    };
    _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue(ctx, 2, arr));
    return 1;
}

extern "C" s32 func_0001C760(const PSJSContext &ctx, const Val1C5A4 &selfVal, s32 a2, s32 argc, Val1C5A4 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.setSize()"));
        return 0;
    }
    float x = 0.0f;
    float y = 0.0f;
    if (argc > 0) {
        x = (_ZNK9PSJSValue7ToFloatEv(&argv[0]) * D_000430A4) / D_000430A8;
        if (argc >= 2) {
            y = (_ZNK9PSJSValue7ToFloatEv(&argv[1]) * D_000430AC) / D_000430A4;
        }
    }
    Obj1C5A4 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    DispatchLock1C468 lock;
    paf::PhWidget *w = obj->w20;
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = 0.0f;
    v.w = D_000430B0;
    w->SetSize(v);
    return 1;
}

extern "C" s32 func_0001C8C8(const PSJSContext &ctx, const Val1C5A4 &selfVal, s32 a2, s32 argc, Val1C5A4 *argv, void *retVal) {
    if (!_ZNK9PSJSValue7IsClassEPKt(&selfVal, (const u16 *)&D_00042D2C)) {
        _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, PSJS_EX_5, "MoviePlayer.prototype.getSize()"));
        return 0;
    }
    Obj1C5A4 *obj = (selfVal.impl && selfVal.impl->type == 9) ? selfVal.impl->obj : 0;
    vec4 sz;
    {
        DispatchLock1C468 lock;
        const vec4 &ref = ((Widget1C8C8 *)obj->w20)->GetSize();
        sz = ref;
    }
    PSJSVal1C5A4 arr[2] = {
        _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf(ctx, (sz.x * D_000430B4) / D_000430B8),
        _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf(ctx, (sz.y * D_000430B8) / D_000430BC)
    };
    _ZN9PSJSValueaSEP13PSJSValueImpl(retVal, _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue(ctx, 2, arr));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001C5A4);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001C760);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001C8C8);
#endif

void func_0001CA60(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CA7C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CA98(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CAB4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CAD0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CAEC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CB08(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CB24(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void *Alloc_0001CB40::operator new(unsigned int size) {
    return (void *) ::PSJS_Malloc(size);
}

void Alloc_0001CB40::operator delete(void *p) {
    ::PSJS_Free(p);
}

#if FW_VERSION == 100
void *func_0001CB78(s32 arg0) {
    return ::PSJS_Malloc((unsigned int) (arg0));
}
#else
void func_0001CB78(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}
#endif

void func_0001CB94(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CBB0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CBCC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CBE8(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC04(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC20(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC3C(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC58(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC74(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC90(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CCAC(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

extern "C" void _ZN13PSJSValueImpl6DecRefEv(s32);
extern "C" void _ZN10PSJSObjectdlEPv(void *);
extern s32 D_000430C8;

extern "C" void func_0001CCC8(void *arg0) {
    s32 temp_a0 = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, void **, 0) = &D_000430C8;
    if (temp_a0 != 0) {
        _ZN13PSJSValueImpl6DecRefEv(temp_a0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x40));
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x3C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x38));
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x34));
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x30));
    }
    M2C_FIELD(arg0, void **, 0) = (u8 *) &PRX_ZERO + 8;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
}

extern "C" void func_0001CDC4(void *arg0) {
    s32 temp_a0 = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, void **, 0) = &D_000430C8;
    if (temp_a0 != 0) {
        _ZN13PSJSValueImpl6DecRefEv(temp_a0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x40));
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x3C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x38));
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x34));
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x30));
    }
    M2C_FIELD(arg0, void **, 0) = (u8 *) &PRX_ZERO + 8;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
    _ZN10PSJSObjectdlEPv(arg0);
}

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042F90);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042F9C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042FAC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042FCC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00042FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043008);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043024);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043048);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043058);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043068);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043078);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043088);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004308C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043090);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043094);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043098);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004309C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430A0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430A4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430A8);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430AC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430B0);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430B4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430B8);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430BC);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000430C8);

#if FW_VERSION == 100
extern "C" void func_0001D748(void *, const char *);
struct Base1_1CEC8 : CThread {
    u8 pad1[0x38 - sizeof(CThread)];
};
struct Base2_1CEC8 {
    u8 pad2[0x99C - 0x38];
};
struct ModeControl_1CEC8 : Base1_1CEC8, Base2_1CEC8 {
    ModeControl_1CEC8(const char *path) { func_0001D748(this, path); }
};

extern "C" Base2_1CEC8 *func_0001CEC8(s32 mode) {
    if (mode == 0) {
        D_00045B8C = new ModeControl_1CEC8("disc0:/UMD_VIDEO");
    } else if (mode == 1) {
        D_00045B8C = new ModeControl_1CEC8("disc0:/UMD_AUDIO");
    } else {
        D_00045B8C = 0;
    }
    if (D_00045B8C != 0) {
        ((ModeControl_1CEC8 *)D_00045B8C)->Start("ModeControl", 0x8000);
    }
    return (ModeControl_1CEC8 *)D_00045B8C;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001CEC8);
#endif

s32 func_0001CF80(void) {
    if (D_00045B8C) { return (s32)D_00045B8C + 0x38; }
    return 0;
}

#if FW_VERSION == 100
extern "C" {
extern u8 D_0004312C[];
extern u8 D_00043138[];
extern u8 D_00043250[];
void func_00036C40(void *);
void func_00028808(void *);
void func_00035EE0(void *);
void func_00027714(void *);
void func_000352C8(void *);
void func_00026C1C(void *);
void _ZN14Class_00044158C1Ev(void *);
}

extern "C" void func_0001CF9C(u8 *self) {
    _ZN14Class_00043FD0C2Eii((M2C_UNK **) self, (M2C_UNK) D_0004312C, (M2C_UNK) D_00043138);
    u8 *vt = D_00043250;
    *(void **) (self + 0x00) = vt;
    *(void **) (self + 0x38) = vt + 0x15C;
    *(void **) (self + 0x3C) = vt + 0x2A8;
    func_00036C40(self + 0x40);
    func_00028808(self + 0x178);
    func_00035EE0(self + 0x200);
    func_00027714(self + 0x29C);
    func_000352C8(self + 0x410);
    func_00026C1C(self + 0x550);
    _ZN14Class_00044158C1Ev(self + 0x76C);
}

extern "C" void func_0001D028(u8 *self) {
    _ZN14Class_00043FD0C2Eii((M2C_UNK **) self, (M2C_UNK) D_0004312C, (M2C_UNK) D_00043138);
    u8 *vt = D_00043250;
    *(void **) (self + 0x00) = vt;
    *(void **) (self + 0x38) = vt + 0x15C;
    *(void **) (self + 0x3C) = vt + 0x2A8;
    func_00036C40(self + 0x40);
    func_00028808(self + 0x178);
    func_00035EE0(self + 0x200);
    func_00027714(self + 0x29C);
    func_000352C8(self + 0x410);
    func_00026C1C(self + 0x550);
    _ZN14Class_00044158C1Ev(self + 0x76C);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001CF9C);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001D028);
#endif

#if FW_VERSION == 100
extern "C" void _ZN14Class_00044158D1Ev(void *);
extern "C" void _ZN14Class_00043FF0D2Ev(void *);
struct VirtDel43250 { virtual ~VirtDel43250(); };
struct Obj43250 {
    void *vt0;
    u8 pad4[0x34];
    void *vt38;
    void *vt3C;
    u8 m40[0x138];
    u8 m178[0x88];
    u8 m200[0x9C];
    u8 m29C[0x174];
    u8 m410[0x140];
    u8 m550[0x214];
    VirtDel43250 *unk764;
    VirtDel43250 *unk768;
    u8 m76C[8];
};

static inline __attribute__((always_inline)) void dtor43250_body(Obj43250 *a0) {
    char *vt = (char *)&D_00043250;
    a0->vt0 = vt;
    a0->vt38 = vt + 0x15C;
    a0->vt3C = vt + 0x2A8;
    if (a0->unk764 != 0) delete a0->unk764;
    if (a0->unk768 != 0) delete a0->unk768;
    _ZN14Class_00044158D1Ev(a0->m76C);
    _ZN14Class_00043A60D1Ev((s32)a0->m550);
    _ZN14Class_00044EB8D1Ev((s32)a0->m410);
    _ZN14Class_00043B00D1Ev((s32)a0->m29C);
    _ZN14Class_00044F70D1Ev((s32)a0->m200);
    _ZN14Class_00043B98D1Ev((s32)a0->m178);
    _ZN14Class_00044FE8D1Ev((s32)a0->m40);
    _ZN14Class_00043FF0D2Ev(&a0->vt3C);
    a0->vt38 = &D_00043510;
    _ZN14Class_00043FD0D2Ev((M2C_UNK **)a0);
}

extern "C" s32 _ZN14Class_00043250D2Ev(s32 a0_) {
    dtor43250_body((Obj43250 *)a0_);
}

extern "C" s32 _ZN14Class_00043250D1Ev(s32 a0_) {
    dtor43250_body((Obj43250 *)a0_);
}

extern "C" s32 _ZN14Class_00043250D0Ev(s32 a0_) {
    dtor43250_body((Obj43250 *)a0_);
    operator delete((void *)a0_);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", _ZN14Class_00043250D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", _ZN14Class_00043250D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", _ZN14Class_00043250D0Ev);
#endif

#if FW_VERSION == 100
extern char D_00043144[];
extern char D_00043154[];
extern char D_00043164[];
extern char D_00043174[];
extern char D_00043184[];
extern char D_00043194[];
extern char D_000431A4[];
extern char D_000431B4[];
extern char D_000431C4[];
extern char D_000431D4[];

struct V764_1D344 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60();
    virtual void v64(char *);
    u8 pad04[0x50];
    u8 th54[0x3C];
    s32 err90;
    s32 GetErr() const { return err90; }
};

struct VSub40 { u8 pad0[0x3C]; s32 err; s32 GetErr() const { return err; } u8 pad40[0x110 - 0x40]; u8 m150[0x14]; u8 m164[0x14]; };
struct VSub178 { u8 pad0[0x3C]; s32 err; s32 GetErr() const { return err; } u8 pad40[0x88 - 0x40]; };
struct VSub200 { u8 pad0[0x3C]; s32 err; s32 GetErr() const { return err; } u8 pad40[0x9C - 0x40]; };
struct VSub29C { u8 pad0[0x3C]; s32 err; s32 GetErr() const { return err; } u8 pad40[0x174 - 0x40]; };
struct VSub410 { u8 pad0[0x3C]; s32 err; s32 GetErr() const { return err; } u8 pad40[0x140 - 0x40]; };
struct VSub550 { u8 pad0[0x3C]; s32 err; s32 GetErr() const { return err; } u8 pad40[0x214 - 0x40]; };

struct Obj1D344 {
    void *vt0;
    u8 pad4[0x34];
    void *vt38;
    void *vt3C;
    VSub40 m40;
    VSub178 m178;
    VSub200 m200;
    VSub29C m29C;
    VSub410 m410;
    VSub550 m550;
    V764_1D344 *f764;
    void *f768;
    u8 m76C[0x8];
    volatile s32 f774;
    u8 m778[0x28];
    u8 m7A0[0x30];
    bool f7D0;
    u8 pad7D1[3];
    bool f7D4;
    u8 pad7D5[3];
    u8 m7D8[0x140];
    s32 f918;
    u8 m91C[0xC];
    u8 m928[0xC];
    s32 f934;
    u8 m938[0x24];
    char f95C[0x40];
};

extern "C" void func_00036C40(void *);
extern "C" void func_00028808(void *);
extern "C" void func_00035EE0(void *);
extern "C" void func_00027714(void *);
extern "C" void func_000352C8(void *);
extern "C" void func_00026C1C(void *);
extern "C" void _ZN14Class_00044158C1EPKc(void *, const char *);
extern "C" void *func_000219E4(const char *);
extern "C" void func_0003936C(void *);

static inline __attribute__((always_inline)) void ctor43250_path(Obj1D344 *a0, const char *path) {
    _ZN14Class_00043FD0C2Eii((M2C_UNK **) a0, (M2C_UNK) &D_00043154, (M2C_UNK) &D_00043144);
    a0->vt0 = D_00043250;
    a0->vt38 = D_00043250 + 0x15C;
    a0->vt3C = D_00043250 + 0x2A8;
    func_00036C40(&a0->m40);
    func_00028808(&a0->m178);
    func_00035EE0(&a0->m200);
    func_00027714(&a0->m29C);
    func_000352C8(&a0->m410);
    func_00026C1C(&a0->m550);
    _ZN14Class_00044158C1EPKc(a0->m76C, D_00043164);

    a0->f918 = 0;
    a0->f774 = 0;
    a0->f934 = 0;
    a0->f7D4 = 0;
    a0->f7D0 = 0;
    sce_paf_private_memset(a0->m938, 0, 0x24);
    sce_paf_private_memset(a0->m7D8, 0, 0x134);
    sce_paf_private_memset(a0->m778, 0, 0x28);
    sce_paf_private_memset(a0->m91C, 0, 0xC);
    sce_paf_private_memset(a0->m928, 0, 0xC);
    sce_paf_private_memset(a0->m7A0, 0, 0x34);

    void *p768 = func_000219E4(path);
    a0->f768 = p768;
    if (__builtin_expect(p768 == 0, 1)) {
        a0->f918 = 0x301;
        return;
    }

    if ((u32) sce_paf_private_strlen(path) < 0x40) {
        sce_paf_private_memcpy(a0->f95C, path, sce_paf_private_strlen(path));
        a0->f95C[sce_paf_private_strlen(path)] = 0;
    } else {
        a0->f95C[0] = 0;
    }

    V764_1D344 *v764 = (V764_1D344 *) operator new(0xAA4);
    func_0003936C(v764);
    a0->f764 = v764;
    if (__builtin_expect(v764 == 0, 1)) {
        a0->f918 = 0x302;
        return;
    }

    if ((a0->f918 = v764->GetErr()) != 0) goto done;
    if ((a0->f918 = a0->m40.GetErr()) != 0) goto done;
    if ((a0->f918 = a0->m178.GetErr()) != 0) goto done;
    if ((a0->f918 = a0->m29C.GetErr()) != 0) goto done;
    if ((a0->f918 = a0->m200.GetErr()) != 0) goto done;
    if ((a0->f918 = a0->m410.GetErr()) != 0) goto done;
    if ((a0->f918 = a0->m550.GetErr()) != 0) goto done;

    func_0003B37C(v764, (s32) a0->f768);
    a0->f764->v64(a0->f95C);
    func_0002803C(&a0->m29C, (s32) a0->f764);
    func_000272A4(&a0->m550, (s32) a0->f764);
    func_00035A7C(&a0->m410, (s32) a0->f764);
    func_00035A70(&a0->m410, ((s32 (*)(void)) func_00038E80)());
    func_0002903C((s32) &a0->m178, (s32) &a0->m29C);
    func_00029064((s32) &a0->m178, (s32) &a0->m550);
    func_0003696C((s32) &a0->m200, (s32) &a0->m410);
    func_00038418((s32) &a0->m40, (s32) &a0->m178);
    func_00038444((s32) &a0->m40, (s32) &a0->m200);
    func_000383E0((s32) &a0->m40, (s32) a0->f764);
    func_0003840C((s32) &a0->m40, (s32) a0->f768);
    func_0003847C((s32) &a0->m40, (s32) a0->m938);
    func_0002B9C0((s32) &a0->vt3C, (s32) a0->m40.m150, 0);
    func_0002B9C0((s32) &a0->vt3C, (s32) a0->m40.m164, 1);

    ((CThread *) &a0->m178)->Start(D_00043174, 0x8000);
    ((CThread *) &a0->m200)->Start(D_00043184, 0x8000);
    ((CThread *) &a0->m29C)->Start(D_00043194, 0x8000);
    ((CThread *) &a0->m410)->Start(D_000431A4, 0x8000);
    ((CThread *) &a0->m550)->Start(D_000431B4, 0x8000);
    ((CThread *) &a0->m40)->Start(D_000431C4, 0x8000);
    ((CThread *) a0->f764->th54)->Start(D_000431D4, 0x8000);

    func_0002C3C8(&a0->m178, 0x19);
    func_0002C3C8(&a0->m200, 0x8);
    func_0002C3C8(&a0->m29C, 0x17);
    func_0002C3C8(&a0->m410, 0x14);
    func_0002C3C8(&a0->m550, 0x19);
    func_0002C3C8(&a0->m40, 0x16);
    func_0002C3C8(a0->f764->th54, 0x12);
done:;
}

extern "C" void func_0001D344(Obj1D344 *a0, const char *path) {
    ctor43250_path(a0, path);
}

extern "C" void func_0001D748(void *a0, const char *path) {
    ctor43250_path((Obj1D344 *) a0, path);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001D344);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001D748);
#endif

void func_0001DB4C(s32 arg0) {
    D_00045B88 = arg0;
}

extern "C" void func_0001DB58(Class_00043250 *t, u32 flags) {
    if (flags & 1)
        func_00036F68((s32)&t->m40);
    if (flags & 2)
        func_00028A20((s32)t + 0x178);
    if (flags & 4)
        func_00036164((s32)t + 0x200);
    if (flags & 8)
        func_000279F0((s32)t + 0x29C);
    if (flags & 0x10)
        func_0003563C((s32)t + 0x410);
    if (flags & 0x20)
        func_00026F88((s32)t + 0x550);
    if (flags & 0x40)
        func_0003A028((s32)t->m764);
}

extern "C" s32 func_0001DC44(Class_00043250 *t, s32 a, s32 b, s32 c, s32 d, S40 e) {
    t->v46();
    s32 r = t->v26(a, b, c, d, e);
    t->v47();
    return r;
}

extern "C" s32 func_0001DD24(Class_00043250 *t, s32 a, s32 b, s32 c, s32 d, S40 e) {
    t->v46();
    s32 r = t->v27(a, b, c, d, e);
    t->v47();
    return r;
}

s32 func_0001DE04(s32 arg0) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32), 0x70)(arg0);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001DE60(s32 arg0) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32), 0x74)(arg0);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

extern "C" s32 func_0001DEBC(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x78 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_0001DF20(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32, s32), 0x7C)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return 0;
}

s32 func_0001DF80(s32 arg0, s32 arg1) {
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32, s32), 0x80)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return 0;
}

extern "C" s32 func_0001DFE0(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x84 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_0001E044(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0x88)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E0B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0x8C)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E12C(s32 arg0) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32), 0x90)(arg0);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

extern "C" s32 func_0001E188(Class_00043250 *t, S40 a) {
    t->v46();
    s32 r = t->v37(a);
    t->v47();
    return r;
}

s32 func_0001E234(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0x98)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E2A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0x9C)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E31C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32, s32), 0xA0)(arg0, arg1, arg2);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E390(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xA4)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E3F4(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xA8)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E458(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xAC)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E4BC(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xB0)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

s32 func_0001E520(s32 arg0, s32 arg1) {
    s32 temp_s1;

    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(), 0xB8)();
    temp_s1 = M2C_FIELD(*(void **)(arg0), s32 (**)(s32, s32), 0xB4)(arg0, arg1);
    M2C_FIELD(*(void **)(arg0), M2C_UNK (**)(s32), 0xBC)(arg0);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001E584);

#if FW_VERSION == 100
struct VObj76C_1E9DC {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual s32 v0C(s32, s32, s32, s32, s32, s32, s32, s32, bool);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(s32, s32);
    virtual s32 v20(s32 *, s32 *);
};
struct VObj7AC_1E9DC {
    virtual void v0();
    virtual void v4();
    virtual s32 v08();
};
struct Sub40_1E9DC {
    u8 pad0[0x60];
    volatile s32 state;
    u8 pad64[0x84];
    s32 fE8;
    s32 GetState() const { return state; }
    s32 GetFE8() const { return fE8; }
};
struct PlayObj1E9DC {
    u8 pad0[0x40];
    Sub40_1E9DC sub40;
    u8 pad12C[0x178 - 0x40 - sizeof(Sub40_1E9DC)];
    u8 sub178[0x88];
    u8 sub200[0x564];
    VObj76C_1E9DC *v76c;
    VObj7AC_1E9DC *v7ac;
    u8 pad76C[0x8];
    volatile s32 f7B8;
    u8 pad778[0x58];
    u8 f814;
};
extern "C" void func_00028C2C(void *);
extern "C" void func_00036328(void *);
extern "C" void func_000372F0(void *, s32);
extern "C" void func_00037238(void *, s32);
extern "C" void func_00028D60(void *, s32);

extern "C" s32 func_0001E9DC(void *selfArg, s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param) {
    PlayObj1E9DC *self = (PlayObj1E9DC *) selfArg;
    if (title == 0) {
        return 1;
    }
    switch (startMode) {
    case 0:
        break;
    case 1:
        func_0002091C((Class_00043250 *) self);
        break;
    case 2:
        self->f814 = 0;
        break;
    }
    Sub40_1E9DC *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_0003797C((Class_00043250_Sub *) sub40, &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (chapter == -1) {
        if (title != curTitle || curState == 3) {
            chapter = 1;
        } else {
            func_00037A34(sub40, &chapter);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_00028C2C(self->sub178);
        func_00036328(self->sub200);
    } else {
        func_000372F0(sub40, 0);
    }
    func_00037238(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_00028D60(self->sub178, param.w[8] != 0);
    }
    if (self->v76c->v0C(title, chapter, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7], sub40->GetFE8() == 2) == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_000365B8(self->sub200);
            break;
        case 1:
            func_000365C8((volatile s32 *) self->sub200);
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001E9DC);
#endif

#if FW_VERSION == 100
struct ChapterInfo1EDBC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
};

struct ChapterDst1EDBC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
};

struct ChapterSub1EDBC {
    u8 pad0[0x60];
    volatile s32 f60;
};

struct ChapterV764 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual s32 v24(ChapterInfo1EDBC *);
};

struct ChapterV768 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual s32 v30(u32, u32 *);
    virtual void v34();
    virtual u32 v38();
};

struct ChapterSelf1EDBC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A();
    virtual s32 v6C(u32, u32, s32, s32, ChapterDst1EDBC *);

    u8 pad4[0x3C];
    ChapterSub1EDBC f40;
    u8 padA4[0x1D0 - 0xA4];
    u8 f1D0;
    u8 pad1D1[0x764 - 0x1D1];
    ChapterV764 *f764;
    ChapterV768 *f768;
    u8 pad76C[0x774 - 0x76C];
    volatile s32 f774;

    inline bool Get1D0() const { return f1D0 != 0; }
};

extern "C" s32 func_0001EDBC(Class_00043250 *self_) {
    ChapterSelf1EDBC *self = (ChapterSelf1EDBC *) self_;
    s32 ret = 0x101;
    ChapterSub1EDBC *sub = &self->f40;
    if (sub->f60 != 3) {
        u32 title, chap, curTime, chapTime;
        ret = func_0003797C((Class_00043250_Sub *) sub, (s32 *) &title);
        if (ret == 0) {
            ret = func_00037A34(sub, (s32 *) &chap);
            if (ret == 0) {
                ret = func_0003790C((Class_00043250_Sub *) sub, (s32 *) &curTime);
                if (ret == 0) {
                    ret = self->f768->v30(chap, &chapTime);
                    if (ret == 0) {
                        if (curTime - chapTime <= 0x15F8F) {
                            if (chap == 1) {
                                ret = 0x101;
                            } else {
                                chap--;
                            }
                        }
                        if (ret == 0) {
                            ChapterDst1EDBC dst;
                            ChapterInfo1EDBC src;
                            ret = self->f764->v24(&src);
                            if (ret == 0) {
                                dst.f0 = src.f0;
                                dst.f4 = src.f4;
                                dst.f8 = src.f8;
                                dst.fC = src.fC;
                                dst.f1C = src.f14;
                                dst.f10 = (src.f8 != 0);
                                dst.f14 = 2;
                                dst.f18 = src.f10;
                                dst.f20 = (src.f10 != 0) ? (s32) self->Get1D0() : 0;
                            }
                            if (ret == 0) {
                                ret = self->v6C(title, chap, 0, self->f774 == 0, &dst);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

extern "C" s32 func_0001EF3C(Class_00043250 *self_) {
    ChapterSelf1EDBC *self = (ChapterSelf1EDBC *) self_;
    s32 ret = 0x102;
    ChapterSub1EDBC *sub = &self->f40;
    if (sub->f60 != 3) {
        u32 title, chap;
        ret = func_0003797C((Class_00043250_Sub *) sub, (s32 *) &title);
        if (ret == 0) {
            ret = func_00037A34(sub, (s32 *) &chap);
            if (ret == 0) {
                if (chap >= self->f768->v38()) {
                    ret = 0x102;
                }
                if (ret == 0) {
                    chap++;
                    ChapterDst1EDBC dst;
                    ChapterInfo1EDBC src;
                    ret = self->f764->v24(&src);
                    if (ret == 0) {
                        dst.f0 = src.f0;
                        dst.f4 = src.f4;
                        dst.f8 = src.f8;
                        dst.fC = src.fC;
                        dst.f1C = src.f14;
                        dst.f10 = (src.f8 != 0);
                        dst.f14 = 2;
                        dst.f18 = src.f10;
                        dst.f20 = (src.f10 != 0) ? (s32) self->Get1D0() : 0;
                    }
                    if (ret == 0) {
                        ret = self->v6C(title, chap, 0, self->f774 == 0, &dst);
                    }
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001EDBC);

INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001EF3C);
#endif

#if FW_VERSION == 100
extern "C" void q_1F088(Class_00043250 *t, u8 a1) __asm__("func_0001F088");
extern "C" void q_1F088(Class_00043250 *t, u8 a1) {
    volatile s32 *ps = &t->m774;
    s32 s = *ps;
    if (s < -3) goto skip;
    if (s < 0) goto call;
    if (s != 3) goto skip;
call:
    t->m764->v7(0, 1);
skip:
    if (func_00037684(&t->m40) == 0) {
        t->m774 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001F088);
#endif

#if FW_VERSION == 100
extern "C" void func_000372F0(void *, s32);
extern "C" s32 func_0001F0FC(Class_00043250 *self, s32 mode) {
    Class_00043250_Evt ev;
    switch (mode) {
    case 0:
        break;
    case 1:
        func_0002091C(self);
        break;
    case 2:
        self->m7D0 = 0;
        break;
    }
    ev.kind = 3;
    ev.f = 0;
    s32 r = func_0003790C(&self->m40, &ev.d);
    self->m764->v4();
    if (r == 0) {
        if (func_0003797C(&self->m40, &ev.b) == 0) {
            func_00037A34(&self->m40, &ev.c);
        }
    }
    ev.e = 6;
    func_000372F0(&self->m40, 1);
    self->m774 = 0;
    if (self->m934 != 0) {
        self->m934->v3(&ev);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001F0FC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001F1F8(Class_00043250 *self, s32 mode) {
    switch (self->m774) {
    case -3:
    case -2:
    case -1:
    case 3:
        self->m764->v7(0, 1);
        break;
    }
    s32 ret;
    switch (mode) {
    case 0:
        ret = func_000375EC((u8 *)&self->m40);
        if (ret == 0) {
            goto set0;
        }
        break;
    case 1:
        ret = func_000375EC((u8 *)&self->m40);
        if (ret == 0) {
            self->m774 = 0;
            func_0002091C(self);
        }
        break;
    case 2:
        ret = func_000375EC((u8 *)&self->m40);
        if (ret == 0) {
            self->m7D0 = 0;
        set0:
            self->m774 = 0;
        }
        break;
    default:
        ret = 1;
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001F1F8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001F2E8(Class_00043250 *self, u8 arg1) {
    switch (self->m774) {
    case -3:
    case -2:
    case -1:
    case 3:
        self->m764->v7(0, 1);
        break;
    }
    s32 ret = func_0003772C(&self->m40);
    if (ret == 0) {
        self->m774 = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001F2E8);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_0004312C);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043138);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043144);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043154);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043164);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043174);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043184);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_00043194);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000431A4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000431B4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000431C4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000431D4);

INCLUDE_RODATA("nonmatchings/video_plugin_000153F8", D_000431E0);

#if FW_VERSION == 100
struct V764_1F364 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v1C(s32, s32);
    virtual s32 v20(s32 *, s32 *);
};

struct Sub1F364 {
    u8 pad0[0x60];
    u32 f60;
};

struct Obj1F364 {
    u8 pad0[0x40];
    Sub1F364 f40;
    u8 padA4[0x764 - 0xA4];
    V764_1F364 *f764;
    u8 pad768[0x774 - 0x768];
    volatile s32 f774;
};

extern "C" s32 func_0001F364(Class_00043250 *self_, s32 mode, s32 speed) {
    Obj1F364 *self = (Obj1F364 *) self_;
    Tbl4 tbl = D_000431E0;
    s32 curMode, curSpeed;
    self->f764->v20(&curMode, &curSpeed);
    s32 ret = 0;
    switch (mode) {
    case 2: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_000377DC((Class_00043250_Sub *) sub, 0);
        }
        if (ret == 0 && curMode != 0) {
            self->f764->v1C(0, 1);
        }
        break;
    }
    case -3: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_000377DC((Class_00043250_Sub *) sub, 1);
            self->f774 = 2;
        }
        if (ret == 0) {
            if ((u32)(speed - 1) < 3) {
                self->f764->v1C(3, tbl.w[speed]);
            } else {
                ret = 1;
            }
        }
        break;
    }
    case 0: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 < 3) {
            ret = func_000375EC((u8 *) sub);
        }
        if (ret == 0 && curMode != 0) {
            self->f764->v1C(0, 1);
        }
        break;
    }
    case 1: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 < 3) {
            ret = func_0003772C((Class_00043250_Sub *) sub);
        }
        if (ret == 0 && curMode != 0) {
            self->f764->v1C(0, 1);
        }
        break;
    }
    case 3: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_000377DC((Class_00043250_Sub *) sub, 0);
            if (ret == 0) {
                self->f774 = 2;
            }
        }
        if (ret == 0) {
            if ((u32)(speed - 1) >= 3) {
                ret = 1;
            } else {
                self->f764->v1C(2, tbl.w[speed]);
            }
        }
        break;
    }
    default:
        ret = 1;
        break;
    }
    if (ret == 0) {
        self->f774 = mode;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001F364);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000378D4(void *);
extern "C" s32 func_000378F0(void *);
extern "C" s32 func_0001F590(Class_00043250 *self, s32 *outA, s32 *outB) {
    Tbl4 tbl = D_000431E0;
    if (outA == 0 || outB == 0) return 1;
    Class_00043250_Sub *sub = &self->m40;
    switch (*(s32 *)((u8 *)sub + 0x60)) {
    case 0:
        switch (func_000378D4(sub)) {
        case 0:
            *outA = 2;
            *outB = 1;
            break;
        case 2:
            *outA = 3;
            *outB = tbl.w[func_000378F0(sub)];
            break;
        case 3:
            *outA = -3;
            *outB = tbl.w[func_000378F0(sub)];
            break;
        }
        break;
    case 1:
        *outB = 1;
        *outA = 1;
        break;
    case 2:
    case 3:
        *outB = 1;
        *outA = 0;
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000153F8", func_0001F590);
#endif
#endif
