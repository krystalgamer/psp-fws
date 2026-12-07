/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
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

void free(void) {
    sce_paf_private_free();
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

#if FW_VERSION == 100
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
#if FW_VERSION == 100
extern "C" void func_000002CC(s32 *t) {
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
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000002CC);
#endif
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

INCLUDE_ASM("nonmatchings/paf", func_000004A0);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf9FrameworkC1ERKNS0_9InitParamE);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_000007CC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_000007BC);
#endif

INCLUDE_ASM("nonmatchings/paf", _ZN3paf9FrameworkD1Ev);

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

#if FW_VERSION == 100
struct O1160 { s32 a; s32 b; void *x; void (*cb)(s32); };
extern "C" void p1160(s32, void *) __asm__("func_00001F70");
extern "C" void q1160(s32) __asm__("func_000050B0");
extern "C" void InputDevice_PspPad_Unlock(void);
extern "C" void func_00000D28(s32 a, O1160 *o);
extern "C" void func_00000D28(s32 a, O1160 *o) {
    p1160(o->a, &o->b);
    q1160(o->b);
    if (__builtin_expect(o->cb != 0, 0)) o->cb(o->b);
    char *x = (char *)o->x;
    if (__builtin_expect(x != 0, 0)) {
        func_00001FE4(x + 0x40);
        ((void(*)(void *))func_00001DB4)(x + 0x24);
        ((void(*)(void *))func_00001DB4)(x + 0xC);
        ((void(*)(void *))func_00001DB4)(x);
        operator delete(x);
    }
    operator delete(o);
    InputDevice_PspPad_Unlock();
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

#if FW_VERSION == 100
extern "C" void func_00003D94(s32 *);
extern "C" void func_00000E94(s32 *a0, s32 *a1);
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
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00000E94);
#endif

INCLUDE_ASM("nonmatchings/paf", _ZN3paf9Framework3RunEi);

int paf::Framework::Begin(int t) {
    func_000CCE8C((float) t);
    return 0;
}

int paf::Framework::End(int t) {
    func_000CCEEC((float) t);
    return 0;
}

INCLUDE_ASM("nonmatchings/paf", func_000010AC);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00001114);

INCLUDE_ASM("nonmatchings/paf", func_00001228);

INCLUDE_ASM("nonmatchings/paf", func_00001358);

INCLUDE_ASM("nonmatchings/paf", func_000013D4);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_00000F2C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00001174);

INCLUDE_ASM("nonmatchings/paf", func_00001288);
#endif

#if FW_VERSION < 260 || FW_VERSION == 282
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
    struct Unk_scePaf_6C6979F0_0 *arg0 = (struct Unk_scePaf_6C6979F0_0 *) this;
    s32 arg1 = (s32) cxxp1;
    arg0->unk98 = arg1;
    scePaf_462E5873(arg1);
}
#endif

INCLUDE_ASM("nonmatchings/paf", func_000014F8);

INCLUDE_ASM("nonmatchings/paf", func_00001614);

INCLUDE_ASM("nonmatchings/paf", func_0000184C);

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

INCLUDE_ASM("nonmatchings/paf", func_000018E4);

INCLUDE_RODATA("nonmatchings/paf", D_0016E5F0);

INCLUDE_RODATA("nonmatchings/paf", D_0016E60C);

INCLUDE_ASM("nonmatchings/paf", func_00001A88);

#if FW_VERSION == 100
extern const char D_00124AFC[0x18] = "sceWaveStop failed.\n";
extern "C" s32 func_0011F28C(s32);
extern "C" void f2128(char *t, s32 id) __asm__("func_00001CF0");
extern "C" void f2128(char *t, s32 id) {
    PafDispatchLock lk;
    for (s32 i = 0; i < 8; i++, t += 0xC) {
        if (*(s32 *)(t + 0x28) == 1 && *(s32 *)(t + 0x2C) == id) {
            *(s32 *)(t + 0x28) = 2;
            if (func_0011F28C(i)) {
                sce_paf_private_printf(D_00124AFC);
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
        sce_paf_private_free2(temp_v1, arg1);
    }
}

void func_00001DE4(struct Unk_func_00001DE4_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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
#if FW_VERSION == 100
struct V_1E84 { void **d; int n; int cap; };
struct It_1E84 { void **p; It_1E84(void **q) : p(q) {} It_1E84(const It_1E84 &o) : p(o.p) {}
    int operator-(const It_1E84 &o) const { return p - o.p; }
    It_1E84 operator+(int n) const { return It_1E84(p + n); } };
extern "C" void gr_1E84(V_1E84 *, int) __asm__("func_000025C0");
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
        gr_1E84(a, a->cap - 10);
    }
    return It_1E84(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00001E84);
#endif

#if FW_VERSION == 100
struct V1F70 { void **d; int n; int cap; };
extern "C" void hgr1F70(V1F70 *, int) __asm__("func_000025C0");
extern "C" void func_00001F70(V1F70 *a, void **x) {
    if (a->cap < a->n + 1) hgr1F70(a, a->cap + 10);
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
void func_00001BE0(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_v0 = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = func_000022F0((s32) arg0, 0, temp_v0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    }
}
#endif

#if FW_VERSION == 100
void func_000023F0() __asm__("func_000023F0");
extern "C" void func_00002000(void);
void func_00002000(void) { func_000023F0(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_00002000);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf", func_0000202C);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Ss_2AE4 { char *d; int n; };
extern "C" Ss_2AE4 *fz_2AE4(Ss_2AE4 *t, Ss_2AE4 *o) __asm__("func_00002AE4");
extern "C" Ss_2AE4 *fz_2AE4(Ss_2AE4 *t, Ss_2AE4 *o) {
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
#else
INCLUDE_ASM("nonmatchings/paf", func_00002AE4);
#endif
#endif

INCLUDE_ASM("nonmatchings/paf", func_0000207C);

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/paf", func_0000228C);

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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

#if FW_VERSION == 100
#if FW_VERSION == 100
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
extern "C" s32 func_000022F0(s32 a, s32 color, s32 srcp) {
    N_23F0 *src = (N_23F0 *) srcp;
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
        n->l = (N_23F0 *) func_000022F0(a, (s32) n, (s32) src->l);
    if (src->r != 0)
        n->r = (N_23F0 *) func_000022F0(a, (s32) n, (s32) src->r);
    return (s32) n;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000022F0);
#endif
#endif

#if FW_VERSION < 260
#if FW_VERSION == 100
struct N24F0 { N24F0 *p; N24F0 *l; N24F0 *r; };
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
#else
INCLUDE_ASM("nonmatchings/paf", func_000023F0);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00002680);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf", func_0000275C);
#endif

#if FW_VERSION == 100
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
void *func_00002578(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00002400);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00002964);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000024CC(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_v0 = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if (temp_v0 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = func_000025BC((s32) arg0, 0, temp_v0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION == 100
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
INCLUDE_ASM("nonmatchings/paf", func_00002820);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", func_00002714);
#endif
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
    func_000010AC(D_001A4E1C, (s32) &param, (s32) cb);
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

int paf::View::Find(char const *name) {
    return func_00001358((s32) D_001A4E1C, (s32) name);
}

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00002F54);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_00002890);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000031F4);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00002EBC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_0000375C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf", func_0000377C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_000034E8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00003D94);
#else
INCLUDE_ASM("nonmatchings/paf", func_00002FC8);

INCLUDE_ASM("nonmatchings/paf", func_00003724);

INCLUDE_ASM("nonmatchings/paf", func_00004798);
#endif

#if FW_VERSION == 100
extern "C" void func_000050B0(char *t) {
    s32 sp[2];
    if (*(s32 *)(t + 0x50) != 0 && (*(u32 *)(t + 0x1C4) & 1)) {
        if (!PAF_Resource_DOMGetNodeTable(*(s32 *)(t + 0x50), 0x800, &sp[0])) {
            if (!PAF_Resource_DOMGetNodeFirstChild(sp[0], (s32)&sp[1])) {
                _ZN3paf4View8PageOpenEPvii((s32)t, sp[1], 0, 0);
                if (*(u32 *)(t + 0x1C4) & 2) _ZN3paf4View12PageActivateEPv((s32)t, sp[1]);
            }
        }
    }
    void (*cb)(char *) = *(void (**)(char *))(t + 0x20);
    if (__builtin_expect(cb != 0, 0)) cb(t);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000050B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00004980);
#endif

#if FW_VERSION == 100
extern "C" void d515C(char *p) __asm__("func_0000515C");
extern "C" void d515C(char *p) {
    void (*f)(char *) = *(void (**)(char *))(p + 0x24);
    if (__builtin_expect(f != 0, 0)) f(p);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000515C);

#endif
#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000518C);
#endif

#if FW_VERSION == 100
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
    func_0000C380((s32 *) &tmp, (s32) this + 0x1B8, (s32) key);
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

#if FW_VERSION == 100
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
    func_00005AF8(*func_0003F340(arg2), arg0, arg2);
}

#if FW_VERSION == 100
extern "C" void ph55(void *, u32, s32) __asm__("_ZN3paf7PhEventC1Eji");
extern "C" void func_000C33A0(void *);
extern "C" s32 func_00005360(s32 a) {
    s32 *p = (s32 *) *func_0003F340(a);
    u32 ev[8];
    if (p != 0) {
        ph55(ev, 0x103, (s32) p);
        func_000C33A0(ev);
        register void *vt __asm__("$3") = &D_0016EE68; /* stand-in */
        *(void **) ev = vt;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00005360);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View7GetPageEPKc);

#endif
INCLUDE_RODATA("nonmatchings/paf", D_0016E660);

INCLUDE_RODATA("nonmatchings/paf", D_0016E664);

INCLUDE_RODATA("nonmatchings/paf", D_0016E66C);

INCLUDE_RODATA("nonmatchings/paf", D_0016E69C);

INCLUDE_RODATA("nonmatchings/paf", D_0016E6C8);

INCLUDE_RODATA("nonmatchings/paf", D_0016E6F4);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View8PageOpenEPvii);

#if FW_VERSION < 200
void paf::View::PageOpen(char const* cxxp1, int cxxp2, int cxxp3) {
    Unk_scePaf_F609FA81_0 *arg0 = (Unk_scePaf_F609FA81_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 arg3 = (s32) cxxp3;
    void *sp0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x50 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        ((paf::View *) ((s32) arg0))->paf::View::PageOpen((void*) (sp0), (int) (arg2), (int) (arg3));
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View8PageOpenEPKcii);
#endif

#if FW_VERSION == 282
void paf::View::PageOpen(char const* cxxp1, int cxxp2, int cxxp3) {
    struct Unk_scePaf_F609FA81_0 *arg0 = (struct Unk_scePaf_F609FA81_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 arg3 = (s32) cxxp3;
    void *sp0;
    s32 temp_v0;

    temp_v0 = arg0->unk58;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        ((paf::View *) ((s32) arg0))->paf::View::PageOpen((void*) (sp0), (int) (arg2), (int) (arg3));
    }
}
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016E768);

INCLUDE_RODATA("nonmatchings/paf", D_0016E770);

INCLUDE_RODATA("nonmatchings/paf", D_0016E77C);

INCLUDE_RODATA("nonmatchings/paf", D_0016E78C);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View9PageCloseEPv);
#endif

#if FW_VERSION < 200
void paf::View::PageClose(char const* cxxp1) {
    Unk_scePaf_3481F595_0 *arg0 = (Unk_scePaf_3481F595_0 *) this;
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x50 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        ((paf::View *) ((s32) arg0))->paf::View::PageClose((void*) (sp0));
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View9PageCloseEPKc);
#endif

#if FW_VERSION == 282
void paf::View::PageClose(char const* cxxp1) {
    struct Unk_scePaf_3481F595_0 *arg0 = (struct Unk_scePaf_3481F595_0 *) this;
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = arg0->unk58;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        ((paf::View *) ((s32) arg0))->paf::View::PageClose((void*) (sp0));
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

#if FW_VERSION == 100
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
    Unk_scePaf_CAF05F1D_0 *arg0 = (Unk_scePaf_CAF05F1D_0 *) this;
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x50 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        ((paf::View *) ((s32) arg0))->paf::View::PageActivate((void*) (sp0));
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12PageActivateEPKc);
#endif

#if FW_VERSION == 282
void paf::View::PageActivate(char const* cxxp1) {
    struct Unk_scePaf_CAF05F1D_0 *arg0 = (struct Unk_scePaf_CAF05F1D_0 *) this;
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = arg0->unk58;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        ((paf::View *) ((s32) arg0))->paf::View::PageActivate((void*) (sp0));
    }
}
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void func_00004F70(s32 a, s32 arg) {
    paf::View *v = (paf::View *) a;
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
INCLUDE_ASM("nonmatchings/paf", func_00004F70);
#endif
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View14PageInactivateEPv);
#endif

#if FW_VERSION < 200
void paf::View::PageInactivate(char const* cxxp1) {
    Unk_scePaf_5470B915_0 *arg0 = (Unk_scePaf_5470B915_0 *) this;
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, (0x50 + LAYOUT_150_P4));
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        func_00004F70((s32) arg0, sp0);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View14PageInactivateEPKc);
#endif

#if FW_VERSION == 282
void paf::View::PageInactivate(char const* cxxp1) {
    struct Unk_scePaf_5470B915_0 *arg0 = (struct Unk_scePaf_5470B915_0 *) this;
    s32 arg1 = (s32) cxxp1;
    void *sp0;
    s32 temp_v0;

    temp_v0 = arg0->unk58;
    if (temp_v0 == 0) {

    } else if (PAF_Resource_GetPageNodeByID(temp_v0, arg1, &sp0) == 0) {
        ((paf::View *) ((s32) arg0))->paf::View::PageInactivate((void*) (sp0));
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 *hB84C(s32, s32 *) __asm__("func_0000BF30");
extern "C" void d5AF8(s32 a0, s32 a1, s32 a2) __asm__("func_00005AF8");
extern "C" void d5AF8(s32 a0, s32 a1, s32 a2) {
    s32 sp0;
    s32 *o;
    s32 *r;
    sp0 = a1;
    func_0000519C(a0, a1);
    o = (s32 *) operator new(0x18);
    func_0000EA6C(o, a0, sp0, a2);
    r = hB84C(a0 + 0x44, &sp0);
    *r = (s32) o;
    _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(sp0, 0x100004, (s32) func_00005B88, a0);
    ((void(*)(s32 *))func_0000EB14)(o);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00005AF8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00005B88);
#else
void func_00005B88(s32 arg0, s32 arg1, s32 arg2) {
    func_0000519C(arg2, arg0);
}
#endif

#if FW_VERSION < 200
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
    func_00005AF8((s32) this, (s32) widget, node);
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View16PlayAnimSequenceEPNS_8PhWidgetEPKc);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View16StopAnimSequenceEPNS_8PhWidgetE);
#elif FW_VERSION == 100
extern "C" void f519C(s32 a0, s32 a1) __asm__("func_0000519C");
extern "C" void f519C(s32 a0, s32 a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    func_0000C3E8(sp0, a0 + 0x44, (s32) &a1);
    sp10[0] = 0;
    if (sp0[0] != 0) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(a1, 0x100004, 0, 0);
        func_0000EB48((struct Unk_func_0000EB48_0 *) *(s32 *) (sp0[0] + 0x10));
        sp20[0] = sp0[0];
        func_0000C420(a0 + 0x44, sp20);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000519C);
#endif

s32 paf::View::PageRoot(void* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    return *func_0003F340(arg1);
}

#if FW_VERSION == 100
s32 paf::View::PageRoot(char const *name) const {
    s32 sp;
    s32 res = resource;
    s32 r = 0;
    if (__builtin_expect(res != 0, 1)) {
        if (__builtin_expect(PAF_Resource_GetPageNodeByID(res, (s32)name, (s32)&sp) != 0, 0)) return r;
        r = PageRoot((void *)sp);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View8PageRootEPKc);

#endif
#if FW_VERSION == 100
void paf::View::SetVirtualScreenSize(void *node, int w, int h) {
    void *scene = (void *)*func_0003F340((s32)node);
    s32 k = 500;
    void *cam = ((paf::PhScene *)scene)->GetCamera(0);
    _ZN3paf8PhCamera16SetVirtualScreenEfff(cam, (float)w, (float)h, (float)k);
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

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_00005360_v100);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00005E1C);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016EA0C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EA14);

INCLUDE_RODATA("nonmatchings/paf", D_0016EA1C);

INCLUDE_RODATA("nonmatchings/paf", D_0016EA24);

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

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf", D_00124F00);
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

INCLUDE_RODATA("nonmatchings/paf", D_0016EE44);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00008214);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf", func_00008658);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00008A5C);
#endif

#if FW_VERSION == 100
extern "C" void func_00034880(s32, s32, s32 *);
extern "C" paf::SurfaceRCPtr<paf::Surface> func_0000AA2C(const paf::View *, s32);
extern "C" void func_00008C68(paf::View *self, paf::PhWidget *w, s32 id, s32 name, const paf::SurfaceRCPtr<paf::Surface> *deflt) {
    int h;
    func_00034880(self->resource, name, &h);
    if (h != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = func_0000AA2C(self, h);
        w->SetTexture(tex, id);
    } else {
        w->SetTexture(*deflt, id);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00008C68);
#endif

#if FW_VERSION == 100
extern "C" s32 *func_0000C4F0(s32 *, const u16 *, s32);
extern "C" s32 PAF_Resource_ResolveRefString(s32, s32, s32, u16 *, s32 *, u32 *);
extern "C" void func_00008D44(paf::View *self, paf::PhWidget *w, s32 a, s32 name) {
    u16 type;
    s32 t[2];
    s32 pad[4];
    s32 str;
    u32 len;
    s32 k = ((s32 *) D_001A4E1C)[0x90 / 4];
    PAF_Resource_ResolveRefString((s32) self->resource, name, k, &type, &str, &len);
    if (str != 0 && type != 0) {
        if (type == 1)
            len >>= 1;
        t[0] = (s32) &D_001ABCF4;
        t[1] = 0;
        func_0000C4F0(t, (const u16 *) str, len - 1);
        w->vfuncB0(t, a);
        ((void (*)(void *)) func_0000C450)(t);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00008D44);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000B5AC(void *, s32);
extern "C" void func_00034880(s32, s32, s32 *);
extern "C" void func_00008E00(char *p, paf::PhModel *m, s32 a2);
void func_00008E00(char *p, paf::PhModel *m, s32 a2) {
    s32 buf;
    func_00034880(*(s32 *)(p + 0x50), a2, &buf);
    if (__builtin_expect(buf != 0, 0)) {
        m->SetModel((void *)func_0000B5AC(p, buf), 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00008E00);
#endif
INCLUDE_ASM("nonmatchings/paf", func_00008E6C);

#if FW_VERSION == 100
extern "C" void func_00009070(s32 arg0, paf::PhHandler *h, s32 arg2, s32 arg3, void *arg4) {
    if (arg4 != 0) {
        h->SetCallBack(arg3 | 0x100000, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000052E8, arg4);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00009070);

#endif
INCLUDE_ASM("nonmatchings/paf", func_000090A8);

#if FW_VERSION == 100
struct ViewNode {
    s32 unk0;
    s32 type;
    void *data;
};

struct ViewNodeHolder {
    u8 pad0[0xEC];
    ViewNode *node;
};

void paf::View::PsjsCompleteSuspend(void *view, void *func, void *arg, bool flag) {
    ViewNodeHolder *v = (ViewNodeHolder *) view;
    if (flag) {
        PafDispatchLock lk;
        s32 table;
        s32 node;
        if (PAF_Resource_DOMGetNodeTable(((paf::View *) view)->resource, 0x800, &table) == 0) {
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
    }
    if (func) {
        ((void (*)(void *)) func)(arg);
    }
}

void paf::View::PsjsCompleteResume(void *view, void *func, void *arg, bool flag) {
    ViewNodeHolder *v = (ViewNodeHolder *) view;
    if (flag) {
        PafDispatchLock lk;
        s32 table;
        s32 node;
        if (PAF_Resource_DOMGetNodeTable(((paf::View *) view)->resource, 0x800, &table) == 0) {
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
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View19PsjsCompleteSuspendEPvS1_S1_b);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View18PsjsCompleteResumeEPvS1_S1_b);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 f9228(char *self, s32 key, void *out) __asm__("func_00009228");
extern "C" s32 f9228(char *self, s32 key, void *out) {
    s32 sp0[4];
    s32 sp10[4];
    s32 r;
    sp0[0] = 0;
    func_0000C768(sp10, (s32) (self + 0x1A4), (s32) &key);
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
#else
INCLUDE_ASM("nonmatchings/paf", func_00009228);
#endif
#else
INCLUDE_ASM("nonmatchings/paf", func_00009528);
#endif

INCLUDE_ASM("nonmatchings/paf", func_000095AC);

INCLUDE_ASM("nonmatchings/paf", func_000097F8);

#if FW_VERSION == 100
extern "C" void m999C(void *, char *, s32, s32) __asm__("func_00012600");
extern "C" s32 *p999C(char *, s32 *) __asm__("func_0000C2DC");
extern "C" s32 **func_0000999C(s32 **out, char *self, s32 key);
extern "C" s32 **func_0000999C(s32 **out, char *self, s32 key) {
    s32 sp0[4];
    s32 sp10[4];
    sp0[0] = 0;
    func_0000C374(sp10, self + 0x198, &key);
    s32 *t = (s32 *)sp10[0];
    sp10[0] = 0;
    sp0[0] = (s32) t;
    if (t) {
        s32 *v = (s32 *)t[4];
        out[0] = v;
        if (v) v[0]++;
    } else {
        void *o = PSJSObject::operator new(0x2C);
        m999C(o, self, *(s32 *)(self + 0x50), key);
        s32 *v = (s32 *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(self + 0xE8), (PSJSObject *)(o)));
        ((PSJSValue *)(p999C(self + 0x198, &key)))->operator=((PSJSValueImpl *)(v));
        out[0] = v;
        if (v) v[0]++;
    }
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000999C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00009768);
#else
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
    if (M2C_FIELD(arg0, s32 *, 0xF4) == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x40)));
        func_00010B58(temp_v0, 0x44, 0xA000);
        M2C_FIELD(arg0, s32 *, 0xF4) = temp_v0;
    }
    return temp_s2;
}
#endif

#if FW_VERSION == 100
s32 func_0000A6DC(struct Unk_func_0000A6DC_0 *arg0) {
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = func_0001F474((s32) &arg0->pad0[0xE8]);
    if (M2C_FIELD(arg0, s32 *, 0xF0) == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x40)));
        func_00010B58(temp_v0, 0x44, 0xA000);
        M2C_FIELD(arg0, s32 *, 0xF0) = temp_v0;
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

INCLUDE_ASM("nonmatchings/paf", func_0000A74C);

#if FW_VERSION == 100
extern "C" void func_0000A8E8(s32 *a0, s32 a1, s32 a2);
extern "C" void func_0000A8E8(s32 *a0, s32 a1, s32 a2) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    s32 t;
    s32 base = a2 + 0x1A4;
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

#if FW_VERSION == 100
extern "C" int f90cc(void *self, void *node, int (*cb)(void *, void *), void *arg) __asm__("func_0000A950");
extern "C" int f90cc(void *self, void *node, int (*cb)(void *, void *), void *arg) {
    s32 c;
    if (!cb(node, arg)) return 0;
    PAF_Resource_DOMGetNodeFirstChild((s32)node, (s32)&c);
    if (!c) return 1;
    do {
        if (!f90cc(self, (void *)c, cb, arg)) return 0;
        PAF_Resource_DOMGetNodeNext(c, &c);
    } while (c);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000A950);
#endif

#if FW_VERSION == 100
extern char D_0016EC80[];
extern "C" s32 func_0000A9FC(paf::View *self, const char *name) {
    PafMapRef it(0);
    {
    PafMapTmp_9178 tmp;
    s32 key[8];

    key[0] = (s32) &D_001ABCF0;
    key[1] = 0;
    func_0000202C((s32) key, (s32) name);
    func_0000C864((s32 *) &tmp, (s32) self + 0x2C, (s32) key);
    it.node = tmp.node;
    ((void (*)(s32 *)) func_00001DB4)(key);
    }
    if (it.node == 0) {
        sce_paf_private_printf(D_0016EC80, name);
        return 0;
    }
    return *(s32 *) (*(char **) ((char *) self + 0x28) + it.node[6] * 12 + 4);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000A9FC);
#endif

INCLUDE_ASM("nonmatchings/paf", func_0000AAB8);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000AC38);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12SetLocaleAllE6Locale);

INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View9GetStringEPKc);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", scePaf_BB3CBD19);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000A6E8);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", func_0000A9A8);
#endif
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

#if FW_VERSION == 100
extern "C" void func_0000ADB8(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_00042054(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000ADB8);
#endif

void func_0000ADD8(void) {
    sce_paf_private_free();
}

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View10GetTextureEPv);
#else
INCLUDE_ASM("nonmatchings/paf", func_0000AA2C);
#endif

#if FW_VERSION == 100
extern char D_0016ED0C[];
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
paf::SurfaceRCPtr<paf::Surface> paf::View::GetTexture(const char *name) const {
    s32 h;
    s32 res = *(s32 *) ((char *) this + 0x50);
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

INCLUDE_ASM("nonmatchings/paf", func_0000B5AC);

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/paf", func_0000B914);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View9PlaySoundEPKc);
#endif

#if FW_VERSION < 200
void paf::View::PlaySound(char const* cxxp1) {
    struct Unk_scePaf_49CE42F7_0 *arg0 = (struct Unk_scePaf_49CE42F7_0 *) this;
    char* arg1 = (char*) cxxp1;
    s32 temp_v0;

    if (M2C_FIELD(arg0, u8 *, (0x1D0 + LAYOUT_150_P4)) == 0) {

    } else {
        temp_v0 = ((s32) ((paf::View *) (arg0))->paf::View::GetSound((char const*) (arg1)));
        if (temp_v0 != 0) {
            func_0000B914(arg0, temp_v0);
        }
    }
}
#endif

#if FW_VERSION == 282
void paf::View::PlaySound(char const* cxxp1) {
    struct Unk_scePaf_49CE42F7_0 *arg0 = (struct Unk_scePaf_49CE42F7_0 *) this;
    char* arg1 = (char*) cxxp1;
    s32 temp_v0;

    if (arg0->unk1C0 == 0) {

    } else {
        temp_v0 = ((s32) ((paf::View *) (arg0))->paf::View::GetSound((char const*) (arg1)));
        if (temp_v0 != 0) {
            func_0000B914(arg0, temp_v0);
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000BAC8(void) {
    func_00001CF0((s32)D_001A4E1C);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BAC8);
#endif

#if FW_VERSION == 100
extern "C" void func_0000BAEC(void *self, const char *name);
void func_0000BAEC(void *self, const char *name) {
    void *snd = (void *)((paf::View *)self)->GetSound(name);
    if (snd) {
        ((void(*)(void *,void *))func_0000BAC8)(self, snd);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BAEC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12StopSoundAllEv);

int paf::View::GetWidget(void* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    return *func_0003F340(arg1);
}
#else
#if FW_VERSION == 100
extern "C" void h1CF0(void *, s32) __asm__("func_00001CF0");
extern "C" void func_0000B738(s32 *a0);
extern "C" void func_0000B738(s32 *a0) {
    s32 sp0;
    s32 sp4;
    if (a0[0x50 / 4] == 0) return;
    if (PAF_Resource_DOMGetNodeTable(a0[0x50 / 4], 0x600, &sp0) != 0) return;
    PAF_Resource_DOMGetNodeFirstChild(sp0, (s32) &sp4);
    while (sp4 != 0) {
        h1CF0((void *) D_001A4E1C, sp4);
        PAF_Resource_DOMGetNodeNext(sp4, &sp4);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000B738);
#endif

s32 func_0000B7B0(s32 arg0, s32 arg1) {
    return *func_0003F340(arg1);
}

#if FW_VERSION == 100
extern "C" s32 func_0000B7D0(s32 arg0, s32 *obj) {
    char *id = PAF_Resource_DOMGetNodeID(obj[0], arg0);
    if (sce_paf_private_strcmp((s32)id, obj[1]) != 0) return 1;
    obj[2] = *func_0003F340(arg0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000B7D0);

#endif
void *paf::View::FindWidget(char const *name) const {
    s32 table;
    PafFindWidgetCtx *ctx;
    void *w;

    if (PAF_Resource_DOMGetNodeTable(resource, 0x800, &table) != 0) {
        return 0;
    }
    ctx = new PafFindWidgetCtx;
    ctx->resource = resource;
    ctx->name = name;
    ctx->widget = 0;
    w = 0;
    if (func_0000A950(this, table, (void *) func_0000B7D0, ctx) == 0) {
        w = ctx->widget;
    }
    delete ctx;
    return w;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View10FindWidgetEPKc);
#endif

#if FW_VERSION < 200
void paf::View::SetDrawPriority(int prio) {
    drawPriority = prio;
    func_00001614(D_001A4E1C, this, prio);
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View15SetDrawPriorityEi);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View10GetTopPageEv);
#endif

#if FW_VERSION < 200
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
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View13GetBottomPageEv);

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View11ForEachPageEPFbPS0_PvS2_ES2_);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BDD4);
#endif

INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View15SetEventHandlerEPKNS_18EventFunctionEntryE);

#if FW_VERSION < 200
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
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf4View12GetInterfaceEi);
#endif

#if FW_VERSION < 200
void paf::View::SetInterface(int id, void *p) {
    *func_0000CA4C(interfaces, &id) = p;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN3paf4View12SetInterfaceEiPv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000BEC8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void func_00036A40(s32, s32, void *, void *);
extern "C" void func_0000BC3C(char *p) {
    s32 buf[2];
    if (__builtin_expect(*(s32 *)(p + 0x1E0) == 0, 0)) func_00036A40(*(s32 *)(p + 0x50), 0x400, p + 0x54, buf);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BC3C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C004);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C0A0);
#endif

#if FW_VERSION < 200
void func_0000C0A0(struct Unk_func_0000C0A0_0 *arg0) {
    if (M2C_FIELD(arg0, s32 *, (0x1E0 + LAYOUT_150_P4)) == 0) {
        func_00042208(M2C_FIELD(arg0, s32 *, (0x54 + LAYOUT_150_P4)));
        M2C_FIELD(arg0, s32 *, (0x54 + LAYOUT_150_P4)) = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
#if FW_VERSION == 100
extern "C" void func_0000BCAC(char *p) {
    s32 buf[2];
    if (__builtin_expect(*(s32 *)(p + 0x1E0) == 0, 0)) func_00036A40(*(s32 *)(p + 0x50), 0x500, p + 0x58, buf);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BCAC);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C0D8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C174);
#endif

#if FW_VERSION < 200
void func_0000C174(struct Unk_func_0000C174_0 *arg0) {
    if (M2C_FIELD(arg0, s32 *, (0x1E0 + LAYOUT_150_P4)) == 0) {
        func_00042208(M2C_FIELD(arg0, s32 *, (0x58 + LAYOUT_150_P4)));
        M2C_FIELD(arg0, s32 *, (0x58 + LAYOUT_150_P4)) = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
#if FW_VERSION == 100
extern "C" void func_0000BD1C(char *p) {
    s32 buf[2];
    if (__builtin_expect(*(s32 *)(p + 0x1E0) == 0, 0)) func_00036A40(*(s32 *)(p + 0x50), 0x600, p + 0x5C, buf);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BD1C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C1AC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C248);
#endif

#if FW_VERSION < 200
void func_0000C248(struct Unk_func_0000C248_0 *arg0) {
    if (M2C_FIELD(arg0, s32 *, (0x1E0 + LAYOUT_150_P4)) == 0) {
        func_00042208(M2C_FIELD(arg0, s32 *, (0x5C + LAYOUT_150_P4)));
        M2C_FIELD(arg0, s32 *, (0x5C + LAYOUT_150_P4)) = 0;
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

#if FW_VERSION == 100
struct S2B94;
extern "C" S2B94 *func_0000275C(S2B94 *t, const char *s, int n);
s32 func_0000202C(s32 arg0, s32 arg1) {
    s32 len = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        len = sce_paf_private_strlen(arg1);
    }
    return (s32) func_0000275C((S2B94 *) arg0, (const char *) arg1, len);
}
#elif FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000202C);
#endif

void func_0000C280(void *arg0, PafLess arg1) {
    func_0000CA7C();
}

void func_0000C29C(void) {
    func_0000CAD4();
}

void func_0000C2B8(s32 arg0) {
    func_0000CB2C();
}

void func_0000C2D4(s32 arg0) {
    func_0000CB58();
}

void func_0000C2F0(s32 arg0) {
    func_0000CBB0();
}

void func_0000C30C(s32 arg0) {
    func_0000CBDC();
}

void func_0000C328(s32 arg0) {
    func_0000CC34();
}

void func_0000C344(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0000CC60();
}

#if FW_VERSION < 260 || FW_VERSION == 282
void func_0000C364(s32 arg0) {
    func_0000CC80();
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

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 func_0000BF30(s32 arg0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    register s32 r __asm__("$3"); /* stand-in */
    s32 t;
    func_0000C3E8(sp0, arg0, (s32)key);
    sp10[0] = 0;
    t = sp0[0];
    r = t + 0x10;
    if (t == 0) {
        sp20[0] = key[0];
        func_0000C8B8(sp30, arg0, sp20);
        t = sp30[0];
        r = t + 0x10;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000BF30);
#endif
#else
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
        sce_paf_private_free2(temp_v1, arg1);
    }
}

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_wcslen(const u16 *s);
extern "C" s32 *func_0000C4F0(s32 *t, const u16 *s, s32 n);
extern "C" s32 func_0000C480(s32 a, s32 str) {
    const u16 *s = (const u16 *) str;
    s32 n = 0;
    if (s != 0) n = sce_paf_private_wcslen(s);
    func_0000C4F0((s32 *) a, s, n);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C480);
#endif

#if FW_VERSION == 100
void func_0000CC60(s32 **) __asm__("func_0000CC60");
void func_0000C4D0(s32 **a, s32 **b) __asm__("func_0000C4D0");
void func_0000C4D0(s32 **a, s32 **b) { *a = *b; func_0000CC60(a); }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C4D0);
#endif

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/paf", func_0000C5A4);

INCLUDE_ASM("nonmatchings/paf", func_0000C600);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C604);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void *func_0000D85C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf", func_0000DA40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000C6E8);
#endif

s32 *func_0000C768(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000CF90(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void hC9D4(s32 *, s32, s32 *) __asm__("func_0000C9D4");
extern "C" s32 func_0000C2DC(s32 a0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    register s32 r __asm__("$3"); /* stand-in */
    s32 t;
    func_0000C374(sp0, a0, (s32) key);
    sp10[0] = 0;
    t = sp0[0];
    r = t + 0x10;
    if (t == 0) {
        sp20[0] = key[0];
        sp20[1] = 0;
        hC9D4(sp30, a0, sp20);
        s32 q;
        s32 u = sp20[1];
        q = sp30[0] + 0x10;
        if (u != 0) ((PSJSValueImpl *)((void *) u))->DecRef();
        r = q;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C2DC);
#endif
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
    func_0000D2DC();
}

#if FW_VERSION == 100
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

#if FW_VERSION == 100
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

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void hCB78(s32 *, s32, s32 *) __asm__("func_0000CB78");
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
        func_00002AE4(sp20, a1);
        hCB78(sp40, a0, sp20);
        q = sp40[0];
        q += 0x18;
        ((void(*)(s32 *))func_00001DB4)(sp20);
    }
    return q;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C524);
#endif
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C9AC);
#endif

s32 *func_0000CA14(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000D4EC(arg1, arg2);
    return arg0;
}

#if FW_VERSION == 100
extern "C" void **func_0000CA4C(void *a0, int *key) {
    s32 arg0 = (s32)a0;
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    register s32 r __asm__("$3"); /* stand-in */
    s32 t;
    func_0000CC0C(sp0, arg0, (s32)key);
    sp10[0] = 0;
    t = sp0[0];
    r = t + 0x10;
    if (t == 0) {
        sp20[0] = key[0];
        func_0000CC44(sp30, arg0, sp20);
        t = sp30[0];
        r = t + 0x10;
    }
    return (void **)r;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CA4C);

#endif
#if FW_VERSION < 260
#if FW_VERSION == 100
struct S2B94 { char *d; int n; };
extern "C" S2B94 *func_0000275C(S2B94 *t, const char *s, int n);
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
#else
INCLUDE_ASM("nonmatchings/paf", func_0000275C);
#endif
#endif

#if FW_VERSION < 260
void func_0000CA7C(void *arg0) __asm__("func_0000CA7C");
void func_0000CA7C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CA7C);
#endif

#if FW_VERSION < 260
void func_0000CAD4(void *arg0) __asm__("func_0000CAD4");
void func_0000CAD4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CAD4);
#endif

#if FW_VERSION == 100
void func_0000CC88() __asm__("func_0000CC88");
extern "C" void func_0000CB2C(void);
void func_0000CB2C(void) { func_0000CC88(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CB2C);
#endif

#if FW_VERSION < 260
void func_0000CB58(void *arg0) __asm__("func_0000CB58");
void func_0000CB58(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CB58);
#endif

#if FW_VERSION == 100
void func_0000CD20() __asm__("func_0000CD20");
extern "C" void func_0000CBB0(void);
void func_0000CBB0(void) { func_0000CD20(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CBB0);
#endif

#if FW_VERSION < 260
void func_0000CBDC(void *arg0) __asm__("func_0000CBDC");
void func_0000CBDC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CBDC);
#endif

#if FW_VERSION == 100
void func_0000CDA8() __asm__("func_0000CDA8");
extern "C" void func_0000CC34(void);
void func_0000CC34(void) { func_0000CDA8(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CC34);
#endif

#if FW_VERSION == 100
void func_0000CC60(s32 **p) __asm__("func_0000CC60");
void func_0000CC60(s32 **p) { s32 *q = *p; if (q != 0) q[1] = q[1] + 1; }
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CC60);
#endif

#if FW_VERSION < 260 || FW_VERSION == 282
#if FW_VERSION < 260
void func_0000CC80(void *arg0) __asm__("func_0000CC80");
void func_0000CC80(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CC80);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 func_0000C7CC(void);
s32 func_0000C7CC(void) {
    func_0000CE30();
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C7CC);
#endif
#endif

INCLUDE_ASM("nonmatchings/paf", func_0000CCAC);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000C714);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct It_0000C8B8 { void *n; It_0000C8B8(void *p) : n(p) {} It_0000C8B8(const It_0000C8B8 &o) : n(o.n) {} };
struct Pr_0000C8B8 { It_0000C8B8 first; bool second; Pr_0000C8B8(const It_0000C8B8 &a, const bool &b) : first(a), second(b) {} Pr_0000C8B8(const Pr_0000C8B8 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0000CEDC(void *, void *, bool *);
extern "C" Pr_0000C8B8 f_0000C8B8(void *t, void *k) __asm__("func_0000C8B8");
extern "C" Pr_0000C8B8 f_0000C8B8(void *t, void *k) {
    bool b;
    It_0000C8B8 it(func_0000CEDC(t, k, &b));
    return Pr_0000C8B8(it, b);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C8B8);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000CD84);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000CEF4(s32 arg0, s32 arg1) {
    void *n = *(void **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = M2C_FIELD(n, u32 *, 0xC);
            if (key < k) {
                n = M2C_FIELD(n, void **, 4);
            } else if (k < key) {
                n = M2C_FIELD(n, void **, 8);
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
#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 func_0000CEF4(s32, s32);
extern "C" void func_0000D048(s32, s32);
extern "C" void func_0000CF4C(s32 a, s32 b) {
    s32 p = func_0000CEF4(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000D048(a, p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CF4C);
#endif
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

#if FW_VERSION < 260 || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" s32 func_0000CF90(s32 arg0, s32 arg1) {
    void *n = *(void **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = M2C_FIELD(n, u32 *, 0xC);
            if (key < k) {
                n = M2C_FIELD(n, void **, 4);
            } else if (k < key) {
                n = M2C_FIELD(n, void **, 8);
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CF90);
#endif
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000C950);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct It_0000C9D4 { void *n; It_0000C9D4(void *p) : n(p) {} It_0000C9D4(const It_0000C9D4 &o) : n(o.n) {} };
struct Pr_0000C9D4 { It_0000C9D4 first; bool second; Pr_0000C9D4(const It_0000C9D4 &a, const bool &b) : first(a), second(b) {} Pr_0000C9D4(const Pr_0000C9D4 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0000D198(void *, void *, bool *);
extern "C" Pr_0000C9D4 func_0000C9D4(void *t, void *k) {
    bool b;
    It_0000C9D4 it(func_0000D198(t, k, &b));
    return Pr_0000C9D4(it, b);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000C9D4);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000CFE8);

INCLUDE_ASM("nonmatchings/paf", func_0000D168);
#else
#if FW_VERSION == 100
extern "C" s32 func_0000CF90(s32, s32);
extern "C" void func_0000D31C(s32, s32);
extern "C" void func_0000D1C0(s32 a, s32 b) {
    s32 p = func_0000CF90(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000D31C(a, p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000D1C0);
#endif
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

INCLUDE_ASM("nonmatchings/paf", func_0000D204);

#if FW_VERSION == 100
void func_0000D2DC(s32 **p) __asm__("func_0000D2DC");
void func_0000D2DC(s32 **p) { s32 *q = *p; if (q != 0) q[1] = q[1] + 1; }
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

#if FW_VERSION == 100
struct It_0000CB78 { void *n; It_0000CB78(void *p) : n(p) {} It_0000CB78(const It_0000CB78 &o) : n(o.n) {} };
struct Pr_0000CB78 { It_0000CB78 first; bool second; Pr_0000CB78(const It_0000CB78 &a, const bool &b) : first(a), second(b) {} Pr_0000CB78(const Pr_0000CB78 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0000D488(void *, void *, bool *);
extern "C" Pr_0000CB78 func_0000CB78(void *t, void *k) {
    bool b;
    It_0000CB78 it(func_0000D488(t, k, &b));
    return Pr_0000CB78(it, b);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CB78);
#endif
#endif

#if FW_VERSION < 260
#if FW_VERSION == 100
extern "C" s32 func_0000D4EC(s32 arg0, s32 arg1) {
    void *n = *(void **) arg0;
    s32 key;
    s32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(s32 *) arg1;
        do {
            k = M2C_FIELD(n, s32 *, 0xC);
            if (key < k) {
                n = M2C_FIELD(n, void **, 4);
            } else if (k < key) {
                n = M2C_FIELD(n, void **, 8);
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000D4EC);
#endif
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000CE20);
#endif

#if FW_VERSION < 250
s32 *func_0000CC0C(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000D4EC(arg1, arg2);
    return arg0;
}

#if FW_VERSION == 100
struct It_0000CC44 { void *n; It_0000CC44(void *p) : n(p) {} It_0000CC44(const It_0000CC44 &o) : n(o.n) {} };
struct Pr_0000CC44 { It_0000CC44 first; bool second; Pr_0000CC44(const It_0000CC44 &a, const bool &b) : first(a), second(b) {} Pr_0000CC44(const Pr_0000CC44 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0000D680(void *, void *, bool *);
extern "C" Pr_0000CC44 f_0000CC44(void *t, void *k) __asm__("func_0000CC44");
extern "C" Pr_0000CC44 f_0000CC44(void *t, void *k) {
    bool b;
    It_0000CC44 it(func_0000D680(t, k, &b));
    return Pr_0000CC44(it, b);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CC44);
#endif
#endif

#if FW_VERSION < 260
#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CC88);
#endif

#if FW_VERSION == 100
struct TNode_CD20 { TNode_CD20 *parent; TNode_CD20 *left; TNode_CD20 *right; };
struct TTree_CD20 { TNode_CD20 *first; TNode_CD20 *last; };
extern "C" void func_0000CD20(TTree_CD20 *t) {
    TNode_CD20 *n = (TNode_CD20 *) func_0000D824((void **) t);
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
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CD20);
#endif

#if FW_VERSION == 100
extern "C" void func_0000CDA8(TTree_CD20 *t) {
    TNode_CD20 *n = (TNode_CD20 *) func_0000D85C((void **) t);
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
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CDA8);
#endif

#if FW_VERSION == 100
struct NC74C { NC74C *p; NC74C *l; NC74C *r; int a; PSJSValueImpl *v; };
extern "C" void fC74C(NC74C **t) __asm__("func_0000CE30");
extern "C" void fC74C(NC74C **t) {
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
#else
INCLUDE_ASM("nonmatchings/paf", func_0000CE30);
#endif
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000D1D8);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000CEDC);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000D048);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000D49C);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000D198);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000D31C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000D77C);

INCLUDE_ASM("nonmatchings/paf", func_0000D8F0);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000D488);

INCLUDE_ASM("nonmatchings/paf", func_0000D680);
#endif

#if FW_VERSION < 260
s32 func_0000D7EC(s32 *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

void *func_0000D824(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
void *func_0000D85C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 260
void *func_0000D894(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000D8CC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_0000DA40);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000DAB0);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000DC94);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000DE08);

INCLUDE_ASM("nonmatchings/paf", func_0000DE78);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000E05C);

INCLUDE_ASM("nonmatchings/paf", func_0000E1D0);
#endif

#if FW_VERSION < 260
void func_0000E344(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000E384(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000E3C4(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000E404(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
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

paf::PhEvent::~PhEvent() {
}

Class_0016EE58::~Class_0016EE58() {
}

#if FW_VERSION == 100
extern "C" void func_0000EA44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000EA44);
#endif

#if FW_VERSION == 100
extern "C" void func_0000EA6C(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
#else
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

s32 func_0000EAD4(void *arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            var_v0 = M2C_FIELD(arg0, s32 *, 0x14) - 1;
            M2C_FIELD(arg0, s32 *, 0x14) = var_v0;
        } while (var_v0 > 0);
    }
    return var_v0;
}

void func_0000EB14(struct Unk_func_0000EB14_0 *arg0) {
    PAF_Resource_DOMGetNodeFirstChild(arg0->unk8, (u8 *)arg0 + 0xC);
    func_0000ED28(arg0);
}

void func_0000EB48(struct Unk_func_0000EB48_0 *arg0) {
    ((paf::PhHandler *) (arg0->unk4))->paf::PhHandler::KillTimerCB(0x3039);
    if (arg0->unk11 != 0) {
        arg0->unk10 = 1;
    } else if (arg0 != NULL) {
        func_0000EAD4(arg0);
        operator delete((void *) (arg0));
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000E9CC(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_v1;
        if (temp_v1 > 0) {
            do {
                InputDevice_PspPad_Unlock();
                temp_v0 = M2C_FIELD(arg0, s32 *, 0x14) - 1;
                M2C_FIELD(arg0, s32 *, 0x14) = temp_v0;
            } while (temp_v0 > 0);
        }
    }
}

void func_0000EA20(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_v0;
        if (temp_v0 > 0) {
            do {
                InputDevice_PspPad_Lock();
                temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x18) - 1;
                M2C_FIELD(arg0, s32 *, 0x18) = temp_v0_2;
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

INCLUDE_RODATA("nonmatchings/paf", D_0016EE58);


INCLUDE_RODATA("nonmatchings/paf", D_0016EE68);


#if FW_VERSION == 100
extern const char D_001252E8[40] = "unknown animation function type. - %d\n";

extern "C" s32 func_0000EC48(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_001252E8, arg0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000EC48);
#endif

INCLUDE_ASM("nonmatchings/paf", func_0000ECBC);

INCLUDE_ASM("nonmatchings/paf", func_0000ED28);

void func_0000F23C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000ED28(arg3);
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0000EAC0);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_0000EF98);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_0000F258);
#endif

INCLUDE_ASM("nonmatchings/paf", func_0000F3A4);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_0000F690);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_0000F150);
#endif

INCLUDE_ASM("nonmatchings/paf", func_0000F5B0);

INCLUDE_ASM("nonmatchings/paf", func_0000F670);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_0000F310);
#endif

INCLUDE_ASM("nonmatchings/paf", _ZN3paf6ModuleC1EPKcS2_i);

#if FW_VERSION < 200
#if FW_VERSION == 100
extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;

extern "C" void func_0000F5D8(void **arg0) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_v1;

    sceKernelWaitSema(D_001A4E2C, 1, 0);
    temp_v1 = *arg0;
    temp_v0 = M2C_FIELD(temp_v1, s32 *, 0x1C) - 1;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = temp_v0;
    if (temp_v0 == 0) {
        func_0000FD60(&D_001A4E20, temp_v1);
        sceKernelSignalSema(D_001A4E2C, 1);
        temp_s0 = *arg0;
        if (__builtin_expect(temp_s0 != NULL, 0)) {
            func_0000F5B0(temp_s0);
            _ZdlPv(temp_s0);
        }
    } else {
        sceKernelSignalSema(D_001A4E2C, 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000F5D8);
#endif
#endif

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

#if FW_VERSION < 282
#if FW_VERSION == 100
extern s32 D_00138F30;
extern "C" void dS1p(s32 arg0) __asm__("scePaf_78219D10");
extern "C" void dS1p(s32 arg0) {
    D_00138F30 = arg0;
}
#else
INCLUDE_ASM("nonmatchings/paf", scePaf_78219D10);
#endif
#else
s32 scePaf_78219D10(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_001A2DD8;
    D_001A2DD8 = arg0;
    return temp_v0;
}
#endif

int paf::Module::SetInterface(int id, void *p) {
    *func_0000CA4C(*(u8 **) this + 0x10, &id) = p;
}

INCLUDE_RODATA("nonmatchings/paf", D_0016EF1C);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf", D_0016D634);

INCLUDE_RODATA("nonmatchings/paf", D_0016D64C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf", D_0016EF34);

INCLUDE_RODATA("nonmatchings/paf", D_0016EF4C);
#endif

#if FW_VERSION < 250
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
#else
INCLUDE_ASM("nonmatchings/paf", _ZNK3paf6Module12GetInterfaceEi);
#endif

#if FW_VERSION == 100
extern s32 D_001A4E2C;
extern const char D_001253D4[] = "ScePafMutex";
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" void func_0000FBD4(u32 a, u32 b);
extern "C" void func_0000FBD4(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00010700)(((char*)&D_001A4E20), t);
        D_001A4E2C = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001253D4, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A4E2C);
        func_00010774(((char*)&D_001A4E20));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000FBD4);
#endif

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

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void hFA90(s32 *, s32, s32 *) __asm__("func_0000FA90");
extern "C" s32 func_0000F8E8(s32 a0, s32 a1);
extern "C" s32 func_0000F8E8(s32 a0, s32 a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[8];
    s32 sp40[4];
    s32 q;
    s32 t;
    func_0000FCC0(sp0, a0, a1);
    sp10[0] = 0;
    t = sp0[0];
    q = t + 0x18;
    if (t == 0) {
        sp20[0] = (s32) &D_001ABCF0;
        sp20[1] = 0;
        func_00002AE4(sp20, a1);
        hFA90(sp40, a0, sp20);
        q = sp40[0];
        q += 0x18;
        ((void(*)(s32 *))func_00001DB4)(sp20);
    }
    return q;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000F8E8);
#endif
#else
INCLUDE_ASM("nonmatchings/paf", func_0000FCF8);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);
extern "C" void func_0000FD60(s32 a, s32 b) {
    s32 p = func_0000FDDC(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000FAD4(a, p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000FD60);
#endif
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

INCLUDE_ASM("nonmatchings/paf", func_0000FDDC);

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

#if FW_VERSION < 250
#if FW_VERSION == 100
struct It_0000FA90 { void *n; It_0000FA90(void *p) : n(p) {} It_0000FA90(const It_0000FA90 &o) : n(o.n) {} };
struct Pr_0000FA90 { It_0000FA90 first; bool second; Pr_0000FA90(const It_0000FA90 &a, const bool &b) : first(a), second(b) {} Pr_0000FA90(const Pr_0000FA90 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0000FC2C(void *, void *, bool *);
extern "C" Pr_0000FA90 func_0000FA90(void *t, void *k) {
    bool b;
    It_0000FA90 it(func_0000FC2C(t, k, &b));
    return Pr_0000FA90(it, b);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0000FA90);
#endif
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000FAD4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf", func_0000F804);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_0000FC2C);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf", func_0000FE24);

INCLUDE_ASM("nonmatchings/paf", func_0000FE94);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf", func_00010078);
#endif

#if FW_VERSION < 260
void func_000101EC(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0001022C(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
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

void func_00010700(void) {
    func_0001071C();
}

#if FW_VERSION < 260
void func_0001071C(void *arg0) __asm__("func_0001071C");
void func_0001071C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_0001071C);
#endif

void func_00010774(void *arg0) {
    func_00010790();
}

#if FW_VERSION == 100
void func_000102CC() __asm__("func_000102CC");
extern "C" void func_00010790(void);
void func_00010790(void) { func_000102CC(); }
#else
INCLUDE_ASM("nonmatchings/paf", func_00010790);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000106AC);
#endif

#if FW_VERSION < 260
#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", func_000102CC);
#endif

s32 func_00010364(s32 *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 152
s32 func_0001039C(void *arg0) {
    M2C_FIELD(&D_00138F34, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_00138F34, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_00138F34, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_00138F34, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_00138F34, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&D_00138F34, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&D_00138F34, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_0001039C(void *arg0) {
    M2C_FIELD(&D_00138F34, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_00138F34, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_00138F34, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_00138F34, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_00138F34, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&D_00138F34, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&D_00138F34, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0001039C(void *arg0) {
    M2C_FIELD(&D_00138F34, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_00138F34, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_00138F34, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_00138F34, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_00138F34, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 *func_000103D4(s32 arg0) {
    return &D_00138F34;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_000103D4(s32 arg0) {
    return &D_00138F34;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_000107BC);
#endif

int PSJSExec::RegistExec(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool top) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 0, top);
    }
    return r;
}

#if FW_VERSION >= 150
int PSJSExec::RegistExecTopPriority(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 1, sync);
    }
    return r;
}
#elif FW_VERSION == 100
int h00010420(void **self, void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) __asm__("func_00010420");
int h00010420(void **self, void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) {
    int r = -1;
    void *p = *self;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 1, sync);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00010420);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00010904);
#else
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
    s32 *arg0 = (s32 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_000112F0(temp_v0);
    }
    return var_v1;
}

#if FW_VERSION < 200
int PSJSExec::Resume(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_000113EC(p, cb, a, b, c);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf", _ZN8PSJSExec6ResumeEPFvPvS0_S0_bES0_S0_S0_);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00010608);
#endif

INCLUDE_ASM("nonmatchings/paf", func_00010B58);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00010CA8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_00010758);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00010C04);
#endif

INCLUDE_ASM("nonmatchings/paf", func_00010D5C);

INCLUDE_ASM("nonmatchings/paf", func_00010EB4);

INCLUDE_ASM("nonmatchings/paf", func_00011014);

INCLUDE_ASM("nonmatchings/paf", func_00011178);

INCLUDE_ASM("nonmatchings/paf", func_000112F0);

INCLUDE_ASM("nonmatchings/paf", func_000113EC);

INCLUDE_ASM("nonmatchings/paf", func_000114CC);

#if FW_VERSION == 100
extern "C" void func_00011590(void *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    register s32 a __asm__("$18"); /* stand-in */
    register s32 b __asm__("$19"); /* stand-in */
    register s32 c __asm__("$20"); /* stand-in */
    s32 d;

    sceKernelWaitSema(M2C_FIELD(arg0, s32 *, 0x2C), 1, 0);
    a = M2C_FIELD(arg0, s32 *, 0x20);
    b = M2C_FIELD(arg0, s32 *, 0x24);
    c = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    d = M2C_FIELD(arg0, u8 *, 0x18) ^ 1;
    sceKernelSignalSema(M2C_FIELD(arg0, s32 *, 0x2C), 1);
    if (arg1 != NULL) {
        arg1(a, b, c, d);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011590);

#endif
INCLUDE_ASM("nonmatchings/paf", func_0001162C);

#if FW_VERSION == 100
struct SP000116CC { int a, b, c, d; unsigned char e, f; };
extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src);
extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000116CC);
#endif

#if FW_VERSION == 100
struct SP00011708 { int a, b, c, d; unsigned char e, f; };
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011708);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011744(void *arg0) {
    register M2C_UNK (*temp_a4)(s32, s32, s32, u8, M2C_UNK) __asm__("$8"); /* stand-in */
    s32 var_v0;

    temp_a4 = M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, s32, u8, M2C_UNK), 0);
    var_v0 = 1;
    if (__builtin_expect(temp_a4 != NULL, 0)) {
        temp_a4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u8 *, 0x10), temp_a4);
        var_v0 = 0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011744);

#endif

#if FW_VERSION == 100
struct LN11784 {
    LN11784 *next;
    LN11784 *prev;
};
struct LH11784 {
    LN11784 *head;
    s32 count;
};
extern "C" void func_00011784(LH11784 *arg0);
void func_00011784(LH11784 *arg0) {
    arg0->count = 0;
    arg0->head = (LN11784 *) func_00027D60(0x1C);
    arg0->head->next = arg0->head;
    arg0->head->prev = arg0->head;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011784);
#endif

void func_000117C0(void **arg0) {
    void *temp_s0;
    struct Unk_func_000117C0_var_a0 *var_a0;
    struct Unk_func_000117C0_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            _ZN8PSJSHeap12private_freeEPv(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    _ZN8PSJSHeap12private_freeEPv(var_a0);
}

#if FW_VERSION == 100
struct N10B74 { N10B74 *next; N10B74 *prev; };
struct L10B74 { N10B74 *head; s32 count; };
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
#else
INCLUDE_ASM("nonmatchings/paf", func_00011818);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00011948);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_000118A4);
#endif

#if FW_VERSION == 100
struct N10C00 { N10C00 *next; N10C00 *prev; };
struct L10C00 { N10C00 *head; s32 count; };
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
#else
INCLUDE_ASM("nonmatchings/paf", func_00011940);
#endif

#if FW_VERSION == 100
extern "C" void func_000119CC(s32 *t);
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
#else
INCLUDE_ASM("nonmatchings/paf", func_000119CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00011ACC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_000113CC);
#endif

INCLUDE_ASM("nonmatchings/paf", func_00011BA4);

s32 func_00011D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFE0;
}

s32 func_00011D34(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFE0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011D68(void) {
    return &D_0016EFE0;
}

INCLUDE_ASM("nonmatchings/paf", func_00011D74);

#if FW_VERSION == 100
extern "C" void func_00011E00(PSJSObject *self, psjsname const *n, PSJSValue const *v);
void func_00011E00(PSJSObject *self, psjsname const *n, PSJSValue const *v) {
    char *c = *(char **)((char *)self + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170) && id != *(s32 *)(c + 0x174) && id != *(s32 *)(c + 0x178)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C), 0)) {
            self->PSJSObject::SetAttr(*n, *v);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011E00);

#endif
#if FW_VERSION == 100
extern "C" void func_00011E60(PSJSObject *self, psjsname const *n);
void func_00011E60(PSJSObject *self, psjsname const *n) {
    char *c = *(char **)((char *)self + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170) && id != *(s32 *)(c + 0x174) && id != *(s32 *)(c + 0x178)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C), 0)) {
            self->PSJSObject::DelAttr(*n);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011E60);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00011F54);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern char D_0016F288[];
extern "C" void func_00011854(char *p, char *ctx, s32 x);
void func_00011854(char *p, char *ctx, s32 x) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F288;
    *(s32 *)(p + 0x20) = x;
    *(void **)(p + 0x1C) = ctx;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0x10C));
    ((void(*)(s32,s32,void *))PAF_Resource_DOMGetNodeTable)(*(s32 *)(p + 0x20), 0x400, p + 0x24);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011854);
#endif
#endif

#if FW_VERSION == 100
extern char D_0016F288[];
extern "C" void func_00011F34(char *p, char *ctx, s32 x);
void func_00011F34(char *p, char *ctx, s32 x) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F288;
    *(s32 *)(p + 0x20) = x;
    *(void **)(p + 0x1C) = ctx;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0x10C));
    ((void(*)(s32,s32,void *))PAF_Resource_DOMGetNodeTable)(*(s32 *)(p + 0x20), 0x400, p + 0x24);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00011F34);

#endif
s32 func_00011FA8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFF4;
}

s32 func_00011FBC(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFF4) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011FF0(void) {
    return &D_0016EFF4;
}

INCLUDE_ASM("nonmatchings/paf", func_00011FFC);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012138);
#else
s32 func_00012138(void) {
    return 1;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012140);
#else
s32 func_00012140(void) {
    return 1;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000C4D0(s32 *, s32 *);
extern M2C_UNK D_0016F250;
extern "C" void func_00012148(char *t, char *c, int a) {
    ::new ((void *)(t)) PSJSObject(*(PSJSContext const *)(c + 0xE8));
    *(char **) t = (char *) &D_0016F250;
    func_0000C4D0((s32 *) (t + 0x1C), (s32 *) a);
    ((PSJSValue *)(t + 0x14))->operator=(*(PSJSValue *)(c + 0x110));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012148);
#endif

#if FW_VERSION == 100
extern "C" void func_000121B4(char *t, char *c, int a) {
    ::new ((void *)(t)) PSJSObject(*(PSJSContext const *)(c + 0xE8));
    *(char **) t = (char *) &D_0016F250;
    func_0000C4D0((s32 *) (t + 0x1C), (s32 *) a);
    ((PSJSValue *)(t + 0x14))->operator=(*(PSJSValue *)(c + 0x110));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000121B4);
#endif

s32 func_00012220(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F010;
}

s32 func_00012234(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F010) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012268(void) {
    return &D_0016F010;
}

#if FW_VERSION == 100
extern char D_0016F218[];
extern "C" void func_00012274(char *p, char *ctx, s32 x);
void func_00012274(char *p, char *ctx, s32 x) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F218;
    *(s32 *)(p + 0x20) = x;
    *(void **)(p + 0x1C) = ctx;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0x114));
    ((void(*)(s32,s32,void *))PAF_Resource_DOMGetNodeTable)(*(s32 *)(p + 0x20), 0x800, p + 0x24);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012274);

#endif
#if FW_VERSION == 100
extern char D_0016F218[];
extern "C" void func_000122E8(char *p, char *ctx, s32 x);
void func_000122E8(char *p, char *ctx, s32 x) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F218;
    *(s32 *)(p + 0x20) = x;
    *(void **)(p + 0x1C) = ctx;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0x114));
    ((void(*)(s32,s32,void *))PAF_Resource_DOMGetNodeTable)(*(s32 *)(p + 0x20), 0x800, p + 0x24);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000122E8);

#endif
s32 func_0001235C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F020;
}

s32 func_00012370(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F020) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000123A4(void) {
    return &D_0016F020;
}

INCLUDE_ASM("nonmatchings/paf", func_000123B0);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000124EC);
#else
s32 func_000124EC(void) {
    return 1;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000124F4);
#else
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

#if FW_VERSION == 100
void PSJSPageTable::PageCloseAll(paf::View *) {
    func_00010420((s32) this + 0xF0, (s32) &func_00012530, (s32) this, 0, 0, 0);
}
#endif

#if FW_VERSION == 100
extern "C" void d117E0(paf::View *v, s32 a, s32 b, u8 f) __asm__("func_00012530");
extern "C" void d117E0(paf::View *v, s32 a, s32 b, u8 f) {
    if (f != 0) {
        PafDispatchLock lk;
        v->PageCloseAll();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012530);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00012620);
#endif

#if FW_VERSION == 100
extern char D_0016F1E0[];
extern "C" void func_00011F10(char *p, char *ctx, s32 x, s32 y);
void func_00011F10(char *p, char *ctx, s32 x, s32 y) {
    char *q;
    char *r;
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F1E0;
    q = ctx + 0x118;
    *(s32 *)(p + 0x20) = x;
    r = p + 0x14;
    *(s32 *)(p + 0x24) = y;
    *(char **)(p + 0x1C) = ctx;
    *(s32 *)(p + 0x28) = 0;
    ((PSJSValue *)(r))->operator=(*(PSJSValue *)(q));
}
#endif

#if FW_VERSION == 100
extern char D_0016F1E0[];
extern "C" void func_00012600(char *p, char *ctx, s32 x, s32 y) {
    char *q;
    char *r;
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F1E0;
    q = ctx + 0x118;
    *(s32 *)(p + 0x20) = x;
    r = p + 0x14;
    *(s32 *)(p + 0x24) = y;
    *(char **)(p + 0x1C) = ctx;
    *(s32 *)(p + 0x28) = 0;
    ((PSJSValue *)(r))->operator=(*(PSJSValue *)(q));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012600);
#endif

s32 func_00012674(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F034;
}

s32 func_00012688(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F034) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000126BC(void) {
    return &D_0016F034;
}

INCLUDE_ASM("nonmatchings/paf", func_000126C8);

#if FW_VERSION == 100
extern "C" void func_00012784(PSJSObject *self, psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(char **)((char *)self + 0x1C) + 0x184), 0)) {
        self->PSJSObject::SetAttr(*n, *v);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012784);

#endif
#if FW_VERSION == 100
extern "C" void func_000127C0(PSJSObject *self, psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(char **)((char *)self + 0x1C) + 0x184), 0)) {
        self->PSJSObject::DelAttr(*n);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000127C0);

#endif
#if FW_VERSION == 100
int PSJSPage::IsOpen() const {
    PafDispatchLock lock;

    return *func_0003F340(*(s32 *) ((u8 *) this + 0x24)) != 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", _ZNK8PSJSPage6IsOpenEv);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 200) || FW_VERSION == 282
s32 PSJSPage::IsOpen() const {
    struct Unk_scePaf_1A468B86_0 *arg0 = (struct Unk_scePaf_1A468B86_0 *) this;
    return *func_0003F340(arg0->unk24) != 0;
}
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016EF98);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFA4);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFB4);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFD0);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFE0);

INCLUDE_RODATA("nonmatchings/paf", D_0016EFF4);

INCLUDE_RODATA("nonmatchings/paf", D_0016F010);

INCLUDE_RODATA("nonmatchings/paf", D_0016F020);

INCLUDE_RODATA("nonmatchings/paf", D_0016F034);

INCLUDE_ASM("nonmatchings/paf", func_00012820);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000129E0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00011E3C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf", func_00012A94_v150);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_000122CC);

INCLUDE_ASM("nonmatchings/paf", func_00012374);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00012954);

INCLUDE_ASM("nonmatchings/paf", func_00012A08);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf", func_00012A94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00012B80);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern char D_0016F1A8[];
extern "C" void func_00012454(char *p, char *ctx, s32 x);
void func_00012454(char *p, char *ctx, s32 x) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F1A8;
    *(s32 *)(p + 0x20) = x;
    *(void **)(p + 0x1C) = ctx;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0x11C));
    ((void(*)(s32,s32,void *))PAF_Resource_DOMGetNodeTable)(*(s32 *)(p + 0x20), 0x900, p + 0x24);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012454);
#endif
#endif

#if FW_VERSION == 100
extern char D_0016F1A8[];
extern "C" void func_00012B68(char *p, char *ctx, s32 x);
void func_00012B68(char *p, char *ctx, s32 x) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F1A8;
    *(s32 *)(p + 0x20) = x;
    *(void **)(p + 0x1C) = ctx;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0x11C));
    ((void(*)(s32,s32,void *))PAF_Resource_DOMGetNodeTable)(*(s32 *)(p + 0x20), 0x900, p + 0x24);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012B68);

#endif
s32 func_00012BDC(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F090;
}

s32 func_00012BF0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F090) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012C24(void) {
    return &D_0016F090;
}

INCLUDE_ASM("nonmatchings/paf", func_00012C30);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012D54);
#else
s32 func_00012D54(void) {
    return 1;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012D5C);
#else
s32 func_00012D5C(void) {
    return 1;
}
#endif

#if FW_VERSION == 100
struct O_00012D64 { int pad[0x14/4]; int v; };
extern char D_0016F170[];
extern "C" void func_00012D64(int *r, char *c, int x, int y);
extern "C" void func_00012D64(int *r, char *c, int x, int y) {
    ::new ((void *)(r)) PSJSObject(*(PSJSContext const *)(c + 0xE8));
    r[0] = (int)D_0016F170;
    r[8] = x;
    r[9] = y;
    r[7] = (int)c;
    void *s = c + 0x120;
    ((PSJSValue *)(r + 5))->operator=(*(PSJSValue *)(s));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012D64);
#endif

#if FW_VERSION == 100
struct O_00012DD4 { int pad[0x14/4]; int v; };
extern char D_0016F170[];
extern "C" void func_00012DD4(int *r, char *c, int x, int y);
extern "C" void func_00012DD4(int *r, char *c, int x, int y) {
    ::new ((void *)(r)) PSJSObject(*(PSJSContext const *)(c + 0xE8));
    r[0] = (int)D_0016F170;
    r[8] = x;
    r[9] = y;
    r[7] = (int)c;
    void *s = c + 0x120;
    ((PSJSValue *)(r + 5))->operator=(*(PSJSValue *)(s));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00012DD4);
#endif

s32 func_00012E44(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0A4;
}

s32 func_00012E58(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0A4) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012E8C(void) {
    return &D_0016F0A4;
}

INCLUDE_ASM("nonmatchings/paf", func_00012E98);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00013030);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern char D_0016F138[];
extern "C" void func_000128FC(char *p, char *ctx, s32 x);
void func_000128FC(char *p, char *ctx, s32 x) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F138;
    *(s32 *)(p + 0x20) = x;
    *(void **)(p + 0x1C) = ctx;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0x124));
    ((void(*)(s32,s32,void *))PAF_Resource_DOMGetNodeTable)(*(s32 *)(p + 0x20), 0x600, p + 0x24);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000128FC);
#endif
#endif

#if FW_VERSION == 100
extern char D_0016F138[];
extern "C" void func_00013018(char *p, char *ctx, s32 x);
void func_00013018(char *p, char *ctx, s32 x) {
    ::new ((void *)(p)) PSJSObject(*(PSJSContext const *)(ctx + 0xE8));
    *(void **)p = D_0016F138;
    *(s32 *)(p + 0x20) = x;
    *(void **)(p + 0x1C) = ctx;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0x124));
    ((void(*)(s32,s32,void *))PAF_Resource_DOMGetNodeTable)(*(s32 *)(p + 0x20), 0x600, p + 0x24);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013018);

#endif
s32 func_0001308C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0BC;
}

s32 func_000130A0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0BC) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000130D4(void) {
    return &D_0016F0BC;
}

INCLUDE_ASM("nonmatchings/paf", func_000130E0);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00013204);
#else
s32 func_00013204(void) {
    return 1;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_0001320C);
#else
s32 func_0001320C(void) {
    return 1;
}
#endif

#if FW_VERSION == 100
struct O_00013214 { int pad[0x14/4]; int v; };
extern char D_0016F100[];
extern "C" void func_00013214(int *r, char *c, int x, int y);
extern "C" void func_00013214(int *r, char *c, int x, int y) {
    ::new ((void *)(r)) PSJSObject(*(PSJSContext const *)(c + 0xE8));
    r[0] = (int)D_0016F100;
    r[8] = x;
    r[9] = y;
    r[7] = (int)c;
    void *s = c + 0x128;
    ((PSJSValue *)(r + 5))->operator=(*(PSJSValue *)(s));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013214);
#endif

#if FW_VERSION == 100
struct O_00013284 { int pad[0x14/4]; int v; };
extern char D_0016F100[];
extern "C" void func_00013284(int *r, char *c, int x, int y);
extern "C" void func_00013284(int *r, char *c, int x, int y) {
    ::new ((void *)(r)) PSJSObject(*(PSJSContext const *)(c + 0xE8));
    r[0] = (int)D_0016F100;
    r[8] = x;
    r[9] = y;
    r[7] = (int)c;
    void *s = c + 0x128;
    ((PSJSValue *)(r + 5))->operator=(*(PSJSValue *)(s));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013284);
#endif

s32 func_000132F4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0D4;
}

s32 func_00013308(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0D4) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0001333C(void) {
    return &D_0016F0D4;
}

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_000133D4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00012808);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf", func_00013460_v150);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_00012CA0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf", func_00013348);

INCLUDE_ASM("nonmatchings/paf", func_000133D4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00013460);
#else
Class_0016F2C0::~Class_0016F2C0() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00013524);

INCLUDE_ASM("nonmatchings/paf", func_000135F0);
#else
Class_0016F288::~Class_0016F288() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00013640);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013698(void *arg0);
void func_00013698(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F250;
    if ((temp_v1 == NULL) || (temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1, M2C_FIELD(temp_v1, s32 *, 4) = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    ((PSJSAttrMap *)(arg0 + 8))->~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013698);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013728(void *arg0);
void func_00013728(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F250;
    if ((temp_v1 == NULL) || (temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1, M2C_FIELD(temp_v1, s32 *, 4) = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    ((PSJSAttrMap *)(arg0 + 8))->~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013728);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_000137C0);
#else
Class_0016F218::~Class_0016F218() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00013810);

INCLUDE_ASM("nonmatchings/paf", func_00013868);
#else
Class_0016F1E0::~Class_0016F1E0() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_000138B8);

INCLUDE_ASM("nonmatchings/paf", func_00013910);
#else
Class_0016F1A8::~Class_0016F1A8() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00013960);

INCLUDE_ASM("nonmatchings/paf", func_000139B8);
#else
Class_0016F170::~Class_0016F170() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00013A08);

INCLUDE_ASM("nonmatchings/paf", func_00013A60);
#else
Class_0016F138::~Class_0016F138() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00013AB0);

INCLUDE_ASM("nonmatchings/paf", func_00013B08);
#else
Class_0016F100::~Class_0016F100() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00013B58);
#endif

PSJSAttrMap::~PSJSAttrMap() {
    func_00013BCC(this);
}

#if FW_VERSION < 260
s32 func_00013BCC(u32 arg0) {
    return func_00013BF8((s32) arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013BCC);
#endif

INCLUDE_ASM("nonmatchings/paf", func_00013BF8);

#if FW_VERSION < 260
void *func_00013570(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 260 || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" void func_00014B34(void *, void *);
extern int D_0016F3B8;
extern "C" void func_00013D5C(int *self, int ctx) {
    int tmp[2];
    ::new ((void *)(self)) PSJSObject(*(PSJSContext const *)((void *)(ctx + 0xE8)));
    self[0] = (int)&D_0016F3B8;
    self[7] = ctx;
    func_00014B34(self + 8, tmp);
    *(u8 *)(self + 0xB) = 1;
    ((PSJSValue *)(self + 5))->operator=(*(PSJSValue *)((void *)(ctx + 0x130)));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013D5C);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void func_00014B34(void *, void *);
extern int D_0016F3B8;
extern "C" void func_00013614(int *self, int ctx) {
    int tmp[2];
    ::new ((void *)(self)) PSJSObject(*(PSJSContext const *)((void *)(ctx + 0xE8)));
    self[0] = (int)&D_0016F3B8;
    self[7] = ctx;
    func_00014B34(self + 8, tmp);
    *(u8 *)(self + 0xB) = 1;
    ((PSJSValue *)(self + 5))->operator=(*(PSJSValue *)((void *)(ctx + 0x130)));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00013614);
#endif
#endif

s32 func_00013DC8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F2F0;
}

s32 func_00013DDC(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F2F0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00013E10(void) {
    return &D_0016F2F0;
}

INCLUDE_ASM("nonmatchings/paf", func_00013E1C);

INCLUDE_ASM("nonmatchings/paf", func_00013F60);

INCLUDE_ASM("nonmatchings/paf", func_00014048);

INCLUDE_RODATA("nonmatchings/paf", D_0016F064);

INCLUDE_RODATA("nonmatchings/paf", D_0016F070);

INCLUDE_RODATA("nonmatchings/paf", D_0016F07C);

INCLUDE_RODATA("nonmatchings/paf", D_0016F090);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0A4);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0B0);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0BC);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0D4);

INCLUDE_RODATA("nonmatchings/paf", D_0016F0E0);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf", D_00112E74);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf", D_0016F0EC);
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F100);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F138);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F170);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F1A8);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F1E0);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F218);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F250);

INCLUDE_RODATA("nonmatchings/paf", D_0016F288);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F2C0);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf", D_0016F2F0);

INCLUDE_ASM("nonmatchings/paf", func_00014158);

INCLUDE_ASM("nonmatchings/paf", func_00014378);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00014538);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_00013D58);
#endif

INCLUDE_ASM("nonmatchings/paf", func_00014624);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00014818);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf", func_00014038);
#endif

INCLUDE_ASM("nonmatchings/paf", func_0001486C);

INCLUDE_ASM("nonmatchings/paf", func_00014944);

s32 func_00014A24(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F328;
}

s32 func_00014A38(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F328) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00014A6C(void) {
    return &D_0016F328;
}

#if FW_VERSION == 100
struct A13C38 { char pad[0x1C]; float len; float t; char pad2[0x10]; int state; };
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
#else
INCLUDE_ASM("nonmatchings/paf", func_00014A78);
#endif

#if FW_VERSION == 100
struct RV13C90 { PSJSValueImpl *impl; };

extern "C" void func_00014AD0(char *o, int, int, bool b) {
    if (b && *(int *) (o + 0x34) == 0) {
        RV13C90 out;
        out.impl = 0;
        PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
        PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), *(PSJSValue *) (o + 0x28), *(int *) (o + 0x2C), *(PSJSValue **) (o + 0x30), (PSJSValue *) &out);
        register PSJSValueImpl *p __asm__("$3") = out.impl;
        if (p) p->DecRef();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014AD0);
#endif

#if FW_VERSION == 100
void h14B34(LH11784 *arg0) __asm__("func_00014B34");
void h14B34(LH11784 *arg0) {
    arg0->count = 0;
    arg0->head = (LN11784 *) func_00027D60(0xC);
    arg0->head->next = arg0->head;
    arg0->head->prev = arg0->head;
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014B34);
#endif

#if FW_VERSION == 100
struct N13D30 { N13D30 *next; N13D30 *prev; };
struct L13D30 { N13D30 *head; s32 count; };
struct V13D30 { s32 rc; };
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
#else
INCLUDE_ASM("nonmatchings/paf", func_00014B70);
#endif

void ***func_00014C08(void ***arg0, struct Unk_func_00014C08_1 *arg1, void **arg2) {
    s32 temp_v1;
    void **temp_s1;
    struct Unk_func_00014C08_temp_s0 *temp_s0;

    temp_s0 = *arg2;
    temp_s1 = temp_s0->unk4;
    temp_v1 = temp_s0->unk8;
    *temp_s1 = temp_s0->unk0;
    M2C_FIELD(temp_s0->unk0, void ***, 4) = temp_s1;
    if (temp_v1 != 0) {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    _ZN8PSJSHeap12private_freeEPv(temp_s0);
    *arg0 = temp_s1;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf", func_00014C94);
#else
Class_0016F3B8::~Class_0016F3B8() {
}
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION == 100
extern "C" void f_14DE0(int *, char *, int) __asm__("func_00014DE0");
extern "C" void f_14DE0(int *t, char *c, int d) {
    ::new ((void *)(t)) PSJSObject(*(PSJSContext const *)(c + 0xE8));
    t[0] = (int) &D_0016F6B8;
    t[8] = (int) c;
    t[7] = d;
    int *q = t + 9;
    *q = 0;
    ((PSJSValue *)(t + 5))->operator=(*(PSJSValue *)(c + 0xF8));
    ((PSJSValue *)(q))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8)))));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014DE0);
#endif

#if FW_VERSION == 100
extern "C" void func_00014E68(int *, char *, int);
extern "C" void func_00014E68(int *t, char *c, int d) {
    ::new ((void *)(t)) PSJSObject(*(PSJSContext const *)(c + 0xE8));
    t[0] = (int) &D_0016F6B8;
    t[8] = (int) c;
    t[7] = d;
    int *q = t + 9;
    *q = 0;
    ((PSJSValue *)(t + 5))->operator=(*(PSJSValue *)(c + 0xF8));
    ((PSJSValue *)(q))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8)))));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014E68);
#endif

s32 func_00014EF0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3E8;
}

s32 func_00014F04(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F3E8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00014F38(void) {
    return &D_0016F3E8;
}

INCLUDE_ASM("nonmatchings/paf", func_00014F44);

INCLUDE_ASM("nonmatchings/paf", func_000153A8);

INCLUDE_ASM("nonmatchings/paf", func_00015538);

#if FW_VERSION < 200
void func_00015614(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015644), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00015614);
#endif

#if FW_VERSION == 100
extern "C" void fn_15644(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00015644");
extern "C" void fn_15644(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl; /* stand-in */
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00015644);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_000157C8_h);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
void a_14fd0_base(void *, void *) __asm__("func_00014DE0");
extern char D_0016F680[];

extern "C" void func_00014FD0(char *p, char *ctx);
void func_00014FD0(char *p, char *ctx) {
    s32 *a = (s32 *)(p + 0x28);
    s32 *b = (s32 *)(p + 0x2C);
    char *c = ctx + 0xE8;
    a_14fd0_base(p, ctx);
    *(void **)p = D_0016F680;
    *a = 0;
    *b = 0;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0xFC));
    ((PSJSValue *)(a))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
    ((PSJSValue *)(b))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00014FD0);
#endif
#endif

#if FW_VERSION == 100
void a_14fd0_base(void *, void *) __asm__("func_00014DE0");

extern "C" void func_000157C8(char *p, char *ctx);
void func_000157C8(char *p, char *ctx) {
    s32 *a = (s32 *)(p + 0x28);
    s32 *b = (s32 *)(p + 0x2C);
    char *c = ctx + 0xE8;
    a_14fd0_base(p, ctx);
    *(void **)p = D_0016F680;
    *a = 0;
    *b = 0;
    ((PSJSValue *)(p + 0x14))->operator=(*(PSJSValue *)(ctx + 0xFC));
    ((PSJSValue *)(a))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
    ((PSJSValue *)(b))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_000157C8);
#endif

s32 func_00015854(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3F8;
}

s32 func_00015868(s32 arg0, s32 arg1) {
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

INCLUDE_ASM("nonmatchings/paf", func_000158A8);

INCLUDE_ASM("nonmatchings/paf", func_0001590C);

INCLUDE_ASM("nonmatchings/paf", func_00015AAC);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00015B98);
#else
void func_00015B98(struct Unk_func_00015B98_0 *arg0, struct Unk_func_00015B98_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015C30), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf", func_00015BE4);
#else
void func_00015BE4(struct Unk_func_00015BE4_0 *arg0, struct Unk_func_00015BE4_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015D28), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void fn_15C30(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00015C30");
extern "C" void fn_15C30(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl; /* stand-in */
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00015C30);
#endif

#if FW_VERSION == 100
extern "C" void fn_15D28(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00015D28");
extern "C" void fn_15D28(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            register PSJSValueImpl *p __asm__("$5") = ((PSJSValue volatile &) v0).impl; /* stand-in */
            s32 o = 0;
            if (p != 0 && p->type == 9) {
                o = (s32) p->obj;
            }
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00015D28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf", func_00015EA4);
#endif

#if FW_VERSION == 100
extern "C" void p_00014DE0(char *t, char *c, int a) __asm__("func_00014DE0");
extern M2C_UNK D_0016F648;
extern "C" void func_00015694(char *t, char *c, int a) {
    p_00014DE0(t, c, a);
    *(char **) t = (char *) &D_0016F648;
    ((PSJSValue *)(t + 0x14))->operator=(*(PSJSValue *)(c + 0xF8));
}
#endif

#if FW_VERSION == 100
extern "C" void func_00015E70(char *t, char *c, int a) {
    p_00014DE0(t, c, a);
    *(char **) t = (char *) &D_0016F648;
    ((PSJSValue *)(t + 0x14))->operator=(*(PSJSValue *)(c + 0xF8));
}
#else
INCLUDE_ASM("nonmatchings/paf", func_00015E70);
#endif

s32 func_00015EC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F404;
}

s32 func_00015ED4(s32 arg0, s32 arg1) {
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
