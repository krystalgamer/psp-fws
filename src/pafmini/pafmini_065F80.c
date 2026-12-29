/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION < 200
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#include "common.h"
#include "pafmini_decls.h"

s32 func_00065F80(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1270 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00065FAC(void) {
    return D_000E1270;
}

const char *paf::PhPlane::WidgetType() {
    return (const char *) D_000E1270;
}

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 200
paf::PhPlane::PhPlane(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, appear ? appear : (paf::PhAppear *) new App_65FC4(this)) {
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00065FC4);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void PhWidget_D2(void *);
extern "C" void func_0007DD48(void **o) {
    *o = &D_000D8E30;
    PhWidget_D2(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007DD48);
#endif
#endif

Class_000D8E30::~Class_000D8E30() {
}

s32 func_000661DC(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1274 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION < 201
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
static inline paf::PhAppear *mkApp_66220(W_66220 *self, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_66220(self);
    }
    return appear;
}

Class_000D8F40::Class_000D8F40(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, mkApp_66220((W_66220 *) this, appear)),
      f330(0), f334(100.0f), f338(0), f33C(0), f340(0), f344(250.0f) {
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066220);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000662FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0007DF64(void **o) {
    *o = &D_000D8F40;
    PhWidget_D2(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007DF64);
#endif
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
        this->KillTimerCB(0x1000009);
        *(float *) ((u8 *) this + 0x330) = max;
        *(float *) ((u8 *) this + 0x340) = max;
    }
    func_0008CFC0(*(struct PafAppearB60 **) ((u8 *) this + 0x1E8), *(float *) ((u8 *) this + 0x330) / *(float *) ((u8 *) this + 0x334));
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
    this->KillTimerCB(0x1000009);
    *(float *) ((u8 *) this + 0x330) = v;
    *(float *) ((u8 *) this + 0x340) = v;
    func_0008CFC0(*(struct PafAppearB60 **) ((u8 *) this + 0x1E8), v / *(float *) ((u8 *) this + 0x334));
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
s32 func_0007E18C(struct PafScrollLayout *arg0, float fparg0) {
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        arg0->unk344 = fparg0;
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
    s32 arg1 = (s32) cxxp1;
    ((struct Unk_Unk_scePaf_2A5DDF04_0_1E8 *) this->appear)->unk3F8 = arg1;
}
#endif

#if FW_VERSION < 201
extern const float D_000D8F2C;
struct PhBar_66980 {
    u8 pad0[0x1E8];
    struct PafAppearB60 *appear;
    u8 pad1EC[0x144];
    float f330;
    float f334;
    float f338;
    float f33C;
};
struct Ev_66980 {
    u8 pad0[0x10];
    float t;
};
#endif

#if FW_VERSION < 200
extern "C" void func_00066980(PhBar_66980 *arg0, Ev_66980 *arg1) {
    float t = arg1->t;
    if (t < D_000D8F2C) {
        float a = arg0->f338;
        arg0->f330 = (arg0->f33C - a) * t + a;
    } else {
        arg0->f330 = arg0->f33C;
    }
    func_0008CFC0(arg0->appear, arg0->f330 / arg0->f334);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066980);
#endif

s32 func_000669F4(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1278 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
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

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9010);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9018);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9024);

#if FW_VERSION < 201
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

#if FW_VERSION < 201
struct S_00067304 { void *p; s32 n; };
extern "C" void func_00067304(S_00067304 *t);
class Class_000D9050 : public paf::PhWidget {
public:
    u8 pad200[0x550 - sizeof(paf::PhWidget)];
    S_00067304 f550;
    virtual ~Class_000D9050();
};

Class_000D9050::~Class_000D9050() {
    func_0003F754((s32)this);
    if (parent != 0) {
        func_0003F504(this);
    }
    func_00067304(&f550);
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
    (*arg0)->unk60((void **) arg0);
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

#if FW_VERSION < 201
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

    void Update();
};
#endif

#if FW_VERSION < 200
void Obj_66EB4::Update() {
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
    for (VecIter_66EB4 it = this->list.begin(); it != this->list.end(); it++) {
        if (func_00056D38(*it)) {
            func_00056FC8(*it);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00066EB4);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 201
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

    s32 Fn_00067120(void *a1);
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

s32 Obj67::Fn_00067120(void *a1) {
    for (Iter67<void *> it = this->vec.begin(); it != this->vec.end(); it++) {
        if (*it == a1) {
            this->vec.erase(it);
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000670A8);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067120);
#endif

#if FW_VERSION < 201
void func_000671BC(void *arg0, s32 arg1) {
    func_00067430((char *) arg0 + 0x550, &arg1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000671BC);
#endif

#if FW_VERSION < 201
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

    void Fn_000671E0();
};

void Obj671E0::Fn_000671E0() {
    for (Iter671E0 it = this->begin(); it != this->end(); it++) {
        (*it)->f480 = true;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000671E0);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0007E9F8(s32 arg0) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x101, 0x100000, 0, 0, 0, 0, 0);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x80003, e);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007E9F8);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 201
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

#if FW_VERSION < 201
struct V_7344 { void **d; int n; int cap; };
struct It_7344 { void **p; It_7344(void **q) : p(q) {} It_7344(const It_7344 &o) : p(o.p) {}
    int operator-(const It_7344 &o) const { return p - o.p; }
    It_7344 operator+(int n) const { return It_7344(p + n); } };
struct V_000674A4 { void **d; int n; int cap; };
extern "C" void func_000674A4(V_000674A4 *, int);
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
        func_000674A4((V_000674A4 *)a, a->cap - 10);
    }
    return It_7344(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067344);
#endif

#if FW_VERSION < 201
struct E_7430 { void *a; };
struct V_7430 : public V_000674A4 {
    void Fn_00067430(E_7430 *x);
};

void V_7430::Fn_00067430(E_7430 *x) {
    if (__builtin_expect(this->cap < this->n + 1, 1)) func_000674A4(this, this->cap + 10);
    E_7430 *p = (E_7430 *)this->d + this->n;
    if (p) *p = *x;
    this->n = this->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067430);
#endif

#if FW_VERSION < 201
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

s32 func_00067564(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E127C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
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

#if FW_VERSION < 201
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
static inline paf::PhAppear *mkApp_675A8(void *self, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_675A8(self);
    }
    return appear;
}
#endif

#if FW_VERSION < 200
Class_000D9150::Class_000D9150(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, mkApp_675A8(this, appear))
#if FW_VERSION >= 150
    , f330(0), f334(100.0f), f338(100.0f), f33C(0), f340(0), f344(0), f348(250.0f)
#endif
{
    this->flags |= 0x100;
#if FW_VERSION == 100
    this->f334 = 100.0f;
    this->f338 = 100.0f;
    this->f348 = 250.0f;
    this->f33C = 0;
    this->f340 = 0;
    this->f344 = 0;
    this->f330 = 0;
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0007EF24(void **o) {
    *o = &D_000D9150;
    PhWidget_D2(o);
}
#elif FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007EE78);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007EF24);
#endif

Class_000D9150::~Class_000D9150() {
}

#if FW_VERSION < 201
int paf::PhScroll::SetMaxValue(float max) {
    float f = max;
    if (f <= 0.0f) {
        return -1;
    }
    this->maxValue = f;
    f = this->maxValue - this->visibleAmount;
    if (f < this->target) {
        this->KillTimerCB(0x1000009);
        if (f < 0.0f) {
            f = 0.0f;
            this->visibleAmount = this->maxValue;
        }
        this->value = f;
        this->target = f;
    }
    func_00077B8C((struct PafAppearE60 *) this->appear, this->value / this->maxValue);
    func_00077BAC((struct PafAppearE60 *) this->appear, this->visibleAmount / this->maxValue);
    this->UpdateArrows();
    return 0;
}

int paf::PhScroll::SetVisibleAmount(float amount) {
    float f = amount;
    if (f <= 0.0f) {
        return -1;
    }
    this->visibleAmount = f;
    f = this->maxValue - this->visibleAmount;
    if (f < this->target) {
        this->KillTimerCB(0x1000009);
        if (f < 0.0f) {
            f = 0.0f;
            this->maxValue = this->visibleAmount;
        }
        this->value = f;
        this->target = f;
        func_00077B8C((struct PafAppearE60 *) this->appear, f / this->maxValue);
    }
    func_00077BAC((struct PafAppearE60 *) this->appear, this->visibleAmount / this->maxValue);
    this->UpdateArrows();
    return 0;
}

int paf::PhScroll::SetValue(float v) {
    if (v < 0.0f) {
        v = 0.0f;
    } else {
        float max = this->maxValue - this->visibleAmount;
        if (max < v) {
            v = max;
        }
    }
    this->KillTimerCB(0x1000009);
    this->value = v;
    this->target = v;
    func_00077B8C((struct PafAppearE60 *) this->appear, v / this->maxValue);
    this->UpdateArrows();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007EFAC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007F070);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0007F134);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf8PhScroll11SetMaxValueEf);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf8PhScroll16SetVisibleAmountEf);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf8PhScroll8SetValueEf);
#endif

#if FW_VERSION < 201
struct Ev_66980;
extern "C" void func_00067BEC(paf::PhScroll *, Ev_66980 *);

int paf::PhScroll::SetValue(int easing, float v, float duration) {
    if (duration < 0.0f) {
        return -1;
    }
    if (v < 0.0f) {
        v = 0.0f;
    } else {
        float maxVal = this->maxValue - this->visibleAmount;
        if (maxVal < v) {
            v = maxVal;
        }
    }
    if (duration == 0.0f) {
        duration = this->defaultDuration;
    }
    this->animEnd = v;
    this->target = v;
    this->animStart = this->value;
    scePaf_DDA68BE8(this, 0x1000009, duration, 0.0f, easing, (void *) func_00067BEC, 0);
    this->UpdateArrows();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000679A4);
#endif

#if FW_VERSION < 282
s32 func_00067A64(struct PafScrollLayout *arg0, float fparg0) {
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        arg0->unk348 = fparg0;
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
    func_00077BCC(((s32) this->appear));
}
#endif

#if FW_VERSION < 201
void paf::PhScroll::UpdateArrows() {
    if (this->target > 0.0f) {
        this->appear->SetStyle(6, 0xD, true);
        this->appear->SetStyle(7, 0xD, true);
    } else {
        this->appear->SetStyle(6, 0xD, false);
        this->appear->SetStyle(7, 0xD, false);
    }
    if (this->target < this->maxValue - this->visibleAmount) {
        this->appear->SetStyle(8, 0xD, true);
        this->appear->SetStyle(9, 0xD, true);
    } else {
        this->appear->SetStyle(8, 0xD, false);
        this->appear->SetStyle(9, 0xD, false);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067AA4);
#endif

#if FW_VERSION < 201
extern const float D_000D913C;

extern "C" void func_00067BEC(paf::PhScroll *scroll, Ev_66980 *arg1) {
    float t = arg1->t;
    if (t < D_000D913C) {
        float a = scroll->animStart;
        scroll->value = (scroll->animEnd - a) * t + a;
    } else {
        scroll->value = scroll->animEnd;
    }
    func_00077B8C((struct PafAppearE60 *) scroll->appear, scroll->value / scroll->maxValue);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067BEC);
#endif

#if FW_VERSION >= 201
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
#endif

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D913C);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9150);

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9220);
#endif

#if FW_VERSION >= 201

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5AD0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5B40);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5B64);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5B88);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5BAC);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D5BD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_00106278);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3B30);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3B54);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000F3B78);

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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067C90);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00067FB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" extern M2C_UNK D_000D1930;
struct RefObj_D93A0 { virtual ~RefObj_D93A0(); s32 refCount; };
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
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN14Class_000D93A0D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
/* emitted by Class_000D93A0_Dtor::~Class_000D93A0_Dtor() */
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN14Class_000D93A0D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
/* emitted by Class_000D93A0_Dtor::~Class_000D93A0_Dtor() */
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN14Class_000D93A0D0Ev);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000682D0);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068440);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000685B0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068728);

s32 func_000689C4(struct Unk_func_0005D398_0 *arg0, struct Unk_func_0005D398_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 4U) || (arg0->unk331 == 0) || (arg0->unk1EC != 5)) {
        ((paf::PhWidget *) (arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk334 = 0;
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhSpin_068A1C : public paf::PhSpin {
    s32 Method_00068A1C(paf::PhEvent *ev);
};
s32 PhSpin_068A1C::Method_00068A1C(paf::PhEvent *ev) {
    if (unk334 != 0) {
        DoCallBack(0x80009, ev);
    }
    if (unk331 == 0) {
        vfunc64(6);
    }
    vec4 v;
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 0.0f;
    text->SetAnim(0x1000002, 100.0f, 0.0f, 0, v);
    return paf::PhHandler::HandleFocusOutEvent(ev);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068A1C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0006998C(void *);

extern "C" int g_000695A0(int *, int, int);
extern "C" int func_000695A0(int *p, int a, int c);

s32 paf::PhSpin::SetSpinFocus(paf::PhEvent *ev, bool flag) {
    if (unk331 == 0) {
        vfunc64(5);
    }
    paf::PhWidget *w = text;
    {
        vec4 v;
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 0.0f;
        w->vfunc50(v);
    }
    w->KillTimerCB(0x1000002);
    {
        vec4 v;
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 1.0f;
        text->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, v);
    }
    return paf::PhWidget::SetFocus(ev, flag);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068B64);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhSpin::ReleaseSpinFocus() {
    if (prevVal != value) {
        {
            paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
            if (prevVal != -1) {
                ev.unkC = prevVal;
                DoCallBack(0x80006, &ev);
            }
            ev.unkC = value;
            DoCallBack(0x80005, &ev);
        }
        prevVal = value;
    }
    UpdateState();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068CE0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0003DDCC(void *, void *);
extern "C" void func_000763DC(void *, void *, void *);

struct Vec4_Sp {
    float x, y, z, w;
    Vec4_Sp() {}
    Vec4_Sp(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_Sp {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    PhSRender_Sp() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhSPrim_Sp {
    u8 pad[0xC0];
    PhSPrim_Sp(paf::PhSRender &r);
    void SetStyle(s32, s32);
    void SetStyle(s32, bool);
    void SetStyle(s32, float);
};

struct PhSText_Sp {
    u8 pad[0x3C0];
    PhSText_Sp(void *r) { func_0003DDCC(this, r); }
};

struct PhAppear_Base_Sp {
    void *id;
    PhSRender_Sp r;
    u8 pad1C[4];
    virtual void key_anchor();
    PhAppear_Base_Sp(void *a1) : id(a1), r() {}
};

struct AppearText_Sp : public PhAppear_Base_Sp {
    PhSText_Sp t0;
    virtual void key_anchor();
    AppearText_Sp(void *a1) : PhAppear_Base_Sp(a1), t0(&r) {}
};

struct PhLabelText_Sp : public paf::PhWidget {
    void SetPos(const Vec4_Sp &v) {
        SetPos_ontimer(*(const vec4 *)&v, 0);
        KillTimerCB(0x1000001);
    }
    void SetScale(const Vec4_Sp &v) {
        vfunc50(*(const vec4 *)&v);
        KillTimerCB(0x1000002);
    }
    void SetAlpha(float a) {
        vfunc54(a, true);
        KillTimerCB(0x1000003);
    }
};

struct PhWidget_Sp {
    virtual void key_anchor();
    u8 pad4[0x10];
    s32 f14;
    u8 pad18[0x1D4];
    s32 f1EC;
    u8 pad1F0[0x18];
    float f208;
    u8 pad20C[0x330 - 0x20C];
    PhWidget_Sp(paf::PhWidget *p, paf::PhAppear *a);
};

struct PhSpin_Ctor : public PhWidget_Sp {
    bool f330, f331, f332, f333, f334;
    u8 pad335[3];
    s32 f338, f33C, f340, f344, f348;
    u8 f34C;
    u8 pad34D[3];
    s32 f350;
    float f354;
    float f358;
    PhSRender_Sp r;
    PhSPrim_Sp p0;
    PhSPrim_Sp p1;
    PhSPrim_Sp p2;
    PhSPrim_Sp p3;
    PhLabelText_Sp *text;
    virtual void key_anchor();
    PhSpin_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
};
#if FW_VERSION >= 200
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
#endif
extern "C" void func_0006998C(void *);
static inline void setPrimTex(paf::PhSPrim *p, const s32 *v) {
    p->flags |= 0x8000;
    func_0000AC60((s32) &p->tex, *v);
}
extern "C" int g_000695A0(int *, int, int);
extern "C" int func_000695A0(int *p, int a, int c);
struct W69648 { void **vtbl; };
struct Obj69648 {
    u8 pad[0x354];
    float f354;
    u8 pad358[0x318];
    W69648 *f670;
};
struct Obj698E4 {
    u8 pad[0x330];
    bool f330, f331, f332;
    u8 pad333;
    s32 f334;
    s32 f338, f33C, f340, f344, f348;
};
extern "C" s32 func_000698E4(Obj698E4 *a0, s32 a1, s32 a2, bool a3);
struct PhSPrim_6998C {
    u8 pad[0xC0];
};
struct PhSpin_6998C {
    u8 pad0[0x350];
    s32 flags350;
    float f354;
    u8 pad358[0x18];
    PhSPrim_6998C prim370;
    PhSPrim_6998C prim430;
    PhSPrim_6998C prim4F0;
    PhSPrim_6998C prim5B0;
};

extern const float D_001063E8;

void paf::PhSpin::UpdateSpinState() {
    vec4 col = this->color;
    col.w *= this->metaAlpha;
    prim1.Render(this, col);
    prim0.Render(this, col);
    prim3.Render(this, col);
    prim2.Render(this, col);
    paf::PhWidget::DrawThis();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068DC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhSpin::GetSpinStyleInt(s32 id) {
    float f = 0.0f;
    if (id == 5) {
        f = 1.0f;
    }
    ((s32 (*)(paf::PhSPrim *, s32, float)) func_00055204)(&prim0, 0x14, f);
    ((s32 (*)(paf::PhSPrim *, s32, float)) func_00055204)(&prim1, 0x14, f);
    ((s32 (*)(paf::PhSPrim *, s32, float)) func_00055204)(&prim2, 0x14, f);
    ((s32 (*)(paf::PhSPrim *, s32, float)) func_00055204)(&prim3, 0x14, f);
    unk1EC = id;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000805DC);
#endif
#endif

#if FW_VERSION == 282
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

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00068EE0(char *a0, s32 a1, bool a2) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhSpin::SetSpinStyleInt(s32 id, s32 v) {
    if (id != 0xE) {
        return SetStyle(id, v);
    }
    unk350 = v;
    func_0006998C(this);
    (*(void (***)(void *)) this)[0xC8 / 4](this);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068F38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhSpin::GetSpinStyleBool(s32 id, bool *out) {
    switch (id) {
    case 0x30:
        *(u8 *) out = unk330;
        return 0;
    case 0x31:
        *(u8 *) out = unk331;
        return 0;
    default:
        return (s32) paf::PhWidget::GetStyle(id, *(bool *)(out));
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068F88);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_00068FD4_s92(int *p, int a, int *b) {
    if (a == 0xE) { *b = p[0x350 / 4]; return 0; }
    return (int)(((paf::PhWidget *)(p))->GetStyle(a, *(int *)(b)));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00068FD4);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069454);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080C8C);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080CBC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080CD8);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080CEC);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080D00);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00080D14);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0006956C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_000695E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00069648(Obj69648 *a0, const vec4 &a1) {
    ((paf::PhWidget *)a0)->SetSize_ontimer(a1);
    if (a1.x != 0.0f) {
        a0->f354 = a1.x;
        vec4 sz = a1 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
        ((void (*)(void *, s32, const vec4 &))a0->f670->vtbl[0x74 / 4])(a0->f670, 0x12, sz);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069648);
#endif

#if FW_VERSION >= 150
int paf::PhSpin::SetMaxSelected(int n) {
    int r = -1;

    if (unk332 != 0) {
        if (n < minVal || unk33C < n) {
            return r;
        }
        maxVal = n;
        if (n < value) {
            r = SetSelected(n);
        } else {
            func_00069BB8(this, n);
            r = 0;
        }
    }
    return r;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhSpin::SetSelected(int val) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (unk332 == 0 || val < minVal || val > maxVal) {
        return -1;
    }
    value = val;
    unk333 = 0;
    ((void (*)(void *)) func_00069BB8)(this);
    ev.unkC = value;
    this->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhSpin11SetSelectedEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhSpin::ChangeSelected(int val, int dir) {
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    if (unk332 == 0 || val < minVal || val > maxVal || dir < -1 || dir > 1) {
        return -1;
    }
    unk333 = 1;
    value = val;
    unk34C = dir;
    ((void (*)(void *)) func_00069BB8)(this);
    ev.unkC = value;
    this->DoCallBack(0x80004, &ev);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhSpin14ChangeSelectedEii);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhSpin::SetAnimTime(float fparg0) {
    s32 var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        unk358 = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhSpin11SetAnimTimeEf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0006998C);
#endif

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

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00069BB8(paf::PhSpin *spin, int unused) {
    if (spin->unk330 != 0 || spin->value < spin->maxVal) {
        func_000551B8((int *)(&spin->prim0), 0xD, 1);
        func_000551B8((int *)(&spin->prim1), 0xD, 1);
    } else {
        func_000551B8((int *)(&spin->prim0), 0xD, 0);
        func_000551B8((int *)(&spin->prim1), 0xD, 0);
    }
    if (spin->unk330 != 0 || spin->value > spin->minVal) {
        func_000551B8((int *)(&spin->prim2), 0xD, 1);
        func_000551B8((int *)(&spin->prim3), 0xD, 1);
    } else {
        func_000551B8((int *)(&spin->prim2), 0xD, 0);
        func_000551B8((int *)(&spin->prim3), 0xD, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069BB8);
#endif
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

#if FW_VERSION >= 201
s32 func_00069D18(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1284 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00069D44(void) {
    return D_000E1284;
}

const char *paf::PhText::WidgetType() {
    return (const char *) D_000E1284;
}

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069D5C);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_065F80", func_00069E74);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D93A0);

INCLUDE_RODATA("nonmatchings/pafmini_065F80", D_000D9470);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText7SetSizeEfff);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText7SetSizeERK4vec4);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText12SetFontStyleERKNS_11PhFontStyleE);

INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText15SetShadowRenderEPNS_9PhSRenderE);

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
    scePaf_DB230BE1((paf::PhWidget *) arg0);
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void paf::PhText::SetFirstLine(float line) {
    s32 sb;

    func_00078408(*(struct Unk_func_00078408_0 **) ((u8 *) this + 0x1E8), line);
    sb = *(s32 *) ((u8 *) this + 0x330);
    if (sb != 0) {
        func_0007F134((u8 *)sb, line);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText12SetFirstLineEf);
#endif

#if FW_VERSION >= 201
void paf::PhText::GetFirstLine() const {
    func_00078438(((s32) this->appear));
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", _ZN3paf6PhText15SetColumnOffsetEf);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_065F80", func_0008189C);
#endif

#if FW_VERSION >= 201
s32 paf::PhText::GetTextLength() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00078498(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetLineCount() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_000784B0(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::GetCurrentPos() const {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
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

#endif
