/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern char D_00063EB0[];
extern s32 D_0007E598;
struct Obj63EB0 {
    void *vt;
    u8 pad4[0x84];
    paf::SurfaceRCPtr<paf::Surface> arr1[13];
    paf::SurfaceRCPtr<paf::Surface> arr2[13];
    __attribute__((always_inline)) ~Obj63EB0() {
        vt = D_00063EB0;
        D_0007E598 = 0;
    }
};

extern "C" void _ZN14Class_00063EB0D2Ev(Obj63EB0 *a0) {
    a0->~Obj63EB0();
    a0->vt = &D_00062138;
    _ZN14Class_00062640D2Ev((s32)a0);
}

extern "C" void _ZN14Class_00063EB0D1Ev(Obj63EB0 *a0) {
    a0->~Obj63EB0();
    a0->vt = &D_00062138;
    _ZN14Class_00062640D2Ev((s32)a0);
}

extern "C" void _ZN14Class_00063EB0D0Ev(s32 a0_) {
    Obj63EB0 *a0 = (Obj63EB0 *)a0_;
    a0->~Obj63EB0();
    a0->vt = &D_00062138;
    _ZN14Class_00062640D2Ev((s32)a0);
    operator delete(a0);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063C38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063C68);

struct WidC5D0 {
    virtual s32 IsType(void *);
    u8 pad4[0x10];
    u32 flags;
    u8 pad18[0x1CC - 0x18];
    WidC5D0 *parent;
    u8 pad1D0[0x1FE - 0x1D0];
    bool m1FE;
    bool m1FF;
    u8 pad200[0x120];
    vec4 pos320;
    const vec4 &getPos320() const { return pos320; }
};
struct ObjC5D0 {
    u8 pad0[0x14];
    WidC5D0 *m14;
    u8 pad18[0xC];
    WidC5D0 *m24;
    WidC5D0 *m28;
    u8 pad2C[4];
    vec4 pos30;
    vec4 pos40;
    WidC5D0 *m50;
    u8 pad54[0xC];
    vec4 pos60;
    s32 m70;
};
struct RcCE9C {
    virtual void v0();
    virtual void v4();
    s32 ref;
};
struct RCPtrCE9C {
    RcCE9C *p;
    ~RCPtrCE9C() {
        if (p != 0 && --p->ref <= 0) {
            p->v4();
        }
    }
};
struct ObjCE9C {
    s32 w0;
    void *view;
    u8 pad8[0x74 - 8];
    WidC5D0 *m74;
    u8 pad78[0x88 - 0x78];
    RcCE9C *texA[13];
    RcCE9C *texB[13];
    u8 padF0[0x10];
    vec4 pos100;
};
extern "C" void *_ZN3paf7PhPlane10WidgetTypeEv();
extern "C" void *_ZN3paf6PhText10WidgetTypeEv();
extern "C" void _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(WidC5D0 *, s32, void *, void *);
extern "C" vec4 _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(WidC5D0 *, WidC5D0 *, const vec4 &);
extern "C" void _ZN3paf8PhWidget13UpdateCamerasEv(void *);
struct Wid_1CCA0;
struct S_1CCA0;
extern "C" void func_0001CCA0(Wid_1CCA0 *, s32, S_1CCA0 *);
extern "C" void func_0001CE9C(ObjCE9C *, WidC5D0 *);
extern "C" void func_0001D61C(void *, WidC5D0 *);
extern "C" const f32 D_00063E7C;

#define FIND_TYPE_C5D0(field, name, typefn) do { \
    const char *_nm = name; \
    self->field = (((paf::PhWidget *)self->m14)->FindChild(_nm, 0) != 0 && \
                   ((WidC5D0 *)((paf::PhWidget *)self->m14)->FindChild(_nm, 0))->IsType(typefn()) != 0) \
                  ? (WidC5D0 *)((paf::PhWidget *)self->m14)->FindChild(_nm, 0) : 0; \
} while (0)

extern "C" void func_0001C5D0(ObjC5D0 *self) {
    FIND_TYPE_C5D0(m24, "msvideo_mode_info_base", _ZN3paf7PhPlane10WidgetTypeEv);
    FIND_TYPE_C5D0(m28, "msvideo_mode_info_text", _ZN3paf6PhText10WidgetTypeEv);
    FIND_TYPE_C5D0(m50, "msvideo_mode_info_icon", _ZN3paf7PhPlane10WidgetTypeEv);
    self->m70 = 0;
    if (__builtin_expect(self->m28 != 0, 0)) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->m28, 0x2000C, (void *)func_0001CCA0, self);
        self->pos40 = _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(self->m28, 0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        self->m28->m1FE = false;
        self->m28->m1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m28);
    }
    if (__builtin_expect(self->m24 != 0, 0)) {
        self->pos30 = self->m24->getPos320();
        self->m24->m1FE = false;
        self->m24->m1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m24);
    }
    if (__builtin_expect(self->m50 != 0, 0)) {
        self->pos60 = _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(self->m50, 0, vec4(0.0f, 0.0f, 0.0f, D_00063E7C));
        self->m50->m1FE = false;
        self->m50->m1FF = false;
        _ZN3paf8PhWidget13UpdateCamerasEv(self->m50);
    }
    func_0001CE9C((ObjCE9C *)self, self->m14);
    func_0001D61C(self, self->m14);
}

extern const float D_00063E80;
extern const float D_00063E84;
extern const float D_00063E88;
extern char PRX_ZERO;
extern "C" void _ZN5VWStr6AssignEPKt(void *, const u16 *);
extern "C" void _ZN12Str_00006A14D1Ev(void *);

struct AllocC8A4 { AllocC8A4() {} ~AllocC8A4() {} };
struct WStrC8A4 {
    char *buf;
    s32 len;
    s32 cap;
    WStrC8A4(const u16 *s, const AllocC8A4 &a = AllocC8A4()) : buf(&PRX_ZERO), len(0) { _ZN5VWStr6AssignEPKt(this, s); }
    ~WStrC8A4() { _ZN12Str_00006A14D1Ev(this); }
};
struct WidgetC8A4 : public paf::PhWidget {
    void SetText(const WStrC8A4 &s, s32 a) {
        ((void (*)(void *, const WStrC8A4 &, s32))(*(void ***)this)[0xB0 / 4])(this, s, a);
    }
    void SetTex(const paf::SurfaceRCPtr<paf::Surface> &t, s32 a) {
        ((void (*)(void *, const paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this)[0xA8 / 4])(this, t, a);
    }
    void SetPosNow(const vec4 &p) {
        SetPos_ontimer(p, 0);
        KillTimerCB(0x1000001);
    }
};
struct ObjC8A4 {
    void *vt;
    paf::View *view4;
    u8 pad8[8];
    bool f10;
    u8 pad11[3];
    WidgetC8A4 *w14;
    u8 pad18[0xC];
    WidgetC8A4 *w24;
    WidgetC8A4 *w28;
    u8 pad2C[0x14];
    vec4 v40;
    WidgetC8A4 *w50;
    u8 pad54[0xC];
    vec4 v60;
    s32 f70;
};

static inline void SetVisOn(paf::PhWidget *w) {
    w->unk1FE = 1;
    w->unk1FF = 1;
    w->UpdateCameras();
}
static inline void SetVisOff(paf::PhWidget *w) {
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
}

extern "C" void func_0001C8A4(ObjC8A4 *self, s32 mode, const u16 *text) {
    if (!self->f10) return;
    self->f70 = mode;
    if (self->w24 != 0) {
        SetVisOff(self->w24);
    }
    if (self->w28 != 0) {
        { WStrC8A4 s(0); self->w28->SetText(s, 0); }
        SetVisOn(self->w28);
        { WStrC8A4 s(text); self->w28->SetText(s, 0); }
    }
    if (self->w14 != 0) {
        self->w14->SetTimeout(0x3000002, D_00063E80, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0001CC60, 0);
    }
    if (self->w50 != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex;
        if (mode == 5) {
            paf::SurfaceRCPtr<paf::Surface> tmp = self->view4->GetTexture("change_screen_mode");
            func_0000E7B0((s32)&tex, (s32)tmp.ptr);
        }
        float z = 0.0f;
        if (tex.ptr != 0) {
            SetVisOn(self->w50);
            self->w50->SetTex(tex, 0);
            self->w50->SetPosNow(self->v60 + vec4(-z, z, z, D_00063E88));
            self->w28->SetPosNow(self->v40 + vec4(self->w50->unk320.x + D_00063E84, z, z, D_00063E88));
        } else {
            SetVisOff(self->w50);
            self->w28->SetPosNow(self->v40);
        }
    }
}

extern "C" void UpdCam(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void KillT(void *, int) __asm__("_ZN3paf9PhHandler11KillTimerCBEi");

extern "C" void func_0001CBB4(char *a) {
    char *o = *(char **)(a + 0x24);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
    }
    o = *(char **)(a + 0x28);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
    }
    o = *(char **)(a + 0x50);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
    }
    o = *(char **)(a + 0x14);
    if (__builtin_expect(o != 0, 0)) KillT(o, 0x3000002);
}

void func_0001CC60(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else if (D_0007E598 != 0) {
        func_0001CBB4(D_0007E598);
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063CE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063CF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063CF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D24);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D3C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063D9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063DB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063DC8);

extern "C" void _ZN3paf8PhWidget13UpdateCamerasEv(void *);
extern "C" const float D_00048138;
extern "C" const float D_0004813C;
struct Wid_1CCA0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual int SetStyle74(s32, const vec4 *);
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36();
    virtual int GetStyle94(s32, vec4 *);
    u8 pad4[0x1FA];
    bool b1FE;
    bool b1FF;
};
struct P50_1CCA0 {
    u8 pad0[0x320];
    float f320;
};
struct S_1CCA0 {
    u8 pad0[0x24];
    Wid_1CCA0 *p24;
    u8 pad28[0xC];
    float f34;
    u8 pad38[0x18];
    P50_1CCA0 *p50;
    u8 pad54[0x1C];
    s32 w70;
};

extern "C" void func_0001CCA0(Wid_1CCA0 *w, s32 a1, S_1CCA0 *ctx) {
    if (ctx == 0) return;
    vec4 v;
    w->GetStyle94(0x12, &v);
    Wid_1CCA0 *dst = ctx->p24;
    if (dst == 0) return;
    v.x += D_00048138;
    v.y = ctx->f34;
    if (ctx->p50 != 0 && ctx->w70 == 5) {
        v.x += ctx->p50->f320 + D_0004813C;
    }
    dst->SetStyle74(0x12, &v);
    ctx->p24->b1FE = true;
    ctx->p24->b1FF = true;
    _ZN3paf8PhWidget13UpdateCamerasEv(ctx->p24);
}

s32 func_0001CD74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return 1;
}

#if FW_VERSION == 100
extern const float D_00048140;
extern "C" s32 func_000182E4(void *);
struct Obj1CDA0 {
    u8 pad0[0x14];
    paf::PhWidget *p14;
    u8 pad18[8];
    s32 p20;
};
extern "C" s32 func_0001CDA0(s32 arg0, s32 mode) {
    Obj1CDA0 *a = (Obj1CDA0 *)arg0;
    if (mode == -1) {
        if (a->p20 != 0) {
            mode = (func_00004B24(a->p20) != 0) ? -1 : 0;
        }
    }
    if (a->p14 != 0) {
        a->p14->KillTimerCB(0x3000001);
        if (func_000182E4(a) != 0 && mode == 0) {
            paf::PhWidget *w = a->p14;
            w->SetTimeout(0x3000003, D_00048140, (void (*)(paf::PhWidget *, paf::PhTimer *, s32, void *))func_0001D17C, 0);
        } else {
            a->p14->KillTimerCB(0x3000003);
        }
    }
    if (mode != -1) {
        ((void (*)(void *, s32))func_00018054)(a, mode);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_100_63EB0Dtor", func_0001CDA0);
#endif

void func_0001CE70(s32 arg0) {
    func_0001D38C();
    func_0001D8E4(arg0);
}

extern "C" s32 _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i(WidC5D0 *, WidC5D0 *, WidC5D0 *, s32);
extern "C" void *_ZN3paf8PhButton10WidgetTypeEv();
extern "C" RCPtrCE9C _ZNK3paf4View10GetTextureEPKc(void *, const char *);
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern "C" const char D_00063D9C[];
extern "C" const char D_00063DB4[];
extern "C" const char D_00063DC8[];
extern "C" const char *D_00063D68[13];
extern "C" const f32 D_00048144;

struct NamesCE9C { const char *n[13]; };

extern "C" void func_0001CE9C(ObjCE9C *self, WidC5D0 *parent) {
    WidC5D0 *w = (WidC5D0 *)((paf::PhWidget *)parent)->FindChild(D_00063D9C, 0);
    if (w == 0) return;
    WidC5D0 *btn = (((paf::PhWidget *)w)->FindChild(D_00063DB4, 0) != 0 &&
                    ((WidC5D0 *)((paf::PhWidget *)w)->FindChild(D_00063DB4, 0))->IsType(_ZN3paf8PhButton10WidgetTypeEv()) != 0)
                   ? (WidC5D0 *)((paf::PhWidget *)w)->FindChild(D_00063DB4, 0) : 0;
    self->m74 = btn;
    if (__builtin_expect(btn != 0, 0)) {
        btn->flags &= 0xFFFF000F;
        self->pos100 = _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(btn, 0, vec4(0.0f, 0.0f, 0.0f, D_00048144));
    }
    func_0001D38C((s32)self);
    _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i(w->parent, w, 0, 0x20);
    NamesCE9C names = *(const NamesCE9C *)D_00063D68;
    if (self->view == 0) return;
    for (int i = 0; i < 13; i++) {
        {
            RCPtrCE9C t = _ZNK3paf4View10GetTextureEPKc(self->view, names.n[i]);
            func_0000E7B0((s32)&self->texA[i], (s32)t.p);
        }
        char buf[32];
        sce_paf_private_sprintf(buf, D_00063DC8, names.n[i]);
        {
            RCPtrCE9C t = _ZNK3paf4View10GetTextureEPKc(self->view, buf);
            func_0000E7B0((s32)&self->texB[i], (s32)t.p);
        }
    }
}

extern "C" void func_00018054_v100(s32 a0, s32 a1) __asm__("func_00018054");

void func_00018054_v100(s32 a0, s32 a1) {
    s32 o = a0;
    s32 v = a1;
    if (func_0001D1BC() != 0) *(s32 *)(o + 0xF0) = v;
}

void func_0001D17C(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else if (D_0007E598 != 0) {
        func_0001CE70(D_0007E598);
    }
}

extern "C++" { vec4 operator+(vec4 const &, vec4 const &); }
extern const float d_k65 __asm__("D_00048148");
extern const float d_k1 __asm__("D_0004814C");
extern "C" void ms_18294(char *, int) __asm__("func_00018294");
extern "C" s32 ms_1D1BC(s32 b0, s32 k) __asm__("func_0001D1BC");

extern "C" s32 ms_1D1BC(s32 b0, s32 k) {
    char *self = (char *) b0;
    float f = 0.0f;
    int idx;
    switch (k) {
    case 0: idx = 0; break;
    case 1: idx = 0xB; break;
    case 2: idx = 1; break;
    case 3: f = d_k65; idx = 3; break;
    case 4: f = d_k65; idx = 4; break;
    case 5: f = d_k65; idx = 5; break;
    case 6: f = d_k65; idx = 6; break;
    case 7: f = d_k65; idx = 7; break;
    case 8: f = d_k65; idx = 8; break;
    case 9: idx = 2; break;
    case 10: idx = 9; break;
    case 11: idx = 0xA; break;
    case 12: idx = 0xC; break;
    default: return 0;
    }
    paf::PhWidget *w = M2C_FIELD(self, paf::PhWidget **, 0x74);
    if (w != 0) {
        if (idx >= 0) {
            char *p = self + idx * 4;
            M2C_FIELD(*(void **) w, s32 (**)(void *, void *, int), 0xA8)(w, p + 0x88, 0);
            M2C_FIELD(*M2C_FIELD(self, void ***, 0x74), s32 (**)(void *, void *, int), 0xA8)(M2C_FIELD(self, void **, 0x74), p + 0xBC, 3);
            M2C_FIELD(self, paf::PhWidget **, 0x74)->SetPos(*(vec4 *) (self + 0x100) + vec4(f, 0.0f, 0.0f, d_k1));
            w = M2C_FIELD(self, paf::PhWidget **, 0x74);
        }
        ((char *) w)[0x1FE] = 1;
        ((char *) w)[0x1FF] = 1;
        w->UpdateCameras();
    }
    ms_18294(self, k);
    return 1;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00063E88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00048138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_0004813C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00048140);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_100_63EB0Dtor", D_00048144);

extern const u32 d_ka[1] __asm__("D_00048148") = {0x40D00000};
extern const u32 d_kb[1] __asm__("D_0004814C") = {0x3F800000};

void func_0001828C(void) {

}

void func_00018294(s32 arg0) {

}

extern "C" void UpdCam(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void func_0001D38C_x(void *arg0) __asm__("func_0001D38C");

void func_0001D38C_x(void *arg0) {
    void *temp_v0 = M2C_FIELD(arg0, void **, 0x74);
    if (__builtin_expect(temp_v0 != NULL, 0)) {
        M2C_FIELD(temp_v0, s8 *, 0x1FE) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x1FF) = 0;
        UpdCam(temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_100_63EB0Dtor", func_000182E4);

#if FW_VERSION == 100
struct Obj1D61C {
    u8 pad0[0x78];
    paf::PhWidget *f78;
    paf::PhWidget *f7C;
    paf::PhWidget *f80;
    paf::PhWidget *f84;
};
extern const char D_00063E08[];
extern const char D_00063E28[];
extern const char D_00063E44[];
extern const char D_00063E60[];

#define FIND_BTN_1D61C(field, name) do { \
    const char *_nm = name; \
    self->field = (self->f78->FindChild(_nm, 0) != 0 && \
        ((WidC5D0 *) self->f78->FindChild(_nm, 0))->IsType(_ZN3paf8PhButton10WidgetTypeEv()) != 0) \
        ? (paf::PhWidget *) self->f78->FindChild(_nm, 0) : 0; \
} while (0)

extern "C" void func_0001D61C(void *arg0, WidC5D0 *parent) {
    Obj1D61C *self = (Obj1D61C *) arg0;
    self->f78 = ((paf::PhWidget *) parent)->FindChild(D_00063E08, 0);
    if (self->f78 == NULL) {
        return;
    }
    FIND_BTN_1D61C(f7C, D_00063E28);
    if (self->f7C != NULL) {
        M2C_FIELD(self->f7C, u32 *, 0x14) &= 0xFFFF000F;
    }
    FIND_BTN_1D61C(f80, D_00063E44);
    FIND_BTN_1D61C(f84, D_00063E60);
    _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i(*(WidC5D0 **) ((u8 *) self->f78 + 0x1CC), (WidC5D0 *) self->f78, NULL, 0x20);
    func_0001D8E4((s32) self);
}
#undef FIND_BTN_1D61C
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_100_63EB0Dtor", func_0001D61C);
#endif

void func_0001870C(s32 a0, s32 *a1) { if (a1[7] == 2) { s32 o = D_0007E598; if (o) func_0001D8E4(o); } }

void func_0001D894(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else {
        if (M2C_FIELD(arg0, u8 *, 0x1FE) != 0) {
            M2C_FIELD(arg0, s8 *, 0x1FF) = 0;
            M2C_FIELD(arg0, u8 *, 0x1FE) = 0U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x1FE) = 1U;
            M2C_FIELD(arg0, s8 *, 0x1FF) = 1;
        }
        ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateCameras();
    }
}

extern "C" void UpdCam(void *) __asm__("_ZN3paf8PhWidget13UpdateCamerasEv");
extern "C" void KillT(void *, int) __asm__("_ZN3paf9PhHandler11KillTimerCBEi");

extern "C" M2C_UNK func_0001D8E4(s32 a0_) {
    char *a0 = (char *)a0_;
    char *o = *(char **)(a0 + 0x78);
    if (__builtin_expect(o != 0, 0)) {
        o[0x1FE] = 0;
        o[0x1FF] = 0;
        UpdCam(o);
        char *t = *(char **)(a0 + 0x84);
        if (t) KillT(t, 0x3000005);
    }
}

extern "C" void q_a(void *, void *) __asm__("func_00019404");
extern "C" void q_b(void *, void *) __asm__("func_00040AE8");
extern "C" u8 D_00063F38[];
extern "C" u8 D_00063EE0[];
extern "C" void q_f(s32 *a0, s32 a1) __asm__("func_000187F8");

extern "C" void q_f(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    q_a(a0 + 3, tmp);
    void *p = operator new(0xAC8);
    q_b(p, D_00063EE0);
    a0[7] = (s32) p;
}

extern "C" void q_a(void *, void *) __asm__("func_00019404");
extern "C" void q_b(void *, void *) __asm__("func_00040AE8");
extern "C" u8 D_00063F38[];
extern "C" u8 D_00063EE0[];
extern "C" void q_g(s32 *a0, s32 a1) __asm__("func_0001D9C0");

extern "C" void q_g(s32 *a0, s32 a1) {
    s32 tmp[4];
    a0[0] = (s32) D_00063F38;
    a0[1] = a1;
    a0[2] = 0;
    q_a(a0 + 3, tmp);
    void *p = operator new(0xAC8);
    q_b(p, D_00063EE0);
    a0[7] = (s32) p;
}
#endif
