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

extern "C" void func_000412A4(s32 *p) {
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

extern "C" s32 x42054c(const char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" s32 x42054d(s32) __asm__("sceKernelDeleteSema");
extern "C" void x42054x(u32 a, u32 b) __asm__("func_00042054");

extern "C" void x42054x(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00042A08)(((char*)&D_000E1EC0), t);
        D_000E1ED0 = x42054c(D_000D7634, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        x42054d(D_000E1ED0);
        func_00042A7C(((char*)&D_000E1EC0));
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

struct It_00059EEC { void *n; It_00059EEC(void *p) : n(p) {} It_00059EEC(const It_00059EEC &o) : n(o.n) {} };
struct Pr_00059EEC { It_00059EEC first; bool second; Pr_00059EEC(const It_00059EEC &a, const bool &b) : first(a), second(b) {} Pr_00059EEC(const Pr_00059EEC &o) : first(o.first), second(o.second) {} };
extern "C" Pr_00059EEC func_00059EEC(void *t, void *k);

struct It_59DF0 { char *n; s32 p[3]; };
struct Val_59DF0 { s32 k; s32 p[3]; };

extern "C" char *func_00059DF0(void *self, const s32 *key) {
    It_59DF0 it;
    func_00042140((s32 *) &it, (M2C_UNK) self, (M2C_UNK) key);
    It_59DF0 end;
    end.n = 0;
    if (it.n == end.n) {
        Val_59DF0 v;
        v.k = *key;
        Pr_00059EEC it2 = func_00059EEC(self, &v);
        return (char *) it2.first.n + 0x10;
    }
    return it.n + 0x10;
}

extern "C" void func_000421A8_s92(void *t, const char *s) __asm__("func_000421A8");
extern "C" void func_000421A8_s92(void *t, const char *s) { void *r = func_000421EC(t, s); if (r) func_00059F30(t, r); }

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

extern "C" void *ins_00059EEC(void *, void *, bool *) __asm__("func_0005A080");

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

void func_00042A7C(void *t) {
    func_00042A98(t);
}

void func_00042A98(void *t) {
    func_0005A694(t);
}

#if FW_VERSION == 100
struct TNode_5A694 { TNode_5A694 *parent; TNode_5A694 *left; TNode_5A694 *right; };
struct TTree_5A694 { TNode_5A694 *first; TNode_5A694 *last; };
extern "C" void func_0005A694(void *tree) {
    TTree_5A694 *t = (TTree_5A694 *) tree;
    TNode_5A694 *n = (TNode_5A694 *) func_0005A71C((void **) t);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_5A694 *p = n->parent;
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
INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005A694);
#endif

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

extern "C" void func_00042BAC(char *self, s32 a1) {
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

extern "C" void func_00042D04(char *t) {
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

int paf::PhHandler::HandlerProc(paf::PhEvent *e) {
    int r = -1;
    if (e == 0) {
        return -1;
    }
    u32 ty = e->type;
    if ((ty >> 17) & 1) {
        return 0;
    }
    u16 ev = ty;
    switch (ev & M2C_FIELD(this, s32 *, 0x14)) {
    case 0x10:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x18)(this, e);
        break;
    case 0x20:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x1C)(this, e);
        break;
    case 0x40:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x20)(this, e);
        break;
    case 0x80:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x24)(this, e);
        break;
    case 0x100:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x34)(this, e);
        break;
    case 0x200:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x38)(this, e);
        break;
    case 0x400:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x3C)(this, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    }
    return r;
}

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

#if FW_VERSION == 100
extern "C" s32 func_0003F634(paf::PhWidget *a, u8 f);

int paf::PhHandler::HandleFocusOutEvent(paf::PhEvent *e) {
    int r = 0;
    e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    if (*(u32 *) ((u8 *) this + 0x10) & 0x10) {
        paf::PhWidget *w = (paf::PhWidget *) this;
        paf::PhWidget *p = (w != 0 && w->vIsInherit((const char *) w->WidgetType())) ? w : 0;
        if (p == 0) {
            r = -1;
        } else if (func_0003F634(p, 0) < 0) {
            r = -1;
        } else {
            DoCallBack(0x20002, e);
            *(u32 *) ((u8 *) this + 0x10) &= ~0x10;
            r = 1;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);
#endif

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

#if FW_VERSION == 100
int paf::PhHandler::HandleStateEvent(paf::PhEvent *e) {
    u32 w = *(u32 *) ((u8 *) e + 4);
    u32 *flags = (u32 *) ((u8 *) this + 0x10);
    switch (w & 0xFFFF) {
    case 0x101:
        if (((*flags >> 8) & 1) == 0) {
            *flags |= 0x100;
            DoCallBack(0x20008, e);
            w = *(u32 *) ((u8 *) e + 4);
        }
        break;
    case 0x102:
        if ((*flags >> 8) & 1) {
            *flags &= ~0x100;
            DoCallBack(0x20009, e);
            w = *(u32 *) ((u8 *) e + 4);
        }
        break;
    case 0x103:
        DoCallBack(0x2000A, e);
        w = *(u32 *) ((u8 *) e + 4);
        break;
    case 0x104:
        DoCallBack(0x2000B, e);
        w = *(u32 *) ((u8 *) e + 4);
        break;
    }
    if ((w >> 16) & 1) {
        *(u32 *) ((u8 *) e + 4) = (w & 0xFFF0FFFF) | 0x20000;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8c", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);
#endif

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

struct H_4604 { int a, b, c; };
struct E_4604 { int a, b, c; unsigned char d; };
struct V_4604 { E_4604 *d; int n; int cap; };
extern "C" void gr_4604(V_4604 *, int) __asm__("func_000448F4");
extern "C" void func_00044604(V_4604 *v, E_4604 *x);

int paf::PhHandler::SetCallBack(int id, void (*cb)(paf::PhWidget *, paf::PhEvent *, void *), void *arg) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_00043550(this, id, &first, &last) < 0) {
        return -1;
    }
    int found = 0;
    for (; first != last; first++) {
        if (first.p->id == id && (*(u8 *) &first.p->unkC) == 0) {
            *(u8 *) &first.p->unkC = 1; found = 1;
            break;
        }
    }
    if (cb == 0) {
        return 0;
    }
    V_4604 *list;
    if (*(u8 *) ((u8 *) this + 0x18) != 0) {
        list = (V_4604 *) ((u8 *) this + 0x190);
    } else if (id & 0x10000) {
        list = (V_4604 *) ((u8 *) this + 0x150);
    } else if (id & 0x20000) {
        list = (V_4604 *) ((u8 *) this + 0x160);
    } else if (id & 0x80000) {
        list = (V_4604 *) ((u8 *) this + 0x170);
    } else {
        if (!(id & 0x100000)) {
            return -1;
        }
        list = (V_4604 *) ((u8 *) this + 0x180);
    }
    E_4604 e;
    e.a = id;
    e.b = (int) cb;
    e.c = (int) arg;
    e.d = 0;
    func_00044604(list, &e);
    return found != 0;
}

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

#endif
