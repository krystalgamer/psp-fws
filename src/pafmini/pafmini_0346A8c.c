/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

#if FW_VERSION == 100
s32 func_00059090(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    D_0010ED38 = 1;
    temp_v0_2 = sce_paf_private_memalign(0x10, arg0);
    D_0010FA1C = temp_v0_2;
    if (temp_v0_2 != 0) {
        D_000E1F08 = Heap_Create(0, arg0, temp_v0_2);
    }
    temp_v0_3 = func_00087FF4((s32) &D_0010ED3C, 0x47);
    D_000E1F00 = temp_v0_3;
    M2C_VFIELD(&D_0010ED48, s32, 8) = func_0009E02C(temp_v0_3);
    temp_v0 = func_0009EA14((s32) &D_0010ED48, &sp0);
    D_000E1EBC = temp_v0;
    return temp_v0 != 0;
}

void func_0005913C(void) {
    func_0009ED0C(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4(D_000E1F00);
        D_000E1F00 = 0;
    }
    if (D_000E1F08 != 0) {
        Heap_Destroy(D_000E1F08);
        D_000E1F08 = 0;
    }
    if (D_0010FA1C != 0) {
        sce_paf_private_free(D_0010FA1C);
        D_0010FA1C = 0;
    }
}

struct S591E0 { s32 a; s32 b; };
extern S591E0 D_0010FA0C;
extern S591E0 D_0010FA14;

extern "C" void func_000591E0(s32 a, s32 b, s32 c, s32 d) {
    D_0010FA0C.a = a;
    D_0010FA14.a = c;
    D_0010FA0C.b = b;
    D_0010FA14.b = d;
    D_0010ED38 = (a | c) == 0;
}

extern "C" void func_00059214(u32 *d, u32 *s);

extern "C" void func_00059214(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_00059A5C((s32)d);
}

extern "C" void func_0005924C(u32 *d, u32 *s);

extern "C" void func_0005924C(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_00059A5C((s32)d);
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7634);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7650);

extern "C" void func_000411FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}

extern "C" void func_00041250(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}

extern "C" void dB1(s32 *p) __asm__("func_000412A4");

extern "C" void dB1(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}

extern "C" void dB2(s32 *p) __asm__("func_0004132C");

extern "C" void dB2(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000413B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000414B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00041604);

void func_0004175C(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0x10) = fparg0;
    func_00059A5C((s32) arg0);
}

void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_00059A5C((s32) arg0);
}

extern "C" s32 func_000417AC_s209(void *arg0, s32 arg1) __asm__("func_000417AC");

extern "C" s32 func_000417AC_s209(void *arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;

    if (__builtin_expect((arg1 != 0), 0)) {
        var_a0 = M2C_FIELD(arg0, s32 **, 4);
    } else {
        var_a0 = M2C_FIELD(arg0, s32 **, 0);
    }
    var_v0 = 0;
    if (var_a0 != NULL) {
        var_v0 = *var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00059784);

extern char D_000E1EC0;
struct R_41A98 { int *p; int q; int cnt; };
void a_41A98(void *, void *) __asm__("func_000421A8");
void f_41A98(void *) __asm__("sce_paf_private_free");
void func_00041A98_s(R_41A98 *o) __asm__("func_00041A98");

void func_00041A98_s(R_41A98 *o) {
    if (o) {
        if (--o->cnt <= 0) {
            if (o->p) {
                ((void(*)(void *))func_0009F8B8)(o->p);
            }
            int t = o->q;
            a_41A98(&D_000E1EC0, &t);
            f_41A98(o);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000599A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00059A5C);

void func_00041D80(void *arg0) {
    func_00041E00(M2C_FIELD(arg0, float *, 0x10));
}

extern "C" float func_000373B0(s32, s32 *);

extern "C" float func_00041DA0(void) {
    s32 x;
    float r = func_000373B0(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}

extern "C" float func_0003743C(s32, s32 *);

extern "C" float func_00041DD0(void) {
    s32 x;
    float r = func_0003743C(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}

extern "C" float func_000374C8(s32, s32 *);
extern "C" float dE00(void) __asm__("func_00041E00");

extern "C" float dE00(void) {
    s32 x;
    float r = func_000374C8(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}

extern "C" float func_000374FC(s32, s32 *);

extern "C" float func_00041E30(void) {
    s32 x;
    float r = func_000374FC(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}

extern char x42054o[] __asm__("D_000E1EC0");
extern "C" s32 x42054c(const char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" s32 x42054d(s32) __asm__("sceKernelDeleteSema");
extern "C" void x42054x(u32 a, u32 b) __asm__("func_00042054");

extern "C" void x42054x(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00042A08)(x42054o, t);
        D_000E1ED0 = x42054c(D_000D7634, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        x42054d(D_000E1ED0);
        ((void(*)(void *))func_00042A7C)(x42054o);
    }
}

void func_00042100(void) {
    func_00042054(1, 0xFFFF);
}

void func_00042120(void) {
    func_00042054(0, 0xFFFF);
}

s32 *func_00042140(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_000421EC(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00059DF0);

extern "C" void *g_000421A8(void *, const char *) __asm__("func_000421EC");
extern "C" void func_000421A8_s92(void *t, const char *s) __asm__("func_000421A8");
extern "C" void func_000421A8_s92(void *t, const char *s) { void *r = g_000421A8(t, s); if (r) func_00059F30(t, r); }

extern "C" s32 func_000421EC(s32 arg0, s32 arg1) {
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

struct It_00059EEC { void *n; It_00059EEC(void *p) : n(p) {} It_00059EEC(const It_00059EEC &o) : n(o.n) {} };
struct Pr_00059EEC { It_00059EEC first; bool second; Pr_00059EEC(const It_00059EEC &a, const bool &b) : first(a), second(b) {} Pr_00059EEC(const Pr_00059EEC &o) : first(o.first), second(o.second) {} };
extern "C" void *ins_00059EEC(void *, void *, bool *) __asm__("func_0005A080");
extern "C" Pr_00059EEC func_00059EEC(void *t, void *k);

extern "C" Pr_00059EEC func_00059EEC(void *t, void *k) {
    bool b;
    It_00059EEC it(ins_00059EEC(t, k, &b));
    return Pr_00059EEC(it, b);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00059F30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005A080);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005A1EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005A25C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005A440);

void func_0005A5B4(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_0005A5F4(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_00042A08(s32 *arg0) {
    func_00042A24(arg0);
}

void func_00042A24(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void func_00042A7C(void) {
    func_00042A98();
}

void func_00042A98(void) {
    func_0005A694();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005A694);

void *func_0005A71C(void **arg0) {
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

s32 func_00042B80(s32 arg0, s32 arg1) {
    return D_000E1090 == arg1;
}

s32 func_00042B94(void) {
    return D_000E1090;
}

s32 func_00042BA0(void) {
    return D_000E1090;
}

extern "C" void xb00042BAC(void *, void *) __asm__("func_00044560");
extern "C" void xc00042BAC(char *self, s32 a1) __asm__("func_00042BAC");

extern "C" void xc00042BAC(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = &D_000D7690;
    *(const void **)(self + 4) = &D_000E6030;
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    ((void(*)(void *,void *))func_00044510)(self + 0x150, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x160, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x170, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x180, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x190, t1);
    xb00042BAC(self + 0x1A0, t2);
    __asm__("" : : "r"(pad)); /* stand-in */
    *(s32 *)(self + 0x1AC) = 0;
}

extern "C" void xb00042C58(void *, void *) __asm__("func_00044560");
extern "C" void func_00042C58(char *self, s32 a1);

extern "C" void func_00042C58(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = &D_000D7690;
    *(const void **)(self + 4) = &D_000E6030;
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    ((void(*)(void *,void *))func_00044510)(self + 0x150, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x160, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x170, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x180, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x190, t1);
    xb00042C58(self + 0x1A0, t2);
    *(s32 *)(self + 0x1AC) = 0;
}

extern "C" void s1_42D04(void *) __asm__("func_0004459C");
extern "C" void s2_42D04(void *) __asm__("func_00044520");
extern "C" void s4_42D04(char *t) __asm__("func_00042D04");

extern "C" void s4_42D04(char *t) {
    *(void **)t = &D_000D7690;
    s1_42D04(t + 0x1A0);
    s2_42D04(t + 0x190);
    s2_42D04(t + 0x180);
    s2_42D04(t + 0x170);
    s2_42D04(t + 0x160);
    s2_42D04(t + 0x150);
    ((void(*)(void *))func_000021EC)(t + 4);
}

extern "C" void s1_42D70(void *) __asm__("func_0004459C");
extern "C" void s2_42D70(void *) __asm__("func_00044520");
extern "C" void func_00042D70(char *t);

extern "C" void func_00042D70(char *t) {
    *(void **)t = &D_000D7690;
    s1_42D70(t + 0x1A0);
    s2_42D70(t + 0x190);
    s2_42D70(t + 0x180);
    s2_42D70(t + 0x170);
    s2_42D70(t + 0x160);
    s2_42D70(t + 0x150);
    ((void(*)(void *))func_000021EC)(t + 4);
}

extern "C" void s1_42DDC(void *) __asm__("func_0004459C");
extern "C" void s2_42DDC(void *) __asm__("func_00044520");
extern "C" void func_00042DDC(char *t);

extern "C" void func_00042DDC(char *t) {
    *(void **)t = &D_000D7690;
    s1_42DDC(t + 0x1A0);
    s2_42DDC(t + 0x190);
    s2_42DDC(t + 0x180);
    s2_42DDC(t + 0x170);
    s2_42DDC(t + 0x160);
    s2_42DDC(t + 0x150);
    ((void(*)(void *))func_000021EC)(t + 4);
    _ZdlPv(t);
}

void func_00042E4C(struct Unk_vt_func_00042E4C_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), (0x14 + LAYOUT_201_P4))();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler11HandlerProcEPNS_7PhEventE);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00043008);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0004316C);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);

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

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00043550);

int paf::PhHandler::IsCallBack(int id) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_00043550(this, id, &first, &last) < 0) {
        return 0;
    }
    for (; first != last; first++) {
        if (first.p->id == id) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00043A40);

void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x100000, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (arg1), (void*) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00043CC0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00043DB4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", scePaf_DDA68BE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler11KillTimerCBEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler9IsTimerCBEi);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7678);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005BC24);

s32 func_0005BD9C(void *arg0) {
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

s32 func_0005BDC8(void *arg0) {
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

void func_00044510(struct Unk_func_00044510_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00044520 { void *p; s32 n; };
extern "C" void fr_00044520(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00044520_s92(S_00044520 *t) __asm__("func_00044520");

extern "C" void func_00044520_s92(S_00044520 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00044520(p);
    }
}

struct N_00044560 { N_00044560 *a; N_00044560 *b; };
struct H_00044560 { N_00044560 *a; N_00044560 *b; };
extern "C" void *m_00044560(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00044560_s92(H_00044560 *t) __asm__("func_00044560");

extern "C" void func_00044560_s92(H_00044560 *t) {
    t->b = 0;
    t->a = (N_00044560 *) m_00044560(0x38);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void x4459Ca(void *) __asm__("sce_paf_private_free2");
extern "C" const u32 x4459Cv __asm__("D_000D7F58");
extern "C" void x4459Cx(char **self) __asm__("func_0004459C");

extern "C" void x4459Cx(char **self) {
    char *head = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        *(const u32 **)(n + 0xC) = &x4459Cv;
        char *next = *(char **)(n + 4);
        x4459Ca(n);
        n = next;
        head = self[0];
    }
    x4459Ca(head);
}

struct H_4604 { int a, b, c; };
struct E_4604 { int a, b, c; unsigned char d; };
struct V_4604 { E_4604 *d; int n; int cap; };
extern "C" void gr_4604(V_4604 *, int) __asm__("func_000448F4");
extern "C" void func_00044604(V_4604 *v, E_4604 *x);

extern "C" void func_00044604(V_4604 *v, E_4604 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_4604(v, v->cap + 10);
    E_4604 *p = v->d + v->n;
    if (p) { *(H_4604 *)p = *(H_4604 *)x; p->d = x->d; }
    v->n = v->n + 1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00044698);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000447A0);

extern M2C_UNK D_000D7F58;
extern "C" void free2_44880(void *) __asm__("sce_paf_private_free2");

extern "C" void ***func_00044880(void ***arg0, void *arg1, void **arg2) {
    void **n = (void **) *arg2;
    void **next = (void **) n[1];
    void **prev = (void **) n[0];

    n[3] = &D_000D7F58;
    *next = prev;
    ((void **) n[0])[1] = next;
    free2_44880(n);
    *arg0 = next;
    ((s32 *) arg1)[1] = ((s32 *) arg1)[1] - 1;
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000448F4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7690);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00044B78);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D76F0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7700);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7710);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7724);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_001045A4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7758);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D775C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7764);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7768);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D776C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00044E40);

extern "C" void r48020(char *) __asm__("func_00048020");
extern "C" void r47FD0(char *) __asm__("func_00047FD0");

extern "C" void func_00045088(char *o) {
    void (*cb)(void *) = *(void (**)(void *)) (o + 0xE0);
    if (__builtin_expect(cb != 0, 0)) cb(*(void **) (o + 0xF4));
    r48020(o + 0xC8);
    r47FD0(o + 0xB8);
    ((void(*)(char *))func_0000A8F8)(o + 0xAC);
    ((void(*)(char *))func_0000A8F8)(o + 0xA0);
}

extern "C" void func_00045110(char *o) {
    void (*cb)(void *) = *(void (**)(void *)) (o + 0xE0);
    if (__builtin_expect(cb != 0, 0)) cb(*(void **) (o + 0xF4));
    r48020(o + 0xC8);
    r47FD0(o + 0xB8);
    ((void(*)(char *))func_0000A8F8)(o + 0xAC);
    ((void(*)(char *))func_0000A8F8)(o + 0xA0);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00045198);

struct T_000451D8; struct W_000451D8;
extern "C" void cb_000451D8(W_000451D8 *, T_000451D8 *, int, void *) __asm__("func_00046540");
extern "C" void func_000451D8_s92(char *o, void *a) __asm__("func_000451D8");
extern "C" void func_000451D8_s92(char *o, void *a) { ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(0, *(float *)(*(char **)(o + 0xEC) + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(cb_000451D8), (void *)(a)); }

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0004520C);

void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, u8 *), (0x94 + LAYOUT_201_P4))(temp_a0, 0x12, &arg0->pad0[0x60]);
}

extern "C" float func_00045310(char *p);

extern "C" float func_00045310(char *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)(p + 0x98)) {
        f = *(float *)(*(char **)(p + 0xEC) + 0x54);
        v[1] = f;
    }
    return f;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00045334);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0004540C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00045560);

extern "C" s32 func_0005D0C4(char *p);
extern "C" s32 func_0005D0C4(char *p) { return (u32) (s32)(((paf::PhText *)(*(void **)(p + 0x8C)))->GetLineCount()) < 2; }

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005D0E4);

struct T_x45D94; struct W_x45D94;
extern "C" void cb45D94x(W_x45D94 *, T_x45D94 *, int, void *) __asm__("func_00045E0C");
extern "C" void func_00045D94(void *w, int, int, char *o);

extern "C" void func_00045D94(void *w, int, int, char *o) {
    ((paf::PhWidget *)(*(void **)(o + 0x84)))->ShowFade(*(float *)(*(char **)(o + 0xEC) + 0x64), true, 0);
    ((paf::PhWidget *)(w))->SetTimeout(1, 0.0f, 0, 0);
    char *q = *(char **)(o + 0xEC);
    ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(2, *(float *)(q + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(cb45D94x), (void *)(o));
}

struct T_00045E0C; struct W_00045E0C;
extern "C" void func_00045E0C_s92(void *o, int a, int b, char *d) __asm__("func_00045E0C");
extern "C" void func_00045E0C_s92(void *o, int a, int b, char *d) { d[0xF0] = 1; ((paf::PhWidget *)(o))->SetTimeout(2, 0.0f, 0, 0); }

void func_00045E3C(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x90) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00045E44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00045F70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00046060);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00046150);

void func_000463D4(void) {
}

void func_000463DC(void) {
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000463E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0004648C);

void func_00046540(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg3, s32 *, 0x80);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00046578);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00046694);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00046888);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000469D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00046AC8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00046BF0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00046D58);

void func_00047124(s32 arg0) {
    func_000481B0(arg0 + 0xAC);
    func_0004540C((void *) arg0);
}

struct V_6741 { float x, y; s32 z; float w; char b; };

extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    func_0004540C(self);
}

void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    s32 p = *(s32 *) ((u8 *) this + 0x88);

    if (p != 0) {
        vec4 color(r, g, b, a);

        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x50)(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}

#if FW_VERSION == 100
struct Vec4_5E584 { float x, y; s32 z; float w; };
extern "C" void func_0005E584(char *self, float x, float y) {
    Vec4_5E584 *v = (Vec4_5E584 *) (self + 0x40);
    *(float *) (self + 0x40) = x;
    v->w = 1.0f;
    v->y = y;
    *(u8 *) (self + 0x50) = 0;
    v->z = 0;
    func_0004540C(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005E584);
#endif

extern "C" void func_0004722C(char *p, float a, float b) {
    float *q = (float *)(p + 0x60);
    *q = a;
    q[3] = 1.0f;
    q[1] = b;
    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(q + 2) = 0;
    func_0004540C(p);
}

void scePaf_09AC6844(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xE8) = fparg0;
    func_0004540C(arg0);
}

void func_00047288(struct Unk_func_00047288_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00047290);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000473D0);

int paf::MessageBox::HideDelete() {
    s32 p = *(s32 *) ((u8 *) this + 0x90);

    if (p != 0) {
        ((paf::PhHandler *) p)->SetCallBack(0x100001, 0, 0);
        if (*(u32 *) (*(u8 **) ((u8 *) this + 0x80) + 0x14) & 0x80) {
            (*(paf::PhWidget **) ((u8 *) this + 0x90))->SetFocus(0, true);
        }
    }
    func_000473D0(this);
    return func_000451D8(this, this);
}

void func_00047530(struct Unk_func_00047530_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00047588(arg0, arg1, arg2, 0, arg3, (s32) &D_000E1094, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00047588(arg0, arg1, arg2, arg3, arg4, (s32) &D_000E1094, arg5);
}

extern const char k_x47588x __asm__("D_000E1094");
extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return scePaf_6840D208(a, b, c, d, e, (s32)&k_x47588x, 0, 0, 0.0f, g);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", scePaf_6840D208);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005EB2C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005EB34);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005EB44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005EB54);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005EB74);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00047880);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005ED00);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", scePaf_F1546D14);

void paf::MessageBox::SetQueryButtonInfoHandler(bool (*cb)(paf::MessageBox::ButtonType, paf::MessageBox::ButtonInfo *)) {
    D_000E1100 = (s32) cb;
}

void func_00047BB4(s32 arg0) {
    D_000E1F28 = arg0;
}

void paf::MessageBox::SetQueryProgressBarInfoHandler(void (*cb)(paf::MessageBox::ProgressBarInfo *)) {
    D_000E1F2C = (s32) cb;
}

void paf::MessageBox::SetMessageBoxSoundHandler(void (*cb)(paf::MessageBox::SoundType)) {
    D_000E1F30 = (s32) cb;
}

void func_00047BD8(struct Unk_func_00047BD8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_000E1094;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", scePaf_FA05BF7B);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00047F00);

void func_00047F80(void) {
    func_00047F00(1, 0xFFFF);
}

void func_00047FA0(void) {
    func_00047F00(0, 0xFFFF);
}

void func_00047FC0(struct Unk_func_00047FC0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00047FD0 { void *p; s32 n; };
extern "C" void fr_00047FD0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00047FD0_s92(S_00047FD0 *t) __asm__("func_00047FD0");

extern "C" void func_00047FD0_s92(S_00047FD0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00047FD0(p);
    }
}

void func_00048010(struct Unk_func_00048010_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00048020 { void *p; s32 n; };
extern "C" void fr_00048020(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00048020_s92(S_00048020 *t) __asm__("func_00048020");

extern "C" void func_00048020_s92(S_00048020 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00048020(p);
    }
}

void ***func_00048060(void ***arg0, struct Unk_func_00048060_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00048060_temp_v1 *temp_v1;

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

struct E_80C8 { void *a; };
struct V_80C8 { E_80C8 *d; int n; int cap; };
extern "C" void gr_80C8(V_80C8 *, int) __asm__("func_000482CC");
extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x);

extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_80C8(v, v->cap + 10);
    E_80C8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct E_813C { void *a; };
struct V_813C { E_813C *d; int n; int cap; };
extern "C" void gr_813C(V_813C *, int) __asm__("func_0004838C");
extern "C" void func_0004813C(V_813C *v, E_813C *x);

extern "C" void func_0004813C(V_813C *v, E_813C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_813C(v, v->cap + 10);
    E_813C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct Ss_81B0 { char *d; int n; };
extern "C" void fs_81B0(void *) __asm__("sce_paf_private_free2");
extern "C" void *ms_81B0(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void cs_81B0(void *, void *, unsigned) __asm__("sce_paf_private_memcpy");
extern "C" Ss_81B0 *fz_81B0(Ss_81B0 *t, Ss_81B0 *o) __asm__("func_000481B0");

extern "C" Ss_81B0 *fz_81B0(Ss_81B0 *t, Ss_81B0 *o) {
    if (t->d != (char*)&D_000E6034) fs_81B0(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_000E6034;
        t->n = 0;
        return t;
    }
    char *p = (char *)ms_81B0((n + 1) << 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    cs_81B0(p, o->d, m * 2 + 2);
    return t;
}

struct N_0004824C { N_0004824C *a; N_0004824C *b; s32 v; };
struct H_0004824C { N_0004824C *h; s32 n; };
extern "C" void *ma_0004824C(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004824C(H_0004824C *t, s32 *s);

extern "C" void func_0004824C(H_0004824C *t, s32 *s) {
    N_0004824C *n = (N_0004824C *) ma_0004824C(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

struct V_000482CC { void **d; int n; int cap; };
extern "C" void *ma_000482CC(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_000482CC(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_000482CC(V_000482CC *, int) __asm__("func_000482CC");

extern "C" void gr_000482CC(V_000482CC *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_000482CC(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_000482CC(n * sizeof(T));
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
        fr_000482CC(old);
    }
    a->d = nd;
    a->cap = n;
}

struct V_0004838C { void **d; int n; int cap; };
extern "C" void *ma_0004838C(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_0004838C(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_0004838C(V_0004838C *, int) __asm__("func_0004838C");

extern "C" void gr_0004838C(V_0004838C *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_0004838C(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_0004838C(n * sizeof(T));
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
        fr_0004838C(old);
    }
    a->d = nd;
    a->cap = n;
}

struct N_0004844C { N_0004844C *a; N_0004844C *b; };
struct H_0004844C { N_0004844C *a; N_0004844C *b; };
extern "C" void *sce_paf_private_malloc2_0004844C(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004844C(H_0004844C *t);

extern "C" void func_0004844C(H_0004844C *t) {
    t->b = 0;
    t->a = (N_0004844C *) sce_paf_private_malloc2_0004844C(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_00048488 { N_00048488 *a; N_00048488 *b; };
struct H_00048488 { N_00048488 *a; N_00048488 *b; };
extern "C" void fr_00048488(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00048488(H_00048488 *t);

extern "C" void func_00048488(H_00048488 *t) {
    N_00048488 *h = t->a;
    N_00048488 *n = h->b;
    while (n != h) {
        N_00048488 *nx = n->b;
        fr_00048488(n);
        n = nx;
        h = t->a;
    }
    fr_00048488(h);
}

void func_000484E0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_00048500(void) {
    sce_paf_private_free();
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D77C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D77C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0004851C);

void func_0004874C(float arg0) {
}

extern s32 D_000E1F34;
extern "C" void func_00048754(float x);

extern "C" void func_00048754(float x) {
    func_00049444();
    func_000515BC(x);
    func_0003EFA4();
    func_00057268(D_000E1F34);
    func_0003F07C(D_000E1F34);
    func_00069C78(D_000E1784);
}

extern "C" void func_000487AC_s92() __asm__("func_000487AC");
extern s32 D_000E1F34;

extern "C" void func_000487AC_s92() {
    ((void(*)(s32))func_0003F408)(D_000E1F34);
}

extern "C" void c3_000487D0(float) __asm__("func_000487AC");
extern "C" void func_000487D0(float x);
extern "C" void func_000487D0(float x) { ((void(*)(void))func_0004874C)(); func_00048754(x); c3_000487D0(x); }

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00048804);

void func_0005FAC4(void) {
    func_00051570();
}

void func_000488EC(float arg0) {
    func_000515A4(arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00048908);

extern "C" void func_000489A4(u32 type, s32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, a, b, c, 0);
    func_0003EDF4(ev);
}

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_0003EDF4(ev);
}

extern char D_75C0_00048A68[] __asm__("D_000D75C0");
extern "C" void func_00048A68(int *r, void *a);
extern "C" void func_00048A68(int *r, void *a) { int t[2]; r[0] = (int)D_75C0_00048A68; ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }

extern char D_75C0_00048AB8[] __asm__("D_000D75C0");
extern "C" void func_00048AB8(int *r, void *a);
extern "C" void func_00048AB8(int *r, void *a) { int t[2]; r[0] = (int)D_75C0_00048AB8; ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00048B08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00048B70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005FD88);

extern "C" void func_00049178(s32, s32);

extern "C" s32 func_00048C48(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_00049178(a + 4, b);
        r = 1;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00048C78);

void func_00048DE8(struct Unk_func_00048DE8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00048DF8(struct Unk_func_00048DF8_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_0004922C((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00048E2C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00048F80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00049178);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0004922C);

extern "C" s32 func_00049358(void *a, void *b);

extern "C" s32 func_00049358(void *a, void *b) {
    (*(void **)D_0010FA6C) = a;
    func_00067028();
    void *g = D_0010FA50;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        ((void(*)(void *,void *))func_000509A0)(g, b);
        D_0010FA50 = g;
        if (!g) return -1;
    }
    ((void(*)(void *))func_00050A30)(g);
    return 0;
}

extern "C" s32 func_000493D4(void);

extern "C" s32 func_000493D4(void) {
    ((void(*)(void *))func_0006793C)(D_0010FA50);
    if (D_0010FA50) {
        (*(void (**)(void *))(*(char **)D_0010FA50 + 4))(D_0010FA50);
    }
    D_0010FA50 = 0;
    func_00067078();
    (*(s32*)D_0010FA6C) = 0;
    func_0005913C();
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00049444);

extern "C" void func_00060560(s32 a, s32 b);
extern "C" void func_00060560(s32 a, s32 b) { D_0010EDE8 = a; D_0010EDEC = b; }

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000494B8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D77D0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D77D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00060610);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0006075C);

extern char k2_608A8[] __asm__("D_000D7588");

extern "C" void func_000608A8(void *p) {
    char *t = (char *)p;
    *(void **)t = D_000D7C38;
    func_0004C4D8((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_0004CDAC(t + 0x178);
    func_0004C884(t + 0x16C);
    func_0004132C(t + 0x40);
    ((void(*)(void *))func_0000A8F8)(t + 0x34);
    *(void **)t = k2_608A8;
}

extern "C" void o1_49898(void *) __asm__("func_0004C4D8");
extern "C" void o4_49898(void *) __asm__("func_0004132C");
extern "C" void func_00049898(char *t);

extern "C" void func_00049898(char *t) {
    *(void **)t = &D_000D7C38;
    o1_49898(t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_0004CDAC(t + 0x178);
    func_0004C884(t + 0x16C);
    o4_49898(t + 0x40);
    ((void(*)(void *))func_0000A8F8)(t + 0x34);
    *(void **)t = &D_000D7588;
}

extern "C" void o1_498FC(void *) __asm__("func_0004C4D8");
extern "C" void o4_498FC(void *) __asm__("func_0004132C");
extern "C" void func_000498FC(char *t);

extern "C" void func_000498FC(char *t) {
    *(void **)t = &D_000D7C38;
    o1_498FC(t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_0004CDAC(t + 0x178);
    func_0004C884(t + 0x16C);
    o4_498FC(t + 0x40);
    ((void(*)(void *))func_0000A8F8)(t + 0x34);
    *(void **)t = &D_000D7588;
    _ZdlPv(t);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00049968);

INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_00060A3C);
#endif
