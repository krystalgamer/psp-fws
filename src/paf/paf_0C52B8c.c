/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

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

extern u32 D_001397A0[2];
extern u32 D_001397A8[2];
extern s8 D_00138868;
extern "C" void func_0006D25C(u32 a, u32 b, u32 c, u32 d);
void func_0006D25C(u32 a, u32 b, u32 c, u32 d) { D_001397A0[0] = a; D_001397A0[1] = b; D_001397A8[0] = c; D_001397A8[1] = d; D_00138868 = !(a | c); }

extern "C" s32 func_0006DAD8(s32);
extern "C" void func_0006D290(u32 *d, u32 *s);

extern "C" void func_0006D290(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_0006DAD8((s32)d);
}

extern "C" s32 func_0006DAD8(s32);
extern "C" void func_0006D2C8(u32 *d, u32 *s);

extern "C" void func_0006D2C8(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_0006DAD8((s32)d);
}

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001991D4);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001991F0);

extern "C" void func_000C58FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_0006DAD8((s32) s);
}

extern "C" void func_000C5950(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_0006DAD8((s32) s);
}

extern "C" void func_000C59A4(s32 *p);

extern "C" void func_000C59A4(s32 *p) {
    PafSemaLock lock(&D_001A5B48);
    func_000C6198(p[1]);
    func_000C6198(p[0]);
}

extern "C" void dB2(s32 *p) __asm__("func_000C5A2C");

extern "C" void dB2(s32 *p) {
    PafSemaLock lock(&D_001A5B48);
    func_000C6198(p[1]);
    func_000C6198(p[0]);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C5AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C5BB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C5D04);

void func_000C5E5C(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0x10) = fparg0;
    func_0006DAD8((s32) arg0);
}

void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_0006DAD8((s32) arg0);
}

s32 func_000C5EAC(u8 *p, s32 a) __asm__("func_000C5EAC");

s32 func_000C5EAC(u8 *p, s32 a) {
    u8 *q;
    if (a == 0) q = *(u8 **) p; else q = *(u8 **) (p + 4);
    if (!q) return 0;
    return *(s32 *) q;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006D800);

extern char D_001A5B38;
struct R_C6198 { int *p; int q; int cnt; };
void a_C6198(void *, void *) __asm__("func_000C68A8");
void f_C6198(void *) __asm__("sce_paf_private_free");
void func_000C6198_s(R_C6198 *o) __asm__("func_000C6198");

void func_000C6198_s(R_C6198 *o) {
    if (o) {
        if (--o->cnt <= 0) {
            if (o->p) {
                ((void(*)(void *))func_000BA36C)(o->p);
            }
            int t = o->q;
            a_C6198(&D_001A5B38, &t);
            f_C6198(o);
        }
    }
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006DA1C);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006DAD8);

extern "C" float func_000C6500(float);
extern "C" void func_000C6480(char *p);
void func_000C6480(char *p) { func_000C6500(*(float *)(p + 0x10)); }

extern "C" float func_000C64A0(void);
extern "C" float func_000BBAAC(int, int *);

float func_000C64A0(void) {
    int out;
    float r = func_000BBAAC(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}

extern "C" float func_000C64D0(void);
extern "C" float func_000BBB38(int, int *);

float func_000C64D0(void) {
    int out;
    float r = func_000BBB38(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}

extern "C" float func_000BBBC4(int, int *);

float func_000C6500(float) {
    int out;
    float r = func_000BBBC4(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}

extern "C" float func_000C6530(void);
extern "C" float func_000BBBF8(int, int *);

float func_000C6530(void) {
    int out;
    float r = func_000BBBF8(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}

extern s32 D_001A5B48;
extern char D_001991D4[];
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" void func_000C6754(u32 a, u32 b);

extern "C" void func_000C6754(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_000C7108)(((char*)&D_001A5B38), t);
        D_001A5B48 = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001991D4, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A5B48);
        func_000C717C(((char*)&D_001A5B38));
    }
}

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

struct It_6DE6C { char *n; s32 p[3]; };
struct Val_6DE6C { s32 k; s32 p[3]; };

extern "C" char *func_0006DE6C(s32 arg0, const s32 *key) {
    It_6DE6C it;
    func_000C6840((s32 *) &it, arg0, (s32) key);
    It_6DE6C end;
    end.n = 0;
    if (it.n == end.n) {
        Val_6DE6C v;
        v.k = *key;
        It_6DE6C it2;
        ((void (*)(It_6DE6C *, s32, const Val_6DE6C *)) func_0006DF68)(&it2, arg0, &v);
        return it2.n + 0x10;
    }
    return it.n + 0x10;
}

void *g2_(void *) __asm__("func_000C68EC");
extern "C" void func_0006DFAC(void *, void *);
void func_000C68A8(void *a) __asm__("func_000C68A8");
void func_000C68A8(void *a) { void *r = g2_(a); if (r) func_0006DFAC(a, r); }

extern "C" s32 func_000C68EC(s32 arg0, s32 arg1) {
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

struct It_0006DF68 { void *n; It_0006DF68(void *p) : n(p) {} It_0006DF68(const It_0006DF68 &o) : n(o.n) {} };
struct Pr_0006DF68 { It_0006DF68 first; bool second; Pr_0006DF68(const It_0006DF68 &a, const bool &b) : first(a), second(b) {} Pr_0006DF68(const Pr_0006DF68 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0006E0FC(void *, void *, bool *);
extern "C" Pr_0006DF68 f_0006DF68(void *t, void *k) __asm__("func_0006DF68");

extern "C" Pr_0006DF68 f_0006DF68(void *t, void *k) {
    bool b;
    It_0006DF68 it(func_0006E0FC(t, k, &b));
    return Pr_0006DF68(it, b);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006DFAC);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E0FC);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E268);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E2D8);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E4BC);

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

void func_000C7108(void) {
    func_000C7124();
}

void func_000C7124(s32 *arg0) __asm__("func_000C7124");

void func_000C7124(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void func_000C717C(void *arg0) {
    func_000C7198(arg0);
}

struct TNode_6E710 { TNode_6E710 *parent; TNode_6E710 *left; TNode_6E710 *right; };
struct TTree_6E710 { TNode_6E710 *first; TNode_6E710 *last; };
extern "C" void *func_0006E798(void **arg0);
extern "C" void func_0006E710(TTree_6E710 *t);
void func_000C7198(void *t) { func_0006E710((TTree_6E710 *) t); }

#if FW_VERSION == 100
extern "C" void func_0006E710(TTree_6E710 *t) {
    TNode_6E710 *n = (TNode_6E710 *) func_0006E798((void **) t);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_6E710 *p = n->parent;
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
INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E710);
#endif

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

s32 func_000C7280(s32 arg0, s32 arg1) {
    return D_001A4624 == arg1;
}

s32 func_000C7294(void) {
    return D_001A4624;
}

s32 func_000C72A0(void) {
    return D_001A4624;
}

extern "C" void xb000C72AC(void *, void *) __asm__("func_000C8C60");
extern "C" void func_000C72AC(char *self, s32 a1);

extern "C" void func_000C72AC(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = D_00199230;
    *(const void **)(self + 4) = ((char*)&D_001ABCF0);
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    ((void(*)(void *,void *))func_000C8C10)(self + 0x150, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x160, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x170, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x180, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x190, t1);
    xb000C72AC(self + 0x1A0, t2);
    *(s32 *)(self + 0x1AC) = 0;
}

extern "C" void xb000C7358(void *, void *) __asm__("func_000C8C60");
extern "C" void func_000C7358(char *self, s32 a1);

extern "C" void func_000C7358(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = D_00199230;
    *(const void **)(self + 4) = ((char*)&D_001ABCF0);
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    ((void(*)(void *,void *))func_000C8C10)(self + 0x150, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x160, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x170, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x180, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x190, t1);
    xb000C7358(self + 0x1A0, t2);
    *(s32 *)(self + 0x1AC) = 0;
}

extern "C" void s1_C7404(void *) __asm__("func_000C8C9C");
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C7404(char *t);

extern "C" void func_000C7404(char *t) {
    *(void **)t = &D_00199230;
    s1_C7404(t + 0x1A0);
    func_000C8C20((PafPtrArray *) (t + 0x190));
    func_000C8C20((PafPtrArray *) (t + 0x180));
    func_000C8C20((PafPtrArray *) (t + 0x170));
    func_000C8C20((PafPtrArray *) (t + 0x160));
    func_000C8C20((PafPtrArray *) (t + 0x150));
    ((void(*)(void *))func_00001DB4)(t + 4);
}

extern "C" void s1_C7470(void *) __asm__("func_000C8C9C");
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C7470(char *t);

extern "C" void func_000C7470(char *t) {
    *(void **)t = &D_00199230;
    s1_C7470(t + 0x1A0);
    func_000C8C20((PafPtrArray *) (t + 0x190));
    func_000C8C20((PafPtrArray *) (t + 0x180));
    func_000C8C20((PafPtrArray *) (t + 0x170));
    func_000C8C20((PafPtrArray *) (t + 0x160));
    func_000C8C20((PafPtrArray *) (t + 0x150));
    ((void(*)(void *))func_00001DB4)(t + 4);
}

extern "C" void s1_C74DC(void *) __asm__("func_000C8C9C");
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C74DC(char *t);

extern "C" void func_000C74DC(char *t) {
    *(void **)t = &D_00199230;
    s1_C74DC(t + 0x1A0);
    func_000C8C20((PafPtrArray *) (t + 0x190));
    func_000C8C20((PafPtrArray *) (t + 0x180));
    func_000C8C20((PafPtrArray *) (t + 0x170));
    func_000C8C20((PafPtrArray *) (t + 0x160));
    func_000C8C20((PafPtrArray *) (t + 0x150));
    ((void(*)(void *))func_00001DB4)(t + 4);
    _ZdlPv(t);
}

void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), (0x14 + LAYOUT_200_P4))();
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

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C7708);

#if FW_VERSION == 100
extern "C" s32 func_000C3D30(paf::PhWidget *a, u8 f);

int paf::PhHandler::HandleFocusOutEvent(paf::PhEvent *e) {
    int r = 0;
    e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    if (*(u32 *) ((u8 *) this + 0x10) & 0x10) {
        paf::PhWidget *w = (paf::PhWidget *) this;
        paf::PhWidget *p = (w != 0 && w->vIsInherit((const char *) w->WidgetType())) ? w : 0;
        if (p == 0) {
            r = -1;
        } else if (func_000C3D30(p, 0) < 0) {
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
INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C786C);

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
INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);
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

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C7C50);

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

struct V12_C8D04 { s32 a, b, c; };
struct V16_C8D04 { V12_C8D04 v; u8 d; u8 pad[3]; };
struct Vec16_C8D04 { V16_C8D04 *data; s32 size; s32 cap; };
extern "C" void func_000C8FF4(Vec16_C8D04 *, s32);

extern "C" void func_000C8D04(Vec16_C8D04 *v, V16_C8D04 *e);

int paf::PhHandler::SetCallBack(int id, void (*cb)(paf::PhWidget *, paf::PhEvent *, void *), void *arg) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_000C7C50(this, id, &first, &last) < 0) {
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
    Vec16_C8D04 *list;
    if (*(u8 *) ((u8 *) this + 0x18) != 0) {
        list = (Vec16_C8D04 *) ((u8 *) this + 0x190);
    } else if (id & 0x10000) {
        list = (Vec16_C8D04 *) ((u8 *) this + 0x150);
    } else if (id & 0x20000) {
        list = (Vec16_C8D04 *) ((u8 *) this + 0x160);
    } else if (id & 0x80000) {
        list = (Vec16_C8D04 *) ((u8 *) this + 0x170);
    } else {
        if (!(id & 0x100000)) {
            return -1;
        }
        list = (Vec16_C8D04 *) ((u8 *) this + 0x180);
    }
    V16_C8D04 e;
    e.v.a = id;
    e.v.b = (int) cb;
    e.v.c = (int) arg;
    e.d = 0;
    func_000C8D04(list, &e);
    return found != 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C8140);

void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x100000, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (arg1), (void*) (arg2));
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C83C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C84B4);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", scePaf_DDA68BE8);

#endif
