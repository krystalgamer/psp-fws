/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 282
Class_000D1E30::~Class_000D1E30() {
}
#else
Class_000FF78C_2::~Class_000FF78C_2() {
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019758);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000198D8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019A00);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019B78);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019D04);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013FA4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019E94);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019FE4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A1E0);

#if FW_VERSION < 282
s32 func_00013B60(void) {
    return 0;
}
#endif

void func_0001A31C(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1E74;
}

void func_0001A34C(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1E74;
}

#if FW_VERSION < 282
Class_000D1E74::~Class_000D1E74() {
}
#else
Class_000FF78C_3::~Class_000FF78C_3() {
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A404);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1E30);

#if FW_VERSION == 282
__asm__(".globl _ZTV16Class_000FF78C_2\n_ZTV16Class_000FF78C_2 = D_000D1E30 - 8\n");
#else
__asm__(".globl _ZTV14Class_000D1E30\n_ZTV14Class_000D1E30 = D_000D1E30 - 8\n");
#endif

#if FW_VERSION == 100
extern "C" void p1A5DC(void *, s32, s32, s32, s32, s32) __asm__("func_0001A5DC");
extern "C" void p398D8(void *, s32, s32, s32, s32, s32) __asm__("func_000398D8");
extern "C" void p1A8B8(void *, s32, s32, s32, s32, s32) __asm__("func_0001A8B8");
extern "C" void p39788(void *, s32, s32, s32, s32, s32) __asm__("func_00039788");

extern "C" s32 func_0001A508(s32 *self, s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    s32 r = 0;
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        p1A5DC(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 3:
    case 7:
        p39788(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 4:
        p398D8(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 5:
        p1A8B8(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    }
    return r;
}
__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A508);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1E74);

__asm__(".globl _ZTV14Class_000D1E74\n_ZTV14Class_000D1E74 = D_000D1E74 - 8\n");
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5B4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5D8);

__asm__(".globl _ZTV16Class_000FF5D8_2\n_ZTV16Class_000FF5D8_2 = D_000FF5D8 - 8\n");

__asm__(".globl _ZTV14Class_000FF5D8\n_ZTV14Class_000FF5D8 = D_000FF5D8 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A5DC);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014838);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00039788);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000398D8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A720);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A8B8);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014AE0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014B10);

Class_000D1EB0::~Class_000D1EB0() {
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014BC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014D00);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014DF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000CE964);

__asm__(".globl _ZTV14Class_000D1EB0\n_ZTV14Class_000D1EB0 = D_000CE964 - 8\n");
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5B4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5D8);

__asm__(".globl _ZTV16Class_000FF5D8_2\n_ZTV16Class_000FF5D8_2 = D_000FF5D8 - 8\n");

__asm__(".globl _ZTV14Class_000FF5D8\n_ZTV14Class_000FF5D8 = D_000FF5D8 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015090);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015258);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015428);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015600);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015794);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000159D8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", scePaf_891B7F7F);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015BC0);

Class_000FF78C::~Class_000FF78C() {
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015C78);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015DF4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D04F0);

__asm__(".globl _ZTV14Class_000FF78C\n_ZTV14Class_000FF78C = D_000D04F0 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5B4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5D8);

__asm__(".globl _ZTV16Class_000FF5D8_2\n_ZTV16Class_000FF5D8_2 = D_000FF5D8 - 8\n");

__asm__(".globl _ZTV14Class_000FF5D8\n_ZTV14Class_000FF5D8 = D_000FF5D8 - 8\n");

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015E98);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001601C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000161A0);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" u8 D_000FF5B4_00013B68[] __asm__("D_000FF5B4");
extern "C" void func_00013B68_s92(void **p) __asm__("func_00013B68");
extern "C" void func_00013B68_s92(void **p) { p[0] = D_000FF5B4_00013B68; p[1] = 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013B68);
#endif

void func_00039CE4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FF5B4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

Class_000FF5D8::~Class_000FF5D8() {
    M2C_FIELD(this, s32 *, 4) = 0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_00013BE4(struct Unk_func_00013BE4_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1 = 0;
    if (*(s32 *) arg1 != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, (u8 *) arg1 + 0x2C, (u8 *) arg1 + 4, (u8 *) arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013BE4);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00013BE4(struct Unk_func_00013BE4_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012654(arg1) != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, arg1 + 0x2C, arg1 + 4, arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013C80);

void func_00013DA8(Class_000D0798 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_0001285C(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013DD8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00039FAC);

void func_0003A1B4(void) {

}

Class_000FF5D8_2::~Class_000FF5D8_2() {
}

#if FW_VERSION == 100
struct S1A9C8 { int a; int b; };
struct C1A9C8 { const void *vt; int pad; int a; int b; int n; };
extern "C" void b1A9C8(void *) __asm__("func_00013B68");
extern "C" void x1A9C8(C1A9C8 *t, const S1A9C8 *s0, int n0) __asm__("func_0001A9C8");
extern "C" void x1A9C8(C1A9C8 *t, const S1A9C8 *s0, int n0) {
    register const S1A9C8 *s __asm__("$17") = s0;
    register int n __asm__("$18") = n0;
    b1A9C8(t);
    t->a = s->a;
    t->n = n;
    t->vt = (const void *) &D_000D1EB0;
    t->b = s->b;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A9C8);
#endif
#else
void func_0001A9C8(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1EB0;
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct S1A9F8 { int a; int b; };
struct C1A9F8 { const void *vt; int pad; int a; int b; int n; };
extern "C" void b1A9F8(void *) __asm__("func_00013B68");
extern "C" void x1A9F8(C1A9F8 *t, const S1A9F8 *s0, int n0) __asm__("func_0001A9F8");
extern "C" void x1A9F8(C1A9F8 *t, const S1A9F8 *s0, int n0) {
    register const S1A9F8 *s __asm__("$17") = s0;
    register int n __asm__("$18") = n0;
    b1A9F8(t);
    t->a = s->a;
    t->n = n;
    t->vt = (const void *) &D_000D1EB0;
    t->b = s->b;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A9F8);
#endif
#else
void func_0001A9F8(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1EB0;
}
#endif

#if FW_VERSION < 201
Class_000D1EB0::~Class_000D1EB0() {
}
#endif

#if FW_VERSION == 201
Class_000FF78C::~Class_000FF78C() {
}
#endif

#if FW_VERSION == 250
Class_000FF78C_2::~Class_000FF78C_2() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016328);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000164A4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A334);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern const u32 d_k_i1a[1] __asm__("D_000FF5EC") = {0x3F800000};
extern const u32 d_k_i1b[1] __asm__("D_000FF5F0") = {0x40400000};
extern const float k_i1a __asm__("D_000FF5EC");
extern const float k_i1b __asm__("D_000FF5F0");
extern "C" float dI1(float x) __asm__("func_0003A4EC");
extern "C" float dI1(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < k_i1a) r = (x + x - k_i1b) * x * x + k_i1a;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A4EC);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016734);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern const u32 d_k_c3[1] __asm__("D_000FF5F4") = {0x3F800000};
extern const float k_c3 __asm__("D_000FF5F4");
extern "C" float dC3(float x) __asm__("func_0003A538");
extern "C" float dC3(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < k_c3) r = k_c3 - x;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A538);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A56C);

#if FW_VERSION == 100
extern const u32 d_k1_3A5D4[1] __asm__("D_000FF604") = {0x3F800000};
extern const u32 d_k2_3A5D4[1] __asm__("D_000FF608") = {0x3F000000};
extern const u32 d_k3_3A5D4[1] __asm__("D_000FF60C") = {0x3F2AAAAB};
extern const u32 d_k4_3A5D4[1] __asm__("D_000FF610") = {0x40000000};
extern const u32 d_k5_3A5D4[1] __asm__("D_000FF614") = {0x3E2AAAAB};
extern const float k1_3A5D4 __asm__("D_000FF604");
extern const float k2_3A5D4 __asm__("D_000FF608");
extern const float k3_3A5D4 __asm__("D_000FF60C");
extern const float k4_3A5D4 __asm__("D_000FF610");
extern const float k5_3A5D4 __asm__("D_000FF614");
extern "C" float bs3A5D4(float x) __asm__("func_0003A5D4");
extern "C" float bs3A5D4(float x) {
    float z = 0.0f;
    if (x < z) x = -x;
    if (x < k1_3A5D4) {
        float s = x * x;
        return s * k2_3A5D4 * x - s + k3_3A5D4;
    }
    if (x < k4_3A5D4) {
        x = k4_3A5D4 - x;
        return x * x * x * k5_3A5D4;
    }
    return z;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A5D4);
#endif

#if FW_VERSION == 100
extern const u32 d_pi_3A65C[1] __asm__("D_000FF618") = {0x40490FDB};
extern const float k_pi_3A65C __asm__("D_000FF618");
extern const u32 d_one_3A65C[1] __asm__("D_000FF61C") = {0x3F800000};
extern const float k_one_3A65C __asm__("D_000FF61C");
float sn_3A65C(float) __asm__("sce_paf_private_sinf");
float func_0003A65C_s(float x) __asm__("func_0003A65C");
float func_0003A65C_s(float x) {
    register float p __asm__("$f0") = k_pi_3A65C;
    float y = x * p;
    register float z __asm__("$f0") = 0.0f;
    if (__builtin_expect(y == z, 0)) return k_one_3A65C;
    return sn_3A65C(y) / y;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A65C);
#endif

#if FW_VERSION == 100
extern const u32 d_k3_3A6B0[1] __asm__("D_000FF620") = {0x40400000};
extern const float k3_3A6B0 __asm__("D_000FF620");
float sc_3A6B0(float) __asm__("func_0003A65C");
float func_0003A6B0_s(float x) __asm__("func_0003A6B0");
float func_0003A6B0_s(float x) {
    if (x < 0.0f) x = -x;
    if (x < k3_3A6B0) {
        float a = sc_3A6B0(x);
        return a * sc_3A6B0(x / k3_3A6B0);
    }
    return 0.0f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A6B0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A720);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016A20);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016D64);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016FB0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00017028);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000171DC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00017820);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A7E0);

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003B378);
#endif
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF658);
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF65C);
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF660);
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF664);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF668);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF66C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF670);
#endif

#if FW_VERSION == 100
extern "C" int h3A7E0(void *, float) __asm__("func_0003A7E0");
extern "C" void h3F1(void) __asm__("func_0003A538");
extern "C" void h3F2(void) __asm__("func_0003A56C");
extern "C" void h3F3(void) __asm__("func_0003A5D4");
extern "C" void h3F4(void) __asm__("func_0003A4EC");
extern "C" void h3F5(void) __asm__("func_0003A6B0");
extern "C" void h3F6(void) __asm__("func_0003A720");
extern const float k3b1 __asm__("D_000FF658");
extern const float k3b2 __asm__("D_000FF65C");
extern const float k3b3 __asm__("D_000FF660");
extern const float k3b4 __asm__("D_000FF664");
int h3B378(char *a0) __asm__("func_0003B378");
int h3B378(char *a0) {
    register char *self __asm__("$11") = a0;
    void (*p)(void);
    float f;
    switch (*(u32 *) (self + 0x10)) {
    case 1: f = k3b1; p = h3F1; break;
    case 2: f = k3b2; p = h3F2; break;
    case 3: f = k3b3; p = h3F3; break;
    case 4: f = k3b1; p = h3F4; break;
    case 5: f = k3b4; p = h3F5; break;
    case 6: f = k3b3; p = h3F6; break;
    default: return 0;
    }
    register void (*fn)(void) __asm__("$10") = p;
    __asm__ volatile("" :: "r"(fn));
    return h3A7E0(self, f);
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D0604);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000CEA70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000178D8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000ECE80);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000EB0C0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000ECE40);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003B43C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1EB0);
#endif

#if FW_VERSION == 250
__asm__(".globl _ZTV16Class_000FF78C_2\n_ZTV16Class_000FF78C_2 = D_000D1EB0 - 8\n");
#endif

#if FW_VERSION == 201
__asm__(".globl _ZTV14Class_000FF78C\n_ZTV14Class_000FF78C = D_000D1EB0 - 8\n");
#endif

#if FW_VERSION < 201
__asm__(".globl _ZTV14Class_000D1EB0\n_ZTV14Class_000D1EB0 = D_000D1EB0 - 8\n");
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003B548);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003B808);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003BAC8);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern char D_FF78_0003BD70[] __asm__("D_000FF78C");
extern "C" void g_0003BD70(int *, int) __asm__("func_00013B68");
extern "C" void func_0003BD70_s92(int *r, int a) __asm__("func_0003BD70");
extern "C" void func_0003BD70_s92(int *r, int a) { g_0003BD70(r, a); r[0] = (int)D_FF78_0003BD70; r[2] = a % 4; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003BD70);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern char D_FF78_0003BDC8[] __asm__("D_000FF78C");
extern "C" void g_0003BDC8(int *, int) __asm__("func_00013B68");
extern "C" void func_0003BDC8_s92(int *r, int a) __asm__("func_0003BDC8");
extern "C" void func_0003BDC8_s92(int *r, int a) { g_0003BDC8(r, a); r[0] = (int)D_FF78_0003BDC8; r[2] = a % 4; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003BDC8);
#endif
#endif

#if FW_VERSION < 201
Class_000FF78C::~Class_000FF78C() {
}
#endif

#if FW_VERSION == 201
Class_000FF78C_2::~Class_000FF78C_2() {
}
#endif

#if FW_VERSION == 250
Class_000FF78C_3::~Class_000FF78C_3() {
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003BEA8);

#if FW_VERSION == 100
extern "C" void p3C130(void *, s32, s32, s32, s32, s32) __asm__("func_0003C130");
extern "C" void p3C400(void *, s32, s32, s32, s32, s32) __asm__("func_0003C400");
extern "C" void p3C6D0(void *, s32, s32, s32, s32, s32) __asm__("func_0003C6D0");

extern "C" s32 func_0003C078(s32 *self, s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        p3C130(obj, x, *a, *b, *c, self[2]);
        return 1;
    case 3:
    case 7:
        p3C400(obj, x, *a, *b, *c, self[2]);
        return 1;
    case 5:
        p3C6D0(obj, x, *a, *b, *c, self[2]);
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003C078);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003C130);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003C400);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003C6D0);
#endif

#if FW_VERSION < 201
void func_0003C95C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FF7E8;
    temp_v1 = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_000E6030;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    func_00002F1C((s32) temp_v1, arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018E18);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018E70);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018EC8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018F20);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018F84);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018FE8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019054);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000190A8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000191E0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001969C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019A0C);

void func_00017A78(struct Unk_func_00017A78_0 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FF7CC;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019BBC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D130);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D18C);

s32 func_0003D1F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C128(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D244);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019F40);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019F5C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D360);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D3BC);

s32 func_0003D420(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C128(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D474);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A878);
#endif

#if FW_VERSION >= 250
Class_000D0798::~Class_000D0798() {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A950);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AA8C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B108);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A1E0_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A228);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A388);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A4E8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A5C0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A698);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF78C);
#endif

#if FW_VERSION == 250
__asm__(".globl _ZTV16Class_000FF78C_3\n_ZTV16Class_000FF78C_3 = D_000FF78C - 8\n");
#endif

#if FW_VERSION == 201
__asm__(".globl _ZTV16Class_000FF78C_2\n_ZTV16Class_000FF78C_2 = D_000FF78C - 8\n");
#endif

#if FW_VERSION < 201
__asm__(".globl _ZTV14Class_000FF78C\n_ZTV14Class_000FF78C = D_000FF78C - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000CEBA4);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF7B0);
#endif

#if FW_VERSION < 201
__asm__(".globl _ZTV14Class_000FF7B0\n_ZTV14Class_000FF7B0 = D_000FF7B0 - 8\n");
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF7CC);
#endif

#if FW_VERSION < 201
__asm__(".globl _ZTV14Class_000FF7CC\n_ZTV14Class_000FF7CC = D_000FF7CC - 8\n");
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF7E8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D0798);

__asm__(".globl _ZTV14Class_000D0798\n_ZTV14Class_000D0798 = D_000D0798 - 8\n");
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A6D0);
#endif

#if FW_VERSION < 201
void func_0003C9C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FF7E8;
    temp_v1 = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_000E6030;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    func_00002F1C((s32) temp_v1, arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

#if FW_VERSION == 100
extern "C" void n1_3CA34(void *) __asm__("func_000021EC");
extern "C" void n2_3CA34(char *t) __asm__("func_0003CA34");
extern "C" void n2_3CA34(char *t) {
    *(void **)t = &D_000FF7E8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    n1_3CA34(t + 4);
    *(void **)t = &D_000FF5D8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003CA34);
#endif

#if FW_VERSION == 100
extern "C" void n1_3CA98(void *) __asm__("func_000021EC");
extern "C" void n2_3CA98(char *t) __asm__("func_0003CA98");
extern "C" void n2_3CA98(char *t) {
    *(void **)t = &D_000FF7E8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    n1_3CA98(t + 4);
    *(void **)t = &D_000FF5D8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003CA98);
#endif

#if FW_VERSION == 100
extern "C" void n1_3CAFC(void *) __asm__("func_000021EC");
extern "C" void n2_3CAFC(char *t) __asm__("func_0003CAFC");
extern "C" void n2_3CAFC(char *t) {
    *(void **)t = &D_000FF7E8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    n1_3CAFC(t + 4);
    *(void **)t = &D_000FF5D8;
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003CAFC);
#endif

s32 func_0003CB68(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C014((s32) (arg0 + 4), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003CBBC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003CFD4);

Class_000FF7CC::Class_000FF7CC(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = 0;
}

#if FW_VERSION == 100
extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern "C" void func_0003D0D4(void *arg0) {
    void **p = M2C_FIELD(arg0, void ***, 0xC);
    *(M2C_UNK **) arg0 = &D_000FF7CC;
    if (__builtin_expect(p != NULL, 0)) {
        register void **vt __asm__("$2") = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D0D4);

#endif
#if FW_VERSION == 100
extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern "C" void func_0003D130(void *arg0) {
    void **p = M2C_FIELD(arg0, void ***, 0xC);
    *(M2C_UNK **) arg0 = &D_000FF7CC;
    if (__builtin_expect(p != NULL, 0)) {
        register void **vt __asm__("$2") = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D130);

#endif
#if FW_VERSION == 100
extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern "C" void func_0003D18C(void *arg0) {
    void **p = M2C_FIELD(arg0, void ***, 0xC);
    *(M2C_UNK **) arg0 = &D_000FF7CC;
    if (__builtin_expect(p != NULL, 0)) {
        register void **vt __asm__("$2") = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D18C);

#endif
s32 func_0003D1F0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C128(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D244);

Class_000FF7B0::Class_000FF7B0(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = 0;
}

#if FW_VERSION == 100
extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern "C" void func_0003D304(void *arg0) {
    void **p = M2C_FIELD(arg0, void ***, 0xC);
    *(M2C_UNK **) arg0 = &D_000FF7B0;
    if (__builtin_expect(p != NULL, 0)) {
        register void **vt __asm__("$2") = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D304);

#endif
#if FW_VERSION == 100
extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern "C" void func_0003D360(void *arg0) {
    void **p = M2C_FIELD(arg0, void ***, 0xC);
    *(M2C_UNK **) arg0 = &D_000FF7B0;
    if (__builtin_expect(p != NULL, 0)) {
        register void **vt __asm__("$2") = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D360);

#endif
#if FW_VERSION == 100
extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern "C" void func_0003D3BC(void *arg0) {
    void **p = M2C_FIELD(arg0, void ***, 0xC);
    *(M2C_UNK **) arg0 = &D_000FF7B0;
    if (__builtin_expect(p != NULL, 0)) {
        register void **vt __asm__("$2") = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D3BC);

#endif
s32 func_0003D420(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C128(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D474);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AAB0);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1E74);

__asm__(".globl _ZTV16Class_000FF78C_3\n_ZTV16Class_000FF78C_3 = D_000D1E74 - 8\n");

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001ACDC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AF60);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B114);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B2D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B498);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B62C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B870);

void func_0001B9F4(struct Unk_func_0001B9F4_0 *arg0, s32 arg1) {
    struct Unk_func_0001B9F4_temp_v1 *temp_v1;

    arg0->unk0 = 1;
    temp_v1 = (Unk_func_0001B9F4_temp_v1*) &arg0->unk4;
    arg0->unk4 = &D_000E6030;
    temp_v1->unk4 = 0;
    func_00002F1C((s32) temp_v1, arg1);
    arg0->unk10 = 0;
}

void func_0001BA3C(struct Unk_func_0001BA3C_0 *arg0, s32 arg1) {
    struct Unk_func_0001BA3C_temp_v1 *temp_v1;

    arg0->unk0 = 1;
    temp_v1 = (Unk_func_0001BA3C_temp_v1*) &arg0->unk4;
    arg0->unk4 = &D_000E6030;
    temp_v1->unk4 = 0;
    func_00002F1C((s32) temp_v1, arg1);
    arg0->unk10 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BA84);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BBE4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BD44);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BE1C);

void func_0001BEF4(struct Unk_func_0001BEF4_0 *arg0) {
    if (arg0->unk0 != 0) {
        sce_paf_private_fopen(arg0->unk4);
    } else {
        func_000C001C(arg0->unk10);
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1EB0);

__asm__(".globl _ZTV14Class_000D0798\n_ZTV14Class_000D0798 = D_000D1EB0 - 8\n");

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BF2C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C014);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C128);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C1F4);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D82C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003CC38);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D91C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C344);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AB48);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AC88);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001ADD4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B138);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B140);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B148);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B150);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B158);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B160);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B168);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B170);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C3A4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C500);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C66C);

s32 func_0001C9D0(void) {
    return 0;
}

s32 func_0001C9D8(void) {
    return 0;
}

s32 func_0001C9E0(void) {
    return 0;
}

s32 func_0001C9E8(void) {
    return 0;
}

s32 func_0001C9F0(void) {
    return 0;
}

s32 func_0001C9F8(void) {
    return 0;
}

s32 func_0001CA00(void) {
    return 0;
}

s32 func_0001CA08(void) {
    return 0;
}
#endif

Class_000D1ED8_2::~Class_000D1ED8_2() {
}

s32 func_0001CA48(void) {
    return 0;
}

s32 func_0001CA50(struct Unk_func_0001CA50_0 *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if ((arg1 >= 0x10U) && (arg0->unk0 == 0x2E47494D)) {
        if (arg0->unk4 == 0x312E3030) {
            var_a2 = arg0->unk8 == 0x505350;
        }
    }
    return var_a2;
}

s32 func_0001CA9C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CAA4);

#if FW_VERSION == 100
extern "C" int func_0001CBE0_s92(u32 a) __asm__("func_0001CBE0");
extern "C" int func_0001CBE0_s92(u32 a) {
    int r;
    switch ((u16)a) {
    case 1: r = 1; break;
    case 2: r = 2; break;
    default: r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CBE0);
#endif

s32 func_0001CC08(s32 arg0) {
    return (arg0 & 0xFFFF) == 3;
}

s32 func_0001CC18(u16 a) {
    s32 r;
    switch (a) {
    case 0: r = 1; break;
    case 1: r = 2; break;
    default: r = 0; break;
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1ED8);

__asm__(".globl _ZTV16Class_000D1ED8_3\n_ZTV16Class_000D1ED8_3 = D_000D1ED8 - 8\n");

__asm__(".globl _ZTV16Class_000D1ED8_2\n_ZTV16Class_000D1ED8_2 = D_000D1ED8 - 8\n");

__asm__(".globl _ZTV14Class_000D1ED8\n_ZTV14Class_000D1ED8 = D_000D1ED8 - 8\n");

#if FW_VERSION == 100
extern "C" s32 func_0001CC3C(u16 arg0) {
    s32 r;
    switch (arg0) {
    case 0: r = 0; break;
    case 1: r = 1; break;
    case 2: r = 2; break;
    case 3: r = 3; break;
    case 4: r = 4; break;
    case 5: r = 5; break;
    case 6: r = 6; break;
    case 7: r = 7; break;
    default: r = -1; break;
    }
    return r;
}
__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CC3C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CCAC);

s32 func_0001CDF8(void) {
    return 0;
}

s32 func_0001CE00(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CE08);

Class_000D1ED8_3::~Class_000D1ED8_3() {
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CFEC);
#else
Class_000D1FB0::Class_000D1FB0() {
    this->unk4 = 0;
    this->unk8 = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D010);
#endif

Class_000D1ED8::~Class_000D1ED8() {
}

s32 func_0001D07C(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 8U) {
        var_v1 = png_sig_cmp(arg0, 0, (s32) arg1) == 0;
    }
    return var_v1;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B824);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B944);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D0BC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D1DC);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1F40);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BA54);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003E114);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003E3BC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003E458);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D2EC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D5BC);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BE30);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C02C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D6C8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D8C4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DAA0);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C3C4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C498);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C56C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C574);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C6B4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C6D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C6EC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C708);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C758);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C7E4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C804);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003E7B4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003E870);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DC5C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DD30);

s32 func_0001DE04(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DE0C);

void func_0001DF4C(struct Unk_func_0001DF4C_0 *arg0) {
    func_0001F0C4(arg0->unk10);
}

void func_0001DF68(struct Unk_func_0001DF68_0 *arg0) {
    func_0001F1D0(arg0->unk10);
}

void func_0001DF84(struct Unk_func_0001DF84_0 *arg0) {
    func_0001F21C(arg0->unk10);
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DFA0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DFF0);

void func_0001E07C(void) {
    func_0001DFF0(1, 0xFFFF);
}

void func_0001E09C(void) {
    func_0001DFF0(0, 0xFFFF);
}
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1FB0);

#if FW_VERSION < 201
__asm__(".globl _ZTV14Class_000D1FB0\n_ZTV14Class_000D1FB0 = D_000D1FB0 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E0BC);

#if FW_VERSION < 201
void func_0003E9F0(struct Unk_func_0001E1C8_0 *arg0) {
    struct Unk_func_0001E1C8_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_0001E1C8_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_0001E0BC((s32) arg0);
}
#endif

void func_0001E1C8(struct Unk_func_0001E1C8_0 *arg0) {
    struct Unk_func_0001E1C8_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_0001E1C8_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_0001E0BC((s32) arg0);
}

#if FW_VERSION == 100
struct S08_0001E1F4 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g1_1E1F4(S08_0001E1F4 *, int) __asm__("func_0001E0BC");
extern "C" void g2_1E1F4(S08_0001E1F4 *, int, int) __asm__("func_0001E64C");
extern "C" void f_1E1F4(S08_0001E1F4 *o, int x, int y) __asm__("func_0001E1F4");
extern "C" void f_1E1F4(S08_0001E1F4 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    g1_1E1F4(o, x);
    if (__builtin_expect(!o->b, 0)) g2_1E1F4(o, x, y);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E1F4);
#endif

#if FW_VERSION == 100
struct S08_0001E264 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g1_1E264(S08_0001E264 *, int) __asm__("func_0001E0BC");
extern "C" void g2_1E264(S08_0001E264 *, int, int) __asm__("func_0001E64C");
extern "C" void f_1E264(S08_0001E264 *o, int x, int y) __asm__("func_0001E264");
extern "C" void f_1E264(S08_0001E264 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    g1_1E264(o, x);
    if (__builtin_expect(!o->b, 0)) g2_1E264(o, x, y);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E264);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003EB28_h);

#if FW_VERSION == 100
struct S08_0001E344 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g1_1E344(S08_0001E344 *, int) __asm__("func_0001E0BC");
extern "C" void g2_1E344(S08_0001E344 *, int, int) __asm__("func_0001E694");
extern "C" void f_1E344(S08_0001E344 *o, int x, int y) __asm__("func_0001E344");
extern "C" void f_1E344(S08_0001E344 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    g1_1E344(o, x);
    if (__builtin_expect(!o->b, 0)) g2_1E344(o, x, y);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E344);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct S08_0003EC08 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g1_3EC08(S08_0003EC08 *, int) __asm__("func_0001E0BC");
extern "C" void g2_3EC08(S08_0003EC08 *, int) __asm__("func_0001E788");
extern "C" void f_3EC08(S08_0003EC08 *o, int x) __asm__("func_0003EC08");
extern "C" void f_3EC08(S08_0003EC08 *o, int x) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    g1_3EC08(o, x);
    if (__builtin_expect(!o->b, 0)) g2_3EC08(o, x);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003EC08);
#endif

#if FW_VERSION == 100
extern "C" void k1_3EC68(void *, s32) __asm__("func_0001E0BC");
extern "C" void k2_3EC68(void *, s32) __asm__("func_0001E788");
extern "C" void k3_3EC68(char *t, s32 a) __asm__("func_0003EC68");
extern "C" void k3_3EC68(char *t, s32 a) {
    s32 *p = (s32 *)(t + 0x14);
    p[2] = 0;
    *(s32 *)(t + 0x14) = 0;
    p[1] = 0;
    k1_3EC68(t, a);
    if (*(u8 *)t == 0) k2_3EC68(t, a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003EC68);
#endif

void func_0003ECC8(struct Unk_func_0001E4F0_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk0 == 0) {
        temp_v0 = arg0->unk20;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_fclose(temp_v0);
        }
        png_destroy_read_struct(&arg0->pad1[3], &arg0->pad1[7], &arg0->pad1[0xB]);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E4F0);
#endif

#if FW_VERSION < 201
void func_0001E4F0(struct Unk_func_0001E4F0_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk0 == 0) {
        temp_v0 = arg0->unk20;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_fclose(temp_v0);
        }
        png_destroy_read_struct(&arg0->pad1[3], &arg0->pad1[7], &arg0->pad1[0xB]);
    }
}
#endif

#if FW_VERSION == 282
void func_0001E4F0(struct Unk_func_0001E4F0_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk0 == 0) {
        temp_v0 = arg0->unk20;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_fclose(temp_v0);
        }
        if (arg0->unk40 != 0) {
            sce_paf_private_free(arg0->unk40);
            arg0->unk40 = 0;
        }
        arg0->unk44 = 0;
        arg0->unk48 = 0;
        arg0->unk4C = 0;
        png_destroy_read_struct((u8 *)arg0 + 4, (u8 *)arg0 + 8, (u8 *)arg0 + 0xC);
    }
}
#endif

#if FW_VERSION == 100
extern const char D_000D1FF8[];
struct PngIo { char *base; int pos; int size; };
extern "C" void func_0001E56C(char *png, void *data, int len) {
    PngIo *io = *(PngIo **)(png + 0x414);
    if (io->size - io->pos < len) png_error((int) png, (int) D_000D1FF8);
    sce_paf_private_memcpy(data, io->base, len);
    io->base = io->base + len;
    io->pos = io->pos + len;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E56C);
#endif

#if FW_VERSION == 100
extern "C" s32 f1E5F8(void *, s32, s32, void *) __asm__("sce_paf_private_fread");
extern "C" void e1E5F8(void *, const char *) __asm__("png_error");
extern const char D_000D1FF8[];
extern "C" void x1E5F8(char *png, void *data, s32 len) __asm__("func_0001E5F8");
extern "C" void x1E5F8(char *png, void *data, s32 len) {
    void *fp = *(void **) (png + 0x414); s32 r = f1E5F8(data, 1, len, fp); if (r != len) e1E5F8(png, D_000D1FF8);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E5F8);
#endif

#if FW_VERSION == 100
struct S0_1E64C { char p0[4]; void *png; char p1[8]; unsigned char flag; int a; int b; int c; };
extern "C" void c1E56C(void) __asm__("func_0001E56C");
extern "C" void cpng(void *, void *, void (*)(void)) __asm__("png_set_read_fn");
extern "C" s32 func_0001E64C(S0_1E64C *o, int x, int y) {
    o->a = x;
    o->c = y;
    o->b = 0;
    cpng(o->png, &o->a, c1E56C);
    s32 r = 1;
    o->flag = r;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E64C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E694);

#if FW_VERSION == 100
extern const char D_000D2004[];
extern "C" void *fo1E788(const char *, const char *) __asm__("sce_paf_private_fopen");
extern "C" void er1E788(s32) __asm__("func_000376A4");
extern "C" void rf1E788(void *, void *, void *) __asm__("png_set_read_fn");
extern "C" void rd1E788(void *, void *, void *) __asm__("func_0001E5F8");
extern "C" void func_0001E788(char *o, const char **path) {
    const char *name = *path;
    void *fp = fo1E788(name, D_000D2004);
    *(void **) (o + 0x20) = fp;
    if (fp == 0) {
        er1E788(5);
        register s32 one __asm__("$3") = 1;
        *(u8 *) o = one;
        png_destroy_read_struct(o + 4, o + 8, o + 0xC);
        return;
    }
    rf1E788(*(void **) (o + 4), fp, (void *) rd1E788);
    o[0x10] = 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E788);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E80C);

void func_0001E8B4(struct Unk_func_0001E8B4_0 *arg0) {
    func_00023070(arg0->unk4);
}

void func_0001E8D0(struct Unk_func_0001E8D0_0 *arg0) {
    png_set_packing(arg0->unk4);
}

void func_0001E8EC(struct Unk_func_0001E8EC_0 *arg0) {
    func_0002EBB8(arg0->unk4);
}

void func_0001E908(struct Unk_func_0001E908_0 *arg0) {
    func_00023060(arg0->unk4);
}

void func_0001E924(struct Unk_func_0001E924_0 *arg0) {
    func_00023AF0(arg0->unk4);
}

void func_0001E940(struct Unk_func_0001E940_0 *arg0) {
    func_00023AC0(arg0->unk4);
}

#if FW_VERSION == 100
extern "C" s32 png_get_tRNS(s32, s32, s32, s32, s32 *);
extern "C" s32 func_0001E95C(s32 *o, s32 p, s32 q) {
    s32 sp0;
    s32 r = 0;
    if (func_00020070(o[1], (Unk_func_00020070_1 *) o[2], 0x10) != 0) {
        r = png_get_tRNS(o[1], o[2], p, q, &sp0);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E95C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E9D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001EAD0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001EBF4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001EE00);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003F764);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D7C4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D8EC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D9EC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DA38);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001EF9C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F0C4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F1D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F21C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1FF8);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2004);

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2008);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2024);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D202C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2034);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D203C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2044);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D204C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2054);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D205C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2064);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2074);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D207C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D208C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2094);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D209C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20A4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20AC);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20BC);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20C4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20CC);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20E8);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2104);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2120);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D213C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2158);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_set_sig_bytes);
#endif

#if FW_VERSION >= 151
void png_set_sig_bytes(struct Unk_scePaf_1A1F232F_0 *arg0, s32 arg1) {
    if (arg1 < 9) {

    } else {
        png_error((s32) arg0, (s32) "Too many bytes for PNG signature.");
    }
    arg0->unk4EC = __builtin_allegrex_max(arg1, 0);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_sig_cmp);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003EC10);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000EB4A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_sig_cmp);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003EC10);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00040764);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FFA58);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_sig_cmp);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2198);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F3EC);

void func_0001F46C(void) {
    png_free();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F488);
#endif

#if FW_VERSION == 282
void func_0001F488(struct Unk_func_0001F488_0 *arg0) {
    arg0->unk4D0 = crc32(0, 0, 0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F4BC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_create_info_struct);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003FAC0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F5D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F5F4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003FB98);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_free_data);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_info_destroy);

s32 png_get_io_ptr(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x414);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
const char * png_get_copyright(void) {
    return (s8 *) "\n libpng version 1.2.6 - August 15, 2004\n   Copyright (c) 1998-2004 Glenn Randers-Pehrson\n   Copyright (c) 1996-1997 Andreas Dilger\n   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n";
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_get_copyright);
#endif

#if FW_VERSION == 282
const char *png_get_copyright(void) {
    return "\n libpng version 1.2.10 - April 23, 2006\n   Copyright (c) 1998-2006 Glenn Randers-Pehrson\n   Copyright (c) 1996-1997 Andreas Dilger\n   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n";
}
#endif

#if FW_VERSION >= 150
M2C_UNK *png_get_libpng_ver(void) {
    return &D_000D22B4;
}

M2C_UNK *png_get_header_ver(void) {
    return &D_000D22B4;
}

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D22B4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_get_header_version);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_handle_as_unknown);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void png_reset_zstream(s32 arg0) {
    inflateReset(arg0 + 0x434);
}
#endif

#if FW_VERSION == 282
void png_reset_zstream(s32 arg0) {
    inflateReset(arg0 + 0x434);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_access_version_number);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 png_access_version_number(void) {
    return 0x27DE;
}
#endif

#if FW_VERSION == 282
s32 png_access_version_number(void) {
    return 0x27E2;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_init_mmx_flags);

s32 png_mmx_support(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_error);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_warning);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001FE38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000404A8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000404E0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001FF44);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001FFA0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001FFFC);

void func_00020018(void) {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00020020);
#endif

#if FW_VERSION == 282
void func_00020020(struct Unk_func_00020020_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != NULL) {
        arg0->unk408 = arg1;
        arg0->unk400 = arg2;
        arg0->unk404 = arg3;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0004054C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x408);
}
#endif

#if FW_VERSION == 282
s32 func_0002003C(struct Unk_func_0002003C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk408;
    }
    return var_v0;
}
#endif
