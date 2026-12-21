/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif
#include "common.h"
#include "pafmini_decls.h"

s32 func_00065F80(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1270 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00065FAC(void) {
    return D_000E1270;
}

const char *paf::PhPlane::WidgetType() {
    return (const char *) D_000E1270;
}

#if FW_VERSION == 100
struct SRender_65FC4 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    inline SRender_65FC4() {
        vt = &D_000D1930;
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
    }
};
struct App_65FC4 {
    void *vt;
    void *owner;
    SRender_65FC4 sr;
    u8 sprim[0xC0];
    inline App_65FC4(void *w) : owner(w) {
        vt = &D_000D9C98;
        new ((void *)(sprim)) paf::PhSPrim(*(paf::PhSRender *)(&sr));
    }
};
struct W_65FC4 {
    void *vt;
    u8 pad[0x10];
    u32 f14;
};
extern "C" void func_00065FC4(W_65FC4 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_65FC4(self));
    self->vt = &D_000D8E30;
    self->f14 |= 0x100;
}

extern "C" void _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(W_65FC4 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_65FC4(self));
    self->vt = &D_000D8E30;
    self->f14 |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00065FC4);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION > 100 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007DD48);
#endif

Class_000D8E30::~Class_000D8E30() {
}

s32 func_000661DC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1274 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00066208(void) {
    return D_000E1274;
}

const char *paf::PhProgress::WidgetType() {
    return (const char *) D_000E1274;
}

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D8D50);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D8E20);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D8E30);


INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D8F04);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D73E0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D8F10);
#endif

#if FW_VERSION == 100
extern "C" void func_0008C6A4(void *, void *);
struct App_66220 {
    u8 pad[0xB80];
    App_66220(void *w) { func_0008C6A4(this, w); }
};
struct W_66220 {
    void *vt;
    u8 pad[0x10];
    u32 f14;
    u8 pad2[0x318];
    s32 f330;
    float f334;
    s32 f338;
    s32 f33C;
    s32 f340;
    float f344;
};
extern "C" void func_00066220(W_66220 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_66220(self);
    }
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->f14 |= 0x100;
    self->vt = &D_000D8F40;
    self->f334 = 100.0f;
    self->f344 = 250.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f330 = 0;
}

extern "C" void func_000662FC(W_66220 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_66220(self);
    }
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->f14 |= 0x100;
    self->vt = &D_000D8F40;
    self->f334 = 100.0f;
    self->f344 = 250.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f330 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066220);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000662FC);
#endif

#if FW_VERSION > 100 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007DF64);
#endif

#if FW_VERSION < 250
Class_000D8F40::~Class_000D8F40() {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066414);
#endif

#if FW_VERSION == 282
Class_000D8F40_2::~Class_000D8F40_2() {
    sceKernelDeleteSema(this->unk370);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066450);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068120);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066494);
#else
int paf::PhProgress::SetMaxValue(float max) {
    if (max <= 0.0f) {
        return -1;
    }
    *(float *) ((u8 *) this + 0x334) = max;
    if (max < *(float *) ((u8 *) this + 0x340)) {
        ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
        *(float *) ((u8 *) this + 0x330) = max;
        *(float *) ((u8 *) this + 0x340) = max;
    }
    func_0008CFC0(*(void **) ((u8 *) this + 0x1E8), *(float *) ((u8 *) this + 0x330) / *(float *) ((u8 *) this + 0x334));
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf10PhProgress11SetMaxValueEf);
#else
int paf::PhProgress::SetValue(float v) {
    if (v < 0.0f) {
        v = 0.0f;
    } else if (*(float *) ((u8 *) this + 0x334) < v) {
        v = *(float *) ((u8 *) this + 0x334);
    }
    ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
    *(float *) ((u8 *) this + 0x330) = v;
    *(float *) ((u8 *) this + 0x340) = v;
    func_0008CFC0(*(void **) ((u8 *) this + 0x1E8), v / *(float *) ((u8 *) this + 0x334));
    return 0;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf10PhProgress15RequestSetValueEf);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", scePaf_4E62343D);

INCLUDE_ASM("nonmatchings/pafmini_065F80", scePaf_3CEDE012);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf10PhProgress8GetValueEi);
#else
int paf::PhProgress::ChangeValue(float v, float t, int n) {
    if (t < 0.0f) {
        return -1;
    }
    if (v < 0.0f) {
        v = 0.0f;
    } else if (*(float *) ((u8 *) this + 0x334) < v) {
        v = *(float *) ((u8 *) this + 0x334);
    }
    if (t == 0.0f) {
        t = *(float *) ((u8 *) this + 0x344);
    }
    *(float *) ((u8 *) this + 0x338) = *(float *) ((u8 *) this + 0x330);
    *(float *) ((u8 *) this + 0x33C) = v;
    *(float *) ((u8 *) this + 0x340) = v;
    scePaf_DDA68BE8(this, 0x1000009, t, 0.0f, n, (void *) func_00066980, 0);
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf10PhProgress11ChangeValueEffi);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf10PhProgress18RequestChangeValueEffi);
#endif

#if FW_VERSION < 282
s32 func_0007E18C(void *arg0, float fparg0) {
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        M2C_FIELD(arg0, float *, 0x344) = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf10PhProgress15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf10PhProgress9StopValueEi);

void paf::PhProgress::SetShadowRender(paf::PhSRender* cxxp1) {
    struct Unk_scePaf_2A5DDF04_0 *arg0 = (struct Unk_scePaf_2A5DDF04_0 *) this;
    s32 arg1 = (s32) cxxp1;
    arg0->unk1E8->unk3F8 = arg1;
}
#endif

#if FW_VERSION == 100
extern const float D_000D8F2C;
extern "C" void d66980(void *arg0, void *arg1) __asm__("func_00066980");
extern "C" void d66980(void *arg0, void *arg1) {
    float t = *(float *) ((u8 *) arg1 + 0x10);
    float v;
    if (t < D_000D8F2C) {
        float a = *(float *) ((u8 *) arg0 + 0x338);
        v = (*(float *) ((u8 *) arg0 + 0x33C) - a) * t + a;
    } else {
        v = *(float *) ((u8 *) arg0 + 0x33C);
    }
    *(float *) ((u8 *) arg0 + 0x330) = v;
    __asm__ volatile("" ::: "memory"); /* stand-in */
    func_0008CFC0(*(s32 *) ((u8 *) arg0 + 0x1E8), *(float *) ((u8 *) arg0 + 0x330) / *(float *) ((u8 *) arg0 + 0x334));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066980);
#endif

s32 func_000669F4(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1278 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00066A20(void) {
    return D_000E1278;
}

const char *paf::PhScene::WidgetType() {
    return (const char *) D_000E1278;
}

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D8F2C);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D8F40);

#if FW_VERSION == 282
#endif

#if FW_VERSION < 250
#endif

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9010);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9018);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9024);

#if FW_VERSION == 100
struct Vec4_Scene {
    float x, y, z, w;
    Vec4_Scene() {}
    Vec4_Scene(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct PhWidget_SceneBas {
    virtual ~PhWidget_SceneBas();
    u8 pad4[0x10];
    u32 flags;
    u8 pad18[0x1B4];
    s32 unk1CC;
    void *unk1D0;
    u8 pad1D4[0x15C];
    PhWidget_SceneBas(void *p, void *a);
};
struct Alloc_Scene550 {
    u8 pad[4];
    Alloc_Scene550() {}
};
struct Sub_Scene550 {
    u8 pad[0x10];
    Sub_Scene550(const Alloc_Scene550 &a = Alloc_Scene550());
};
struct SceneLight_T {
    bool enabled;
    u8 pad[3];
    s32 type;
    u8 pad8[8];
    Vec4_Scene c10;
    Vec4_Scene c20;
    Vec4_Scene c30;
    Vec4_Scene c40;
    Vec4_Scene c50;
    Vec4_Scene c60;
    Vec4_Scene c70;
};
class PhScene_Ctor : public PhWidget_SceneBas {
public:
    s32 unk330;
    s32 unk334;
    u8 pad338[8];
    Vec4_Scene ambient;
    SceneLight_T lights[4];
    Sub_Scene550 sub550;
    PhScene_Ctor(void *p, void *a);
};
PhScene_Ctor::PhScene_Ctor(void *p, void *a)
    : PhWidget_SceneBas((void *) D_000E1784, 0), unk330(1), unk334(0), sub550() {
    unk1D0 = this;
    if (unk1CC != 0) {
        func_0003F58C(this);
    }
    ambient = Vec4_Scene(0.25f, 0.25f, 0.25f, 1.0f);
    lights[0].enabled = true;
    lights[0].type = 0;
    lights[0].c10.Set(1.0f, 1.0f, 1.0f, 1.0f);
    lights[0].c20.Set(0.0f, 0.0f, 0.0f, 0.0f);
    lights[0].c30.Set(0.0f, 0.0f, 0.0f, 0.0f);
    lights[0].c40 = Vec4_Scene(0.0f, 1.0f, 0.0f, 1.0f);
    lights[0].c50.Set(0.0f, 0.0f, 0.0f, 0.0f);
    lights[0].c60.Set(0.0f, 0.0f, 0.0f, 0.0f);
    lights[0].c70.Set(0.0f, 0.0f, 0.0f, 0.0f);
    for (s32 i = 1; i < 4; i++) {
        lights[i].enabled = false;
        lights[i].type = 0;
    }
    flags |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066A38);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf7PhSceneC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
struct S_00067304 { void *p; s32 n; };
extern "C" void func_00067304(S_00067304 *t);
void func_0007E574(char *self) {
    *(void **)self = &D_000D9050;
    func_0003F754((s32)self);
    if (*(s32 *)(self + 0x1CC) != 0) {
        func_0003F504(self);
    }
    func_00067304((S_00067304 *)(self + 0x550));
    _ZN3paf8PhWidgetD2Ev((s32)self);
}

void func_00066DB4(char *self) {
    *(void **)self = &D_000D9050;
    func_0003F754((s32)self);
    if (*(s32 *)(self + 0x1CC) != 0) {
        func_0003F504(self);
    }
    func_00067304((S_00067304 *)(self + 0x550));
    _ZN3paf8PhWidgetD2Ev((s32)self);
}

void func_00066E10(char *self) {
    *(void **)self = &D_000D9050;
    func_0003F754((s32)self);
    if (*(s32 *)(self + 0x1CC) != 0) {
        func_0003F504(self);
    }
    func_00067304((S_00067304 *)(self + 0x550));
    _ZN3paf8PhWidgetD2Ev((s32)self);
    ::operator delete((void *)self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007E574);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066DB4);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066E10);
#endif

#if FW_VERSION < 250
void func_00066E74(struct Unk_vt_func_00066E74_arg0 **arg0) {
    func_000F865C(2);
    func_000F7A30();
    M2C_FIELD(*arg0, M2C_UNK (**)(struct Unk_vt_func_00066E74_arg0 **), (0x5C + LAYOUT_201_P4))(arg0);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066E74);
#endif

#if FW_VERSION == 282
void func_00066E74(struct Unk_vt_func_00066E74_arg0 **arg0) {
    sceGumMatrixMode(2);
    sceGumLoadIdentity();
    (*arg0)->unk60(arg0);
}
#endif

#if FW_VERSION == 100
extern "C" {
extern float D_000D9040;
extern u8 D_000D9018[];
extern u8 D_000D9024[];
void sceGuAmbient(u32);
void sceGuLight(s32, s32, s32, const void *);
void sceGuLightColor(s32, s32, s32);
void sceGuMaterial(s32, s32);
void sceGuColorMaterial(s32);
s32 func_00056D38(void *);
void func_00056FC8(void *);
}

struct Vec3_66EB4 {
    float x, y, z;
};

struct VecIter_66EB4 {
    void **p;
    u32 pad[3];
    VecIter_66EB4(void **p_) : p(p_) {}
    VecIter_66EB4 operator++(int) { VecIter_66EB4 t(p); p++; return t; }
    bool operator!=(const VecIter_66EB4 &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};

struct Vec_66EB4 {
    void **data;
    s32 count;
    VecIter_66EB4 begin() { return VecIter_66EB4(data); }
    VecIter_66EB4 end() { return VecIter_66EB4(data + count); }
};

struct Obj_66EB4 {
    u8 pad[0x550];
    Vec_66EB4 list;
};

extern "C" void func_00066EB4(Obj_66EB4 *self) {
    sceGuDisable(10);
    sceGuAmbient(0xFF404040);
    Vec3_66EB4 pos;
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = D_000D9040;
    sceGuLight(0, 0, 2, &pos);
    sceGuLightColor(0, 2, -1);
    ((void (*)(s32))sceGuEnable)(11);
    sceGuLight(2, 0, 2, D_000D9018);
    sceGuLight(3, 0, 2, D_000D9024);
    sceGuDisable(7);
    sceGuMaterial(1, 0xFFFFFF);
    sceGuMaterial(2, 0xFFFFFF);
    sceGuMaterial(4, 0xFFFFFF);
    sceGuColorMaterial(7);
    ((void (*)(s32))func_000F6390)(-1);
    for (VecIter_66EB4 it = self->list.begin(); it != self->list.end(); it++) {
        if (func_00056D38(*it)) {
            func_00056FC8(*it);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066EB4);
#endif

#if FW_VERSION == 100
paf::PhWidget *paf::PhScene::GetCamera(int i) const {
    if (i < *(s32 *) ((u8 *) this + 0x554)) {
        if (i >= 0) {
            return (paf::PhWidget *) (*(PafArray<void *> const *) ((u8 *) this + 0x550))[i];
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZNK3paf7PhScene9GetCameraEi);
#endif

s32 func_000670A0(struct Unk_func_000670A0_0 *arg0) {
    return arg0->unk554;
}

#if FW_VERSION == 100
template<class T> struct Iter67 {
    T *p;
    Iter67() {}
    Iter67(T *x) : p(x) {}
    Iter67(const Iter67 &o) : p(o.p) {}
    ~Iter67() {}
    Iter67 &operator+=(s32 n) { p += n; return *this; }
    Iter67 operator+(s32 n) const { Iter67 t(*this); return t += n; }
    Iter67 operator++(int) { Iter67 t(*this); p++; return t; }
    bool operator!=(const Iter67 &o) const { return p != o.p; }
    T &operator*() const { return *p; }
};
struct V_7344;
struct It_7344;
extern "C" It_7344 func_00067344(V_7344 *, const It_7344 &, const It_7344 &);
struct Vec67 {
    void **data;
    s32 sz;
    s32 size() const { return sz; }
    Iter67<void *> begin() { return Iter67<void *>(data); }
    Iter67<void *> end() { return Iter67<void *>(data + sz); }
    Iter67<void *> erase(Iter67<void *> pos) {
        return ((Iter67<void *> (*)(Vec67 *, Iter67<void *>, Iter67<void *>))func_00067344)(this, pos, pos + 1);
    }
};
struct Obj67 {
    u8 pad[0x550];
    Vec67 vec;
};
extern "C" s32 func_000670A8(Obj67 *a0, s32 a1);
extern "C" s32 func_000670A8(Obj67 *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        if (a1 >= 0) {
            Iter67<void *> it = a0->vec.begin() + a1;
            a0->vec.erase(it);
            return 1;
        }
    }
    return 0;
}

extern "C" s32 func_00067120(void *a0_, void *a1) {
    Obj67 *a0 = (Obj67 *)a0_;
    for (Iter67<void *> it = a0->vec.begin(); it != a0->vec.end(); it++) {
        if (*it == a1) {
            a0->vec.erase(it);
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000670A8);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067120);
#endif

#if FW_VERSION == 100
void func_000671BC(void *arg0, s32 arg1) {
    func_00067430((char *) arg0 + 0x550, &arg1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000671BC);
#endif

#if FW_VERSION == 100
struct Item671E0 {
    u8 pad[0x480];
    bool f480;
};
struct Iter671E0 {
    Item671E0 **p;
    Iter671E0(Item671E0 **x) : p(x) {}
    Iter671E0(const Iter671E0 &o) : p(o.p) {}
    Iter671E0 operator++(int) { Iter671E0 t(p); p++; return t; }
    bool operator!=(const Iter671E0 &o) const { return p != o.p; }
    Item671E0 *operator*() const { return *p; }
} __attribute__((aligned(16)));
struct Obj671E0 {
    u8 pad[0x550];
    Item671E0 **f550;
    s32 f554;
    Iter671E0 begin() { return Iter671E0(f550); }
    Iter671E0 end() { return Iter671E0(f550 + f554); }
};
extern "C" void func_000671E0(s32 a0_) {
    Obj671E0 *a0 = (Obj671E0 *)a0_;
    for (Iter671E0 it = a0->begin(); it != a0->end(); it++) {
        (*it)->f480 = true;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000671E0);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
extern "C" s32 func_0007E9F8(s32 arg0) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x101, 0x100000, 0, 0, 0, 0, 0);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x80003, e);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007E9F8);
#endif
#endif

#if FW_VERSION == 100
struct Ev67230 { u32 f0; u16 f4; u16 f6; u8 f8; };
extern "C" s32 func_00067230(void *a0, Ev67230 *a1);
extern "C" s32 func_00067230(void *a0, Ev67230 *a1) {
    ((paf::PhHandler *)a0)->HandleKeycodeEvent((paf::PhEvent *)a1);
    if (a1->f4 == 0x11) {
        switch (a1->f8) {
        case 0x1B:
            ((paf::PhHandler *)a0)->DoCallBack(0x80001, (paf::PhEvent *)a1);
            break;
        case 0x1C:
            ((paf::PhHandler *)a0)->DoCallBack(0x80002, (paf::PhEvent *)a1);
            break;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067230);
#endif

#if FW_VERSION < 250
s32 func_000672AC(s32 arg0, s32 arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleSystemEvent((paf::PhEvent*) (arg1));
    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
    return 1;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000672AC);
#endif

#if FW_VERSION == 282
s32 func_000672AC(s32 arg0, M2C_UNK arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleSystemEvent((paf::PhEvent*) (arg1));
    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
    return 1;
}
#endif

void func_000672F4(struct Unk_func_000672F4_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
extern "C" void func_00067304(S_00067304 *t);
extern "C" void func_00067304(S_00067304 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067304);
#endif

#if FW_VERSION == 100
struct V_7344 { void **d; int n; int cap; };
struct It_7344 { void **p; It_7344(void **q) : p(q) {} It_7344(const It_7344 &o) : p(o.p) {}
    int operator-(const It_7344 &o) const { return p - o.p; }
    It_7344 operator+(int n) const { return It_7344(p + n); } };
extern "C" void gr_7344(V_7344 *, int) __asm__("func_000674A4");
extern "C" It_7344 func_00067344(V_7344 *a, const It_7344 &first, const It_7344 &last);
extern "C" It_7344 func_00067344(V_7344 *a, const It_7344 &first, const It_7344 &last) {
    typedef void *T;
    It_7344 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        gr_7344(a, a->cap - 10);
    }
    return It_7344(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067344);
#endif

#if FW_VERSION == 100
struct E_7430 { void *a; };
struct V_7430 { E_7430 *d; int n; int cap; };
extern "C" void gr_7430(V_7430 *, int) __asm__("func_000674A4");
extern "C" void fp_7430(V_7430 *v, E_7430 *x) __asm__("func_00067430");
extern "C" void fp_7430(V_7430 *v, E_7430 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_7430(v, v->cap + 10);
    E_7430 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067430);
#endif

#if FW_VERSION == 100
struct V_000674A4 { void **d; int n; int cap; };
extern "C" void func_000674A4(V_000674A4 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000674A4);
#endif

s32 func_00067564(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E127C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00067590(void) {
    return D_000E127C;
}

const char *paf::PhScroll::WidgetType() {
    return (const char *) D_000E127C;
}

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9040);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9050);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9120);

#if FW_VERSION == 100
extern "C" void func_00076A3C(void *, void *);
struct App_675A8 {
    u8 pad[0xE80];
    App_675A8(void *w) { func_00076A3C(this, w); }
};
struct W_675A8 {
    void *vt;
    u8 pad[0x10];
    u32 f14;
    u8 pad2[0x318];
    s32 f330;
    float f334;
    float f338;
    s32 f33C;
    s32 f340;
    s32 f344;
    float f348;
};
extern "C" void func_000675A8(W_675A8 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_675A8(self);
    }
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_000D9150;
    self->f14 |= 0x100;
    self->f334 = 100.0f;
    self->f338 = 100.0f;
    self->f348 = 250.0f;
    self->f33C = 0;
    self->f340 = 0;
    self->f344 = 0;
    self->f330 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000675A8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf8PhScrollC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000676A8);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_0007EE78(W_675A8 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_675A8(self);
    }
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_000D9150;
    self->f14 |= 0x100;
    self->f334 = 100.0f;
    self->f338 = 100.0f;
    self->f348 = 250.0f;
    self->f33C = 0;
    self->f340 = 0;
    self->f344 = 0;
    self->f330 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007EE78);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007EF24);
#endif
#endif

Class_000D9150::~Class_000D9150() {
}

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007EFAC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007F070);

#if FW_VERSION == 100
extern "C" void func_00067AA4(void *self);
extern "C" s32 func_0007F134(s32 arg0, float v) {
    u8 *self = (u8 *) arg0;
    if (v < 0.0f) {
        v = 0.0f;
    } else {
        float max = *(float *) (self + 0x334) - *(float *) (self + 0x338);
        if (max < v) {
            v = max;
        }
    }
    ((paf::PhHandler *) self)->KillTimerCB(0x1000009);
    *(float *) (self + 0x330) = v;
    *(float *) (self + 0x344) = v;
    func_00077B8C(*(s32 *) (self + 0x1E8), v / *(float *) (self + 0x334));
    func_00067AA4(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007F134);
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf8PhScroll11SetMaxValueEf);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf8PhScroll16SetVisibleAmountEf);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf8PhScroll8SetValueEf);
#endif

#if FW_VERSION == 100
extern "C" void func_00067BEC(void *, void *);
struct PhScroll679A4 {
    u8 pad0[0x1E8];
    void *unk1E8;
    u8 pad1EC[0x144];
    float unk330;
    float unk334;
    float unk338;
    float unk33C;
    float unk340;
    float unk344;
    float unk348;
};
extern "C" s32 func_000679A4(PhScroll679A4 *self, s32 a1, float val, float duration) {
    if (duration < 0.0f) {
        return -1;
    }
    if (val < 0.0f) {
        val = 0.0f;
    } else {
        float maxVal = self->unk334 - self->unk338;
        if (maxVal < val) {
            val = maxVal;
        }
    }
    if (duration == 0.0f) {
        duration = self->unk348;
    }
    self->unk340 = val;
    self->unk344 = val;
    self->unk33C = self->unk330;
    scePaf_DDA68BE8(self, 0x1000009, duration, 0.0f, a1, (void *) func_00067BEC, 0);
    func_00067AA4(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000679A4);
#endif

#if FW_VERSION < 282
s32 func_00067A64(void *arg0, float fparg0) {
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        M2C_FIELD(arg0, float *, 0x348) = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067A64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf8PhScroll15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION == 282
void paf::PhScroll::SetShadowRender(paf::PhSRender* cxxp1) {
    struct Unk_scePaf_C07B7162_0 *arg0 = (struct Unk_scePaf_C07B7162_0 *) this;
    func_00077BCC(arg0->unk1E8);
}
#endif

#if FW_VERSION == 100
struct PhScrollAppear {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual s32 SetStyle(s32, s32, bool);
};
struct PhScrollObj {
    u8 pad0[0x1E8];
    PhScrollAppear *appear;
    u8 pad1EC[0x334 - 0x1EC];
    float f334;
    float f338;
    u8 pad33C[8];
    float f344;
};

extern "C" void func_00067AA4(void *arg0) {
    PhScrollObj *self = (PhScrollObj *)arg0;
    if (self->f344 > 0.0f) {
        self->appear->SetStyle(6, 0xD, true);
        self->appear->SetStyle(7, 0xD, true);
    } else {
        self->appear->SetStyle(6, 0xD, false);
        self->appear->SetStyle(7, 0xD, false);
    }
    if (self->f344 < self->f334 - self->f338) {
        self->appear->SetStyle(8, 0xD, true);
        self->appear->SetStyle(9, 0xD, true);
    } else {
        self->appear->SetStyle(8, 0xD, false);
        self->appear->SetStyle(9, 0xD, false);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067AA4);
#endif

#if FW_VERSION == 100
extern const float D_000D913C;
extern "C" void func_00067BEC(void *arg0, void *arg1);
extern "C" void func_00067BEC(void *arg0, void *arg1) {
    float t = *(float *) ((u8 *) arg1 + 0x10);
    float v;
    if (t < D_000D913C) {
        float a = *(float *) ((u8 *) arg0 + 0x33C);
        v = (*(float *) ((u8 *) arg0 + 0x340) - a) * t + a;
    } else {
        v = *(float *) ((u8 *) arg0 + 0x340);
    }
    *(float *) ((u8 *) arg0 + 0x330) = v;
    __asm__ volatile("" ::: "memory"); /* stand-in */
    func_00077B8C(*(s32 *) ((u8 *) arg0 + 0x1E8), *(float *) ((u8 *) arg0 + 0x330) / *(float *) ((u8 *) arg0 + 0x334));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067BEC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D913C);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9150);
#else
s32 func_00067C4C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1280 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00067C78(void) {
    return D_000E1280;
}

const char *paf::PhSpin::WidgetType() {
    return (const char *) D_000E1280;
}

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D913C);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9150);


INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9220);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5AD0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5B40);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5B64);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5B88);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5BAC);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5BD0);
#endif

#if FW_VERSION != 100 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_00106278);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3B30);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3B54);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3B78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_00106354);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_00106378);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9228);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9298);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D92B8);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D92D8);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D92F8);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9318);
#endif

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067C90);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067FB0);

#if FW_VERSION == 100
struct RefObj_D93A0 {
    virtual ~RefObj_D93A0();
    s32 refCount;
};
struct RCPtr_D93A0 {
    RefObj_D93A0 *ptr;
    inline ~RCPtr_D93A0() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_D93A0 {
    virtual ~SPrimBase_D93A0() {}
    virtual void key_anchor();
};
struct PhSPrim_D93A0 : public SPrimBase_D93A0 {
    u8 pad4[0x60];
    RCPtr_D93A0 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_D93A0() {}
    virtual void key_anchor();
};
struct SRender_D93A0 {
    void *vt;
    u8 pad[0x10];
    inline ~SRender_D93A0() { vt = &D_000D1930; }
};
class Class_000D93A0_Dtor : public paf::PhWidget {
public:
    u8 pad[0x35C - sizeof(paf::PhWidget)];
    SRender_D93A0 sr;
    PhSPrim_D93A0 prim0;
    PhSPrim_D93A0 prim1;
    PhSPrim_D93A0 prim2;
    PhSPrim_D93A0 prim3;
    virtual ~Class_000D93A0_Dtor();
    virtual void key_anchor();
};
Class_000D93A0_Dtor::~Class_000D93A0_Dtor() {
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN14Class_000D93A0D2Ev);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN14Class_000D93A0D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN14Class_000D93A0D0Ev);
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000682D0);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068440);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000685B0);
#endif

#if FW_VERSION == 100

extern "C" s32 func_00068728(u8 *self, u8 *ev) {
    ((paf::PhHandler *) self)->HandleKeycodeEvent((paf::PhEvent *) ev);
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 k = *(u32 *) (ev + 8);
        switch (k & 0xFF) {
        case 1:
            if (*(s32 *) (self + 0x1EC) != 5) {
                *(u8 *) (self + 0x334) = 1;
                break;
            }
            if (*(s32 *) (self + 0x344) < *(s32 *) (self + 0x340)) {
                ((paf::PhHandler *) self)->DoCallBack(0x80009, (paf::PhEvent *) ev);
                ((paf::PhSpin *) self)->ChangeSelected(*(s32 *) (self + 0x344) + 1, -1);
                break;
            }
            if (*(u8 *) (self + 0x330) == 0) {
                break;
            }
            ((paf::PhHandler *) self)->DoCallBack(0x80009, (paf::PhEvent *) ev);
            ((paf::PhSpin *) self)->ChangeSelected(*(s32 *) (self + 0x338), -1);
            break;
        case 2:
            if (*(s32 *) (self + 0x1EC) != 5) {
                *(u8 *) (self + 0x334) = 1;
                break;
            }
            if (*(s32 *) (self + 0x344) > *(s32 *) (self + 0x338)) {
                ((paf::PhHandler *) self)->DoCallBack(0x80009, (paf::PhEvent *) ev);
                ((paf::PhSpin *) self)->ChangeSelected(*(s32 *) (self + 0x344) - 1, 1);
                break;
            }
            if (*(u8 *) (self + 0x330) == 0) {
                break;
            }
            ((paf::PhHandler *) self)->DoCallBack(0x80009, (paf::PhEvent *) ev);
            ((paf::PhSpin *) self)->ChangeSelected(*(s32 *) (self + 0x340), 1);
            break;
        case 3:
        case 4:
            if (*(s32 *) (self + 0x1EC) == 5) {
                *(u8 *) (self + 0x334) = 1;
            }
            break;
        case 26:
            if ((k >> 8) & 0x80) {
                break;
            }
            ((paf::PhHandler *) self)->DoCallBack(0x80007, (paf::PhEvent *) ev);
            if (*(s32 *) (self + 0x1EC) == 5) {
                *(s32 *) (ev + 0xC) = *(s32 *) (self + 0x344);
                ((paf::PhHandler *) self)->DoCallBack(0x80002, (paf::PhEvent *) ev);
                if (*(u8 *) (self + 0x331) != 0) {
                    (*(void (***)(u8 *, s32)) self)[0x64 / 4](self, 6);
                }
            } else if (*(s32 *) (self + 0x1EC) == 6) {
                *(s32 *) (ev + 0xC) = *(s32 *) (self + 0x344);
                ((paf::PhHandler *) self)->DoCallBack(0x80001, (paf::PhEvent *) ev);
                if (*(u8 *) (self + 0x331) != 0) {
                    (*(void (***)(u8 *, s32)) self)[0x64 / 4](self, 5);
                }
            }
            break;
        case 27:
            if ((k >> 8) & 0x80) {
                break;
            }
            ((paf::PhHandler *) self)->DoCallBack(0x80008, (paf::PhEvent *) ev);
            if (*(s32 *) (self + 0x1EC) == 5) {
                *(s32 *) (ev + 0xC) = *(s32 *) (self + 0x344);
                ((paf::PhHandler *) self)->DoCallBack(0x80003, (paf::PhEvent *) ev);
                if (*(u8 *) (self + 0x331) != 0) {
                    (*(void (***)(u8 *, s32)) self)[0x64 / 4](self, 6);
                }
            }
            break;
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        default:
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068728);
#endif

s32 func_000689C4(struct Unk_func_0005D398_0 *arg0, struct Unk_func_0005D398_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 4U) || (arg0->unk331 == 0) || (arg0->unk1EC != 5)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk334 = 0;
    return 0;
}

#if FW_VERSION == 100
extern const float D_001063B4;
extern const float D_001063B8;
extern "C" s32 func_00068A1C(void *arg0, paf::PhEvent *ev) {
    u8 *self = (u8 *) arg0;
    if (self[0x334] != 0) {
        ((paf::PhHandler *) self)->DoCallBack(0x80009, ev);
    }
    if (self[0x331] == 0) {
        ((s32 (*)(void *, s32)) (*(void ***) self)[0x64 / 4])(self, 6);
    }
    vec4 v;
    v.x = D_001063B4;
    v.y = D_001063B4;
    v.z = D_001063B4;
    v.w = 0.0f;
    (*(paf::PhWidget **) (self + 0x670))->SetAnim(0x1000002, D_001063B8, 0.0f, 0, v);
    return ((paf::PhHandler *) self)->paf::PhHandler::HandleFocusOutEvent(ev);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068A1C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068B64);

#if FW_VERSION == 100
extern "C" void func_00068CE0(u8 *self) {
    if (*(s32 *) (self + 0x348) != *(s32 *) (self + 0x344)) {
        {
            paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
            if (*(s32 *) (self + 0x348) != -1) {
                ev.unkC = *(s32 *) (self + 0x348);
                ((paf::PhHandler *) self)->DoCallBack(0x80006, &ev);
            }
            ev.unkC = *(s32 *) (self + 0x344);
            ((paf::PhHandler *) self)->DoCallBack(0x80005, &ev);
        }
        *(s32 *) (self + 0x348) = *(s32 *) (self + 0x344);
    }
    ((paf::PhWidget *) self)->UpdateState();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068CE0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068DC4);

#if FW_VERSION == 100
extern "C" const float D_001063C4;
extern "C" s32 func_000805DC(u8 *self, s32 id) {
    float f = 0.0f;
    if (id == 5) {
        f = D_001063C4;
    }
    ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x370, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x430, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x4f0, 0x14, f);
    ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x5b0, 0x14, f);
    *(s32 *) (self + 0x1ec) = id;
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000805DC);
#else
s32 func_00068E5C(struct Unk_func_00068E5C_0 *arg0, s32 arg1) {
    bool temp_s0;

    temp_s0 = arg1 == 5;
    ((paf::PhSPrim *)((u8 *)arg0 + 0x370))->SetStyle(0xD, temp_s0);
    ((paf::PhSPrim *)((u8 *)arg0 + 0x430))->SetStyle(0xD, temp_s0);
    ((paf::PhSPrim *)((u8 *)arg0 + 0x4F0))->SetStyle(0xD, temp_s0);
    ((paf::PhSPrim *)((u8 *)arg0 + 0x5B0))->SetStyle(0xD, temp_s0);
    arg0->unk1EC = arg1;
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00068EE0(s32 a0_, s32 a1, bool a2) {
    char *a0 = (char *)a0_;
    switch (a1) {
    case 0x30:
        a0[0x330] = a2;
        ((void (*)(void *))func_00069BB8)(a0);
        return 0;
    case 0x31:
        a0[0x331] = a2;
        return 0;
    default:
        return ((paf::PhWidget *)a0)->paf::PhWidget::SetStyle(a1, (bool)(a2));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068EE0);
#endif

#if FW_VERSION == 100
extern "C" void func_0006998C(void *);
extern "C" s32 func_00068F38(u8 *self, s32 id, s32 v) {
    if (id != 0xE) {
        return ((paf::PhWidget *) self)->SetStyle(id, v);
    }
    *(s32 *)(self + 0x350) = v;
    func_0006998C(self);
    (*(void (***)(void *)) self)[0xC8 / 4](self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068F38);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00068F88(u8 *self, s32 id, bool *out0) {
    register bool *out __asm__("$6") = out0; /* stand-in */
    register s32 r __asm__("$3") = 0; /* stand-in */
    if (id == 0x30) {
        *(u8 *)out = self[0x330];
    } else if (id == 0x31) {
        *(u8 *)out = self[0x331];
    } else {
        r = (s32) ((paf::PhWidget *)self)->paf::PhWidget::GetStyle(id, *(bool *)(out));
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068F88);
#endif

#if FW_VERSION == 100
extern "C" int func_00068FD4_s92(int *p, int a, int *b) __asm__("func_00068FD4");
extern "C" int func_00068FD4_s92(int *p, int a, int *b) {
    if (a == 0xE) { *b = p[0x350 / 4]; return 0; }
    return (int)(((paf::PhWidget *)(p))->GetStyle(a, *(int *)(b)));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068FD4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069010(u8 *self, s32 id, s32 v, bool b) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = func_000551B8((s32) (self + 0x370), v, b);
        return r | func_000551B8((s32) (self + 0x4F0), v, b);
    case 3:
        r = func_000551B8((s32) (self + 0x430), v, b);
        return r | func_000551B8((s32) (self + 0x5B0), v, b);
    case 4:
        return func_000551B8((s32) (self + 0x370), v, b);
    case 5:
        return func_000551B8((s32) (self + 0x430), v, b);
    case 6:
        return func_000551B8((s32) (self + 0x4F0), v, b);
    case 7:
        return func_000551B8((s32) (self + 0x5B0), v, b);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, s32)) o)[0x68 / 4](o, v, b);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (bool)(b));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069010);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080848);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080864);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0008087C);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080884);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0008088C);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080894);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069124(u8 *self, s32 id, s32 v, s32 w) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x370, v, w);
        return r | ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x4f0, v, w);
    case 3:
        r = ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x430, v, w);
        return r | ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x5b0, v, w);
    case 4:
        return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x370, v, w);
    case 5:
        return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x430, v, w);
    case 6:
        return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x4f0, v, w);
    case 7:
        return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(self + 0x5b0, v, w);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, s32)) o)[0x6c / 4](o, v, w);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (int)(w));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069124);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0008095C);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080978);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080990);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080998);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000809A0);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000809A8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069238(u8 *self, s32 id, s32 v, float f) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x370, v, f);
        return r | ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x4f0, v, f);
    case 3:
        r = ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x430, v, f);
        return r | ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x5b0, v, f);
    case 4:
        return ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x370, v, f);
    case 5:
        return ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x430, v, f);
    case 6:
        return ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x4f0, v, f);
    case 7:
        return ((s32 (*)(u8 *, s32, float)) func_00055204)(self + 0x5b0, v, f);
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, float)) o)[0x70 / 4](o, v, f);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, (float)(f));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069238);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080A6C);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080A84);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080A9C);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080AA4);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080AAC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080AB4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069340(u8 *self, s32 id, s32 v, void *vec) {
    s32 r;
    switch ((u16) id) {
    case 2:
        r = ((paf::PhSPrim *)(self + 0x370))->SetStyle(v, *(const vec4 *)(vec));
        return r | ((paf::PhSPrim *)(self + 0x4f0))->SetStyle(v, *(const vec4 *)(vec));
    case 3:
        r = ((paf::PhSPrim *)(self + 0x430))->SetStyle(v, *(const vec4 *)(vec));
        return r | ((paf::PhSPrim *)(self + 0x5b0))->SetStyle(v, *(const vec4 *)(vec));
    case 4:
        return ((paf::PhSPrim *)(self + 0x370))->SetStyle(v, *(const vec4 *)(vec));
    case 5:
        return ((paf::PhSPrim *)(self + 0x430))->SetStyle(v, *(const vec4 *)(vec));
    case 6:
        return ((paf::PhSPrim *)(self + 0x4f0))->SetStyle(v, *(const vec4 *)(vec));
    case 7:
        return ((paf::PhSPrim *)(self + 0x5b0))->SetStyle(v, *(const vec4 *)(vec));
    case 8: {
        void *o = *(void **) (self + 0x670);
        return (*(s32 (***)(void *, s32, void *)) o)[0x74 / 4](o, v, vec);
    }
    default:
        return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, v, *(const vec4 *)(vec));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069340);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080B78);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080B94);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080BAC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080BB4);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080BBC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080BC4);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_00106378);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_0010639C);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063A0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063A4);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063A8);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063AC);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063B0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063B4);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063B8);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063BC);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063C0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063C4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069454);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080C8C);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080CBC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080CD8);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080CEC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080D00);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080D14);
#endif

#if FW_VERSION == 100
extern "C" int g_000695A0(int *, int, int) __asm__("scePaf_DB230BE1");
extern "C" int func_000695A0(int *p, int a, int c);
extern "C" int func_000695A0(int *p, int a, int c) {
    if ((unsigned short)c == 8) {
        int *o = (int *)p[0x670 / 4];
        return ((int (*)(int *, int, int))((int *)o[0])[0xB0 / 4])(o, a, 0);
    }
    return g_000695A0(p, a, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000695A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0006956C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000695E8);
#endif

#if FW_VERSION == 100
struct W69648 { void **vtbl; };
struct Obj69648 {
    u8 pad[0x354];
    float f354;
    u8 pad358[0x318];
    W69648 *f670;
};
extern "C" void func_00069648(Obj69648 *a0, const vec4 &a1) {
    ((paf::PhWidget *)a0)->SetSize_ontimer(a1);
    if (a1.x != 0.0f) {
        a0->f354 = a1.x;
        vec4 sz = a1 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
        ((void (*)(void *, s32, const vec4 &))a0->f670->vtbl[0x74 / 4])(a0->f670, 0x12, sz);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069648);
#endif

int paf::PhSpin::SetMaxSelected(int n) {
    int r = -1;

    if (*((u8 *) this + 0x332) != 0) {
        if (n < *(s32 *) ((u8 *) this + 0x338) || *(s32 *) ((u8 *) this + 0x33C) < n) {
            return r;
        }
        *(s32 *) ((u8 *) this + 0x340) = n;
        if (n < *(s32 *) ((u8 *) this + 0x344)) {
            r = SetSelected(n);
        } else {
            func_00069BB8(this, n);
            r = 0;
        }
    }
    return r;
}

#if FW_VERSION == 100
int paf::PhSpin::SetSelected(int val) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (*((u8 *) this + 0x332) == 0 || val < *(s32 *) ((u8 *) this + 0x338) || val > *(s32 *) ((u8 *) this + 0x340)) {
        return -1;
    }
    *(s32 *) ((u8 *) this + 0x344) = val;
    *((u8 *) this + 0x333) = 0;
    ((void (*)(void *)) func_00069BB8)(this);
    *(s32 *) ((u8 *) &ev + 0xC) = *(s32 *) ((u8 *) this + 0x344);
    ((paf::PhHandler *) this)->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhSpin11SetSelectedEi);
#endif

#if FW_VERSION == 100
int paf::PhSpin::ChangeSelected(int val, int dir) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (*((u8 *) this + 0x332) == 0 || val < *(s32 *) ((u8 *) this + 0x338) || val > *(s32 *) ((u8 *) this + 0x340) || dir < -1 || dir > 1) {
        return -1;
    }
    *((u8 *) this + 0x333) = 1;
    *(s32 *) ((u8 *) this + 0x344) = val;
    *((s8 *) this + 0x34C) = dir;
    ((void (*)(void *)) func_00069BB8)(this);
    *(s32 *) ((u8 *) &ev + 0xC) = *(s32 *) ((u8 *) this + 0x344);
    ((paf::PhHandler *) this)->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhSpin14ChangeSelectedEii);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhSpin11SetAnimTimeEf);
#else
s32 paf::PhSpin::SetAnimTime(float cxxp1) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        M2C_FIELD(arg0, float *, 0x358) = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
struct Obj698E4 {
    u8 pad[0x330];
    bool f330, f331, f332;
    u8 pad333;
    s32 f334;
    s32 f338, f33C, f340, f344, f348;
};
extern "C" s32 func_000698E4(Obj698E4 *a0, s32 a1, s32 a2, bool a3);
extern "C" s32 func_000698E4(Obj698E4 *a0, s32 a1, s32 a2, bool a3) {
    if (a0->f332) return -1;
    if (a1 < 0 || a2 < a1) return -1;
    a0->f332 = true;
    a0->f330 = a3;
    a0->f338 = a1;
    a0->f33C = a2;
    a0->f340 = a2;
    a0->f344 = a1;
    a0->f348 = -1;
    ((void (*)(void *))func_00069BB8)(a0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000698E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069934);
#endif

#if FW_VERSION == 282
s32 func_0006996C(struct Unk_func_0006996C_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unk332 != 0) {
        var_v1 = 0;
        arg0->unk438 = arg1;
        arg0->unk5B8 = arg1;
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0006998C);

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3C70);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3D50);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F1EB0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F1F90);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3C30);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3D10);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001063E8);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_001064C8);
#endif

#if FW_VERSION == 100
void func_00069BB8(void *arg0, int unused) {
    u8 *self = (u8 *) arg0;
    if (self[0x330] != 0 || *(s32 *) (self + 0x344) < *(s32 *) (self + 0x340)) {
        func_000551B8((s32) (self + 0x370), 0xD, 1);
        func_000551B8((s32) (self + 0x430), 0xD, 1);
    } else {
        func_000551B8((s32) (self + 0x370), 0xD, 0);
        func_000551B8((s32) (self + 0x430), 0xD, 0);
    }
    if (self[0x330] != 0 || *(s32 *) (self + 0x344) > *(s32 *) (self + 0x338)) {
        func_000551B8((s32) (self + 0x4F0), 0xD, 1);
        func_000551B8((s32) (self + 0x5B0), 0xD, 1);
    } else {
        func_000551B8((s32) (self + 0x4F0), 0xD, 0);
        func_000551B8((s32) (self + 0x5B0), 0xD, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069BB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069C58);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D93A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D7950);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5D28);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069CB8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069C98);

void func_00069CF8(void) {
    func_00069C98(1, 0xFFFF);
}
#endif

s32 func_00069D18(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1284 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00069D44(void) {
    return D_000E1284;
}

const char *paf::PhText::WidgetType() {
    return (const char *) D_000E1284;
}

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069D5C);
#endif

#if FW_VERSION == 100
extern "C" void func_00077E5C(void *, s32);
static inline paf::PhAppear *DefaultTextAppear(paf::PhAppear *a, paf::PhText *owner) {
    if (a == 0) {
        void *p = operator new(0x20);
        func_00077E5C(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

paf::PhText::PhText(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultTextAppear(appear, this)) {
    unk330 = 0;
    unk334 = 0;
    unk335 = 0;
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
struct Appear69E74 {
    void **vt;
};
struct Obj69E74 {
    u8 pad0[0x1E8];
    Appear69E74 *appear;
    u8 pad1EC[0x144];
    void *vscroll;
    u8 dirtyMax;
    u8 dirtyVis;
};
extern "C" void func_0007EFAC(void *, float);
extern "C" void func_0007F070(void *, float);

extern "C" void func_00069E74(Obj69E74 *self) {
    ((paf::PhWidget *)self)->UpdateState();
    if (self->vscroll == 0) {
        return;
    }
    if (((s32 (*)(void *)) self->appear->vt[0x88 / 4])(self->appear) == 0) {
        return;
    }
    if (self->dirtyMax) {
        u32 n = (u32) func_000784B0((s32) self->appear);
        func_0007EFAC(self->vscroll, (float) n);
        self->dirtyMax = 0;
    }
    if (self->dirtyVis && !self->dirtyMax) {
        u32 n = (u32) func_000784B0((s32) self->appear);
        float vis = func_00078614(self->appear);
        if ((float) n < vis) {
            vis = (float) n;
        }
        func_0007F070(self->vscroll, vis);
        self->dirtyVis = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069E74);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9470);
#endif

#if FW_VERSION == 100
void paf::PhText::SetSize(float x, float y, float z) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = 1.0f;
    ((paf::PhWidget *) this)->SetSize(v);
    *(bool *) ((u8 *) this + 0x334) = true;
    *(bool *) ((u8 *) this + 0x335) = true;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText7SetSizeEfff);
#endif

#if FW_VERSION == 100
void paf::PhText::SetSize(const vec4 &v) {
    *(bool *) ((u8 *) this + 0x334) = true;
    *(bool *) ((u8 *) this + 0x335) = true;
    ((paf::PhWidget *) this)->SetSize(v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText7SetSizeERK4vec4);
#endif

#if FW_VERSION == 100
int paf::PhText::SetFontStyle(const PhFontStyle &st) {
    paf::PhTextImpl *p = *(paf::PhTextImpl **) ((u8 *) this + 0x1E8);
    int r = -1;
    if (p != 0) {
        *(bool *) ((u8 *) this + 0x334) = true;
        *(bool *) ((u8 *) this + 0x335) = true;
        r = p->SetFontStyle(st);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText12SetFontStyleERKNS_11PhFontStyleE);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText15SetShadowRenderEPNS_9PhSRenderE);
#endif

void func_0006A0D0(struct Unk_func_0006A0D0_0 *arg0, s32 arg1, bool arg2) {
    arg0->unk334 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), arg2);
}

void func_0006A0F4(struct Unk_func_0006A0F4_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk334 = 1;
    ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2));
}

void func_0006A118(struct Unk_func_0006A118_0 *arg0, s32 arg1, float farg0) {
    arg0->unk334 = 1;
    arg0->unk335 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), (float) (farg0));
}

void func_0006A140(struct Unk_func_0006A140_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk334 = 1;
    arg0->unk335 = 1;
    ((paf::PhWidget *) ((s32) arg0))->paf::PhWidget::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0006A168(struct Unk_func_0006A168_0 *arg0) {
    arg0->unk334 = 1;
    scePaf_DB230BE1(arg0);
}

s32 scePaf_D1EE972C(struct Unk_scePaf_D1EE972C_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        var_v1 = func_000782CC(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}

#if FW_VERSION < 282
void paf::PhText::SetFirstLine(float line) {
    s32 sb;

    func_00078408(*(struct Unk_func_00078408_0 **) ((u8 *) this + 0x1E8), line);
    sb = *(s32 *) ((u8 *) this + 0x330);
    if (sb != 0) {
        func_0007F134(sb, line);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText12SetFirstLineEf);
#endif

void paf::PhText::GetFirstLine() const {
    struct Unk_scePaf_FA758B05_0 *arg0 = (struct Unk_scePaf_FA758B05_0 *) this;
    func_00078438(arg0->unk1E8);
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText15SetColumnOffsetEf);
#else
#if FW_VERSION == 100
extern "C" void func_0008189C(s32 *self) {
    s32 p = self[0x1E8 / 4];
    if (p != 0) {
        ((void(*)(s32))func_00078450)(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0008189C);
#endif
#endif

s32 paf::PhText::GetTextLength() const {
    struct Unk_scePaf_DC8B0309_0 *arg0 = (struct Unk_scePaf_DC8B0309_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00078498(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetLineCount() const {
    struct Unk_scePaf_FA87D725_0 *arg0 = (struct Unk_scePaf_FA87D725_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_000784B0(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetCurrentPos() const {
    struct Unk_scePaf_409E25A3_0 *arg0 = (struct Unk_scePaf_409E25A3_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_000784C8(temp_v0);
    }
    return var_v1;
}

float paf::PhText::GetVisibleLines() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_00078614(p);
    }
    return r;
}

float paf::PhText::GetLineHeight() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_0007862C(p);
    }
    return r;
}
#endif
