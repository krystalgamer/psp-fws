/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 282
#if FW_VERSION == 100
void h0D5814(void *arg0) __asm__("func_000D5814");
void h0D5814(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00199A10;
    func_000BF204(arg0 + 0x28);
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, 0x24));
    func_000D58C4(arg0 + 0x14);
    func_000D58C4(arg0 + 8);
    _ZN14Class_0019D238D2Ev(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5814);
#endif

#if FW_VERSION == 100
void h0D5868(void *arg0) __asm__("func_000D5868");
void h0D5868(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00199A10;
    func_000BF204(arg0 + 0x28);
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, 0x24));
    func_000D58C4(arg0 + 0x14);
    func_000D58C4(arg0 + 8);
    _ZN14Class_0019D238D2Ev(arg0);
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5868);
#endif
#else
void func_000D5814(struct Unk_func_000D5814_0 *arg0) {
    arg0->unk0 = &D_00199A10;
    ((paf::Cond *) ((Unk_scePaf_1B043852_0* ) ((u8 *)arg0 + 0x28)))->paf::Cond::~Cond();
    sceKernelDeleteSema(arg0->unk24);
    func_000D58C4((s32) ((u8 *)arg0 + 0x14));
    func_000D58C4((s32) ((u8 *)arg0 + 8));
    _ZN3paf6ThreadD2Ev((s32) arg0);
}

void func_000D5868(struct Unk_func_000D5868_0 *arg0) {
    arg0->unk0 = &D_00199A10;
    ((paf::Cond *) ((Unk_scePaf_1B043852_0* ) ((u8 *)arg0 + 0x28)))->paf::Cond::~Cond();
    sceKernelDeleteSema(arg0->unk24);
    func_000D58C4((s32) ((u8 *)arg0 + 0x14));
    func_000D58C4((s32) ((u8 *)arg0 + 8));
    _ZN3paf6ThreadD2Ev((s32) arg0);
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION == 100
extern "C" void hfree2(void *) __asm__("sce_paf_private_free2");
struct N88 { N88 *a; N88 *b; };
void func_000D58C4(N88 **p) __asm__("func_000D58C4");
void func_000D58C4(N88 **p) {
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
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D58C4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199840);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199844);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199848);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001998A8);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001998E0);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199960);
#endif

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001999F0);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001999FC);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A10);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000CEFE4);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0D5868", func_0007C0CC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D591C);
#endif

INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D59E8);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000CF1C0);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0D5868", func_0007C264);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5AF8);
#endif

#if 0
extern float Dc_ __asm__("D_001A47A0");
extern float Dd_ __asm__("D_001A47A4");
extern float De_ __asm__("D_001A47A8");
void func_000D5CB0(float f) __asm__("func_000D5CB0");
void func_000D5CB0(float f) { f = f * 0.001f; Dc_ = f; De_ = f; Dd_ = 1.0f / f; }
#else
#if FW_VERSION == 100
extern const u32 d_k_h4a[1] __asm__("D_00199A24") = {0x3A83126F};
extern const u32 d_k_h4b[1] __asm__("D_00199A28") = {0x3F800000};
extern const float k_h4a __asm__("D_00199A24");
extern const float k_h4b __asm__("D_00199A28");
extern float D_001A47A0, D_001A47A4, D_001A47A8;
extern "C" void pH4(float x) __asm__("func_000D5CB0");
extern "C" void pH4(float x) {
    x *= k_h4a;
    D_001A47A8 = x;
    D_001A47A0 = x;
    D_001A47A4 = k_h4b / x;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5CB0);
#endif
#endif

#if FW_VERSION == 100
extern float D_001A47A8;
#endif
#if FW_VERSION == 100
void func_000D5CE4(float arg0) __asm__("func_000D5CE4");
void func_000D5CE4(float arg0) {
    D_001A47A8 = arg0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5CE4);
#endif

#if FW_VERSION == 100
float func_000D5CF0(void) {
    return D_001A47A0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5CF0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5CFC);
#else
void func_000D5CFC(float fparg0) {
    D_001A47AC = fparg0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5D08);
#else
float func_000D5D08(void) {
    return D_001A47AC;
}
#endif

#if FW_VERSION == 100
extern const u32 dp_0012DF7C[1] __asm__("D_0012DF7C") = {0x3A83126F};
extern const u32 dp_0012DF80[1] __asm__("D_0012DF80") = {0x3F7FFFEF};
extern const u32 dp_0012DF84[1] __asm__("D_0012DF84") = {0x3F800000};
extern const u32 dp_0012DF88[1] __asm__("D_0012DF88") = {0x3F7EB9F3};
extern const u32 dp_0012DF8C[1] __asm__("D_0012DF8C") = {0x3F67AC99};
extern const u32 dp_0012DF90[1] __asm__("D_0012DF90") = {0x3F4A5F1D};
extern const u32 dp_0012DF94[1] __asm__("D_0012DF94") = {0x3F2FF1EC};
extern const u32 dp_0012DF98[1] __asm__("D_0012DF98") = {0x3F1AAECB};
extern const u32 dp_0012DF9C[1] __asm__("D_0012DF9C") = {0x3F09A269};
extern const u32 dp_0012DFA0[1] __asm__("D_0012DFA0") = {0x3EF7F11F};
extern const u32 dp_0012DFA4[1] __asm__("D_0012DFA4") = {0x3EE10E10};
extern const u32 dp_0012DFA8[1] __asm__("D_0012DFA8") = {0x3ECD9F5B};
extern const u32 dp_0012DFAC[1] __asm__("D_0012DFAC") = {0x3EBDA12F};
extern const u32 dp_0012DFB0[1] __asm__("D_0012DFB0") = {0x3EAFA4AB};
extern const u32 dp_0012DFB4[1] __asm__("D_0012DFB4") = {0x3EA39409};
extern const u32 dp_0012DFB8[1] __asm__("D_0012DFB8") = {0x3E991074};
extern const u32 dp_0012DFBC[1] __asm__("D_0012DFBC") = {0x3E8FD1FA};
extern const u32 dp_0012DFC0[1] __asm__("D_0012DFC0") = {0x4071999A};
extern const u32 dp_0012DFC4[1] __asm__("D_0012DFC4") = {0x3E91EB85};
extern const u32 d_k_p1[1] __asm__("D_0012DFC8") = {0x3F800000};
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A7C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A80);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A84);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A88);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A8C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A90);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A94);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A98);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A9C);
extern const float K7C __asm__("D_0012DF7C");
extern const float K80 __asm__("D_0012DF80");
extern const float K84 __asm__("D_0012DF84");
extern const float K88 __asm__("D_0012DF88");
extern const float K8C __asm__("D_0012DF8C");
extern const float K90 __asm__("D_0012DF90");
extern const float K94 __asm__("D_0012DF94");
extern const float K98 __asm__("D_0012DF98");
extern const float K9C __asm__("D_0012DF9C");
extern const float KA0 __asm__("D_0012DFA0");
extern const float KA4 __asm__("D_0012DFA4");
extern const float KA8 __asm__("D_0012DFA8");
extern const float KAC __asm__("D_0012DFAC");
extern const float KB0 __asm__("D_0012DFB0");
extern const float KB4 __asm__("D_0012DFB4");
extern const float KB8 __asm__("D_0012DFB8");
extern const float KBC __asm__("D_0012DFBC");
extern const float KC0 __asm__("D_0012DFC0");
extern const float KC4 __asm__("D_0012DFC4");
extern float D_001A47A0, D_001A47A4;
struct PT { void *vt; float f4; float f8; int fC; int f10; float f14; float f18; int f1C; int f20; };
extern "C" void pT_D5D14(PT *t, int mode, float a, float b) __asm__("func_000D5D14");
extern "C" void pT_D5D14(PT *t, int mode, float a, float b) {
    float f;
    int n;
    float mn = D_001A47A0;
    b *= K7C;
    a *= K7C;
    t->fC = 0;
    t->f4 = a;
    t->f18 = b;
    if (b < mn) t->f1C = 1;
    n = (int) (t->f4 * D_001A47A4);
    t->f20 = mode;
    t->f10 = 0;
    f = (float) n * D_001A47A0 * K80;
    t->f4 = f;
    if (f < D_001A47A0) t->f4 = D_001A47A0;
    float q = t->f4;
    t->f8 = K84 / q;
    if (t->f20 != 4) return;
    if (n < 15) {
        switch (n) {
    case 1: f = K88; break;
    case 2: f = K8C; break;
    case 3: f = K90; break;
    case 4: f = K94; break;
    case 5: f = K98; break;
    case 6: f = K9C; break;
    case 7: f = KA0; break;
    case 8: f = KA4; break;
    case 9: f = KA8; break;
    case 10: f = KAC; break;
    case 11: f = KB0; break;
    case 12: f = KB4; break;
    case 13: f = KB8; break;
    case 14: f = KBC; break;
        default: f = K84; break;
        }
    } else {
        t->f14 = K84 / ((float) (n - 15) * KC4 + KC0);
        return;
    }
    t->f14 = f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5D14);
#endif

INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5ED4);

#if FW_VERSION == 100
extern const float k_p1 __asm__("D_0012DFC8");
extern "C" void pH1h(float) __asm__("func_000D5FD4");
extern "C" void pH1(void *o, s32 f) __asm__("func_000D5F18");
extern "C" void pH1(void *o, s32 f) {
    if (__builtin_expect(f != 0, 1)) pH1h(k_p1);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5F18);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A7C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A80);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A84);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A88);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A8C);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A90);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A94);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A98);

INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199A9C);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001996B0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001984F8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00197528);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_001938D8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00191DC0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_0018DD30);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_0018D420);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_0011C2E0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00119AE0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_0011B960);
#endif


#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0D5868", D_00199AA0);
#endif

#if FW_VERSION == 100
struct Q5F3C {
    void m0(float, float) __asm__("func_000D61B0");
    void m1(float, float) __asm__("func_000D61E8");
    void m2(float, float) __asm__("func_000D6228");
    void m3(float, float) __asm__("func_000D6260");
    void m4(float, float) __asm__("func_000D62D4");
};
extern "C" void x5F3C(Q5F3C *p, s32 sel) __asm__("func_000D5F3C");
extern "C" void x5F3C(Q5F3C *p, s32 sel) {
    float u;
    switch (sel) {
    case 1:
        p->m1(u, ((float *)p)[1]);
        break;
    default:
    case 0:
        p->m0(u, ((float *)p)[1]);
        break;
    case 2:
        p->m2(u, ((float *)p)[1]);
        break;
    case 3:
        p->m3(u, ((float *)p)[1]);
        break;
    case 4:
        p->m4(u, ((float *)p)[1]);
        break;
    }
}
__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5F3C);
#endif

INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D5FD4);

#if FW_VERSION == 100
extern float Dk_ __asm__("D_00199A80");
float func_000D61B0(float f) __asm__("func_000D61B0");
float func_000D61B0(float f) { if (f >= Dk_) return Dk_; if (f <= 0.0f) return 0.0f; return f; }
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D61B0);
#endif

#if FW_VERSION == 100
extern const float k_e3 __asm__("D_00199A84");
extern "C" float hE3(float) __asm__("sce_paf_private_sqrtf");
extern "C" float pE3(float x) __asm__("func_000D61E8");
extern "C" float pE3(float x) {
    if (x >= k_e3) return k_e3;
    if (x <= 0.0f) return 0.0f;
    return hE3(x);
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D61E8);
#endif

#if FW_VERSION == 100
extern float Dk2_ __asm__("D_00199A88");
float func_000D6228(float f) __asm__("func_000D6228");
float func_000D6228(float f) { if (f >= Dk2_) return Dk2_; if (f <= 0.0f) return 0.0f; return f * f; }
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D6228);
#endif

#if FW_VERSION == 100
extern const float k1_xD6260x __asm__("D_00199A8C");
extern const float kh_xD6260x __asm__("D_00199A90");
extern const float kp_xD6260x __asm__("D_00199A94");
extern "C" float sn_xD6260x(float) __asm__("sce_paf_private_sinf");
extern "C" float xD6260x(float x) __asm__("func_000D6260");
extern "C" float xD6260x(float x) {
    if (x >= k1_xD6260x) return k1_xD6260x;
    if (x <= 0.0f) return 0.0f;
    return (sn_xD6260x((x - kh_xD6260x) * kp_xD6260x) + k1_xD6260x) * kh_xD6260x;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D6260);
#endif

#if FW_VERSION == 100
extern "C" float r1_D62D4(void *, float, float) __asm__("func_000D5D08");
extern "C" float r2_D62D4(void *, float, float) __asm__("func_000D6338");
extern "C" float r3_D62D4(char *t, float a, float b) __asm__("func_000D62D4");
extern "C" float r3_D62D4(char *t, float a, float b) {
    s32 n = (s32)r1_D62D4(t, a, b);
    float x = *(float *)(t + 0x10);
    for (; n > 0; n--) x = r2_D62D4(t, x, b);
    return x;
}
#else
INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D62D4);
#endif

INCLUDE_ASM("nonmatchings/paf_0D5868", func_000D6338);
