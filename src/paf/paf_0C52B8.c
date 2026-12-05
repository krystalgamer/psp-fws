/* lang: c++ */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
#include "common.h"
#include "paf_decls.h"

paf::PhEvent::PhEvent(u32 arg1, s32 arg2) {
    this->type = (arg1 & 0xFFFF) | 0x410000;
    this->unk8 = 0;
    this->unk1C = arg2;
}

#if FW_VERSION < 270
paf::PhEvent::PhEvent(u32 arg1, u32 arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    this->type = (arg2 & 0xFFFF0000) | (arg1 & 0xFFFF);
    this->unk8 = arg3;
    this->unkC = arg4;
    this->unk10 = arg5;
    this->unk14 = arg6;
    this->unk1C = 0;
    this->unk18 = arg7;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C52E0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf7PhEventC1Ejjjiiii);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5350);

void func_000C53CC(s32 arg0, s32 arg1) {
    if (Heap_Alloc(D_001A5B80, 0, arg1) != 0) {

    } else {
        func_001167FC(D_001A5B78, 1);
        Heap_Alloc(D_001A5B80, 0, arg1);
    }
}

void func_000C5434(s32 arg0) {
    Heap_Alloc(D_001A5B80, 0, arg0);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C545C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5484);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199188);

#if FW_VERSION == 100
extern "C" void *fopen_(const char *, const char *) __asm__("sce_paf_private_fopen");
extern const char D_0012D798[2] __asm__("D_0012D798") = "r";
extern "C" s32 func_000C54AC(s32 unused, char *path, s32 *out) {
    s32 fp = (s32) fopen_(path, D_0012D798);
    if (fp != 0) *out = 0;
    else *out = 0x80460005;
    return fp;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C54AC);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C54F4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5520);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5580);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D10C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_0006D10C(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v1;

    D_00138868 = 1;
    D_00127134 = 1;
    D_00127148 = 0;
    temp_v0 = sce_paf_private_memalign(0x10, arg0);
    D_001397B0 = temp_v0;
    if (temp_v0 != 0) {
        D_001A5B80 = Heap_Create(0, arg0, temp_v0);
    }
    temp_v0_2 = func_00116678((s32) &D_001261D8, 0x47);
    D_001A5B78 = temp_v0_2;
    M2C_VFIELD(&D_001261E4, s32, 8) = func_000B8AE0(temp_v0_2);
    temp_v0_3 = func_000B94C8((s32) &D_001261E4, &sp0);
    D_001A5B34 = temp_v0_3;
    var_v1 = 1;
    if (temp_v0_3 == 0) {
        var_v1 = 0;
        D_00127148 |= 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
s32 func_0006D10C(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    D_00138868 = 1;
    temp_v0_2 = sce_paf_private_memalign(0x10, arg0);
    D_001397B0 = temp_v0_2;
    if (temp_v0_2 != 0) {
        D_001A5B80 = Heap_Create(0, arg0, temp_v0_2);
    }
    temp_v0_3 = func_00116678((s32) &D_0013886C, 0x47);
    D_001A5B78 = temp_v0_3;
    M2C_VFIELD(&D_00138878, s32, 8) = func_000B8AE0(temp_v0_3);
    temp_v0 = func_000B94C8((s32) &D_00138878, &sp0);
    D_001A5B34 = temp_v0;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
void func_0006D1B8(void) {
    sceFontDoneLib(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_00199628 != 0) {
        sce_paf_private_free(D_00199628);
        D_00199628 = 0;
    }
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D1B8);
#endif

#if FW_VERSION < 200
void func_0006D1B8(void) {
    func_000B97C0(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_001397B0 != 0) {
        sce_paf_private_free(D_001397B0);
        D_001397B0 = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf6PhFont14GetNumFontListEv);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEEC8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEF1C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEF6C);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern u32 D_001397A0_x[2] __asm__("D_001397A0");
extern u32 D_001397A8_x[2] __asm__("D_001397A8");
extern s8 D_00138868_x __asm__("D_00138868");
void func_0006D25C(u32 a, u32 b, u32 c, u32 d) __asm__("func_0006D25C");
void func_0006D25C(u32 a, u32 b, u32 c, u32 d) { D_001397A0_x[0] = a; D_001397A0_x[1] = b; D_001397A8_x[0] = c; D_001397A8_x[1] = d; D_00138868_x = !(a | c); }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D25C);
#endif

#if FW_VERSION == 100
extern "C" s32 pH3b(s32) __asm__("func_0006DAD8");
extern "C" void pB3b(u32 *d, u32 *s) __asm__("func_0006D290");
extern "C" void pB3b(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    pH3b((s32)d);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D290);
#endif

#if FW_VERSION == 100
extern "C" s32 pH3(s32) __asm__("func_0006DAD8");
extern "C" void pB3(u32 *d, u32 *s) __asm__("func_0006D2C8");
extern "C" void pB3(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    pH3((s32)d);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D2C8);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C55B4);

void func_000C56EC(void) {
    if (D_001A5B44 != NULL) {
        func_000C6198(*D_001A5B44);
        sce_paf_private_free(D_001A5B44);
        D_001A5B44 = NULL;
    }
    sceFontDoneLib(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_001A5B74 != NULL) {
        sce_paf_private_free(D_001A5B74);
        D_001A5B74 = NULL;
    }
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf6PhFont14GetNumFontListEv);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C57FC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C585C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C58AC);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991D4);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991E0);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991F0);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196C78);
#endif

#if FW_VERSION == 100
extern "C" void func_000C58FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_0006DAD8((s32) s);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C58FC);
#endif

#if FW_VERSION == 100
extern "C" void func_000C5950(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_0006DAD8((s32) s);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5950);
#endif

#if FW_VERSION == 100
extern "C" void dB1(s32 *p) __asm__("func_000C59A4");
extern "C" void dB1(s32 *p) {
    PafSemaLock lock(&D_001A5B48);
    func_000C6198(p[1]);
    func_000C6198(p[0]);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59A4);
#endif

#if FW_VERSION == 100
extern "C" void dB2(s32 *p) __asm__("func_000C5A2C");
extern "C" void dB2(s32 *p) {
    PafSemaLock lock(&D_001A5B48);
    func_000C6198(p[1]);
    func_000C6198(p[0]);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5A2C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5BB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5D04);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF4DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E28);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E5C);
#else
void func_000C5E5C(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0x10) = fparg0;
    func_0006DAD8((s32) arg0);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E7C);
#endif

#if FW_VERSION < 200
void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_0006DAD8((s32) arg0);
}
#endif

#if FW_VERSION == 282
void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1) {
    arg0->unk10 = (s32) arg1->unk0;
    arg0->unk14 = (s32) arg1->unk4;
    arg0->unk18 = (s32) arg1->unk8;
    func_000C62E0();
}
#endif

#if FW_VERSION == 100
s32 func_000C5EAC(u8 *p, s32 a) __asm__("func_000C5EAC");
s32 func_000C5EAC(u8 *p, s32 a) {
    u8 *q;
    if (a == 0) q = *(u8 **) p; else q = *(u8 **) (p + 4);
    if (!q) return 0;
    return *(s32 *) q;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5EAC);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D800);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5D40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5ED8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C600C);
#endif

#if FW_VERSION == 100
extern char D_001A5B38;
struct R_C6198 { int *p; int q; int cnt; };
void a_C6198(void *, void *) __asm__("func_000C68A8");
void b_C6198(void *) __asm__("func_000BA36C");
void f_C6198(void *) __asm__("sce_paf_private_free");
void func_000C6198_s(R_C6198 *o) __asm__("func_000C6198");
void func_000C6198_s(R_C6198 *o) {
    if (o) {
        if (--o->cnt <= 0) {
            if (o->p) {
                b_C6198(o->p);
            }
            int t = o->q;
            a_C6198(&D_001A5B38, &t);
            f_C6198(o);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6198);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DA1C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF908);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF9A4);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DAD8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6210);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C62E0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C638C);
#endif

#if FW_VERSION == 100
float func_000C6500(float) __asm__("func_000C6500");
void func_000C6480(char *p) __asm__("func_000C6480");
void func_000C6480(char *p) { func_000C6500(*(float *)(p + 0x10)); }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6480);
#endif

#if FW_VERSION == 100
float func_000C64A0(void) __asm__("func_000C64A0");
float func_000BBAAC(int, int *) __asm__("func_000BBAAC");
float func_000C64A0(void) {
    int out;
    float r = func_000BBAAC(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C64A0);
#endif

#if FW_VERSION == 100
float func_000C64D0(void) __asm__("func_000C64D0");
float func_000BBB38(int, int *) __asm__("func_000BBB38");
float func_000C64D0(void) {
    int out;
    float r = func_000BBB38(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C64D0);
#endif

#if FW_VERSION == 100
float func_000BBBC4(int, int *) __asm__("func_000BBBC4");
float func_000C6500(float) {
    int out;
    float r = func_000BBBC4(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6500);
#endif

#if FW_VERSION == 100
float func_000C6530(void) __asm__("func_000C6530");
float func_000BBBF8(int, int *) __asm__("func_000BBBF8");
float func_000C6530(void) {
    int out;
    float r = func_000BBBF8(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6530);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_462E5873);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59CC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5ACC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BFB78);
#endif

#if FW_VERSION == 282
s32 func_000C656C(s32 arg0) {
    return func_000C658C(arg0 & 0xFFFF) == 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C658C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C666C);
#endif

#if FW_VERSION == 100
extern char x000C6754o[] __asm__("D_001A5B38");
extern s32 x000C6754s __asm__("D_001A5B48");
extern char x000C6754k[] __asm__("D_001991D4");
extern "C" void x000C6754a(void *, void *) __asm__("func_000C7108");
extern "C" void x000C6754b(void *) __asm__("func_000C717C");
extern "C" s32 x000C6754c(const char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" s32 x000C6754d(s32) __asm__("sceKernelDeleteSema");
extern "C" void x000C6754x(u32 a, u32 b) __asm__("func_000C6754");
extern "C" void x000C6754x(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        x000C6754a(x000C6754o, t);
        x000C6754s = x000C6754c(x000C6754k, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        x000C6754d(x000C6754s);
        x000C6754b(x000C6754o);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6754);
#endif

void func_000C6800(void) {
    func_000C6754(1, 0xFFFF);
}

void func_000C6820(void) {
    func_000C6754(0, 0xFFFF);
}

s32 *func_000C6840(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_000C68EC(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 func_0006DE6C(s32 arg0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    register s32 r __asm__("$3");
    s32 t;
    func_000C6840(sp0, arg0, (s32)key);
    sp10[0] = 0;
    t = sp0[0];
    r = t + 0x10;
    if (t == 0) {
        sp20[0] = key[0];
        func_0006DF68(sp30, arg0, sp20);
        t = sp30[0];
        r = t + 0x10;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DE6C);
#endif
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6878);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
void *g2_(void *) __asm__("func_000C68EC");
void h2_(void *, void *) __asm__("func_0006DFAC");
void func_000C68A8(void *a) __asm__("func_000C68A8");
void func_000C68A8(void *a) { void *r = g2_(a); if (r) h2_(a, r); }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68A8);
#endif
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C327C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4888);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4BEC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4C6C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4E34);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4E88);
#endif

#if FW_VERSION == 282
void func_000C68A8(s32 arg0, s32 arg1) {
    struct Unk_func_000C68A8_temp_v0 *temp_v0;

    temp_v0 = func_000C68EC(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_000C6AB4(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION < 260 || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" s32 func_000C68EC(s32 arg0, s32 arg1) {
    void *n = *(void **) arg0;
    u32 key;
    u32 k;
    s32 pad;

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
    __asm__ volatile("" : "=m"(pad));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68EC);
#endif
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C327C);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct It_0006DF68 { void *n; It_0006DF68(void *p) : n(p) {} It_0006DF68(const It_0006DF68 &o) : n(o.n) {} };
struct Pr_0006DF68 { It_0006DF68 first; bool second; Pr_0006DF68(const It_0006DF68 &a, const bool &b) : first(a), second(b) {} Pr_0006DF68(const Pr_0006DF68 &o) : first(o.first), second(o.second) {} };
extern "C" void *ins_0006DF68(void *, void *, bool *) __asm__("func_0006E0FC");
extern "C" Pr_0006DF68 f_0006DF68(void *t, void *k) __asm__("func_0006DF68");
extern "C" Pr_0006DF68 f_0006DF68(void *t, void *k) {
    bool b;
    It_0006DF68 it(ins_0006DF68(t, k, &b));
    return Pr_0006DF68(it, b);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DF68);
#endif
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DFAC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C3530);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E0FC);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E268);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E2D8);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E4BC);
#endif

#if FW_VERSION < 260
void func_0006E630(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_0006E670(M2C_UNK **arg0, M2C_UNK *arg1) {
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
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6944);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6CE0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6E18);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6E98);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7060);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C70B4);
#endif

void func_000C7108(void) {
    func_000C7124();
}

#if FW_VERSION < 260
void func_000C7124(s32 *arg0) __asm__("func_000C7124");
void func_000C7124(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7124);
#endif

void func_000C717C(s32 arg0) {
    func_000C7198();
}

#if FW_VERSION == 100
void func_0006E710() __asm__("func_0006E710");
void func_000C7198(void) __asm__("func_000C7198");
void func_000C7198(void) { func_0006E710(); }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7198);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4F98);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E710);

void *func_0006E798(void **arg0) {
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

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C71C4);
#endif

s32 func_000C7280(s32 arg0, s32 arg1) {
    return D_001A4624 == arg1;
}

s32 func_000C7294(void) {
    return D_001A4624;
}

s32 func_000C72A0(void) {
    return D_001A4624;
}

#if FW_VERSION == 100
extern "C" void xa000C72AC(void *, void *) __asm__("func_000C8C10");
extern "C" void xb000C72AC(void *, void *) __asm__("func_000C8C60");
extern char xv000C72AC[] __asm__("D_00199230");
extern char xw000C72AC[] __asm__("D_001ABCF0");
extern "C" void xc000C72AC(char *self, s32 a1) __asm__("func_000C72AC");
extern "C" void xc000C72AC(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = xv000C72AC;
    *(const void **)(self + 4) = xw000C72AC;
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    xa000C72AC(self + 0x150, t1);
    xa000C72AC(self + 0x160, t1);
    xa000C72AC(self + 0x170, t1);
    xa000C72AC(self + 0x180, t1);
    xa000C72AC(self + 0x190, t1);
    xb000C72AC(self + 0x1A0, t2);
    __asm__("" : : "r"(pad));
    *(s32 *)(self + 0x1AC) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C72AC);
#endif

#if FW_VERSION == 100
extern "C" void xa000C7358(void *, void *) __asm__("func_000C8C10");
extern "C" void xb000C7358(void *, void *) __asm__("func_000C8C60");
extern char xv000C7358[] __asm__("D_00199230");
extern char xw000C7358[] __asm__("D_001ABCF0");
extern "C" void xc000C7358(char *self, s32 a1) __asm__("func_000C7358");
extern "C" void xc000C7358(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = xv000C7358;
    *(const void **)(self + 4) = xw000C7358;
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    xa000C7358(self + 0x150, t1);
    xa000C7358(self + 0x160, t1);
    xa000C7358(self + 0x170, t1);
    xa000C7358(self + 0x180, t1);
    xa000C7358(self + 0x190, t1);
    xb000C7358(self + 0x1A0, t2);
    __asm__("" : : "r"(pad));
    *(s32 *)(self + 0x1AC) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7358);
#endif

#if FW_VERSION == 100
extern "C" void s1_C7404(void *) __asm__("func_000C8C9C");
extern "C" void s2_C7404(void *) __asm__("func_000C8C20");
extern "C" void s3_C7404(void *) __asm__("func_00001DB4");
extern "C" void s4_C7404(char *t) __asm__("func_000C7404");
extern "C" void s4_C7404(char *t) {
    *(void **)t = &D_00199230;
    s1_C7404(t + 0x1A0);
    s2_C7404(t + 0x190);
    s2_C7404(t + 0x180);
    s2_C7404(t + 0x170);
    s2_C7404(t + 0x160);
    s2_C7404(t + 0x150);
    s3_C7404(t + 4);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7404);
#endif

#if FW_VERSION == 100
extern "C" void s1_C7470(void *) __asm__("func_000C8C9C");
extern "C" void s2_C7470(void *) __asm__("func_000C8C20");
extern "C" void s3_C7470(void *) __asm__("func_00001DB4");
extern "C" void s4_C7470(char *t) __asm__("func_000C7470");
extern "C" void s4_C7470(char *t) {
    *(void **)t = &D_00199230;
    s1_C7470(t + 0x1A0);
    s2_C7470(t + 0x190);
    s2_C7470(t + 0x180);
    s2_C7470(t + 0x170);
    s2_C7470(t + 0x160);
    s2_C7470(t + 0x150);
    s3_C7470(t + 4);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7470);
#endif

#if FW_VERSION == 100
extern "C" void s1_C74DC(void *) __asm__("func_000C8C9C");
extern "C" void s2_C74DC(void *) __asm__("func_000C8C20");
extern "C" void s3_C74DC(void *) __asm__("func_00001DB4");
extern "C" void s4_C74DC(char *t) __asm__("func_000C74DC");
extern "C" void s4_C74DC(char *t) {
    *(void **)t = &D_00199230;
    s1_C74DC(t + 0x1A0);
    s2_C74DC(t + 0x190);
    s2_C74DC(t + 0x180);
    s2_C74DC(t + 0x170);
    s2_C74DC(t + 0x160);
    s2_C74DC(t + 0x150);
    s3_C74DC(t + 4);
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C74DC);
#endif

#if FW_VERSION < 282
void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), (0x14 + LAYOUT_200_P4))();
}
#else
void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0) {
    (*arg0)->unk18();
}
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11HandlerProcEPNS_7PhEventE);

#if FW_VERSION < 200
int paf::PhHandler::HandleFocusEvent(paf::PhEvent *e) {
    switch ((u32) *(u16 *) ((u8 *) e + 4)) {
    case 0x81:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x30)(this, e);
        return 1;
    case 0x82:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x2C)(this, e);
        return 1;
    case 0x83:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x28)(this, e);
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandleFocusEventEPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7708);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C786C);

#if FW_VERSION < 270
int paf::PhHandler::HandleKeycodeEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x11:
        DoCallBack(0x10001, e);
        break;
    case 0x12:
        DoCallBack(0x10002, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler18HandleKeycodeEventEPNS_7PhEventE);
#endif

#if FW_VERSION < 270
int paf::PhHandler::HandleAnalogEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x21:
        DoCallBack(0x10006, e);
        break;
    case 0x22:
        DoCallBack(0x10007, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler17HandleAnalogEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandlePointEventEPNS_7PhEventE);
#else
s32 paf::PhHandler::HandlePointEvent(paf::PhEvent* cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    u32 temp_a0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x1000B, (paf::PhEvent*) (arg1));
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x40000);
    }
    return 1;
}
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler18HandleCommandEventEPNS_7PhEventE);
#else
s32 paf::PhHandler::HandleCommandEvent(paf::PhEvent* cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    u32 temp_a0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x2000E, (paf::PhEvent*) (arg1));
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}
#endif

#if FW_VERSION < 270
int paf::PhHandler::HandleSystemEvent(paf::PhEvent* cxxp1) {
    void *self = (void *) this;
    void *arg1 = (void *) cxxp1;
    u32 temp_a0;

    _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE((s32) self, 0x20000, (s32) arg1);
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler17HandleSystemEventEPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7C50);

int paf::PhHandler::IsCallBack(int id) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_000C7C50(this, id, &first, &last) < 0) {
        return 0;
    }
    for (; first != last; first++) {
        if (first.p->id == id) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8140);

void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x100000, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (arg1), (void*) (arg2));
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C83C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C84B4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_DDA68BE8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11KillTimerCBEi);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler9IsTimerCBEi);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071190);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C87BC);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199218);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071258);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13PauseTimerAllEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::PauseTimerAll() {
    struct Unk_scePaf_01CF521E_0 *arg0 = (struct Unk_scePaf_01CF521E_0 *) this;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk10;
    var_a1 = 1;
    if ((((u32) temp_v0 >> 0x10) & 1) == 0) {
        arg0->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13StartTimerAllEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::StartTimerAll() {
    void *arg0 = (void *) this;
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 & 0xFFFEFFFF);
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000713BC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007148C);

void func_00071510(void) {
    func_0007148C(1, 0xFFFF);
}

void func_00071530(void) {
    func_0007148C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071550);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006FCA0);

s32 func_0006FE18(void *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if (((temp_v0 >> 0x10) & 1) == 0) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 | 0x10000);
        var_a1 = 0;
    }
    return var_a1;
}

s32 func_0006FE44(void *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 & 0xFFFEFFFF);
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8894);

s32 paf::PhHandler::PauseTimerAll() {
    struct Unk_scePaf_01CF521E_0 *arg0 = (struct Unk_scePaf_01CF521E_0 *) this;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk10;
    var_a1 = 1;
    if (__builtin_allegrex_ext(temp_v0, 0x10, 1) == 0) {
        arg0->unk10 = (s32) (temp_v0 | 0x10000);
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13StartTimerAllEv);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C89F0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8AB8);

void func_000C8B50(void) {
    func_000C8AB8(1, 0xFFFF);
}

void func_000C8B70(void) {
    func_000C8AB8(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8B90);
#endif

void func_000C8C10(struct Unk_func_000C8C10_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C20);

#if FW_VERSION == 100
void *m000C8C60_(u32) __asm__("sce_paf_private_malloc2");
void func_000C8C60(void **a) __asm__("func_000C8C60");
void func_000C8C60(void **a) { a[1] = 0; void **n = (void **)m000C8C60_(56); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C60);
#endif

#if FW_VERSION == 100
s32 a_sce_paf_private_free2(...) __asm__("sce_paf_private_free2");

void h0C8C9C(void **arg0) __asm__("func_000C8C9C");
void h0C8C9C(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v1;

    var_a0 = *arg0;
    var_v1 = M2C_FIELD(var_a0, void **, 4);
    if (var_v1 != var_a0) {
        do {
            M2C_FIELD(var_v1, M2C_UNK **, 0xC) = &D_00199AF8;
            temp_s0 = M2C_FIELD(var_v1, void **, 4);
            a_sce_paf_private_free2(var_v1);
            var_a0 = *arg0;
            var_v1 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    a_sce_paf_private_free2(var_a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000716C4);
#endif

#if FW_VERSION == 100
struct V12_C8D04 { s32 a, b, c; };
struct V16_C8D04 { V12_C8D04 v; u8 d; u8 pad[3]; };
struct Vec16_C8D04 { V16_C8D04 *data; s32 size; s32 cap; };
extern "C" void func_000C8FF4(Vec16_C8D04 *, s32);
extern "C" void func_000C8D04(Vec16_C8D04 *v, V16_C8D04 *e) {
    if (v->cap < v->size + 1) {
        func_000C8FF4(v, v->cap + 10);
    }

    V16_C8D04 *p = v->data + v->size;
    if (p != 0) {
        p->v = e->v;
        p->d = e->d;
    }
    v->size++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8D04);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8D98);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8EA0);

#if FW_VERSION == 100
extern M2C_UNK D_00199AF8;
extern "C" void free2_c8f80(void *) __asm__("sce_paf_private_free2");

extern "C" void ***func_000C8F80(void ***arg0, void *arg1, void **arg2) {
    void **n = (void **) *arg2;
    void **next = (void **) n[1];
    void **prev = (void **) n[0];

    n[3] = &D_00199AF8;
    *next = prev;
    ((void **) n[0])[1] = next;
    free2_c8f80(n);
    *arg0 = next;
    ((s32 *) arg1)[1] = ((s32 *) arg1)[1] - 1;
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8F80);

#endif
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8FF4);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071B1C);

void ***func_00071BC8(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    temp_a1 = M2C_FIELD(temp_v1, void **, 0);
    *temp_s0 = temp_a1;
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071C30);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071C6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C90D0);

void ***func_000C917C(void ***arg0, struct Unk_func_000C917C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000C917C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C91E4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9220);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199230);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001930B0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199278);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9278);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199290);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992A0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992B0);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CC48);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992C0);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992C4);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193108);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CC58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B1BC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012D864);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992D0);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992F8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992FC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199304);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199308);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019930C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9540);

#if FW_VERSION == 100
extern "C" void h720(char *) __asm__("func_000CC720");
extern "C" void h6D0(char *) __asm__("func_000CC6D0");
extern "C" void hC450(char *) __asm__("func_0000C450");
void func_000C9788(char *p) __asm__("func_000C9788");
void func_000C9788(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF4));
    h720(p + 0xC8);
    h6D0(p + 0xB8);
    hC450(p + 0xAC);
    hC450(p + 0xA0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9788);
#endif

#if FW_VERSION == 100
extern "C" void h720(char *) __asm__("func_000CC720");
extern "C" void h6D0(char *) __asm__("func_000CC6D0");
extern "C" void hC450(char *) __asm__("func_0000C450");
void func_000C9810(char *p) __asm__("func_000C9810");
void func_000C9810(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF4));
    h720(p + 0xC8);
    h6D0(p + 0xB8);
    hC450(p + 0xAC);
    hC450(p + 0xA0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9810);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9898);

#if FW_VERSION == 100
void func_000CAC40(paf::PhWidget *, paf::PhTimer *, int, void *) __asm__("func_000CAC40");
int func_000C98D8(void *, void *) __asm__("func_000C98D8");
int func_000C98D8(void *p, void *q) {
    return (*(paf::PhWidget **) ((u8 *) p + 0x80))->SetTimeout(0, *(float *) (*(u8 **) ((u8 *) p + 0xEC) + 0x64), func_000CAC40, q);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C98D8);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C990C);

#if FW_VERSION < 282
void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, u8 *), (0x94 + LAYOUT_200_P4))(temp_a0, 0x12, &arg0->pad0[0x60]);
}
#else
void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    struct Unk_vt_func_000C99E0_temp_a0 **temp_a0;

    temp_a0 = arg0->unk8C;
    (*temp_a0)->unk98(temp_a0, 0x12, (u8 *)arg0 + 0x60);
}
#endif

#if FW_VERSION == 100
extern "C" float pA1(char *p) __asm__("func_000C9A10");
extern "C" float pA1(char *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)(p + 0x98)) {
        f = *(float *)(*(char **)(p + 0xEC) + 0x54);
        v[1] = f;
    }
    __asm__ volatile("" : : "r"(v));
    return f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9A10);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9A34);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9B0C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9C60);

#if FW_VERSION < 200
#if FW_VERSION == 100
int func_00071140(void *p) __asm__("func_00071140");
int func_00071140(void *p) {
    return (u32) ((paf::PhText *) *(void **) ((u8 *) p + 0x8C))->GetLineCount() < 2;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071140);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C36DC);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071160);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA1D0);
#endif

#if FW_VERSION == 100
struct T_xCA494; struct W_xCA494;
extern "C" void sfCA494x(void *, float, bool, int) __asm__("_ZN3paf8PhWidget8ShowFadeEfbi");
extern "C" void stCA494x(void *, int, float, void (*)(W_xCA494 *, T_xCA494 *, int, void *), void *) __asm__("_ZN3paf8PhWidget10SetTimeoutEifPFvPS0_PNS_7PhTimerEiPvES4_");
extern "C" void cbCA494x(W_xCA494 *, T_xCA494 *, int, void *) __asm__("func_000CA50C");
extern "C" void xCA494x(void *w, int, int, char *o) __asm__("func_000CA494");
extern "C" void xCA494x(void *w, int, int, char *o) {
    sfCA494x(*(void **)(o + 0x84), *(float *)(*(char **)(o + 0xEC) + 0x64), true, 0);
    stCA494x(w, 1, 0.0f, 0, 0);
    register char *q __asm__("$3") = *(char **)(o + 0xEC);
    stCA494x(*(void **)(o + 0x80), 2, *(float *)(q + 0x64), cbCA494x, o);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA494);
#endif

#if FW_VERSION == 100
 extern "C" s32 aSTO(void *, s32, float, void *, void *) __asm__("_ZN3paf8PhWidget10SetTimeoutEifPFvPS0_PNS_7PhTimerEiPvES4_");
s32 h0CA50C(char *self, s32 a1, s32 a2, char *obj) __asm__("func_000CA50C");
s32 h0CA50C(char *self, s32 a1, s32 a2, char *obj) {
    obj[0xF0] = 1;
    return aSTO(self, 2, 0.0f, 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA50C);
#endif

void func_000CA53C(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x90) = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA544);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA670);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA760);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA850);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000732C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA980);
#endif

void func_000CAAD4(void) {
}

void func_000CAADC(void) {
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAAE4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAB8C);

#if FW_VERSION < 200
void func_000CAC40(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg3, s32 *, 0x80);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAC40);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAC78);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073668);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073688);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD2C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD4C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAF88);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB0D4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB1C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB2F0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB458);

void func_000CB824(s32 arg0) {
    func_000CC8B0(arg0 + 0xAC);
    func_000C9B0C(arg0);
}

#if FW_VERSION == 100
struct V_6741 { float x, y; s32 z; float w; char b; };
extern "C" void c_4540C_6741(void *) __asm__("func_000C9B0C");
extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    c_4540C_6741(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6741C662);

#endif
#if FW_VERSION < 200
void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    s32 p = *(s32 *) ((u8 *) this + 0x88);

    if (p != 0) {
        vec4 color(r, g, b, a);

        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x50)(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox8SetColorEffff);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072600);
#endif

#if FW_VERSION == 100
extern "C" void c_CB92C_h(char *) __asm__("func_000C9B0C");
extern "C" void dCB92C(char *p, float a, float b) __asm__("func_000CB92C");
extern "C" void dCB92C(char *p, float a, float b) {
    float *q = (float *)(p + 0x60);
    *q = a;
    q[3] = 1.0f;
    q[1] = b;
    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(q + 2) = 0;
    c_CB92C_h(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB92C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_09AC6844);
#else
void scePaf_09AC6844(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xE8) = fparg0;
    func_000C9B0C((s32) arg0);
}
#endif

void func_000CB988(struct Unk_func_000CB988_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB990);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBAD0);

#if FW_VERSION < 200
int paf::MessageBox::HideDelete() {
    s32 p = *(s32 *) ((u8 *) this + 0x90);

    if (p != 0) {
        ((paf::PhHandler *) p)->SetCallBack(0x100001, 0, 0);
        if (*(u32 *) (*(u8 **) ((u8 *) this + 0x80) + 0x14) & 0x80) {
            (*(paf::PhWidget **) ((u8 *) this + 0x90))->SetFocus(0, true);
        }
    }
    func_000CBAD0(this);
    return func_000C98D8(this, this);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox10HideDeleteEv);
#endif

void func_000CBC30(struct Unk_func_000CBC30_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000CBC88(arg0, arg1, arg2, 0, arg3, (s32) &D_001A4628, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000CBC88(arg0, arg1, arg2, arg3, arg4, (s32) &D_001A4628, arg5);
}

#if FW_VERSION == 100
extern "C" s32 c_xCBC88x(s32, s32, s32, s32, s32, s32, s32, s32, float, s32) __asm__("scePaf_6840D208");
extern const char k_xCBC88x __asm__("D_001A4628");
extern "C" s32 xCBC88x(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) __asm__("func_000CBC88");
extern "C" s32 xCBC88x(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return c_xCBC88x(a, b, c, d, e, (s32)&k_xCBC88x, 0, 0, 0.0f, g);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBC88);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6840D208);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747AC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747B4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747C4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747D4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747F4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074810);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072BA8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072BB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072BC0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072BD0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072BF0);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBF80);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00072D7C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_F1546D14);

void _ZN3paf10MessageBox25SetQueryButtonInfoHandlerEPFbNS0_10ButtonTypeEPNS0_10ButtonInfoEE(s32 arg0) {
    D_001A4694 = arg0;
}

void func_000CC2B4(s32 arg0) {
    D_001A5BA0 = arg0;
}

void _ZN3paf10MessageBox30SetQueryProgressBarInfoHandlerEPFvPNS0_15ProgressBarInfoEE(s32 arg0) {
    D_001A5BA4 = arg0;
}

void _ZN3paf10MessageBox25SetMessageBoxSoundHandlerEPFvNS0_9SoundTypeEE(s32 arg0) {
    D_001A5BA8 = arg0;
}

void func_000CC2D8(struct Unk_func_000CC2D8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_001A4628;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_FE575092);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6C3BBB68);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_FA05BF7B);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC600);

void func_000CC680(void) {
    func_000CC600(1, 0xFFFF);
}

void func_000CC6A0(void) {
    func_000CC600(0, 0xFFFF);
}

void func_000CC6C0(struct Unk_func_000CC6C0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC6D0);

void func_000CC710(struct Unk_func_000CC710_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC720);

void ***func_000CC760(void ***arg0, struct Unk_func_000CC760_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000CC760_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION == 100
struct VP000CC7C8 { s32 *data; s32 n; s32 cap; };
extern "C" void vg000CC7C8(VP000CC7C8 *, int) __asm__("func_000CC9CC");
void vp000CC7C8(VP000CC7C8 *, s32 *) __asm__("func_000CC7C8");
void vp000CC7C8(VP000CC7C8 *v, s32 *x) {
    s32 n = v->n;
    if (v->cap < n + 1) {
        vg000CC7C8(v, v->cap + 10);
        n = v->n;
    }
    __asm__("" : "+r"(n));
    s32 *d = v->data + n;
    if (d != 0) *d = *x;
    v->n = n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC7C8);
#endif

#if FW_VERSION == 100
struct VP000CC83C { s32 *data; s32 n; s32 cap; };
extern "C" void vg000CC83C(VP000CC83C *, int) __asm__("func_000CCA8C");
void vp000CC83C(VP000CC83C *, s32 *) __asm__("func_000CC83C");
void vp000CC83C(VP000CC83C *v, s32 *x) {
    s32 n = v->n;
    if (v->cap < n + 1) {
        vg000CC83C(v, v->cap + 10);
        n = v->n;
    }
    __asm__("" : "+r"(n));
    s32 *d = v->data + n;
    if (d != 0) *d = *x;
    v->n = n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC83C);
#endif

#if FW_VERSION == 100
struct Ss_C8B0 { char *d; int n; };
extern "C" void fs_C8B0(void *) __asm__("sce_paf_private_free2");
extern "C" void *ms_C8B0(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void cs_C8B0(void *, void *, unsigned) __asm__("sce_paf_private_memcpy");
extern "C" Ss_C8B0 *fz_C8B0(Ss_C8B0 *t, Ss_C8B0 *o) __asm__("func_000CC8B0");
extern "C" Ss_C8B0 *fz_C8B0(Ss_C8B0 *t, Ss_C8B0 *o) {
    if (t->d != (char*)&D_001ABCF4) fs_C8B0(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_001ABCF4;
        t->n = 0;
        return t;
    }
    char *p = (char *)ms_C8B0((n + 1) << 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    cs_C8B0(p, o->d, m * 2 + 2);
    return t;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC8B0);
#endif

#if FW_VERSION == 100
extern "C" void *hmalloc2(u32) __asm__("sce_paf_private_malloc2");
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
void func_000CC94C(Hd *p, s32 *q) __asm__("func_000CC94C");
void func_000CC94C(Hd *p, s32 *q) {
    Nd *n = (Nd *)hmalloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC94C);
#endif

#if FW_VERSION == 100
struct V_000CC9CC { void **d; int n; int cap; };
extern "C" void *ma_000CC9CC(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_000CC9CC(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_000CC9CC(V_000CC9CC *, int) __asm__("func_000CC9CC");
extern "C" void gr_000CC9CC(V_000CC9CC *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_000CC9CC(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_000CC9CC(n * sizeof(T));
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
        fr_000CC9CC(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC9CC);
#endif

#if FW_VERSION == 100
struct V_000CCA8C { void **d; int n; int cap; };
extern "C" void *ma_000CCA8C(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_000CCA8C(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_000CCA8C(V_000CCA8C *, int) __asm__("func_000CCA8C");
extern "C" void gr_000CCA8C(V_000CCA8C *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_000CCA8C(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_000CCA8C(n * sizeof(T));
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
        fr_000CCA8C(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCA8C);
#endif

#if FW_VERSION == 100
void *m000CCB4C_(u32) __asm__("sce_paf_private_malloc2");
void func_000CCB4C(void **a) __asm__("func_000CCB4C");
void func_000CCB4C(void **a) { a[1] = 0; void **n = (void **)m000CCB4C_(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCB4C);
#endif

#if FW_VERSION == 100
extern "C" void hfree2(void *) __asm__("sce_paf_private_free2");
struct N88 { N88 *a; N88 *b; };
void func_000CCB88(N88 **p) __asm__("func_000CCB88");
void func_000CCB88(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        hfree2(n);
        n = nx;
        h = *p;
    }
    hfree2(h);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCB88);
#endif

void func_000CCBE0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_000CCC00(void) {
    sce_paf_private_free();
}

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199360);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199364);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCC1C);

void func_000CCE8C(float arg0) {
}

#if FW_VERSION == 100
extern s32 D_001A5BAC;
extern "C" void e1_CE94() __asm__("func_000CDB84");
extern "C" void e2_CE94(s32) __asm__("func_0006B2E4");
extern "C" void e3_CE94(s32) __asm__("func_000C3778");
extern "C" void e5_CE94() __asm__("func_000C36A0");
extern "C" void e4_CE94(float x) __asm__("func_000CCE94");
extern "C" void e4_CE94(float x) {
    e1_CE94();
    func_000D5CFC(x);
    e5_CE94();
    e2_CE94(D_001A5BAC);
    e3_CE94(D_001A5BAC);
    func_0007DD34(D_001A53FC);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCE94);
#endif

#if FW_VERSION == 100
extern s32 D5BAC_ __asm__("D_001A5BAC");
void c3b04_(s32) __asm__("func_000C3B04");
void func_000CCEEC(void) __asm__("func_000CCEEC");
void func_000CCEEC(void) { c3b04_(D5BAC_); }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCEEC);
#endif

#if FW_VERSION == 100
void func_000CCE8C(float) __asm__("func_000CCE8C");
void func_000CCE94(float) __asm__("func_000CCE94");
void func_000CCEEC(float) __asm__("func_000CCEEC");
void func_000CCF10(float f) __asm__("func_000CCF10");
void func_000CCF10(float f) { func_000CCE8C(f); func_000CCE94(f); func_000CCEEC(f); }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCF10);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCF44);

#if FW_VERSION == 100
void func_000D5CB0() __asm__("func_000D5CB0");
void func_00073B80(void) __asm__("func_00073B80");
void func_00073B80(void) { func_000D5CB0(); }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073B80);
#endif

void func_000CD02C(void) {
    func_000D5CE4();
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD048);

#if FW_VERSION == 100
extern "C" void xEvC1_CD0E4(void *, u32, u32, u32, s32, s32, s32, s32) __asm__("_ZN3paf7PhEventC1Ejjjiiii");
extern "C" void xC34F0_CD0E4(void *) __asm__("func_000C34F0");
void hCD0E4(u32 a, s32 b, s32 c, s32 d) __asm__("func_000CD0E4");
void hCD0E4(u32 a, s32 b, s32 c, s32 d) {
    char ev[0x20];
    xEvC1_CD0E4(ev, a, 0x100000, 0, b, c, d, 0);
    xC34F0_CD0E4(ev);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD0E4);
#endif

#if FW_VERSION == 100
extern "C" void xEvC1_PSp(void *, u32, u32, u32, s32, s32, s32, s32) __asm__("_ZN3paf7PhEventC1Ejjjiiii");
extern "C" void xC34F0_PSp(void *) __asm__("func_000C34F0");
extern "C" void dPSp(u32 a, s32 b, s32 c) __asm__("PhiPostSystemEvent");
extern "C" void dPSp(u32 a, s32 b, s32 c) {
    char ev[0x20];
    xEvC1_PSp(ev, a, 0x200000, 0, b, c, 0, 0);
    xC34F0_PSp(ev);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", PhiPostSystemEvent);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075908);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD164);
#endif

#if FW_VERSION == 100
extern "C" void h528(char *, void *) __asm__("func_000CD528");
extern "C" void h538(char *, char *) __asm__("func_000CD538");
void func_000CD1A8(char *p, char *q) __asm__("func_000CD1A8");
void func_000CD1A8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    h528(r, t);
    h538(r, q);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD1A8);
#endif

#if FW_VERSION == 100
extern "C" void h528(char *, void *) __asm__("func_000CD528");
extern "C" void h538(char *, char *) __asm__("func_000CD538");
void func_000CD1F8(char *p, char *q) __asm__("func_000CD1F8");
void func_000CD1F8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    h528(r, t);
    h538(r, q);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD1F8);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD248);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD2B0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073E44);

#if FW_VERSION == 100
extern "C" void func_000CD8B8(s32, s32);
extern "C" s32 func_000CD388(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_000CD8B8(a + 4, b);
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD388);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD3B8);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075BD0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD42C);
#endif

void func_000CD528(struct Unk_func_000CD528_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_000CD538(struct Unk_func_000CD538_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_000CD96C((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD56C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD6C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD8B8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD96C);

#if FW_VERSION == 100
extern "C" void cCDA98a(void) __asm__("func_0007B0E4");
extern "C" void cCDA98b(void *, void *) __asm__("func_000D50E0");
extern "C" void cCDA98c(void *) __asm__("func_000D5170");
extern void *xCDA98g __asm__("D_001397E4");
extern void *xCDA98h __asm__("D_00139800");
extern "C" s32 xCDA98x(void *a, void *b) __asm__("func_000CDA98");
extern "C" s32 xCDA98x(void *a, void *b) {
    xCDA98h = a;
    cCDA98a();
    void *g = xCDA98g;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        cCDA98b(g, b);
        xCDA98g = g;
        if (!g) return -1;
    }
    cCDA98c(g);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDA98);
#endif

#if FW_VERSION == 100
extern void *y493D4d __asm__("D_001397E4");
extern s32 y493D4e __asm__("D_00139800");
extern "C" void y493D4a(void *) __asm__("func_0007B9F8");
extern "C" void y493D4c(void) __asm__("func_0007B134");
extern "C" s32 y493D4b(void) __asm__("func_000CDB14");
extern "C" s32 y493D4b(void) {
    y493D4a(y493D4d);
    if (y493D4d) {
        (*(void (**)(void *))(*(char **)y493D4d + 4))(y493D4d);
    }
    y493D4d = 0;
    y493D4c();
    y493D4e = 0;
    func_0006D1B8();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDB14);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDB84);

#if FW_VERSION >= 151 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074700);
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
extern s32 D_00138918; extern s32 D_0013891C;
void func_0007461C(s32 a, s32 b) __asm__("func_0007461C");
void func_0007461C(s32 a, s32 b) { D_00138918 = a; D_0013891C = b; }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007461C);
#endif
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDBF8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199370);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199374);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196E08);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196E88);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196F10);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE40);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196FC4);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197044);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001970CC);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019928C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001980D4_v271);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197104);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CD00);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CD80);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE08);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE40);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CEBC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CF3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CFC4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001934B4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019199C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018D90C);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CFFC);
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012D900);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B2DC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DA00);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DA34);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DAAC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B488);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B50C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011BEC0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001196C0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B540);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012D97C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DA00);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DA34);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DAAC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DB28);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DBAC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DBE0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199380);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199400);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199488);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001994C0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019953C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001995BC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199644);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019967C);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001996F8);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076450);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000765C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076730);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000746CC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074818);

#if FW_VERSION == 100
void fn_A8F8_74964(void *) __asm__("func_0000C450");
extern char k1_74964[] __asm__("D_001997D8");
extern char k2_74964[] __asm__("D_00199128");
extern "C" void func_00074964(void *p) {
    char *t = (char *)p;
    *(void **)t = k1_74964;
    func_000D0C18((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_000D14EC(t + 0x178);
    func_000D0FC4(t + 0x16C);
    func_000C5A2C(t + 0x40);
    fn_A8F8_74964(t + 0x34);
    *(void **)t = k2_74964;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074964);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDC94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDE04);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDF74);
#endif

#if FW_VERSION == 100
void fn_A8F8_CDFD8(void *) __asm__("func_0000C450");
extern char k1_CDFD8[] __asm__("D_001997D8");
extern char k2_CDFD8[] __asm__("D_00199128");
extern "C" void func_000CDFD8(void *p) {
    char *t = (char *)p;
    *(void **)t = k1_CDFD8;
    func_000D0C18((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_000D14EC(t + 0x178);
    func_000D0FC4(t + 0x16C);
    func_000C5A2C(t + 0x40);
    fn_A8F8_CDFD8(t + 0x34);
    *(void **)t = k2_CDFD8;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDFD8);
#endif

#if FW_VERSION == 100
s32 a_func_0000C450(...) __asm__("func_0000C450");
s32 a_func_000D0C18(...) __asm__("func_000D0C18");

void h0CE03C(void *arg0) __asm__("func_000CE03C");
void h0CE03C(void *arg0) {
    extern M2C_UNK D_00199128;
    extern M2C_UNK D_001997D8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001997D8;
    a_func_000D0C18(arg0);
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, 0x18C));
    func_000D14EC(arg0 + 0x178);
    func_000D0FC4(arg0 + 0x16C);
    func_000C5A2C(arg0 + 0x40);
    a_func_0000C450(arg0 + 0x34);
    register void *a __asm__("$2") = &D_00199128;
    M2C_FIELD(arg0, void **, 0) = a;
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE03C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE0A8);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000768C4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074AF8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE108);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE480);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074E3C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE4E4);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076CA4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074EA0);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE548);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F08);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F10);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F24);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F2C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F34);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F3C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE5EC);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075048);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075068);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE728);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE7E4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE8C4);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770FC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007710C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007711C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000752D8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000752E8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000752F8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075308);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075318);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE9D0);

#if FW_VERSION == 100
extern "C" void xCEC8C_a(char *) __asm__("func_000C5E7C");
extern "C" float xCEC8C_b(char *) __asm__("func_000C6480");
extern "C" void xCEC8C_c(char *) __asm__("func_000D0CD4");
extern "C" void xCEC8C_d(char *, s32) __asm__("func_000CDBF8");
s32 hCEC8C(char *o) __asm__("func_000CEC8C");
s32 hCEC8C(char *o) {
    char *p = o + 0x40;
    xCEC8C_a(p);
    *(float *)(o + 0x154) = xCEC8C_b(p);
    xCEC8C_c(o);
    xCEC8C_d(o, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEC8C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CECE4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CED9C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEE18);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C82C8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEEAC);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEF14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CF368);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFA94);

#if FW_VERSION == 100
s32 a_func_000D0CD4(...) __asm__("func_000D0CD4");
void h0CFB7C(void *arg0, float fparg0) __asm__("func_000CFB7C");
void h0CFB7C(void *arg0, float fparg0) {
    float var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 0.0f;
    }
    if (M2C_FIELD(arg0, float *, 0x14C) == var_f12) {

    } else {
        M2C_FIELD(arg0, float *, 0x14C) = var_f12;
        a_func_000D0CD4((s32) arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFB7C);
#endif

#if FW_VERSION < 200
int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000CDBF8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf7PhSText15SetColumnOffsetEf);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFC48);
#else
s32 func_000CFC48(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = -1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x38) >= arg1) {
        if (M2C_FIELD(arg0, u32 *, 0x158) != arg1) {
            goto block_3;
        }
        if (M2C_FIELD(arg0, s32 *, 0x184) & 0x20) {
block_3:
            M2C_FIELD(arg0, u32 *, 0x158) = arg1;
            M2C_FIELD(arg0, s32 *, 0x184) = (s32) (M2C_FIELD(arg0, s32 *, 0x184) & ~0x20);
            func_000D0D3C((s32) arg0);
        }
        D_001397E8 = 0;
        var_a2 = 0;
    }
    return var_a2;
}
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFCB0);

#if FW_VERSION == 100
extern s32 y4B5D0a __asm__("D_001397E8");
extern "C" void y4B5D0b(char *) __asm__("func_000D0D3C");
extern "C" s32 y4B5D0c(char *self, u32 n) __asm__("func_000CFD10");
extern "C" s32 y4B5D0c(char *self, u32 n) {
    if (*(u32 *)(self + 0x184) & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = *(u32 *)(self + 0x158);
    u32 lim = *(u32 *)(self + 0x38);
    if (lim < cur + n) n = lim - cur;
    *(u32 *)(self + 0x158) = cur + n;
    y4B5D0b(self);
    y4B5D0a = 0;
    return n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFD10);
#endif

#if FW_VERSION == 100
s32 a_func_000D0D3C(...) __asm__("func_000D0D3C");

u32 h0CFD84(void *arg0, u32 arg1) __asm__("func_000CFD84");
u32 h0CFD84(void *arg0, u32 arg1) {
    u32 temp_v1;
    u32 var_s0;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x15C);
    var_s0 = arg1;
    if (temp_v1 < arg1) {
        M2C_FIELD(arg0, s32 *, 0x158) = 0;
        var_s0 = temp_v1;
        a_func_000D0D3C(arg0);
    }
    if (var_s0 != 0) {
        u32 c = M2C_FIELD(arg0, u32 *, 0x15C);
        s32 f = M2C_FIELD(arg0, s32 *, 0x184);
        M2C_FIELD(arg0, u32 *, 0x15C) = c - var_s0;
        D_001397E8 = 0;
        M2C_FIELD(arg0, s32 *, 0x184) = f | 0x8020;
    }
    return var_s0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFD84);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFDFC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFE84);

#if FW_VERSION >= 150
void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1) {
    func_000CFFE0((s32) arg0, arg0->unk15C, arg1);
}
#else
void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1) {
    func_000CFFE0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x158), arg1);
}
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFFE0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D00DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0130);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0244);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076C80);
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0390);
#endif

#if FW_VERSION >= 150
s32 func_000D0574(struct Unk_func_000D0574_0 *arg0) {
    return arg0->unk188 == 0;
}
#else
s32 func_000D0574(struct Unk_func_000D0574_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x184) == 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9954);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0648);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078D18);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076EC4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0580);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0648);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0724);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D07D8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0888);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0A50);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0C18);

#if FW_VERSION == 100
extern "C" float y4C594a(float) __asm__("sce_paf_private_floorf");
extern "C" void y4C594b(char *self) __asm__("func_000D0CD4");
extern "C" void y4C594b(char *self) {
    float fl = y4C594a(*(float *)(self + 0x14C));
    float fr = *(float *)(self + 0x14C) - fl;
    float w = *(float *)(self + 0x154);
    float t = w * fr;
    if (0.0f < w) {
        float k = *(float *)(self + 0x78);
        *(float *)(self + 0x150) = (*(float *)(self + 0x124) + k + t) / (w + k);
    } else {
        *(float *)(self + 0x150) = 0.0f;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0CD4);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0D3C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000775A8);
#endif

#if FW_VERSION == 100
void func_00077620(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007949C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000794D8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0E20);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0E94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0ED0);
#endif

void func_000D0EE0(struct Unk_func_000D0EE0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0EF0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0FC4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1098);

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079878);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00077998);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1390);

#if FW_VERSION == 100
void *m000D14B0_(u32) __asm__("sce_paf_private_malloc2");
void func_000D14B0(void **a) __asm__("func_000D14B0");
void func_000D14B0(void **a) { a[1] = 0; void **n = (void **)m000D14B0_(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D14B0);
#endif

#if FW_VERSION == 100
extern "C" void hfree2(void *) __asm__("sce_paf_private_free2");
void func_000D14EC(N88 **p) __asm__("func_000D14EC");
void func_000D14EC(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        hfree2(n);
        n = nx;
        h = *p;
    }
    hfree2(h);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D14EC);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1544);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D15A0);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00077FB8);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00077DC8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D16A0);
#endif

void ***func_000D1798(void ***arg0, struct Unk_func_000D1798_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000D1798_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION == 100
extern "C" void *hmalloc2(u32) __asm__("sce_paf_private_malloc2");
void func_000D1800(Hd *p, s32 *q) __asm__("func_000D1800");
void func_000D1800(Hd *p, s32 *q) {
    Nd *n = (Nd *)hmalloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1800);
#endif

#if FW_VERSION == 100
struct LNode_D1880 { LNode_D1880 *next; LNode_D1880 *prev; s32 val; };
struct LIter_D1880 { LNode_D1880 *node; };
struct LList_D1880 { LNode_D1880 *head; s32 size; };
extern "C" LIter_D1880 *func_000D1880(LIter_D1880 *ret, LList_D1880 *list, LIter_D1880 *pos, s32 *val) {
    LNode_D1880 *p = pos->node;
    LNode_D1880 *n = (LNode_D1880 *) sce_paf_private_malloc2(12);
    s32 *q = (s32 *) ((char *) n + 8);
    if (q != 0) {
        *q = *val;
    }
    n->prev = p;
    n->next = p->next;
    list->size++;
    p->next->prev = n;
    p->next = n;
    ret->node = n;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1880);
#endif

#if FW_VERSION == 100
s32 a_sce_paf_private_free2(...) __asm__("sce_paf_private_free2");
void h0D1910(void *arg0) __asm__("func_000D1910");
void h0D1910(void *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    void *var_v0;

    var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            a_sce_paf_private_free2(var_v0);
            var_v1 = M2C_FIELD(arg0, M2C_UNK **, 0);
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    *temp_v0 = temp_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1910);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D196C);

#if FW_VERSION == 100
s32 func_00078110(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0 & 0xFFFF;
    switch (var_a0) {                               /* irregular */
    case 0:
        var_a0 = 0x25C1;
        break;
    case 10:
        var_a0 = 0x21E9;
        break;
    }
    return var_a0;
}
#endif

#if FW_VERSION < 260
void func_00078130(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00078140(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078150);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000781BC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078228);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB060);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A28C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000783CC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D19EC);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1AA4);

void func_000D1AF4(struct Unk_func_000D1AF4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_000D1B04(struct Unk_func_000D1B04_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1B14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1C10);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A5AC);
#else
s32 func_000786B8(u32 arg0) {
    return func_000D1D44((s32) arg0);
}
#endif

void func_000D1D28(s32 arg0) {
    func_000D1D44();
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1D44);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A65C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078764);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1DBC);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001997D8);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DD48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B738);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDD8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE74);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1F58);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000789B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AA64);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AF84);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078B4C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079054);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2030);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D21C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D273C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D28C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2918);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0788);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079210);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B2B8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079314);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2968);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2A84);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2BB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2C4C);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC374);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B554);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000795C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2D20);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2F70);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BA24_h);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079AA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BA70);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079B10);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D30EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3288);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D32DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3388);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BC14);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079CAC);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A028);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C294);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A2F8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3434);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3898);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3B54);
#endif

#if FW_VERSION == 100
extern "C" void q1_D3CB4(void *, s32) __asm__("func_000D49D0");
extern "C" s32 q2_D3CB4(u32 *t, u32 x, s32 unused, u32 y) __asm__("func_000D3CB4");
extern "C" s32 q2_D3CB4(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[7] < x;
    if (x < t[8]) t[8] += y;
    if (x < t[7]) t[7] += y;
    q1_D3CB4(t, 0);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3CB4);
#endif

#if FW_VERSION >= 150
s32 func_000D3D14(struct Unk_func_000D3D14_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk10;
    if ((var_v1 < arg2) && (arg1 < (u32) arg0->unk14)) {
        func_000D49D0(arg0, 3);
        var_v1 = arg0->unk10;
    }
    return var_v1 < arg1;
}
#else
s32 func_000D3D14(struct Unk_func_000D3D14_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    if ((var_v1 < arg2) && (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x20))) {
        func_000D49D0(arg0, 3);
        var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    }
    return var_v1 < arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C4B0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A48C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3D70);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3E2C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A654);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD5F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C764);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A73C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3F3C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D402C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4204);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4488);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4664);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg0->unk8 == 0) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_00079954(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION == 100
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {

    } else {
        func_0011C16C(arg2);
        sceGuDisable(9);
        func_00079954(M2C_FIELD(arg0, s32 *, 0x14), arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION == 282
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if ((arg0->unk8 == 0) || (arg0->unk44 == 0)) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_000D30EC(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D470C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D47C8);

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199450);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199454);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001994F0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199570);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00198298);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019829C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00198338);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001983B8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001972C8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001972CC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197368);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001973E8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193678);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019367C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193718);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193798);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    arg0->unk30 = arg1->unk0;
    arg0->unk34 = arg1->unk4;
    arg0->unk38 = arg1->unk8;
    arg0->unk3C = arg1->unkC;
}
#endif

#if FW_VERSION == 100
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) arg1->unk4;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) arg1->unk8;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) arg1->unkC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007CF9C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D018);
#endif

#if FW_VERSION == 282
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    arg0->unk30 = (s32) arg1->unk0;
    arg0->unk34 = (s32) arg1->unk4;
    arg0->unk38 = (s32) arg1->unk8;
    arg0->unk3C = (s32) arg1->unkC;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AF74);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B020);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D48A8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4924);
#endif

s32 func_000D49D0(struct Unk_func_000D3D14_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}

#if FW_VERSION < 260
void func_0007B0E4(void) {
    s32 temp_v0;

    if (D_00139804 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00078140(temp_v0);
        D_00139804 = (void *) temp_v0;
    }
}

#if FW_VERSION == 100
extern void *g7B134 __asm__("D_00139804");
extern "C" void h781BC(void *) __asm__("func_000781BC");
void func_0007B134() __asm__("func_0007B134");
void func_0007B134() {
    void *s = g7B134;
    if (__builtin_expect(s != 0, 0)) { h781BC(s); ::operator delete(s); }
    g7B134 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B134);
#endif

void func_0007B184(void) {
    if (D_00139804 != NULL) {
        M2C_FIELD(D_00139804, s32 *, 8) = 0;
    }
}
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D49F0);

void func_000D4B20(void) {
    func_000D49F0(1, 0xFFFF);
}

void func_000D4B40(void) {
    func_000D49F0(0, 0xFFFF);
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4B60);

void func_000D4B9C(void **arg0) {
    void *temp_s0;
    struct Unk_func_000D4B9C_var_a0 *var_a0;
    struct Unk_func_000D4B9C_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free(var_a0);
}

void func_000D4BF4(struct Unk_func_000D4BF4_0 *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_000D4BF4_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4C50);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4CDC);
#else
void func_000D4CDC(struct Unk_func_000D4CDC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4CEC);

#if FW_VERSION < 282
#if FW_VERSION == 100
void free2_1(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0007B35C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        free2_1(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B35C);
#endif
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4D2C);
#endif

#if FW_VERSION == 100
struct V12_D4E20 { s32 a, b, c; };
struct Vec12_D4E20 { V12_D4E20 *data; s32 size; s32 cap; };
extern "C" void func_0007B6E8(Vec12_D4E20 *, s32);
extern "C" void func_000D4E20(Vec12_D4E20 *v, V12_D4E20 *e) {
    if (v->cap < v->size + 1) {
        func_0007B6E8(v, v->cap + 10);
    }
    s32 n = v->size;
    V12_D4E20 *p = v->data + n;
    if (p != 0) {
        *p = *e;
    }
    v->size = n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4E20);
#endif

#if FW_VERSION < 282
void func_0007B43C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
void fr0007B44C_(void *) __asm__("sce_paf_private_free2");
void func_0007B44C(s32 *p) __asm__("func_0007B44C");
void func_0007B44C(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } fr0007B44C_(q); } }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B44C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D448);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
void free2_1(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0007B48C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        free2_1(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B48C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B4E0);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct V7B5D8 { void **d; int n; int cap; };
extern "C" void hgr7B5D8(V7B5D8 *, int) __asm__("func_000D4F84");
void d7B5D8(V7B5D8 *a, void **x) __asm__("func_0007B5D8");
void d7B5D8(V7B5D8 *a, void **x) {
    if (a->cap < a->n + 1) hgr7B5D8(a, a->cap + 10);
    void **p = &a->d[a->n];
    if (p) *p = *x;
    a->n++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B5D8);
#endif
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4304);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B64C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B6E8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4EA4);
#endif

#if FW_VERSION == 100
struct V_000D4F84 { void **d; int n; int cap; };
extern "C" void *ma_000D4F84(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_000D4F84(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_000D4F84(V_000D4F84 *, int) __asm__("func_000D4F84");
extern "C" void gr_000D4F84(V_000D4F84 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_000D4F84(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_000D4F84(n * sizeof(T));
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
        fr_000D4F84(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4F84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D804);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void c_A4810(void *, s32, s32, s32) __asm__("func_000BF2C4");
extern "C" void c_50EC8(void *, void *) __asm__("func_000D5608");
extern "C" s32 c_Sema(char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" void c_A46F8(void *, void *, void *) __asm__("func_000BF1AC");
extern "C" char D_001999F0[], D_001999FC[];
struct S_677D0 {
    char *vt;
    s32 p4;
    char f8[12];
    char f14[12];
    s32 f20, f24;
    char f28[8];
    char f30;
};
extern "C" void func_0007B88C(S_677D0 *self, s32 a1) {
    char t[16];
    c_A4810(self, a1, 0x1000, 0);
    self->vt = (char *)&D_00199A10;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = c_Sema(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    c_A46F8(self->f28, sp_, D_001999FC);
    self->f30 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B88C);
#endif
#endif

#if FW_VERSION == 100
extern "C" void xD50E0x(S_677D0 *self, s32 a1) __asm__("func_000D50E0");
extern "C" void xD50E0x(S_677D0 *self, s32 a1) {
    char t[16];
    c_A4810(self, a1, 0x1000, 0);
    self->vt = (char *)&D_00199A10;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = c_Sema(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    c_A46F8(self->f28, sp_, D_001999FC);
    self->f30 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D50E0);
#endif

#if FW_VERSION == 100
extern "C" void hBF480(char *) __asm__("func_000BF480");
s32 func_000D5170(char *p) __asm__("func_000D5170");
s32 func_000D5170(char *p) {
    PafSemaLock l((s32 *)(p + 0x24));
    hBF480(p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5170);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D970);
#endif

#if FW_VERSION == 100
s32 func_0007B9F8(void *arg0) {
    sceKernelWaitSema(M2C_FIELD(arg0, u32 *, 0x24), 1, NULL);
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    func_000BF280(arg0 + 0x28);
    sceKernelSignalSema((s32) M2C_FIELD(arg0, u32 *, 0x24), 1);
    func_000BF4C8(arg0);
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D51C4);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D527C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D53C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5494);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5528);

#if FW_VERSION == 100
void h0D5608(void *p) __asm__("func_000D5608");
void h0D5608(void *p) {
    struct LN { LN *next; LN *prev; };
    struct LH { LN *node; s32 n; };
    LH *l = (LH *)p;
    l->n = 0;
    l->node = (LN *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5608);
#endif

#if FW_VERSION == 100
extern "C" void hfree2(void *) __asm__("sce_paf_private_free2");
void func_000D5644(s32 *p) __asm__("func_000D5644");
void func_000D5644(s32 *p) {
    if (__builtin_expect(p[1] != 0, 0)) {
        s32 *h = (s32 *)p[0];
        s32 *n = (s32 *)h[1];
        s32 *nn = (s32 *)n[1];
        s32 *pp = (s32 *)n[0];
        nn[0] = (s32)pp;
        ((s32 *)n[0])[1] = (s32)nn;
        hfree2(n);
        p[1] = p[1] - 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5644);
#endif

#if FW_VERSION == 100
extern "C" void *hmalloc2(u32) __asm__("sce_paf_private_malloc2");
void func_000D56A0(Hd *p, s32 *q) __asm__("func_000D56A0");
void func_000D56A0(Hd *p, s32 *q) {
    Nd *n = (Nd *)hmalloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D56A0);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5720);

void ***func_000D57AC(void ***arg0, struct Unk_func_000D57AC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000D57AC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
