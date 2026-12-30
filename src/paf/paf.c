/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cst[100]: unmerged */
/* cflags[152]: -O2 -ffunction-sections -fshort-wchar */
/* cflags[151]: -O2 -ffunction-sections -fshort-wchar */
/* cflags[150]: -O2 -ffunction-sections -fshort-wchar */
/* cflags[100]: -O2 -ffunction-sections -fshort-wchar */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"

#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#define PAF_MAIN_OWN 1
#include "paf_decls.h"

#if FW_VERSION < 260
extern "C" {
void func_0000CA7C(struct PafRbTree *);
void func_0000CAD4(struct PafRbTree *);
void func_0000CB58(struct PafRbTree *);
void func_0000CBDC(struct PafRbTree *);
void func_0000CC80(struct PafRbTree *);
void func_0001071C(struct PafRbTree *);
}
#endif

#if FW_VERSION < 200
struct V1F70; struct Ss_2AE4; struct V_000025C0; struct N24F0; struct NC74C; struct TTree_CD20; struct TTree_CDA8;
extern "C" {
void func_00001F70(V1F70 *, void **);
void func_000023F0(N24F0 **);
void func_000025C0(V_000025C0 *, int);
Ss_2AE4 *func_00002AE4(Ss_2AE4 *, Ss_2AE4 *);
void func_000050B0(paf::View *);
#if FW_VERSION < 200
void func_0000515C(char *);
void func_0000519C(s32, paf::PhHandler *);
s32 func_00005360(s32);
void func_00005AF8(s32, paf::PhHandler *, s32);
#endif
int func_0000A950(void *, void *, int (*)(void *, void *), void *);
s32 func_0000BF30(s32, s32 *);
struct Pr_0000C8B8; struct Pr_0000C9D4; struct Pr_0000CB78; struct Pr_0000CC44;
Pr_0000C8B8 func_0000C8B8(void *, void *);
Pr_0000C9D4 func_0000C9D4(void *, void *);
Pr_0000CB78 func_0000CB78(void *, void *);
Pr_0000CC44 func_0000CC44(void *, void *);
void func_0000CA7C(struct PafRbTree *);
void func_0000CAD4(struct PafRbTree *);
void func_0000CB58(struct PafRbTree *);
void func_0000CBDC(struct PafRbTree *);
void func_0000CC60(s32 **);
void func_0000CC80(struct PafRbTree *);
void func_0000CC88(s32 *);
void func_0000CD20(TTree_CD20 *);
void func_0000CDA8(TTree_CD20 *);
void func_0000CE30(NC74C **);
void func_0000D2DC(s32 **);
}

extern "C" void *__deregister_frame_info(const void *begin) __attribute__((weak));
extern "C" void __register_frame_info(const void *begin, void *object) __attribute__((weak));
extern "C" void _Jv_RegisterClasses(void *classes) __attribute__((weak));
extern char D_0016E4D0[];
extern char D_001A4E04[];
extern void *D_0016E4CC[];
extern void (**D_001A2DC4)(void);
extern u8 D_001A4E00;













/* crtstuff __do_global_dtors_aux */

extern "C" void func_00000030(void) {
    if (D_001A4E00) {
        return;
    }
    void (*f)(void);
    while ((f = *D_001A2DC4)) {
        D_001A2DC4++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(D_0016E4D0);
    }
    D_001A4E00 = 1;
}

/* crtstuff frame_dummy */

extern "C" void func_000000B8(void) {
    if (__register_frame_info) {
        __register_frame_info(D_0016E4D0, D_001A4E04);
    }
    if (D_0016E4CC[0] && _Jv_RegisterClasses) {
        _Jv_RegisterClasses(D_0016E4CC);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00000030);

INCLUDE_ASM("nonmatchings/paf", func_000000B8);
#endif

s32 module_start(void) {
    func_00000000();
    func_00000180(0, 0);
    return 0;
}

s32 module_stop(void) {
    func_0016BE0C();
    return 0;
}

void paf_fini(void) {
    func_0016BE0C();
}

s32 func_00000180(s32 arg0, s32 arg1) {
    return 0;
}

void sinf(void) {
    ((void (*)(void)) sce_paf_private_sinf)();
}

void cosf(void) {
    ((void (*)(void)) sce_paf_private_cosf)();
}

void sqrtf(void) {
    ((void (*)(void)) sce_paf_private_sqrtf)();
}

void malloc(void) {
    sce_paf_private_malloc();
}

void free(void *p) {
    sce_paf_private_free(p);
}

void memcpy(void) {
    sce_paf_private_memcpy();
}

void memset(void) {
    sce_paf_private_memset();
}

s32 memcmp(const void *a, const void *b, u32 n) {
    return sce_paf_private_memcmp(a, b, n);
}

float floorf(float x) {
    return sce_paf_private_floorf(x);
}

float acosf(float x) {
    return sce_paf_private_acosf(x);
}

#if FW_VERSION < 200
extern "C" s32 printf(const char *fmt, ...) {
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", printf);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", fwrite);
#endif

#if FW_VERSION == 282
void fwrite(void) {
    sce_paf_private_fwrite();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", strlen);
#endif

#if FW_VERSION == 282
void strlen(void) {
    sce_paf_private_strlen();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", strcpy);
#endif

#if FW_VERSION == 282
char *strcpy(char *dst, const char *src) {
    return sce_paf_private_strcpy(dst, src);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", strncpy);
#endif

#if FW_VERSION == 282
void strncpy(void) {
    sce_paf_private_strncpy();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", rand);
#endif

#if FW_VERSION == 282
void rand(void) {
    sce_paf_private_rand();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000033C);
#endif

#if FW_VERSION < 200
extern "C" void func_000002CC(s32 *t) {
#if FW_VERSION == 100
    t[0x44 / 4] = 0x10;
    t[0] = 1;
    t[1] = 0x10000;
    t[2] = 0x400000;
    t[3] = 0x80000;
    t[0x14 / 4] = 0x32;
    t[0x18 / 4] = 0x4000000;
    t[0x1C / 4] = 0x200000;
    t[0x30 / 4] = 0x40000;
    t[0x38 / 4] = 2;
    t[0x3C / 4] = 0x4000;
    t[0x40 / 4] = 0x42;
    t[0x20 / 4] = 0;
    t[0x24 / 4] = 0;
    t[0x28 / 4] = 0;
    t[0x2C / 4] = 0;
    t[0x34 / 4] = 0;
    t[0x10 / 4] = 0;
#else
    t[0] = 1;
    t[1] = 0x10000;
    t[2] = 0x400000;
    t[3] = 0x80000;
    t[0x14 / 4] = 0x32;
    t[0x18 / 4] = 0x4000000;
    t[0x1C / 4] = 0x200000;
    t[0x30 / 4] = 0x60000;
    t[0x38 / 4] = 2;
    t[0x3C / 4] = 0x4000;
    t[0x40 / 4] = 0x42;
    t[0x44 / 4] = 0x10;
    t[0x10 / 4] = 0;
    t[0x20 / 4] = 0;
    t[0x24 / 4] = 0;
    t[0x28 / 4] = 0;
    t[0x2C / 4] = 0;
    t[0x34 / 4] = 0;
    t[0x48 / 4] = 0;
    t[0x4C / 4] = 0;
#endif
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00000358);
#endif

#if FW_VERSION < 200
paf::Framework::InitParam::InitParam() {
    unk0 = 1;
    unk4 = 0x10000;
    unk8 = 0x400000;
    unkC = 0x80000;
    unk10 = 0;
    unk14 = 0x32;
    unk18 = 0x4000000;
    unk1C = 0x200000;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk2C = 0;
#if FW_VERSION >= 150
    unk30 = 0x60000;
#else
    unk30 = 0x40000;
#endif
    unk34 = 0;
    unk38 = 2;
    unk3C = 0x4000;
    unk40 = 0x42;
    unk44 = 0x10;
#if FW_VERSION >= 150
    unk48 = 0;
    unk4C = 0;
#endif
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf9Framework9InitParamC1Ev);
#endif

void func_00000480(struct Unk_func_00000480_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00000490(struct Unk_func_00000490_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 200
extern "C" {
void func_000B7A2C(s32);
void func_0011C6C4(s32, s32);
void func_00024E24(void);
void func_000B882C(void);
s32 func_000B8F38(void);
void func_000CCC1C(s32, s32, s32, s32);
void func_0006D25C(s32, s32, s32, s32);
s32 func_00165520(void);
s32 func_00165DC4(s32, s32);
s32 func_0011EE60(s32);
extern const char D_0016E50C[];
extern const char D_0016E528[];
extern const char D_0016E54C[];
}

namespace paf {
#endif

#if FW_VERSION < 200
inline Framework::Map00::Map00() {
    Alloc1 a;
    ((void (*)(void *, const void *))func_00001DE4)(this, &a);
}

inline Framework::Map10::Map10() {
    Alloc2 a;
    ((void (*)(void *, const void *))func_00001E34)(this, &a);
}

inline Framework::Vec28::Vec28() {
    func_00000490(this);
}

Framework::Framework(const InitParam &param)
    : surfBuf(0), surfPool(0), unk88(0), b8C(1), unk90(0) {
    *(void **)&D_001A4E1C = this;
    func_0001039C((struct PafMemHooks *)&param.unk34);
    func_000B7A2C(param.unk0);
    func_0011C6C4(param.unk18, param.unk1C);
    s32 sz = param.unk8;
    surfBuf = (void *)sce_paf_private_memalign(0x10, sz);
    surfPool = new (operator new(0x1C)) SurfacePool(surfBuf, sz, NULL);
    func_00024E24();
    func_000B882C();
    func_000B8F38();
    bool hasFont = (param.unk20 != 0 || param.unk28 != 0);
    s32 c = param.unkC;
    func_0006D10C(param.unk30);
    func_000CCC1C(param.unk10, param.unk4, c, param.unk14);
    if (hasFont) {
        func_0006D25C(param.unk20, param.unk24, param.unk28, param.unk2C);
    }
    s32 r = func_00165520();
    if (r != 0) {
        sce_paf_private_printf(D_0016E50C, r);
    }
    s32 r2 = func_00165DC4(0, 0x800);
    r2 |= func_00165DC4(1, 0x800);
    if (r2 != 0) {
        sce_paf_private_printf(D_0016E528, r2);
    }
    s32 *ctx = ((s32 *(*)(void))func_000103D4)();
    s32 r3 = func_0011EE60(ctx[4]);
    if (r3 != 0) {
        sce_paf_private_printf(D_0016E54C, r3);
    }
}
#endif

#if FW_VERSION < 200
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_000004A0);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf9FrameworkC1ERKNS0_9InitParamE);
#endif

#if FW_VERSION < 200
extern "C" {
extern char D_0016E568[];
extern char D_0016E580[];
s32 func_000B7EB0(void);
s32 func_000B7EBC(s32);
void func_000B7CAC(void);
#if FW_VERSION >= 150
void func_0010CC0C(void);
s32 func_0010C9E8(void);
s32 func_0010CA84(void);
#else
void func_0011F3BC(void);
s32 func_0011EF4C(void);
s32 func_0011F04C(void);
#endif
void func_000CCF44(void);
void func_00024E74(void);
void func_000B7AE4(void);
}

struct FwView_7BC {
    ~FwView_7BC();
};

struct FwIt_7BC {
    FwView_7BC **p;
    FwIt_7BC(FwView_7BC **p_) : p(p_) {}
    ~FwIt_7BC() {}
    FwIt_7BC operator+(s32 n) const {
        FwIt_7BC r(*this);
        r.p += n;
        return FwIt_7BC(r);
    }
};

struct FwVec_7BC {
    FwView_7BC **data;
    s32 count;
    s32 cap;
    s32 unkC;
    ~FwVec_7BC();
    FwIt_7BC begin() { return FwIt_7BC(data); }
    FwIt_7BC erase(FwIt_7BC first, FwIt_7BC last);
    FwIt_7BC erase(FwIt_7BC it) {
        return erase(it, it + 1);
    }
};

struct FwMem10_7BC {
    u8 data[0x10];
    ~FwMem10_7BC();
};

struct FwVirt_7BC {
    virtual void v00();
    virtual void v04();
};

struct Fw_7BC {
    FwVec_7BC views;
    FwMem10_7BC mem10;
    void *f20;
    FwVirt_7BC *f24;
    ~Fw_7BC();
};
#endif

#if FW_VERSION < 200
Fw_7BC::~Fw_7BC() {
    s32 n = func_000B7EB0();
    for (s32 i = 0; i < n; i++) {
        while (func_000B7EBC(i) > 0) {
#if FW_VERSION >= 150
            paf::Sleep(17);
#endif
            func_000B7CAC();
        }
    }
    while (views.count != 0) {
        FwIt_7BC it = views.begin();
        ((void (*)(void *))func_0000515C)(*it.p);
        delete *it.p;
        views.erase(it);
    }
#if FW_VERSION >= 150
    func_0010CC0C();
    s32 r1 = func_0010C9E8();
#else
    func_0011F3BC();
    s32 r1 = func_0011EF4C();
#endif
    if (r1 != 0) {
        sce_paf_private_printf(D_0016E568, r1);
    }
#if FW_VERSION >= 150
    s32 r2 = func_0010CA84();
#else
    s32 r2 = func_0011F04C();
#endif
    if (r2 != 0) {
        sce_paf_private_printf(D_0016E580, r2);
    }
    func_000CCF44();
    func_000B8C4C();
    func_000B9280();
    func_00024E74();
    if (f24 != NULL) {
        f24->v04();
    }
    sce_paf_private_free(f20);
    func_000B7AE4();
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf9FrameworkD1Ev);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00000CE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00000CE0(struct Unk_func_00000CE0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x1E8)));
    func_00002EBC(temp_v0, arg0->unk8);
    arg0->unk4 = temp_v0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00000CE0(struct Unk_func_00000CE0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x1E4)));
    func_00002EBC(temp_v0, arg0->unk8);
    arg0->unk4 = temp_v0;
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00000CE0(struct Unk_func_00000CE0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x1D4)));
    func_00003724(temp_v0, arg0->unk8);
    arg0->unk4 = temp_v0;
    return 0;
}
#endif

#if FW_VERSION < 200
struct O1160 { s32 a; s32 b; void *x; void (*cb)(s32); };
extern "C" void InputDevice_PspPad_Unlock(void);
extern "C" void func_00000D28(s32 a, O1160 *o);
#endif

#if FW_VERSION < 200
extern "C" void InputDevice_PspHprm_Unlock(void);
extern "C" void func_00000D28(s32 a, O1160 *o) {
    ((void (*)(s32, void *))func_00001F70)(o->a, &o->b);
    ((void (*)(s32))func_000050B0)(o->b);
    if (__builtin_expect(o->cb != 0, 0)) o->cb(o->b);
    char *x = (char *)o->x;
    if (__builtin_expect(x != 0, 0)) {
#if FW_VERSION == 100
        func_00001FE4(x + 0x40);
        ((void(*)(void *))func_00001DB4)(x + 0x24);
#else
        func_00001FE4(x + 0x44);
        ((void(*)(void *))func_00001DB4)(x + 0x28);
#endif
        ((void(*)(void *))func_00001DB4)(x + 0xC);
        ((void(*)(void *))func_00001DB4)(x);
        operator delete(x);
    }
    operator delete(o);
    InputDevice_PspPad_Unlock();
#if FW_VERSION >= 150
    InputDevice_PspHprm_Unlock();
#endif
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00000D28);
#endif

#if FW_VERSION < 260
s32 func_00000DF4(struct Unk_func_00000DF4_0 *arg0) {
    func_0000515C(arg0->unk0);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00000DF4);

INCLUDE_ASM("nonmatchings/paf", func_00000DB8);
#endif

#if FW_VERSION == 282
s32 func_00000DF4(struct Unk_func_00000DF4_0 *arg0) {
    func_00001288(arg0->unk0, arg0->unk4);
    return 0;
}

INCLUDE_ASM("nonmatchings/paf", func_00000E18);
#endif

#if FW_VERSION < 200
extern "C" void func_00003D94(s32 *);
extern "C" void func_00000E94(s32 *a0, s32 *a1);
#endif

#if FW_VERSION < 200
extern "C" void func_00000E94(s32 *a0, s32 *a1) {
    s32 *p;
    void (*f)(s32) = (void (*)(s32)) a1[1];
    if (__builtin_expect(f != 0, 0)) f(((s32 *) a1[0])[1]);
    p = (s32 *) a1[0];
    if (__builtin_expect(p != 0, 0)) {
        func_00003D94(p);
        operator delete(p);
    }
    operator delete(a1);
    InputDevice_PspPad_Unlock();
#if FW_VERSION >= 150
    InputDevice_PspHprm_Unlock();
#endif
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00000E94);
#endif

#if FW_VERSION < 200
struct It_Run {
    void **p;
    It_Run() {}
    It_Run(void **p_) : p(p_) {}
    ~It_Run() {}
    inline void *&operator*() const { return *p; }
    inline It_Run operator++(int) { It_Run t = *this; p++; return t; }
    inline bool operator!=(const It_Run &o) const { return p != o.p; }
};

struct Slot_Run {
    s32 active;
    s32 f4;
    s32 f8;
};

struct Fw_Run {
    void **data;
    u32 size;
    u8 pad08[0x28 - 0x08];
    Slot_Run slots[8];
    inline It_Run begin() { return It_Run(data); }
    inline It_Run end() { return It_Run(data + size); }
};

struct ViewNodeHolder;
extern "C" {
void func_000094E4(ViewNodeHolder *, float);
s32 func_000B8888(s32 *, float);
void func_000B8F94(float, s32 *);
void func_000CCE94(float);
s32 func_0011EBC8(s32);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" paf::CriticalSection D_00129380;
#endif

#if FW_VERSION < 200
int paf::Framework::Run(int t) {
#if FW_VERSION >= 150
    D_00129380.Enter();
#endif
    ((s32 (*)(void))func_000B7CAC)();
    for (It_Run it = It_Run(this->m00.data); it != It_Run(this->m00.data + this->m00.size); it++) {
        ((void (*)(void *, float))func_000094E4)(*it, (float)t);
    }
    s32 tmp = -1;
    func_000B8888(&tmp, (float)t);
    func_000B8F94((float)t, &tmp);
    func_000CCE94((float)t);
    for (s32 i = 0; i < 8; i++) {
        if (this->arr28[i].unk0 != 0) {
            if (func_0011EBC8(i) == 0) {
                this->arr28[i].unk0 = 0;
            }
        }
    }
#if FW_VERSION >= 150
    D_00129380.Leave();
#endif
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf9Framework3RunEi);
#endif

int paf::Framework::Begin(int t) {
    func_000CCE8C((float) t);
    return 0;
}

int paf::Framework::End(int t) {
    func_000CCEEC((float) t);
    return 0;
}

#if FW_VERSION < 200
struct DispLock_10AC {
    s32 state;
    inline DispLock_10AC() : state(sceKernelSuspendDispatchThread()) {}
    inline ~DispLock_10AC() { sceKernelResumeDispatchThread(state); }
};

struct Str_10AC {
    void *ptr;
    u32 len;
    u32 cap;
    inline Str_10AC(const Str_10AC &o) : ptr(&D_001ABCF0), len(0) {
        ((Str_10AC *(*)(Str_10AC *, const Str_10AC *))func_00002AE4)(this, &o);
    }
};

struct Sub40_10AC {
    u8 d[0x0C];
    inline Sub40_10AC(const Sub40_10AC &o) {
        ((void (*)(void *, const void *))func_00001BE0)(this, &o);
    }
};

struct Param_10AC {
    Str_10AC s0;
    Str_10AC s1;
    s32 f18, f1C, f20;
    Str_10AC s2;
    s32 f30, f34, f38, f3C;
    Sub40_10AC sub40;
    s32 f4C;
};

struct JobArg_10AC {
    void *self;
    void *unk4;
    Param_10AC *param;
    void *cb;
};

extern "C" void InputDevice_PspPad_Lock(void);
extern "C" void InputDevice_PspHprm_Lock(void);
extern "C" void Job_Start(s32, void *, void *, s32, s32, void *);
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00002400(void *, const void *);
struct CritLock_10AC {
    CritLock_10AC() { ((paf::CriticalSection *)&D_00129380)->Enter(); }
    ~CritLock_10AC() { ((paf::CriticalSection *)&D_00129380)->Leave(); }
};
#endif

struct App_10AC { void Method(const Param_10AC *param, void *cb); };
#endif

#if FW_VERSION < 200
void App_10AC::Method(const Param_10AC *param, void *cb) {
#if FW_VERSION == 100
    DispLock_10AC lock;
    InputDevice_PspPad_Lock();
    JobArg_10AC *arg = (JobArg_10AC *)::operator new(0x10);
    arg->self = this;
    arg->unk4 = 0;
    arg->param = new Param_10AC(*param);
    arg->cb = cb;
    ((s32 (*)(s32, void *, void *, s32, s32, void *))Job_Start)(0, (void *)func_00000CE0, arg, -1, -1, (void *)func_00000D28);
#else
    CritLock_10AC lock;
    InputDevice_PspPad_Lock();
    InputDevice_PspHprm_Lock();
    JobArg_10AC *arg = (JobArg_10AC *)::operator new(0x10);
    arg->self = this;
    arg->unk4 = 0;
    void *p = ::operator new(0x54);
    func_00002400(p, param);
    arg->param = (Param_10AC *)p;
    arg->cb = cb;
    ((s32 (*)(s32, void *, void *, s32, s32, void *))Job_Start)(0, (void *)func_00000CE0, arg, -1, -1, (void *)func_00000D28);
#endif
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000010AC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00001114);

INCLUDE_ASM("nonmatchings/paf", func_00001228);

INCLUDE_ASM("nonmatchings/paf", func_00001358);

INCLUDE_ASM("nonmatchings/paf", func_000013D4);
#endif

#if FW_VERSION < 200
struct DispatchLock_0F2C {
    s32 state;
    DispatchLock_0F2C() : state(sceKernelSuspendDispatchThread()) {}
    ~DispatchLock_0F2C() { sceKernelResumeDispatchThread(state); }
};
struct Iter_0F2C {
    void **p;
    Iter_0F2C(void **q) : p(q) {}
    Iter_0F2C(const Iter_0F2C &o) : p(o.p) {}
    Iter_0F2C operator++(int) { Iter_0F2C t(*this); p++; return t; }
    Iter_0F2C &operator+=(s32 n) { p += n; return *this; }
    Iter_0F2C operator+(s32 n) const { Iter_0F2C t(*this); return t += n; }
    bool operator!=(const Iter_0F2C &o) const { return p != o.p; }
    void *operator*() const { return *p; }
};
struct V_1E84;
struct It_1E84;
extern "C" It_1E84 func_00001E84(V_1E84 *, const It_1E84 &, const It_1E84 &);
#endif

#if FW_VERSION < 200
inline PafViewIter PafViewVec::erase(PafViewIter it) {
    return ((PafViewIter (*)(PafViewVec *, PafViewIter, PafViewIter)) func_00001E84)(this, it, it + 1);
}
#endif

#if FW_VERSION < 200
struct JobArg_0F2C { void *a; void *b; };
extern "C" void InputDevice_PspPad_Lock(void);
extern "C" void func_0000B738(s32 *);
#if FW_VERSION >= 150
struct View_0F2C {
    void PageCloseAll();
    void StopSoundAll();
};
extern "C" void func_00004980(void *);
#endif
extern "C" void Job_Start(s32, void *, void *, s32, s32, void *);
#endif

#if FW_VERSION < 200
void Unk_D_001A4E1C::ExecCb(void *view, void (*cb)(const char *)) {
#if FW_VERSION >= 150
    CritLock_10AC lock;
    InputDevice_PspPad_Lock();
    InputDevice_PspHprm_Lock();
    ((View_0F2C *) view)->PageCloseAll();
    ((View_0F2C *) view)->StopSoundAll();
#else
    DispatchLock_0F2C lock;
    InputDevice_PspPad_Lock();
    func_0000B738((s32 *) view);
#endif
    for (PafViewIter it = vec.begin(); it != vec.end(); it++) {
        if (view == *it) {
            vec.erase(it);
            break;
        }
    }
#if FW_VERSION >= 150
    func_00004980(view);
#endif
    JobArg_0F2C *arg = (JobArg_0F2C *) ::operator new(8);
    arg->a = view;
    arg->b = (void *) cb;
    Job_Start(0, (void *) func_00000DF4, arg, -1, -1, (void *) func_00000E94);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_00000F2C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00001174);

INCLUDE_ASM("nonmatchings/paf", func_00001288);
#endif

#if FW_VERSION < 200
struct Item_1358 {
    s32 unk0;
    const char *name;
};

struct It_1358 {
    Item_1358 **p;
    It_1358() {}
    It_1358(Item_1358 **p_) : p(p_) {}
    ~It_1358() {}
    inline Item_1358 *&operator*() const { return *p; }
    inline It_1358 operator++(int) { It_1358 t = *this; p++; return t; }
    inline bool operator!=(const It_1358 &o) const { return p != o.p; }
};

struct Vec_1358 {
    Item_1358 **data;
    u32 size;
    inline It_1358 begin() { return It_1358(data); }
    inline It_1358 end() { return It_1358(data + size); }
};

static inline bool fast_streq_1358(const char *a, const char *b) {
    bool r = false;
    if (a[0] == b[0]) {
        if (sce_paf_private_strcmp(a, b) == 0) {
            r = true;
        }
    }
    return r != 0;
}
#endif

#if FW_VERSION < 200
extern "C" Item_1358 *func_00001358(Vec_1358 *vec, const char *name) {
#if FW_VERSION == 100
    DispLock_10AC lock;
#else
    CritLock_10AC lock;
#endif
    for (It_1358 it = vec->begin(); it != vec->end(); it++) {
        if (fast_streq_1358(name, (*it)->name)) {
            return *it;
        }
    }
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 260) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00001358);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00001434);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf9Framework9SetLocaleE6Locale);
#endif

#if FW_VERSION == 282
void paf::Framework::SetLocale(Locale cxxp1) {
    s32 arg1 = (s32) cxxp1;
    this->locale = arg1;
    scePaf_462E5873(arg1);
}
#endif

#if FW_VERSION < 200
struct Entry_14F8 {
    void *f00;
    paf::PhWidget *w;
    s32 pri;
    s32 sub;
    Entry_14F8(void *a, paf::PhWidget *w_, s32 p, s32 s) : f00(a), w(w_), pri(p), sub(s) {}
};

struct It_14F8 {
    Entry_14F8 *p;
    It_14F8(Entry_14F8 *p_) : p(p_) {}
    ~It_14F8() {}
    It_14F8 operator++(int) {
        It_14F8 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const It_14F8 &o) const { return p != o.p; }
};

struct Vec_207C;
struct VecIter_207C;
struct Elem16_207C;
struct V_21F8;
struct E_21F8;
extern "C" {
VecIter_207C func_0000207C(Vec_207C *, VecIter_207C, const Elem16_207C &);
void func_000021F8(V_21F8 *, E_21F8 *);
}

struct Vec_14F8 {
    Entry_14F8 *data;
    u32 count;
    It_14F8 begin() { return It_14F8(data); }
    It_14F8 end() { return It_14F8(data + count); }
};

struct Fw_14F8 {
    u8 pad00[0x10];
    Vec_14F8 vec;

    void AddWidget(paf::View *a1, paf::PhWidget *w, s32 pri, s32 sub);
};

void Fw_14F8::AddWidget(paf::View *a1, paf::PhWidget *w, s32 pri, s32 sub) {
    for (It_14F8 it = this->vec.begin(); it != this->vec.end(); it++) {
        if (it.p->pri < pri || (it.p->pri == pri && it.p->sub < sub)) {
            paf::PhWidget *ref = it.p->w;
            paf::PhWidget *parent = *(paf::PhWidget **)((u8 *)w + 0x1CC);
            parent->ReorderChildren(w, ref, 0x10);
            ((It_14F8 (*)(Vec_14F8 *, It_14F8, const Entry_14F8 &))func_0000207C)(&this->vec, it, Entry_14F8(a1, w, pri, sub));
            return;
        }
    }
    ((void (*)(Vec_14F8 *, const Entry_14F8 &))func_000021F8)(&this->vec, Entry_14F8(a1, w, pri, sub));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000014F8);
#endif

#if FW_VERSION < 200
struct Alloc_1614 {
    Alloc_1614() {}
    ~Alloc_1614() {}
};

struct Entry_1614 {
    void *f00;
    paf::PhWidget *w;
    s32 pri;
    s32 sub;
};

struct It_1614 {
    Entry_1614 *p;
    It_1614() {}
    It_1614(Entry_1614 *p_) : p(p_) {}
    ~It_1614() {}
    It_1614 operator++(int) {
        It_1614 tmp = *this;
        p++;
        return tmp;
    }
    It_1614 &operator+=(s32 n) { p += n; return *this; }
    It_1614 operator+(s32 n) const { It_1614 t(*this); return t += n; }
    bool operator!=(const It_1614 &o) const { return p != o.p; }
    bool operator==(const It_1614 &o) const { return p == o.p; }
};

struct V1E44;
struct It_24B8;
struct V_21F8;
struct RInsVec_228C;
struct RInsIt_228C;
extern "C" void func_00001E44(V1E44 *);
extern "C" It_24B8 func_000024B8(V_21F8 *, const It_24B8 &, const It_24B8 &);
extern "C" void func_0000228C(RInsVec_228C *, const RInsIt_228C &, RInsIt_228C, RInsIt_228C);

struct Vec_1614 {
    Entry_1614 *data;
    u32 count;
    u32 cap;
    Vec_1614(const Alloc_1614 &a = Alloc_1614()) { ((void (*)(Vec_1614 *, const Alloc_1614 &))func_00001E34)(this, a); }
    ~Vec_1614() { ((void (*)(Vec_1614 *))func_00001E44)(this); }
    It_1614 begin() { return It_1614(data); }
    It_1614 end() { return It_1614(data + count); }
    It_1614 erase(It_1614 pos) {
        return ((It_1614 (*)(Vec_1614 *, It_1614, It_1614))func_000024B8)(this, pos, pos + 1);
    }
};

struct Fw_1614 {
    u8 pad00[0x10];
    Vec_1614 vec;

    void SetViewPri(void *view, s32 pri);
};

void Fw_1614::SetViewPri(void *view, s32 pri) {
    Vec_1614 tmp;
    It_1614 it;
    for (it = this->vec.begin(); it != this->vec.end(); ) {
        if (it.p->f00 == view) {
            ((void (*)(Vec_1614 *, const Entry_1614 &))func_000021F8)(&tmp, *it.p);
            it = this->vec.erase(it);
        } else {
            it++;
        }
    }
    if (tmp.count != 0) {
        for (it = tmp.begin(); it != tmp.end(); it++) {
            it.p->pri = pri;
        }
        It_1614 pos = this->vec.begin();
        for (; pos != this->vec.end(); pos++) {
            if (pos.p->pri < pri) {
                break;
            }
        }
        for (it = tmp.begin(); it != tmp.end(); it++) {
            if (pos != this->vec.end()) {
                paf::PhWidget *w = it.p->w;
                (*(paf::PhWidget **)((u8 *)w + 0x1CC))->ReorderChildren(w, pos.p->w, 0x10);
            } else {
                paf::PhWidget *w = it.p->w;
                (*(paf::PhWidget **)((u8 *)w + 0x1CC))->ReorderChildren(w, 0, 0x10);
            }
        }
        ((void (*)(Vec_1614 *, It_1614, It_1614, It_1614))func_0000228C)(&this->vec, pos, tmp.begin(), tmp.end());
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00001614);
#endif

#if FW_VERSION < 200
struct Entry_184C { s32 f0, f4, f8, fC; };
struct Iter_184C {
    Entry_184C *p;
    Iter_184C(Entry_184C *q) : p(q) {}
    Iter_184C(const Iter_184C &o) : p(o.p) {}
    Iter_184C operator++(int) { Iter_184C t(*this); p++; return t; }
    Iter_184C &operator+=(s32 n) { p += n; return *this; }
    Iter_184C operator+(s32 n) const { Iter_184C t(*this); return t += n; }
    bool operator!=(const Iter_184C &o) const { return p != o.p; }
    Entry_184C *operator->() const { return p; }
};
struct Vec_184C;
struct V_21F8;
struct It_24B8;
extern "C" It_24B8 func_000024B8(V_21F8 *, const It_24B8 &, const It_24B8 &);
struct Vec_184C {
    Entry_184C *data;
    s32 size;
    Iter_184C begin() { return Iter_184C(data); }
    Iter_184C end() { return Iter_184C(data + size); }
    Iter_184C erase(Iter_184C it) { return ((Iter_184C (*)(Vec_184C *, Iter_184C, Iter_184C)) func_000024B8)(this, it, it + 1); }
};
struct Obj_184C { u8 pad[0x10]; Vec_184C vec; 
    void RemoveWidget(paf::PhWidget *key_w);
};

void Obj_184C::RemoveWidget(paf::PhWidget *key_w) {
    s32 key = (s32) key_w;
    for (Iter_184C it = this->vec.begin(); it != this->vec.end(); it++) {
        if (it->f4 == key) {
            this->vec.erase(it);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000184C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf", D_00167980);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf", D_0016E500);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016E50C);

INCLUDE_RODATA("nonmatchings/paf", D_0016E528);

INCLUDE_RODATA("nonmatchings/paf", D_0016E54C);

INCLUDE_RODATA("nonmatchings/paf", D_0016E568);

INCLUDE_RODATA("nonmatchings/paf", D_0016E580);

INCLUDE_RODATA("nonmatchings/paf", D_0016E59C);

#if FW_VERSION < 200
#if FW_VERSION == 100
extern const char D_00124A68[0x20] = "sceWaveSetVoice failed - 0x%x\n";
extern const char D_00124A88[0x1C] = "sceWavePlay failed - 0x%x\n";
#endif
extern "C" {
extern const char D_0016E59C[];
extern const char D_0016E5F0[];
s32 func_0011E914(s32, u8 *, s32, s32);
s32 func_0011EBFC(s32, s32, s32);
s32 func_0011F28C(s32);
}

struct DispatchLock_18E4 {
    s32 old;
    DispatchLock_18E4() { old = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_18E4() { sceKernelResumeDispatchThread(old); }
};

enum SlotState_18E4 {
    SLOT_FREE = 0,
    SLOT_PLAYING = 1,
    SLOT_STOPPING = 2,
};

struct Slot_18E4 {
    SlotState_18E4 state;
    s32 node;
    u32 seq;
};

struct FW_18E4 {
    u8 pad00[0x28];
    Slot_18E4 slots[8];
    u32 seqCounter;
    u8 enabled;
};

struct App_18E4 : FW_18E4 { void Method(void *node_, u8 *data, s32 size); };

void App_18E4::Method(void *node_, u8 *data, s32 size) {
    s32 node = (s32)node_;
    if (!this->enabled) {
        return;
    }
    if (data == NULL) {
        return;
    }
#if FW_VERSION >= 150
    CritLock_10AC lock;
#else
    DispatchLock_18E4 lock;
#endif
    s32 active = 0;
    s32 oldestIdx = -1;
    u32 oldestSeq = 0xFFFFFFFF;
    for (s32 i = 0; i < 8; i++) {
        if (this->slots[i].state == SLOT_PLAYING && __builtin_expect(this->slots[i].node == node, 0)) {
            if (this->slots[i].seq <= oldestSeq) {
                oldestSeq = this->slots[i].seq;
                oldestIdx = i;
            }
            active++;
        }
    }
    if (active >= 2) {
        this->slots[oldestIdx].state = SLOT_STOPPING;
        s32 err = func_0011F28C(oldestIdx);
        if (err != 0) {
            sce_paf_private_printf(D_0016E5F0, err);
            return;
        }
    }
    s32 i = 0;
    Slot_18E4 *p = this->slots;
    for (; i < 8; i++, p++) {
        if (p->state == SLOT_FREE) {
            this->slots[i].state = SLOT_PLAYING;
            this->slots[i].seq = this->seqCounter++;
            this->slots[i].node = node;
            s32 err = func_0011E914(i, data, size, 0);
            if (err != 0) {
#if FW_VERSION >= 150
                sce_paf_private_printf("sceWaveSetVoice failed - 0x%x\n", err);
#else
                sce_paf_private_printf(D_00124A68, err);
#endif
            } else {
                err = func_0011EBFC(i, 0x7F, 0x7F);
                if (err != 0) {
#if FW_VERSION >= 150
                    sce_paf_private_printf("sceWavePlay failed - 0x%x\n", err);
#else
                    sce_paf_private_printf(D_00124A88, err);
#endif
                }
            }
            return;
        }
    }
    sce_paf_private_printf(D_0016E59C);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000018E4);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016E5F0);

#if FW_VERSION < 200
#if FW_VERSION == 100
extern const char D_00124AC8[0x1C];
extern const char D_00124AE4[0x18];
#endif
struct Slot_1A88 {
    SlotState_18E4 state;
    void *node;
    u32 seq;
};

struct FW_1A88 {
    u8 pad00[0x28];
    Slot_1A88 slots[8];
    u32 seqCounter;
    u8 enabled;
};

struct App_1A88 : FW_1A88 { void Method(void *node_, u8 *dataL, s32 sizeL, u8 *dataR, s32 sizeR); };

void App_1A88::Method(void *node_, u8 *dataL, s32 sizeL, u8 *dataR, s32 sizeR) {
    void *node = node_;
    if (!this->enabled) {
        return;
    }
    s32 ch[2] = { -1, -1 };
    if (dataL == NULL || dataR == NULL) {
        return;
    }
#if FW_VERSION >= 150
    CritLock_10AC lock;
#else
    DispatchLock_18E4 lock;
#endif
    s32 count = 0;
    for (s32 i = 0; i < 8; i++) {
        if (this->slots[i].state == SLOT_PLAYING && this->slots[i].node == node) {
            this->slots[i].state = SLOT_STOPPING;
            count++;
            s32 err = func_0011F28C(i);
            if (err != 0) {
                sce_paf_private_printf(D_0016E5F0, err);
                return;
            }
            if (count >= 2) {
                break;
            }
        }
    }
    count = 0;
    for (s32 i = 0; i < 8; i++) {
        if (this->slots[i].state == SLOT_FREE) {
            ch[count++] = i;
            if (count >= 2) {
                goto play;
            }
        }
    }
    sce_paf_private_printf(D_0016E59C);
    return;

play:
    {
        s32 c = ch[0];
        this->slots[c].seq = this->seqCounter++;
        this->slots[c].node = node;
        this->slots[c].state = SLOT_PLAYING;
    }
    if (func_0011E914(ch[0], dataL, sizeL, 0) != 0) {
#if FW_VERSION >= 150
        sce_paf_private_printf("sceWaveSetVoice failed.\n");
#else
        sce_paf_private_printf(D_00124AC8);
#endif
        return;
    }
    if (func_0011EBFC(ch[0], 0x7F, 0) != 0) {
#if FW_VERSION >= 150
        sce_paf_private_printf("sceWavePlay failed.\n");
#else
        sce_paf_private_printf(D_00124AE4);
#endif
        return;
    }
    {
        s32 c = ch[1];
        this->slots[c].seq = this->seqCounter++;
        this->slots[c].node = node;
        this->slots[c].state = SLOT_PLAYING;
    }
    if (func_0011E914(ch[1], dataR, sizeR, 0) != 0) {
#if FW_VERSION >= 150
        sce_paf_private_printf("sceWaveSetVoice failed.\n");
#else
        sce_paf_private_printf(D_00124AC8);
#endif
        return;
    }
    if (func_0011EBFC(ch[1], 0, 0x7F) != 0) {
#if FW_VERSION >= 150
        sce_paf_private_printf("sceWavePlay failed.\n");
#else
        sce_paf_private_printf(D_00124AE4);
#endif
        return;
    }
}

#if FW_VERSION == 100
extern const char D_00124AC8[0x1C] = "sceWaveSetVoice failed.\n";
extern const char D_00124AE4[0x18] = "sceWavePlay failed.\n";
#endif
#else
INCLUDE_RODATA("nonmatchings/paf", D_0016E60C);

INCLUDE_ASM("nonmatchings/paf", func_00001A88);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern const char D_00124AFC[0x18] = "sceWaveStop failed.\n";
#endif
extern "C" s32 func_0011F28C(s32);
extern "C" void func_00001CF0(char *t, s32 id);

extern "C" void func_00001CF0(char *t, s32 id) {
#if FW_VERSION >= 150
    CritLock_10AC lk;
#else
    PafDispatchLock lk;
#endif
    for (s32 i = 0; i < 8; i++, t += 0xC) {
        if (*(s32 *)(t + 0x28) == 1 && *(s32 *)(t + 0x2C) == id) {
            *(s32 *)(t + 0x28) = 2;
            if (func_0011F28C(i)) {
#if FW_VERSION >= 150
                sce_paf_private_printf("sceWaveStop failed.\n");
#else
                sce_paf_private_printf(D_00124AFC);
#endif
                break;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00001CF0);
#endif

s32 paf::Framework::Instance() {
    return D_001A4E1C;
}

void func_00001DB4(void **arg0, void *arg1) {
    void *temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 != &D_001ABCF0) {
        sce_paf_private_free2(temp_v1);
    }
}

void func_00001DE4(struct Unk_func_00001DE4_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 200
struct V1DF4 { void **d; int n; int cap; };
extern "C" void func_00001DF4(V1DF4 *a);

void func_00001DF4(V1DF4 *a) {
    typedef void *T;
    T *d = a->d;
    if (d) {
        for (int i = a->n - 1; i >= 0; i--) d[i].~T();
        sce_paf_private_free2(d);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00001DF4);
#endif

void func_00001E34(struct Unk_func_00001E34_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 200
struct V1E44 { void **d; int n; int cap; };
extern "C" void func_00001E44(V1E44 *a);

void func_00001E44(V1E44 *a) {
    typedef void *T;
    T *d = a->d;
    if (d) {
        for (int i = a->n - 1; i >= 0; i--) d[i].~T();
        sce_paf_private_free2(d);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00001E44);
#endif

#if FW_VERSION < 200
struct V_1E84 { void **d; int n; int cap; };
struct It_1E84 { void **p; It_1E84(void **q) : p(q) {} It_1E84(const It_1E84 &o) : p(o.p) {}
    int operator-(const It_1E84 &o) const { return p - o.p; }
    It_1E84 operator+(int n) const { return It_1E84(p + n); } };
extern "C" It_1E84 func_00001E84(V_1E84 *a, const It_1E84 &first, const It_1E84 &last);

extern "C" It_1E84 func_00001E84(V_1E84 *a, const It_1E84 &first, const It_1E84 &last) {
    typedef void *T;
    It_1E84 b(a->d);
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
        ((void (*)(V_1E84 *, int))func_000025C0)(a, a->cap - 10);
    }
    return It_1E84(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00001E84);
#endif

#if FW_VERSION < 200
struct V1F70 { void **d; int n; int cap; };

extern "C" void func_00001F70(V1F70 *a, void **x) {
    if (a->cap < a->n + 1) ((void (*)(V1F70 *, int))func_000025C0)(a, a->cap + 10);
    void **p = &a->d[a->n];
    if (p) *p = *x;
    a->n++;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00001F70);
#endif

void func_00001FE4(void *arg0) {
    func_00002000();
}

#if FW_VERSION == 100
void func_00001BE0(struct PafRbTree *arg0, struct PafRbTree *arg1) {
    s32 temp_v0;

    arg0->root = 0;
    temp_v0 = arg1->root;
    arg0->count = 0;
    if (temp_v0 != 0) {
        arg0->root = func_000022F0((s32) arg0, 0, (struct N_23F0 *) temp_v0);
        arg0->count = arg1->count;
    }
}
#endif

#if FW_VERSION < 200
extern "C" void func_00002000(void);

void func_00002000(void) { ((void (*)())func_000023F0)(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_00002000);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf", func_0000202C);
#endif

#if FW_VERSION < 200
struct Ss_2AE4 { char *d; int n; };
extern "C" Ss_2AE4 *func_00002AE4(Ss_2AE4 *t, Ss_2AE4 *o);
#endif

#if FW_VERSION == 100
extern "C" Ss_2AE4 *func_00002AE4(Ss_2AE4 *t, Ss_2AE4 *o) {
    if (t->d != (char*)&D_001ABCF0) sce_paf_private_free2(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_001ABCF0;
        t->n = 0;
        return t;
    }
    char *p = (char *)sce_paf_private_malloc2(n + 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    sce_paf_private_memcpy(p, o->d, m + 1);
    return t;
}
#endif

#if FW_VERSION < 200
struct V_21F8;
extern "C" void func_00002808(V_21F8 *, int);

struct Elem16_207C {
    s32 a, b, c, d;
};

struct VecIter_207C {
    Elem16_207C *p;
    VecIter_207C() {}
    VecIter_207C(Elem16_207C *p_) : p(p_) {}
    VecIter_207C(const VecIter_207C &o) : p(o.p) {}
    ~VecIter_207C() {}
    s32 operator-(const VecIter_207C &o) const { return p - o.p; }
};

struct Vec_207C {
    Elem16_207C *data;
    s32 size;
    s32 cap;
    VecIter_207C begin() { return VecIter_207C(data); }
    VecIter_207C Insert(VecIter_207C pos, const Elem16_207C &val);
};

VecIter_207C Vec_207C::Insert(VecIter_207C pos, const Elem16_207C &val) {
    s32 idx;
    if (this->size == 0) {
        idx = 0;
    } else {
        VecIter_207C b = this->begin();
        VecIter_207C tmp;
        idx = pos - b;
    }
    if (this->cap < this->size + 1) {
        func_00002808((V_21F8 *) this, this->cap + 10);
    }
    if (this->size > 0) {
        Elem16_207C *p = this->data + this->size;
        const Elem16_207C *src = p - 1;
        if (p != 0) *p = *src;
        for (s32 i = this->size - 1; i > idx; i--) this->data[i] = this->data[i - 1];
        this->data[idx] = val;
    } else {
        Elem16_207C *p = this->data;
        if (p != 0) *p = val;
    }
    this->size++;
    return VecIter_207C(this->data + idx);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000207C);
#endif

#if FW_VERSION < 200
struct E_21F8 { int a[4]; };
struct V_21F8 { E_21F8 *d; int n; int cap; };
extern "C" void func_00002808(V_21F8 *, int);
extern "C" void func_000021F8(V_21F8 *v, E_21F8 *x);

extern "C" void func_000021F8(V_21F8 *v, E_21F8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_00002808(v, v->cap + 10);
    E_21F8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000021F8);
#endif

#if FW_VERSION < 200
struct RInsElem16_228C {
    s32 a, b, c, d;
};

static inline void rins_construct_228C(RInsElem16_228C *p, const RInsElem16_228C &v) {
    if (p != 0) {
        *p = v;
    }
}

struct RInsVec_228C {
    RInsElem16_228C *data;
    s32 size;
    s32 cap;
};

struct RInsIt_228C {
    RInsElem16_228C *p;
    RInsIt_228C(RInsElem16_228C *q) : p(q) {}
    RInsIt_228C(const RInsIt_228C &o) : p(o.p) {}
    s32 operator-(const RInsIt_228C &o) const { return p - o.p; }
    bool operator!=(const RInsIt_228C &o) const { return p != o.p; }
};

extern "C" void func_00002808(V_21F8 *a, int n);
#endif

#if FW_VERSION < 200
extern "C" void func_0000228C(RInsVec_228C *a, const RInsIt_228C &pos, RInsIt_228C first, RInsIt_228C last) {
    s32 idx;
    if (a->size == 0) {
        idx = 0;
    } else {
        RInsIt_228C b(a->data);
        idx = pos - b;
    }
    s32 cnt = last - first;
    s32 ncap = a->cap;
    while (ncap < a->size + cnt) {
        ncap += 10;
    }
    if (a->cap != ncap) {
        func_00002808((V_21F8 *)a, ncap);
    }
    if (a->size > 0) {
        s32 i;
        for (i = a->size + cnt - 1; i >= a->size; i--) {
            RInsElem16_228C *p = &a->data[i];
            rins_construct_228C(p, *(p - cnt));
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
            RInsElem16_228C *p = &a->data[idx];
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
INCLUDE_ASM("nonmatchings/paf", func_0000228C);
#endif

#if FW_VERSION < 200
extern "C" void func_00002808(V_21F8 *a, int n);
struct It_24B8 {
    E_21F8 *p;
    It_24B8(E_21F8 *q) : p(q) {}
    It_24B8(const It_24B8 &o) : p(o.p) {}
    int operator-(const It_24B8 &o) const { return p - o.p; }
    It_24B8 operator+(int n) const { return It_24B8(p + n); }
};

extern "C" It_24B8 func_000024B8(V_21F8 *a, const It_24B8 &first, const It_24B8 &last) {
    typedef E_21F8 T;
    It_24B8 b(a->d);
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
        func_00002808(a, a->cap - 10);
    }
    return It_24B8(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000024B8);
#endif

#if FW_VERSION < 200
struct V_000025C0 { void **d; int n; int cap; };

extern "C" void func_000025C0(V_000025C0 *a, int n) {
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
INCLUDE_ASM("nonmatchings/paf", func_000025C0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000025F4);
#endif

#if FW_VERSION < 200
struct S_23F0 { s32 p; s32 n; };
struct N_23F0 {
    s32 f0;
    N_23F0 *l;
    N_23F0 *r;
    S_23F0 key;
    s32 pad;
    s32 f18;
    s32 f1C;
    S_23F0 val;
    s32 pad2;
    s8 f2C;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000022F0(s32 a, s32 color, N_23F0 *src) {
    N_23F0 *n = (N_23F0 *) sce_paf_private_malloc2(0x30);
    if (n != 0) {
        n->f0 = color;
        n->l = 0;
        s8 c = src->f2C;
        n->r = 0;
        S_23F0 *k = &n->key;
        k->p = (s32) &D_001ABCF0;
        k->n = 0;
        func_00002AE4((s32) k, (s32) &src->key);
        n->f1C = src->f1C;
        n->f18 = src->f18;
        S_23F0 *v = &n->val;
        v->p = (s32) &D_001ABCF0;
        v->n = 0;
        func_00002AE4((s32) v, (s32) &src->val);
        n->f2C = c;
    }
    if (src->l != 0)
        n->l = (N_23F0 *) func_000022F0(a, (s32) n, src->l);
    if (src->r != 0)
        n->r = (N_23F0 *) func_000022F0(a, (s32) n, src->r);
    return (s32) n;
}
#endif

#if FW_VERSION < 200
struct N24F0 { N24F0 *p; N24F0 *l; N24F0 *r; };
#endif

#if FW_VERSION < 200
extern "C" void func_000023F0(N24F0 **t) {
    N24F0 *n = ((N24F0 *(*)(void *))func_00002578)(t);
    while (n) {
        if (n->l) {
            n = n->l;
        } else if (n->r) {
            n = n->r;
        } else {
            N24F0 *p = n->p;
            if (p) {
                if (p->l == n) p->l = 0;
                else p->r = 0;
            }
            char *q = (char *)n + 0xC;
            ((void(*)(void *))func_00001DB4)((char *)n + 0x20);
            ((void(*)(void *))func_00001DB4)(q);
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t[0] = 0;
    t[1] = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_000023F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00002680);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf", func_0000275C);
#endif

#if FW_VERSION < 200
extern "C" void func_00002808(V_21F8 *a, int n) {
    typedef E_21F8 T;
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
INCLUDE_ASM("nonmatchings/paf", func_00002808);
#endif

#if FW_VERSION < 260
PafRbNode *func_00002578(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Sub44_2400 {
    u8 d[0x0C];
    inline Sub44_2400(const Sub44_2400 &o) {
        ((void (*)(void *, const void *))func_000024CC)(this, &o);
    }
};
struct Param_2400 {
    Str_10AC s0;
    Str_10AC s1;
    s32 f18, f1C, f20, f24;
    Str_10AC s2;
    s32 f34, f38, f3C, f40;
    Sub44_2400 sub44;
    s32 f50;
};
extern "C" void func_00002400(void *dst, const void *src) {
    new (dst) Param_2400(*(const Param_2400 *)src);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00002400);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00002964);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000024CC(struct PafRbTree *arg0, struct PafRbTree *arg1) {
    s32 temp_v0;

    arg0->root = 0;
    temp_v0 = arg1->root;
    arg0->count = 0;
    if (temp_v0 != 0) {
        arg0->root = func_000025BC((s32) arg0, 0, temp_v0);
        arg0->count = arg1->count;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" Ss_2AE4 *func_00002AE4(Ss_2AE4 *t, Ss_2AE4 *o) {
    if (t->d != (char*)&D_001ABCF0) sce_paf_private_free2(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_001ABCF0;
        t->n = 0;
        return t;
    }
    char *p = (char *)sce_paf_private_malloc2(n + 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    sce_paf_private_memcpy(p, o->d, m + 1);
    return t;
}

static inline __attribute__((always_inline)) s32 cloneNode_25BC(s32 a, s32 color, N_23F0 *src) {
    N_23F0 *n = (N_23F0 *) sce_paf_private_malloc2(0x30);
    if (n != 0) {
        n->f0 = color;
        n->l = 0;
        s8 c = src->f2C;
        n->r = 0;
        S_23F0 *k = &n->key;
        k->p = (s32) &D_001ABCF0;
        k->n = 0;
        func_00002AE4((Ss_2AE4 *) k, (Ss_2AE4 *) &src->key);
        n->f1C = src->f1C;
        n->f18 = src->f18;
        S_23F0 *v = &n->val;
        v->p = (s32) &D_001ABCF0;
        v->n = 0;
        func_00002AE4((Ss_2AE4 *) v, (Ss_2AE4 *) &src->val);
        n->f2C = c;
    }
    if (src->l != 0)
        n->l = (N_23F0 *) func_000025BC(a, (s32) n, (s32) src->l);
    if (src->r != 0)
        n->r = (N_23F0 *) func_000025BC(a, (s32) n, (s32) src->r);
    return (s32) n;
}

extern "C" s32 func_000025BC(s32 a, s32 color, s32 src) {
    return cloneNode_25BC(a, color, (N_23F0 *) src);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00002AE4);

INCLUDE_ASM("nonmatchings/paf", func_000025BC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_000028E4);

INCLUDE_ASM("nonmatchings/paf", func_000029E8);

INCLUDE_ASM("nonmatchings/paf", func_00002AE4);

INCLUDE_ASM("nonmatchings/paf", func_00002B78);
#endif

s32 func_00002C90(void) {
    *func_0003F340() = 0;
    return 1;
}

paf::View::Argument::operator int() const {
    switch (type) {
    case 0:
        return value.i;
    case 1:
        return (int) value.f;
    case 2:
        return 0;
    }
    return 0;
}

paf::View::Argument::operator float() const {
    switch (type) {
    case 0:
        return (float) value.i;
    case 1:
        return value.f;
    case 2:
        return 0.0f;
    }
    return 0.0f;
}

#if FW_VERSION < 200
extern char D_0016E660[];

extern "C" s32 *scePaf_8860B0FD(s32 *ret, paf::View::Argument *a) {
    s32 unused[2];
    switch (a->type) {
    case 0:
        ret[0] = (s32) &D_001ABCF0;
        ret[1] = 0;
        func_0000202C((s32) ret, (s32) D_0016E660);
        break;
    case 1:
        ret[0] = (s32) &D_001ABCF0;
        ret[1] = 0;
        func_0000202C((s32) ret, (s32) D_0016E660);
        break;
    case 2:
        ret[0] = (s32) &D_001ABCF0;
        ret[1] = 0;
        func_00002AE4((s32) ret, (s32) a + 8);
        break;
    default:
        ret[0] = (s32) &D_001ABCF0;
        ret[1] = 0;
        func_0000202C((s32) ret, (s32) D_0016E660);
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf", scePaf_8860B0FD);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00002820(s32 *t) {
    PafLess cmp;
    s32 *vt = (s32 *)&D_001ABCF0;
    t[0] = (s32)vt;
    t[0xC / 4] = (s32)vt;
    t[0x28 / 4] = (s32)vt;
    t[0x38 / 4] = 0x64;
    t[1] = 0;
    t[0x10 / 4] = 0;
    t[0x18 / 4] = 0;
    t[0x1C / 4] = 0;
    t[0x20 / 4] = 0;
    t[0x24 / 4] = 0;
    t[0x2C / 4] = 0;
    t[0x34 / 4] = 0;
    t[0x3C / 4] = 0;
    t[0x40 / 4] = 0;
    func_0000C280((void *)((s32)t + 0x44), cmp);
    t[0x50 / 4] = 0xC;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00002714(s32 *t) {
    PafLess cmp;
    s32 *vt = (s32 *)&D_001ABCF0;
    t[0] = (s32)vt;
    t[0xC / 4] = (s32)vt;
    t[0x24 / 4] = (s32)vt;
    t[0x34 / 4] = 0x64;
    t[1] = 0;
    t[0x10 / 4] = 0;
    t[0x18 / 4] = 0;
    t[0x1C / 4] = 0;
    t[0x20 / 4] = 0;
    t[0x28 / 4] = 0;
    t[0x30 / 4] = 0;
    t[0x38 / 4] = 0;
    t[0x3C / 4] = 0;
    func_0000C280((void *)((s32)t + 0x40), cmp);
    t[0x4C / 4] = 0xC;
}
#endif

#if FW_VERSION < 200
paf::View::InitParam::InitParam() {
    PafLess cmp;

    unk0 = &D_001ABCF0;
    unk4 = 0;
    unkC = &D_001ABCF0;
    unk10 = 0;
    unk18 = 0;
    unk1C = 0;
    unk20 = 0;
#if FW_VERSION >= 150
    unk24_150 = 0;
#endif
    unk24 = &D_001ABCF0;
    unk28 = 0;
    unk30 = 0;
    unk34 = 100;
    unk38 = 0;
    unk3C = 0;
    func_0000C280(map, cmp);
    unk4C = 12;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View9InitParamC1Ev);
#endif

void paf::View::Load(const paf::View::InitParam &param, void (*cb)(paf::View *)) {
#if FW_VERSION == 100
    ((App_10AC *)D_001A4E1C)->Method((const Param_10AC *) &param, (void *) cb);
#else
    func_000010AC(D_001A4E1C, (s32) &param, (s32) cb);
#endif
}

#if FW_VERSION < 260
void paf::View::Unload(paf::View *view, void (*cb)(char const *)) {
#if FW_VERSION < 150
    view->PageCloseAll();
#endif
    func_00000F2C(D_001A4E1C, view, cb);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View6UnloadEPS0_PFvPKcE);
#endif

#if FW_VERSION == 282
void paf::View::Unload(paf::View* cxxp1, void (*cxxp2)(char const*)) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    func_00001174(D_001A4E1C, arg0, 0, arg1);
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View6UnloadEPKcPFvS2_E);
#endif

paf::View *paf::View::Find(char const *name) {
#if FW_VERSION < 200
    return (paf::View *) func_00001358((Vec_1358 *) D_001A4E1C, name);
#else
    return (paf::View *) func_00001358((s32) D_001A4E1C, (s32) name);
#endif
}

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00002F54);
#endif

#if FW_VERSION < 200
extern "C" {
extern char D_0016E664[];
extern char D_0016E66C[];
extern char D_0016E69C[];
#if FW_VERSION >= 151
s32 func_000337EC(void *, const char *, void **, u32 *);
#else
s32 func_00033C8C(void *, const char *, void **, u32 *);
#endif
s32 func_00009768(void *, void *, u32);
struct View_2890;
#if FW_VERSION >= 150
void func_0000C070(View_2890 *);
void func_0000BF9C(View_2890 *);
void func_0000BEC8(View_2890 *);
#else
void func_0000BD1C(View_2890 *);
void func_0000BCAC(View_2890 *);
void func_0000BC3C(View_2890 *);
#endif
s32 func_0000B5AC(void *, s32);
s32 func_00035D24(void *, s32, s32, void **, u32 *);
s32 func_00035E4C(void *, void **);
paf::SurfaceRCPtr<paf::Surface> func_0000AA2C(const paf::View *, s32);
}

template <class T>
struct Alloc2890 {
    Alloc2890() {}
    ~Alloc2890() {}
};

struct ViewArg_2890 {
    u8 f00[0x0C];
    u8 f0C[0x0C];
    u32 f18;
    u32 f1C;
    u32 f20;
#if FW_VERSION >= 150
    u32 f24_150;
#endif
    void *f24;
    s32 f28;
    u32 f2C;
    void *f30;
    u32 f34;
    s32 f38;
    paf::SurfacePool *f3C;
    u8 f40[0x0C];
    u32 f4C;
};

struct Str_2890 {
    void *vt;
    u32 f04;
    u32 f08;
    Str_2890(const void *src) : vt(&D_001ABCF0), f04(0) {
        ((s32 (*)(s32, s32))func_00002AE4)((s32)this, (s32)src);
    }
};

struct View_2890 {
    u8 f00;
    u8 pad01[3];
    u8 f04[0x0C];
    u8 f10[0x0C];
    u32 cb1C;
    u32 f20;
    u32 f24;
#if FW_VERSION >= 150
    u32 f28_150;
#endif
    void *f28;
    u8 f2C[0x0C];
    u8 f38[0x0C];
    u8 f44[0x0C];
    void *res;
    u32 f54, f58, f5C;
    u32 f60[12];
    u32 f90[22];
    u32 fE8;
    u32 fEC, fF0, fF4;
    u32 fF8[37];
    u8 f18C[0x0C];
    u8 f198[0x0C];
    u8 f1A4[0x0C];
    void *poolMem;
    paf::SurfacePool *pool;
    u8 f1B8[0x0C];
    u32 f1C4;
    void *f1C8;
    u32 f1CC;
    u8 f1D0;
    u8 pad1D1[3];
    void *f1D4, *f1D8, *f1DC;
    void *f1E0;

    View_2890(const ViewArg_2890 *arg);
};
#endif

#if FW_VERSION < 200
View_2890::View_2890(const ViewArg_2890 *arg) {
    f00 = 0;
    new (&f04) Str_2890(&arg->f00);
    new (&f10) Str_2890(&arg->f0C);
    f28 = NULL;
    cb1C = arg->f18;
    f20 = arg->f1C;
    f24 = arg->f20;
#if FW_VERSION >= 150
    f28_150 = arg->f24_150;
#endif
    ((void (*)(void *, const Alloc2890<int> &))func_0000C29C)(&f2C, Alloc2890<int>());
    ((void (*)(void *, const Alloc2890<short> &))func_0000C2D4)(&f38, Alloc2890<short>());
    ((void (*)(void *, const Alloc2890<char> &))func_0000C30C)(&f44, Alloc2890<char>());
    res = NULL;
    f54 = 0;
    f58 = 0;
    f5C = 0;
    ((void (*)(void *, s32))func_0000C344)(&f60[0], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[1], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[2], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[3], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[4], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[5], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[6], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[7], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[8], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[9], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[10], 0);
    ((void (*)(void *, s32))func_0000C344)(&f60[11], 0);
    f90[0] = 0; f90[1] = 0; f90[2] = 0; f90[3] = 0;
    f90[4] = 0; f90[5] = 0; f90[6] = 0; f90[7] = 0;
    f90[8] = 0; f90[9] = 0; f90[10] = 0; f90[11] = 0;
    f90[12] = 0; f90[13] = 0; f90[14] = 0; f90[15] = 0;
    f90[16] = 0; f90[17] = 0; f90[18] = 0; f90[19] = 0;
    f90[20] = 0; f90[21] = 0;
    ((void (*)(void *))func_0001B1D4)(&fE8);
    fEC = 0;
    fF0 = 0;
    fF8[0] = 0; fF8[1] = 0; fF8[2] = 0; fF8[3] = 0;
    fF8[4] = 0; fF8[5] = 0; fF8[6] = 0; fF8[7] = 0;
    fF8[8] = 0; fF8[9] = 0; fF8[10] = 0; fF8[11] = 0;
    fF8[12] = 0; fF8[13] = 0; fF8[14] = 0; fF8[15] = 0;
    fF8[16] = 0; fF8[17] = 0; fF8[18] = 0; fF8[19] = 0;
    fF8[20] = 0; fF8[21] = 0; fF8[22] = 0; fF8[23] = 0;
    fF8[24] = 0; fF8[25] = 0; fF8[26] = 0; fF8[27] = 0;
    fF8[28] = 0; fF8[29] = 0; fF8[30] = 0; fF8[31] = 0;
    fF8[32] = 0; fF8[33] = 0; fF8[34] = 0; fF8[35] = 0;
    fF8[36] = 0;
    ((void (*)(void *, const Alloc2890<long> &))func_0000C364)(&f18C, Alloc2890<long>());
    ((void (*)(void *, const Alloc2890<long> &))func_0000C364)(&f198, Alloc2890<long>());
    ((void (*)(void *, const Alloc2890<long> &))func_0000C364)(&f1A4, Alloc2890<long>());
    poolMem = NULL;
    pool = NULL;
#if FW_VERSION >= 150
    ((void (*)(void *, const void *))func_000024CC)(&f1B8, &arg->f40);
#else
    ((void (*)(void *, const void *))func_00001BE0)(&f1B8, &arg->f40);
#endif
    f1C4 = arg->f4C;
    f1E0 = arg->f30;
    f1C8 = NULL;
    f1CC = arg->f34;
    f1D0 = 1;
    f1D4 = 0;
    f1D8 = 0;
    f1DC = 0;

    s32 poolSize = arg->f38;
    if (poolSize != 0) {
        poolMem = sce_paf_private_memalign(16, poolSize);
        paf::SurfacePool *sp = (paf::SurfacePool *)::operator new(0x1C);
        new (sp) paf::SurfacePool(poolMem, poolSize, NULL);
        pool = sp;
    } else if (arg->f3C != NULL) {
        pool = arg->f3C;
    } else {
        pool = *(paf::SurfacePool **)((u8 *)D_001A4E1C + 0x24);
    }

    if (f1E0 != NULL) {
        s32 err = func_00035E4C(f1E0, &res);
        if (err != 0) {
            sce_paf_private_printf(D_0016E69C, err);
        }
    } else if (arg->f28 != 0) {
        u32 tmp50;
#if FW_VERSION >= 150
        if (((void (**(*)(void))(void)) func_000103D4)()[5] != 0) {
            ((void (**(*)(void))(void)) func_000103D4)()[5]();
        }
#endif
        s32 err = func_00035D24(arg->f24, 1, 0, &res, &tmp50);
#if FW_VERSION >= 150
        if (((void (**(*)(void))(void)) func_000103D4)()[6] != 0) {
            ((void (**(*)(void))(void)) func_000103D4)()[6]();
        }
#endif
        if (err != 0) {
            sce_paf_private_printf(D_0016E66C, arg->f24, err);
        }
    }

    if (res != NULL) {
#if FW_VERSION >= 150
        func_0000C070(this);
#else
        func_0000BD1C(this);
#endif
        if (res != NULL) {
#if FW_VERSION >= 150
            func_0000BF9C(this);
#else
            func_0000BCAC(this);
#endif
            void *tbl;
            if (PAF_Resource_DOMGetNodeTable((s32)res, 0x500, (s32 *)&tbl) == 0) {
                void *nd;
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                while (nd != NULL) {
                    func_0000B5AC(this, (s32)nd);
                    PAF_Resource_DOMGetNodeNext((s32)nd, (s32 *)&nd);
                }
            }
            ((void (*)(void *))func_0000C174)(this);
        }
        if (res != NULL && (f1C4 & 0xC) == 0xC) {
#if FW_VERSION >= 150
            func_0000BEC8(this);
#else
            func_0000BC3C(this);
#endif
            void *tbl;
            if (PAF_Resource_DOMGetNodeTable((s32)res, 0x400, (s32 *)&tbl) == 0) {
                void *nd;
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                while (nd != NULL) {
                    func_0000AA2C((const paf::View *)this, (s32)nd);
                    PAF_Resource_DOMGetNodeNext((s32)nd, (s32 *)&nd);
                }
            }
            ((void (*)(void *))func_0000C0A0)(this);
#if FW_VERSION >= 150
            if (((void (**(*)(void))(void)) func_000103D4)()[5] != 0) {
                ((void (**(*)(void))(void)) func_000103D4)()[5]();
            }
#endif
            ((void (*)(void *))func_00041424)(res);
#if FW_VERSION >= 150
            if (((void (**(*)(void))(void)) func_000103D4)()[6] != 0) {
                ((void (**(*)(void))(void)) func_000103D4)()[6]();
            }
#endif
        }
        if (res != NULL) {
            void *tbl;
            if (PAF_Resource_DOMGetNodeTable((s32)res, 0x600, (s32 *)&tbl) == 0) {
                void *nd;
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                while (nd != NULL) {
                    *(void **)func_0003F340(nd) = this;
                    PAF_Resource_DOMGetNodeNext((s32)nd, (s32 *)&nd);
                }
            }
        }
        if (res != NULL) {
            void *tbl;
            if (PAF_Resource_DOMGetNodeTable((s32)res, 0x900, (s32 *)&tbl) == 0) {
                void *nd;
                PAF_Resource_DOMGetNodeFirstChild((s32)tbl, (s32)&nd);
                while (nd != NULL) {
                    *(void **)func_0003F340(nd) = this;
                    PAF_Resource_DOMGetNodeNext((s32)nd, (s32 *)&nd);
                }
            }
        }
    }

#if FW_VERSION >= 150
    /* variable reused for unrelated values (rule 13): keeps hasJs in $s1 */
    poolSize = 0;
#else
    int hasJs = 0;
#endif
    if (res != NULL) {
        void *jsData;
        u32 jsSize;
#if FW_VERSION >= 151
        if (func_000337EC(res, D_0016E664, &jsData, &jsSize) == 0) {
#else
        if (func_00033C8C(res, D_0016E664, &jsData, &jsSize) == 0) {
#endif
            if (func_00009768(this, jsData, jsSize) != 0) {
#if FW_VERSION >= 150
                poolSize = 1;
#else
                hasJs = 1;
#endif
            }
        }
    }
    if (cb1C != 0) {
        ((void (*)(void *))cb1C)(this);
    }
#if FW_VERSION >= 150
    if (poolSize) {
#else
    if (hasJs) {
#endif
        ((void (*)(void *))func_0000A6DC)(this);
    }
    f00 = 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_00002890);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000031F4);
#endif

#if FW_VERSION < 200
extern "C" {
extern char D_0016E6C8[];
s32 func_00035EB8(void *);
s32 func_00035DEC(void *);
}

struct VirtObj_34E8 {
    virtual ~VirtObj_34E8();
};

struct RCObj_34E8 {
    virtual ~RCObj_34E8();
    s32 ref;
};

struct RCPtr_34E8 {
    RCObj_34E8 *p;
    ~RCPtr_34E8() {
        if (p != NULL && --p->ref <= 0) {
            delete p;
        }
    }
};

struct JsVal_34E8 {
    PSJSValueImpl *p;
    ~JsVal_34E8() {
        if (p != NULL) {
            p->DecRef();
        }
    }
};

struct JsName_34E8 {
    psjsname_impl *p;
    ~JsName_34E8() {
        if (p != NULL) {
            p->DecRef();
        }
    }
};

struct VirtPtr_34E8 {
    VirtObj_34E8 *p;
    ~VirtPtr_34E8() {
        if (p != NULL) {
            delete p;
        }
    }
};

struct Str_34E8 {
    u32 d[3];
    ~Str_34E8() { ((void (*)(void *))func_00001DB4)(this); }
};

struct WStr_34E8 {
    u32 d[3];
    ~WStr_34E8() { ((void (*)(void *))func_00001FE4)(this); }
};

struct Map2C_34E8 {
    u32 d[3];
    ~Map2C_34E8() { ((void (*)(void *))func_0000C2B8)(this); }
};

struct Map38_34E8 {
    u32 d[3];
    ~Map38_34E8() { ((void (*)(void *))func_0000C2F0)(this); }
};

struct Map44_34E8 {
    u32 d[3];
    ~Map44_34E8() { ((void (*)(void *))func_0000C328)(this); }
};

struct List_34E8 {
    u32 d[3];
    ~List_34E8() { ((void (*)(void *))func_0000BEDC)(this); }
};

struct JsE8_34E8 {
    u32 d;
    ~JsE8_34E8() { ((void (*)(void *))func_0001B2F8)(this); }
};

struct View_34E8 {
    u8 f00;
    u8 pad01[3];
    Str_34E8 f04;
    Str_34E8 f10;
    u32 f1C, f20, f24;
#if FW_VERSION >= 150 && FW_VERSION <= 152
    u32 f24_150;
#endif
    void *f28;
    Map2C_34E8 f2C;
    Map38_34E8 f38;
    Map44_34E8 f44;
    void *res;
    u32 f54, f58, f5C;
    RCPtr_34E8 f60_0, f60_1, f60_2, f60_3, f60_4, f60_5;
    RCPtr_34E8 f60_6, f60_7, f60_8, f60_9, f60_10, f60_11;
    u32 f90[22];
    JsE8_34E8 fE8;
    JsVal_34E8 fEC;
    VirtPtr_34E8 fF0;
    u32 fF4;
    JsVal_34E8 fF8_0, fF8_1, fF8_2, fF8_3, fF8_4;
    JsVal_34E8 fF8_5, fF8_6, fF8_7, fF8_8, fF8_9;
    JsVal_34E8 fF8_10, fF8_11, fF8_12, fF8_13, fF8_14;
    JsName_34E8 f134_0, f134_1, f134_2, f134_3, f134_4, f134_5;
    JsName_34E8 f134_6, f134_7, f134_8, f134_9, f134_10, f134_11;
    JsName_34E8 f134_12, f134_13, f134_14, f134_15, f134_16, f134_17;
    JsName_34E8 f134_18, f134_19, f134_20, f134_21;
    List_34E8 f18C;
    List_34E8 f198;
    List_34E8 f1A4;
    void *poolMem;
    VirtObj_34E8 *pool;
    WStr_34E8 f1B8;
    u32 f1C4;
    void *f1C8;
    u32 f1CC;
    u8 f1D0;
    u8 pad1D1[3];
    void *f1D4, *f1D8, *f1DC;
    void *f1E0;

    ~View_34E8();
    void PageCloseAll();
};

View_34E8::~View_34E8() {
    if (res != NULL) {
        PageCloseAll();
        s32 tbl;
        if (PAF_Resource_DOMGetNodeTable((s32)res, 0x400, &tbl) == 0) {
            s32 node;
            PAF_Resource_DOMGetNodeFirstChild(tbl, (s32)&node);
            while (node != 0) {
                RCObj_34E8 *s = *(RCObj_34E8 **)func_0003F340(node);
                if (s != NULL && --s->ref <= 0) {
                    delete s;
                }
                PAF_Resource_DOMGetNodeNext(node, &node);
            }
        }
        s32 tbl2;
        if (PAF_Resource_DOMGetNodeTable((s32)res, 0x500, &tbl2) == 0) {
            s32 node;
            PAF_Resource_DOMGetNodeFirstChild(tbl2, (s32)&node);
            while (node != 0) {
                void *s = *(void **)func_0003F340(node);
                if (s != NULL) {
                    ((void (*)(void *))func_00152108)(s);
                }
                PAF_Resource_DOMGetNodeNext(node, &node);
            }
        }
        ((void (*)(void *))func_0000C248)(this);
        s32 err;
        if (f1E0 != NULL) {
            err = func_00035EB8(res);
        } else {
            err = func_00035DEC(res);
        }
        if (err != 0) {
            sce_paf_private_printf(D_0016E6C8, err);
        }
    }
    if (poolMem != NULL) {
        if (pool != NULL) {
            delete pool;
        }
        sce_paf_private_free(poolMem);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00003D94);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00002FC8);

INCLUDE_ASM("nonmatchings/paf", func_00003724);

INCLUDE_ASM("nonmatchings/paf", func_00004798);
#endif

#if FW_VERSION < 200
extern "C" void func_000050B0(paf::View *t) {
    s32 sp[2];
    if (t->resource != 0 && (t->flags1C4 & 1)) {
        if (!PAF_Resource_DOMGetNodeTable(t->resource, 0x800, &sp[0])) {
            if (!PAF_Resource_DOMGetNodeFirstChild(sp[0], (s32)&sp[1])) {
                t->PageOpen((void *)sp[1], 0, 0);
                if (t->flags1C4 & 2) t->PageActivate((void *)sp[1]);
            }
        }
    }
    void (*cb)(paf::View *) = *(void (**)(paf::View *))((char *)t + 0x20);
    if (__builtin_expect(cb != 0, 0)) cb(t);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000050B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00004980(void *p) {
    void (*fn)(void *) = *(void (**)(void *))((char *)p + 0x24);
    if (__builtin_expect(fn != 0, 0)) fn(p);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00004980);
#endif

#if FW_VERSION < 200
extern "C" void func_0000515C(char *p);

extern "C" void func_0000515C(char *p) {
    void (*f)(char *) = *(void (**)(char *))(p + 0x24 + PAF_P4_150);
    if (__builtin_expect(f != 0, 0)) f(p);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000515C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000518C);
#endif

#if FW_VERSION < 200
struct PafMapTmp_9178 {
    s32 *node;
    PafMapTmp_9178() {}
    ~PafMapTmp_9178() { node = 0; }
};

paf::View::Argument paf::View::GetArg(const char *name) const {
    Argument r;
    PafMapRef it(0);
    {
    PafMapTmp_9178 tmp;
    s32 key[8];

    key[0] = (s32) &D_001ABCF0;
    key[1] = 0;
    func_0000202C((s32) key, (s32) name);
    func_0000C380((s32 *) &tmp, (s32) &this->unk1B8, (s32) key);
    it.node = tmp.node;
    ((void (*)(s32 *)) func_00001DB4)(key);
    }
    s32 *str = (s32 *) r.str;
    if (it.node != 0) {
        s32 v7 = it.node[7];
        s32 v6 = it.node[6];
        str[0] = (s32) &D_001ABCF0;
        r.value.i = v7;
        r.type = v6;
        str[1] = 0;
        func_00002AE4((s32) str, (s32) (it.node + 8));
    } else {
        s32 *w = (s32 *) &r;
        w[2] = (s32) &D_001ABCF0;
        w[0] = 0;
        w[1] = 0;
        w[3] = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View6GetArgEPKc);
#endif

#if FW_VERSION < 200
extern "C" void func_00005290(s32 arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32*)*func_0003F340(arg2);
    if (__builtin_expect(p == 0, 0)) {
        sce_paf_private_printf(D_0016E6F4, 0, 0);
    } else {
        s32 *vt = (s32*)p[0];
        ((void (*)(s32 *))vt[0xB8 / 4])(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00005290);
#endif

void func_000052E8(s32 arg0, s32 arg1, s32 arg2) {
    func_0000B914(*func_0003F340(arg2), arg2);
}

void func_0000531C(s32 arg0, s32 arg1, s32 arg2) {
    func_00005AF8(*func_0003F340(arg2), (paf::PhHandler *)arg0, arg2);
}

#if FW_VERSION < 200
extern "C" s32 func_000C33A0(void *);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
struct PhEvent_5360 {
    void *vt;
    u8 pad[0x1C];
    PhEvent_5360(u32 a, s32 b);
    ~PhEvent_5360() { void *v = &D_0016EE68; vt = v; }
};
#endif
extern "C" s32 func_00005360(s32 a) {
    s32 *p = (s32 *) *func_0003F340(a);
    if (p != 0) {
#if FW_VERSION >= 150
        PhEvent_5360 ev(0x103, (s32) p);
        ((s32 (*)(void *))func_000C33A0)(&ev);
#else
        paf::PhEvent ev(0x103, (s32) p);
        func_000C33A0(&ev);
#endif
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00005360);
#endif

#if FW_VERSION < 151
s32 paf::View::GetPage(char const *name) const {
    s32 sp;
    s32 res = resource;
    s32 r = 0;
    if (__builtin_expect(res != 0, 1)) {
        if (PAF_Resource_GetPageNodeByID(res, (s32)name, (s32)&sp) != 0) return r;
        r = sp;
    }
    return r;
}
#elif FW_VERSION < 200
s32 paf::View::GetPage(char const *name) const {
    s32 sp;
    s32 res = resource;
    s32 r = 0;
    if (__builtin_expect(res != 0, 1)) {
        if (PAF_Resource_GetPageNodeByID(res, (s32)name, (s32)&sp) == 0) {
            r = sp;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View7GetPageEPKc);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016E660);

INCLUDE_RODATA("nonmatchings/paf", D_0016E664);

INCLUDE_RODATA("nonmatchings/paf", D_0016E66C);

INCLUDE_RODATA("nonmatchings/paf", D_0016E69C);

INCLUDE_RODATA("nonmatchings/paf", D_0016E6C8);

INCLUDE_RODATA("nonmatchings/paf", D_0016E6F4);

#if FW_VERSION < 200
#include "paf_appear.h"
#include "paf_widget_data.h"

extern "C" {
extern const float D_0016EE3C;
extern const float D_0016EE40;
void func_000DB188(void *, void *, void *);
void func_0000BDD4(paf::View *, s32);
void *PAF_Resource_DOMGetNodeData(void *);
}

struct PhScene_PO {
    u8 pad0[0x1C];
    void *f1C;
    u8 pad20[0x310];
    s32 f330;
    s32 f334;
    u8 pad338[0x560 - 0x338];
    inline PhScene_PO(void *p, void *a) {
        new (this) paf::PhScene((paf::PhWidget *)p, (paf::PhAppear *)a);
    }
};

struct CamSub_PO {
    u8 pad0[0x10];
    vec4 v10;
    u8 pad20[4];
    s32 x;
    s32 y;
    s32 w;
    s32 h;
};

struct PhCamera_PO : public paf::PhCamera {
    u8 pad33C[0x420 - 0x33C];
    CamSub_PO sub;
    u8 pad454[0x490 - 0x420 - sizeof(CamSub_PO)];
    static inline PhCamera_PO *Create(void *p, void *a) {
        void *m = operator new(0x490);
        func_000DB188(m, p, a);
        return (PhCamera_PO *)m;
    }
};
#endif

#if FW_VERSION < 200
void paf::View::PageOpen(void *node, int a1, int a2) {
    if (*(u8 *)this == 0) {
        sce_paf_private_printf("Error: Can't PageOpen while initializing.\n");
        return;
    }
    if (*func_0003F340((s32)node) != 0) {
        return;
    }
    if (PAF_Resource_DOMGetNodeType((struct Unk_scePaf_D6CD39AF_0 *)node) != 0x801) {
        sce_paf_private_printf("Error: not a page.\n");
        return;
    }
    const char *id = (const char *)PAF_Resource_DOMGetNodeID(this->resource, (s32)node);
    PhScene_PO *scene = new PhScene_PO(0, 0);
    *func_0003F340((s32)node) = (s32)scene;
    scene->f330 = a1;
    scene->f334 = a2;
    scene->f1C = node;
    u8 *data = (u8 *)PAF_Resource_DOMGetNodeData(node);
#if FW_VERSION >= 150
    extern const char D_0016E768[], D_0016E770[], D_0016E77C[], D_0016E78C[];
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, D_0016E768, &jsNames[18], 0x2000A, (const PafRef *)(data + 0x4));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, D_0016E770, &jsNames[19], 0x80001, (const PafRef *)(data + 0xC));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, D_0016E77C, &jsNames[36], 0x80002, (const PafRef *)(data + 0x14));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, D_0016E78C, &jsNames[28], 0x80003, (const PafRef *)(data + 0x1C));
#else
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, "onInit", &jsNames[18], 0x2000A, (const PafRef *)(data + 0x4));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, "onCancel", &jsNames[19], 0x80001, (const PafRef *)(data + 0xC));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, "onContextMenu", &jsNames[36], 0x80002, (const PafRef *)(data + 0x14));
    SetWidgetEvent((s32)node, (paf::PhHandler *)scene, "onActivate", &jsNames[28], 0x80003, (const PafRef *)(data + 0x1C));
#endif
    if (id != 0) {
        func_0000202C((s32)((u8 *)scene + 4), (s32)id);
    }
    PhCamera_PO *cam = PhCamera_PO::Create(scene, 0);
    s32 w = 480;
    s32 h = 272;
    cam->SetPos_ontimer(vec4(0.0f, 0.0f, D_0016EE3C, D_0016EE40), 0);
    cam->KillTimerCB(0x1000001);
    cam->LookAt((paf::PhWidget *)scene, vec4(0.0f, 0.0f, 0.0f, 0.0f), 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
    cam->SetVirtualScreen((float)w, (float)h, D_0016EE3C);
    CamSub_PO *sub = &cam->sub;
    sub->v10 = vec4(0.0f, 0.0f, 0.0f, D_0016EE40);
    sub->w = w;
    sub->h = h;
    sub->y = 0;
    sub->x = 0;
    s32 child;
    PAF_Resource_DOMGetNodeFirstChild((s32)node, &child);
    while (child != 0) {
        CreateWidget(child, (paf::PhWidget *)scene);
        PAF_Resource_DOMGetNodeNext(child, &child);
    }
    func_0000BDD4(this, (s32)node);
    func_0000A950(this, (s32)node, (void *)func_00005360, 0);
    void (*cb)(void *, void *) = *(void (**)(void *, void *))((u8 *)this + 0x1D4 + PAF_P4_150);
    if (cb != 0) {
        cb(this, node);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View8PageOpenEPvii);
#endif

#if FW_VERSION < 200
void paf::View::PageOpen(char const* cxxp1, int cxxp2, int cxxp3) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, (s32) cxxp1, &sp0) == 0) {
        PageOpen(sp0, cxxp2, cxxp3);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View8PageOpenEPKcii);
#endif

#if FW_VERSION == 282
void paf::View::PageOpen(char const* cxxp1, int cxxp2, int cxxp3) {
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 arg3 = (s32) cxxp3;
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        PageOpen(sp0, arg2, arg3);
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf", D_0016E768);

INCLUDE_RODATA("nonmatchings/paf", D_0016E770);

INCLUDE_RODATA("nonmatchings/paf", D_0016E77C);

INCLUDE_RODATA("nonmatchings/paf", D_0016E78C);
#endif

#if FW_VERSION < 200
void paf::View::PageClose(void *page) {
    if (*(u8 *) this == 0) {
        sce_paf_private_printf("Error: Can't PageClose while initializing.\n");
        return;
    }
    paf::PhWidget *w = (paf::PhWidget *) *func_0003F340((s32) page);
    if (w == 0)
        return;
    func_0000184C(D_001A4E1C, w);
    w->DestroyWidget();
    func_0000A950(this, (s32) page, (void *) func_00002C90, 0);
    if (unk1C8 == page)
        unk1C8 = 0;
    if (pageClosed != 0)
        pageClosed(this, page);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View9PageCloseEPv);
#endif

#if FW_VERSION < 200
void paf::View::PageClose(char const* cxxp1) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, (s32) cxxp1, &sp0) == 0) {
        PageClose(sp0);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View9PageCloseEPKc);
#endif

#if FW_VERSION == 282
void paf::View::PageClose(char const* cxxp1) {
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        PageClose(sp0);
    }
}
#endif

#if FW_VERSION < 200
void paf::View::PageCloseAll() {
    s32 table;
    s32 node;
    s32 res = resource;

    if (res != 0 && PAF_Resource_DOMGetNodeTable(res, 0x800, &table) == 0) {
        PAF_Resource_DOMGetNodeFirstChild(table, &node);
        while (node != 0) {
            PageClose((void *) node);
            PAF_Resource_DOMGetNodeNext(node, &node);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12PageCloseAllEv);
#endif

#if FW_VERSION < 200
void paf::View::PageActivate(void *page) {
    paf::View *v = this;
    s32 arg = (s32) page;
    if (*(u8 *) v == 0) {
        sce_paf_private_printf("Error: Can't PageActivate while initializing.\n");
        return;
    }
    s32 *p = (s32 *) *func_0003F340(arg);
    if (p == 0) {
        sce_paf_private_printf("Error: Can't PageActivate while page is closed.\n");
        return;
    }
    s32 *vt = (s32 *) p[0];
    ((void (*)(s32 *, s32, s32)) vt[0xB8 / 4])(p, 0, 0);
    v->unk1C8 = (void *) arg;
    if (v->pageActivated != 0)
        v->pageActivated(v, (void *) arg);
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12PageActivateEPv);
#endif

#if FW_VERSION < 200
void paf::View::PageActivate(char const* cxxp1) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, (s32) cxxp1, &sp0) == 0) {
        PageActivate(sp0);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12PageActivateEPKc);
#endif

#if FW_VERSION == 282
void paf::View::PageActivate(char const* cxxp1) {
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        PageActivate(sp0);
    }
}
#endif

#if FW_VERSION < 200
extern "C" void func_00004F70(paf::View *v, s32 arg) {
    if (*(u8 *) v == 0) {
        sce_paf_private_printf("Error: Can't PageInactivate while initializing.\n");
        return;
    }
    s32 *p = (s32 *) *func_0003F340(arg);
    if (p == 0) {
        sce_paf_private_printf("Error: Can't PageInactivate while page is closed.\n");
        return;
    }
    s32 *vt = (s32 *) p[0];
    if (((s32 (*)(s32 *, s32)) vt[0xBC / 4])(p, 1) < 0) {
        sce_paf_private_printf("Error: PageInactivate failed\n");
        return;
    }
    v->unk1C8 = (void *) arg;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View14PageInactivateEPv);
#endif

#if FW_VERSION < 200
void paf::View::PageInactivate(char const* cxxp1) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, (s32) cxxp1, &sp0) == 0) {
        func_00004F70(this, (s32) sp0);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View14PageInactivateEPKc);
#endif

#if FW_VERSION == 282
void paf::View::PageInactivate(char const* cxxp1) {
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = resource;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        PageInactivate(sp0);
    }
}
#endif

#if FW_VERSION < 200
extern "C" void func_00005AF8(s32 a0, paf::PhHandler *a1, s32 a2);

extern "C" void func_00005AF8(s32 a0, paf::PhHandler *a1, s32 a2) {
    paf::PhHandler *sp0;
    s32 *o;
    s32 *r;
    sp0 = a1;
    func_0000519C(a0, a1);
    o = (s32 *) operator new(FW_VERSION >= 150 ? 0x20 : 0x18);
    func_0000EA6C((struct PafAnimTimer *)o, a0, (s32)sp0, a2);
    r = ((s32 * (*)(s32, paf::PhHandler **))func_0000BF30)(a0 + 0x44 + PAF_P4_150, &sp0);
    *r = (s32) o;
    sp0->SetCallBack(0x100004, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00005B88, (void *)a0);
    ((void(*)(s32 *))func_0000EB14)(o);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00005AF8);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00005B88);
#else
void func_00005B88(s32 arg0, s32 arg1, s32 arg2) {
    func_0000519C(arg2, (paf::PhHandler *)arg0);
}

void paf::View::PlayAnimSequence(paf::PhWidget *widget, char const *name) {
    s32 table;
    s32 node;
    s32 res = resource;

    if (res == 0) {
        return;
    }
    if (PAF_Resource_DOMGetNodeTable(res, 0x900, &table) != 0
        || PAF_Resource_DOMGetNodeChildByID(resource, table, name, &node) != 0) {
        sce_paf_private_printf("Error: unknown anim element - %s \n", name);
        return;
    }
    func_00005AF8((s32) this, widget, node);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View16PlayAnimSequenceEPNS_8PhWidgetEPKc);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View16StopAnimSequenceEPNS_8PhWidgetE);
#else
extern "C" void func_0000519C(s32 a0, paf::PhHandler *a1);

extern "C" void func_0000519C(s32 a0, paf::PhHandler *a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    func_0000C3E8(sp0, a0 + 0x44 + PAF_P4_150, (s32) &a1);
    sp10[0] = 0;
    if (sp0[0] != 0) {
        a1->SetCallBack(0x100004, 0, 0);
        func_0000EB48((struct Unk_func_0000EB48_0 *) *(s32 *) (sp0[0] + 0x10));
        sp20[0] = sp0[0];
        func_0000C420(a0 + 0x44 + PAF_P4_150, sp20);
    }
}
#endif

paf::PhScene *paf::View::PageRoot(void* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    return (paf::PhScene *) *func_0003F340(arg1);
}

#if FW_VERSION < 200
paf::PhScene *paf::View::PageRoot(char const *name) const {
    s32 sp;
    s32 res = resource;
    paf::PhScene *r = 0;
    if (__builtin_expect(res != 0, 1)) {
        if (__builtin_expect(PAF_Resource_GetPageNodeByID(res, (s32)name, (s32)&sp) != 0, 0)) return r;
        r = PageRoot((void *)sp);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View8PageRootEPKc);
#endif

#if FW_VERSION < 200
void paf::View::SetVirtualScreenSize(void *node, int w, int h) {
    paf::PhScene *scene = (paf::PhScene *)*func_0003F340((s32)node);
    s32 k = 500;
    paf::PhCamera *cam = (paf::PhCamera *)scene->GetCamera(0);
    cam->SetVirtualScreen((float)w, (float)h, (float)k);
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View20SetVirtualScreenSizeEPvii);
#endif

#if FW_VERSION < 200
void paf::View::SetVirtualScreenSize(char const *name, int w, int h) {
    s32 node;

    if (resource == 0) {
        return;
    }
    if (PAF_Resource_GetPageNodeByID(resource, (s32) name, (s32) &node) != 0) {
        return;
    }
    SetVirtualScreenSize((void *) node, w, h);
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View20SetVirtualScreenSizeEPKcii);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00005624);
#endif

#if FW_VERSION < 200
/* creates the widget of a resource node, and the ones below it */
#endif

#if FW_VERSION == 100
void paf::View::CreateWidget(s32 node, paf::PhWidget *parent) {
    s32 type = PAF_Resource_DOMGetNodeType(node);
    const char *id = PAF_Resource_DOMGetNodeID(resource, node);
    paf::PhWidget *w;
    const PafIconButtonData *d2;    /* one variable for the XMItem and icon button cases: reproduces the original source */
    switch (type) {
    case PAF_NODE_WIDGET: {
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        *func_0003F340(node) = (s32) w;
        w->node = node;
        SetWidgetData(node, w, (const PafWidgetData *) PAF_Resource_DOMGetNodeData(node), id);
        s32 child;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            CreateWidget(child, w);
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    case PAF_NODE_PLANE: {
        const PafPlaneData *d = (const PafPlaneData *) PAF_Resource_DOMGetNodeData(node);
        if (d->shadow == 0) {
            w = new paf::PhPlane(parent, 0);
        } else {
            w = new paf::PhPlane(parent, new paf::PhAppearTextPlane(0));
            w->vfunc6C(0x19, d->shadow);
        }
        *func_0003F340(node) = (s32) w;
        w->node = node;
        SetWidgetData(node, w, d, id);
        w->vfunc6C(0xF, d->blend);
        SetWidgetTex(w, 0, &d->tex, paf::SurfaceRCPtr<paf::Surface>());
        s32 child;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            CreateWidget(child, w);
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    case PAF_NODE_BUTTON: {
        const PafButtonData *d = (const PafButtonData *) PAF_Resource_DOMGetNodeData(node);
        if (d->shadowTex.offset != -1) {
            w = new paf::PhButton(parent, new paf::PhAppearBtnShadow(0));
            SetWidgetTex(w, 3, &d->shadowTex, paf::SurfaceRCPtr<paf::Surface>());
        } else {
            w = new paf::PhButton(parent, 0);
        }
        *func_0003F340(node) = (s32) w;
        w->node = node;
        SetWidgetData(node, w, d, id);
        w->vfunc6C(0xF, d->blend);
        SetWidgetTex(w, 0, &d->tex, paf::SurfaceRCPtr<paf::Surface>());
        SetWidgetTex(w, 2, &d->focusTex, defaultTex[0]);
        SetWidgetText(w, 0, &d->text);
        w->SetStyle(1, 0xF, 0xFFFF);
        SetWidgetEvent(node, w, "onPush", &jsNames[21], 0x80001, &d->onPush);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[22], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[23], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[24], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[25], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[26], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[27], 0x20004, &d->onFocusDown);
        SetWidgetEvent(node, w, "onContextMenu", &jsNames[36], 0x80002, &d->onContextMenu);
        SetWidgetSound(w, "onPush(Sound)", 0x80003, defaultSound[0]);
        SetWidgetSound(w, "onCancel(Sound)", 0x80004, defaultSound[1]);
        SetWidgetSound(w, "onFocusUpDown(Sound)", 0x80005, defaultSound[2]);
        SetWidgetSound(w, "onFocusLeftRight(Sound)", 0x80006, defaultSound[3]);
        break;
    }
    case PAF_NODE_XMBAR: {
        paf::PhXmBar *bar = new paf::PhXmBar(parent, 0);
        *func_0003F340(node) = (s32) bar;
        w = bar;
        const PafXmBarData *d = (const PafXmBarData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, bar, d, id);
        bar->SetListNum(d->listNum);
        SetWidgetEvent(node, bar, "onPush", &jsNames[36], 0x80001, &d->onPush);
        SetWidgetEvent(node, bar, "onContextMenu", &jsNames[36], 0x80002, &d->onContextMenu);
        SetWidgetEvent(node, bar, "onCursorMove", &jsNames[36], 0x80005, &d->onCursorMove);
        SetWidgetEvent(node, bar, "onScrollIn", &jsNames[36], 0x80003, &d->onScrollIn);
        SetWidgetEvent(node, bar, "onScrollOut", &jsNames[36], 0x80004, &d->onScrollOut);
        SetWidgetSound(bar, "onPush(Sound)", 0x80006, defaultSound[4]);
        SetWidgetSound(bar, "onCursorMove(Sound)", 0x80007, defaultSound[5]);
        s32 child;
        s32 list = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            if (PAF_Resource_DOMGetNodeType(child) == PAF_NODE_XMLIST_COUNT) {
                const PafXmBarListData *ld = (const PafXmBarListData *) PAF_Resource_DOMGetNodeData(child);
                bar->SetListItemNum(list, ld->itemNum);
                SetWidgetTex(bar, list << 24 | 0x26, &ld->tex, defaultTex[9]);
                SetWidgetTex(bar, list << 24 | 0x27, &ld->focusTex, paf::SurfaceRCPtr<paf::Surface>());
                list++;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    case PAF_NODE_XMLIST: {
        paf::PhXmList *list = new paf::PhXmList(parent, 0);
        *func_0003F340(node) = (s32) list;
        w = list;
        const PafXmListData *d = (const PafXmListData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        list->SetItemNum(d->itemNum);
        SetWidgetEvent(node, w, "onPush", &jsNames[36], 0x80001, &d->onPush);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onContextMenu", &jsNames[36], 0x80002, &d->onContextMenu);
        SetWidgetEvent(node, w, "onCursorMove", &jsNames[36], 0x80003, &d->onCursorMove);
        SetWidgetEvent(node, w, "onScrollIn", &jsNames[36], 0x80004, &d->onScrollIn);
        SetWidgetEvent(node, w, "onScrollOut", &jsNames[36], 0x80005, &d->onScrollOut);
        SetWidgetSound(w, "onPush(Sound)", 0x80001, defaultSound[6]);
        SetWidgetSound(w, "onCursorMove(Sound)", 0x80003, defaultSound[7]);
        break;
    }
    case PAF_NODE_PROGRESS: {
        paf::PhProgress *progress = new paf::PhProgress(parent, 0);
        *func_0003F340(node) = (s32) progress;
        w = progress;
        const PafProgressData *d = (const PafProgressData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        progress->SetMaxValue(d->maxValue);
        progress->SetValue(d->value);
        SetWidgetTex(w, 1, &d->tex1, defaultTex[1]);
        SetWidgetTex(w, 2, &d->tex2, defaultTex[2]);
        SetWidgetTex(w, 3, &d->tex3, defaultTex[3]);
        break;
    }
    case PAF_NODE_SCROLL: {
        paf::PhScroll *scroll = new paf::PhScroll(parent, 0);
        *func_0003F340(node) = (s32) scroll;
        w = scroll;
        const PafScrollData *d = (const PafScrollData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        scroll->SetMaxValue(d->maxValue);
        scroll->SetVisibleAmount(d->visibleAmount);
        scroll->SetValue(d->value);
        SetWidgetTex(w, 1, &d->tex1, defaultTex[4]);
        SetWidgetTex(w, 2, &d->tex2, defaultTex[5]);
        SetWidgetTex(w, 3, &d->tex3, defaultTex[6]);
        SetWidgetTex(w, 4, &d->tex4, defaultTex[7]);
        SetWidgetTex(w, 5, &d->tex5, defaultTex[8]);
        break;
    }
    case PAF_NODE_MENU_LIST: {
        paf::PhMenuList *w = new paf::PhMenuList(parent, 0);
        *func_0003F340(node) = (s32) w;
        s32 child;
        bool hasScroll = false;
        s32 items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            s32 childType = PAF_Resource_DOMGetNodeType(child);
            const char *childId = PAF_Resource_DOMGetNodeID(resource, child);
            switch (childType) {
            case PAF_NODE_SCROLL:
                if (!hasScroll) {
                    paf::PhScroll *scroll = new paf::PhScroll(w, 0);
                    *func_0003F340(child) = (s32) scroll;
                    const PafScrollData *sd = (const PafScrollData *) PAF_Resource_DOMGetNodeData(child);
                    SetWidgetData(child, scroll, sd, id);
                    scroll->SetMaxValue(sd->maxValue);
                    scroll->SetVisibleAmount(sd->visibleAmount);
                    scroll->SetValue(sd->value);
                    SetWidgetTex(scroll, 1, &sd->tex1, defaultTex[4]);
                    SetWidgetTex(scroll, 2, &sd->tex2, defaultTex[5]);
                    SetWidgetTex(scroll, 3, &sd->tex3, defaultTex[6]);
                    SetWidgetTex(scroll, 4, &sd->tex4, defaultTex[7]);
                    SetWidgetTex(scroll, 5, &sd->tex5, defaultTex[8]);
                    if (childId != 0) {
                        func_0000202C((s32) &scroll->name, (s32) childId);
                    }
                    hasScroll = true;
                }
                break;
            case PAF_NODE_MENU_ITEM:
                items++;
                break;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        const PafMenuListData *d = (const PafMenuListData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->vfuncC8(items, d->unk40, d->unk44, 3);
        w->SetDispNum(d->selectable);
        w->SetSelected(d->selected);
        w->vfunc70(0x30, d->animTime);
        SetWidgetTex(w, 10, &d->focusTex, defaultTex[0]);
        SetWidgetTex(w, 4, 0, defaultTex[10]);
        SetWidgetTex(w, 5, 0, defaultTex[11]);
        SetWidgetEvent(node, w, "onPush", &jsNames[36], 0x80004, &d->onPush);
        SetWidgetEvent(node, w, "onCursorMove", &jsNames[36], 0x80006, &d->onCursorMove);
        SetWidgetEvent(node, w, "onScrollIn", &jsNames[36], 0x80001, &d->onScrollIn);
        SetWidgetEvent(node, w, "onScrollOut", &jsNames[36], 0x80002, &d->onScrollOut);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[36], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[36], 0x20004, &d->onFocusDown);
        SetWidgetSound(w, "onCancel(Sound)", 0x80003, defaultSound[10]);
        SetWidgetSound(w, "onPush(Sound)", 0x80007, defaultSound[11]);
        SetWidgetSound(w, "onCursorMove(Sound)", 0x80008, defaultSound[12]);
        break;
    }
    case PAF_NODE_TEXT: {
        paf::PhText *text = new paf::PhText(parent, 0);
        *func_0003F340(node) = (s32) text;
        w = text;
        const PafTextData *d = (const PafTextData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->vfunc6C(0xF, d->blend);
        SetWidgetText(w, 0, &d->text);
        w->vfunc6C(0x24, d->align);
        w->vfunc70(0x1B, d->fontSize);
        w->vfunc74(0x25, vec4(d->topColor[0], d->topColor[1], d->topColor[2], 1.0f));
        w->vfunc74(0x26, vec4(d->bottomColor[0], d->bottomColor[1], d->bottomColor[2], 1.0f));
        w->vfunc70(0x1C, d->unk74);
        w->vfunc70(0x1D, d->unk78);
        w->vfunc70(0x1E, d->unk7C);
        w->vfunc70(0x1F, d->unk80);
        w->vfunc70(0x20, d->unk84);
        w->vfunc68(0x21, d->multiline != 0);
        w->vfunc6C(0x22, d->vAlign);
        w->vfunc68(0x23, d->unk53 != 0);
        w->vfunc68(0x2B, d->unk54 != 0);
        w->vfunc74(0x2C, vec4(d->shadowOffset[0], d->shadowOffset[1], d->shadowOffset[2], 1.0f));
        w->vfunc74(0x2D, vec4(d->shadowColor[0], d->shadowColor[1], d->shadowColor[2], d->shadowColor[3]));
        break;
    }
    case PAF_NODE_MODEL: {
        paf::PhModel *model = new paf::PhModel(parent, 0);
        *func_0003F340(node) = (s32) model;
        w = model;
        const PafModelData *d = (const PafModelData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        SetWidgetModel(model, &d->model);
        break;
    }
    case PAF_NODE_NUM_SPIN: {
        void *jsName = &jsNames[36];
        paf::PhNumSpin *spin;
        if (id != 0) {      /* identical arms: reproduces the original source */
            spin = new paf::PhNumSpin(parent, 0);
        } else {
            spin = new paf::PhNumSpin(parent, 0);
        }
        *func_0003F340(node) = (s32) spin;
        w = spin;
        const PafNumSpinData *d = (const PafNumSpinData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        spin->Create(d->minValue, d->maxValue, d->loop != 0, d->digits, 0, 0);
        spin->SetSelected(d->selected);
        w->vfunc68(0x32, d->zeroFill != 0);
        w->vfunc70(0x33, d->digitWidth);
        SetWidgetTex(w, 8, 0, defaultTex[0]);
        SetWidgetTex(w, 2, &d->upTex, defaultTex[10]);
        SetWidgetTex(w, 3, &d->downTex, defaultTex[11]);
        SetWidgetEvent(node, w, "onDecide", jsName, 0x80002, &d->onDecide);
        SetWidgetEvent(node, w, "onCancel", jsName, 0x80003, &d->onCancel);
        SetWidgetEvent(node, w, "onRollIn", jsName, 0x80005, &d->onRollIn);
        SetWidgetEvent(node, w, "onRollOut", jsName, 0x80006, &d->onRollOut);
        SetWidgetEvent(node, w, "onFocusIn", jsName, 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", jsName, 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", jsName, 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", jsName, 0x20006, &d->onFocusRight);
        SetWidgetSound(w, "onDecide(Sound)", 0x80007, defaultSound[16]);
        SetWidgetSound(w, "onCancel(Sound)", 0x80008, defaultSound[17]);
        SetWidgetSound(w, "onItemRoll(Sound)", 0x80009, defaultSound[18]);
        break;
    }
    case PAF_NODE_LIST: {
        paf::PhList *w = new paf::PhList(parent, 0);
        *func_0003F340(node) = (s32) w;
        s32 child;
        bool hasScroll = false;
        s32 items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            s32 childType = PAF_Resource_DOMGetNodeType(child);
            const char *childId = PAF_Resource_DOMGetNodeID(resource, child);
            switch (childType) {
            case PAF_NODE_SCROLL:
                if (!hasScroll) {
                    paf::PhScroll *scroll = new paf::PhScroll(w, 0);
                    *func_0003F340(child) = (s32) scroll;
                    const PafScrollData *sd = (const PafScrollData *) PAF_Resource_DOMGetNodeData(child);
                    SetWidgetData(child, scroll, sd, id);
                    scroll->SetMaxValue(sd->maxValue);
                    scroll->SetVisibleAmount(sd->visibleAmount);
                    scroll->SetValue(sd->value);
                    SetWidgetTex(scroll, 1, &sd->tex1, defaultTex[4]);
                    SetWidgetTex(scroll, 2, &sd->tex2, defaultTex[5]);
                    SetWidgetTex(scroll, 3, &sd->tex3, defaultTex[6]);
                    SetWidgetTex(scroll, 4, &sd->tex4, defaultTex[7]);
                    SetWidgetTex(scroll, 5, &sd->tex5, defaultTex[8]);
                    if (childId != 0) {
                        func_0000202C((s32) &scroll->name, (s32) childId);
                    }
                    hasScroll = true;
                }
                break;
            case PAF_NODE_LIST_ITEM:
                items++;
                break;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        const PafListData *d = (const PafListData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->vfuncC8(items, d->unk40, d->unk44, 3);
        w->vfunc70(0x30, d->animTime);
        SetWidgetTex(w, 4, 0, defaultTex[10]);
        SetWidgetTex(w, 5, 0, defaultTex[11]);
        SetWidgetEvent(node, w, "onScrollIn", &jsNames[36], 0x80001, &d->onScrollIn);
        SetWidgetEvent(node, w, "onScrollOut", &jsNames[36], 0x80002, &d->onScrollOut);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[36], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[36], 0x20004, &d->onFocusDown);
        SetWidgetSound(w, "onCancel(Sound)", 0x80003, defaultSound[8]);
        break;
    }
    case PAF_NODE_IPADDR: {
        paf::PhIPAddr *addr = new paf::PhIPAddr(parent);
        *func_0003F340(node) = (s32) addr;
        w = addr;
        const PafIPAddrData *d = (const PafIPAddrData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        addr->SetValue((u8 *) d->addr);
        SetWidgetTex(w, 6, &d->upTex, defaultTex[10]);
        SetWidgetTex(w, 7, 0, defaultTex[11]);
        SetWidgetTex(w, 8, &d->focusTex, defaultTex[0]);
        SetWidgetEvent(node, w, "onDecide", &jsNames[36], 0x80001, &d->onDecide);
        SetWidgetEvent(node, w, "onCancel", &jsNames[36], 0x80002, &d->onCancel);
        SetWidgetEvent(node, w, "onDigitSwitch", &jsNames[36], 0x80004, &d->onDigitSwitch);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[36], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[36], 0x20004, &d->onFocusDown);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetSound(w, "onCancel(Sound)", 0x80005, defaultSound[10]);
        SetWidgetSound(w, "onPush(Sound)", 0x80006, defaultSound[11]);
        SetWidgetSound(w, "onCursorMove(Sound)", 0x80007, defaultSound[12]);
        SetWidgetSound(w, "onItemRoll(Sound)", 0x80008, defaultSound[18]);
        break;
    }
    case PAF_NODE_CLOCK: {
        paf::PhClock *w = new paf::PhClock(parent);
        *func_0003F340(node) = (s32) w;
        u32 flags = 0;
        const PafClockData *d = (const PafClockData *) PAF_Resource_DOMGetNodeData(node);
        if (d->focusable == 1) {
            flags = 1;
        }
        paf::PhClock::datetime_t time;
        PafRtcTime now;
        sceRtcGetCurrentClockLocalTime(&now);
        time.year = now.year;
        time.month = now.month;
        time.day = now.day;
        time.hour = now.hour;
        time.min = now.minute;
        time.sec = now.second;
        w->Create(&time, flags, PafWStr(L"AM"), PafWStr(L"PM"), 0x10, 2, d->interval);
        SetWidgetData(node, w, d, id);
        SetWidgetText(w, 0x10, &d->dateSeparator);
        SetWidgetText(w, 0x11, &d->timeSeparator);
        SetWidgetTex(w, 0xF, 0, defaultTex[0]);
        SetWidgetTex(w, 0xD, &d->upTex, defaultTex[10]);
        SetWidgetTex(w, 0xE, 0, defaultTex[11]);
        SetWidgetEvent(node, w, "onTick", &jsNames[36], 0x80003, &d->onTick);
        SetWidgetEvent(node, w, "onDecide", &jsNames[36], 0x80001, &d->onDecide);
        SetWidgetEvent(node, w, "onCancel", &jsNames[36], 0x80002, &d->onCancel);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetEvent(node, w, "onFocusUp", &jsNames[36], 0x20003, &d->onFocusUp);
        SetWidgetEvent(node, w, "onFocusDown", &jsNames[36], 0x20004, &d->onFocusDown);
        SetWidgetSound(w, "onDecide(Sound)", 0x80004, defaultSound[19]);
        SetWidgetSound(w, "onCancel(Sound)", 0x80005, defaultSound[20]);
        SetWidgetSound(w, "onItemRoll(Sound)", 0x80006, defaultSound[21]);
        break;
    }
    case PAF_NODE_ITEM_LIST: {
        Class_0019A170 *w = new Class_0019A170(parent, 0);
        *func_0003F340(node) = (s32) w;
        s32 child;
        bool hasScroll = false;
        s32 items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            s32 childType = PAF_Resource_DOMGetNodeType(child);
            const char *childId = PAF_Resource_DOMGetNodeID(resource, child);
            switch (childType) {
            case PAF_NODE_SCROLL:
                if (!hasScroll) {
                    paf::PhScroll *scroll = new paf::PhScroll(w, 0);
                    *func_0003F340(child) = (s32) scroll;
                    const PafScrollData *sd = (const PafScrollData *) PAF_Resource_DOMGetNodeData(child);
                    SetWidgetData(child, scroll, sd, id);
                    scroll->SetMaxValue(sd->maxValue);
                    scroll->SetVisibleAmount(sd->visibleAmount);
                    scroll->SetValue(sd->value);
                    SetWidgetTex(scroll, 1, &sd->tex1, defaultTex[4]);
                    SetWidgetTex(scroll, 2, &sd->tex2, defaultTex[5]);
                    SetWidgetTex(scroll, 3, &sd->tex3, defaultTex[6]);
                    SetWidgetTex(scroll, 4, &sd->tex4, defaultTex[7]);
                    SetWidgetTex(scroll, 5, &sd->tex5, defaultTex[8]);
                    if (childId != 0) {
                        func_0000202C((s32) &scroll->name, (s32) childId);
                    }
                    hasScroll = true;
                }
                break;
            case PAF_NODE_ITEM_LIST_ITEM:
                items++;
                break;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        const PafItemListData *d = (const PafItemListData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->SetRows(items, 0.0f);
        w->vfunc70(0x30, d->animTime);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetSound(w, "onCancel(Sound)", 0x80001, defaultSound[9]);
        items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            if (PAF_Resource_DOMGetNodeType(child) == PAF_NODE_ITEM_LIST_ITEM) {
                const PafListItemData *item = (const PafListItemData *) PAF_Resource_DOMGetNodeData(child);
                switch (item->left.type) {
                case 0x401:
                    SetWidgetText(w, items << 16 | 0xC8, &item->left);
                    break;
                case 0x402:
                    SetWidgetTex(w, items << 16 | 0xC8, &item->left, paf::SurfaceRCPtr<paf::Surface>());
                    break;
                }
                switch (item->right.type) {
                case 0x401:
                    SetWidgetText(w, items << 16 | 0xC9, &item->right);
                    break;
                case 0x402:
                    SetWidgetTex(w, items << 16 | 0xC9, &item->right, paf::SurfaceRCPtr<paf::Surface>());
                    break;
                }
                items++;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    default:
        sce_paf_private_printf("Error: unknown widget type. (type=%d).\n", type);
        break;
    case PAF_NODE_XMITEM: {
        paf::PhXmItem *item = new paf::PhXmItem(parent, 0);
        *func_0003F340(node) = (s32) item;
        w = item;
        d2 = (const PafIconButtonData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d2, id);
        SetWidgetTex(w, 0, &d2->tex, paf::SurfaceRCPtr<paf::Surface>());
        SetWidgetTex(w, 0xE, &d2->onPush, paf::SurfaceRCPtr<paf::Surface>());
        SetWidgetTex(w, 7, &d2->onFocusIn, paf::SurfaceRCPtr<paf::Surface>());
        break;
    }
    case PAF_NODE_ICON_BUTTON: {
        d2 = (const PafIconButtonData *) PAF_Resource_DOMGetNodeData(node);
        paf::PhButton *button = new paf::PhButton(parent, 0);
        *func_0003F340(node) = (s32) button;
        button->node = node;
        SetWidgetData(node, button, d2, id);
        button->vfunc6C(0xF, d2->blend);
        SetWidgetTex(button, 0, &d2->tex, paf::SurfaceRCPtr<paf::Surface>());
        SetWidgetEvent(node, button, "onPush", &jsNames[21], 0x80001, &d2->onPush);
        SetWidgetEvent(node, button, "onFocusIn", &jsNames[22], 0x20001, &d2->onFocusIn);
        SetWidgetEvent(node, button, "onFocusOut", &jsNames[23], 0x20002, &d2->onFocusOut);
        SetWidgetEvent(node, button, "onFocusLeft", &jsNames[24], 0x20005, &d2->onFocusLeft);
        SetWidgetEvent(node, button, "onFocusRight", &jsNames[25], 0x20006, &d2->onFocusRight);
        SetWidgetEvent(node, button, "onFocusUp", &jsNames[26], 0x20003, &d2->onFocusUp);
        SetWidgetEvent(node, button, "onFocusDown", &jsNames[27], 0x20004, &d2->onFocusDown);
        break;
    }
    case PAF_NODE_SPIN: {
        paf::PhItemSpin *w = new paf::PhItemSpin(parent, 0);
        *func_0003F340(node) = (s32) w;
        s32 child;
        s32 items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            if (PAF_Resource_DOMGetNodeType(child) == PAF_NODE_SPIN_ITEM) {
                items++;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        const PafSpinData *d = (const PafSpinData *) PAF_Resource_DOMGetNodeData(node);
        SetWidgetData(node, w, d, id);
        w->SetItemCount(items, d->loop != 0);
        w->SetSelected(d->selected);
        SetWidgetTex(w, 8, 0, defaultTex[0]);
        SetWidgetTex(w, 2, &d->upTex, defaultTex[10]);
        SetWidgetTex(w, 3, &d->downTex, defaultTex[11]);
        SetWidgetEvent(node, w, "onDecide", &jsNames[36], 0x80002, &d->onDecide);
        SetWidgetEvent(node, w, "onCancel", &jsNames[36], 0x80003, &d->onCancel);
        SetWidgetEvent(node, w, "onRollIn", &jsNames[36], 0x80005, &d->onRollIn);
        SetWidgetEvent(node, w, "onRollOut", &jsNames[36], 0x80006, &d->onRollOut);
        SetWidgetEvent(node, w, "onFocusIn", &jsNames[36], 0x20001, &d->onFocusIn);
        SetWidgetEvent(node, w, "onFocusOut", &jsNames[36], 0x20002, &d->onFocusOut);
        SetWidgetEvent(node, w, "onFocusLeft", &jsNames[36], 0x20005, &d->onFocusLeft);
        SetWidgetEvent(node, w, "onFocusRight", &jsNames[36], 0x20006, &d->onFocusRight);
        SetWidgetSound(w, "onDecide(Sound)", 0x80007, defaultSound[13]);
        SetWidgetSound(w, "onCancel(Sound)", 0x80008, defaultSound[14]);
        SetWidgetSound(w, "onItemRoll(Sound)", 0x80009, defaultSound[15]);
        items = 0;
        PAF_Resource_DOMGetNodeFirstChild(node, &child);
        while (child != 0) {
            if (PAF_Resource_DOMGetNodeType(child) == PAF_NODE_SPIN_ITEM) {
                const PafRef *item = (const PafRef *) PAF_Resource_DOMGetNodeData(child);
                switch (item->type) {
                case 0x401:
                    SetWidgetText(w, items << 16 | 9, item);
                    break;
                case 0x402:
                    SetWidgetTex(w, items << 16 | 9, item, paf::SurfaceRCPtr<paf::Surface>());
                    break;
                }
                items++;
            }
            PAF_Resource_DOMGetNodeNext(child, &child);
        }
        break;
    }
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00005E1C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf", D_0016EA0C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EA14);

INCLUDE_RODATA("nonmatchings/paf", D_0016EA1C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EA24);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf", D_0016E78C_v280);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf", D_0016D8CC);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf", D_0016D14C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf", D_001699CC);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf", D_00167ECC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf", D_00163F40);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf", D_00164000);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf", D_001131C0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf", D_001109C0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf", D_00112840);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf", D_0016EA4C);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016EAB0);

INCLUDE_RODATA("nonmatchings/paf", D_0016EAB8);

INCLUDE_RODATA("nonmatchings/paf", D_0016EABC);

INCLUDE_RODATA("nonmatchings/paf", D_0016EAC4);

INCLUDE_RODATA("nonmatchings/paf", D_0016EAD4);

INCLUDE_RODATA("nonmatchings/paf", D_0016EAE4);

INCLUDE_RODATA("nonmatchings/paf", D_0016EAF8);

INCLUDE_RODATA("nonmatchings/paf", D_0016EB08);

INCLUDE_RODATA("nonmatchings/paf", D_0016EB1C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EB2C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EB3C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EB50);

INCLUDE_RODATA("nonmatchings/paf", D_0016EB68);

INCLUDE_RODATA("nonmatchings/paf", D_0016EB80);

INCLUDE_RODATA("nonmatchings/paf", D_0016EB9C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EBB0);

INCLUDE_RODATA("nonmatchings/paf", D_0016EBC8);

INCLUDE_RODATA("nonmatchings/paf", D_0016EBE0);

INCLUDE_RODATA("nonmatchings/paf", D_0016EBF8);

INCLUDE_RODATA("nonmatchings/paf", D_0016EC14);

INCLUDE_RODATA("nonmatchings/paf", D_0016EC28);

INCLUDE_RODATA("nonmatchings/paf", D_0016EC3C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EC54);

INCLUDE_RODATA("nonmatchings/paf", D_0016EC60);

INCLUDE_RODATA("nonmatchings/paf", D_0016EC6C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EC74);

INCLUDE_RODATA("nonmatchings/paf", D_0016EC80);

INCLUDE_RODATA("nonmatchings/paf", D_0016ECA8);

INCLUDE_RODATA("nonmatchings/paf", D_0016ECC8);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf", D_0016ECCC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf", D_00164280);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016ECE4);

INCLUDE_RODATA("nonmatchings/paf", D_0016ED0C);

INCLUDE_RODATA("nonmatchings/paf", D_0016ED2C);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf", D_0016D450);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf", D_0016ED50);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016ED74);

INCLUDE_RODATA("nonmatchings/paf", D_0016ED98);

INCLUDE_RODATA("nonmatchings/paf", D_0016EDB8);

INCLUDE_RODATA("nonmatchings/paf", D_0016EDD4);

INCLUDE_RODATA("nonmatchings/paf", D_0016EDF0);

INCLUDE_RODATA("nonmatchings/paf", D_0016EE14);

INCLUDE_RODATA("nonmatchings/paf", D_0016EE3C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EE40);

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf", D_0016EE44);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00008214);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern const u32 k_one_8658[4] = { 0x3F800000, 0, 0, 0 };
#endif
void paf::View::SetWidgetData(s32 node, paf::PhWidget *w, const PafWidgetData *d, const char *name) {
    if (name != NULL) {
        func_0000202C((s32) &w->name, (s32) name);
    }

#if FW_VERSION >= 150
    float one = ((const float *)k_one_8658)[0];
#else
    float one = 1.0f;
#endif
    w->SetPos_ontimer(vec4(d->pos[0], d->pos[1], d->pos[2], one), (paf::PhWidget *)NULL);
    w->KillTimerCB(0x1000001);

    w->vfunc50(vec4(d->color[0], d->color[1], d->color[2], d->color[3]));
    w->KillTimerCB(0x1000002);

    w->vfunc58(vec4(d->size[0], d->size[1], d->size[2], one));
    w->KillTimerCB(0x1000004);

    w->SetScale_ontimer(vec4(d->scale[0], d->scale[1], d->scale[2], one));
    w->KillTimerCB(0x1000005);

    w->vfunc6C(0xE, d->style);
#if FW_VERSION >= 150
    extern const char D_0016E768[];
    SetWidgetEvent(node, w, D_0016E768, &jsNames[18], 0x2000A, &d->onInit);
#else
    SetWidgetEvent(node, w, "onInit", &jsNames[18], 0x2000A, &d->onInit);
#endif
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00008A5C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00034880(s32, s32, s32 *);
extern "C" paf::SurfaceRCPtr<paf::Surface> func_0000AA2C(const paf::View *, s32);

void paf::View::SetWidgetTex(paf::PhWidget *w, s32 id, const PafRef *ref, const paf::SurfaceRCPtr<paf::Surface> &deflt) {
    int h;
    func_00034880(this->resource, (s32) ref, &h);
    if (h != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = func_0000AA2C(this, h);
        w->SetTexture(tex, id);
    } else {
        w->SetTexture(deflt, id);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00008C68);
#endif

#if FW_VERSION < 200
extern "C" s32 *func_0000C4F0(s32 *, const u16 *, s32);
extern "C" s32 PAF_Resource_ResolveRefString(s32, s32, s32, u16 *, s32 *, u32 *);

void paf::View::SetWidgetText(paf::PhWidget *w, s32 id, const PafRef *ref) {
    u16 type;
    s32 t[2];
    s32 pad[4];
    s32 str;
    u32 len;
    s32 k = ((s32 *) D_001A4E1C)[0x90 / 4];
    PAF_Resource_ResolveRefString((s32) this->resource, (s32) ref, k, &type, &str, &len);
    if (str != 0 && type != 0) {
        if (type == 1)
            len >>= 1;
        t[0] = (s32) &D_001ABCF4;
        t[1] = 0;
        func_0000C4F0(t, (const u16 *) str, len - 1);
        w->vfuncB0(t, id);
        ((void (*)(void *)) func_0000C450)(t);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00008D44);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000B5AC(void *, s32);
extern "C" s32 func_00034880(s32, s32, s32 *);

void paf::View::SetWidgetModel(paf::PhModel *w, const PafRef *ref) {
    s32 h;
    func_00034880(this->resource, (s32) ref, &h);
    if (__builtin_expect(h != 0, 0)) {
        w->SetModel((void *)func_0000B5AC(this, h), 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00008E00);
#endif

#if FW_VERSION < 200
struct Alloc_8E6C {
    ~Alloc_8E6C() {}
};

struct Str_8E6C {
    const char *data;
    u32 len;
    u32 cap;
    u32 unk;
    Str_8E6C(const Alloc_8E6C & = Alloc_8E6C()) : data((const char *)&D_001ABCF0), len(0) {}
    ~Str_8E6C() { ((void (*)(Str_8E6C *))func_00001DB4)(this); }
};

struct Str_90A8;
extern "C" {
void func_00034954(void *, const PafRef *, void **);
s32 func_000090A8(void *, const char *, Str_90A8 *, Str_90A8 *);
PSJSValue func_000095AC(void *, s32);
PSJSValue func_0001B4DC(void *, void *);
}

void paf::View::SetWidgetEvent(s32 node, paf::PhHandler *w, const char *name, void *jsName, s32 event, const PafRef *ref) {
    switch (ref->type) {
    case 0x400: {
        void *str;
        func_00034954(this->resource, ref, &str);
        if (str != 0) {
            Str_8E6C s0, s1;
            s32 kind = func_000090A8(this, (const char *)str, (Str_90A8 *)&s0, (Str_90A8 *)&s1);
            if (kind == 1) {
                s32 cb = FindSound(s1.data);
                w->SetCallBack(event, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))cb, (void *)node);
            } else if (kind == 2) {
                PSJSValue v0 = func_000095AC(this, node);
                PSJSValue v1 = func_0001B4DC(&this->jsContext, (void *)s1.data);
                v0.SetAttr(*(const psjsname *)jsName, *(const PSJSValue *)(&v1));
            }
        }
        break;
    }
    case 0x407: {
        s32 val;
        func_00034880(this->resource, (s32)ref, &val);
        if (val != 0) {
            w->SetCallBack(event, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_00005290, (void *)val);
        }
        break;
    }
    case 0x408: {
        s32 val;
        func_00034880(this->resource, (s32)ref, &val);
        if (val != 0) {
            w->SetCallBack(event, (void (*)(paf::PhWidget*, paf::PhEvent*, void*))func_0000531C, (void *)val);
        }
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00008E6C);
#endif

#if FW_VERSION < 200
void paf::View::SetWidgetSound(paf::PhHandler *w, const char *name, s32 event, void *sound) {
    if (sound != 0) {
        w->SetCallBack(event | 0x100000, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000052E8, sound);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00009070);
#endif

#if FW_VERSION < 200
struct Alloc_90A8 { ~Alloc_90A8() {} };
struct S2B94;
extern "C" S2B94 *func_0000C5A4(S2B94 *, S2B94 *, int, int);
extern "C" s32 sce_paf_private_strncmp(const char *, const char *, u32);
extern "C" s32 func_0000C600(const S2B94 *, const char *, u32, u32);
extern "C" char D_0016EAB0[], D_0016EAB8[], D_0016EABC[];

struct Str_90A8 {
    char *p;
    u32 n;
    u32 pad[2];
    Str_90A8(const char *s, const Alloc_90A8 & = Alloc_90A8()) : p((char *)&D_001ABCF0), n(0) {
        func_0000202C((s32)this, (s32)s);
    }
    ~Str_90A8() {
        ((void (*)(void *))func_00001DB4)(this);
    }
    Str_90A8 &operator=(const Str_90A8 &o) {
        func_00002AE4((s32)this, (s32)&o);
        return *this;
    }
    s32 find(const char *s, u32 pos) const {
        return func_0000C600((const S2B94 *)this, s, pos, sce_paf_private_strlen((s32)s));
    }
    Str_90A8 substr(u32 pos, u32 len) const {
        return ((Str_90A8 (*)(const Str_90A8 *, u32, u32))func_0000C5A4)(this, pos, len);
    }
};

extern "C" s32 func_000090A8(void *, const char *path, Str_90A8 *out1, Str_90A8 *out2) {
    switch (path[0]) {
    case 's':
        if (sce_paf_private_strncmp(path, D_0016EAB0, 7) == 0) {
            Str_90A8 s(path + 7);
            if (s.p[0] != '/') {
                return -1;
            }
            s32 pos = s.find(D_0016EAB8, 1);
            *out1 = s.substr(1, pos - 1);
            *out2 = s.substr(pos + 1, -1);
            return 2;
        }
        break;
    case 'n':
        if (sce_paf_private_strncmp(path, D_0016EABC, 7) == 0) {
            Str_90A8 s(path + 7);
            if (s.p[0] != '/') {
                return -1;
            }
            *out2 = s.substr(1, -1);
            return 1;
        }
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000090A8);
#endif

#if FW_VERSION < 200
struct ViewNode {
    s32 unk0;
    s32 type;
    void *data;
};

struct ViewNodeHolder {
    u8 pad0[0x50 + PAF_P4_150];
    s32 resource;
    u8 pad54[0xEC - 0x54];
    ViewNode *node;
};
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" void *func_0000DA40(void *);
struct ViewCsLock_150 {
    ViewCsLock_150() { D_00129380.Enter(); }
    ~ViewCsLock_150() { D_00129380.Leave(); }
};
struct ViewTreeNode_150 {
    u8 pad[0x10];
    struct PafAnimTimer *val;
};
struct ViewTreeIt_150 {
    ViewTreeNode_150 *n;
    ViewTreeIt_150(ViewTreeNode_150 *p = 0) : n(p) {}
    ViewTreeIt_150(const ViewTreeIt_150 &o) : n(o.n) {}
    ~ViewTreeIt_150() {}
    bool operator!=(const ViewTreeIt_150 &o) const { return n != o.n; }
    static inline ViewTreeIt_150 begin(PafRbNode **r) { return ViewTreeIt_150((ViewTreeNode_150 *) func_0000D85C(r)); }
} __attribute__((aligned(16)));
#endif

void paf::View::PsjsCompleteSuspend(void *view, void *func, void *arg, bool flag) {
    ViewNodeHolder *v = (ViewNodeHolder *) view;
    if (flag) {
#if FW_VERSION >= 150
        ViewCsLock_150 lk;
#else
        PafDispatchLock lk;
#endif
        s32 table;
        s32 node;
        if (PAF_Resource_DOMGetNodeTable(v->resource, 0x800, &table) == 0) {
            PAF_Resource_DOMGetNodeFirstChild(table, &node);
            while (node != 0) {
                paf::PhWidget *w = (paf::PhWidget *) *func_0003F340(node);
                if (w) {
                    w->PauseAnim(true);
                }
                PAF_Resource_DOMGetNodeNext(node, &node);
            }
        }
        u8 *d = (u8 *) ((v->node && v->node->type == 9) ? v->node->data : 0);
        if (d) {
            d[0x2C] = 0;
        }
#if FW_VERSION >= 150
        ViewTreeIt_150 it((ViewTreeNode_150 *) func_0000D85C((PafRbNode **) ((u8 *) v + 0x48)));
        while (it != ViewTreeIt_150(0)) {
            func_0000E9CC(it.n->val);
            it.n = (ViewTreeNode_150 *) func_0000DA40(it.n);
        }
#endif
    }
    if (func) {
        ((void (*)(void *)) func)(arg);
    }
}

void paf::View::PsjsCompleteResume(void *view, void *func, void *arg, bool flag) {
    ViewNodeHolder *v = (ViewNodeHolder *) view;
    if (flag) {
#if FW_VERSION >= 150
        ViewCsLock_150 lk;
#else
        PafDispatchLock lk;
#endif
        s32 table;
        s32 node;
        if (PAF_Resource_DOMGetNodeTable(v->resource, 0x800, &table) == 0) {
            PAF_Resource_DOMGetNodeFirstChild(table, &node);
            while (node != 0) {
                paf::PhWidget *w = (paf::PhWidget *) *func_0003F340(node);
                if (w) {
                    w->StartAnim(true);
                }
                PAF_Resource_DOMGetNodeNext(node, &node);
            }
        }
        u8 *d = (u8 *) ((v->node && v->node->type == 9) ? v->node->data : 0);
        if (d) {
            d[0x2C] = 1;
        }
#if FW_VERSION >= 150
        ViewTreeIt_150 it((ViewTreeNode_150 *) func_0000D85C((PafRbNode **) ((u8 *) v + 0x48)));
        while (it != ViewTreeIt_150(0)) {
            func_0000EA20(it.n->val);
            it.n = (ViewTreeNode_150 *) func_0000DA40(it.n);
        }
#endif
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View19PsjsCompleteSuspendEPvS1_S1_b);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View18PsjsCompleteResumeEPvS1_S1_b);
#endif

#if FW_VERSION < 200
extern "C" void func_00014048(void *arg0, float arg1);

extern "C" void func_000094E4(ViewNodeHolder *item, float t) {
    void *d = (item->node && item->node->type == 9) ? item->node->data : 0;
    if (d) {
        func_00014048(d, t);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000094E4);
#endif

#if FW_VERSION < 200
struct View_9228 {
    u8 pad0[0x1A4 + PAF_P4_150];
    u8 map[0x10];
    s32 Method(s32 key, void *out);
};

s32 View_9228::Method(s32 key, void *out) {
    s32 sp0[4];
    s32 sp10[4];
    s32 r;
    sp0[0] = 0;
    func_0000C768(sp10, (s32) this->map, (s32) &key);
    r = 0;
    s32 t = sp10[0];
    sp10[0] = 0;
    sp0[0] = t;
    if (t) {
        if (out) ((PSJSValue *)(out))->operator=(*(PSJSValue *)((void *) (t + 0x10)));
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00009228);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00009528);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000C2DC(s32, s32 *);
extern "C" void func_0000A8E8(s32 *, s32, s32);

struct Self_95AC {
    u8 pad0[0xE8 + PAF_P4_150];
    u8 ctx[0xBC];
    u8 map[0x10];
};

struct View_95AC : Self_95AC { PSJSValue Method(void *key); };

PSJSValue View_95AC::Method(void *key) {
    Self_95AC *self = this;
    PSJSValue found((PSJSValueImpl *)0);
    if (((View_9228 *)self)->Method(key, &found) != 0) {
        return found;
    }
    if (key == 0) {
        goto ret_undef;
    }
    {
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(key);
        if (w == 0) {
            goto ret_undef;
        }
        void *obj = 0;
        s32 t;
        t = (s32)paf::PhScene::WidgetType();
        if (__builtin_expect(w->GetWidgetType() == t, 1)) {
            obj = PSJSObject::operator new(0x30);
            ::new (obj) Class_0016F680((char *)self, (int)key);
        } else {
            t = (s32)paf::PhButton::WidgetType();
            if (__builtin_expect(w->GetWidgetType() == t, 1)) {
                obj = PSJSObject::operator new(0x48);
                ::new (obj) Class_0016F5D8((char *)self, (int)key);
            } else {
                t = (s32)paf::PhPlane::WidgetType();
                if (__builtin_expect(w->GetWidgetType() == t, 1)) {
                    obj = PSJSObject::operator new(0x2C);
                    ::new (obj) Class_0016F610((char *)self, (int)key);
                } else {
                    t = paf::PhWidget::WidgetType();
                    if (__builtin_expect(w->GetWidgetType() == t, 1)) {
                        obj = PSJSObject::operator new(0x28);
                        ::new (obj) Class_0016F648((char *)self, (int)key);
                    } else {
                        goto ret_undef;
                    }
                }
            }
        }
        PSJSValueImpl *impl = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(self->ctx), (PSJSObject *)(obj));
        *((PSJSValue *(*)(void *, void *))func_0000C2DC)(self->map, &key) = impl;
        w->SetCallBack(0x100003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0000A8E8, self);
        return PSJSValue(impl);
    }
ret_undef:
    return PSJSValue(PSJSValueImpl::NewFromPool(*(const PSJSContext *)(self->ctx)));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000095AC);
#endif

#if FW_VERSION < 200
struct Ref_97F8 {
    virtual ~Ref_97F8();
    s32 refCount;
};

struct RCPtr_97F8 {
    Ref_97F8 *ptr;
    RCPtr_97F8() {}
    ~RCPtr_97F8() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};

struct Val_97F8 {
    s32 *impl;
    Val_97F8(s32 *p) : impl(p) {
        if (impl != 0) {
            (*impl)++;
        }
    }
    Val_97F8(const Val_97F8 &o) : impl(o.impl) {
        if (impl != 0) {
            (*impl)++;
        }
    }
    ~Val_97F8() {}
};

struct Node_97F8 {
    u8 pad0[0x10];
    s32 *val;
};

struct MapIt_97F8 {
    Node_97F8 *p;
    MapIt_97F8() {}
    MapIt_97F8(Node_97F8 *x) : p(x) {}
    ~MapIt_97F8() {}
};

struct Self_97F8 {
    u8 pad0[0xE8 + PAF_P4_150];
    u8 ctx[0xA4];
    u8 map[0x10];
    Val_97F8 GetVal(s32 key);
};
#endif

#if FW_VERSION == 100
extern "C" void func_0000C4D0(void *, void *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000C4D0(s32 *, s32 *);
#endif

#if FW_VERSION < 200
static inline MapIt_97F8 find_97F8(void *map, s32 *key) {
    MapIt_97F8 ret;
    ((void (*)(MapIt_97F8 *, void *, s32 *))func_0000C374)(&ret, map, key);
    return ret;
}

Val_97F8 Self_97F8::GetVal(s32 key) {
    MapIt_97F8 it(0);
    {
        MapIt_97F8 f = find_97F8(this->map, &key);
        it.p = f.p;
        f.p = 0;
    }
    if (it.p != 0) {
        return Val_97F8(it.p->val);
    }
    RCPtr_97F8 rc;
    ((void (*)(RCPtr_97F8 *, Self_97F8 *, s32))func_0000AA2C)(&rc, this, key);
    if (rc.ptr != 0) {
        void *obj = PSJSObject::operator new(0x20);
        {
            RCPtr_97F8 tmp;
            func_0000C4D0((s32 *)&tmp, (s32 *)&rc);
            ::new (obj) Class_0016F250((char *)this, (s32 *)&tmp);
        }
        PSJSValueImpl *impl = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(this->ctx), (PSJSObject *)(obj));
        *((PSJSValue *(*)(void *, void *))func_0000C2DC)(this->map, &key) = impl;
        return Val_97F8((s32 *)impl);
    }
    return Val_97F8((s32 *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(this->ctx)));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000097F8);
#endif

#if FW_VERSION < 200
struct View_999C { static s32 ** Method(s32 **out, char *self, s32 key); };

s32 ** View_999C::Method(s32 **out, char *self, s32 key) {
    s32 sp0[4];
    s32 sp10[4];
    sp0[0] = 0;
    func_0000C374(sp10, self + 0x198 + PAF_P4_150, &key);
    s32 *t = (s32 *)sp10[0];
    sp10[0] = 0;
    sp0[0] = (s32) t;
    if (t) {
        s32 *v = (s32 *)t[4];
        out[0] = v;
        if (v) v[0]++;
    } else {
        Class_0016F1E0 *o = new Class_0016F1E0(self, *(s32 *)(self + 0x50 + PAF_P4_150), key);
        s32 *v = (s32 *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(self + 0xE8 + PAF_P4_150), (PSJSObject *)(o)));
        ((PSJSValue *)(((s32 * (*)(char *, s32 *))func_0000C2DC)(self + 0x198 + PAF_P4_150, &key)))->operator=((PSJSValueImpl *)(v));
        out[0] = v;
        if (v) v[0]++;
    }
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000999C);
#endif

#if FW_VERSION < 200
extern "C" {
void func_0001B34C(PSJSContext *, void *, u32);
void func_00032428(PSJSValue *, PSJSValue *);
void func_0002013C(PSJSContext *);
void scePaf_DBD69B7B(PSJSContext *, PSJSValue *, const void *);
extern const u16 D_0016EAC4[], D_0016EAD4[], D_0016EAE4[], D_0016EAF8[], D_0016EB08[],
    D_0016EB1C[], D_0016EB2C[], D_0016EB3C[], D_0016EB50[], D_0016EB68[], D_0016EB80[],
    D_0016EB9C[], D_0016EBB0[], D_0016EBC8[], D_0016EBE0[], D_0016EBF8[], D_0016EC14[],
    D_0016EC28[], D_0016EC3C[], D_0016EC54[], D_0016EC60[];
extern const char D_0016EC6C[], D_0016EC74[];
extern const char D_001372AC[], D_001373FC[], D_0013750C[], D_0013764C[],
    D_001371F8[], D_00137238[], D_00137258[], D_0013727C[];
}

struct View_9768 {
    s32 Method(void *a1, u32 a2);
    u8 pad0[0x50 + PAF_P4_150];
    s32 f50;
    u8 pad54[0xE8 - 0x54];
    PSJSContext ctx;
    PSJSValue fEC;
    u8 padF0[4];
    s32 fF4;
    PSJSValue fF8;
    PSJSValue fFC;
    PSJSValue f100;
    PSJSValue f104;
    PSJSValue f108;
    PSJSValue f10C;
    PSJSValue f110;
    PSJSValue f114;
    PSJSValue f118;
    PSJSValue f11C;
    PSJSValue f120;
    PSJSValue f124;
    PSJSValue f128;
    PSJSValue f12C;
    PSJSValue f130;
    psjsname names[21];
};

static inline void assign_name_9768(psjsname &dst, const psjsname &src) {
    if (dst.impl != src.impl) {
        if (dst.impl != 0) {
            dst.impl->DecRef();
        }
        dst.impl = src.impl;
        if (dst.impl != 0) {
            *(s32 *)dst.impl += 1;
        }
    }
}
#endif

#if FW_VERSION < 200
s32 View_9768::Method(void *a1, u32 a2) {
    func_0001B34C(&this->ctx, a1, a2);
    if (*(void **)&this->ctx == 0) {
        return 0;
    }
    this->fF8 = PSJS_BuildValueImpl_Object(this->ctx);
    this->fFC = PSJS_BuildValueImpl_Object(this->ctx);
    func_00032428(&this->fFC, &this->fF8);
    this->f100 = PSJS_BuildValueImpl_Object(this->ctx);
    func_00032428(&this->f100, &this->fF8);
    this->f104 = PSJS_BuildValueImpl_Object(this->ctx);
    func_00032428(&this->f104, &this->fF8);
    this->f108 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f10C = PSJS_BuildValueImpl_Object(this->ctx);
    this->f110 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f114 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f118 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f11C = PSJS_BuildValueImpl_Object(this->ctx);
    this->f120 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f124 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f128 = PSJS_BuildValueImpl_Object(this->ctx);
    this->f12C = PSJS_BuildValueImpl_Object(this->ctx);
    this->f130 = PSJS_BuildValueImpl_Object(this->ctx);

    assign_name_9768(this->names[0], psjsname(this->ctx, D_0016EAC4, 7));
    assign_name_9768(this->names[1], psjsname(this->ctx, D_0016EAD4, 6));
    assign_name_9768(this->names[2], psjsname(this->ctx, D_0016EAE4, 8));
    assign_name_9768(this->names[3], psjsname(this->ctx, D_0016EAF8, 6));
    assign_name_9768(this->names[4], psjsname(this->ctx, D_0016EB08, 8));
    assign_name_9768(this->names[5], psjsname(this->ctx, D_0016EB1C, 7));
    assign_name_9768(this->names[6], psjsname(this->ctx, D_0016EB2C, 6));
    assign_name_9768(this->names[7], psjsname(this->ctx, D_0016EB3C, 9));
    assign_name_9768(this->names[8], psjsname(this->ctx, D_0016EB50, 10));
    assign_name_9768(this->names[9], psjsname(this->ctx, D_0016EB68, 11));
    assign_name_9768(this->names[10], psjsname(this->ctx, D_0016EB80, 12));
    assign_name_9768(this->names[11], psjsname(this->ctx, D_0016EB9C, 9));
    assign_name_9768(this->names[12], psjsname(this->ctx, D_0016EBB0, 11));
    assign_name_9768(this->names[13], psjsname(this->ctx, D_0016EBC8, 10));
    assign_name_9768(this->names[14], psjsname(this->ctx, D_0016EBE0, 11));
    assign_name_9768(this->names[15], psjsname(this->ctx, D_0016EBF8, 12));
    assign_name_9768(this->names[16], psjsname(this->ctx, D_0016EC14, 9));
    assign_name_9768(this->names[17], psjsname(this->ctx, D_0016EC28, 9));
    assign_name_9768(this->names[18], psjsname(this->ctx, D_0016EC3C, 10));
    assign_name_9768(this->names[19], psjsname(this->ctx, D_0016EC54, 4));
    assign_name_9768(this->names[20], psjsname(this->ctx, D_0016EC60, 4));

    func_0002013C(&this->ctx);
    scePaf_DBD69B7B(&this->ctx, &this->fF8, D_001372AC);
    scePaf_DBD69B7B(&this->ctx, &this->fFC, D_001373FC);
    scePaf_DBD69B7B(&this->ctx, &this->f100, D_0013750C);
    scePaf_DBD69B7B(&this->ctx, &this->f104, D_0013764C);
    scePaf_DBD69B7B(&this->ctx, &this->f118, D_001371F8);
    scePaf_DBD69B7B(&this->ctx, &this->f120, D_00137238);
    scePaf_DBD69B7B(&this->ctx, &this->f128, D_00137258);
    scePaf_DBD69B7B(&this->ctx, &this->f130, D_0013727C);

    if (this->f50 != 0) {
        Class_0016F2C0 *obj = new Class_0016F2C0((char *)this, this->f50);
        this->ctx.RegistGlobal(D_0016EC74, PSJSValueImpl::NewFromPool(this->ctx, obj));
    }
    Class_0016F3B8 *obj2 = new Class_0016F3B8((char *)this);
    PSJSValueImpl *val = PSJSValueImpl::NewFromPool(this->ctx, obj2);
    this->fEC = val;
    this->ctx.RegistGlobal(D_0016EC6C, val);
    this->fF4 = 0;
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00009768);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00009A88);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000A6DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_0000A6DC(struct Unk_func_0000A6DC_0 *arg0) {
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = func_0001F474((s32) &arg0->pad0[0xEC]);
    if (arg0->unkF4 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x40)));
        func_00010B58(temp_v0, 0x44, 0xA000);
        arg0->unkF4 = temp_v0;
    }
    return temp_s2;
}
#endif

#if FW_VERSION == 100
s32 func_0000A6DC(struct Unk_func_0000A6DC_0 *arg0) {
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = func_0001F474((s32) &arg0->pad0[0xE8]);
    if (arg0->unkF0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x40)));
        func_00010B58(temp_v0, 0x44, 0xA000);
        arg0->unkF0 = temp_v0;
    }
    return temp_s2;
}
#endif

#if FW_VERSION == 282
s32 func_0000A6DC(struct Unk_func_0000A6DC_0 *arg0) {
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = ((s32) ::PSJS_Exec(*(PSJSContext const *) ((u8 *)arg0 + 0xF0)));
    if (arg0->unkF8 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x40)));
        func_00010B58(temp_v0, 0x44, 0xC800);
        arg0->unkF8 = temp_v0;
    }
    return temp_s2;
}
#endif

#if FW_VERSION < 200
extern "C" PSJSValue func_000095AC(void *, s32);
extern "C" PSJSValue func_0001B4DC(void *, void *);
#endif

#if FW_VERSION < 200
extern "C" void func_0000A74C(char *buf, char *obj, void *a2, bool run) {
    if (run) {
        PSJSValue fn;
        fn.impl = 0;
        {
#if FW_VERSION < 150
            PafDispatchLock lock;
#else
            ViewCsLock_150 lock;
#endif
            fn = func_000095AC(obj, (s32)a2);
        }
        if (fn.impl != 0 && ((s32 *)fn.impl)[1] != 0) {
            PSJSContext *ctx = (PSJSContext *)(obj + 0xE8 + PAF_P4_150);
            PSJSValue arg = func_0001B4DC(ctx, buf);
            PSJSValue args[1] = { PSJS_BuildValue_TemporaryObject(*ctx) };
            PSJSValue ret;
            ret.impl = 0;
            PSJS_ExecFunc(*ctx, arg, fn, 1, args, &ret);
            PSJS_RecycleValue_TemporaryObject(*ctx, args[0]);
        }
    }
    delete[] buf;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000A74C);
#endif

#if FW_VERSION < 200
extern "C" void func_0000A8E8(s32 *a0, s32 a1, s32 a2);

extern "C" void func_0000A8E8(s32 *a0, s32 a1, s32 a2) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    s32 t;
    s32 base = a2 + 0x1A4 + PAF_P4_150;
    sp30[0] = a0[7];
    func_0000C374(sp0, base, (s32) sp30);
    sp10[0] = 0;
    t = sp0[0];
    if (t != 0) {
        sp20[0] = t;
        func_0000C834(base, sp20);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000A8E8);
#endif

#if FW_VERSION < 200
struct View_A950 { int Method(void *node, int (*cb)(void *, void *), void *arg); };

int View_A950::Method(void *node, int (*cb)(void *, void *), void *arg) {
    s32 c;
    if (!cb(node, arg)) return 0;
    PAF_Resource_DOMGetNodeFirstChild((s32)node, (s32)&c);
    if (!c) return 1;
    do {
        if (!func_0000A950(this, (void *)c, cb, arg)) return 0;
        PAF_Resource_DOMGetNodeNext(c, &c);
    } while (c);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000A950);
#endif

#if FW_VERSION < 200
extern char D_0016EC80[];
#endif

#if FW_VERSION < 200
s32 paf::View::FindSound(const char *name) {
    PafMapRef it(0);
    {
    PafMapTmp_9178 tmp;
    s32 key[8];

    key[0] = (s32) &D_001ABCF0;
    key[1] = 0;
    func_0000202C((s32) key, (s32) name);
    func_0000C864((s32 *) &tmp, (s32) this + 0x2C + PAF_P4_150, (s32) key);
    it.node = tmp.node;
    ((void (*)(s32 *)) func_00001DB4)(key);
    }
    if (it.node == 0) {
        sce_paf_private_printf(D_0016EC80, name);
        return 0;
    }
    return *(s32 *) (*(char **) ((char *) this + 0x28 + PAF_P4_150) + it.node[6] * 12 + 4);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000A9FC);
#endif

#if FW_VERSION < 200
struct Alloc_AAB8 { Alloc_AAB8() {} ~Alloc_AAB8() {} };

struct Str_AAB8 {
    char *buf;
    s32 len;
    s32 cap;
    const char *c_str() const { return buf; }
    Str_AAB8(const Alloc_AAB8 & = Alloc_AAB8()) : buf((char *)&D_001ABCF0), len(0) {}
    ~Str_AAB8() { ((void (*)(Str_AAB8 *))func_00001DB4)(this); }
};

struct Widget_AAB8 {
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
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8(s32, s32);
};

struct Ev_AAB8 {
    u8 pad0[0x1C];
    void *f1C;
};

extern "C" void func_0000A74C(char *, char *, void *, bool);
extern "C" s32 func_0000A9FC(paf::View *, const char *);

struct View_AAB8 {
    u8 pad0[0x50 + PAF_P4_150];
    void *f50;
    u8 pad54[0x9C];
    PSJSExec exec;
    void DispatchEv(Ev_AAB8 *ev, u8 *node);
};

void View_AAB8::DispatchEv(Ev_AAB8 *ev, u8 *node) {
    s32 tag = ((u32)node[1] << 8) | node[0];
    switch (tag) {
    case 0x400: {
        void *ref;
        ((void (*)(void *, u8 *, void **))func_00034954)(this->f50, node, &ref);
        if (ref != 0) {
            Str_AAB8 s1;
            Str_AAB8 s2;
            s32 m = ((s32 (*)(View_AAB8 *, void *, Str_AAB8 *, Str_AAB8 *))func_000090A8)(this, ref, &s1, &s2);
            if (m == 1) {
                void (*cb)(Ev_AAB8 *, s32, s32) = (void (*)(Ev_AAB8 *, s32, s32))((void *(*)(View_AAB8 *, const char *))func_0000A9FC)(this, s2.c_str());
                cb(ev, 0, 0);
            } else if (m == 2) {
                void *w = ev->f1C;
                s32 len = sce_paf_private_strlen(s2.c_str()) + 1;
                char *cp = new char[len];
                sce_paf_private_memcpy(cp, s2.c_str(), len);
                this->exec.RegistExec((void (*)(void *, void *, void *, bool))func_0000A74C, cp, this, w, false);
            }
        }
        break;
    }
    case 0x407: {
        void *ref;
        ((void (*)(void *, u8 *, void **))func_00034880)(this->f50, node, &ref);
        if (ref != 0) {
            Widget_AAB8 *w = *(Widget_AAB8 **)func_0003F340(ref);
            if (w != 0) {
                w->vB8(0, 0);
            } else {
                sce_paf_private_printf((const char *)&D_0016E6F4);
            }
        }
        break;
    }
    case 0x408: {
        void *ref;
        ((void (*)(void *, u8 *, void **))func_00034880)(this->f50, node, &ref);
        if (ref != 0) {
            ((void (*)(View_AAB8 *, Ev_AAB8 *, void *))func_00005AF8)(this, ev, ref);
        }
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000AAB8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000AC38);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12SetLocaleAllE6Locale);

INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View9GetStringEPKc);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00033D50(s32 res, s32 id, const char *name, s32 *a, s32 *b, s32 *c);
extern char D_0016ECA8[];
extern char D_0016ECC8[];

extern "C" const char *scePaf_BB3CBD19(paf::View *self, const char *name, s32 id) {
    s32 a, b, c;
    if (id < 0)
        id = ((s32 *) D_001A4E1C)[0x90 / 4];
    if (func_00033D50(self->resource, id, name, &a, &b, &c) != 0) {
        sce_paf_private_printf(D_0016ECA8, name);
        return D_0016ECC8;
    }
    return (const char *) b;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", scePaf_BB3CBD19);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000A6E8);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000A9A8(s32 arg0) {
    s32 r;
    switch (arg0) {
    case 0:
        r = 1;
        break;
    case 1:
        r = 2;
        break;
    case 4:
        r = 3;
        break;
    case 5:
        r = 4;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
#endif

#if FW_VERSION == 282
void func_0000ACA8(struct Unk_func_0000ACA8_0 *arg0, s32 arg1) {
    s32 var_a1;

    var_a1 = arg1;
    if (var_a1 < 0) {
        var_a1 = D_001A4E1C->unk98;
    }
    PAF_Resource_SetLocale(arg0->unk58, var_a1);
}

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12SetLocaleAllE6Locale);

INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View9GetStringEPKc);

INCLUDE_ASM("nonmatchings/paf", func_0000AD5C);
#endif

#if FW_VERSION < 200
extern "C" void func_0000ADB8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_00042054(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000ADB8);
#endif

void func_0000ADD8(void *p) {
    sce_paf_private_free(p);
}

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View10GetTextureEPv);
#else
// symbol: func_0000AA2C
struct AutoRel_A614 {
    void (*fn)(void *);
    void *arg;
    AutoRel_A614() : fn(0), arg(0) {}
    ~AutoRel_A614() {
        if (fn != 0) {
            fn(arg);
        }
    }
};

struct ImgBufPair_A614 {
    void *buf;
    u32 size;
};

struct ImgExt_A614 {
    s32 w;
    s32 h;
};
struct ImgBufExt_A614 {
    s32 w;
    s32 h;
};

struct ImgAttr_A614 {
    ImgExt_A614 extent;
    u8 pad08[0x30];
    ImageMode mode38;
    s32 order3C;
    u8 pad40[0x08];
    u16 align48;
    u16 pad4A;
    const ImgExt_A614 &GetExtent() const { return extent; }
};

struct ImgBufInfo_A614 {
    u32 unk00;
    u32 unk04;
    ImgBufExt_A614 ext08;
    ImgBufExt_A614 GetExt() const { return ext08; }
};

struct Img_A614 {
    u32 vtbl;
    ImgBufInfo_A614 bufInfo;
    u8 pad14[0x18];
    ImgAttr_A614 attr;
    u8 pad78[0x04];
    ImageMode clutMode7C;
    ImageMode GetCLUTMode() const { return clutMode7C; }
    const ImgExt_A614 &GetExtent() const { return attr.GetExtent(); }
    ImgBufExt_A614 GetBufExt() const { return bufInfo.GetExt(); }
};

struct Clut_A614 {
    Clut_A614(paf::SurfacePool *pool, ImageMode mode, s32 n);
    virtual void v00();
    virtual void v04();
    s32 refCount;
    u8 pad08[0x20];
};

struct TexData_A614 {
    u16 fmt;
    u16 comp;
    u8 pad04[8];
    u32 uncompSize;
} __attribute__((packed));

extern "C" {
extern char D_0016ECE4[];
void func_00034F6C(s32, s32, s32, void *, void **, u32 *);
void func_0003FBFC(s32, s32, void **, u32 *);
s32 func_00041A04(s32 *, s32, s32, s32, s32, s32);
s32 func_0004222C(void *, u32, void *, s32);
}

struct ClutRC_A614 {
    paf::SurfaceCLUT *ptr;
    ClutRC_A614(paf::SurfaceCLUT *p) {
        ((void (*)(ClutRC_A614 *, paf::SurfaceCLUT *))func_0000C89C)(this, p);
    }
    ~ClutRC_A614() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
    ClutRC_A614 &operator=(paf::SurfaceCLUT *p) {
        ((void (*)(ClutRC_A614 *, paf::SurfaceCLUT *))func_0000C934)(this, p);
        return *this;
    }
};

struct View_A614 {
    u8 pad00[0x50];
    s32 res50;
    s32 res54;
    u8 pad58[0x15C];
    paf::SurfacePool *pool1B4;
    u8 pad1B8[0x0C];
    u32 flags1C4;
    u8 pad1C8[0x18];
    s32 f1E0;
};

#define LOAD_IMG_BODY(self, img, tex) do { \
    paf::ImageExtent ext; paf::ImageExtent ext_tmp = (img)->GetExtent(); ext = ext_tmp; \
    ImgAttr_A614 *attr = (ImgAttr_A614 *)&(img)->extent; \
    paf::Image::ImageBuffer ib = (img)->ToBuffer(true); \
    u16 align = attr->align48; \
    void *mem = operator new(0x78); \
    ImageMode mode = attr->mode38; \
    paf::ImageBufExtent bext = (img)->GetBufExt(); \
    new (mem) paf::Surface( \
        (self)->unk1B4, ext.w, ext.h, mode, (ImageOrder)2, false, bext.h); \
    ((void (*)(void *, paf::Surface *))func_0000C8BC)(&(tex), (paf::Surface *)mem); \
    paf::Surface *s = (tex).ptr; \
    s32 order = attr->order3C; \
    s32 rowBytes = s->PixelsToBytes(ext.w); \
    s32 pitch = ((rowBytes + align - 1) / align) * align; \
    s->Copy(0, ib.a, (ImageOrder)order, pitch); \
    if ((u32)(attr->mode38 - 4) < 4) { \
        paf::Image::ImageBuffer cb = (img)->ToCLUTBuffer(true); \
        if (cb.a != 0) { \
            ClutRC_A614 clut(0); \
            switch ((img)->GetCLUTMode()) { \
            case 0: \
            case 1: \
            case 2: \
                { void *cmem = operator new(0x28); new (cmem) paf::SurfaceCLUT((self)->unk1B4, (ImageMode)(img)->GetCLUTMode(), (u32)cb.b >> 1); clut = (paf::SurfaceCLUT *)cmem; } \
                break; \
            case 3: \
                { void *cmem = operator new(0x28); new (cmem) paf::SurfaceCLUT((self)->unk1B4, (ImageMode)(img)->GetCLUTMode(), (u32)cb.b >> 2); clut = (paf::SurfaceCLUT *)cmem; } \
                break; \
            } \
            if (clut.ptr != 0) { \
                clut.ptr->Copy(cb.a); \
            } \
            (tex).ptr->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut); \
        } \
    } \
    if ((img) != 0) { \
        (img)->~Image(); \
        operator delete((img)); \
    } \
} while (0)

#define LOAD_IMG_BODY5(self, img, tex) do { \
    paf::ImageExtent ext; paf::ImageExtent ext_tmp = (img)->GetExtent(); ext = ext_tmp; \
    ImgAttr_A614 *attr = (ImgAttr_A614 *)&(img)->extent; \
    paf::Image::ImageBuffer ib = (img)->ToBuffer(true); \
    u16 align = attr->align48; \
    void *mem = operator new(0x78); \
    ImageMode mode = attr->mode38; \
    paf::ImageBufExtent bext = (img)->GetBufExt(); \
    new (mem) paf::Surface( \
        (self)->unk1B4, ext.w, ext.h, mode, (ImageOrder)2, false, bext.h); \
    ((void (*)(void *, paf::Surface *))func_0000C8BC)(&(tex), (paf::Surface *)mem); \
    paf::Surface *s = (tex).ptr; \
    s32 order = attr->order3C; \
    s32 rowBytes = s->PixelsToBytes(ext.w); \
    s32 pitch = ((rowBytes + align - 1) / align) * align; \
    s->Copy(0, ib.a, (ImageOrder)order, pitch); \
    if ((u32)(attr->mode38 - 4) < 4) { \
        paf::Image::ImageBuffer cb = (img)->ToCLUTBuffer(true); \
        if (cb.a != 0) { \
            ClutRC_A614 clut(0); \
            switch ((img)->GetCLUTMode()) { \
            case 0: \
            case 1: \
            case 2: \
                { void *cmem = operator new(0x28); new (cmem) paf::SurfaceCLUT((self)->unk1B4, (ImageMode)(img)->GetCLUTMode(), (u32)cb.b >> 1); clut = (paf::SurfaceCLUT *)cmem; } \
                if (clut.ptr != 0) clut.ptr->Copy(cb.a); \
                break; \
            case 3: \
                { void *cmem = operator new(0x28); new (cmem) paf::SurfaceCLUT((self)->unk1B4, (ImageMode)(img)->GetCLUTMode(), (u32)cb.b >> 2); clut = (paf::SurfaceCLUT *)cmem; } \
                if (clut.ptr != 0) clut.ptr->Copy(cb.a); \
                break; \
            } \
 \
            (tex).ptr->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut); \
        } \
    } \
    if ((img) != 0) { \
        (img)->~Image(); \
        operator delete((img)); \
    } \
} while (0)
#endif

#if FW_VERSION < 200
extern "C" paf::SurfaceRCPtr<paf::Surface> func_0000AA2C(const paf::View *self_v, s32 node) {
    const paf::View *self = self_v;
    if (PAF_Resource_DOMGetNodeType((Unk_scePaf_D6CD39AF_0 *)node) != 0x401) {
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    paf::Surface **cached = (paf::Surface **)func_0003F340(node);
    paf::SurfaceRCPtr<paf::Surface> tex(*cached);
    if (tex.ptr != 0) {
        return tex;
    }
    TexData_A614 *data = (TexData_A614 *)PAF_Resource_DOMGetNodeData((void *)node);
    if (data == 0) {
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    AutoRel_A614 rel;
    u16 tag[2];
    void *buf;
    u32 size;
    if (self->f1E0 != 0) {
        func_0003FBFC((void *)self->resource, node, &buf, &size);
    } else if (self->res54 != 0) {
#if FW_VERSION >= 151
        extern void func_00034608(void *, void *, s32, void *, void **, u32 *);
        func_00034608((void *)self->resource, (void *)self->res54, node, &tag[0], &buf, &size);
#else
        func_00034F6C((void *)self->resource, (void *)self->res54, node, &tag[0], &buf, &size);
#endif
    } else {
        void *handle;
        func_00041A04((s32 *)self->resource, node, (s32)&handle, (s32)&tag[1], (s32)&buf, (s32)&size);
        rel.fn = (void (*)(void *))func_0000ADB8;
        rel.arg = handle;
    }
    if (buf == 0) {
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    switch (data->fmt) {
    case 0:
    case 1:
    case 4: {
        paf::Image *img = paf::Image::Open(buf, size, 0, (paf::ImageFormat)func_0000A9A8(data->fmt));
        LOAD_IMG_BODY(self, img, tex);
        break;
    }
    case 5: {
        u16 comp = data->comp;
        AutoRel_A614 rel2;
        void *gimBuf;
        u32 gimSize;
        if (comp == 1) {
            u32 uncompSize = data->uncompSize;
            gimBuf = sce_paf_private_memalign(16, uncompSize);
            if (gimBuf == 0) {
                return paf::SurfaceRCPtr<paf::Surface>(0);
            }
            rel2.fn = (void (*)(void *))func_0000ADD8;
            rel2.arg = gimBuf;
            s32 dec = func_0004222C(gimBuf, uncompSize, buf, size);
            if (dec < 0) {
                return paf::SurfaceRCPtr<paf::Surface>(0);
            }
            gimSize = dec;
        } else {
            gimBuf = buf;
            gimSize = size;
        }
        paf::Image *img = paf::Image::OpenGIM(gimBuf, gimSize);
        LOAD_IMG_BODY5(self, img, tex);
        break;
    }
    default:
        sce_paf_private_printf(D_0016ECE4);
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    if ((self->flags1C4 & 4) != 0) {
        paf::Surface *s = tex.ptr;
        paf::Surface **slot = (paf::Surface **)func_0003F340(node);
        *slot = s;
        if (s != 0) {
            s->refCount++;
        }
    }
    return tex;
}
#endif



#if FW_VERSION < 200
extern char D_0016ED0C[];
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

paf::SurfaceRCPtr<paf::Surface> paf::View::GetTexture(const char *name) const {
    s32 h;
    s32 res = this->resource;
    if (res == 0)
        return paf::SurfaceRCPtr<paf::Surface>(0);
    if (__builtin_expect(func_0003F7CC(res, (s32) name, (s32) &h) != 0, 0)) {
        sce_paf_private_printf(D_0016ED0C, name);
        return paf::SurfaceRCPtr<paf::Surface>(0);
    }
    return func_0000AA2C(this, h);
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View10GetTextureEPKc);
#endif

#if FW_VERSION < 200
extern "C" {
extern char D_0016ED2C[];
s32 func_0003FC88(s32, s32, void **, s32 *);
#if FW_VERSION >= 151
s32 func_00034764(s32, s32, s32, u16 *, void **, s32 *);
s32 func_00035BAC(s32, s32, void **, u16 *, void **, s32 *);
#else
s32 func_00035188(s32, s32, s32, u16 *, void **, s32 *);
s32 func_00036828(s32, s32, void **, u16 *, void **, s32 *);
#endif
void func_0000ADD8(void *);
s32 func_0004222C(void *, u32, void *, s32);
void *func_00151EE4(s32);
void func_00152608(void *, void *, s32, s32);
}

struct Guard_B5AC {
    void (*fn)(void *);
    void *arg;
    Guard_B5AC() : fn(0), arg(0) {}
    ~Guard_B5AC() {
        if (fn != 0) {
            fn(arg);
        }
    }
};

struct View_B5AC {
    u8 pad0[0x50 + PAF_P4_150];
    s32 f50;
    s32 pad54;
    void *f58;
    u8 pad5C[0x184];
    void *f1E0;
    s32 Method(s32 node);
};
#endif

#if FW_VERSION < 200
s32 View_B5AC::Method(s32 node) {
    if (__builtin_expect(PAF_Resource_DOMGetNodeType(node) != 0x501, 0)) {
        return 0;
    }
    s32 model = *func_0003F340(node);
#if FW_VERSION >= 151
    if (model != 0) {
        return model;
    }
#else
    if (__builtin_expect(model != 0, 1)) {
        return model;
    }
#endif
    u8 *meta = (u8 *) PAF_Resource_DOMGetNodeData(node);
    if (meta == 0) {
        return 0;
    }
    Guard_B5AC g1;
    u16 t10, t12;
    void *data;
    s32 size;
    void *handle;
    if (this->f1E0 != 0) {
        func_0003FC88(this->f50, node, &data, &size);
    } else if (this->f58 != 0) {
#if FW_VERSION >= 151
        func_00034764(this->f50, (s32) this->f58, node, &t10, &data, &size);
#else
        func_00035188(this->f50, (s32) this->f58, node, &t10, &data, &size);
#endif
    } else {
#if FW_VERSION >= 151
        func_00035BAC(this->f50, node, &handle, &t12, &data, &size);
#else
        func_00036828(this->f50, node, &handle, &t12, &data, &size);
#endif
        g1.fn = (void (*)(void *)) func_0000ADB8;
        g1.arg = handle;
    }
    if (data == 0) {
        return 0;
    }
    u32 fmt = ((u32) meta[1] << 8) | meta[0];
    if (fmt != 0) {
        sce_paf_private_printf(D_0016ED2C);
        return 0;
    }
    {
        u32 comp = ((u32) meta[3] << 8) | meta[2];
        Guard_B5AC g2;
        void *modelBuf;
        s32 modelSize;
        if (comp == 1) {
#if FW_VERSION >= 151
            struct PackedU32 { u32 v; } __attribute__((packed));
            u32 uncompSize = ((const PackedU32 *)(meta + 0xC))->v;
#else
            u32 uncompSize = ((u32) meta[0xF] << 24) | (((u32) meta[0xE] << 16) | (((u32) meta[0xD] << 8) | meta[0xC]));
#endif
            modelBuf = sce_paf_private_memalign(0x10, uncompSize);
            if (modelBuf == 0) {
                return 0;
            }
            g2.fn = func_0000ADD8;
            g2.arg = modelBuf;
            s32 decSize = func_0004222C(modelBuf, uncompSize, data, size);
            if (decSize < 0) {
                return 0;
            }
            modelSize = decSize;
        } else {
            modelBuf = data;
            modelSize = size;
        }
        model = (s32) func_00151EE4(0);
        func_00152608((void *) model, modelBuf, modelSize, 0);
    }
    *func_0003F340(node) = model;
    return model;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000B5AC);
#endif

#if FW_VERSION < 200
extern char D_0016ED74[];

s32 paf::View::GetModel(const char *name) const {
    s32 h, r;
    if (__builtin_expect(resource != 0, 1)) {
        if (func_0003F8BC(resource, name, &h) == 0) {
            r = func_0000B5AC(this, h);
        } else {
            sce_paf_private_printf(D_0016ED74, name);
            r = 0;
        }
    } else {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View8GetModelEPKc);
#endif

#if FW_VERSION < 200
extern char D_0016ED98[];

int paf::View::GetSound(const char *name) {
    int h, r;
    if (__builtin_expect(resource != 0, 1)) {
        if (func_0003FA44(resource, name, &h) == 0) {
            r = h;
        } else {
            sce_paf_private_printf(D_0016ED98, name);
            r = 0;
        }
    } else {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View8GetSoundEPKc);
#endif

#if FW_VERSION < 200
extern "C" void *PAF_Resource_DOMGetNodeData(void *);
extern const char D_0016EDB8[];
extern const char D_0016EDD4[];

struct Obj_B914 {
    u8 pad0[0x50 + PAF_P4_150];
    void *f50;
    u8 pad54[8];
    void *f5C;
    u8 pad60[0x1D0 - 0x60];
    u8 b1D0;
    u8 pad1D1[0x1E0 - 0x1D1];
    s32 f1E0;
};

extern "C" void func_00034438(void *, void *, u8 **, s32 *, u8 **, s32 *);
extern "C" void func_00035040(void *, void *, void *, s32 *, u8 **, s32 *, u8 **, s32 *);
extern "C" void func_000018E4(void *, void *, u8 *, s32);
extern "C" void func_00001A88(void *, void *, u8 *, s32, u8 *, s32);

struct View_B914 : Obj_B914 { void Method(void *node); };

void View_B914::Method(void *node) {
    if (this->b1D0 == 0) {
        return;
    }
    u8 *data = (u8 *)PAF_Resource_DOMGetNodeData(node);
    if (((data[1] << 8) | data[0]) != 1) {
        sce_paf_private_printf(D_0016EDB8);
        return;
    }
    s32 a0;
    u8 *p1;
    s32 sz1;
    u8 *p2;
    s32 sz2;
    if (this->f1E0 == 0) {
        if (this->f5C == 0) {
            return;
        }
        func_00035040(this->f50, this->f5C, node, &a0, &p1, &sz1, &p2, &sz2);
    } else {
        func_00034438(this->f50, node, &p1, &sz1, &p2, &sz2);
    }
    switch (data[2]) {
    case 1:
        if (p1 != 0) {
            func_000018E4(D_001A4E1C, node, p1 + 0x30, sz1 - 0x30);
        }
        break;
    case 2:
        if (p1 != 0 && p2 != 0) {
            func_00001A88(D_001A4E1C, node, p1 + 0x30, sz1 - 0x30, p2 + 0x30, sz2 - 0x30);
        }
        break;
    default:
        sce_paf_private_printf(D_0016EDD4);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000B914);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View9PlaySoundEPKc);
#endif

#if FW_VERSION < 200
void paf::View::PlaySound(char const* cxxp1) {
    s32 temp_v0;

    if (unk1D0 == 0) {

    } else {
        temp_v0 = GetSound(cxxp1);
        if (temp_v0 != 0) {
            func_0000B914(this, temp_v0);
        }
    }
}
#endif

#if FW_VERSION == 282
void paf::View::PlaySound(char const* cxxp1) {
    s32 temp_v0;

    if (unk1B8 == 0) {

    } else {
        temp_v0 = GetSound(cxxp1);
        if (temp_v0 != 0) {
            func_0000B914(this, temp_v0);
        }
    }
}
#endif

#if FW_VERSION < 200
extern "C" void func_0000BAC8(void) {
    ((void (*)(s32))func_00001CF0)((s32)D_001A4E1C);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BAC8);
#endif

#if FW_VERSION < 200
struct View_BAEC : paf::View { void Method(const char *name); };

void View_BAEC::Method(const char *name) {
    void *snd = (void *)this->GetSound(name);
    if (snd) {
        ((void(*)(void *,void *))func_0000BAC8)(this, snd);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BAEC);
#endif

#if FW_VERSION < 200
extern "C" void func_0000B738(s32 *a0);

extern "C" void func_0000B738(s32 *a0) {
    s32 sp0;
    s32 sp4;
    if (a0[(0x50 + PAF_P4_150) / 4] == 0) return;
    if (PAF_Resource_DOMGetNodeTable(a0[(0x50 + PAF_P4_150) / 4], 0x600, &sp0) != 0) return;
    PAF_Resource_DOMGetNodeFirstChild(sp0, (s32) &sp4);
    while (sp4 != 0) {
        ((void (*)(void *, s32))func_00001CF0)((void *) D_001A4E1C, sp4);
        PAF_Resource_DOMGetNodeNext(sp4, &sp4);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12StopSoundAllEv);
#endif

#if FW_VERSION >= 150
paf::PhWidget *paf::View::GetWidget(void* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    return (paf::PhWidget *) *func_0003F340(arg1);
}
#endif

#if FW_VERSION == 100
s32 func_0000B7B0(s32 arg0, s32 arg1) {
    return *func_0003F340(arg1);
}

extern "C" s32 func_0000B7D0(s32 arg0, s32 *obj) {
    char *id = PAF_Resource_DOMGetNodeID(obj[0], arg0);
    if (sce_paf_private_strcmp((s32)id, obj[1]) != 0) return 1;
    obj[2] = *func_0003F340(arg0);
    return 0;
}

paf::PhWidget *paf::View::FindWidget(char const *name) const {
    s32 table;
    PafFindWidgetCtx *ctx;
    paf::PhWidget *w;

    if (PAF_Resource_DOMGetNodeTable(resource, 0x800, &table) != 0) {
        return 0;
    }
    ctx = new PafFindWidgetCtx;
    ctx->resource = resource;
    ctx->name = name;
    ctx->widget = 0;
    w = 0;
    if (func_0000A950(this, table, (void *) func_0000B7D0, ctx) == 0) {
        w = (paf::PhWidget *) ctx->widget;
    }
    delete ctx;
    return w;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000345D0(s32, const char *, s32 *);

paf::PhWidget *paf::View::FindWidget(char const *name) const {
    s32 node;
    if (func_000345D0(resource, name, &node) == 0 && node != 0) {
        return (paf::PhWidget *)*func_0003F340(node);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View10FindWidgetEPKc);
#else
void paf::View::SetDrawPriority(int prio) {
    drawPriority = prio;
    func_00001614(D_001A4E1C, this, prio);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View15SetDrawPriorityEi);
#else
extern "C" void func_000336BC(s32, s32 *);
extern "C" s32 func_00033B24(s32, s32 *);

int paf::View::GetTopPage() const {
    s32 table;
    s32 node;

    if (__builtin_expect(PAF_Resource_DOMGetNodeTable(resource, 0x800, &table) == 0, 1)) {
        func_000336BC(table, &node);
        while (node != 0) {
            if (*func_0003F340(node) != 0) {
                return node;
            }
            func_00033B24(node, &node);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View10GetTopPageEv);
#else
int paf::View::GetBottomPage() const {
    s32 table;
    s32 node;

    if (PAF_Resource_DOMGetNodeTable(resource, 0x800, &table) == 0) {
        PAF_Resource_DOMGetNodeFirstChild(table, (s32) &node);
        while (node != 0) {
            if (*func_0003F340(node) != 0) {
                return node;
            }
            PAF_Resource_DOMGetNodeNext(node, &node);
        }
    }
    sce_paf_private_printf(D_0016EDF0);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View13GetBottomPageEv);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View11ForEachPageEPFbPS0_PvS2_ES2_);
#else
extern "C" void func_000014F8(struct Unk_D_001A4E1C *, paf::View *, void *, s32, s32);

extern "C" void func_0000BDD4(paf::View *v, s32 page) {
    s32 table;
    s32 node;
    s32 idx;
    void *w = (void *) *func_0003F340(page);
    if (w != 0 && PAF_Resource_DOMGetNodeTable(v->resource, 0x800, &table) == 0) {
        idx = 0;
        PAF_Resource_DOMGetNodeFirstChild(table, &node);
        s32 cur;
        while ((cur = node) != 0) {
            if (cur == page) {
                if (page != 0)
                    func_000014F8(D_001A4E1C, v, w, v->drawPriority, idx);
                return;
            }
            idx--;
            PAF_Resource_DOMGetNodeNext(cur, &node);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0000BDD4);
#else
extern "C" s32 func_0000C524(s32, s32);
struct Str_SetEv {
    void *vt;
    s32 unk04;
    u8 pad[0x18];
    Str_SetEv(const char *s) : vt(&D_001ABCF0), unk04(0) { func_0000202C((s32) this, (s32) s); }
    ~Str_SetEv() { ((void (*)(void *)) func_00001DB4)(this); }
};

void paf::View::SetEventHandler(paf::EventFunctionEntry const *entries) {
    eventEntries = entries;
    for (s32 i = 0; eventEntries[i].name != 0; i++) {
        Str_SetEv s(eventEntries[i].name);
        *(s32 *) func_0000C524((s32) eventMap, (s32) &s) = i;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View15SetEventHandlerEPKNS_18EventFunctionEntryE);
#else
void *paf::View::GetInterface(int id) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0000CA14((s32 *) &tmp, (s32) interfaces, (s32) &id);
    it = tmp;
    if (it.node != 0) {
        return (void *) it.node[4];
    }
    sce_paf_private_printf(D_0016EE14, id);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View12GetInterfaceEi);
#else
void paf::View::SetInterface(int id, void *p) {
    *func_0000CA4C(interfaces, &id) = p;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12SetInterfaceEiPv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Ctx_BEC8 {
    u8 pad00[0x14];
    void (*lock)(void);
    void (*unlock)(void);
};
extern "C" void func_00036A40(s32, s32, void *, void *);

extern "C" void func_0000BEC8(View_2890 *p) {
    u32 sz;
    if (p->f1E0 != 0) return;
    if (((Ctx_BEC8 *(*)(void))func_000103D4)()->lock != NULL) {
        ((Ctx_BEC8 *(*)(void))func_000103D4)()->lock();
    }
    func_00036A40((s32)p->res, 0x400, &p->f54, &sz);
    if (((Ctx_BEC8 *(*)(void))func_000103D4)()->unlock != NULL) {
        ((Ctx_BEC8 *(*)(void))func_000103D4)()->unlock();
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000BEC8);
#endif

#if FW_VERSION < 200
extern "C" void func_00036A40(s32, s32, void *, void *);
#endif

#if FW_VERSION == 100
extern "C" void func_0000BC3C(View_2890 *p) {
    s32 buf[2];
    if (__builtin_expect(p->f1E0 == 0, 0)) func_00036A40((s32)p->res, 0x400, &p->f54, buf);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C004);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C0A0);
#endif

#if FW_VERSION < 200
void func_0000C0A0(struct Unk_func_0000C0A0_0 *arg0) {
    if (arg0->unk1E0 == 0) {
        func_00042208(arg0->unk54);
        arg0->unk54 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000BF9C(View_2890 *p) {
    u32 sz;
    if (p->f1E0 != 0) return;
    if (((Ctx_BEC8 *(*)(void))func_000103D4)()->lock != NULL) {
        ((Ctx_BEC8 *(*)(void))func_000103D4)()->lock();
    }
    func_00036A40((s32)p->res, 0x500, &p->f58, &sz);
    if (((Ctx_BEC8 *(*)(void))func_000103D4)()->unlock != NULL) {
        ((Ctx_BEC8 *(*)(void))func_000103D4)()->unlock();
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000BF9C);
#endif

#if FW_VERSION == 282
void func_0000C0A0(struct Unk_func_0000C0A0_0 *arg0) {
    if (arg0->unk1D0 == 0) {
        func_00042208(arg0->unk5C);
        arg0->unk5C = 0;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000BCAC(View_2890 *p) {
    s32 buf[2];
    if (__builtin_expect(p->f1E0 == 0, 0)) func_00036A40((s32)p->res, 0x500, &p->f58, buf);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C0D8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C174);
#endif

#if FW_VERSION < 200
void func_0000C174(struct Unk_func_0000C174_0 *arg0) {
    if (arg0->unk1E0 == 0) {
        func_00042208(arg0->unk58);
        arg0->unk58 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000C070(View_2890 *p) {
    u32 sz;
    if (p->f1E0 != 0) return;
    if (((Ctx_BEC8 *(*)(void))func_000103D4)()->lock != NULL) {
        ((Ctx_BEC8 *(*)(void))func_000103D4)()->lock();
    }
    func_00036A40((s32)p->res, 0x600, &p->f5C, &sz);
    if (((Ctx_BEC8 *(*)(void))func_000103D4)()->unlock != NULL) {
        ((Ctx_BEC8 *(*)(void))func_000103D4)()->unlock();
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C070);
#endif

#if FW_VERSION == 282
void func_0000C174(struct Unk_func_0000C174_0 *arg0) {
    if (arg0->unk1D0 == 0) {
        func_00042208(arg0->unk60);
        arg0->unk60 = 0;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000BD1C(View_2890 *p) {
    s32 buf[2];
    if (__builtin_expect(p->f1E0 == 0, 0)) func_00036A40((s32)p->res, 0x600, &p->f5C, buf);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C1AC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C248);
#endif

#if FW_VERSION < 200
void func_0000C248(struct Unk_func_0000C248_0 *arg0) {
    if (arg0->unk1E0 == 0) {
        func_00042208(arg0->unk5C);
        arg0->unk5C = 0;
    }
}
#endif

#if FW_VERSION == 282
void func_0000C248(struct Unk_func_0000C248_0 *arg0) {
    if (arg0->unk1D0 == 0) {
        func_00042208(arg0->unk64);
        arg0->unk64 = 0;
    }
}
#endif

#if FW_VERSION < 200
struct S2B94;
extern "C" S2B94 *func_0000275C(S2B94 *t, const char *s, int n);

s32 func_0000202C(s32 arg0, s32 arg1) {
    s32 len = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        len = sce_paf_private_strlen(arg1);
    }
    return (s32) func_0000275C((S2B94 *) arg0, (const char *) arg1, len);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000202C);
#endif

void func_0000C280(void *arg0, PafLess arg1) {
    ((void (*)())func_0000CA7C)();
}

void func_0000C29C(void) {
    ((void (*)())func_0000CAD4)();
}

void func_0000C2B8(s32 arg0) {
    func_0000CB2C();
}

void func_0000C2D4(s32 arg0) {
    ((void (*)())func_0000CB58)();
}

void func_0000C2F0(s32 arg0) {
    func_0000CBB0();
}

void func_0000C30C(s32 arg0) {
    ((void (*)())func_0000CBDC)();
}

void func_0000C328(s32 arg0) {
    func_0000CC34();
}

void func_0000C344(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((void (*)())func_0000CC60)();
}

#if FW_VERSION < 260 || FW_VERSION == 282
void func_0000C364(s32 arg0) {
    ((void (*)())func_0000CC80)();
}
#endif

#if FW_VERSION < 282
void func_0000BEDC(s32 arg0) {
    func_0000C7CC();
}
#endif

s32 *func_0000C380(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000CCAC(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 200
extern "C" s32 func_0000BF30(s32 arg0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    func_0000C3E8(sp0, arg0, (s32)key);
    sp10[0] = 0;
    if (sp0[0] == 0) {
        sp20[0] = key[0];
        ((void (*)(s32 *, s32, s32 *))func_0000C8B8)(sp30, arg0, sp20);
        return sp30[0] + 0x10;
    }
    return sp0[0] + 0x10;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000BF30);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C3B8);
#endif

s32 *func_0000C3E8(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000CEF4(arg1, arg2);
    return arg0;
}

void func_0000C420(s32 arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 == 0) {

    } else {
        func_0000CF4C(arg0, temp_v0 + 0xC);
    }
}

void func_0000C450(void **arg0, void *arg1) {
    void *temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 != &D_001ABCF4) {
        sce_paf_private_free2(temp_v1);
    }
}

#if FW_VERSION < 200
extern "C" s32 sce_paf_private_wcslen(const u16 *s);
extern "C" s32 *func_0000C4F0(s32 *t, const u16 *s, s32 n);

extern "C" s32 func_0000C480(s32 a, const u16 *s) {
    s32 n = 0;
    if (s != 0) n = sce_paf_private_wcslen(s);
    func_0000C4F0((s32 *) a, s, n);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C480);
#endif

#if FW_VERSION == 100
extern "C" void func_0000CC60(s32 **);
extern "C" void func_0000C4D0(void *a_, void *b_) {
    s32 **a = (s32 **)a_; s32 **b = (s32 **)b_; *a = *b; func_0000CC60(a); }
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000CC60(s32 **);
extern "C" void func_0000C4D0(s32 *a, s32 *b) {
    *a = *b;
    func_0000CC60((s32 **) a);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C4D0);
#endif

#if FW_VERSION < 200
s32 *func_0000C4F0(s32 *t, const u16 *s, s32 n) {
    if (t[0] != (s32) &D_001ABCF4)
        sce_paf_private_free2((void *) t[0]);
    if (s != 0 && s[0] != 0) {
        u32 size = (n + 1) << 1;
        u32 len = n * sizeof(u16);
        t[0] = (s32) sce_paf_private_malloc2(size);
        t[1] = n;
        sce_paf_private_memcpy((void *) t[0], s, len);
        *(u16 *) (len + t[0]) = 0;
    } else {
        t[0] = (s32) &D_001ABCF4;
        t[1] = 0;
    }
    return t;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C4F0);
#endif

#if FW_VERSION < 200
struct S2B94 { char *d; int n; };

extern "C" S2B94 *func_0000C5A4(S2B94 *t, S2B94 *s, int start, int len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    char *p = s->d + start;
    t->d = (char *) &D_001ABCF0;
    t->n = 0;
    func_0000275C(t, p, len);
    return t;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C5A4);
#endif

#if FW_VERSION < 200
extern "C" char *sce_paf_private_strchr(const char *, int);
extern "C" int sce_paf_private_strncmp(const char *, const char *, u32);

extern "C" s32 func_0000C600(const S2B94 *str, const char *s, u32 pos, u32 n) {
    if (n == 0 && pos <= (u32) str->n) {
        return pos;
    }
    u32 rem = str->n - pos;
    if ((pos < (u32) str->n) & (rem >= n)) {
        const char *p = str->d + pos;
        const char *q;
        while (rem != 0 && (q = sce_paf_private_strchr(p, s[0])) != 0) {
            if (sce_paf_private_strncmp(q, s, n) == 0) {
                return q - str->d;
            }
            rem = rem + (p - q) - 1;
            p = q + 1;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C600);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C604);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
PafRbNode *func_0000D85C(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RbNode_DA40 {
    RbNode_DA40 *parent;
    RbNode_DA40 *left;
    RbNode_DA40 *right;

    void * Fn_0000DA40();
};

struct RbNode_DAB0 {
    RbNode_DAB0 *parent;
    RbNode_DAB0 *left;
    RbNode_DAB0 *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_DAB0 {
    RbNode_DAB0 *root;
};

static inline bool rbIsBlack_DAB0(const RbNode_DAB0 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0000DAB0

void * RbNode_DA40::Fn_0000DA40() {
    if (this->right != 0) {
        RbNode_DA40 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_DA40 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000DA40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C6E8);
#endif

s32 *func_0000C768(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000CF90(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 200
extern "C" s32 func_0000C2DC(s32 a0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    func_0000C374(sp0, a0, (s32) key);
    sp10[0] = 0;
    if (sp0[0] == 0) {
        sp20[0] = key[0];
        sp20[1] = 0;
        ((void (*)(s32 *, s32, s32 *))func_0000C9D4)(sp30, a0, sp20);
        s32 u = sp20[1];
        s32 q = sp30[0] + 0x10;
        if (u != 0) ((PSJSValueImpl *)((void *) u))->DecRef();
        return q;
    }
    return sp0[0] + 0x10;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C2DC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C734);
#endif

#if FW_VERSION < 260
s32 *func_0000C374(s32 *arg0, char *arg1, s32 *arg2) {
    *arg0 = func_0000CF90(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C7A0);

void func_0000C818(void) {
    func_0000D168();
}
#endif

void func_0000C834(s32 arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 == 0) {

    } else {
        func_0000D1C0(arg0, temp_v0 + 0xC);
    }
}

s32 *func_0000C864(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000D204(arg1, arg2);
    return arg0;
}

void func_0000C89C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((void (*)())func_0000D2DC)();
}

#if FW_VERSION < 200
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C8BC);
#endif

#if FW_VERSION < 200
template <> paf::SurfaceRCPtr<paf::SurfaceCLUT> &paf::SurfaceRCPtr<paf::SurfaceCLUT>::operator=(paf::SurfaceCLUT *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C934);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000C524(s32 a0, s32 a1);

extern "C" s32 func_0000C524(s32 a0, s32 a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[8];
    s32 sp40[4];
    s32 q;
    s32 t;
    func_0000CB40(sp0, a0, a1);
    sp10[0] = 0;
    t = sp0[0];
    q = t + 0x18;
    if (t == 0) {
        sp20[0] = (s32) &D_001ABCF0;
        sp20[1] = 0;
        ((void (*)(s32 *, s32 *))func_00002AE4)(sp20, a1);
        ((void (*)(s32 *, s32, s32 *))func_0000CB78)(sp40, a0, sp20);
        q = sp40[0];
        q += 0x18;
        ((void(*)(s32 *))func_00001DB4)(sp20);
    }
    return q;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C524);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C9AC);
#endif

s32 *func_0000CA14(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000D4EC(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 200
extern "C" void **func_0000CA4C(void *a0, int *key) {
    s32 arg0 = (s32)a0;
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    func_0000CC0C(sp0, arg0, (s32)key);
    sp10[0] = 0;
    if (sp0[0] == 0) {
        sp20[0] = key[0];
        ((void (*)(s32 *, s32, s32 *))func_0000CC44)(sp30, arg0, sp20);
        return (void **)(sp30[0] + 0x10);
    }
    return (void **)(sp0[0] + 0x10);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CA4C);
#endif

#if FW_VERSION < 200
extern "C" S2B94 *func_0000275C(S2B94 *t, const char *s, int n) {
    if (t->d != (char *)&D_001ABCF0) sce_paf_private_free2(t->d);
    if (s && *s) {
        t->d = (char *)sce_paf_private_malloc2(n + 1);
        t->n = n;
        sce_paf_private_memcpy(t->d, s, n);
        t->d[n] = 0;
    } else {
        t->d = (char *)&D_001ABCF0;
        t->n = 0;
    }
    return t;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000275C);
#endif

#if FW_VERSION < 260
extern "C" void func_0000CA7C(struct PafRbTree *arg0);

extern "C" void func_0000CA7C(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CA7C);
#endif

#if FW_VERSION < 260
extern "C" void func_0000CAD4(struct PafRbTree *arg0);

extern "C" void func_0000CAD4(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CAD4);
#endif

#if FW_VERSION < 200
extern "C" void func_0000CB2C(void);

void func_0000CB2C(void) { ((void (*)())func_0000CC88)(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CB2C);
#endif

#if FW_VERSION < 260
extern "C" void func_0000CB58(struct PafRbTree *arg0);

extern "C" void func_0000CB58(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CB58);
#endif

#if FW_VERSION < 200
extern "C" void func_0000CBB0(void);

void func_0000CBB0(void) { ((void (*)())func_0000CD20)(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CBB0);
#endif

#if FW_VERSION < 260
extern "C" void func_0000CBDC(struct PafRbTree *arg0);

extern "C" void func_0000CBDC(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CBDC);
#endif

#if FW_VERSION < 200
extern "C" void func_0000CC34(void);

void func_0000CC34(void) { ((void (*)())func_0000CDA8)(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CC34);
#endif

#if FW_VERSION < 200
extern "C" void func_0000CC60(s32 **p);

extern "C" void func_0000CC60(s32 **p) { s32 *q = *p; if (q != 0) q[1] = q[1] + 1; }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CC60);
#endif

#if FW_VERSION < 260
extern "C" void func_0000CC80(struct PafRbTree *arg0);

extern "C" void func_0000CC80(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000CC80);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000C7CC(void);

s32 func_0000C7CC(void) {
    ((void (*)())func_0000CE30)();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C7CC);
#endif

#if FW_VERSION < 200
struct Str_CCAC {
    char *buf;
    s32 len;
    s32 cap;
};

struct RbLess_CCAC {
    ~RbLess_CCAC() {}
    inline bool operator()(const Str_CCAC &a, const Str_CCAC &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_CCAC {
    RbNode_CCAC *parent;
    RbNode_CCAC *left;
    RbNode_CCAC *right;
    Str_CCAC key;
    s32 val;
    s8 red;
};

struct RbTree_CCAC {
    RbNode_CCAC *root;
    s32 count;

    s32 Fn_0000D204(s32 key_);
    s32 Fn_0000CCAC(s32 key_);
};

s32 RbTree_CCAC::Fn_0000CCAC(s32 key_) {
    const Str_CCAC &key = *(const Str_CCAC *) key_;
    RbNode_CCAC *n = this->root;
    RbLess_CCAC less;

    while (n != 0) {
        if (less(key, n->key)) {
            n = n->left;
        } else if (less(n->key, key)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CCAC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C714);
#endif

#if FW_VERSION < 200
struct It_0000C8B8 { void *n; It_0000C8B8(void *p) : n(p) {} It_0000C8B8(const It_0000C8B8 &o) : n(o.n) {} };
struct Pr_0000C8B8 { It_0000C8B8 first; bool second; Pr_0000C8B8(const It_0000C8B8 &a, const bool &b) : first(a), second(b) {} Pr_0000C8B8(const Pr_0000C8B8 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0000CEDC(void *, void *, bool *);
extern "C" Pr_0000C8B8 func_0000C8B8(void *t, void *k);

extern "C" Pr_0000C8B8 func_0000C8B8(void *t, void *k) {
    bool b;
    It_0000C8B8 it(func_0000CEDC(t, k, &b));
    return Pr_0000C8B8(it, b);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000C8B8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000CD84);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000CEF4(s32 arg0, s32 arg1) {
    PafRbNode *n = *(PafRbNode **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CEF4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000CEF4(s32, s32);
struct RbTree_00D048;
struct RbNode_00D048;
extern "C" void func_0000D048(RbTree_00D048 *, RbNode_00D048 *);

extern "C" void func_0000CF4C(s32 a, s32 b) {
    s32 p = func_0000CEF4(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000D048((RbTree_00D048 *) a, (RbNode_00D048 *) p);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000CF4C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000CF90);

INCLUDE_ASM("nonmatchings/paf", func_0000C950);

INCLUDE_ASM("nonmatchings/paf", func_0000D084);
#endif

#if FW_VERSION == 282
void func_0000CF4C(s32 arg0, s32 arg1) {
    struct Unk_func_0000CF4C_temp_v0 *temp_v0;

    temp_v0 = func_0000CEF4(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_0000DB08(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000CF90(s32 arg0, s32 arg1) {
    PafRbNode *n = *(PafRbNode **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 260) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000CF90);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000C950);
#endif

#if FW_VERSION < 200
struct It_0000C9D4 { void *n; It_0000C9D4(void *p) : n(p) {} It_0000C9D4(const It_0000C9D4 &o) : n(o.n) {} };
struct Pr_0000C9D4 { It_0000C9D4 first; bool second; Pr_0000C9D4(const It_0000C9D4 &a, const bool &b) : first(a), second(b) {} Pr_0000C9D4(const Pr_0000C9D4 &o) : first(o.first), second(o.second) {} };
struct RbTree_D198;
extern "C" void *func_0000D198(RbTree_D198 *, const void *, bool *);

extern "C" Pr_0000C9D4 func_0000C9D4(void *t, void *k) {
    bool b;
    It_0000C9D4 it(func_0000D198((RbTree_D198 *) t, k, &b));
    return Pr_0000C9D4(it, b);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000C9D4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000CFE8);

INCLUDE_ASM("nonmatchings/paf", func_0000D168);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000CF90(s32, s32);
struct RbTree_00D31C;
struct RbNode_00D31C;
extern "C" void func_0000D31C(RbTree_00D31C *, RbNode_00D31C *);

extern "C" void func_0000D1C0(s32 a, s32 b) {
    s32 p = func_0000CF90(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000D31C((RbTree_00D31C *) a, (RbNode_00D31C *) p);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000D1C0);
#endif

#if FW_VERSION == 282
void func_0000D1C0(s32 arg0, s32 arg1) {
    struct Unk_func_0000D1C0_temp_v0 *temp_v0;

    temp_v0 = func_0000CF90(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_0000DE6C(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION < 200
s32 RbTree_CCAC::Fn_0000D204(s32 key_) {
    const Str_CCAC &key = *(const Str_CCAC *) key_;
    RbNode_CCAC *n = this->root;
    RbLess_CCAC less;

    while (n != 0) {
        if (less(key, n->key)) {
            n = n->left;
        } else if (less(n->key, key)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000D204);
#endif

#if FW_VERSION < 200
extern "C" void func_0000D2DC(s32 **p);

extern "C" void func_0000D2DC(s32 **p) { s32 *q = *p; if (q != 0) q[1] = q[1] + 1; }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000D2DC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000CBEC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000D4EC);

INCLUDE_ASM("nonmatchings/paf", func_0000CE20);

INCLUDE_ASM("nonmatchings/paf", func_0000D5D0);

INCLUDE_ASM("nonmatchings/paf", func_0000D698);

INCLUDE_ASM("nonmatchings/paf", func_0000D754);

INCLUDE_ASM("nonmatchings/paf", func_0000D810);

INCLUDE_ASM("nonmatchings/paf", func_0000D8EC);

INCLUDE_ASM("nonmatchings/paf", func_0000DA24);

INCLUDE_ASM("nonmatchings/paf", func_0000DC50);

INCLUDE_ASM("nonmatchings/paf", func_0000DD88);

INCLUDE_ASM("nonmatchings/paf", func_0000DFD0);

INCLUDE_ASM("nonmatchings/paf", func_0000E108);

INCLUDE_ASM("nonmatchings/paf", func_0000E240);

INCLUDE_ASM("nonmatchings/paf", func_0000E294);

INCLUDE_ASM("nonmatchings/paf", func_0000E2E8);

INCLUDE_ASM("nonmatchings/paf", func_0000E4B0);

INCLUDE_ASM("nonmatchings/paf", func_0000E504);

INCLUDE_ASM("nonmatchings/paf", func_0000E558);

INCLUDE_ASM("nonmatchings/paf", func_0000E5D8);

INCLUDE_ASM("nonmatchings/paf", func_0000E7A0);

INCLUDE_ASM("nonmatchings/paf", func_0000E7F4);

INCLUDE_ASM("nonmatchings/paf", func_0000E848);

INCLUDE_ASM("nonmatchings/paf", func_0000E89C);
#endif

#if FW_VERSION < 250
s32 func_0000CB40(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000D204(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION < 200
struct It_0000CB78 { void *n; It_0000CB78(void *p) : n(p) {} It_0000CB78(const It_0000CB78 &o) : n(o.n) {} };
struct Pr_0000CB78 { It_0000CB78 first; bool second; Pr_0000CB78(const It_0000CB78 &a, const bool &b) : first(a), second(b) {} Pr_0000CB78(const Pr_0000CB78 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0000D488(void *, void *, bool *);

extern "C" Pr_0000CB78 func_0000CB78(void *t, void *k) {
    bool b;
    It_0000CB78 it(func_0000D488(t, k, &b));
    return Pr_0000CB78(it, b);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000CB78);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0000D4EC(s32 arg0, s32 arg1) {
    PafRbNode *n = *(PafRbNode **) arg0;
    s32 key;
    s32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(s32 *) arg1;
        do {
            k = (s32) n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000D4EC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000CE20);
#endif

#if FW_VERSION < 250
s32 *func_0000CC0C(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000D4EC(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION < 200
struct It_0000CC44 { void *n; It_0000CC44(void *p) : n(p) {} It_0000CC44(const It_0000CC44 &o) : n(o.n) {} };
struct Pr_0000CC44 { It_0000CC44 first; bool second; Pr_0000CC44(const It_0000CC44 &a, const bool &b) : first(a), second(b) {} Pr_0000CC44(const Pr_0000CC44 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0000D680(void *, void *, bool *);
extern "C" Pr_0000CC44 func_0000CC44(void *t, void *k);

extern "C" Pr_0000CC44 func_0000CC44(void *t, void *k) {
    bool b;
    It_0000CC44 it(func_0000D680(t, k, &b));
    return Pr_0000CC44(it, b);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000CC44);
#endif

#if FW_VERSION < 200
extern "C" void func_0000CC88(s32 *a0) {
    s32 *n = (s32 *) func_0000D7EC(a0);
    s32 *p;
    while (n != 0) {
        if (n[1] != 0) {
            n = (s32 *) n[1];
        } else if (n[2] != 0) {
            n = (s32 *) n[2];
        } else {
            p = (s32 *) n[0];
            if (p != 0) {
                if (p[1] == (s32) n) p[1] = 0;
                else p[2] = 0;
            }
            ((void(*)(s32 *))func_00001DB4)(n + 3);
            sce_paf_private_free2(n);
            n = p;
        }
    }
    a0[0] = 0;
    a0[1] = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000CC88);
#endif

#if FW_VERSION < 200
struct TNode_CD20 { TNode_CD20 *parent; TNode_CD20 *left; TNode_CD20 *right; };
struct TTree_CD20 { TNode_CD20 *first; TNode_CD20 *last; };

extern "C" void func_0000CD20(TTree_CD20 *t) {
    TNode_CD20 *n = (TNode_CD20 *) func_0000D824((PafRbNode **) t);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_CD20 *p = n->parent;
            if (p) {
                if (p->left == n) p->left = 0;
                else p->right = 0;
            }
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t->first = 0;
    t->last = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000CD20);
#endif

#if FW_VERSION < 200
extern "C" void func_0000CDA8(TTree_CD20 *t) {
    TNode_CD20 *n = (TNode_CD20 *) func_0000D85C((PafRbNode **) t);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_CD20 *p = n->parent;
            if (p) {
                if (p->left == n) p->left = 0;
                else p->right = 0;
            }
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t->first = 0;
    t->last = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000CDA8);
#endif

#if FW_VERSION < 200
struct NC74C { NC74C *p; NC74C *l; NC74C *r; int a; PSJSValueImpl *v; };
extern "C" void func_0000CE30(NC74C **t);

extern "C" void func_0000CE30(NC74C **t) {
    NC74C *n = ((NC74C *(*)(void *))func_0000D894)(t);
    while (n) {
        if (n->l) {
            n = n->l;
        } else if (n->r) {
            n = n->r;
        } else {
            NC74C *p = n->p;
            if (p) {
                if (p->l == n) p->l = 0;
                else p->r = 0;
            }
            if (n->v) n->v->DecRef();
            PSJSHeap::private_free(n);
            n = p;
        }
    }
    t[0] = 0;
    t[1] = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000CE30);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000D1D8);
#endif

#if FW_VERSION < 200
struct RbPair_CEDC {
    u32 key;
    s32 val;
};

struct RbLess_CEDC {
    ~RbLess_CEDC() {}
    inline int operator()(u32 a, u32 b) const { return a < b; }
};

struct RbNode_CEDC {
    RbNode_CEDC *parent;
    RbNode_CEDC *left;
    RbNode_CEDC *right;
    RbPair_CEDC kv;
    s8 red;
};

struct RbTree_CEDC {
    RbNode_CEDC *root;
    s32 count;

    void * Fn_0000CEDC(void *kv_, bool *inserted);
};

extern "C" void func_0000D8CC(void *, void *);

void * RbTree_CEDC::Fn_0000CEDC(void *kv_, bool *inserted) {
    const RbPair_CEDC &kv = *(const RbPair_CEDC *) kv_;
    RbNode_CEDC *parent = 0;
    s32 dir = 0;
    RbNode_CEDC *n = this->root;
    RbLess_CEDC less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0000D8CC(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_CEDC *) sce_paf_private_malloc2(sizeof(RbNode_CEDC));
    if (n != 0) {
        u32 k = kv.key;
        s32 a = kv.val;
        s8 r = 1;
        n->red = r;
        n->kv.key = k;
        n->kv.val = a;
        n->parent = parent;
        n->left = 0;
        n->right = 0;
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000D8CC(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000CEDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RbNode_00D048 {
    RbNode_00D048 *parent;
    RbNode_00D048 *left;
    RbNode_00D048 *right;
    u8 kv[8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_00D048 {
    RbNode_00D048 *root;
    s32 count;
};

struct RbNode_00D31C {
    RbNode_00D31C *parent;
    RbNode_00D31C *left;
    RbNode_00D31C *right;
    s32 key;
    PSJSValueImpl *val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_00D31C {
    RbNode_00D31C *root;
    s32 count;
};

struct RbTree_DAB0;
struct RbNode_DAB0;
extern "C" void *func_0000DA40(void *);
extern "C" void func_0000DAB0(RbTree_DAB0 *, RbNode_DAB0 *, RbNode_DAB0 *);
extern "C" void *func_0000DE08(void *);
extern "C" void func_0000DE78(void *, void *, void *);

extern "C" void func_0000D048(RbTree_00D048 *tree, RbNode_00D048 *z) {
    RbNode_00D048 *y;
    RbNode_00D048 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_00D048 *) func_0000DA40(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_00D048 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0000DAB0((RbTree_DAB0 *) tree, (RbNode_DAB0 *) x, (RbNode_DAB0 *) p);
    }

    sce_paf_private_free2(z);
    tree->count--;
}

#elif FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000D048);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000D49C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RbPair_D198 {
    u32 key;
    PSJSValue val;
};

struct RbLess_D198 {
    ~RbLess_D198() {}
    inline int operator()(u32 a, u32 b) const { return a < b; }
};

struct RbNode_D198 {
    RbNode_D198 *parent;
    RbNode_D198 *left;
    RbNode_D198 *right;
    RbPair_D198 kv;
    s8 red;
    RbNode_D198(RbNode_D198 *p, const RbPair_D198 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_D198 {
    RbNode_D198 *root;
    s32 count;
};

extern "C" void func_0000DC94(void *, void *);

extern "C" void *func_0000D198(RbTree_D198 *tree, const void *kv_, bool *inserted) {
    const RbPair_D198 &kv = *(const RbPair_D198 *) kv_;
    RbNode_D198 *parent = 0;
    s32 dir = 0;
    RbNode_D198 *n = tree->root;
    RbLess_D198 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0000DC94(tree, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_D198 *) PSJSHeap::private_malloc(sizeof(RbNode_D198));
    if (n != 0) {
        new (n) RbNode_D198(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0000DC94(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000D198);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000D31C(RbTree_00D31C *tree, RbNode_00D31C *z) {
    RbNode_00D31C *y;
    RbNode_00D31C *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_00D31C *) func_0000DE08(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_00D31C *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0000DE78(tree, x, p);
    }

    if (z->val != 0) {
        z->val->DecRef();
    }
    PSJSHeap::private_free(z);
    tree->count--;
}
#elif FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000D31C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000D77C);

INCLUDE_ASM("nonmatchings/paf", func_0000D8F0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
struct Str_D488 {
    char *buf;
    s32 len;
    s32 cap;
    Str_D488() : buf((char *)&D_001ABCF0), len(0) {}
    Str_D488(const Str_D488 &o) : buf((char *)&D_001ABCF0), len(0) {
        func_00002AE4((s32) this, (s32) &o);
    }
    Str_D488 &operator=(const Str_D488 &o) {
        func_00002AE4((s32) this, (s32) &o);
        return *this;
    }
};

struct RbPair_D488 {
    Str_D488 key;
    s32 val;
};

struct RbLess_D488 {
    ~RbLess_D488() {}
    inline bool operator()(const Str_D488 &a, const Str_D488 &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_D488 {
    RbNode_D488 *parent;
    RbNode_D488 *left;
    RbNode_D488 *right;
    RbPair_D488 kv;
    s8 red;
    RbNode_D488(RbNode_D488 *p, const RbPair_D488 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_D488 {
    RbNode_D488 *root;
    s32 count;

    void * Fn_0000D488(const void *kv_, bool *inserted);
};

extern "C" void func_0000E05C(void *, void *);

static inline bool BothRed_D488(const RbNode_D488 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

struct RbPair_D680 {
    s32 key;
    s32 val;
};

struct RbLess_D680 {
    ~RbLess_D680() {}
    inline int operator()(s32 a, s32 b) const { return a < b; }
};

struct RbNode_D680 {
    RbNode_D680 *parent;
    RbNode_D680 *left;
    RbNode_D680 *right;
    RbPair_D680 kv;
    s8 red;
};

struct RbTree_D680 {
    RbNode_D680 *root;
    s32 count;

    void * Fn_0000D680(const void *kv_, bool *inserted);
};

extern "C" void func_0000E1D0(void *, void *);

void * RbTree_D488::Fn_0000D488(const void *kv_, bool *inserted) {
    const RbPair_D488 &kv = *(const RbPair_D488 *) kv_;
    RbNode_D488 *parent = 0;
    s32 dir = 0;
    RbNode_D488 *n = this->root;
    RbLess_D488 less;

    while (n != 0) {
        parent = n;
        if (BothRed_D488(n)) {
            func_0000E05C(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_D488 *) sce_paf_private_malloc2(sizeof(RbNode_D488));
    if (n != 0) {
        new (n) RbNode_D488(parent, kv);
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000E05C(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 200 && FW_VERSION < 250)
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Str_D488_150 {
    char *buf;
    s32 len;
    s32 cap;
    Str_D488_150() : buf((char *)&D_001ABCF0), len(0) {}
    Str_D488_150(const Str_D488_150 &o) : buf((char *)&D_001ABCF0), len(0) {
        func_00002AE4((s32) this, (s32) &o);
    }
    Str_D488_150 &operator=(const Str_D488_150 &o) {
        func_00002AE4((s32) this, (s32) &o);
        return *this;
    }
};

struct RbPair_D488_150 {
    Str_D488_150 key;
    s32 val;
};

struct RbLess_D488_150 {
    ~RbLess_D488_150() {}
    inline bool operator()(const Str_D488_150 &a, const Str_D488_150 &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_D488_150 {
    RbNode_D488_150 *parent;
    RbNode_D488_150 *left;
    RbNode_D488_150 *right;
    RbPair_D488_150 kv;
    s8 red;
    RbNode_D488_150(RbNode_D488_150 *p, const RbPair_D488_150 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_D488_150 {
    RbNode_D488_150 *root;
    s32 count;
    void * Fn_0000D488(const void *kv_, bool *inserted);
};

extern "C" void func_0000E05C(void *, void *);

static inline bool BothRed_D488_150(const RbNode_D488_150 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

void * RbTree_D488_150::Fn_0000D488(const void *kv_, bool *inserted) {
    const RbPair_D488_150 &kv = *(const RbPair_D488_150 *) kv_;
    RbNode_D488_150 *parent = 0;
    s32 dir = 0;
    RbNode_D488_150 *n = this->root;
    RbLess_D488_150 less;

    while (n != 0) {
        parent = n;
        if (BothRed_D488_150(n)) {
            func_0000E05C(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_D488_150 *) sce_paf_private_malloc2(sizeof(RbNode_D488_150));
    if (n != 0) {
        new (n) RbNode_D488_150(parent, kv);
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000E05C(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000D488);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
void * RbTree_D680::Fn_0000D680(const void *kv_, bool *inserted) {
    const RbPair_D680 &kv = *(const RbPair_D680 *) kv_;
    RbNode_D680 *parent = 0;
    s32 dir = 0;
    RbNode_D680 *n = this->root;
    RbLess_D680 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0000E1D0(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_D680 *) sce_paf_private_malloc2(sizeof(RbNode_D680));
    if (n != 0) {
        s32 k = kv.key;
        s32 a = kv.val;
        s8 r = 1;
        n->red = r;
        n->kv.key = k;
        n->kv.val = a;
        n->parent = parent;
        n->left = 0;
        n->right = 0;
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000E1D0(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 200 && FW_VERSION < 250)
#if FW_VERSION >= 150 && FW_VERSION < 200
struct RbPair_D680_150 {
    s32 key;
    s32 val;
};

struct RbLess_D680_150 {
    ~RbLess_D680_150() {}
    inline int operator()(s32 a, s32 b) const { return a < b; }
};

struct RbNode_D680_150 {
    RbNode_D680_150 *parent;
    RbNode_D680_150 *left;
    RbNode_D680_150 *right;
    RbPair_D680_150 kv;
    s8 red;
};

struct RbTree_D680_150 {
    RbNode_D680_150 *root;
    s32 count;
    void * Fn_0000D680(const void *kv_, bool *inserted);
};

extern "C" void func_0000E1D0(void *, void *);

void * RbTree_D680_150::Fn_0000D680(const void *kv_, bool *inserted) {
    const RbPair_D680_150 &kv = *(const RbPair_D680_150 *) kv_;
    RbNode_D680_150 *parent = 0;
    s32 dir = 0;
    RbNode_D680_150 *n = this->root;
    RbLess_D680_150 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0000E1D0(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_D680_150 *) sce_paf_private_malloc2(sizeof(RbNode_D680_150));
    if (n != 0) {
        s32 k = kv.key;
        s32 a = kv.val;
        s8 r = 1;
        n->red = r;
        n->kv.key = k;
        n->kv.val = a;
        n->parent = parent;
        n->left = 0;
        n->right = 0;
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000E1D0(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000D680);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0000D7EC(s32 *arg0) {
    PafRbNode *temp_v0;
    PafRbNode *temp_v0_2;
    PafRbNode *var_a0;
    PafRbNode *var_v0;
    PafRbNode *var_v1;

    var_a0 = (PafRbNode *) *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return (s32) var_v0;
}

PafRbNode *func_0000D824(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}

PafRbNode *func_0000D894(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
template <int Pad>
struct RbNodeIns_150 {
    RbNodeIns_150 *parent;
    RbNodeIns_150 *left;
    RbNodeIns_150 *right;
    u8 pad[Pad];
    s8 color;
    inline void setColor(s32 c) { color = c; }
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

template <int Pad>
struct RbTreeIns_150 {
    RbNodeIns_150<Pad> *root;
};

template <int Pad>
static inline __attribute__((always_inline)) void rbInsertFixup_150(RbTreeIns_150<Pad> *tree, RbNodeIns_150<Pad> *x) {
    x->color = 1;
    if (x->left != 0) {
        x->left->color = 0;
    }
    if (x->right != 0) {
        x->right->color = 0;
    }
    if (x->parent == 0) {
        x->color = 0;
        return;
    }
    if (x->parent->color == 0) {
        return;
    }
    RbNodeIns_150<Pad> *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNodeIns_150<Pad> *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNodeIns_150<Pad> *g = x->parent->parent;
            RbNodeIns_150<Pad> *p = x->parent;
            RbNodeIns_150<Pad> *t = p->right;
            g->parent = p;
            p->right = g;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            RbNodeIns_150<Pad> *g = x->parent->parent;
            RbNodeIns_150<Pad> *p = x->parent;
            RbNodeIns_150<Pad> *t = x->right;
            p->right = x->left;
            if (x->left != 0) {
                x->left->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNodeIns_150<Pad> *g = x->parent->parent;
            RbNodeIns_150<Pad> *p = x->parent;
            RbNodeIns_150<Pad> *t = x->left;
            p->left = x->right;
            if (x->right != 0) {
                x->right->parent = p;
            }
            x->right = p;
            p->parent = x;
            x->left = g;
            g->parent = x;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        } else {
            RbNodeIns_150<Pad> *g = x->parent->parent;
            RbNodeIns_150<Pad> *p = x->parent;
            RbNodeIns_150<Pad> *t = p->left;
            p->left = g;
            g->parent = p;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        }
    }
    if (dir == 0) {
        tree->root = top;
        top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) {
            gg->left = top;
        } else {
            gg->right = top;
        }
    }
}

extern "C" void func_0000D8CC(void *tree, void *x) {
    rbInsertFixup_150<8>((RbTreeIns_150<8> *) tree, (RbNodeIns_150<8> *) x);
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000D8CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000DAB0(RbTree_DAB0 *tree, RbNode_DAB0 *x, RbNode_DAB0 *p) {
    while (p != 0 && rbIsBlack_DAB0(x)) {
        RbNode_DAB0 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000E344((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_DAB0 *wl = w->left;
            RbNode_DAB0 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0000E384((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0000E344((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000E384((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_DAB0 *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_0000E344((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0000E384((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000DAB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000DC94(void *tree, void *x) {
    rbInsertFixup_150<8>((RbTreeIns_150<8> *) tree, (RbNodeIns_150<8> *) x);
}

static inline void *rbNext_150(RbNodeIns_150<8> *node) {
    if (node->right != 0) {
        RbNodeIns_150<8> *r = node->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNodeIns_150<8> *y = node;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

extern "C" void *func_0000DE08(void *node) {
    return rbNext_150((RbNodeIns_150<8> *) node);
}

static inline bool rbIsBlack_DE78(const RbNodeIns_150<8> *n) {
    if (n == 0) return true;
    return n->color == 0;
}

static inline __attribute__((always_inline)) void rbEraseFixup_DE78(RbTreeIns_150<8> *tree, RbNodeIns_150<8> *x, RbNodeIns_150<8> *p) {
    while (p != 0 && rbIsBlack_DE78(x)) {
        RbNodeIns_150<8> *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000E3C4((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNodeIns_150<8> *wl = w->left;
            RbNodeIns_150<8> *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0000E404((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0000E3C4((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000E404((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNodeIns_150<8> *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_0000E3C4((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0000E404((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}

extern "C" void func_0000DE78(void *tree, void *x, void *p) {
    rbEraseFixup_DE78((RbTreeIns_150<8> *) tree, (RbNodeIns_150<8> *) x, (RbNodeIns_150<8> *) p);
}

extern "C" void func_0000E05C(void *tree, void *x) {
    rbInsertFixup_150<0x10>((RbTreeIns_150<0x10> *) tree, (RbNodeIns_150<0x10> *) x);
}

extern "C" void func_0000E1D0(void *tree, void *x) {
    rbInsertFixup_150<8>((RbTreeIns_150<8> *) tree, (RbNodeIns_150<8> *) x);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000DC94);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000DE08);

INCLUDE_ASM("nonmatchings/paf", func_0000DE78);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000E05C);

INCLUDE_ASM("nonmatchings/paf", func_0000E1D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0000E344(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0000E384(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}

void func_0000E3C4(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0000E404(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000D2FC);

INCLUDE_ASM("nonmatchings/paf", func_0000D4EC);

INCLUDE_ASM("nonmatchings/paf", func_0000D544);

INCLUDE_ASM("nonmatchings/paf", func_0000D6B4);

INCLUDE_ASM("nonmatchings/paf", func_0000D77C);

INCLUDE_ASM("nonmatchings/paf", func_0000D838);

INCLUDE_ASM("nonmatchings/paf", func_0000D8F4);

INCLUDE_ASM("nonmatchings/paf", func_0000D9D0);

INCLUDE_ASM("nonmatchings/paf", func_0000DB08);

INCLUDE_ASM("nonmatchings/paf", func_0000DD34);

INCLUDE_ASM("nonmatchings/paf", func_0000DE6C);

INCLUDE_ASM("nonmatchings/paf", func_0000E0B4);

INCLUDE_ASM("nonmatchings/paf", func_0000E1EC);

INCLUDE_ASM("nonmatchings/paf", func_0000E324);

INCLUDE_ASM("nonmatchings/paf", func_0000E378);

INCLUDE_ASM("nonmatchings/paf", func_0000E3CC);

INCLUDE_ASM("nonmatchings/paf", func_0000E594);

INCLUDE_ASM("nonmatchings/paf", func_0000E5E8);

INCLUDE_ASM("nonmatchings/paf", func_0000E63C);

INCLUDE_ASM("nonmatchings/paf", func_0000E6BC);

INCLUDE_ASM("nonmatchings/paf", func_0000E884);

INCLUDE_ASM("nonmatchings/paf", func_0000E8D8);

INCLUDE_ASM("nonmatchings/paf", func_0000E92C);

INCLUDE_ASM("nonmatchings/paf", func_0000E980);
#endif

#if FW_VERSION >= 150
paf::PhEvent::~PhEvent() {
}

Class_0016EE58::~Class_0016EE58() {
}

#if FW_VERSION < 200
struct Obj_EA44 {
    s32 f0, f4, f8, fC;
    u8 f10, f11, pad12[2];
    s32 f14, f18;
    u8 f1C;
    u8 pad1D[3];
    Obj_EA44(s32 a, s32 b, s32 c);
};
Obj_EA44::Obj_EA44(s32 a, s32 b, s32 c) : f0(a), f4(b), f8(c), fC(0), f10(0), f11(0), f14(0), f18(0), f1C(0) {}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000EA44);

INCLUDE_ASM("nonmatchings/paf", func_0000EA6C);
#endif

void func_0000EA94(struct Unk_func_0000EA94_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk14 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            temp_v0 = arg0->unk14 - 1;
            arg0->unk14 = temp_v0;
        } while (temp_v0 > 0);
    }
}

s32 func_0000EAD4(struct PafAnimTimer *arg0) {
    s32 var_v0;

    var_v0 = arg0->count;
    if (var_v0 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            var_v0 = arg0->count - 1;
            arg0->count = var_v0;
        } while (var_v0 > 0);
    }
    return var_v0;
}

void func_0000EB14(struct Unk_func_0000EB14_0 *arg0) {
    PAF_Resource_DOMGetNodeFirstChild(arg0->unk8, (s32 *)((u8 *)arg0 + 0xC));
    func_0000ED28(arg0);
}

void func_0000EB48(struct Unk_func_0000EB48_0 *arg0) {
    arg0->unk4->KillTimerCB(0x3039);
    if (arg0->unk11 != 0) {
        arg0->unk10 = 1;
    } else if (arg0 != NULL) {
        func_0000EAD4((struct PafAnimTimer *)arg0);
        operator delete((void *) (arg0));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000E9CC(struct PafAnimTimer *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    if (arg0->paused == 0) {
        temp_v1 = arg0->count;
        arg0->paused = 1U;
        arg0->saved = temp_v1;
        if (temp_v1 > 0) {
            do {
                InputDevice_PspPad_Unlock();
                temp_v0 = arg0->count - 1;
                arg0->count = temp_v0;
            } while (temp_v0 > 0);
        }
    }
}

void func_0000EA20(struct PafAnimTimer *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg0->paused != 0) {
        temp_v0 = arg0->saved;
        arg0->paused = 0U;
        arg0->count = temp_v0;
        if (temp_v0 > 0) {
            do {
                InputDevice_PspPad_Lock();
                temp_v0_2 = arg0->saved - 1;
                arg0->saved = temp_v0_2;
            } while (temp_v0_2 > 0);
        }
    }
}
#endif

#if FW_VERSION == 282
void func_0000EBA4(struct Unk_func_0000EBA4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    if (arg0->unk1C == 0) {
        temp_v1 = arg0->unk14;
        arg0->unk1C = 1U;
        arg0->unk18 = temp_v1;
        if (temp_v1 > 0) {
            do {
                InputDevice_PspPad_Unlock();
                temp_v0 = arg0->unk14 - 1;
                arg0->unk14 = temp_v0;
            } while (temp_v0 > 0);
        }
    }
}

void func_0000EBF8(struct Unk_func_0000EBF8_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg0->unk1C != 0) {
        temp_v0 = arg0->unk18;
        arg0->unk1C = 0U;
        arg0->unk14 = temp_v0;
        if (temp_v0 > 0) {
            do {
                InputDevice_PspPad_Lock();
                temp_v0_2 = arg0->unk18 - 1;
                arg0->unk18 = temp_v0_2;
            } while (temp_v0_2 > 0);
        }
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf", D_0016EE58);

INCLUDE_RODATA("nonmatchings/paf", D_0016EE68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00034880(s32, s32, s32 *);

extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;

extern s32 D_00138F30;

extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);

extern "C" void *func_0000FC2C(void *, void *, bool *);
#endif

#if FW_VERSION == 151
extern "C" extern const char D_00110DA8[40] = "unknown animation function type. - %d\n";

extern "C" s32 func_0000EC48(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_00110DA8, arg0);
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" extern const char D_00112C28[40] = "unknown animation function type. - %d\n";

extern "C" s32 func_0000EC48(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_00112C28, arg0);
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" extern const char D_001135A8[40] = "unknown animation function type. - %d\n";

extern "C" s32 func_0000EC48(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_001135A8, arg0);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0000EC48);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_0000ECBC(int *t, int a1) {
    s32 w;
    func_00034880(*(s32 *)(*t + 0x54), a1, &w);
    if (w == 0) return t[1];
    paf::PhWidget *r = ((const paf::View *)*t)->GetWidget((void *)w);
    if (r) return (int)r;
    sce_paf_private_printf("animation tartget widget doesn't exist.\n");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000ECBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000AAB8(void *, paf::PhWidget *, void *);

struct __attribute__((packed)) ActionData_ED28 {
    u32 f00;
    u32 f04;
    float dur;
    u32 mode;
    float x;
    float y;
    float z;
    float w;
};

struct __attribute__((packed)) DelayData_ED28 {
    float delay;
};

struct Action_ED28 : public PafAnimTimer {
    void Run();
};

static inline paf::PhWidget *find_w_ED28(Action_ED28 *self, void *d) {
    return (paf::PhWidget *)func_0000ECBC((int *)self, (int)d);
}

extern const float kOne_ED28;

void Action_ED28::Run() {
    this->running = true;
    while (this->node != 0) {
        switch (PAF_Resource_DOMGetNodeType(this->node)) {
        case 0x907: {
            DelayData_ED28 *d = (DelayData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
            this->root->SetTimeout(0x3039, d->delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000F23C, this);
            PAF_Resource_DOMGetNodeNext(this->node, &this->node);
            this->running = false;
            return;
        }
        case 0x902: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000001, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x903: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, d->w);
                w->SetAnim(0x1000002, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x904: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000006, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x905: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000005, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x906: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, 0.0f, 0.0f, kOne_ED28);
                w->SetAnim(0x1000003, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x908: {
            void *d = PAF_Resource_DOMGetNodeData((void *)this->node);
            func_0000AAB8(this->view, this->root, d);
            break;
        }
        case 0x909:
            if (this->paused == 0) {
                InputDevice_PspPad_Lock();
                this->count++;
            }
            break;
        case 0x90A:
            if (this->count > 0) {
                InputDevice_PspPad_Unlock();
                this->count--;
            }
            break;
        case 0x90B: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, d->w);
                w->SetAnim(0x1000008, dur, 0.0f, mode, v);
            }
            break;
        }
        default:
            sce_paf_private_printf("unknown action type.\n");
            break;
        }
        if (this->done) {
            if (this != NULL) {
                func_0000EAD4(this);
                operator delete(this);
            }
            return;
        }
        PAF_Resource_DOMGetNodeNext(this->node, &this->node);
    }
    ((paf::View *)this->view)->StopAnimSequence(this->root);
    if (this->done) {
        func_0000EAD4(this);
        operator delete(this);
        return;
    }
    this->running = false;
}
const float kOne_ED28 = 1.0f;
#else
INCLUDE_ASM("nonmatchings/paf", func_0000ED28);
#endif

void func_0000F23C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000ED28(arg3);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000EAC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00034880(s32, s32, s32 *);
extern "C" {
s32 sceKernelLoadModule(const char *, s32, void *);
extern s32 D_00138F30;
extern char D_0016EF1C[];
}
struct Comp_EF98 { Comp_EF98() {} ~Comp_EF98() {} };
struct Alloc_EF98 { Alloc_EF98() {} ~Alloc_EF98() {} };
struct VStr_EF98 {
    void *buf;
    s32 len;
    s32 cap;
    VStr_EF98(const char *s) : buf(&D_001ABCF0), len(0) { func_0000202C((s32) this, (s32) s); }
};
struct Map_EF98 {
    u8 pad[0xC];
    Map_EF98(const Comp_EF98 &c = Comp_EF98(), const Alloc_EF98 &a = Alloc_EF98()) { (void) c; ((void (*)(void *, void *)) func_0000C2D4)(this, (void *) &a); }
};
struct SceKernelLMOption_EF98 {
    u32 size;
    s32 mpidtext;
    s32 mpiddata;
    u32 flags;
    u8 position;
    u8 access;
    u8 creserved[2];
};
struct ModuleImpl_Ctor {
    VStr_EF98 name;
    s32 modid;
    Map_EF98 map;
    s32 refCount;
    ModuleImpl_Ctor(const char *path);
};
ModuleImpl_Ctor::ModuleImpl_Ctor(const char *path) : name(path), modid(0), map(), refCount(1) {
    SceKernelLMOption_EF98 opt;
    opt.size = sizeof(opt);
    opt.mpidtext = ((s32 *(*)(void)) func_000103D4)()[0];
    opt.mpiddata = ((s32 *(*)(void)) func_000103D4)()[0];
    opt.position = 0;
    opt.access = 1;
    s32 (*loader)(const char *, s32, void *) = *(s32 (**)(const char *, s32, void *)) &D_00138F30;
    if (loader == 0) {
        loader = sceKernelLoadModule;
    }
    if (((void (**(*)(void))(void)) func_000103D4)()[5] != 0) {
        ((void (**(*)(void))(void)) func_000103D4)()[5]();
    }
    modid = loader(path, 0, &opt);
    if (((void (**(*)(void))(void)) func_000103D4)()[6] != 0) {
        ((void (**(*)(void))(void)) func_000103D4)()[6]();
    }
    if (modid < 0) {
        sce_paf_private_printf(D_0016EF1C, path, modid);
        modid = 0;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000F258);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0000F3A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct StopOpt_F5B0 {
    s32 size;
    s32 priority;
    s32 stacksize;
    s32 attr;
    s32 reserved;
};
extern "C" s32 sceKernelStopModule(s32, s32, void *, s32 *, StopOpt_F5B0 *);
extern "C" s32 sceKernelUnloadModule(s32);

struct Mod_F5B0 {
    u8 pad0[0xC];
    s32 modid;
    u8 sub10[0x10];
    void Stop1();
    void Stop2();
    s32 Start(s32 arg, s32 unused, s32 flag);
};
struct SMOption_F670 { s32 size; s32 mpidstack; s32 stacksize; s32 priority; s32 attribute; };
extern "C" s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, SMOption_F670 *opt);
extern "C" {
extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;
void *func_0000F3A4(void *, const char *);
s32 func_0000F8E8(s32, s32);
}
struct ModStr_E344 {
    void *a;
    void *b;
    u8 pad[0x18];
    ModStr_E344(const char *s) : a(&D_001ABCF0), b(0) { ((void *(*)(void *, const char *))func_0000202C)(this, s); }
    ~ModStr_E344() { ((void (*)(void *))func_00001DB4)(this); }
};
struct ModNode_E344 {
    u8 pad[0x18];
    struct Impl {
        u8 pad[0x1C];
        s32 ref;
    } *impl;
};
struct ModIt_E344 {
    ModNode_E344 *node;
    u8 pad[0xC];
};
extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;
extern s32 D_00138F30;
struct It_0000FA90 { void *n; It_0000FA90(void *p) : n(p) {} It_0000FA90(const It_0000FA90 &o) : n(o.n) {} };
struct Pr_0000FA90 { It_0000FA90 first; bool second; Pr_0000FA90(const It_0000FA90 &a, const bool &b) : first(a), second(b) {} Pr_0000FA90(const Pr_0000FA90 &o) : first(o.first), second(o.second) {} };
extern "C" Pr_0000FA90 func_0000FA90(void *, void *);
extern "C" s32 func_0000F8E8(s32 a0, s32 a1);
extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);
struct Str_FDDC {
    char *buf;
    s32 len;
    s32 cap;
};

struct RbLess_FDDC {
    ~RbLess_FDDC() {}
    inline bool operator()(const Str_FDDC &a, const Str_FDDC &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_FDDC {
    RbNode_FDDC *parent;
    RbNode_FDDC *left;
    RbNode_FDDC *right;
    Str_FDDC key;
    s32 val;
    s8 red;
};

struct RbTree_FDDC {
    RbNode_FDDC *root;
    s32 count;

    s32 Fn_0000FDDC(s32 key_);
};
extern "C" void *func_0000FC2C(void *, void *, bool *);
struct RbNode_FAD4 {
    RbNode_FAD4 *parent;
    RbNode_FAD4 *left;
    RbNode_FAD4 *right;
    u8 kv[0x10];
    s8 color;
    inline bool isRoot() const { return parent == 0; }

    void * Fn_0000FE24();
};

struct RbTree_FAD4 {
    RbNode_FAD4 *root;
    s32 count;

    void Fn_0000FAD4(RbNode_FAD4 *z);
};

struct RbNode_FE94;
struct RbTree_FE94;
extern "C" void *func_0000FE24(void *);
extern "C" void func_0000FE94(RbTree_FE94 *tree, RbNode_FE94 *x, RbNode_FE94 *p);

// symbol: func_0000FAD4
struct Str_FC2C {
    char *buf;
    s32 len;
    s32 cap;
    Str_FC2C() : buf((char *)&D_001ABCF0), len(0) {}
    Str_FC2C(const Str_FC2C &o) : buf((char *)&D_001ABCF0), len(0) {
        func_00002AE4((s32) this, (s32) &o);
    }
    Str_FC2C &operator=(const Str_FC2C &o) {
        func_00002AE4((s32) this, (s32) &o);
        return *this;
    }
};

struct RbPair_FC2C {
    Str_FC2C key;
    s32 val;
};

struct RbLess_FC2C {
    ~RbLess_FC2C() {}
    inline bool operator()(const Str_FC2C &a, const Str_FC2C &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_FC2C {
    RbNode_FC2C *parent;
    RbNode_FC2C *left;
    RbNode_FC2C *right;
    RbPair_FC2C kv;
    s8 red;
    RbNode_FC2C(RbNode_FC2C *p, const RbPair_FC2C &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_FC2C {
    RbNode_FC2C *root;
    s32 count;

    void * Fn_0000FC2C(void *kv_, bool *inserted);
};

extern "C" void func_00010078(void *, void *);

static inline bool BothRed_FC2C(const RbNode_FC2C *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}
struct RbNode_FE94 {
    RbNode_FE94 *parent;
    RbNode_FE94 *left;
    RbNode_FE94 *right;
    u8 pad[0x10];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_FE94 {
    RbNode_FE94 *root;
};

static inline bool rbIsBlack_FE94(const RbNode_FE94 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0000FE94

void Mod_F5B0::Stop1() {
    if (this->modid == 0) {
        ((void (*)(void *))func_0000C2F0)(&this->sub10);
        ((void (*)(void *))func_00001DB4)(this);
        return;
    }
    StopOpt_F5B0 opt;
    opt.size = 0x14;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.attr = ((s32 *(*)(void))func_000103D4)()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(this->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000C2F0)(&this->sub10);
        ((void (*)(void *))func_00001DB4)(this);
        return;
    }
    sceKernelUnloadModule(this->modid);
    ((void (*)(void *))func_0000C2F0)(&this->sub10);
    ((void (*)(void *))func_00001DB4)(this);
}

void Mod_F5B0::Stop2() {
    if (this->modid == 0) {
        ((void (*)(void *))func_0000C2F0)(&this->sub10);
        ((void (*)(void *))func_00001DB4)(this);
        return;
    }
    StopOpt_F5B0 opt;
    opt.size = 0x14;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.attr = ((s32 *(*)(void))func_000103D4)()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(this->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000C2F0)(&this->sub10);
        ((void (*)(void *))func_00001DB4)(this);
        return;
    }
    sceKernelUnloadModule(this->modid);
    ((void (*)(void *))func_0000C2F0)(&this->sub10);
    ((void (*)(void *))func_00001DB4)(this);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0000F5B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00034880(s32, s32, s32 *);

extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;

extern s32 D_00138F30;

extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);

extern "C" void *func_0000FC2C(void *, void *, bool *);

s32 Mod_F5B0::Start(s32 arg, s32 unused, s32 flag) {
    s32 status;
    SMOption_F670 opt;
    opt.size = 0x14;
    opt.mpidstack = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[3];
    opt.attribute = 0;
    if (flag & 1) {
        return sceKernelStartModule(this->modid, 4, &arg, &status, &opt);
    }
    return sceKernelStartModule(this->modid, 0, 0, &status, &opt);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0000F670);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
paf::Module::Module(const char *name, const char *arg2, int arg3) {
    sceKernelWaitSema(D_001A4E2C, 1, 0);
    ModIt_E344 it;
    {
        ModStr_E344 s(name);
        ((void (*)(void *, void *, void *))func_0000FCC0)(&it, &D_001A4E20, &s);
    }
    ModIt_E344 end;
    end.node = 0;
    if (it.node != end.node) {
        *(void **)this = it.node->impl;
        (*(s32 *)((char *)it.node->impl + 0x1C))++;
        sceKernelSignalSema(D_001A4E2C, 1);
        return;
    }
    void *impl = ::operator new(0x20);
    func_0000F3A4(impl, name);
    *(void **)this = impl;
    {
        ModStr_E344 s(name);
        *((void **(*)(void *, void *))func_0000F8E8)(&D_001A4E20, &s) = *(void **)this;
    }
    sceKernelSignalSema(D_001A4E2C, 1);
    ((Mod_F5B0 *)(*(void **)this))->Start((s32)this, (s32)arg2, arg3);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZN3paf6ModuleC1EPKcS2_i);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000F5D8(void **arg0) {
    s32 temp_v0;
    void *temp_s0;
    struct PafGmoAppear *temp_v1;

    sceKernelWaitSema(D_001A4E2C, 1, 0);
    temp_v1 = (struct PafGmoAppear *)*arg0;
    temp_v0 = temp_v1->unk1C - 1;
    temp_v1->unk1C = temp_v0;
    if (temp_v0 == 0) {
        func_0000FD60(&D_001A4E20, temp_v1);
        sceKernelSignalSema(D_001A4E2C, 1);
        temp_s0 = *arg0;
        if (__builtin_expect(temp_s0 != NULL, 0)) {
            func_0000F5B0(temp_s0);
            ::operator delete((void *)(temp_s0));
        }
    } else {
        sceKernelSignalSema(D_001A4E2C, 1);
    }
}
#endif

#if FW_VERSION >= 150
paf::Module::~Module() {
    sceKernelWaitSema(D_001A4E2C, 1, 0);
    u8 *impl = *(u8 **) this;
    if (--*(s32 *) (impl + 0x1C) == 0) {
        func_0000FD60((s32) &D_001A4E20, (s32) impl);
        sceKernelSignalSema(D_001A4E2C, 1);
        s32 p = *(s32 *) this;
        if (p != 0) {
            func_0000F5B0((void *) p);
            operator delete((void *) p);
        }
    } else {
        sceKernelSignalSema(D_001A4E2C, 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" extern s32 D_00138F30;
void scePaf_78219D10(s32 arg0) {
    D_00138F30 = arg0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", scePaf_78219D10);
#endif

#if FW_VERSION == 282
s32 scePaf_78219D10(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_001A2DD8;
    D_001A2DD8 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150
int paf::Module::SetInterface(int id, void *p) {
    *func_0000CA4C(*(u8 **) this + 0x10, &id) = p;
}

INCLUDE_RODATA("nonmatchings/paf", D_0016EF1C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf", D_0016D634);

INCLUDE_RODATA("nonmatchings/paf", D_0016D64C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf", D_0016EF34);

INCLUDE_RODATA("nonmatchings/paf", D_0016EF4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void *paf::Module::GetInterface(int id) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0000CC0C((s32 *) &tmp, (s32) (*(u8 **) this + 0x10), (s32) &id);
    it = tmp;
    if (it.node != 0) {
        return (void *) it.node[4];
    }
    sce_paf_private_printf("Error: interface version %d not found.\n", id);
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf6Module12GetInterfaceEi);
#endif

#if FW_VERSION == 151
extern "C" extern const char D_00110E94[] = "ScePafMutex";

extern "C" void func_0000FBD4(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00010700)(((char*)&D_001A4E20), t);
        D_001A4E2C = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_00110E94, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A4E2C);
        func_00010774(((char*)&D_001A4E20));
    }
}
#endif

#if FW_VERSION == 150
extern "C" extern const char D_00112D14[] = "ScePafMutex";

extern "C" void func_0000FBD4(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00010700)(((char*)&D_001A4E20), t);
        D_001A4E2C = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_00112D14, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A4E2C);
        func_00010774(((char*)&D_001A4E20));
    }
}
#endif

#if FW_VERSION == 152
extern "C" extern const char D_00113694[] = "ScePafMutex";

extern "C" void func_0000FBD4(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00010700)(((char*)&D_001A4E20), t);
        D_001A4E2C = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_00113694, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A4E2C);
        func_00010774(((char*)&D_001A4E20));
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0000FBD4);
#endif

#if FW_VERSION >= 150
void func_0000FC80(void) {
    func_0000FBD4(1, 0xFFFF);
}

void func_0000FCA0(void) {
    func_0000FBD4(0, 0xFFFF);
}

s32 *func_0000FCC0(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000FDDC(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0000F8E8(s32 a0, s32 a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[8];
    s32 q;
    s32 t;
    func_0000FCC0(sp0, a0, a1);
    sp10[0] = 0;
    t = sp0[0];
    q = t + 0x18;
    if (t == 0) {
        sp20[0] = (s32) &D_001ABCF0;
        sp20[1] = 0;
        ((void (*)(void *, s32))func_00002AE4)(sp20, a1);
        Pr_0000FA90 pr = func_0000FA90((void *) a0, sp20);
        q = (s32) pr.first.n;
        q += 0x18;
        ((void(*)(s32 *))func_00001DB4)(sp20);
    }
    return q;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000F8E8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000FCF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000FD60(s32 a, s32 b) {
    s32 p = func_0000FDDC(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000FAD4(a, p);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000FD60);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000F3C0);
#endif

#if FW_VERSION == 282
void func_0000FD60(s32 arg0, s32 arg1) {
    struct Unk_func_0000FD60_temp_v0 *temp_v0;

    temp_v0 = func_0000FDDC(arg0, arg1);
    if (temp_v0->unk1D != 0) {

    } else {
        func_000100A4(arg0, temp_v0);
    }
}

s32 *func_0000FDA4(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000D4EC(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 RbTree_FDDC::Fn_0000FDDC(s32 key_) {
    const Str_FDDC &key = *(const Str_FDDC *) key_;
    RbNode_FDDC *n = this->root;
    RbLess_FDDC less;

    while (n != 0) {
        if (less(key, n->key)) {
            n = n->left;
        } else if (less(n->key, key)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0000FDDC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000F4C8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000FF94);

INCLUDE_ASM("nonmatchings/paf", func_000101C8);

INCLUDE_ASM("nonmatchings/paf", func_00010300);

INCLUDE_ASM("nonmatchings/paf", func_00010380);

INCLUDE_ASM("nonmatchings/paf", func_00010548);

INCLUDE_ASM("nonmatchings/paf", func_0001059C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" Pr_0000FA90 func_0000FA90(void *t, void *k) {
    bool b;
    It_0000FA90 it(func_0000FC2C(t, k, &b));
    return Pr_0000FA90(it, b);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000FA90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void RbTree_FAD4::Fn_0000FAD4(RbNode_FAD4 *z) {
    RbNode_FAD4 *y;
    RbNode_FAD4 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_FAD4 *) func_0000FE24(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_FAD4 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        this->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            this->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0000FE94((RbTree_FE94 *) this, (RbNode_FE94 *) x, (RbNode_FE94 *) p);
    }

    ((void (*)(void *)) func_00001DB4)(z->kv);
    sce_paf_private_free2(z);
    this->count--;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000FAD4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000F804);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void * RbTree_FC2C::Fn_0000FC2C(void *kv_, bool *inserted) {
    const RbPair_FC2C &kv = *(const RbPair_FC2C *) kv_;
    RbNode_FC2C *parent = 0;
    s32 dir = 0;
    RbNode_FC2C *n = this->root;
    RbLess_FC2C less;

    while (n != 0) {
        parent = n;
        if (BothRed_FC2C(n)) {
            func_00010078(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_FC2C *) sce_paf_private_malloc2(sizeof(RbNode_FC2C));
    if (n != 0) {
        new (n) RbNode_FC2C(parent, kv);
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_00010078(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000FC2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void * RbNode_FAD4::Fn_0000FE24() {
    if (this->right != 0) {
        RbNode_FAD4 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_FAD4 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000FE24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000FE94(RbTree_FE94 *tree, RbNode_FE94 *x, RbNode_FE94 *p) {
    while (p != 0 && rbIsBlack_FE94(x)) {
        RbNode_FE94 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_000101EC((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_FE94 *wl = w->left;
            RbNode_FE94 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0001022C((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_000101EC((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0001022C((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_FE94 *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_000101EC((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0001022C((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000FE94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00010078(void *tree, void *x) {
    rbInsertFixup_150<0x10>((RbTreeIns_150<0x10> *) tree, (RbNodeIns_150<0x10> *) x);
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_00010078);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000101EC(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0001022C(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000FEB4);

INCLUDE_ASM("nonmatchings/paf", func_000100A4);

INCLUDE_ASM("nonmatchings/paf", func_000102D8);

INCLUDE_ASM("nonmatchings/paf", func_00010410);

INCLUDE_ASM("nonmatchings/paf", func_00010490);

INCLUDE_ASM("nonmatchings/paf", func_00010658);

INCLUDE_ASM("nonmatchings/paf", func_000106AC);
#endif

#if FW_VERSION >= 150
void func_00010700(void) {
    ((void (*)())func_0001071C)();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
extern "C" void func_0001071C(struct PafRbTree *arg0);

extern "C" void func_0001071C(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf", func_0001071C);
#endif

#if FW_VERSION >= 150
void func_00010774(void *arg0) {
    func_00010790();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000102CC(s32 *a0);

extern "C" void func_00010790(void) { ((void (*)(void))func_000102CC)(); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00010790);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000106AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000102CC(s32 *a0) {
    s32 *n = (s32 *) func_00010364(a0);
    s32 *p;
    while (n != 0) {
        if (n[1] != 0) {
            n = (s32 *) n[1];
        } else if (n[2] != 0) {
            n = (s32 *) n[2];
        } else {
            p = (s32 *) n[0];
            if (p != 0) {
                if (p[1] == (s32) n) p[1] = 0;
                else p[2] = 0;
            }
            ((void(*)(s32 *))func_00001DB4)(n + 3);
            sce_paf_private_free2(n);
            n = p;
        }
    }
    a0[0] = 0;
    a0[1] = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_000102CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_00010364(s32 *arg0) {
    PafRbNode *temp_v0;
    PafRbNode *temp_v0_2;
    PafRbNode *var_a0;
    PafRbNode *var_v0;
    PafRbNode *var_v1;

    var_a0 = (PafRbNode *) *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return (s32) var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_0001039C(struct PafMemHooks *arg0) {
    D_00138F34.f[0] = arg0->f[0];
    D_00138F34.f[1] = arg0->f[1];
    D_00138F34.f[2] = arg0->f[2];
    D_00138F34.f[3] = arg0->f[3];
    D_00138F34.f[4] = arg0->f[4];
    D_00138F34.f[5] = arg0->f[5];
    D_00138F34.f[6] = arg0->f[6];
    return 0;
}

s32 *func_000103D4(s32 arg0) {
    return (s32 *) &D_00138F34;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_000107BC);
#endif

#if FW_VERSION >= 150
int PSJSExec::RegistExec(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool top) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 0, top);
    }
    return r;
}

int PSJSExec::RegistExecTopPriority(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 1, sync);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0001071C(struct PafRbTree *arg0);
extern "C" void func_000102CC(s32 *a0);
extern "C" void func_00010790(void);
struct PSJSExecSync { int Post(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync); };
extern "C" void func_00011590(struct PSJSExecQueue *, M2C_UNK (*)(s32, s32, s32, s32));
struct L10C00;
extern "C" void func_00011940(L10C00 *, void *);
extern "C" void func_000BF280(void *);
struct Item_112F0 {
    void *fn;
    void *obj;
    void *a1;
    s32 unk0C;
    u8 b10;
    u8 b11;
};
struct Q_112F0 { void *d; s32 size; u8 pad[0xC]; };
struct Obj_112F0 {
    u8 pad00[8];
    Q_112F0 q08;
    s32 state1C;
    void *f20;
    void *f24;
    void *f28;
    s32 sem2C;
    u8 ev30[8];
    u8 ev38[4];
    int PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
    int PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
};
struct SP00011708;
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
extern "C" s32 func_00011744(struct PSJSExecTask *);
struct SP000116CC { int a, b, c, d; unsigned char e, f; };
extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src);
struct SP00011708 { int a, b, c, d; unsigned char e, f; };
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
struct Lk_11FFC {
    s32 s;
    Lk_11FFC(s32 s_) : s(s_) {}
    ~Lk_11FFC() { sceKernelResumeDispatchThread(s); }
};

struct Obj_11FFC : PSJSObject {
    void *f1C;
    s32 f20;
    s32 node;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    s32 GetAttr2(const psjsname &name, PSJSValue *out);
};

extern "C" s32 func_00031EA8(int, int);
extern "C" PSJSValue func_000097F8(void *, s32);
extern "C" PSJSValue func_0000999C(void *, s32);
extern u16 D_001702B4[];
extern "C" void func_0000C4D0(s32 *, s32 *);
struct Lock126C8 {
    long id;
    Lock126C8() { id = sceKernelSuspendDispatchThread(); }
    ~Lock126C8() { sceKernelResumeDispatchThread(id); }
};
struct Obj126C8 : public PSJSObject {
    void *f1C;
    s32 f20;
    s32 f24;
    s32 Method_000126C8(const psjsname &name, PSJSValue *out);
};
extern "C" PSJSValue func_000095AC(void *, s32);
struct DispatchLock_12820 {
    s32 state;
    DispatchLock_12820() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_12820() { sceKernelResumeDispatchThread(state); }
};
struct View_12820 {
    u8 pad00[0xF4 + PAF_P4_150];
    s32 count;
};
struct Page_12820 {
    u8 pad00[0x1C];
    View_12820 *view;
    s32 pad20;
    void *page;
    s32 wcount;
};
struct ValImpl_12820 {
    s32 refcnt;
    s32 type;
    Page_12820 *ptr;
};
struct Val_12820 {
    ValImpl_12820 *p;
    static s32 Call(void *ctx, Val_12820 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v);
};
extern "C" s32 func_00012A94(s32);
struct LkPageActivate { s32 state; LkPageActivate(s32 s) { state = s; } ~LkPageActivate() { sceKernelResumeDispatchThread(state); } };
struct Lock_12E98 {
    s32 s;
    Lock_12E98() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_12E98() { sceKernelResumeDispatchThread(s); }
};
struct Obj_12E98 {
    u8 pad00[0x1C];
    s32 f1C;
    u8 pad20[4];
    s32 f24;
};
extern "C" s32 func_000324B4(const PSJSValue *, const u16 *);
extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013698(struct PSJSDomObj *arg0);
extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013728(struct PSJSDomObj *arg0);
struct Lock_13E1C {
    s32 s;
    Lock_13E1C() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_13E1C() { sceKernelResumeDispatchThread(s); }
};
struct Impl_13E1C { s32 ref; };
struct Val_13E1C {
    Impl_13E1C *p;
    Val_13E1C(Impl_13E1C *x) : p(x) { if (p) p->ref++; }
    ~Val_13E1C() { if (p) ((PSJSValueImpl *)(p))->DecRef(); }
};
struct Sub_13E1C { u8 pad00[0xE8 + PAF_P4_150]; s32 ctx; };
struct Mgr_13E1C { u8 pad00[0x1C]; Sub_13E1C *sub; s32 list20;     Val_13E1C Create(void *a1, void *a2, s32 a3, void *a4, void *a5);
};
extern const float D_00124BE8;
struct L13D30;
struct V13D30;
extern "C" void *func_00014624(void *, Sub_13E1C *, void *, float, void *, void *, void *);
extern "C" void func_00014B70(L13D30 *, V13D30 **);
struct DispatchLock_13F60 {
    s32 state;
    DispatchLock_13F60() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_13F60() { sceKernelResumeDispatchThread(state); }
};

struct Val_13F60 {
    u32 f0;
    s32 type;
    void *ptr;
};

struct ListNode_13F60 {
    ListNode_13F60 *prev;
    ListNode_13F60 *next;
    Val_13F60 *val;
};

struct ListIt_13F60 {
    ListNode_13F60 *node;
    ListIt_13F60() {}
    ListIt_13F60(ListNode_13F60 *n) : node(n) {}
    bool operator!=(const ListIt_13F60 &o) const { return node != o.node; }
    ListIt_13F60 &operator++() { node = node->next; return *this; }
    Val_13F60 *operator*() const { return node->val; }
} __attribute__((aligned(16)));

struct List_13F60 {
    ListNode_13F60 *head;
    ListIt_13F60 begin() { return ListIt_13F60(head->next); }
    ListIt_13F60 end() { return ListIt_13F60(head); }
};

struct Owner_13F60 {
    u8 pad0[0x20];
    List_13F60 list;
};

struct Ctx_13F60 {
    u8 pad0[0xEC + PAF_P4_150];
    Val_13F60 *fEC;
};

static inline ListIt_13F60 erase_13F60(List_13F60 *lst, ListIt_13F60 it) {
    ListIt_13F60 ret;
    ((void (*)(ListIt_13F60 *, List_13F60 *, ListIt_13F60 *))func_00014C08)(&ret, lst, &it);
    return ret;
}

static inline void *getPtr_13F60(Val_13F60 *v) {
    if (v != 0 && v->type == 9) {
        return v->ptr;
    }
    return 0;
}
struct Node_14048 {
    Node_14048 *prev;
    Node_14048 *next;
    PSJSValue val;
};

struct It_14048 {
    Node_14048 *p;
    It_14048(Node_14048 *p_ = 0) : p(p_) {}
    bool operator!=(const It_14048 &o) const { return p != o.p; }
    It_14048 &operator++() { p = p->next; return *this; }
} __attribute__((aligned(16)));

struct List_14048 {
    Node_14048 *head;
    It_14048 begin() { return It_14048(head->next); }
    It_14048 end() { return It_14048(head); }
};

struct Mgr_14048 : PSJSObject {
    char *f1C;
    List_14048 list;
    u8 pad24[8];
    bool active;

    void OnExecTick(float dt);
};

struct A13C38;
extern "C" int func_00014A78(A13C38 *, float);
extern "C" void func_00014AD0(char *, int, int, bool);
struct Lock_14378 {
    s32 s;
    Lock_14378() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_14378() { sceKernelResumeDispatchThread(s); }
};
struct Timer_14378 { u8 pad00[0x34]; s32 cancelled; };
struct Impl_14378 { s32 ref; s32 type; void *ptr; };
struct Val_14378 {
    Impl_14378 *p;
    void *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
    static s32 Call(void *ctx, Val_14378 *self_v, s32 a2, s32 argc, Val_14378 *argv, void *ret_v);
};
struct List_14378 {
    PafListNode<Val_14378> *head;
    PafListIter<Val_14378> begin() { return PafListIter<Val_14378>(head->next); }
    PafListIter<Val_14378> end() { return PafListIter<Val_14378>(head); }
};
struct Mgr_14378 { u8 pad00[0x20]; List_14378 list; };
struct PSJSValueInit_13D58 : PSJSValue {
    PSJSValueInit_13D58() { impl = 0; }
};

struct CtxWrap_13D58 {
    u8 pad0[0xE8 + PAF_P4_150];
    PSJSContext ctx;
    u8 padE8[0x12C - 0xE8 - sizeof(PSJSContext)];
    PSJSValue proto;
};

class PSJSArray : public PSJSObject {
public:
    float f1C;
    s32 f20;
    PSJSValue f24;
    PSJSValue f28;
    s32 f2C;
    PSJSValue *elems;
    s32 f34;
    PSJSArray(const CtxWrap_13D58 &w, const PSJSValue *a, const PSJSValue *b, s32 n, PSJSValue *arr, float f);
    virtual ~PSJSArray();
};

extern "C" PSJSValueImpl *func_00030598(const PSJSContext *, PSJSValueImpl *);
extern const u16 *PSJS_ClassType_ScriptFunc();
extern const u16 *PSJS_ClassType_NativeFunc();
struct Obj_158A8 : PSJSObject {
    s32 f1C;
    char *ctx;
    s32 f24;
    PSJSValue f28;
    PSJSValue f2C;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
};

extern "C" s32 func_00014F44(void *, const psjsname &, PSJSValue *);

s32 func_00010904(void **arg0, void (*arg1)(void *, void *, void *, u8), void *arg2, void *arg3, void *arg4) {
    s32 var_v1;
    void *temp_v0;

    temp_v0 = *arg0;
    var_v1 = -1;
    if (temp_v0 != NULL) {
        var_v1 = func_00011178(temp_v0, arg1, arg2, arg3, arg4, 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00010904);
#endif

#if FW_VERSION >= 150
int PSJSExec::RegistFinalExecWithClearSync(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_00011178(p, cb, a, b, c, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

int PSJSExec::FinalizeExecSync() {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_00011178(p, 0, 0, 0, 0, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

s32 PSJSExec::Suspend(void (*cxxp1)(void*, void*, void*, bool), void* cxxp2, void* cxxp3, void* cxxp4) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (s32) impl;
    if (temp_v0 != 0) {
        var_v1 = func_000112F0(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int PSJSExec::Resume(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_000113EC(p, cb, a, b, c);
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZN8PSJSExec6ResumeEPFvPvS0_S0_bES0_S0_S0_);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Alloc_010608 {
    Alloc_010608() {}
};
struct LH11784;
struct L10B74;
struct It_11948_150;
struct Ls_11948_150;
extern "C" void func_00011784(LH11784 *);
extern "C" void func_000117C0(void **);
extern "C" void func_00011818(L10B74 *, void *);
extern "C" It_11948_150 *func_00011948(It_11948_150 *, Ls_11948_150 *, It_11948_150 *, void *);
extern "C" void func_000BF1AC(void *, void *, void *);
extern "C" void func_000BF280(void *);
extern "C" void func_000BF4C8(void *);
extern "C" const char D_0016EF98[];
extern "C" const char D_0016EFA4[];
extern "C" const char D_0016EFB4[];
struct Item_11014_150 {
    void (*fn)(void *, void *, void *, bool);
    void *a2, *a3, *a4;
    bool b10, b11, b12;
    Item_11014_150() {}
    Item_11014_150(void (*f)(void *, void *, void *, bool), void *p2, void *p3, void *p4, bool x, bool y, bool z)
        : fn(f), a2(p2), a3(p3), a4(p4), b10(x), b11(y), b12(z) {}
};
struct Node_11014_150 {
    Node_11014_150 *prev;
    Node_11014_150 *next;
    Item_11014_150 item;
};
struct Iter_11014_150 {
    Node_11014_150 *node;
    Iter_11014_150() {}
    Iter_11014_150(Node_11014_150 *n) : node(n) {}
    Iter_11014_150(const Iter_11014_150 &o) : node(o.node) {}
    bool operator!=(const Iter_11014_150 &o) const { return node != o.node; }
    Iter_11014_150 &operator++() { node = node->next; return *this; }
    Iter_11014_150 &operator--() { node = node->prev; return *this; }
    Item_11014_150 &operator*() { return node->item; }
} __attribute__((aligned(16)));
struct Q_010608 {
    Node_11014_150 *head;
    s32 count;
    s32 f8;
    Q_010608(const Alloc_010608 &a = Alloc_010608()) { ((void (*)(void *, void *)) func_00011784)(this, (void *) &a); }
    ~Q_010608() { ((void (*)(void *)) func_000117C0)(this); }
    Iter_11014_150 begin() { return Iter_11014_150(head->next); }
    Iter_11014_150 end() { return Iter_11014_150(head); }
    void PushBack(const Item_11014_150 &it) { ((void (*)(void *, const void *)) func_00011818)(this, &it); }
    void PushFront(const Item_11014_150 &it) { ((void (*)(void *, const void *)) func_00011940)(this, &it); }
    Iter_11014_150 Insert(Iter_11014_150 pos, const Item_11014_150 &it) {
        Iter_11014_150 r;
        ((void (*)(Iter_11014_150 *, void *, Iter_11014_150 *, const void *)) func_00011948)(&r, this, &pos, &it);
        return r;
    }
    s32 Size() const { return count; }
};
struct Mutex_010608 {
    SceUID id;
    Mutex_010608(const char *name) { id = sceKernelCreateSema((void *) name, 0x100, 1, 1, 0); }
    ~Mutex_010608() { sceKernelDeleteSema(id); }
    void Lock() { sceKernelWaitSema(id, 1, 0); }
    void Unlock() { sceKernelSignalSema(id, 1); }
};
struct Cond_010608 {
    s32 a, b;
    Cond_010608(Mutex_010608 *m, const char *name) { func_000BF1AC(this, m, (void *) name); }
    ~Cond_010608() { func_000BF204(this); }
    void Signal() { func_000BF280(this); }
};
class PSJSExecThread : public paf::Thread {
public:
    Q_010608 q;
    s32 f14;
    bool stopped;
    s32 f1C;
    u8 pad20[12];
    Mutex_010608 mtx;
    Cond_010608 cond1;
    Cond_010608 cond2;
    PSJSExecThread(s32 prio, s32 stackSize);
    virtual ~PSJSExecThread();
    void Run();
};
PSJSExecThread::PSJSExecThread(s32 prio, s32 stackSize)
    : paf::Thread(prio, stackSize, 0), f14(0), stopped(false), f1C(0),
      mtx(D_0016EF98), cond1(&mtx, D_0016EFA4), cond2(&mtx, D_0016EFB4) {
    Start();
}

PSJSExecThread::~PSJSExecThread() {
    mtx.Lock();
    bool running = !stopped;
    stopped = true;
    if (running) {
        for (Iter_11014_150 it = q.begin(); it != q.end(); ++it) {
            if (!(*it).b11) {
                (*it).b10 = false;
            }
        }
    }
    if (f1C != 0) {
        f1C = 0;
        cond2.Signal();
    }
    if (running) {
        q.PushBack(Item_11014_150(0, 0, 0, 0, true, true, false));
        if (q.Size() == 1) {
            cond1.Signal();
        }
    }
    mtx.Unlock();
    func_000BF4C8(this);
}

struct Obj_11014_150 {
    u8 pad00[8];
    Q_010608 list08;
    s32 cnt14;
    bool b18;
    u8 pad19[3];
    s32 f1C;
    void *f20;
    void *f24;
    void *f28;
    s32 sema2C;
    Cond_010608 cond30;
    Cond_010608 cond38;
    int Post2(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1, bool b2);
    int Post1(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1);
    int PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
    int PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
};

int Obj_11014_150::Post2(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1, bool b2) {
    s32 ret = -1;
    sceKernelWaitSema(sema2C, 1, 0);
    if (!b18) {
        Item_11014_150 item(a1, a2, a3, a4, true, b2, false);
        if (b1) {
            if (list08.Size() != 0 && list08.head->prev->item.b12) {
                Iter_11014_150 it = list08.end();
                --it;
                list08.Insert(it, item);
            } else {
                list08.PushFront(item);
            }
        } else {
            list08.PushBack(item);
        }
        ret = ++cnt14;
        if (list08.Size() == 1) {
            cond30.Signal();
        }
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

int Obj_11014_150::Post1(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1) {
    s32 ret = -1;
    sceKernelWaitSema(sema2C, 1, 0);
    bool wasOff = !b18;
    b18 = true;
    if (wasOff && b1) {
        for (Iter_11014_150 it = list08.begin(); it != list08.end(); ++it) {
            if (!(*it).b11) {
                (*it).b10 = false;
            }
        }
    }
    if (f1C != 0) {
        f1C = 0;
        cond38.Signal();
    }
    if (wasOff) {
        if (a1 != 0) {
            Item_11014_150 item(a1, a2, a3, a4, true, true, false);
            list08.PushBack(item);
        }
        Item_11014_150 item(0, 0, 0, 0, true, true, false);
        list08.PushBack(item);
        ret = cnt14;
        cond30.Signal();
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

extern "C" void func_000114CC(void *, void *, void *, bool);

int Obj_11014_150::PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    s32 ret = 0;
    sceKernelWaitSema(sema2C, 1, 0);
    if (f1C == 0) {
        f20 = a2;
        f24 = a3;
        f28 = a4;
        f1C = 1;
        Item_11014_150 item(func_000114CC, this, (void *) a1, 0, true, true, true);
        list08.PushFront(item);
        if (list08.Size() == 1) {
            cond30.Signal();
        }
        ret = 1;
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

int Obj_11014_150::PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    s32 ret = 0;
    sceKernelWaitSema(sema2C, 1, 0);
    if (f1C == 2) {
        f20 = a2;
        f24 = a3;
        f28 = a4;
        f1C = 1;
        Item_11014_150 item((void (*)(void *, void *, void *, bool)) func_00011590, this, (void *) a1, 0, true, true, true);
        list08.PushFront(item);
        cond38.Signal();
        ret = 1;
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00010B58);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00010CA8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00010C04);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00010D5C);

INCLUDE_ASM("nonmatchings/paf", func_00010EB4);

INCLUDE_ASM("nonmatchings/paf", func_00011014);

INCLUDE_ASM("nonmatchings/paf", func_00011178);

INCLUDE_ASM("nonmatchings/paf", func_000112F0);

INCLUDE_ASM("nonmatchings/paf", func_000113EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_114CC {
    u8 pad0[0x18];
    bool flag18;
    u8 pad19[3];
    s32 state;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 sema;
    u8 pad30[8];
    s32 f38;
    static void Cancel(Obj_114CC *obj, void (*cb)(s32, s32, s32, bool));
};
struct SP00011708;
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
extern "C" s32 func_00011744(struct PSJSExecTask *);
extern "C" void func_00011590(struct PSJSExecQueue *, M2C_UNK (*)(s32, s32, s32, s32));
extern "C" void func_000BF280(void *);
extern "C" void func_0000C4D0(s32 *, s32 *);
struct N10B74 { N10B74 *next; N10B74 *prev; };
struct L10B74 { N10B74 *head; s32 count; };
struct N10C00 { N10C00 *next; N10C00 *prev; };
struct L10C00 { N10C00 *head; s32 count; };
static inline bool eq_11D74(const psjsname &a, const psjsname &b) {
    return *(const int *)&a == *(const int *)&b;
}
struct A13C38 { char pad[0x1C]; float len; float t; char pad2[0x10]; int state; };
extern M2C_UNK D_0016F250;
struct L13D30;
struct V13D30 { s32 rc; };
struct N13D30 { N13D30 *next; N13D30 *prev; };
struct L13D30 { N13D30 *head; s32 count; };
struct LN11784 {
    LN11784 *next;
    LN11784 *prev;
};
struct LH11784 {
    LN11784 *head;
    s32 count;
};

void Obj_114CC::Cancel(Obj_114CC *obj, void (*cb)(s32, s32, s32, bool)) {
    sceKernelWaitSema(obj->sema, 1, 0);
    obj->state = 2;
    s32 a = obj->f20;
    s32 c = obj->f24;
    s32 d = obj->f28;
    bool b = obj->flag18;
    sceKernelSignalSema(obj->sema, 1);
    if (cb != 0) {
        cb(a, c, d, !b);
    }
    sceKernelWaitSema(obj->sema, 1, 0);
    func_000BF220((paf::Cond *)&obj->f38);
    sceKernelSignalSema(obj->sema, 1);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_000114CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#include "paf_psjs_exec.h"

extern "C" void func_00011590(struct PSJSExecQueue *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    paf_psjs_exec_finish(arg0, arg1);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011590);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PSJSExecThread::Run() {
    u8 item[0x20];
    do {
        mtx.Lock();
        while (q.Size() == 0) {
            func_000BF220((paf::Cond *)&cond1);
        }
        func_00011708((SP00011708 *) item, (const SP00011708 *) (*(char **) q.head + 8));
        func_000119CC((s32 *) &q);
        mtx.Unlock();
    } while (func_00011744((struct PSJSExecTask *)item) == 0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0001162C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Task_116CC {
    s32 a, b, c, d;
    u8 e, f, g;
};
static inline void copy_task_116CC(Task_116CC *dst, const Task_116CC *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
    dst->g = src->g;
}

extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src) {
    copy_task_116CC((Task_116CC *)dst, (const Task_116CC *)src);
}

extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src) {
    copy_task_116CC((Task_116CC *)dst, (const Task_116CC *)src);
}

struct Cb_11744 {
    void (*fn)(void *, void *, void *, u8);
    void *a, *b, *c;
    u8 d;
};
static inline s32 run_task_11744(Cb_11744 *cb) {
    if (cb->fn == 0) return 1;
    cb->fn(cb->a, cb->b, cb->c, cb->d);
    return 0;
}

extern "C" s32 func_00011744(struct PSJSExecTask *t) {
    return run_task_11744((Cb_11744 *)t);
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_000116CC);

INCLUDE_ASM("nonmatchings/paf", func_00011708);

INCLUDE_ASM("nonmatchings/paf", func_00011744);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00011784(LH11784 *arg0) {
    arg0->count = 0;
    arg0->head = (LN11784 *) func_00027D60(0x1C);
    arg0->head->next = arg0->head;
    arg0->head->prev = arg0->head;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011784);
#endif

#if FW_VERSION >= 150
void func_000117C0(void **arg0) {
    void *temp_s0;
    struct Unk_func_000117C0_var_a0 *var_a0;
    struct Unk_func_000117C0_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            PSJSHeap::private_free((void *)(var_v0));
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    PSJSHeap::private_free((void *)(var_a0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00011818(L10B74 *l, void *val) {
    N10B74 *n = (N10B74 *) func_00027D60(0x1C);
    char *p = (char *) n + 8;
    if (p) ((void(*)(void *,void *))func_00011708)(p, val);
    n->next = l->head;
    l->count++;
    n->prev = l->head->prev;
    l->head->prev->next = n;
    l->head->prev = n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011818);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Nd_11948_150 { Nd_11948_150 *prev; Nd_11948_150 *next; char v[0x14]; };
struct It_11948_150 { Nd_11948_150 *n; };
struct Ls_11948_150 { Nd_11948_150 *head; int cnt; };
extern "C" It_11948_150 *func_00011948(It_11948_150 *out, Ls_11948_150 *l, It_11948_150 *pos, void *x) {
    Nd_11948_150 *at = pos->n;
    Nd_11948_150 *n = (Nd_11948_150 *)PSJSHeap::private_malloc(0x1C);
    void *p = n->v;
    if (p) ((void (*)(void *, void *))func_00011708)(p, x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011948);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_000118A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00011940(L10C00 *l, void *val) {
    N10C00 *n = (N10C00 *) func_00027D60(0x1C);
    char *p = (char *) n + 8;
    if (p) ((void(*)(void *,void *))func_00011708)(p, val);
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011940);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000119CC(s32 *t) {
    if (t[1] != 0) {
        s32 **n = *(s32 ***)t;
        s32 **node = (s32 **)n[0];
        s32 **prev = (s32 **)node[1];
        prev[0] = node[0];
        ((s32 **)node[0])[1] = (s32 *)prev;
        PSJSHeap::private_free((void *)(node));
        t[1]--;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_000119CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F2C0::Class_0016F2C0(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C(c), unk20(d), unk24((PSJSValueImpl *)0), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x108 + PAF_P4_150);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_0016F288(unk1C, d));
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_0016F218(unk1C, d));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_0016F1A8(unk1C, d));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_0016F138(unk1C, d));
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011BA4);
#endif

#if FW_VERSION >= 150
s32 func_00011D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFE0;
}

s32 func_00011D34(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFE0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011D68(void) {
    return &D_0016EFE0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_00011D74(char *p, const psjsname &n, PSJSValue *out) {
    char *tbl = *(char **)(p + 0x1C);
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x170 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x24);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x174 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x28);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x178 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x30);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x17C + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x2C);
        return 1;
    }
    return ((PSJSObject *)p)->PSJSObject::GetAttr(n, out);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011D74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PSJSObject::SetAttrProp1(psjsname const *n, PSJSValue const *v) {
    char *c = *(char **)((char *)this + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170 + PAF_P4_150) && id != *(s32 *)(c + 0x174 + PAF_P4_150) && id != *(s32 *)(c + 0x178 + PAF_P4_150)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C + PAF_P4_150), 0)) {
            PSJSObject::SetAttr(*n, *v);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011E00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void PSJSObject::DelAttrProp1(psjsname const *n) {
    char *c = *(char **)((char *)this + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170 + PAF_P4_150) && id != *(s32 *)(c + 0x174 + PAF_P4_150) && id != *(s32 *)(c + 0x178 + PAF_P4_150)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C + PAF_P4_150), 0)) {
            PSJSObject::DelAttr(*n);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011E60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F288::Class_0016F288(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x10C + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x400, &unk24);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00011F34);
#endif

#if FW_VERSION >= 150
s32 func_00011FA8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFF4;
}

s32 func_00011FBC(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFF4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011FF0(void) {
    return &D_0016EFF4;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_11FFC::GetAttr1(const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(f20, cur);
            u16 *nm = *(void **) &name ? *(u16 **) (*(char **) &name + 8) : D_001702B4;
            if (func_00031EA8((int) id, (int) nm) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(cur, &cur);
        }
    }
    if (cur != 0) {
        if (out != NULL) {
            ViewCsLock_150 lk;
            *out = func_000097F8(f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*context);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011FFC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00012138(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012138);
#endif

#if FW_VERSION == 282
s32 func_00012138(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00012140(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012140);
#endif

#if FW_VERSION == 282
s32 func_00012140(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F250::Class_0016F250(char *c, s32 *a) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    func_0000C4D0((s32 *)&unk1C, a);
    proto = *(PSJSValue *)(c + 0x110 + PAF_P4_150);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00012148);

INCLUDE_ASM("nonmatchings/paf", func_000121B4);
#endif

#if FW_VERSION >= 150
s32 func_00012220(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F010;
}

s32 func_00012234(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F010) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012268(void) {
    return &D_0016F010;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F218::Class_0016F218(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x114 + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x800, &unk24);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00012274);

INCLUDE_ASM("nonmatchings/paf", func_000122E8);
#endif

#if FW_VERSION >= 150
s32 func_0001235C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F020;
}

s32 func_00012370(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F020) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000123A4(void) {
    return &D_0016F020;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_11FFC::GetAttr2(const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(f20, cur);
            u16 *nm = *(void **) &name ? *(u16 **) (*(char **) &name + 8) : D_001702B4;
            if (func_00031EA8((int) id, (int) nm) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(cur, &cur);
        }
    }
    if (cur != 0) {
        if (out != NULL) {
            ViewCsLock_150 lk;
            *out = func_0000999C(f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*context);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000123B0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000124EC(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000124EC);
#endif

#if FW_VERSION == 282
s32 func_000124EC(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000124F4(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000124F4);
#endif

#if FW_VERSION == 282
s32 func_000124F4(void) {
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN13PSJSPageTable12PageCloseAllEPN3paf4ViewE);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
void PSJSPageTable::PageCloseAll(paf::View *) {
    ((PSJSExec *) ((s32) this + (0xF4 + LAYOUT_282_P4)))->PSJSExec::RegistExecTopPriority((void (*)(void*, void*, void*, bool)) ((s32) &func_00012530), (void*) (this), (void*) (0), (void*) (0), (bool) 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00012530(paf::View *v, s32 a, s32 b, u8 f) {
    if (f != 0) {
        ViewCsLock_150 lk;
        v->PageCloseAll();
    }
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00012530);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F1E0::Class_0016F1E0(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    unk28 = 0;
    PSJSValue *s = (PSJSValue *)(c + 0x118 + PAF_P4_150);
    proto = *s;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00012600);
#endif

#if FW_VERSION >= 150
s32 func_00012674(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F034;
}

s32 func_00012688(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F034) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000126BC(void) {
    return &D_0016F034;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj126C8::Method_000126C8(const psjsname &name, PSJSValue *out) {
    void *ctx = f1C;
    if (__builtin_expect(*(const s32 *)&name != *(const s32 *)((const char *)ctx + 0x188), 0)) {
        return PSJSObject::GetAttr(name, out);
    }
    if (out != 0) {
        ViewCsLock_150 lk;
        *out = func_000095AC(f1C, f24);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000126C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00012784(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x188 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}

extern "C" void func_000127C0(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x188 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012784);

INCLUDE_ASM("nonmatchings/paf", func_000127C0);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZNK8PSJSPage6IsOpenEv);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
s32 PSJSPage::IsOpen() const {
    return *func_0003F340(unk24) != 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf", D_0016EF98);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFA4);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFB4);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFD0);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFE0);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFF4);

INCLUDE_RODATA("nonmatchings/paf", D_0016F010);

INCLUDE_RODATA("nonmatchings/paf", D_0016F020);

INCLUDE_RODATA("nonmatchings/paf", D_0016F034);

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Val_12820::Call(void *ctx, Val_12820 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v) {
    ValImpl_12820 *impl = self_v->p;
    Page_12820 *pg = (impl != 0 && impl->type == 9) ? impl->ptr : 0;
    {
        ViewCsLock_150 lock;
        if (*func_0003F340(pg->page) == 0) {
            s32 wc = pg->wcount;
            if (wc == 0) {
                pg->wcount = 2;
                pg->wcount += func_00012A94((s32)pg->page);
                wc = pg->wcount;
            }
            pg->view->count += wc;
            if (pg->view->count > 0x110) {
                pg->view->count -= wc;
                void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(0), "number of widgets reached to limit.");
                (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err));
                return 0;
            }
            ((paf::View *)pg->view)->PageOpen((void *)pg->page, 0, 0);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012820);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 PSJSBuiltins::Dom_Fn1(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        ViewCsLock_150 lock;
        s32 k = *(s32 *) (o + 0x24);
        s32 *r = (s32 *) func_0003F340(k);
        if (*r != 0) {
            ((paf::View *)*(s32 *) (o + 0x1C))->PageClose((void *)*(s32 *) (o + 0x24));
            s32 *v = *(s32 **) (o + 0x1C);
            v[0xF8 / 4] -= *(s32 *) (o + 0x28);
        }
    }
    *ret = *self;
    return 1;
}

s32 PSJSBuiltins::Dom_Fn2(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        ViewCsLock_150 lock;
        s32 b = *(s32 *) (o + 0x24);
        paf::View *a = *(paf::View **) (o + 0x1C);
        a->PageActivate((void *)b);
    }
    *ret = *self;
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000129E0);

INCLUDE_ASM("nonmatchings/paf", func_00011E3C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00012954);

INCLUDE_ASM("nonmatchings/paf", func_00012A08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00012A94(s32 node) {
    s32 n = 0;
    s32 c;
    PAF_Resource_DOMGetNodeFirstChild(node, (s32) &c);
    while (c != 0) {
        n++;
        n += func_00012A94(c);
        PAF_Resource_DOMGetNodeNext(c, &c);
    }
    return n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00012A94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F1A8::Class_0016F1A8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x11C + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x900, &unk24);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00012B68);
#endif

#if FW_VERSION >= 150
s32 func_00012BDC(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F090;
}

s32 func_00012BF0(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F090) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012C24(void) {
    return &D_0016F090;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00031EA8(int, int);
extern u16 D_001702B4[];
extern "C" u16 D_001702B4[];
struct Name_12C30;
struct Obj_12C30 {
    u8 pad[0x18];
    PSJSContext *ctx;
    char *unk1C;
    s32 unk20;
    s32 unk24;
    s32 GetAttr1(const Name_12C30 &name, PSJSValue *out);
    s32 GetAttr2(const Name_12C30 &name, PSJSValue *out);
};

struct Name_12C30 {
    psjsname_impl *impl;
    const u16 *c_str() const { return impl ? *(const u16 **)((u8 *)impl + 8) : D_001702B4; }
};

s32 Obj_12C30::GetAttr1(const Name_12C30 &name, PSJSValue *out) {
    s32 node = 0;
    if (unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(unk24, (s32) &node);
        while (node != 0) {
            if (func_00031EA8((s32) PAF_Resource_DOMGetNodeID(unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_0016F170 *obj = new Class_0016F170(unk1C, unk20, node);
            *out = PSJSValueImpl::NewFromPool(*ctx, obj);
        }
        return 1;
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(*ctx);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00012C30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00012D54(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012D54);
#endif

#if FW_VERSION == 282
s32 func_00012D54(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00012D5C(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012D5C);
#endif

#if FW_VERSION == 282
s32 func_00012D5C(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F170::Class_0016F170(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x120 + PAF_P4_150);
    proto = *s;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00012D64);

INCLUDE_ASM("nonmatchings/paf", func_00012DD4);
#endif

#if FW_VERSION >= 150
s32 func_00012E44(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0A4;
}

s32 func_00012E58(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0A4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012E8C(void) {
    return &D_0016F0A4;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
int PSJSBuiltins::Dom_Fn3(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Obj_12E98 *obj = (Obj_12E98 *)self.GetObject();
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type == 9 && func_000324B4(&argv[0], (const u16 *)&D_0016F3E8) != 0) {
        Obj_12E98 *argObj = (Obj_12E98 *)argv[0].GetObject();
        s32 key = argObj->f1C;
        ViewCsLock_150 lk;
        s32 w = *func_0003F340(key);
        if (w == 0) goto done;
        func_00005AF8(obj->f1C, w, obj->f24);
    done:;
    }
    ret = self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012E98);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F138::Class_0016F138(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x124 + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x600, &unk24);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00013018);
#endif

#if FW_VERSION >= 150
s32 func_0001308C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0BC;
}

s32 func_000130A0(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0BC) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000130D4(void) {
    return &D_0016F0BC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_12C30::GetAttr2(const Name_12C30 &name, PSJSValue *out) {
    s32 node = 0;
    if (unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(unk24, (s32) &node);
        while (node != 0) {
            if (func_00031EA8((s32) PAF_Resource_DOMGetNodeID(unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_0016F100 *obj = new Class_0016F100(unk1C, unk20, node);
            *out = PSJSValueImpl::NewFromPool(*ctx, obj);
        }
        return 1;
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(*ctx);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_000130E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00013204(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00013204);
#endif

#if FW_VERSION == 282
s32 func_00013204(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0001320C(void) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0001320C);
#endif

#if FW_VERSION == 282
s32 func_0001320C(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F100::Class_0016F100(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x128 + PAF_P4_150);
    proto = *s;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00013214);

INCLUDE_ASM("nonmatchings/paf", func_00013284);
#endif

#if FW_VERSION >= 150
s32 func_000132F4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0D4;
}

s32 func_00013308(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0D4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0001333C(void) {
    return &D_0016F0D4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 PSJSBuiltins::Dom_Fn4(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        ViewCsLock_150 lock;
        s32 b = *(s32 *) (o + 0x24);
        s32 a = *(s32 *) (o + 0x1C);
        func_0000B914((void *) a, b);
    }
    *ret = *self;
    return 1;
}

struct DomFn5_150 {
    static s32 Call(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret);
};
s32 DomFn5_150::Call(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        ViewCsLock_150 lock;
        s32 b = *(s32 *) (o + 0x24);
        s32 a = *(s32 *) (o + 0x1C);
        ((void (*)(void *, s32)) func_0000BAC8)((void *) a, b);
    }
    *ret = *self;
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000133D4);

INCLUDE_ASM("nonmatchings/paf", func_00012808);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00013348);

INCLUDE_ASM("nonmatchings/paf", func_000133D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F2C0::~Class_0016F2C0() {
}

Class_0016F288::~Class_0016F288() {
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00013460);

INCLUDE_ASM("nonmatchings/paf", func_00013524);

INCLUDE_ASM("nonmatchings/paf", func_000135F0);

INCLUDE_ASM("nonmatchings/paf", func_00013640);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00013698(struct PSJSDomObj *arg0) {
    s32 temp_v0;
    struct PSJSRefObj *temp_v1;

    temp_v1 = (struct PSJSRefObj *) arg0->ref1C;
    arg0->vtable = &D_0016F250;
    if ((temp_v1 == NULL) || (temp_v0 = temp_v1->refCount - 1, temp_v1->refCount = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00013698);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00013728(struct PSJSDomObj *arg0) {
    s32 temp_v0;
    struct PSJSRefObj *temp_v1;

    temp_v1 = (struct PSJSRefObj *) arg0->ref1C;
    arg0->vtable = &D_0016F250;
    if ((temp_v1 == NULL) || (temp_v0 = temp_v1->refCount - 1, temp_v1->refCount = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00013728);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
class PSJSObj_137C0 : public PSJSObject { public: virtual ~PSJSObj_137C0(); virtual void key_anchor(); };
PSJSObj_137C0::~PSJSObj_137C0() {}
class PSJSObj_13868 : public PSJSObject { public: virtual ~PSJSObj_13868(); virtual void key_anchor(); };
PSJSObj_13868::~PSJSObj_13868() {}
class PSJSObj_13910 : public PSJSObject { public: virtual ~PSJSObj_13910(); virtual void key_anchor(); };
PSJSObj_13910::~PSJSObj_13910() {}
class PSJSObj_139B8 : public PSJSObject { public: virtual ~PSJSObj_139B8(); virtual void key_anchor(); };
PSJSObj_139B8::~PSJSObj_139B8() {}
class PSJSObj_13A60 : public PSJSObject { public: virtual ~PSJSObj_13A60(); virtual void key_anchor(); };
PSJSObj_13A60::~PSJSObj_13A60() {}
class PSJSObj_13B08 : public PSJSObject { public: virtual ~PSJSObj_13B08(); virtual void key_anchor(); };
PSJSObj_13B08::~PSJSObj_13B08() {}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_000137C0);

INCLUDE_ASM("nonmatchings/paf", func_00013810);

INCLUDE_ASM("nonmatchings/paf", func_00013868);

INCLUDE_ASM("nonmatchings/paf", func_000138B8);

INCLUDE_ASM("nonmatchings/paf", func_00013910);

INCLUDE_ASM("nonmatchings/paf", func_00013960);

INCLUDE_ASM("nonmatchings/paf", func_000139B8);

INCLUDE_ASM("nonmatchings/paf", func_00013A08);

INCLUDE_ASM("nonmatchings/paf", func_00013A60);

INCLUDE_ASM("nonmatchings/paf", func_00013AB0);

INCLUDE_ASM("nonmatchings/paf", func_00013B08);

INCLUDE_ASM("nonmatchings/paf", func_00013B58);
#endif

#if FW_VERSION >= 150

PSJSAttrMap::~PSJSAttrMap() {
    func_00013BCC(this);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_00013BCC(u32 arg0) {
    return func_00013BF8((s32) arg0);
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf", func_00013BCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RbNode_13BF8 {
    RbNode_13BF8 *parent;
    RbNode_13BF8 *left;
    RbNode_13BF8 *right;
    psjsname key;
    PSJSValue val;
};

struct RbTree_13BF8 {
    RbNode_13BF8 *root;
    s32 count;

    M2C_UNK Fn_00013BF8();
};

M2C_UNK RbTree_13BF8::Fn_00013BF8() {
    RbNode_13BF8 *n = (RbNode_13BF8 *) func_00013570((PafRbNode **) this);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_13BF8 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->~RbNode_13BF8();
            PSJSHeap::private_free(n);
            n = p;
        }
    }
    this->root = 0;
    this->count = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00013BF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
PafRbNode *func_00013570(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 260) || FW_VERSION == 282
#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F3B8::Class_0016F3B8(char *c) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C(c) {
    unk2C = 1;
    proto = *(PSJSValue *)(c + 0x130 + PAF_P4_150);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013D5C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
/* emitted by Class_0016F3B8::Class_0016F3B8(char *) */
#else
INCLUDE_ASM("nonmatchings/paf", func_00013614);
#endif
#endif

#if FW_VERSION >= 150
s32 func_00013DC8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F2F0;
}

s32 func_00013DDC(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F2F0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00013E10(void) {
    return &D_0016F2F0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
Val_13E1C Mgr_13E1C::Create(void *a1, void *a2, s32 a3, void *a4, void *a5) {
    void *obj = PSJSObject::operator new(0x38);
    func_00014624(obj, sub, a1, (float)a3 / D_00124BE8, a2, a4, a5);
    void *ctx = &sub->ctx;
    Impl_13E1C *impl = (Impl_13E1C *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), (PSJSObject *)(obj));
    {
        ViewCsLock_150 lk;
        Val_13E1C tmp((Impl_13E1C *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), (PSJSObject *)(obj)));
        func_00014B70((L13D30 *)&list20, (V13D30 **)&tmp);
    }
    return Val_13E1C(impl);
}

void PSJSObject::OnExecCallback(void *obj, void *ctx_p, void *, bool flag) {
    if (!flag) {
        return;
    }
    ViewCsLock_150 lock;
    Owner_13F60 *o = (Owner_13F60 *)((const PSJSValue *)&((Ctx_13F60 *)ctx_p)->fEC)->GetObject();
    for (ListIt_13F60 it = o->list.begin(); it != o->list.end(); ++it) {
        if (obj == getPtr_13F60(*it)) {
            erase_13F60(&o->list, it);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013E1C);

INCLUDE_ASM("nonmatchings/paf", func_00013F60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00014AD0(char *, int, int, bool);
extern "C" void func_00013F60(void *, void *, void *, bool);
void Mgr_14048::OnExecTick(float dt) {
    if (!this->active) {
        return;
    }
    for (It_14048 it = this->list.begin(); it != this->list.end(); ++it) {
        PSJSObject *o = it.p->val.GetObject();
        switch (func_00014A78((A13C38 *) o, dt)) {
        case 1:
            ((PSJSExec *) (this->f1C + 0xF0 + PAF_P4_150))->RegistExec((void (*)(void *, void *, void *, bool)) func_00014AD0, o, 0, 0, false);
            break;
        case 2:
            ((PSJSExec *) (this->f1C + 0xF0 + PAF_P4_150))->RegistExec(&func_00013F60, o, this->f1C, 0, false);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014048);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F064);

INCLUDE_RODATA("nonmatchings/paf", D_0016F070);

INCLUDE_RODATA("nonmatchings/paf", D_0016F07C);

INCLUDE_RODATA("nonmatchings/paf", D_0016F090);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0A4);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0B0);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0BC);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0D4);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf", D_00112E74);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf", D_0016F0EC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf", D_0016F100);

INCLUDE_RODATA("nonmatchings/paf", D_0016F138);

INCLUDE_RODATA("nonmatchings/paf", D_0016F170);

INCLUDE_RODATA("nonmatchings/paf", D_0016F1A8);

INCLUDE_RODATA("nonmatchings/paf", D_0016F1E0);

INCLUDE_RODATA("nonmatchings/paf", D_0016F218);

INCLUDE_RODATA("nonmatchings/paf", D_0016F250);

INCLUDE_RODATA("nonmatchings/paf", D_0016F288);

INCLUDE_RODATA("nonmatchings/paf", D_0016F2C0);

INCLUDE_RODATA("nonmatchings/paf", D_0016F2F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0001071C(struct PafRbTree *arg0);

extern "C" void func_000102CC(s32 *a0);
extern "C" void func_00010790(void);

struct L10C00;
extern "C" void func_00011940(L10C00 *, void *);
extern "C" void func_000BF280(void *);
struct Item_11014 {
    void (*fn)(void*, void*, void*, bool);
    void *a2, *a3, *a4;
    bool b10, b11;
    Item_11014(void (*f)(void*, void*, void*, bool), void *p2, void *p3, void *p4, bool x, bool y)
        : fn(f), a2(p2), a3(p3), a4(p4), b10(x), b11(y) {}
};
struct Node_11014 {
    Node_11014 *prev;
    Node_11014 *next;
    Item_11014 item;
};
struct Iter_11014 {
    Node_11014 *node;
    Iter_11014(Node_11014 *n) : node(n) {}
    Iter_11014(const Iter_11014 &o) : node(o.node) {}
    bool operator!=(const Iter_11014 &o) const { return node != o.node; }
    Iter_11014 &operator++() { node = node->next; return *this; }
    Item_11014 &operator*() { return node->item; }
};
struct List_11014 {
    Node_11014 *head;
    s32 count;
    s32 pad;
    Iter_11014 begin() { return Iter_11014(head->next); }
    Iter_11014 end() { return Iter_11014(head); }
    void push_front(const Item_11014 &it) { func_00011940((L10C00 *)this, (void *)&it); }
    void push_back(const Item_11014 &it) { func_00011818((L10B74 *)this, (void *)&it); }
    s32 size() const { return count; }
};
struct Obj_11014 {
    u8 pad00[8];
    List_11014 list08;
    s32 cnt14;
    bool b18;
    u8 pad19[3];
    s32 f1C;
    u8 pad20[0xC];
    s32 sema2C;
    s32 cond30;
    s32 pad34;
    s32 cond38;
    int Post2(void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1, bool b2);
    int Post1(void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1);
};

#include "paf_psjs_exec.h"

struct SP00011708;
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
extern "C" s32 func_00011744(struct PSJSExecTask *);

extern "C" void func_000119CC(s32 *t);

extern "C" void func_0000C4D0(s32 *, s32 *);

extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013698(struct PSJSDomObj *arg0);

extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013728(struct PSJSDomObj *arg0);

struct DispatchLock_153A8 {
    s32 state;
    DispatchLock_153A8() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_153A8() { sceKernelResumeDispatchThread(state); }
};

extern "C" s32 func_00033ADC(u8 *, u8 **);

struct Names_153A8 {
    u8 pad0[0x134 + PAF_P4_150];
    psjsname f134;
    psjsname f138;
    psjsname f13C;
    psjsname f140;
    s32 sym144;
    u8 pad148[0x20];
    s32 sym168;
    u8 pad16C[0x14];
    psjsname f180;
};

struct Obj_153A8 : public PSJSObject {
    void *f1C;
    Names_153A8 *f20;
    PSJSValue f24;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
};

struct Widget_153A8 : public paf::PhWidget {
    void Show() {
        unk1FE = 1;
        unk1FF = 1;
        UpdateCameras();
    }
    void Hide() {
        unk1FE = 0;
        unk1FF = 0;
        UpdateCameras();
    }
};

static inline bool IsWidgetType(paf::PhWidget *w, const char *type) { return (const char *) w->GetWidgetType() == type; }

/* the script value of a widget's resource node; only this form of the argument, with a flag that is
   always set, reproduces the original code */
static inline PSJSValue NodeValue(Names_153A8 *names, paf::PhWidget *w, bool hasNode) {
    return func_000095AC(names, hasNode ? w->node : 0);
}

extern const u16 *PSJS_ClassType_ScriptFunc();
extern const u16 *PSJS_ClassType_NativeFunc();

int PSJSBuiltins::Dom_Fn5(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Mgr_13E1C *mgr = (Mgr_13E1C *)((self.impl != 0 && self.impl->type == 9) ? self.impl->obj : 0);
    if (argc >= 2 && argv[0].impl != 0 && argv[0].impl->type == 9) {
        if (argv[0].IsClass(PSJS_ClassType_ScriptFunc()) || argv[0].IsClass(PSJS_ClassType_NativeFunc())) {
            PSJSValue tmp(PSJSValueImpl::NewFromPool(ctx));
            { Val_13E1C r = mgr->Create(&argv[0], &tmp, argv[1].ToInt32(), (void *)(argc - 2), &argv[2]); ret = *(PSJSValue *)&r; }
            return 1;
        }
        if (argc >= 3 && argv[1].impl != 0 && argv[1].impl->type == 9) {
            if (argv[1].IsClass(PSJS_ClassType_ScriptFunc()) || argv[1].IsClass(PSJS_ClassType_NativeFunc())) {
                { Val_13E1C r = mgr->Create(&argv[1], &argv[0], argv[2].ToInt32(), (void *)(argc - 3), &argv[3]); ret = *(PSJSValue *)&r; }
                return 1;
            }
        }
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Timer.setInterval()");
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00014158);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Val_14378::Call(void *ctx, Val_14378 *self_v, s32 a2, s32 argc, Val_14378 *argv, void *ret_v) {
    Mgr_14378 *mgr = (Mgr_14378 *)self_v->ToObj();
    if (argc > 0 && ((const PSJSValue *)(&argv[0]))->IsClass((const unsigned short *)(&D_0016F328)) != 0) {
        Timer_14378 *t = (Timer_14378 *)argv[0].ToObj();
        ViewCsLock_150 lk;
        PafListIter<Val_14378> it;
        for (it = mgr->list.begin(); it != mgr->list.end(); it.node = it.node->next) {
            if ((*it).ToObj() == t) {
                if (t->cancelled == 0) {
                    t->cancelled = 1;
                }
                break;
            }
        }
        return 1;
    }
    void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(5), "Timer.clearInterval()");
    *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err);
    return 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00014378);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" PSJSValueImpl *func_00030598(const PSJSContext *, PSJSValueImpl *);
PSJSArray::PSJSArray(const CtxWrap_13D58 &w, const PSJSValue *a, const PSJSValue *b, s32 n, PSJSValue *arr, float f)
    : PSJSObject(w.ctx), f1C(f), f20(0),
      f24(func_00030598(&w.ctx, a->impl)),
      f28(func_00030598(&w.ctx, b->impl)),
      f2C(n), elems(0), f34(0) {
    proto = w.proto;
    if (n != 0) {
        elems = new PSJSValueInit_13D58[n];
        for (s32 i = 0; i < f2C; i++) {
            PSJSValue *p = arr + i;
            elems[i].Assign(w.ctx, p->impl);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014538);
#endif
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
/* emitted by PSJSArray::PSJSArray */
#else
INCLUDE_ASM("nonmatchings/paf", func_00014624);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
PSJSArray::~PSJSArray() {
    delete[] elems;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_0001486C);

INCLUDE_ASM("nonmatchings/paf", func_00014944);
#endif

#if FW_VERSION >= 150
s32 func_00014A24(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F328;
}

s32 func_00014A38(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F328) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00014A6C(void) {
    return &D_0016F328;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_00014A78(A13C38 *o, float dt) {
    int r;
    int s = o->state;
    if (s == 0) {
        r = 1;
        o->t += dt;
        if (o->t >= o->len) {
            o->t -= o->len;
            return r;
        }
    } else if (s == 1) {
        o->state = 2;
        r = 2;
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00014A78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00014AD0(char *o, int, int, bool b) {
    if (b && *(int *) (o + 0x34) == 0) {
        PSJSValue out;
        out.impl = 0;
        PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
        PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), *(PSJSValue *) (o + 0x28), *(int *) (o + 0x2C), *(PSJSValue **) (o + 0x30), &out);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00014AD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00014B34(LH11784 *list, void *) {
    list->count = 0;
    list->head = (LN11784 *) func_00027D60(0xC);
    list->head->next = list->head;
    list->head->prev = list->head;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00014B34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00014B70(L13D30 *l, V13D30 **val) {
    N13D30 *n = (N13D30 *) func_00027D60(0xC);
    V13D30 **pl = (V13D30 **) ((void *(*)(u32,void *))func_000334DC)(4, (char *) n + 8);
    V13D30 *v = *val;
    *pl = v;
    if (v) v->rc++;
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00014B70);
#endif

#if FW_VERSION >= 150
void ***func_00014C08(void ***arg0, struct Unk_func_00014C08_1 *arg1, void **arg2) {
    PSJSValueImpl *temp_v1;
    void **temp_s1;
    struct Unk_func_00014C08_temp_s0 *temp_s0;

    temp_s0 = (struct Unk_func_00014C08_temp_s0 *)*arg2;
    temp_s1 = temp_s0->unk4;
    temp_v1 = temp_s0->unk8;
    *temp_s1 = temp_s0->unk0;
    ((struct PafDListNode *) temp_s0->unk0)->prev = (struct PafDListNode *) temp_s1;
    if (__builtin_expect(temp_v1 != 0, 0)) {
        temp_v1->DecRef();
    }
    PSJSHeap::private_free((void *)(temp_s0));
    *arg0 = temp_s1;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F3B8::~Class_0016F3B8() {
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014C94);

INCLUDE_ASM("nonmatchings/paf", func_00014CF8);
#endif

PSJSValueList::~PSJSValueList() {
    PSJSValueListNode *head;
    PSJSValueListNode *node;
    PSJSValueListNode *next;

    head = this->head;
    node = head->next;
    while (node != head) {
        next = node->next;
        if (node->value != NULL) {
            node->value->DecRef();
        }
        PSJSHeap::private_free(node);
        head = this->head;
        node = next;
    }
    PSJSHeap::private_free(head);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F6B8::Class_0016F6B8(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk24((PSJSValueImpl *)0) {
    unk20 = c;
    unk1C = d;
    proto = *(PSJSValue *)(c + 0xF8 + PAF_P4_150);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00014DE0);

INCLUDE_ASM("nonmatchings/paf", func_00014E68);
#endif

#if FW_VERSION >= 150
s32 func_00014EF0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3E8;
}

s32 func_00014F04(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F3E8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00014F38(void) {
    return &D_0016F3E8;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_153A8::GetAttr1(const psjsname &name, PSJSValue *out) {
    Names_153A8 *n = f20;
    if (name == n->f134) {
        if (out != 0) {
            ViewCsLock_150 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(f1C);
            const PSJSContext &ctx = *context;
            if (w != 0) {
                *out = PSJSValueImpl::NewFromPool(ctx, *(bool *)&w->unk1FE);
            } else {
                *out = PSJSValueImpl::NewFromPool(ctx);
            }
        }
        return 1;
    } else if (name == n->f138) {
        if (out != 0) {
            u8 *parentNode;
            s32 res = func_00033ADC((u8 *) f1C, &parentNode);
            if (parentNode != 0) {
                ViewCsLock_150 lk;
                *out = func_000095AC(f20, (s32) parentNode);
            }
        }
        return 1;
    } else if (name == n->f13C) {
        if (out != 0) {
            ViewCsLock_150 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(f1C);
            const PSJSContext &ctx = *context;
            if (w != 0) {
                s32 childNum = w->children.count;
                s32 start = 0;
                s32 count = childNum;
                if (IsWidgetType(w, paf::PhScene::WidgetType())) {
                    start = 1;
                    count = childNum - 1;
                }
                PSJSValue *arr = new PSJSValue[count];
                for (s32 i = start; i < childNum; i++) {
                    paf::PhWidget *child = w->GetChild(i);
                    arr[i - start] = NodeValue(f20, child, true);
                }
                *out = PSJS_BuildValueImpl_Array(ctx, count, arr);
                for (s32 i = start; i < childNum; i++) {
                    paf::PhWidget *child = w->GetChild(i);
                    const char *str = child->name;
                    s32 len = sce_paf_private_strlen(str);
                    if (len < 0x20) {
                        u16 wide[0x20];
                        for (s32 j = 0; j <= len; j++) {
                            wide[j] = (u8) str[j];
                        }
                        out->SetAttr(psjsname(ctx, wide, len), arr[i - start]);
                    }
                }
                delete[] arr;
            } else {
                *out = PSJSValueImpl::NewFromPool(ctx);
            }
        }
        return 1;
    } else if (name == n->f180) {
        if (out != 0) {
            ViewCsLock_150 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(f1C);
            if (w != 0) {
                const char *str = w->name;
                s32 len = sce_paf_private_strlen(str);
                if (len < 0x20) {
                    u16 wide[0x20];
                    for (s32 j = 0; j <= len; j++) {
                        wide[j] = (u8) str[j];
                    }
                    const PSJSContext &ctx = *context;
                    psjsstring s(wide);
                    *out = PSJSValueImpl::NewFromPool(ctx, s);
                } else {
                    *out = PSJSValueImpl::NewFromPool(*context);
                }
            }
        }
        return 1;
    } else if (name == n->f140) {
        if (out != 0) {
            *out = f24;
        }
        return 1;
    }
    return PSJSObject::GetAttr(name, out);
}

void Obj_153A8::SetAttr1(const psjsname &name, const PSJSValue &val) {
    Names_153A8 *n = f20;
    if (name == n->f134) {
        ViewCsLock_150 lk;
        Widget_153A8 *w = *(Widget_153A8 **)func_0003F340(f1C);
        if (w != 0) {
            if (val.ToBool()) {
                w->Show();
            } else {
                w->Hide();
            }
        }
    } else if (name == n->f138 || name == n->f13C || name == n->f180) {
        return;
    } else if (name == n->f140) {
        ViewCsLock_150 lk;
        f24.Assign(*context, *(PSJSValueImpl * const *)&val);
        Widget_153A8 *w = *(Widget_153A8 **)func_0003F340(f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x2000A, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015614, f20);
            } else {
                w->SetCallBack(0x2000A, 0, 0);
            }
        }
        return;
    }
    PSJSObject::SetAttr(name, val);
}

void Obj_153A8::DelAttr1(const psjsname &name) {
    Names_153A8 *k = f20;
    if (name == k->f134) return;
    if (name == k->f138) return;
    if (name == k->f13C) return;
    if (name == k->f180) return;
    if (__builtin_expect(!(name == k->f140), 0)) {
        PSJSObject::DelAttr(name);
        return;
    }
    f24 = PSJSValueImpl::NewFromPool(*context);
    {
        ViewCsLock_150 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0003F340(f1C);
        if (w != 0) {
            w->SetCallBack(0x2000A, 0, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014F44);

INCLUDE_ASM("nonmatchings/paf", func_000153A8);

INCLUDE_ASM("nonmatchings/paf", func_00015538);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00015614(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015644), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00015614);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00015644(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00015644);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F680::Class_0016F680(char *c, int d) : Class_0016F6B8(c, d), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xFC + PAF_P4_150);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_000157C8);
#endif

#if FW_VERSION >= 150
s32 func_00015854(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3F8;
}

s32 func_00015868(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F3F8) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_0001589C(void) {
    return &D_0016F3F8;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00014F44(void *, const psjsname &, PSJSValue *);
s32 Obj_158A8::GetAttr1(const psjsname &name, PSJSValue *out) {
    void *nm = *(void **) &name;
    if (__builtin_expect(nm == *(void **) (ctx + 0x144 + PAF_P4_150), 1)) {
        if (out != NULL) {
            *out = f28;
        }
    } else if (__builtin_expect(nm == *(void **) (ctx + 0x168 + PAF_P4_150), 1)) {
        if (out != NULL) {
            *out = f2C;
        }
    } else {
        return func_00014F44(this, name, out);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000158A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_1590C : public Obj_153A8 {
    PSJSValue cb28;
    PSJSValue cb2C;
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
};

void Obj_1590C::SetAttr1(const psjsname &name, const PSJSValue &val) {
    s32 k = *(const s32 *)&name;
    if (k == f20->sym144) {
        cb28.Assign(*context, val.impl);
        ViewCsLock_150 lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340((s32)f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015B98, f20);
            } else {
                w->SetCallBack(0x80001, 0, 0);
            }
        }
    } else if (__builtin_expect(k == f20->sym168, 1)) {
        cb2C.Assign(*context, val.impl);
        ViewCsLock_150 lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340((s32)f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015BE4, f20);
            } else {
                w->SetCallBack(0x80003, 0, 0);
            }
        }
    } else {
        Obj_153A8::SetAttr1(name, val);
    }
}

void Obj_1590C::DelAttr1(const psjsname &name) {
    s32 k = *(const s32 *)&name;
    if (__builtin_expect(k == f20->sym144, 0)) {
        cb28 = PSJSValueImpl::NewFromPool(*context);
        ViewCsLock_150 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0003F340((s32)f1C);
        if (w != 0) {
            w->SetCallBack(0x80001, 0, 0);
        }
    } else if (__builtin_expect(k == f20->sym168, 1)) {
        cb2C = PSJSValueImpl::NewFromPool(*context);
        ViewCsLock_150 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0003F340((s32)f1C);
        if (w != 0) {
            w->SetCallBack(0x80003, 0, 0);
        }
    } else {
        Obj_153A8::DelAttr1(name);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0001590C);

INCLUDE_ASM("nonmatchings/paf", func_00015AAC);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00015B98);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
void func_00015B98(struct Unk_func_00015B98_0 *arg0, struct Unk_func_00015B98_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015C30), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00015BE4);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
void func_00015BE4(struct Unk_func_00015BE4_0 *arg0, struct Unk_func_00015BE4_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015D28), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00015C30(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00015C30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00015D28(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00015D28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
Class_0016F648::Class_0016F648(char *c, int d) : Class_0016F6B8(c, d) {
    proto = *(PSJSValue *)(c + 0xF8 + PAF_P4_150);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", func_00015E70);
#endif

#if FW_VERSION >= 150
s32 func_00015EC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F404;
}

s32 func_00015ED4(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F404) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00015F08(void) {
    return &D_0016F404;
}
#endif
