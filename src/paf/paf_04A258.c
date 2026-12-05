/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270
Class_00171640::~Class_00171640() {
}
#endif

#if FW_VERSION == 282
Class_001717B4_2::~Class_001717B4_2() {
}
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A2E0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A460);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A588);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A700);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A88C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_04A258", func_000421B4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AA1C);
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AB6C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AD68);
#endif

#if FW_VERSION < 270
s32 func_0004414C(void) {
    return 0;
}
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
void func_0004AEA4(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_00171684;
}

void func_0004AED4(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_00171684;
}
#endif

#if FW_VERSION < 270
Class_00171684::~Class_00171684() {
}
#endif

#if FW_VERSION == 282
Class_001717B4_3::~Class_001717B4_3() {
}
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AF8C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171640);
#endif

#if FW_VERSION == 282
__asm__(".globl _ZTV16Class_001717B4_2\n_ZTV16Class_001717B4_2 = D_00171640 - 8\n");
#endif

#if FW_VERSION < 270
__asm__(".globl _ZTV14Class_00171640\n_ZTV14Class_00171640 = D_00171640 - 8\n");
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" void p4B164(void *, s32, s32, s32, s32, s32) __asm__("func_0004B164");
extern "C" void p39FBC(void *, s32, s32, s32, s32, s32) __asm__("func_00039FBC");
extern "C" void p4B440(void *, s32, s32, s32, s32, s32) __asm__("func_0004B440");
extern "C" void p39E6C(void *, s32, s32, s32, s32, s32) __asm__("func_00039E6C");

extern "C" s32 func_0004B090(s32 *self, s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    s32 r = 0;
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        p4B164(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 3:
    case 7:
        p39E6C(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 4:
        p39FBC(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 5:
        p4B440(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    }
    return r;
}
__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B090);
#endif
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171684);

__asm__(".globl _ZTV14Class_00171684\n_ZTV14Class_00171684 = D_00171684 - 8\n");
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EA4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EC8);

__asm__(".globl _ZTV16Class_00126EC8_2\n_ZTV16Class_00126EC8_2 = D_00126EC8 - 8\n");

__asm__(".globl _ZTV14Class_00126EC8\n_ZTV14Class_00126EC8 = D_00126EC8 - 8\n");
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B164);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_04A258", func_00042A48);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_00039E6C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00039FBC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B2A8);
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B440);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_04A258", func_00042CF0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00042D20);

Class_001716C0::~Class_001716C0() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00042DD8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/paf_04A258", func_00045B4C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044A44);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_04A258", func_00043004);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001668C4);

__asm__(".globl _ZTV14Class_001716C0\n_ZTV14Class_001716C0 = D_001668C4 - 8\n");
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EA4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EC8);

__asm__(".globl _ZTV16Class_00126EC8_2\n_ZTV16Class_00126EC8_2 = D_00126EC8 - 8\n");

__asm__(".globl _ZTV14Class_00126EC8\n_ZTV14Class_00126EC8 = D_00126EC8 - 8\n");
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_04A258", func_000432A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00043468);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00043638);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00043810);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000439A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00043BE8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_891B7F7F);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00045904);

Class_001717B4::~Class_001717B4() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000459BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00046C40);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_04A258", func_00045B38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016A838);

__asm__(".globl _ZTV14Class_001717B4\n_ZTV14Class_001717B4 = D_0016A838 - 8\n");

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EA4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EC8);

__asm__(".globl _ZTV16Class_00126EC8_2\n_ZTV16Class_00126EC8_2 = D_00126EC8 - 8\n");

__asm__(".globl _ZTV14Class_00126EC8\n_ZTV14Class_00126EC8 = D_00126EC8 - 8\n");

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045BDC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045D60);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045EE4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044120);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void func_00044154(struct Unk_func_00044154_0 *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00126EA4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044154);
#endif

void func_0003A3C8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00126EA4;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

Class_00126EC8::~Class_00126EC8() {
    M2C_FIELD(this, s32 *, 4) = 0;
}
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
s32 func_000441D0(struct Unk_func_000441D0_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1 = 0;
    if (*(s32 *) arg1 != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, (u8 *) arg1 + 0x2C, (u8 *) arg1 + 4, (u8 *) arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_000441D0);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
s32 func_000441D0(struct Unk_func_000441D0_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00040864(arg1) != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, arg1 + 0x2C, arg1 + 4, arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004426C);

void func_00044394(Class_0016AAE0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_00042E48(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000443C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003A690);

void func_0003A898(void) {

}

Class_00126EC8_2::~Class_00126EC8_2() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B550);
#else
void func_0004B550(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_001716C0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B580);
#else
void func_0004B580(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_001716C0;
}
#endif

#if FW_VERSION < 200 || (FW_VERSION >= 270 && FW_VERSION < 282)
Class_001716C0::~Class_001716C0() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
Class_001717B4::~Class_001717B4() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
Class_001717B4_2::~Class_001717B4_2() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044538);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000446B4);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AA18);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern const u32 d_pk_i1a[1] __asm__("D_00126EDC") = {0x3F800000};
extern const u32 d_pk_i1b[1] __asm__("D_00126EE0") = {0x40400000};
extern const float pk_i1a __asm__("D_00126EDC");
extern const float pk_i1b __asm__("D_00126EE0");
extern "C" float pI1(float x) __asm__("func_0003ABD0");
extern "C" float pI1(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < pk_i1a) r = (x + x - pk_i1b) * x * x + pk_i1a;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003ABD0);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044944);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern const u32 d_k_c3[1] __asm__("D_00126EE4") = {0x3F800000};
extern const float k_c3 __asm__("D_00126EE4");
extern "C" float pC3(float x) __asm__("func_0003AC1C");
extern "C" float pC3(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < k_c3) r = k_c3 - x;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AC1C);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AC50);

#if FW_VERSION == 100
extern const u32 d_k1_3ACB8[1] __asm__("D_00126EF4") = {0x3F800000};
extern const u32 d_k2_3ACB8[1] __asm__("D_00126EF8") = {0x3F000000};
extern const u32 d_k3_3ACB8[1] __asm__("D_00126EFC") = {0x3F2AAAAB};
extern const u32 d_k4_3ACB8[1] __asm__("D_00126F00") = {0x40000000};
extern const u32 d_k5_3ACB8[1] __asm__("D_00126F04") = {0x3E2AAAAB};
extern const float k1_3ACB8 __asm__("D_00126EF4");
extern const float k2_3ACB8 __asm__("D_00126EF8");
extern const float k3_3ACB8 __asm__("D_00126EFC");
extern const float k4_3ACB8 __asm__("D_00126F00");
extern const float k5_3ACB8 __asm__("D_00126F04");
extern "C" float bs3ACB8(float x) __asm__("func_0003ACB8");
extern "C" float bs3ACB8(float x) {
    float z = 0.0f;
    if (x < z) x = -x;
    if (x < k1_3ACB8) {
        float s = x * x;
        return s * k2_3ACB8 * x - s + k3_3ACB8;
    }
    if (x < k4_3ACB8) {
        x = k4_3ACB8 - x;
        return x * x * x * k5_3ACB8;
    }
    return z;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003ACB8);
#endif

#if FW_VERSION == 100
extern const u32 d_pi_3A65C[1] __asm__("D_00126F08") = {0x40490FDB};
extern const float k_pi_3A65C __asm__("D_00126F08");
extern const u32 d_one_3A65C[1] __asm__("D_00126F0C") = {0x3F800000};
extern const float k_one_3A65C __asm__("D_00126F0C");
float sn_3A65C(float) __asm__("sce_paf_private_sinf");
float func_0003AD40_s(float x) __asm__("func_0003AD40");
float func_0003AD40_s(float x) {
    register float p __asm__("$f0") = k_pi_3A65C;
    float y = x * p;
    register float z __asm__("$f0") = 0.0f;
    if (__builtin_expect(y == z, 0)) return k_one_3A65C;
    return sn_3A65C(y) / y;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AD40);
#endif

#if FW_VERSION == 100
extern const u32 d_k3_3A6B0[1] __asm__("D_00126F10") = {0x40400000};
extern const float k3_3A6B0 __asm__("D_00126F10");
float sc_3A6B0(float) __asm__("func_0003AD40");
float func_0003AD94_s(float x) __asm__("func_0003AD94");
float func_0003AD94_s(float x) {
    if (x < 0.0f) x = -x;
    if (x < k3_3A6B0) {
        float a = sc_3A6B0(x);
        return a * sc_3A6B0(x / k3_3A6B0);
    }
    return 0.0f;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AD94);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AE04);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044C30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00044F74);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000451C0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045238);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000453EC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045A30);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AEC4);

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003BA5C);
#endif
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F48);
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F4C);
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F50);
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F54);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F58);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F5C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F60);
#endif

#if FW_VERSION == 100
extern "C" int h3AEC4(void *, float) __asm__("func_0003AEC4");
extern "C" void h3F1(void) __asm__("func_0003AC1C");
extern "C" void h3F2(void) __asm__("func_0003AC50");
extern "C" void h3F3(void) __asm__("func_0003ACB8");
extern "C" void h3F4(void) __asm__("func_0003ABD0");
extern "C" void h3F5(void) __asm__("func_0003AD94");
extern "C" void h3F6(void) __asm__("func_0003AE04");
extern const float k3b1 __asm__("D_00126F48");
extern const float k3b2 __asm__("D_00126F4C");
extern const float k3b3 __asm__("D_00126F50");
extern const float k3b4 __asm__("D_00126F54");
int h3BA5C(char *self) __asm__("func_0003BA5C");
int h3BA5C(char *a0) {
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
    return h3AEC4(self, f);
}
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0017118C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001702CC);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FB4C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016C44C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016A94C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166910);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001669D0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00045AE8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00115230);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00112A30);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001148B0);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003BB20);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001716C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
__asm__(".globl _ZTV16Class_001717B4_2\n_ZTV16Class_001717B4_2 = D_001716C0 - 8\n");
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
__asm__(".globl _ZTV14Class_001717B4\n_ZTV14Class_001717B4 = D_001716C0 - 8\n");
#endif

#if FW_VERSION < 200 || (FW_VERSION >= 270 && FW_VERSION < 282)
__asm__(".globl _ZTV14Class_001716C0\n_ZTV14Class_001716C0 = D_001716C0 - 8\n");
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003BC2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003BEEC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C1AC);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void h3C454a(void *) __asm__("func_00044154");
extern "C" void d3C454(s32 *p, s32 n) __asm__("func_0003C454");
extern "C" void d3C454(s32 *p, s32 n) {
    h3C454a(p);
    p[0] = (s32)&D_001717B4;
    p[2] = n % 4;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C454);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void h3C4ACa(void *) __asm__("func_00044154");
extern "C" void d3C4AC(s32 *p, s32 n) __asm__("func_0003C4AC");
extern "C" void d3C4AC(s32 *p, s32 n) {
    h3C4ACa(p);
    p[0] = (s32)&D_001717B4;
    p[2] = n % 4;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C4AC);
#endif
#endif

#if FW_VERSION < 200
Class_001717B4::~Class_001717B4() {
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 250) || (FW_VERSION >= 270 && FW_VERSION < 282)
Class_001717B4_2::~Class_001717B4_2() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
Class_001717B4_3::~Class_001717B4_3() {
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_000467D0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000469A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046A58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046D28);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046FF8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_000467A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046974);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046A2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046CFC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046FCC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001717B4);

__asm__(".globl _ZTV16Class_001717B4_2\n_ZTV16Class_001717B4_2 = D_001717B4 - 8\n");

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B04);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B10);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B2C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B48);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016AAE0);

__asm__(".globl _ZTV14Class_0016AAE0\n_ZTV14Class_0016AAE0 = D_0016AAE0 - 8\n");
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FCFC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/paf_04A258", func_000497E8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000499B8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049A70);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049D40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A010);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_04A258", func_000486E0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000488B0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048968);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048C38);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048F08);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001717B4);

__asm__(".globl _ZTV16Class_001717B4_3\n_ZTV16Class_001717B4_3 = D_001717B4 - 8\n");

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B04);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B10);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B2C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B48);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016AAE0);

__asm__(".globl _ZTV14Class_0016AAE0\n_ZTV14Class_0016AAE0 = D_0016AAE0 - 8\n");
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004651C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000466EC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000467A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046A74);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046D44);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C58C);

#if FW_VERSION == 100
extern "C" void p3C814(void *, s32, s32, s32, s32, s32) __asm__("func_0003C814");
extern "C" void p3CAE4(void *, s32, s32, s32, s32, s32) __asm__("func_0003CAE4");
extern "C" void p3CDB4(void *, s32, s32, s32, s32, s32) __asm__("func_0003CDB4");

extern "C" s32 func_0003C75C(s32 *self, s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        p3C814(obj, x, *a, *b, *c, self[2]);
        return 1;
    case 3:
    case 7:
        p3CAE4(obj, x, *a, *b, *c, self[2]);
        return 1;
    case 5:
        p3CDB4(obj, x, *a, *b, *c, self[2]);
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C75C);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C814);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003CAE4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003CDB4);
#endif

#if FW_VERSION < 200
void func_0003D040(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001270D8;
    temp_v1 = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_001ABCF0;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    func_00002AE4((s32) temp_v1, arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001717B4);

__asm__(".globl _ZTV16Class_001717B4_2\n_ZTV16Class_001717B4_2 = D_001717B4 - 8\n");

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B04);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B10);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B2C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B48);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D0AC);
#endif

#if FW_VERSION < 200
void func_0003D0AC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001270D8;
    temp_v1 = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_001ABCF0;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    func_00002AE4((s32) temp_v1, arg1);
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00047080);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000470D8);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void n1_3D118(void *) __asm__("func_00001DB4");
extern "C" void n2_3D118(char *t) __asm__("func_0003D118");
extern "C" void n2_3D118(char *t) {
    *(void **)t = &D_001270D8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    n1_3D118(t + 4);
    *(void **)t = &D_00126EC8;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D118);
#endif

#if FW_VERSION == 100
extern "C" void n1_3D17C(void *) __asm__("func_00001DB4");
extern "C" void n2_3D17C(char *t) __asm__("func_0003D17C");
extern "C" void n2_3D17C(char *t) {
    *(void **)t = &D_001270D8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    n1_3D17C(t + 4);
    *(void **)t = &D_00126EC8;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D17C);
#endif

#if FW_VERSION == 100
extern "C" void n1_3D1E0(void *) __asm__("func_00001DB4");
extern "C" void n2_3D1E0(char *t) __asm__("func_0003D1E0");
extern "C" void n2_3D1E0(char *t) {
    *(void **)t = &D_001270D8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    n1_3D1E0(t + 4);
    *(void **)t = &D_00126EC8;
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D1E0);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D24C);
#endif

#if FW_VERSION < 200
s32 func_0003D24C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0004CB9C((s32) (arg0 + 4), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_v0;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000472B8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000473F0);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D2A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00047C1C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048064);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047DCC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047E28);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047E84);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047EE8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047F3C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048150);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D6B8);

Class_001270BC::Class_001270BC(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = 0;
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern char vA001270BC[] __asm__("D_001270BC");
extern char vB3D[] __asm__("D_00126EC8");
void func_0003D7B8(char *p) __asm__("func_0003D7B8");
void func_0003D7B8(char *p) {
    *(void **)p = vA001270BC;
    s32 *o = *(s32 **)(p + 0xC);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[3](o);
    *(void **)p = vB3D;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D7B8);
#endif

#if FW_VERSION == 100
extern char vA001270BC[] __asm__("D_001270BC");
extern char vB3D[] __asm__("D_00126EC8");
void func_0003D814(char *p) __asm__("func_0003D814");
void func_0003D814(char *p) {
    *(void **)p = vA001270BC;
    s32 *o = *(s32 **)(p + 0xC);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[3](o);
    *(void **)p = vB3D;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D814);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_00126EC8;
extern M2C_UNK D_001270BC;

extern "C" void func_0003D870(void *arg0) {
    void **p = M2C_FIELD(arg0, void ***, 0xC);
    *(M2C_UNK **) arg0 = &D_001270BC;
    if (__builtin_expect(p != NULL, 0)) {
        register void **vt __asm__("$2") = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_00126EC8;
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D870);

#endif
s32 func_0003D8D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0004CCB0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D928);

Class_001270A0::Class_001270A0(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = 0;
}

#if FW_VERSION == 100
extern char vA001270A0[] __asm__("D_001270A0");
extern char vB3D[] __asm__("D_00126EC8");
void func_0003D9E8(char *p) __asm__("func_0003D9E8");
void func_0003D9E8(char *p) {
    *(void **)p = vA001270A0;
    s32 *o = *(s32 **)(p + 0xC);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[3](o);
    *(void **)p = vB3D;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D9E8);
#endif

#if FW_VERSION == 100
extern char vA001270A0[] __asm__("D_001270A0");
extern char vB3D[] __asm__("D_00126EC8");
void func_0003DA44(char *p) __asm__("func_0003DA44");
void func_0003DA44(char *p) {
    *(void **)p = vA001270A0;
    s32 *o = *(s32 **)(p + 0xC);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[3](o);
    *(void **)p = vB3D;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003DA44);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_00126EC8;
extern M2C_UNK D_001270A0;

extern "C" void func_0003DAA0(void *arg0) {
    void **p = M2C_FIELD(arg0, void ***, 0xC);
    *(M2C_UNK **) arg0 = &D_001270A0;
    if (__builtin_expect(p != NULL, 0)) {
        register void **vt __asm__("$2") = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_00126EC8;
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003DAA0);

#endif
s32 func_0003DB04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0004CCB0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003DB58);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A5BC);
#endif

#if FW_VERSION >= 250
Class_0016AAE0::~Class_0016AAE0() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A694);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A7D0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00048EBC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048ED8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048EE0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048F00);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_6DFFCAAE);

INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_7796B70B);

INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_4EC4EEC6);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_00048FA0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000490CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049104);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049114);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004915C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049164);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004916C);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004929C);

INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_02A6AA18);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_00049230);

INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_51CF12F7);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000495F8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049638);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049678);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049520);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000496B0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000496E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049974);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000499F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000498D8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004990C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049978);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049AA4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049B9C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000388C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049CB0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049D58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049E00);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049E60);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049EB8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049F68);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A074);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A27C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A2CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A36C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A228);

Class_00171640::~Class_00171640() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A454);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A5D4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FD60);

__asm__(".globl _ZTV14Class_00171640\n_ZTV14Class_00171640 = D_0016FD60 - 8\n");

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A6FC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A874);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AA00);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AB90);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004ACE0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AEDC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B018);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AED4);

Class_00171684::~Class_00171684() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B100);
#endif

#if FW_VERSION == 280
#if FW_VERSION == 100
extern "C" void p4B164(void *, s32, s32, s32, s32, s32) __asm__("func_0004B164");
extern "C" void p39FBC(void *, s32, s32, s32, s32, s32) __asm__("func_00039FBC");
extern "C" void p4B440(void *, s32, s32, s32, s32, s32) __asm__("func_0004B440");
extern "C" void p39E6C(void *, s32, s32, s32, s32, s32) __asm__("func_00039E6C");

extern "C" s32 func_0004B090(s32 *self, s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    s32 r = 0;
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        p4B164(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 3:
    case 7:
        p39E6C(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 4:
        p39FBC(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    case 5:
        p4B440(obj, x, *a, *b, *c, 0);
        r = 1;
        break;
    }
    return r;
}
__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B090);
#endif
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B204);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FDA4);

__asm__(".globl _ZTV14Class_00171684\n_ZTV14Class_00171684 = D_0016FDA4 - 8\n");

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B2D8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B41C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B5B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B6C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00042D20);

Class_001717B4_3::~Class_001717B4_3() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B7AC);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B864);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B9D8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FDE0);

__asm__(".globl _ZTV16Class_001717B4_3\n_ZTV16Class_001717B4_3 = D_0016FDE0 - 8\n");

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BC5C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BE10);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BFCC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C194);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C328);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C56C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C6F0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000483F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048438);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048598);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000486F8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000487D0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000488A8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000488E0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B638);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171684);

__asm__(".globl _ZTV16Class_001717B4_3\n_ZTV16Class_001717B4_3 = D_00171684 - 8\n");

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B864);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BAE8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BC9C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BE58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C020);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C1B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C3F8);

void func_0004C57C(struct Unk_func_0004C57C_0 *arg0, s32 arg1) {
    struct Unk_func_0004C57C_temp_v1 *temp_v1;

    arg0->unk0 = 1;
    temp_v1 = (Unk_func_0004C57C_temp_v1*) &arg0->unk4;
    arg0->unk4 = &D_001ABCF0;
    temp_v1->unk4 = 0;
    func_00002AE4((s32) temp_v1, arg1);
    arg0->unk10 = 0;
}

void func_0004C5C4(struct Unk_func_0004C5C4_0 *arg0, s32 arg1) {
    struct Unk_func_0004C5C4_temp_v1 *temp_v1;

    arg0->unk0 = 1;
    temp_v1 = (Unk_func_0004C5C4_temp_v1*) &arg0->unk4;
    arg0->unk4 = &D_001ABCF0;
    temp_v1->unk4 = 0;
    func_00002AE4((s32) temp_v1, arg1);
    arg0->unk10 = 0;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C60C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C76C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C8CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C9A4);

void func_0004CA7C(struct Unk_func_0004CA7C_0 *arg0) {
    if (arg0->unk0 != 0) {
        sce_paf_private_fopen(arg0->unk4);
    } else {
        func_0014E6A0(arg0->unk10);
    }
}

INCLUDE_RODATA("nonmatchings/paf_04A258", D_001716C0);

__asm__(".globl _ZTV14Class_0016AAE0\n_ZTV14Class_0016AAE0 = D_001716C0 - 8\n");

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CAB4);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CB9C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CCB0);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00048BA8);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171704);

__asm__(".globl _ZTV16Class_00171704_7\n_ZTV16Class_00171704_7 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_6\n_ZTV16Class_00171704_6 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_5\n_ZTV16Class_00171704_5 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_4\n_ZTV16Class_00171704_4 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_3\n_ZTV16Class_00171704_3 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_2\n_ZTV16Class_00171704_2 = D_00171704 - 8\n");

__asm__(".globl _ZTV14Class_00171704\n_ZTV14Class_00171704 = D_00171704 - 8\n");
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003DDD0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003DFDC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D38C);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003E0CC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CD7C);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D040);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00048ECC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004900C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049158);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BF20);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494C4_v201);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494C4_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494D4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494DC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BF40);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494E4_v201);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494E4_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494EC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494F4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D0A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D1FC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D368);

s32 func_0004D6CC(void) {
    return 0;
}

s32 func_0004D6D4(void) {
    return 0;
}

s32 func_0004D6DC(void) {
    return 0;
}

s32 func_0004D6E4(void) {
    return 0;
}

s32 func_0004D6EC(void) {
    return 0;
}

s32 func_0004D6F4(void) {
    return 0;
}

s32 func_0004D6FC(void) {
    return 0;
}

s32 func_0004D704(void) {
    return 0;
}
#endif

Class_00171704_6::~Class_00171704_6() {
}

s32 func_0004D744(void) {
    return 0;
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BF98);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004953C_v201);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004953C_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00049554);

Class_00171704::~Class_00171704() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000495B4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166BD4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004962C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004965C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049680);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000497AC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000498E0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049A30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049C20);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049E3C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049FCC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A0C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A3BC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A468);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A4B4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166C34);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A540);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A560);
#endif

#if FW_VERSION == 282
void func_0004D74C(struct Unk_func_0004D74C_0 *arg0) {
    arg0->unk4 = 3;
    arg0->unk0 = &D_001717B4;
}

void func_0004D764(struct Unk_func_0004D764_0 *arg0) {
    arg0->unk4 = 3;
    arg0->unk0 = &D_001717B4;
}

Class_00171704::~Class_00171704() {
}

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171704);

__asm__(".globl _ZTV16Class_00171704_7\n_ZTV16Class_00171704_7 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_6\n_ZTV16Class_00171704_6 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_5\n_ZTV16Class_00171704_5 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_4\n_ZTV16Class_00171704_4 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_3\n_ZTV16Class_00171704_3 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_2\n_ZTV16Class_00171704_2 = D_00171704 - 8\n");

__asm__(".globl _ZTV14Class_00171704\n_ZTV14Class_00171704 = D_00171704 - 8\n");

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D7C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D83C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D86C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D890);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D9BC);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171754);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DAF0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DC40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DE30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E04C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E1DC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E2D4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E5CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E678);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E6C4);

void func_0004E750(void) {
    func_0004E6C4(1, 0xFFFF);
}

void func_0004E770(void) {
    func_0004E6C4(0, 0xFFFF);
}
#endif

s32 func_0004E790(struct Unk_func_0004E790_0 *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if ((arg1 >= 0x10U) && (arg0->unk0 == 0x2E47494D)) {
        if (arg0->unk4 == 0x312E3030) {
            var_a2 = arg0->unk8 == 0x505350;
        }
    }
    return var_a2;
}

s32 func_0004E7DC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E7E4);

#if FW_VERSION == 100
extern "C" s32 d4E920(u16 x) __asm__("func_0004E920");
extern "C" s32 d4E920(u16 x) {
    s32 r;
    switch (x) {
    case 1: r = 1; break;
    case 2: r = 2; break;
    default: r = 0; break;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E920);

#endif
s32 func_0004E948(s32 arg0) {
    return (arg0 & 0xFFFF) == 3;
}

#if FW_VERSION == 100
s32 func_0004E958(u16 a) __asm__("func_0004E958");
s32 func_0004E958(u16 a) {
    s32 r;
    switch (a) {
    case 0: r = 1; break;
    case 1: r = 2; break;
    default: r = 0; break;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E958);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E97C);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0017155C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001706BC);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FF3C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016C73C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016AC3C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166BDC);
#endif

#if FW_VERSION < 200 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001717B4);
#endif

#if FW_VERSION < 200
__asm__(".globl _ZTV14Class_001717B4\n_ZTV14Class_001717B4 = D_001717B4 - 8\n");

INCLUDE_RODATA("nonmatchings/paf_04A258", D_001270A0);

__asm__(".globl _ZTV14Class_001270A0\n_ZTV14Class_001270A0 = D_001270A0 - 8\n");

INCLUDE_RODATA("nonmatchings/paf_04A258", D_001270BC);

__asm__(".globl _ZTV14Class_001270BC\n_ZTV14Class_001270BC = D_001270BC - 8\n");

INCLUDE_RODATA("nonmatchings/paf_04A258", D_001270D8);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171704);

__asm__(".globl _ZTV16Class_00171704_7\n_ZTV16Class_00171704_7 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_6\n_ZTV16Class_00171704_6 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_3\n_ZTV16Class_00171704_3 = D_00171704 - 8\n");

__asm__(".globl _ZTV16Class_00171704_2\n_ZTV16Class_00171704_2 = D_00171704 - 8\n");

__asm__(".globl _ZTV14Class_00171704\n_ZTV14Class_00171704 = D_00171704 - 8\n");
#endif

#if FW_VERSION == 100
extern "C" s32 func_0004E97C(u16 arg0) {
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
#elif FW_VERSION < 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E97C);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166C9C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166CDC);
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0012713C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0012715C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00114AAC);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E9EC);

s32 func_0004EB38(void) {
    return 0;
}

s32 func_0004EB40(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004EB48);

Class_00171704_7::~Class_00171704_7() {
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AB1C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AB68);
#endif

#if FW_VERSION < 200
Class_00171880::Class_00171880() {
    this->unk654 = 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004ED2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004ED78);
#endif

#if FW_VERSION < 200
Class_00171704::~Class_00171704() {
}
#else
Class_00171704_2::~Class_00171704_2() {
}
#endif

void func_0004EE0C(void **arg0) {
    struct Unk_func_0004EE0C_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    sce_paf_private_longjmp((u8 *)temp_a0 + 0x84, temp_a0->unk14);
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004EE30);
#else
s32 func_0004EE30(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 >= 2U) {
        var_a2 = 1;
        if (M2C_FIELD(arg0, u8 *, 0) != 0xFF) {
            goto block_2;
        }
        if (M2C_FIELD(arg0, u8 *, 1) == 0xD8) {

        } else {
block_2:
            var_a2 = 0;
        }
    }
    return var_a2;
}
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004EE70);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004EFA0);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003EB5C);
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F0F0);
#endif

#if FW_VERSION == 100
extern "C" void h43E98(void *) __asm__("func_00043E98");
extern "C" void hfclose(void *) __asm__("sce_paf_private_fclose");
s32 d4F234(char *p, void *f) __asm__("func_0004F234");
s32 d4F234(char *p, void *f) {
    h43E98(p + 4);
    if (f) hfclose(f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F234);

#endif
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F270);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F4A0);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B4F8);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003F0E8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003F4E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00040B28);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003FC04);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003FD54);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C4DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F708);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0017181C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0017185C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171860);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004FA94);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050264);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000503EC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000506EC);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005073C);

void func_000507E8(struct Unk_func_000507E8_0 *arg0) {
    arg0->unk18->unk24 = 1;
}

#if FW_VERSION == 100
extern "C" s32 h507F8a(s32, s32, s32) __asm__("func_0005073C");
extern "C" s32 d507F8(char *p) __asm__("func_000507F8");
extern "C" s32 d507F8(char *p) {
    char *st = *(char **)(p + 0x18);
    s32 r = h507F8a(*(s32 *)(st + 0x1C), *(s32 *)(st + 0x20), 0x1000);
    if (r == 0) {
        if (__builtin_expect(*(s32 *)(st + 0x24) != 0, 0)) {
            char *o = *(char **)p;
            *(s32 *)(o + 0x14) = 0x2A;
            (*(void (**)(char *))o)(p);
        }
        **(s8 **)(st + 0x20) = -1;
        (*(s8 **)(st + 0x20))[1] = -0x27;
        r = 2;
    }
    *(s32 *)(st + 4) = r;
    *(s32 *)st = *(s32 *)(st + 0x20);
    *(s32 *)(st + 0x24) = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_000507F8);

#endif
#if FW_VERSION == 100
extern "C" void func_00050898(char *self, s32 n) {
    s32 *p = *(s32 **) (self + 0x18);
    if (n > 0) {
        while (p[1] < n) {
            n -= p[1];
            d507F8(self);
        }
        p[1] -= n;
        p[0] += n;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00050898);
#endif

void func_0005091C(void) {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050924);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C7E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C920);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CA28);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CA30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F620);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CBC4_v201);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CBC4_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CC00);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CCE8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CDC0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CEF8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CF50);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CFA0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000509F4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050B30);

s32 func_00050C38(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050C40);

void func_00050DD4(struct Unk_func_00050DD4_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk67C(arg1, arg2, (u8 *)arg0 + 8, (u8 *)arg0 + 0x1D4, arg0->unk66C, arg0->unk674, arg0->unk678);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050E10);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050EF8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050FD0);

s32 func_00051108(struct Unk_func_00051108_0 *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sce_paf_private_setjmp((u8 *)arg0 + 0x258);
    if (temp_v0 != 0) {
        func_000506EC(temp_v0);
        var_v0 = 0;
    } else {
        func_0008A928((u8 *)arg0 + 8, arg0->unk66C, 1);
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_00051160(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sce_paf_private_setjmp(arg0 + 0x258);
    if (temp_v0 != 0) {
        func_000506EC(temp_v0);
        var_v0 = 0;
    } else {
        jpeg_abort(arg0 + 8);
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_000511B0(struct Unk_func_000511B0_0 *arg0) {
    s32 temp_v0;

    jpeg_destroy_decompress((u8 *)arg0 + 8);
    temp_v0 = arg0->unk65C;
    if (temp_v0 != 0) {
        sce_paf_private_fclose(temp_v0);
        arg0->unk65C = 0;
    }
    if (arg0->unk66C != 0) {
        arg0->unk66C = 0;
    }
    return 1;
}
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051204);

void func_00051290(void) {
    func_00051204(1, 0xFFFF);
}

void func_000512B0(void) {
    func_00051204(0, 0xFFFF);
}

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_000512D0);
#else
Class_001718F0::Class_001718F0() {
    this->unk4 = 0;
    this->unk8 = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_000512F4);
#else
Class_00171704_2::~Class_00171704_2() {
}
#endif

#if FW_VERSION >= 200
Class_00171704_3::~Class_00171704_3() {
}
#endif

s32 func_00051360(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 8U) {
        var_v1 = func_0009CE3C(arg0, 0, (s32) arg1) == 0;
    }
    return var_v1;
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D190);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D2B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000513A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000514C0);
#endif

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171880);

#if FW_VERSION < 200
__asm__(".globl _ZTV14Class_00171880\n_ZTV14Class_00171880 = D_00171880 - 8\n");
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D3C0);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004040C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000406B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00040750);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000515D0);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_000518A0);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D79C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D998);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000519AC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051BA8);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051D84);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DD30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DE04);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DED8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DEE0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E020);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E03C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E058);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E074);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E0C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E150);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E170);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_00040AAC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00040B68);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00051F40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052014);

s32 func_000520E8(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000520F0);

void func_00052230(struct Unk_func_00052230_0 *arg0) {
    func_000533A8(arg0->unk10);
}

void func_0005224C(struct Unk_func_0005224C_0 *arg0) {
    func_000534B4(arg0->unk10);
}

void func_00052268(struct Unk_func_00052268_0 *arg0) {
    func_00053500(arg0->unk10);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052284);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000522D4);

void func_00052360(void) {
    func_000522D4(1, 0xFFFF);
}

void func_00052380(void) {
    func_000522D4(0, 0xFFFF);
}
#endif

INCLUDE_RODATA("nonmatchings/paf_04A258", D_001718F0);

#if FW_VERSION < 200
__asm__(".globl _ZTV14Class_001718F0\n_ZTV14Class_001718F0 = D_001718F0 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_000523A0);

#if FW_VERSION < 200
void func_00040CE8(struct Unk_func_000524AC_0 *arg0) {
    struct Unk_func_000524AC_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_000524AC_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_000523A0((s32) arg0);
}
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171938);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166DC4);
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001271EC);
#endif

void func_000524AC(struct Unk_func_000524AC_0 *arg0) {
    struct Unk_func_000524AC_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_000524AC_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_000523A0((s32) arg0);
}

#if FW_VERSION == 100
struct S08_000524D8 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g1_524D8(S08_000524D8 *, int) __asm__("func_000523A0");
extern "C" void g2_524D8(S08_000524D8 *, int, int) __asm__("func_00052930");
extern "C" void f_524D8(S08_000524D8 *o, int x, int y) __asm__("func_000524D8");
extern "C" void f_524D8(S08_000524D8 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    g1_524D8(o, x);
    if (__builtin_expect(!o->b, 0)) g2_524D8(o, x, y);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_000524D8);
#endif

#if FW_VERSION == 100
struct S08_00052548 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g1_52548(S08_00052548 *, int) __asm__("func_000523A0");
extern "C" void g2_52548(S08_00052548 *, int, int) __asm__("func_00052930");
extern "C" void f_52548(S08_00052548 *o, int x, int y) __asm__("func_00052548");
extern "C" void f_52548(S08_00052548 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    g1_52548(o, x);
    if (__builtin_expect(!o->b, 0)) g2_52548(o, x, y);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00052548);
#endif

#if FW_VERSION == 100
struct S08_00040E20 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g1_40E20(S08_00040E20 *, int) __asm__("func_000523A0");
extern "C" void g2_40E20(S08_00040E20 *, int, int) __asm__("func_00052978");
extern "C" void f_40E20(S08_00040E20 *o, int x, int y) __asm__("func_00040E20");
extern "C" void f_40E20(S08_00040E20 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    g1_40E20(o, x);
    if (__builtin_expect(!o->b, 0)) g2_40E20(o, x, y);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00040E20);
#endif

#if FW_VERSION == 100
struct S08_00052628 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g1_52628(S08_00052628 *, int) __asm__("func_000523A0");
extern "C" void g2_52628(S08_00052628 *, int, int) __asm__("func_00052978");
extern "C" void f_52628(S08_00052628 *o, int x, int y) __asm__("func_00052628");
extern "C" void f_52628(S08_00052628 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    g1_52628(o, x);
    if (__builtin_expect(!o->b, 0)) g2_52628(o, x, y);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00052628);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void k1_40F00(void *, s32) __asm__("func_000523A0");
extern "C" void k2_40F00(void *, s32) __asm__("func_00052A6C");
extern "C" void k3_40F00(char *t, s32 a) __asm__("func_00040F00");
extern "C" void k3_40F00(char *t, s32 a) {
    s32 *p = (s32 *)(t + 0x14);
    p[2] = 0;
    *(s32 *)(t + 0x14) = 0;
    p[1] = 0;
    k1_40F00(t, a);
    if (*(u8 *)t == 0) k2_40F00(t, a);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00040F00);
#endif

#if FW_VERSION == 100
extern "C" void k1_40F60(void *, s32) __asm__("func_000523A0");
extern "C" void k2_40F60(void *, s32) __asm__("func_00052A6C");
extern "C" void k3_40F60(char *t, s32 a) __asm__("func_00040F60");
extern "C" void k3_40F60(char *t, s32 a) {
    s32 *p = (s32 *)(t + 0x14);
    p[2] = 0;
    *(s32 *)(t + 0x14) = 0;
    p[1] = 0;
    k1_40F60(t, a);
    if (*(u8 *)t == 0) k2_40F60(t, a);
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00040F60);
#endif

void func_00040FC0(struct Unk_func_000527D4_0 *arg0) {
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

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000527D4);
#endif

#if FW_VERSION < 200
void func_000527D4(struct Unk_func_000527D4_0 *arg0) {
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
void func_000527D4(struct Unk_func_000527D4_0 *arg0) {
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
extern const char D_00171938[];
struct PngIo { char *base; int pos; int size; };
extern "C" void x52850(char *png, void *data, int len) __asm__("func_00052850");
extern "C" void x52850(char *png, void *data, int len) {
    PngIo *io = *(PngIo **)(png + 0x414);
    if (io->size - io->pos < len) png_error((int) png, (int) D_00171938);
    sce_paf_private_memcpy(data, io->base, len);
    io->base = io->base + len;
    io->pos = io->pos + len;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00052850);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_000528DC);

#if FW_VERSION == 100
struct S0_1E64C { char p0[4]; void *png; char p1[8]; unsigned char flag; int a; int b; int c; };
extern "C" void c1E56C(void) __asm__("func_00052850");
extern "C" void cpng(void *, void *, void (*)(void)) __asm__("png_set_read_fn");
extern "C" s32 func_00052930(S0_1E64C *o, int x, int y) {
    o->a = x;
    o->c = y;
    o->b = 0;
    cpng(o->png, &o->a, c1E56C);
    s32 r = 1;
    o->flag = r;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00052930);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052978);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052A6C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052AF0);

void func_00052B98(struct Unk_func_00052B98_0 *arg0) {
    func_000A0B78(arg0->unk4);
}

void func_00052BB4(struct Unk_func_00052BB4_0 *arg0) {
    png_set_packing(arg0->unk4);
}

void func_00052BD0(struct Unk_func_00052BD0_0 *arg0) {
    func_000AC6C0(arg0->unk4);
}

void func_00052BEC(struct Unk_func_00052BEC_0 *arg0) {
    func_000A0B68(arg0->unk4);
}

void func_00052C08(struct Unk_func_00052C08_0 *arg0) {
    func_000A15F8(arg0->unk4);
}

void func_00052C24(struct Unk_func_00052C24_0 *arg0) {
    func_000A15C8(arg0->unk4);
}

#if FW_VERSION == 100
extern "C" s32 png_get_tRNS(s32, s32, s32, s32, s32 *);
extern "C" s32 func_00052C40(s32 *o, s32 p, s32 q) {
    s32 sp0;
    s32 r = 0;
    if (func_0009DB78(o[1], (Unk_func_0009DB78_1 *) o[2], 0x10) != 0) {
        r = png_get_tRNS(o[1], o[2], p, q, &sp0);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00052C40);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052CB4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052DB4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052ED8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000530E4);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_00041A5C);

#if FW_VERSION == 100
void func_00041B04(s32 *p) __asm__("func_00041B04");
void func_00041B04(s32 *p) { *p = (s32) &D_00171A5C; }
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_00041B04);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F130);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F258);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F358);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F3A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F464);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F4CC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00053280);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000533A8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000534B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053500);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000535C0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053628);
#endif

#if FW_VERSION >= 200
Class_00171704_4::~Class_00171704_4() {
}
#else
void func_00053690(s32 **arg0) {
    *arg0 = &D_00171A5C;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F57C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F610);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166DD4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166DD8);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166DE4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F688);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F700);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F824);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F9B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004FC58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004FE54);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000500B8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050260);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000502BC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000503F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000504CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050B2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051004);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051028);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051094);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005109C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000510F4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051110);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051118);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051134);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005113C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051144);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005114C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051154);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051200);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000512CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051430);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051524);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005152C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000516DC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051820);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000518E8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000518F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051954);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166E04);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000519E0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051A00);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051A20);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051A6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000536D8);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171938);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171944);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005376C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000537E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005385C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000539B8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053B7C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053E40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054084);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005431C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000544C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054520);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054654);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054730);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054D78);

void func_00055250(s32 *arg0, s32 arg1, s32 arg2) {
    sce_paf_private_fread(arg1, 1, arg2, *arg0);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055274);

s32 func_000552E0(void) {
    return 0;
}

s32 func_000552E8(s32 *arg0) {
    s32 temp_s1;

    sce_paf_private_fseek(*arg0, 0, 2);
    temp_s1 = sce_paf_private_ftell(*arg0);
    sce_paf_private_fseek(*arg0, 0, 0);
    return temp_s1;
}

void func_00055340(void) {
    func_000553A0();
}

s32 func_0005535C(void) {
    return 0;
}

void func_00055364(void) {
    func_0005544C();
}

s32 func_00055380(void) {
    return 0;
}

s32 func_00055388(struct Unk_func_00055388_0 *arg0) {
    return arg0->unk4;
}

s32 func_00055390(void) {
    return 0;
}

void func_00055398(void) {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000553A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005544C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055518);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171954);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171958);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171964);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005567C);

s32 func_00055770(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055778);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055928);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055A60);

s32 func_00055B1C(void) {
    return 1;
}

s32 func_00055B24(struct Unk_func_00055B24_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        sce_paf_private_fclose(temp_v0);
        arg0->unk10 = 0;
    }
    temp_v0_2 = arg0->unk44;
    if (temp_v0_2 != 0) {
        func_0006A618(temp_v0_2);
        arg0->unk44 = 0;
    }
    func_00058D4C(arg0->unk14);
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055B88);

void func_00055C14(void) {
    func_00055B88(1, 0xFFFF);
}

void func_00055C34(void) {
    func_00055B88(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055C54);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055CA0);
#endif

#if FW_VERSION < 200
Class_00171704_3::~Class_00171704_3() {
}
#else
Class_00171704_5::~Class_00171704_5() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_04A258", func_00055D34);
#else
s32 func_00055D34(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 >= 2U) {
        var_a2 = 1;
        if (M2C_FIELD(arg0, u8 *, 0) != 0x42) {
            goto block_2;
        }
        if (M2C_FIELD(arg0, u8 *, 1) == 0x4D) {

        } else {
block_2:
            var_a2 = 0;
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00051B40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051C78);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051D98);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051FB4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000521C8);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_00041BAC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00041C90);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00041D40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00041ED0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00041FE0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00055D74);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055EAC);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171984);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055FCC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000561E8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000563FC);
#endif

INCLUDE_ASM("nonmatchings/paf_04A258", func_000565E8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056708);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000567D4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056908);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056B7C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056D04);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056E58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057000);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057358);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000575B0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005765C);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0005353C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005362C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005371C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053724);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053924);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000539E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053B64);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053CC0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053CEC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053CF4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053D60);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166EDC);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166F1C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053DEC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053E0C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053E2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053E6C);
#endif

#if FW_VERSION < 200
s32 func_00043228(s32 arg0, s32 arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 var_a0;
    u32 temp_a1;
    u32 var_a4;

    var_a4 = arg4;
    temp_a1 = arg1 & arg3;
    var_a0 = 0;
    if (arg2 < var_a4) {
        do {
            var_a4 -= arg2;
            var_a0 |= temp_a1 << var_a4;
        } while (arg2 < var_a4);
    }
    if (var_a4 != 0) {
        var_a0 |= temp_a1 >> (arg2 - var_a4);
    }
    return var_a0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00057728);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057818);

s32 func_00057908(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057910);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057B08);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057BC8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057D38);

s32 func_00057E84(struct Unk_func_00057E84_0 *arg0) {
    return func_00058A64(arg0->unkC, arg0->unk20, arg0->unk1C) != 0;
}

s32 func_00057EB0(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057EB8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057F24);

void func_00057FB0(void) {
    func_00057F24(1, 0xFFFF);
}

void func_00057FD0(void) {
    func_00057F24(0, 0xFFFF);
}

s32 func_00057FF0(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    s32 var_a2;
    u32 temp_a0;
    u32 var_a3;

    var_a3 = arg3;
    temp_a0 = arg0 & arg2;
    var_a2 = 0;
    if (arg1 < var_a3) {
        do {
            var_a3 -= arg1;
            var_a2 |= temp_a0 << var_a3;
        } while (arg1 < var_a3);
    }
    if (var_a3 != 0) {
        var_a2 |= temp_a0 >> (arg1 - var_a3);
    }
    return var_a2;
}

void func_00058030(struct Unk_func_00058030_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk2C(arg1, arg2, arg0->unkC, arg0->unk20, arg0->unk1C, arg0->unk24, arg0->unk28, arg0->unk30);
}
#endif
