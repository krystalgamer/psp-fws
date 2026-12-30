/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_OWN_func_000C517C
#include "paf_decls.h"
struct V_000C517C { void **d; int n; int cap; };
extern "C" void func_000C517C(V_000C517C *a, int n);

Class_00199150::~Class_00199150() {
}

#if FW_VERSION < 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 150
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 151
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 152
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 201
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 250
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 260
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 270
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 271
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 280
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 282
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C31F4);
#else
void func_000C31F4(void) {
    ((paf::PhWidget *) (D_001A53FC))->paf::PhWidget::DestroyWidget();
    func_0007DD34(D_001A53FC);
    sceDisplayWaitVblankStart();
    D_001A53FC = 0;
    D_001A5400 = 0;
    D_001A5404 = 0;
    func_00119F0C();
}

extern s32 D_0013907C;
extern s32 D_00139080;
extern s32 D_0013885C;
extern char D_0013908C[];
extern "C" void sceGuInit(void);
extern "C" void sceGuDisplay(s32);
extern "C" void sceGumSetMatrixStack(void *, s32, s32, s32, s32);
extern "C" s32 func_000C3250(s32 a, s32 b, u8 c);

extern "C" s32 func_000C3250(s32 a, s32 b, u8 c) {
    if (a == 0 || b == 0) {
        return -1;
    }
    D_0013907C = a;
    D_00139080 = b;
    if (c) {
        D_0013885C |= 0x12;
    } else {
        sceGuInit();
        sceGuDisplay(1);
        sceGumSetMatrixStack(D_0013908C, 6, 6, 0xC, 4);
        D_0013885C &= ~0x10;
        D_0013885C &= ~2;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3250);
#endif

#if FW_VERSION < 200
void paf::PhApplication::StartDispList() {
    sceGuStart(0, (void *) D_0013907C, D_00139080);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", _ZN3paf13PhApplication13StartDispListEv);
#endif

#if FW_VERSION == 282
void paf::PhApplication::StartDispList() {
    sceGuStart(0, D_001A5420, D_001A5424);
}
#endif

#if FW_VERSION < 200
void paf::PhApplication::FinishDispList() {
    func_0011A204();
    func_0011A588(0, 0);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", _ZN3paf13PhApplication14FinishDispListEv);
#endif

#if FW_VERSION == 282
void paf::PhApplication::FinishDispList() {
    sceGuFinish();
    sceGuSync(0, 0);
}
#endif

#if FW_VERSION < 200
extern "C" int func_000C3338(int *a);

int func_000C3338(int *a) {
    int v = *a;
    if (__builtin_expect(*(int *)&D_001A5428 != v, 0)) {
        func_0000C8BC((s32)&D_001A5428, v);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3338);
#endif

M2C_UNK *func_0006B018(void) {
    return &D_001A5428;
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", _ZN3paf13PhApplication14GetRootSurfaceEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 *func_0006B024(s32 arg0) {
    return &D_001A542C;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_0006B024(s32 arg0) {
    return &D_001A542C;
}
#endif

#if FW_VERSION < 200
void func_0006B030(s32 arg0) {
    D_00138860 = arg0;
}
#endif

#if FW_VERSION == 282
M2C_UNK * paf::PhApplication::GetRootSurface() {
    return &D_001A542C;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", _ZN3paf13PhApplication25SetRootSurfaceClearPolicyEi);
#endif

#if FW_VERSION == 282
void paf::PhApplication::SetRootSurfaceClearPolicy(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    D_001A45D8 = arg0;
}
#endif

#if FW_VERSION < 200
struct Target_C33A0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 v10(void *);
    virtual s32 v14(void *);
};

struct Ev_C33A0 {
    virtual void key();
    virtual ~Ev_C33A0() {}
    u32 flags;
    u32 f08;
    s32 f0C[4];
    s32 target;

    s32 Fn_000C33A0();
};

struct Scene_C3778 : public Target_C33A0 {
    u8 pad4[0x330 - 4];
    u32 f330;
    u32 f334;
};

struct SceneIter_C3778 {
    Scene_C3778 **p;
    inline SceneIter_C3778() {}
    inline SceneIter_C3778(Scene_C3778 **q) : p(q) {}
    inline ~SceneIter_C3778() {}
    inline SceneIter_C3778 operator++(int) { SceneIter_C3778 t = *this; p++; return t; }
    inline SceneIter_C3778 operator--(int) { SceneIter_C3778 t = *this; p--; return t; }
    inline SceneIter_C3778 &operator+=(s32 n) { p += n; return *this; }
    inline SceneIter_C3778 operator+(s32 n) const { SceneIter_C3778 t(*this); return t += n; }
    inline Scene_C3778 *operator*() const { return *p; }
};

static inline SceneIter_C3778 operator-(const SceneIter_C3778 &a, s32 n) { return SceneIter_C3778(a.p - n); }
static inline bool operator!=(const SceneIter_C3778 &a, const SceneIter_C3778 &b) { return a.p != b.p; }
static inline bool operator==(const SceneIter_C3778 &a, const SceneIter_C3778 &b) { return a.p == b.p; }

struct SceneVec_C3778 {
    Scene_C3778 **data;
    s32 size;
    inline SceneIter_C3778 begin() { return SceneIter_C3778(data); }
    inline SceneIter_C3778 end() { return SceneIter_C3778(data + size); }
    inline SceneIter_C3778 erase(SceneIter_C3778 pos);
};

extern "C" {
extern SceneVec_C3778 D_001A53DC;
extern SceneVec_C3778 D_001A53EC;
}

s32 Ev_C33A0::Fn_000C33A0() {
    if (this == NULL) {
        return -1;
    }
    s32 ret = -1;
    if (((this->flags >> 20) & 1) && D_001A5400 != 0) {
        ret = ((Target_C33A0 *)D_001A53FC)->v10(this);
    } else if ((this->flags >> 21) & 1) {
        for (SceneIter_C3778 it = D_001A53EC.begin(); !(it == D_001A53EC.end()); it++) {
            Ev_C33A0 copy(*this);
            (*it.p)->v14(&copy);
            ret++;
        }
    } else {
        Target_C33A0 *t = (Target_C33A0 *)this->target;
        if (t != NULL) {
            ret = t->v14(this);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C33A0);
#endif

#if FW_VERSION < 200
extern char D_001A5408[];
extern "C" s32 func_000CD388(void *, void *);
struct EvBase_C34F0 {
    void *vt;
    EvBase_C34F0() : vt(&D_0016EE68) {}
    EvBase_C34F0(const EvBase_C34F0 &) : vt(&D_0016EE68) {}
    ~EvBase_C34F0() { vt = &D_0016EE68; }
};
struct Ev_C34F0 : EvBase_C34F0 {
    u32 unk04;
    u32 unk08;
    s32 params[4];
    s32 unk1C;
};

extern "C" s32 func_000C34F0(Ev_C34F0 *ev) {
    if (ev == 0) return -1;
    if (!func_000CD388(D_001A5408, ev)) return -1;
    if ((ev->unk04 & 0xFFFF) == 0x11) {
        Ev_C34F0 tmp(*ev);
        if (((tmp.unk08 & 0xFF) - 1) < 4) {
            tmp.unk04 = (tmp.unk04 & 0xFFFF0000) | 0x83;
            if (!func_000CD388(D_001A5408, &tmp)) return -1;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C34F0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0C31CC", _ZN3paf13PhApplication11CancelEventEPKNS_7PhEventEj);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
#if FW_VERSION >= 150 && FW_VERSION < 200
extern char D_001A5408[];
extern "C" void func_00075BD0(void *, const void *, u32);
extern "C" void func_0006C4B8(const u8 *ev, u32 a1) {
    if (*(const u16 *)(ev + 4) == 0x11) {
        paf::PhEvent e(0x83, 0x100000, 0, 0, 0, 0, 0);
        if ((u32)(ev[8] - 1) < 4) {
            func_00075BD0(&D_001A5408, &e, a1);
        }
    }
    func_00075BD0(&D_001A5408, ev, a1);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_0006C4B8);
#endif
#endif

#if FW_VERSION < 200
extern char D_001A5408[];
extern "C" s32 func_000C33A0(void *);
extern "C" s32 func_000CD2B0(void *, void *);

extern "C" s32 func_000C36A0() {
    char ev[sizeof(paf::PhEvent)];
    new (ev) paf::PhEvent();
    while (func_000CD2B0(&D_001A5408, ev) != 0) {
        func_000C33A0(ev);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C36A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000713BC(void);
extern "C" void func_0006C5BC(void) {
    func_000713BC();
    for (SceneIter_C3778 it = D_001A53EC.begin(); !(it == D_001A53EC.end()); it++) {
        ((void (*)(s32))func_0011E438)(2);
        ((void (*)(void))func_0011D80C)();
        func_000EEDD0((Unk_vt_func_000EEDD0_arg0 **)(*it));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_0006C5BC);
#endif
#endif

#if FW_VERSION < 200
struct RInsVec_C4094;
struct RInsIt_C4094;
extern "C" {
void func_000C4040(s32 *);
void func_000C4094(RInsVec_C4094 *, const RInsIt_C4094 &, RInsIt_C4094, RInsIt_C4094);
void func_000D78D4(void *);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0006B2E4(void) {
    ((void (*)(SceneVec_C3778 *))func_000C4040)(&D_001A53EC);
    ((void (*)(SceneVec_C3778 *, SceneIter_C3778, SceneIter_C3778, SceneIter_C3778))func_000C4094)(
        &D_001A53EC,
        D_001A53EC.begin(),
        D_001A53DC.begin(),
        D_001A53DC.end());
    for (SceneIter_C3778 it = D_001A53EC.begin(); !(it == D_001A53EC.end()); it++) {
        func_000D78D4(*it);
    }
    for (SceneIter_C3778 it = D_001A53EC.begin(); !(it == D_001A53EC.end()); it++) {
        ((void (*)(s32))func_0011E438)(2);
        ((void (*)(void))func_0011D80C)();
        func_000EEDD0((Unk_vt_func_000EEDD0_arg0 **)(*it));
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C36F0);
#endif

#if FW_VERSION < 200
extern "C" {
void sceGuDrawBuffer(s32, void *, s32);
#if FW_VERSION == 100
void func_0011C074(s32, s32);
void func_0011BECC(s32, s32, s32, s32);
void func_0011BF60(u32, s32);
void func_0011C6E4(s32, s32);
void func_0011C708(s32, s32);
void func_0011C784(s32, s32);
#else
extern s32 D_00126A0C;
void func_00109444(s32, s32);
void func_00109274(s32, s32, s32, s32);
void func_0010931C(u32, s32);
void func_00109C08(s32, s32);
void func_00109C40(s32, s32);
void func_00109CD4(s32, s32);
#endif
void sceGuClearDepth(u32);
void sceGuClearStencil(u32);
void sceGuClearColor(u32);
void sceGuClear(s32);
void sceGuDisable(s32);
void sceGuShadeModel(s32);
void sceGuTexMapMode(s32, s32, s32);
void func_000EEE10(void *);
}

struct Hook_C3778 {
    void **vtbl;
    inline void v10() { ((void (*)(Hook_C3778 *))vtbl[0x10 / 4])(this); }
    inline void v14() { ((void (*)(Hook_C3778 *))vtbl[0x14 / 4])(this); }
};
#endif

#if FW_VERSION < 200
extern "C" void func_000C3778(void) {
    if (D_0013907C == 0) {
        return;
    }
#if FW_VERSION == 100
    if (D_0013885C & 0x1000) {
        return;
    }
#else
    if ((D_0013885C & 0x1000) && D_00126A0C == 0) {
        return;
    }
#endif
    if (D_0013885C & 0x10) {
        sceGuInit();
        ((void (*)(void *, s32, s32, s32, s32))sceGumSetMatrixStack)(D_0013908C, 6, 6, 12, 4);
        if ((D_0013885C & 2) != 0) {
            paf::PhApplication::StartDispList();
            sceGuDrawBuffer(3, 0, 0);
            paf::PhApplication::FinishDispList();
        }
        D_0013885C &= ~0x10;
    }
    paf::PhApplication::StartDispList();
#if FW_VERSION == 100
    func_0011C074(0x710, 0x778);
    func_0011BECC(0x800, 0x800, 480, 272);
    func_0011BF60(50000, 10000);
#else
    func_00109444(0x710, 0x778);
    func_00109274(0x800, 0x800, 480, 272);
    func_0010931C(50000, 10000);
#endif
    if ((D_0013885C & 2) == 0) {
        sceGuClearDepth(0);
        sceGuClearStencil(0);
        sceGuClearColor(0);
        if (D_00138860 == 7) {
            sceGuClear(7);
        } else {
            if (D_00138860 & 1) {
                sceGuClear(1);
            }
            if (D_00138860 & 2) {
                sceGuClear(4);
            }
            if (D_00138860 & 4) {
                sceGuClear(2);
            }
        }
    }
    sceGuDisable(6);
    sceGuDisable(15);
    sceGuDisable(5);
    sceGuDisable(0);
    sceGuDisable(3);
    sceGuDisable(17);
    sceGuShadeModel(1);
    ((void (*)(s32))sceGuEnable)(9);
#if FW_VERSION == 100
    func_0011C6E4(1, 1);
    func_0011C708(0, 1);
    func_0011C784(1, 1);
#else
    func_00109C08(1, 1);
    func_00109C40(0, 1);
    func_00109CD4(1, 1);
#endif
    sceGuTexMapMode(0, 0, 1);
    ((void (*)(s32))sceGuEnable)(4);
    sceGuBlendFunc(0, 2, 3, 0, 0);
    if (D_001A542C != 0) {
        ((Hook_C3778 *)D_001A542C)->v10();
    }
    for (SceneIter_C3778 it = D_001A53EC.begin(); ; it++) {
        SceneIter_C3778 end = D_001A53EC.end();
        if (it == end) break;
        u32 mask = 0;
        SceneIter_C3778 r;
        SceneIter_C3778 e = D_001A53EC.end();
        for (r = e - 1; r != it; r--) {
            mask |= (*r)->f334;
        }
        if ((mask & (*it)->f330) == 0) {
            func_000EEE10(*it);
        }
    }
    paf::PhApplication::FinishDispList();
    if (D_001A542C != 0) {
        ((Hook_C3778 *)D_001A542C)->v14();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3778);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006C964(void) {
    func_0007DD34(D_001A53FC);
    ((void (*)(SceneVec_C3778 *))func_000C4040)(&D_001A53EC);
    ((void (*)(SceneVec_C3778 *, SceneIter_C3778, SceneIter_C3778, SceneIter_C3778))func_000C4094)(
        &D_001A53EC,
        D_001A53EC.begin(),
        D_001A53DC.begin(),
        D_001A53DC.end());
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_0006C964);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3A88);
#endif

#if FW_VERSION < 200
struct O3F408 { void **vt; };
extern "C" void func_000C3B04(void);
#endif

#if FW_VERSION == 100
extern "C" void func_000C3B04(void) {
    O3F408 *o;
    sceDisplayWaitVblankStart();
    o = (O3F408 *) D_001A542C;
    if (__builtin_expect(o != 0, 0)) ((void (*)(O3F408 *)) o->vt[3])(o);
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C3B04(void) {
    O3F408 *o;
    if ((D_0013885C & 2) != 0) return;
    o = (O3F408 *) D_001A542C;
    if (__builtin_expect(o != 0, 0)) ((void (*)(O3F408 *)) o->vt[3])(o);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3B04);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C3B54(s32 i);

s32 func_000C3B54(s32 i) {
    if (i < D_001A53DC.size) {
        s32 off = i << 2;
        return *(s32 *)((s32)D_001A53DC.data + off);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3B54);
#endif

s32 func_000C3B84(void) {
    return D_001A53E0;
}

#if FW_VERSION < 200
template<class T> struct IterC3B90 {
    T *p;
    IterC3B90() {}
    IterC3B90(T *x) : p(x) {}
    IterC3B90(const IterC3B90 &o) : p(o.p) {}
    ~IterC3B90() {}
    IterC3B90 operator++(int) { IterC3B90 t(*this); p++; return t; }
    IterC3B90 &operator+=(s32 n) { p += n; return *this; }
    IterC3B90 operator+(s32 n) const { IterC3B90 t(*this); return t += n; }
    bool operator==(const IterC3B90 &o) const { return p == o.p; }
    T operator*() const { return *p; }
};
struct V_4258;
struct It_4258;
extern "C" It_4258 func_000C4258(V_4258 *, const It_4258 &, const It_4258 &);
struct VecC3B90 {
    int *data;
    s32 size;
    IterC3B90<int> begin() { return IterC3B90<int>(data); }
    IterC3B90<int> end() { return IterC3B90<int>(data + size); }
    IterC3B90<int> erase(IterC3B90<int> pos) {
        return ((IterC3B90<int> (*)(VecC3B90 *, IterC3B90<int>, IterC3B90<int>))func_000C4258)(this, pos, pos + 1);
    }
};

inline SceneIter_C3778 SceneVec_C3778::erase(SceneIter_C3778 pos) {
    return ((SceneIter_C3778 (*)(SceneVec_C3778 *, SceneIter_C3778, SceneIter_C3778))func_000C4258)(this, pos, pos + 1);
}

extern "C" s32 func_000C3B90(s32 a0);

extern "C" s32 func_000C3B90(s32 a0) {
    if (a0 >= D_001A53DC.size) return 0;
    SceneIter_C3778 it = D_001A53DC.begin() + a0;
    D_001A53DC.erase(it);
    return 1;
}

extern "C" s32 func_000C3C00(void *a0) {
    for (SceneIter_C3778 it = D_001A53DC.begin(); !(it == D_001A53DC.end()); it++) {
        if ((void *)*it == a0) {
            D_001A53DC.erase(it);
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3B90);

INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3C00);
#endif

#if FW_VERSION < 200
struct V4344 { void **data; s32 n; s32 cap; };
extern "C" void func_000C4344(V4344 *, s32 *);
extern "C" void func_000C3C88(s32 a);

void func_000C3C88(s32 a) { func_000C4344((V4344 *)&D_001A53DC, &a); }
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3C88);
#endif

#if FW_VERSION < 200
struct VecIter_C43B8 {
    void **p;
    VecIter_C43B8() {}
    VecIter_C43B8(void **p_) : p(p_) {}
    VecIter_C43B8(const VecIter_C43B8 &o) : p(o.p) {}
    ~VecIter_C43B8() {}
    s32 operator-(const VecIter_C43B8 &o) const { return p - o.p; }
};

struct Vec_C43B8 {
    void **data;
    s32 size;
    s32 cap;
    VecIter_C43B8 begin() { return VecIter_C43B8(data); }
    VecIter_C43B8 Insert(VecIter_C43B8 pos, void *const &val);
};


extern "C" void func_000C43B8(void *, V4344 *, void *, s32 *);

extern "C" s32 func_000C3CB0(s32 val, s32 idx) {
    void *ret[4];
    void *pos[4];
    void *beg[4];
    void *cpy[4];
    s32 v = val;
    if (idx < 0 || idx > D_001A53DC.size + 1) return 0;
    s32 *p = (s32 *)D_001A53DC.data + idx;
    cpy[0] = p;
    pos[0] = p;
    beg[0] = (s32 *)D_001A53DC.data;
    func_000C43B8(ret, (V4344 *) &D_001A53DC, pos, &v);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3CB0);
#endif

paf::PhWidget *func_000C3D20(paf::PhWidget *arg0) {
    paf::PhWidget *temp_v0;

    temp_v0 = D_001A5400;
    D_001A5400 = arg0;
    return temp_v0;
}

#if FW_VERSION < 200
extern "C" s32 func_000C3D30(paf::PhWidget *a, u8 f);

s32 func_000C3D30(paf::PhWidget *a, u8 f) {
    if (D_001A5400 == 0) return 0;
    if (a != 0 && a != D_001A5400) return -1;
    D_001A5400 = 0;
    if (f) D_001A5404 = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3D30);
#endif

#if FW_VERSION < 250
s32 func_0006B960(s32 arg0) {
    s32 temp_s0;

    temp_s0 = D_001A5404;
    D_001A5404 = arg0;
    if (temp_s0 != arg0) {
        func_00092E9C(arg0);
    }
    return temp_s0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_0006B960);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3D70);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", _ZN3paf13PhApplication25SetInitialShadowBlendModeEi);
#endif

#if FW_VERSION == 282
s32 paf::PhApplication::SetInitialShadowBlendMode(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = D_001A45DC;
    D_001A45DC = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION < 200
extern s32 D_001A5404;

extern "C" s32 func_000C3E50(s32 arg0) {
    if (D_001A5404 == 0) return 0;
    if (arg0 != 0 && arg0 != D_001A5404) return -1;
    D_001A5404 = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3E50);
#endif

#if FW_VERSION < 200
struct Alloc_C3E80 {};
struct Ref_C3E80 {
    virtual ~Ref_C3E80();
    s32 refCount;
};
struct Obj_C3E80 {
    s32 f4;
    virtual void key();
    virtual ~Obj_C3E80() {
        ((void (*)(void *))func_000C4588)(&f4);
    }
};
struct PafPtrArray;
extern "C" void func_000C4604(PafPtrArray *);
extern "C" void func_000CD1F8(void *, s32);

extern "C" void func_000C3E80(int init, int prio) {
    if (prio == 0xFFFF && init == 1) {
        Alloc_C3E80 a;
        ((void (*)(void *, const Alloc_C3E80 *))func_000C45F4)(&D_001A53DC, &a);
        ((void (*)(void *, const Alloc_C3E80 *))func_000C45F4)(&D_001A53EC, &a);
        func_000CD1F8(&D_001A5408, 0x10);
        ((void (*)(void *, s32))func_0000C344)(&D_001A5428, 0);
        ((void (*)(void *, s32))func_0000C344)(&D_001A542C, 0);
    }
    if (prio == 0xFFFF && init == 0) {
        Ref_C3E80 *p = *(Ref_C3E80 **)&D_001A542C;
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    if (prio == 0xFFFF && init == 0) {
        Ref_C3E80 *p = *(Ref_C3E80 **)&D_001A5428;
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    if (prio == 0xFFFF && init == 0) {
        ((Obj_C3E80 *)&D_001A5408)->Obj_C3E80::~Obj_C3E80();
    }
    if (prio == 0xFFFF && init == 0) {
        func_000C4604((PafPtrArray *)&D_001A53EC);
        func_000C4604((PafPtrArray *)&D_001A53DC);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C3E80);
#endif

void func_000C4000(void) {
    func_000C3E80(1, 0xFFFF);
}

void func_000C4020(void) {
    func_000C3E80(0, 0xFFFF);
}

#if FW_VERSION < 200
extern "C" void func_000C4040(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free2(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4040);
#endif

#if FW_VERSION < 200
static inline void rins_construct_C4094(void **p, void *const &v) {
    if (p != 0) {
        *p = v;
    }
}

struct RInsVec_C4094 {
    void **data;
    s32 size;
    s32 cap;
};

struct RInsIt_C4094 {
    void **p;
    RInsIt_C4094(void **q) : p(q) {}
    RInsIt_C4094(const RInsIt_C4094 &o) : p(o.p) {}
    s32 operator-(const RInsIt_C4094 &o) const { return p - o.p; }
    bool operator!=(const RInsIt_C4094 &o) const { return p != o.p; }
};

struct V_000C44C8;
extern "C" void func_000C44C8(V_000C44C8 *, s32);
#endif

#if FW_VERSION < 200
extern "C" void func_000C4094(RInsVec_C4094 *a, const RInsIt_C4094 &pos, RInsIt_C4094 first, RInsIt_C4094 last) {
    s32 idx;
    if (a->size == 0) {
        idx = 0;
    } else {
        RInsIt_C4094 b(a->data);
        idx = pos - b;
    }
    s32 cnt = last - first;
    s32 ncap = a->cap;
    while (ncap < a->size + cnt) {
        ncap += 10;
    }
    if (a->cap != ncap) {
        func_000C44C8((V_000C44C8 *)a, ncap);
    }
    if (a->size > 0) {
        s32 i;
        for (i = a->size + cnt - 1; i >= a->size; i--) {
            void **p = &a->data[i];
            rins_construct_C4094(p, *(p - cnt));
        }
        for (; i >= idx + cnt; i--) {
            a->data[i] = a->data[i - cnt];
        }
        while (first != last) {
            a->data[idx] = *first.p;
            first.p++;
            idx++;
        }
    } else {
        while (first != last) {
            void **p = &a->data[idx];
            if (p != 0) {
                *p = *first.p;
            }
            first.p++;
            idx++;
        }
    }
    a->size += cnt;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4094);
#endif

#if FW_VERSION < 200
struct V_4258 { void **d; int n; int cap; };
struct It_4258 { void **p; It_4258(void **q) : p(q) {} It_4258(const It_4258 &o) : p(o.p) {}
    int operator-(const It_4258 &o) const { return p - o.p; }
    It_4258 operator+(int n) const { return It_4258(p + n); } };
extern "C" It_4258 func_000C4258(V_4258 *a, const It_4258 &first, const It_4258 &last);

extern "C" It_4258 func_000C4258(V_4258 *a, const It_4258 &first, const It_4258 &last) {
    typedef void *T;
    It_4258 b(a->d);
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
        func_000C44C8((V_000C44C8 *)a, a->cap - 10);
    }
    return It_4258(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4258);
#endif

#if FW_VERSION < 200
void func_000C4344(V4344 *v, s32 *x) {
    if (v->cap < v->n + 1) {
        func_000C44C8((V_000C44C8 *)v, v->cap + 10);
    }
    void **d = v->data + v->n;
    if (d != 0) *d = *(void **)x;
    v->n++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4344);
#endif

#if FW_VERSION < 200
struct V_000C44C8;
extern "C" void func_000C44C8(V_000C44C8 *a, int n);

VecIter_C43B8 Vec_C43B8::Insert(VecIter_C43B8 pos, void *const &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_C43B8 b = this->begin();
        VecIter_C43B8 tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_000C44C8((V_000C44C8 *) this, this->cap + 10);
    }
    if (this->size > 0) {
        void **p = this->data + this->size;
        if (p != 0) *p = this->data[this->size - 1];
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        void **p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_C43B8(this->data + idx);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C43B8);
#endif

#if FW_VERSION < 200
struct V_000C44C8 { void **d; int n; int cap; };

extern "C" void func_000C44C8(V_000C44C8 *a, int n) {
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
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C44C8);
#endif

#if FW_VERSION < 200
struct PafObj {
    void (**vt)(PafObj *);
    char pad[28];
};

struct PafObjVec {
    PafObj *data;
    s32 cnt;
};

s32 func_000C4588(PafObjVec *v) {
    PafObj *d = v->data;
    if (d) {
        s32 i = v->cnt - 1;
        if (i >= 0) {
            for (;;) {
                PafObj *o = (PafObj *)(i * 32 + (s32)d);
                (*o->vt)(o);
                if (--i < 0) {
                    d = v->data;
                    break;
                }
                d = v->data;
            }
        }
        sce_paf_private_free2(d);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4588);
#endif

void func_000C45F4(struct Unk_func_000C45F4_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 200
extern "C" void func_000C4604(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4604);
#endif

Class_00199160::~Class_00199160() {
    func_000C4588((PafObjVec *) ((u8 *) this + 4));
}

s32 func_000C46A8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A45E0 != arg1) {
        var_v0 = func_000C7280(arg0, arg1);
    }
    return var_v0;
}

s32 func_000C46D4(void) {
    return D_001A45E0;
}

s32 func_000C46E0(void) {
    return D_001A45E0;
}

#if FW_VERSION < 200
extern M2C_UNK D_00199188;
extern "C" void func_000C72AC(void *, s32);
struct W_C46EC {
    void *vtable;
    u8 pad4[0x1AC];
    s32 f1B0;
    u8 f1B4[0x10];
    s32 f1C4;
    s32 f1C8;
    void Method();
};

void W_C46EC::Method() {
    s32 loc[4];
    func_000C72AC(this, 0);
    this->vtable = &D_00199188;
    this->f1B0 = 0;
    ((void(*)(void *,void *))func_000C4FCC)(this->f1B4, loc);
    this->f1C4 = 0;
    this->f1C8 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C46EC);
#endif

#if FW_VERSION < 200
extern "C" void func_000C72AC(void *, s32);
struct W_C4738 {
    void *vtable;
    u8 pad4[0x1AC];
    s32 f1B0;
    u8 f1B4[0x10];
    s32 f1C4;
    s32 f1C8;
    void Method();
};

void W_C4738::Method() {
    s32 loc[4];
    func_000C72AC(this, 0);
    this->vtable = &D_00199188;
    this->f1B0 = 0;
    ((void(*)(void *,void *))func_000C4FCC)(this->f1B4, loc);
    this->f1C4 = 0;
    this->f1C8 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4738);
#endif

#if FW_VERSION < 200
extern "C" void func_000C4FDC(PafPtrArray *);
extern "C" void func_000C7404(void *);
extern "C" void func_000C4784(char *t);

extern "C" void func_000C4784(char *t) {
    *(void **)t = &D_00199188;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    func_000C4FDC((PafPtrArray *) (t + 0x1B4));
    func_000C7404(t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4784);
#endif

#if FW_VERSION < 200
extern "C" void func_000C4FDC(PafPtrArray *);
extern "C" void func_000C7404(void *);
extern "C" void func_000C47E4(char *t);

extern "C" void func_000C47E4(char *t) {
    *(void **)t = &D_00199188;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    func_000C4FDC((PafPtrArray *) (t + 0x1B4));
    func_000C7404(t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C47E4);
#endif

#if FW_VERSION < 200
extern "C" void func_000C4FDC(PafPtrArray *);
extern "C" void func_000C7404(void *);
extern "C" void func_000C4844(char *t);

extern "C" void func_000C4844(char *t) {
    *(void **)t = &D_00199188;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    func_000C4FDC((PafPtrArray *) (t + 0x1B4));
    func_000C7404(t);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4844);
#endif

#if FW_VERSION < 200
struct IgnoreTimer_6C480 {
    virtual ~IgnoreTimer_6C480();
};

int paf::PhDispatcher::SetEventIgnore(int mask, float time, bool flag) {
    IgnoreTimer_6C480 *t = *(IgnoreTimer_6C480 **)((char *)this + 0x1C8);
    if (__builtin_expect(t != 0, 0)) {
        delete t;
        *(IgnoreTimer_6C480 **)((char *)this + 0x1C8) = 0;
    }
    if (time > 0.0f) {
        void **nt = (void **)::operator new(0x24);
        nt[0] = &D_00199AF8;
        nt[7] = 0;
        ((void (*)(void *, s32, float, float))func_000D5D14)(nt, 0, time, 0.0f);
        *(void **)((char *)this + 0x1C8) = nt;
    }
    int old = *(int *)((char *)this + 0x1C4);
    *(u32 *)((char *)this + 0x1C4) = flag ? (mask | 0x10000) : mask;
    return old;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", _ZN3paf12PhDispatcher14SetEventIgnoreEifb);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C31CC", D_00199150);

INCLUDE_RODATA("nonmatchings/paf_0C31CC", D_00199160);

INCLUDE_RODATA("nonmatchings/paf_0C31CC", D_00199168);

#if FW_VERSION < 200
struct Sub_C4988 {
    virtual ~Sub_C4988();
    u8 pad[0x18];
    s32 f1C;
    inline bool IsDone() const { return f1C == 2; }
};
struct O_C4988 {
    u8 pad[0x1C4];
    s32 f1C4;
    Sub_C4988 *f1C8;

    s32 Fn_000C4988();
};
struct Kf4_C4988 { float v[4]; };
extern "C" const Kf4_C4988 D_0012D740 = {{1.0f, 0.0f, 0.0f, 0.0f}};
extern "C" void func_000D5FD4(void *, float);

s32 O_C4988::Fn_000C4988() {
    if (this->f1C8 != 0) {
        func_000D5FD4(this->f1C8, D_0012D740.v[0]);
        if (this->f1C8->IsDone()) {
            this->f1C4 = 0;
            delete this->f1C8;
            this->f1C8 = 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4988);
#endif

#if FW_VERSION < 200
extern "C" void *func_000C4C10(void *, s32, s32, s32);
extern "C" s32 func_000C4AD8(void *, void *);

struct FocusObj_6C5F4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4(paf::PhEvent *);
};

int paf::PhDispatcher::EventExec(paf::PhEvent *ev) {
    if (ev == 0) {
        return -1;
    }
    FocusObj_6C5F4 *f = *(FocusObj_6C5F4 **)((char *)this + 0x1B0);
    if (f == 0) {
        void *n = func_000C4C10(this, 0, 0, 0);
        func_000C4AD8(this, n);
        f = *(FocusObj_6C5F4 **)((char *)this + 0x1B0);
    }
    u16 evType = *(u16 *)((char *)ev + 4);
    u32 mask = *(u32 *)((char *)this + 0x1C4);
    bool ignored = ((evType & mask) & 0xFFF0) != 0;
    s32 res = 0;
    if (f != 0 && ((*(u32 *)((char *)this + 0x10) >> 4) & 1) == 0) {
        if (!ignored || !(mask & 0x10000)) {
            res = f->v4(ev);
        }
    }
    if (!ignored) {
        res = ((s32 (*)(void *, paf::PhEvent *))func_000C754C)(this, ev);
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", _ZN3paf12PhDispatcher9EventExecEPNS_7PhEventE);
#endif

#if FW_VERSION < 200
/* a widget that hands events to one of its children (the layout of paf::PhWidget from 0x1B0 on is not merged yet) */
struct DispWidget {
    struct Iter {
        DispWidget **p;
        Iter() {}
        Iter(DispWidget **p_) : p(p_) {}
        ~Iter() {}
        Iter operator++(int) { Iter t(*this); p++; return t; }
        Iter operator--(int) { Iter t(*this); p--; return t; }
        Iter operator-(int n) const { Iter t(p - n); return Iter(t.p); }
        bool operator!=(const Iter &o) const { return p != o.p; }
        bool operator==(const Iter &o) const { return p == o.p; }
        DispWidget *operator*() const { return *p; }
    };
    struct List {
        DispWidget **data;
        s32 count;
        s32 capacity;
        s32 size() const { return count; }
        Iter begin() const { return Iter(data); }
        Iter end() const { return Iter(data + count); }
    };

    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual s32 HandleEvent(void *);
    u8 pad04[0x10];
    u32 flags;              /* 0x14; 0x80: can have the focus */
    u8 pad18[0x1B0 - 0x18];
    DispWidget *focus;      /* 0x1B0 */
    List children;          /* 0x1B4 */
    u8 pad1C0[0x1FC - 0x1C0];
    bool destroyed;         /* 0x1FC */

    s32 SetFocusChild(DispWidget *w);
    DispWidget *FindFocusable(DispWidget *from, s32 unused, s32 dir);
};

s32 DispWidget::SetFocusChild(DispWidget *w) {
    if (w == 0) {
        return 0;
    }
    if (this->focus == w) {
        return 1;
    }
    Iter it = this->children.begin();
    for (; it != this->children.end(); it++) {
        if (*it == w) {
            break;
        }
    }
    if (it == this->children.end()) {
        return 0;
    }
    paf::PhEvent ev(0x102, 0x100000, 0, 0, 0, 0, 0);
    if (this->focus != 0) {
        this->focus->HandleEvent(&ev);
    }
    ev.type = 0x110101;
    this->focus = w;
    w->HandleEvent(&ev);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4AD8);
#endif

#if FW_VERSION < 200
/* first focusable widget below this one; with `from`, the next one after it (dir 2 or 4) or before it */
DispWidget *DispWidget::FindFocusable(DispWidget *from, s32 unused, s32 dir) {
    DispWidget *none = 0;
    if (this->children.size() == 0) {
        return none;
    }
    Iter it = this->children.begin();
    Iter end = this->children.end();
    if (from == 0) {
        for (; it != end; it++) {
            if ((*it)->destroyed) {
                continue;
            }
            if (((*it)->flags & 0x80) || (*it)->FindFocusable(0, 0, 0) != 0) {
                return *it;
            }
        }
        return 0;
    }
    while (*it != from) {
        if (it == end) {
            return 0;
        }
        it++;
    }
    end = it;
    if (dir == 2 || dir == 4) {
        do {
            it++;
            if (it == this->children.end()) {
                it = this->children.begin();
            }
            if ((*it)->destroyed) {
                continue;
            }
            if (((*it)->flags & 0x80) || (*it)->FindFocusable(0, 0, dir) != 0) {
                return *it;
            }
        } while (it != end);
    } else {
        do {
            if (it == this->children.begin()) {
                it = this->children.end() - 1;
            } else {
                it--;
            }
            if ((*it)->destroyed) {
                continue;
            }
            if (((*it)->flags & 0x80) || (*it)->FindFocusable(0, 0, dir) != 0) {
                return *it;
            }
        } while (it != end);
    }
    return *it;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4C10);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0006C994(char *p, s32 i);

s32 func_0006C994(char *p, s32 i) {
    if (i < *(s32 *) (p + 0x1B8)) {
        return (*(PafArray<s32> const *) (p + 0x1B4))[i];
    }
    return 0;
}
#endif

s32 func_000C4E70(struct Unk_func_000C4E70_0 *arg0) {
    return arg0->unk1B8;
}

#if FW_VERSION < 200
struct V_501C;
struct It_501C;
extern "C" It_501C func_000C501C(V_501C *, const It_501C &, const It_501C &);
struct VecC4E78 {
    void **data;
    s32 sz;
    s32 size() const { return sz; }
    IterC3B90<void *> begin() { return IterC3B90<void *>(data); }
    IterC3B90<void *> erase(IterC3B90<void *> pos) {
        return ((IterC3B90<void *> (*)(VecC4E78 *, IterC3B90<void *>, IterC3B90<void *>))func_000C501C)(this, pos, pos + 1);
    }
};
struct ObjC4E78 {
    u8 pad[0x1B0];
    void *f1B0;
    VecC4E78 vec;
};
extern "C" s32 func_000C4E78(ObjC4E78 *a0, s32 a1);

extern "C" s32 func_000C4E78(ObjC4E78 *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        IterC3B90<void *> it = a0->vec.begin() + a1;
        if (*it.p == a0->f1B0) a0->f1B0 = 0;
        a0->vec.erase(it);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4E78);
#endif

#if FW_VERSION < 200
struct VecIter_C4F04 {
    void **p;
    VecIter_C4F04() {}
    VecIter_C4F04(void **p_) : p(p_) {}
    ~VecIter_C4F04() {}
    VecIter_C4F04 operator++(int) { VecIter_C4F04 t(*this); ++p; return t; }
    VecIter_C4F04 &operator+=(s32 n) { p += n; return *this; }
    VecIter_C4F04 operator+(s32 n) const { VecIter_C4F04 t(*this); return t += n; }
    bool operator!=(const VecIter_C4F04 &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
struct Vec_C4F04 {
    void **data;
    u32 size;
    VecIter_C4F04 begin() { return VecIter_C4F04(data); }
    VecIter_C4F04 end() { return VecIter_C4F04(data + size); }
    VecIter_C4F04 erase(VecIter_C4F04 pos) {
        return ((VecIter_C4F04 (*)(Vec_C4F04 *, VecIter_C4F04, VecIter_C4F04))func_000C501C)(this, pos, pos + 1);
    }
};
struct Obj_C4F04 {
    u8 pad0[0x1B0];
    void *cur;
    Vec_C4F04 vec;
    s32 Update(void *arg1);
};

s32 Obj_C4F04::Update(void *arg1) {
    for (VecIter_C4F04 it = this->vec.begin(); it != this->vec.end(); it++) {
        if (*it == arg1) {
            if (*it == this->cur) {
                this->cur = 0;
            }
            this->vec.erase(it);
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4F04);
#endif

void func_000C4FA8(void *arg0, s32 arg1) {
    func_000C5108((char *) arg0 + 0x1B4, &arg1);
}

void func_000C4FCC(struct Unk_func_000C4FCC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 200
extern "C" void func_000C4FDC(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C4FDC);
#endif

#if FW_VERSION < 200
struct V_501C : public V_000C517C {};
struct It_501C { void **p; It_501C(void **q) : p(q) {} It_501C(const It_501C &o) : p(o.p) {}
    int operator-(const It_501C &o) const { return p - o.p; }
    It_501C operator+(int n) const { return It_501C(p + n); } };
extern "C" It_501C func_000C501C(V_501C *a, const It_501C &first, const It_501C &last);

extern "C" It_501C func_000C501C(V_501C *a, const It_501C &first, const It_501C &last) {
    typedef void *T;
    It_501C b(a->d);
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
        func_000C517C(a, a->cap - 10);
    }
    return It_501C(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C501C);
#endif

#if FW_VERSION < 200
struct VP000C5108 : public V_000C517C {
    void Fn_000C5108(s32 *x);
};

void VP000C5108::Fn_000C5108(s32 *x) {
    if (this->cap < this->n + 1) {
        func_000C517C(this, this->cap + 10);
    }
    void **d = this->d + this->n;
    if (d != 0) *d = *(void **)x;
    this->n++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C5108);
#endif

#if FW_VERSION < 200
extern "C" void func_000C517C(V_000C517C *a, int n) {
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
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000C517C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C31CC", func_000BE958);
#endif

#if FW_VERSION == 282
void func_000C523C(struct Unk_func_000C523C_0 *arg0) {
    arg0->unk18 = 1;
}
#endif

s32 func_000C5248(void) {
    return 0;
}

paf::PhEvent::PhEvent() {
    this->type = 0x110000;
    this->unk8 = 0;
    this->unk1C = 0;
}
