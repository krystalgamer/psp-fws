/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void hWD2_000EE370(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
void func_000EE370(char *p) __asm__("func_000EE370");
void func_000EE370(char *p) {
    *(void **)p = D_0019AE48;
    hWD2_000EE370(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EE370);
#endif

#if FW_VERSION == 100
void func_000EE3AC(char *p) __asm__("func_000EE3AC");
void func_000EE3AC(char *p) {
    *(void **)p = D_0019AE48;
    hWD2_000EE370(p);
    ::operator delete((void *)(p));
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EE3AC);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EB3B0);
#endif

#if FW_VERSION == 282
Class_0019AE48_2::~Class_0019AE48_2() {
    sceKernelDeleteSema(this->unk370);
}

INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EE3F0);
#endif

#if FW_VERSION < 280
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
    func_00104C54(*(void **) ((u8 *) this + 0x1E8), *(float *) ((u8 *) this + 0x330) / *(float *) ((u8 *) this + 0x334));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf10PhProgress11SetMaxValueEf);

INCLUDE_ASM("nonmatchings/paf_0EE3AC", scePaf_4E62343D);

INCLUDE_ASM("nonmatchings/paf_0EE3AC", scePaf_3CEDE012);

INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf10PhProgress8GetValueEi);
#endif

#if FW_VERSION < 280
int paf::PhProgress::SetValue(float v) {
    if (v < 0.0f) {
        v = 0.0f;
    } else if (*(float *) ((u8 *) this + 0x334) < v) {
        v = *(float *) ((u8 *) this + 0x334);
    }
    ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
    *(float *) ((u8 *) this + 0x330) = v;
    *(float *) ((u8 *) this + 0x340) = v;
    func_00104C54(*(void **) ((u8 *) this + 0x1E8), v / *(float *) ((u8 *) this + 0x334));
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf10PhProgress15RequestSetValueEf);
#endif

#if FW_VERSION < 280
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
    scePaf_DDA68BE8(this, 0x1000009, t, 0.0f, n, (void *) func_000EE8DC, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf10PhProgress11ChangeValueEffi);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf10PhProgress18RequestChangeValueEffi);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf10PhProgress9StopValueEi);
#else
s32 func_00092630(void *arg0, float fparg0) {
    s32 var_v0;

    var_v0 = -1;
    if (!(fparg0 <= 0.0f)) {
        M2C_FIELD(arg0, float *, 0x344) = fparg0;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf10PhProgress15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION == 282
void paf::PhProgress::SetShadowRender(paf::PhSRender* cxxp1) {
    struct Unk_scePaf_2A5DDF04_0 *arg0 = (struct Unk_scePaf_2A5DDF04_0 *) this;
    s32 arg1 = (s32) cxxp1;
    arg0->unk1E8->unk3F8 = arg1;
}
#endif

#if FW_VERSION == 100
extern const float D_0019AE34;
extern "C" void dEE8DC(void *arg0, void *arg1) __asm__("func_000EE8DC");
extern "C" void dEE8DC(void *arg0, void *arg1) {
    float t = *(float *) ((u8 *) arg1 + 0x10);
    float v;
    if (t < D_0019AE34) {
        float a = *(float *) ((u8 *) arg0 + 0x338);
        v = (*(float *) ((u8 *) arg0 + 0x33C) - a) * t + a;
    } else {
        v = *(float *) ((u8 *) arg0 + 0x33C);
    }
    *(float *) ((u8 *) arg0 + 0x330) = v;
    __asm__ volatile("" ::: "memory"); /* stand-in */
    func_00104C54(*(s32 *) ((u8 *) arg0 + 0x1E8), *(float *) ((u8 *) arg0 + 0x330) / *(float *) ((u8 *) arg0 + 0x334));
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EE8DC);
#endif

s32 func_000EE950(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4814 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EE97C(void) {
    return D_001A4814;
}

const char *paf::PhScene::WidgetType() {
    return (const char *) D_001A4814;
}

INCLUDE_RODATA("nonmatchings/paf_0EE3AC", D_0019AE34);

INCLUDE_RODATA("nonmatchings/paf_0EE3AC", D_0019AE48);

#if FW_VERSION == 282
#endif

INCLUDE_RODATA("nonmatchings/paf_0EE3AC", D_0019AF18);

INCLUDE_RODATA("nonmatchings/paf_0EE3AC", D_0019AF20);

INCLUDE_RODATA("nonmatchings/paf_0EE3AC", D_0019AF2C);

#if FW_VERSION == 100
extern "C" void func_000C3C88(void *);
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
    : PhWidget_SceneBas((void *) D_001A53FC, 0), unk330(1), unk334(0), sub550() {
    unk1D0 = this;
    if (unk1CC != 0) {
        ((void (*)(void *)) func_000C3C88)(this);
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
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EE994);

INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf7PhSceneC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION == 100
extern char D_0019AF58[];
extern "C" s32 hC3E50(char *) __asm__("func_000C3E50");
extern "C" void hWD2(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_00092A18(char *p);
void func_00092A18(char *p) {
    *(void **)p = D_0019AF58;
    hC3E50(p);
    if (__builtin_expect(*(s32 *)(p + 0x1CC) != 0, 0)) ((void(*)(char *))func_000C3C00)(p);
    ((void(*)(char *))func_000EF260)(p + 0x550);
    hWD2(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_00092A18);
#endif

#if FW_VERSION == 100
s32 a_func_000C3E50(...) __asm__("func_000C3E50");

extern "C" void func_000EED10(void *arg0);
void func_000EED10(void *arg0) {
    extern M2C_UNK D_0019AF58;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0019AF58;
    a_func_000C3E50(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1CC) != 0) {
        ((s32(*)(...))func_000C3C00)(arg0);
    }
    ((s32(*)(...))func_000EF260)((s32) (arg0 + 0x550));
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EED10);
#endif

#if FW_VERSION == 100
s32 a_func_000C3E50(...) __asm__("func_000C3E50");

extern "C" void func_000EED6C(void *arg0);
void func_000EED6C(void *arg0) {
    extern M2C_UNK D_0019AF58;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0019AF58;
    a_func_000C3E50(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x1CC) != 0) {
        ((s32(*)(...))func_000C3C00)(arg0);
    }
    ((s32(*)(...))func_000EF260)((s32) (arg0 + 0x550));
    _ZN3paf8PhWidgetD2Ev(arg0);
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EED6C);
#endif

#if FW_VERSION < 250
void func_000EEDD0(struct Unk_vt_func_000EEDD0_arg0 **arg0) {
    func_0011E438(2);
    func_0011D80C();
    M2C_FIELD(*arg0, M2C_UNK (**)(struct Unk_vt_func_000EEDD0_arg0 **), (0x5C + LAYOUT_200_P4))(arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EEDD0);
#endif

#if FW_VERSION == 282
void func_000EEDD0(struct Unk_vt_func_000EEDD0_arg0 **arg0) {
    sceGumMatrixMode(2);
    sceGumLoadIdentity();
    (*arg0)->unk60(arg0);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0011C3D4(s32, s32, s32, void *);
extern "C" void sceGuLightColor(s32, s32, s32);
extern "C" s32 func_000DB478(void *);
extern "C" void func_000DB708(void *);
extern float D_0019AF48;
extern u8 D_0019AF20[];
extern u8 D_0019AF2C[];

struct Vec3_EEE10 {
    float x, y, z;
};

struct VecIter_EEE10 {
    void **p;
    u32 pad[3];
    VecIter_EEE10(void **p_) : p(p_) {}
    VecIter_EEE10 operator++(int) { VecIter_EEE10 t(p); p++; return t; }
    bool operator!=(const VecIter_EEE10 &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};

struct Vec_EEE10 {
    void **data;
    s32 count;
    VecIter_EEE10 begin() { return VecIter_EEE10(data); }
    VecIter_EEE10 end() { return VecIter_EEE10(data + count); }
};

struct Obj_EEE10 {
    u8 pad[0x550];
    Vec_EEE10 list;
};

extern "C" void func_000EEE10(Obj_EEE10 *self) {
    sceGuDisable(10);
    func_0011C128(0xFF404040);
    Vec3_EEE10 pos;
    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = D_0019AF48;
    func_0011C3D4(0, 0, 2, &pos);
    sceGuLightColor(0, 2, -1);
    ((void (*)(s32))sceGuEnable)(11);
    func_0011C3D4(2, 0, 2, D_0019AF20);
    func_0011C3D4(3, 0, 2, D_0019AF2C);
    sceGuDisable(7);
    sceGuMaterial(1, 0xFFFFFF);
    sceGuMaterial(2, 0xFFFFFF);
    sceGuMaterial(4, 0xFFFFFF);
    func_0011C18C(7);
    ((void (*)(s32))func_0011C16C)(-1);
    for (VecIter_EEE10 it = self->list.begin(); it != self->list.end(); it++) {
        if (func_000DB478(*it)) {
            func_000DB708(*it);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EEE10);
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
INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZNK3paf7PhScene9GetCameraEi);
#endif

s32 func_000EEFFC(struct Unk_func_000EEFFC_0 *arg0) {
    return arg0->unk554;
}

#if FW_VERSION == 100
template<class T> struct IterEF {
    T *p;
    IterEF() {}
    IterEF(T *x) : p(x) {}
    IterEF(const IterEF &o) : p(o.p) {}
    ~IterEF() {}
    IterEF &operator+=(s32 n) { p += n; return *this; }
    IterEF operator+(s32 n) const { IterEF t(*this); return t += n; }
    IterEF operator++(int) { IterEF t(*this); p++; return t; }
    bool operator!=(const IterEF &o) const { return p != o.p; }
    T &operator*() const { return *p; }
};
struct V_F2A0;
struct It_F2A0;
extern "C" It_F2A0 func_000EF2A0(V_F2A0 *, const It_F2A0 &, const It_F2A0 &);
struct VecEF {
    void **data;
    s32 sz;
    s32 size() const { return sz; }
    IterEF<void *> begin() { return IterEF<void *>(data); }
    IterEF<void *> end() { return IterEF<void *>(data + sz); }
    IterEF<void *> erase(IterEF<void *> pos) {
        return ((IterEF<void *> (*)(VecEF *, IterEF<void *>, IterEF<void *>))func_000EF2A0)(this, pos, pos + 1);
    }
};
struct ObjEF {
    u8 pad[0x550];
    VecEF vec;
};
extern "C" s32 func_000EF004(ObjEF *a0, s32 a1);
extern "C" s32 func_000EF004(ObjEF *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        if (a1 >= 0) {
            IterEF<void *> it = a0->vec.begin() + a1;
            a0->vec.erase(it);
            return 1;
        }
    }
    return 0;
}

extern "C" s32 func_000EF07C(ObjEF *a0, void *a1);
extern "C" s32 func_000EF07C(ObjEF *a0, void *a1) {
    for (IterEF<void *> it = a0->vec.begin(); it != a0->vec.end(); it++) {
        if (*it == a1) {
            a0->vec.erase(it);
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF004);

INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF07C);
#endif

#if FW_VERSION == 100
void ef38c_(void *, void *) __asm__("func_000EF38C");
extern "C" void func_000EF118(u8 *p, s32 a);
void func_000EF118(u8 *p, s32 a) { ef38c_(p + 0x550, &a); }
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF118);
#endif

#if FW_VERSION == 100
struct ItemEF13C {
    u8 pad[0x480];
    bool f480;
};
struct IterEF13C {
    ItemEF13C **p;
    IterEF13C(ItemEF13C **x) : p(x) {}
    IterEF13C(const IterEF13C &o) : p(o.p) {}
    IterEF13C operator++(int) { IterEF13C t(p); p++; return t; }
    bool operator!=(const IterEF13C &o) const { return p != o.p; }
    ItemEF13C *operator*() const { return *p; }
} __attribute__((aligned(16)));
struct ObjEF13C {
    u8 pad[0x550];
    ItemEF13C **f550;
    s32 f554;
    IterEF13C begin() { return IterEF13C(f550); }
    IterEF13C end() { return IterEF13C(f550 + f554); }
};
extern "C" void func_000EF13C(s32 a0_) {
    ObjEF13C *a0 = (ObjEF13C *)a0_;
    for (IterEF13C it = a0->begin(); it != a0->end(); it++) {
        (*it)->f480 = true;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF13C);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
extern "C" s32 func_00092E9C(s32 arg0) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x101, 0x100000, 0, 0, 0, 0, 0);
    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x80003, e);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_00092E9C);
#endif
#endif

#if FW_VERSION == 100
struct EvEF18C { u32 f0; u16 f4; u16 f6; u8 f8; };
extern "C" s32 func_000EF18C(void *a0, EvEF18C *a1);
extern "C" s32 func_000EF18C(void *a0, EvEF18C *a1) {
    ((void (*)(void *, void *))_ZN3paf9PhHandler18HandleKeycodeEventEPNS_7PhEventE)(a0, a1);
    if (a1->f4 == 0x11) {
        switch (a1->f8) {
        case 0x1B:
            ((void (*)(void *, s32, void *))_ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE)(a0, 0x80001, a1);
            break;
        case 0x1C:
            ((void (*)(void *, s32, void *))_ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE)(a0, 0x80002, a1);
            break;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF18C);
#endif

#if FW_VERSION < 250
s32 func_000EF208(s32 arg0, s32 arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleSystemEvent((paf::PhEvent*) (arg1));
    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
    return 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF208);
#endif

#if FW_VERSION == 282
s32 func_000EF208(s32 arg0, M2C_UNK arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleSystemEvent((paf::PhEvent*) (arg1));
    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
    return 1;
}
#endif

void func_000EF250(struct Unk_func_000EF250_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
extern "C" void func_000EF260(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF260);
#endif

#if FW_VERSION == 100
struct V_F2A0 { void **d; int n; int cap; };
struct It_F2A0 { void **p; It_F2A0(void **q) : p(q) {} It_F2A0(const It_F2A0 &o) : p(o.p) {}
    int operator-(const It_F2A0 &o) const { return p - o.p; }
    It_F2A0 operator+(int n) const { return It_F2A0(p + n); } };
extern "C" void gr_F2A0(V_F2A0 *, int) __asm__("func_000EF400");
extern "C" It_F2A0 func_000EF2A0(V_F2A0 *a, const It_F2A0 &first, const It_F2A0 &last);
extern "C" It_F2A0 func_000EF2A0(V_F2A0 *a, const It_F2A0 &first, const It_F2A0 &last) {
    typedef void *T;
    It_F2A0 b(a->d);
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
        gr_F2A0(a, a->cap - 10);
    }
    return It_F2A0(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF2A0);
#endif

#if FW_VERSION == 100
struct VP000EF38C { s32 *data; s32 n; s32 cap; };
extern "C" void vg000EF38C(VP000EF38C *, int) __asm__("func_000EF400");
extern "C" void func_000EF38C(VP000EF38C *v, s32 *x) {
    s32 n = v->n;
    if (v->cap < n + 1) {
        vg000EF38C(v, v->cap + 10);
        n = v->n;
    }
    __asm__("" : "+r"(n)); /* stand-in */
    s32 *d = v->data + n;
    if (d != 0) *d = *x;
    v->n = n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF38C);
#endif

#if FW_VERSION == 100
struct V_000EF400 { void **d; int n; int cap; };
extern "C" void func_000EF400(V_000EF400 *a, int n) {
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
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF400);
#endif

s32 func_000EF4C0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4818 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000EF4EC(void) {
    return D_001A4818;
}

const char *paf::PhScroll::WidgetType() {
    return (const char *) D_001A4818;
}

INCLUDE_RODATA("nonmatchings/paf_0EE3AC", D_0019AF48);

INCLUDE_RODATA("nonmatchings/paf_0EE3AC", D_0019AF58);

INCLUDE_RODATA("nonmatchings/paf_0EE3AC", D_0019B028);

#if FW_VERSION == 100
extern "C" void func_001050C0(void *, void *);
struct App_EF504 {
    u8 pad[0xE80];
    App_EF504(void *w) { func_001050C0(this, w); }
};
struct W_EF504 {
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
extern "C" void func_000EF504(W_EF504 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_EF504(self);
    }
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_0019B058;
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
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000EF504);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0EE3AC", _ZN3paf8PhScrollC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000E88B0);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void func_0009331C(W_EF504 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    if (appear == 0) {
        appear = (paf::PhAppear *) new App_EF504(self);
    }
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_0019B058;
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
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_0009331C);
#endif

#if FW_VERSION == 100
extern "C" void hWD2_000933C8(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_000933C8(char *p);
void func_000933C8(char *p) {
    *(void **)p = D_0019B058;
    hWD2_000933C8(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0EE3AC", func_000933C8);
#endif
#endif
