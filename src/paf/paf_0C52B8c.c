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
        ((void(*)(void *))func_000C717C)(((char*)&D_001A5B38));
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

extern "C" s32 func_0006DE6C(s32 arg0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    register s32 r __asm__("$3"); /* stand-in */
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

void func_000C717C(s32 arg0) {
    func_000C7198();
}

extern "C" void func_0006E710();
extern "C" void func_000C7198(void);
void func_000C7198(void) { func_0006E710(); }

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E710);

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

INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);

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

INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);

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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_);
#endif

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

INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf9PhHandler11KillTimerCBEi);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf9PhHandler9IsTimerCBEi);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199218);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006FCA0);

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

void func_000C8C10(struct Unk_func_000C8C10_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

extern "C" void func_000C8C20(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void *m000C8C60_(u32) __asm__("sce_paf_private_malloc2");
void func_000C8C60(void **a) __asm__("func_000C8C60");
void func_000C8C60(void **a) { a[1] = 0; void **n = (void **)m000C8C60_(56); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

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

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C8D98);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C8EA0);

extern M2C_UNK D_00199AF8;

extern "C" void ***func_000C8F80(void ***arg0, void *arg1, void **arg2) {
    void **n = (void **) *arg2;
    void **next = (void **) n[1];
    void **prev = (void **) n[0];

    n[3] = &D_00199AF8;
    *next = prev;
    ((void **) n[0])[1] = next;
    sce_paf_private_free2(n);
    *arg0 = next;
    ((s32 *) arg1)[1] = ((s32 *) arg1)[1] - 1;
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C8FF4);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199230);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C9278);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199290);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001992A0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001992B0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001992C4);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_0012D864);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001992F8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001992FC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199304);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199308);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_0019930C);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C9540);

extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9788(char *p);

void func_000C9788(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF4));
    func_000CC720((PafPtrArray *) (p + 0xC8));
    func_000CC6D0((PafPtrArray *) (p + 0xB8));
    ((void(*)(char *))func_0000C450)(p + 0xAC);
    ((void(*)(char *))func_0000C450)(p + 0xA0);
}

extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9810(char *p);

void func_000C9810(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF4));
    func_000CC720((PafPtrArray *) (p + 0xC8));
    func_000CC6D0((PafPtrArray *) (p + 0xB8));
    ((void(*)(char *))func_0000C450)(p + 0xAC);
    ((void(*)(char *))func_0000C450)(p + 0xA0);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C9898);

void func_000CAC40(paf::PhWidget *, paf::PhTimer *, int, void *) __asm__("func_000CAC40");
extern "C" int func_000C98D8(void *, void *);

int func_000C98D8(void *p, void *q) {
    return (*(paf::PhWidget **) ((u8 *) p + 0x80))->SetTimeout(0, *(float *) (*(u8 **) ((u8 *) p + 0xEC) + 0x64), func_000CAC40, q);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C990C);

void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, u8 *), (0x94 + LAYOUT_200_P4))(temp_a0, 0x12, &arg0->pad0[0x60]);
}

extern "C" float func_000C9A10(char *p);

extern "C" float func_000C9A10(char *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)(p + 0x98)) {
        f = *(float *)(*(char **)(p + 0xEC) + 0x54);
        v[1] = f;
    }
    return f;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C9A34);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C9B0C);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000C9C60);

extern "C" int func_00071140(void *p);

int func_00071140(void *p) {
    return (u32) ((paf::PhText *) *(void **) ((u8 *) p + 0x8C))->GetLineCount() < 2;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00071160);

struct T_xCA494; struct W_xCA494;
extern "C" void cbCA494x(W_xCA494 *, T_xCA494 *, int, void *) __asm__("func_000CA50C");
extern "C" void func_000CA494(void *w, int, int, char *o);

extern "C" void func_000CA494(void *w, int, int, char *o) {
    ((paf::PhWidget *)(*(void **)(o + 0x84)))->ShowFade(*(float *)(*(char **)(o + 0xEC) + 0x64), true, 0);
    ((paf::PhWidget *)(w))->SetTimeout(1, 0.0f, 0, 0);
    char *q = *(char **)(o + 0xEC);
    ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(2, *(float *)(q + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(cbCA494x), (void *)(o));
}

s32 h0CA50C(char *self, s32 a1, s32 a2, char *obj) __asm__("func_000CA50C");

s32 h0CA50C(char *self, s32 a1, s32 a2, char *obj) {
    obj[0xF0] = 1;
    return ((paf::PhWidget *)(self))->SetTimeout(2, 0.0f, 0, 0);
}

void func_000CA53C(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x90) = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CA544);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CA670);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CA760);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CA850);

void func_000CAAD4(void) {
}

void func_000CAADC(void) {
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CAAE4);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CAB8C);

void func_000CAC40(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg3, s32 *, 0x80);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CAC78);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CAD94);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CAF88);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CB0D4);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CB1C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CB2F0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CB458);

void func_000CB824(s32 arg0) {
    func_000CC8B0(arg0 + 0xAC);
    func_000C9B0C(arg0);
}

struct V_6741 { float x, y; s32 z; float w; char b; };

extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    func_000C9B0C(self);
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
struct Vec4_72600 { float x, y; s32 z; float w; };
extern "C" void func_00072600(char *self, float x, float y) {
    Vec4_72600 *v = (Vec4_72600 *) (self + 0x40);
    *(float *) (self + 0x40) = x;
    v->w = 1.0f;
    v->y = y;
    *(u8 *) (self + 0x50) = 0;
    v->z = 0;
    func_000C9B0C(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00072600);
#endif

extern "C" void func_000CB92C(char *p, float a, float b);

extern "C" void func_000CB92C(char *p, float a, float b) {
    float *q = (float *)(p + 0x60);
    *q = a;
    q[3] = 1.0f;
    q[1] = b;
    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(q + 2) = 0;
    ((void(*)(char *))func_000C9B0C)(p);
}

void scePaf_09AC6844(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xE8) = fparg0;
    func_000C9B0C((s32) arg0);
}

void func_000CB988(struct Unk_func_000CB988_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CB990);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CBAD0);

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

void func_000CBC30(struct Unk_func_000CBC30_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000CBC88(arg0, arg1, arg2, 0, arg3, (s32) &D_001A4628, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000CBC88(arg0, arg1, arg2, arg3, arg4, (s32) &D_001A4628, arg5);
}

extern "C" s32 scePaf_6840D208(s32, s32, s32, s32, s32, s32, s32, s32, float, s32);
extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return scePaf_6840D208(a, b, c, d, e, (s32)&(*(const char*)&D_001A4628), 0, 0, 0.0f, g);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", scePaf_6840D208);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00072BA8);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00072BB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00072BC0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00072BD0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00072BF0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CBF80);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00072D7C);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", scePaf_F1546D14);

void paf::MessageBox::SetQueryButtonInfoHandler(bool (*cb)(paf::MessageBox::ButtonType, paf::MessageBox::ButtonInfo *)) {
    D_001A4694 = (s32) cb;
}

void func_000CC2B4(s32 arg0) {
    D_001A5BA0 = arg0;
}

void paf::MessageBox::SetQueryProgressBarInfoHandler(void (*cb)(paf::MessageBox::ProgressBarInfo *)) {
    D_001A5BA4 = (s32) cb;
}

void paf::MessageBox::SetMessageBoxSoundHandler(void (*cb)(paf::MessageBox::SoundType)) {
    D_001A5BA8 = (s32) cb;
}

void func_000CC2D8(struct Unk_func_000CC2D8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_001A4628;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", scePaf_FA05BF7B);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CC600);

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

extern "C" void func_000CC6D0(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void func_000CC710(struct Unk_func_000CC710_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

extern "C" void func_000CC720(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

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

struct VP000CC7C8 { s32 *data; s32 n; s32 cap; };
extern "C" void vg000CC7C8(VP000CC7C8 *, int) __asm__("func_000CC9CC");
extern "C" void func_000CC7C8(VP000CC7C8 *, s32 *);

void func_000CC7C8(VP000CC7C8 *v, s32 *x) {
    s32 n = v->n;
    if (v->cap < n + 1) {
        vg000CC7C8(v, v->cap + 10);
        n = v->n;
    }
    __asm__("" : "+r"(n)); /* stand-in */
    s32 *d = v->data + n;
    if (d != 0) *d = *x;
    v->n = n + 1;
}

struct VP000CC83C { s32 *data; s32 n; s32 cap; };
extern "C" void vg000CC83C(VP000CC83C *, int) __asm__("func_000CCA8C");
extern "C" void func_000CC83C(VP000CC83C *, s32 *);

void func_000CC83C(VP000CC83C *v, s32 *x) {
    s32 n = v->n;
    if (v->cap < n + 1) {
        vg000CC83C(v, v->cap + 10);
        n = v->n;
    }
    __asm__("" : "+r"(n)); /* stand-in */
    s32 *d = v->data + n;
    if (d != 0) *d = *x;
    v->n = n + 1;
}

struct Ss_C8B0 { char *d; int n; };
extern "C" Ss_C8B0 *fz_C8B0(Ss_C8B0 *t, Ss_C8B0 *o) __asm__("func_000CC8B0");

extern "C" Ss_C8B0 *fz_C8B0(Ss_C8B0 *t, Ss_C8B0 *o) {
    if (t->d != (char*)&D_001ABCF4) sce_paf_private_free2(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_001ABCF4;
        t->n = 0;
        return t;
    }
    char *p = (char *)sce_paf_private_malloc2((n + 1) << 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    sce_paf_private_memcpy(p, o->d, m * 2 + 2);
    return t;
}

struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_000CC94C(Hd *p, s32 *q);

void func_000CC94C(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}

struct V_000CC9CC { void **d; int n; int cap; };

extern "C" void func_000CC9CC(V_000CC9CC *a, int n) {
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

struct V_000CCA8C { void **d; int n; int cap; };

extern "C" void func_000CCA8C(V_000CCA8C *a, int n) {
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

void *m000CCB4C_(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_000CCB4C(void **a);
void func_000CCB4C(void **a) { a[1] = 0; void **n = (void **)m000CCB4C_(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

struct N88 { N88 *a; N88 *b; };
extern "C" void func_000CCB88(N88 **p);

void func_000CCB88(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}

void func_000CCBE0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_000CCC00(void) {
    sce_paf_private_free();
}

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199360);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199364);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CCC1C);

void func_000CCE8C(float arg0) {
}

extern s32 D_001A5BAC;
extern "C" void func_000CDB84();
extern "C" void func_0006B2E4(s32);
extern "C" void func_000C3778(s32);
extern "C" void func_000C36A0();
extern "C" void func_000CCE94(float x);

extern "C" void func_000CCE94(float x) {
    func_000CDB84();
    func_000D5CFC(x);
    func_000C36A0();
    func_0006B2E4(D_001A5BAC);
    func_000C3778(D_001A5BAC);
    func_0007DD34(D_001A53FC);
}

extern s32 D_001A5BAC;
extern "C" void func_000C3B04(s32);
void func_000CCEEC(void) __asm__("func_000CCEEC");
void func_000CCEEC(void) { func_000C3B04(D_001A5BAC); }

extern "C" void func_000CCE8C(float);
void func_000CCEEC(float) __asm__("func_000CCEEC");
extern "C" void func_000CCF10(float f);
void func_000CCF10(float f) { func_000CCE8C(f); func_000CCE94(f); func_000CCEEC(f); }

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CCF44);

extern "C" void func_000D5CB0();
extern "C" void func_00073B80(void);
void func_00073B80(void) { func_000D5CB0(); }

void func_000CD02C(void) {
    func_000D5CE4();
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CD048);

extern "C" void func_000C34F0(void *);
extern "C" void func_000CD0E4(u32 a, s32 b, s32 c, s32 d);

void func_000CD0E4(u32 a, s32 b, s32 c, s32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x100000, 0, b, c, d, 0);
    func_000C34F0(ev);
}

extern "C" void func_000C34F0(void *);
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_000C34F0(ev);
}

extern "C" void func_000CD1A8(char *p, char *q);

void func_000CD1A8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}

extern "C" void func_000CD1F8(char *p, char *q);

void func_000CD1F8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CD248);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CD2B0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00073E44);

extern "C" void func_000CD8B8(s32, s32);

extern "C" s32 func_000CD388(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_000CD8B8(a + 4, b);
        r = 1;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CD3B8);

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

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CD56C);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CD6C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CD8B8);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CD96C);

extern "C" void func_0007B0E4(void);
extern "C" void func_000D50E0(void *, void *);
extern "C" void func_000D5170(void *);
extern void *D_001397E4;
extern "C" s32 func_000CDA98(void *a, void *b);

extern "C" s32 func_000CDA98(void *a, void *b) {
    (*(void **)D_00139800) = a;
    func_0007B0E4();
    void *g = D_001397E4;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        func_000D50E0(g, b);
        D_001397E4 = g;
        if (!g) return -1;
    }
    func_000D5170(g);
    return 0;
}

extern void *D_001397E4;
extern "C" void func_0007B134(void);
extern "C" s32 func_000CDB14(void);

extern "C" s32 func_000CDB14(void) {
    ((void(*)(void *))func_0007B9F8)(D_001397E4);
    if (D_001397E4) {
        (*(void (**)(void *))(*(char **)D_001397E4 + 4))(D_001397E4);
    }
    D_001397E4 = 0;
    func_0007B134();
    (*(s32*)D_00139800) = 0;
    func_0006D1B8();
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CDB84);

extern s32 D_00138918; extern s32 D_0013891C;
extern "C" void func_0007461C(s32 a, s32 b);
void func_0007461C(s32 a, s32 b) { D_00138918 = a; D_0013891C = b; }

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CDBF8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199370);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_00199374);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000746CC);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00074818);

extern char D_001997D8[];

extern "C" void func_00074964(void *p) {
    char *t = (char *)p;
    *(void **)t = D_001997D8;
    func_000D0C18((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_000D14EC(t + 0x178);
    func_000D0FC4(t + 0x16C);
    func_000C5A2C(t + 0x40);
    ((void(*)(void *))func_0000C450)(t + 0x34);
    *(void **)t = ((char*)&D_00199128);
}

extern char D_001997D8[];

extern "C" void func_000CDFD8(void *p) {
    char *t = (char *)p;
    *(void **)t = D_001997D8;
    func_000D0C18((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_000D14EC(t + 0x178);
    func_000D0FC4(t + 0x16C);
    func_000C5A2C(t + 0x40);
    ((void(*)(void *))func_0000C450)(t + 0x34);
    *(void **)t = ((char*)&D_00199128);
}

s32 a_func_000D0C18(...) __asm__("func_000D0C18");

extern "C" void func_000CE03C(void *arg0);

void func_000CE03C(void *arg0) {
    extern M2C_UNK D_00199128;
    extern M2C_UNK D_001997D8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001997D8;
    a_func_000D0C18(arg0);
    sceKernelDeleteSema(M2C_FIELD(arg0, s32 *, 0x18C));
    func_000D14EC(arg0 + 0x178);
    func_000D0FC4(arg0 + 0x16C);
    func_000C5A2C(arg0 + 0x40);
    ((s32(*)(...))func_0000C450)(arg0 + 0x34);
    register void *a __asm__("$2") = &D_00199128; /* stand-in */
    M2C_FIELD(arg0, void **, 0) = a;
    _ZdlPv(arg0);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_000CE0A8);

INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_00074AF8);
#endif
