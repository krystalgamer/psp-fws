/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" int g_49D40(unsigned char *p, int k, unsigned char *out) __asm__("func_00049D40");
extern "C" int g_49D40(unsigned char *p, int k, unsigned char *out) {
    register unsigned char v asm("$2");
    switch (k) {
    case 13: v = p[0xC]; break;
    case 33: v = p[0x7C]; break;
    case 35: v = p[0x7E]; break;
    case 39: v = p[0xB0]; break;
    case 43: v = p[0xE0]; break;
    default: return -1;
    }
    *out = v;
    return 0;
}

extern "C" int g_49DA4(unsigned char *p, int k, int *out) __asm__("func_00049DA4");
extern "C" int g_49DA4(unsigned char *p, int k, int *out) {
    register int v asm("$2");
    switch (k) {
    case 14: v = *(unsigned short *)(p + 0x140); break;
    case 15: v = p[0x142]; break;
    case 34: v = p[0x7D]; break;
    case 36: v = *(int *)(p + 0x80); break;
    case 46: v = *(int *)(p + 0x110); break;
    default: return -1;
    }
    *out = v;
    return 0;
}

extern "C" float g_41DA0(float) __asm__("func_00041DA0");
extern "C" float g_41DD0(float) __asm__("func_00041DD0");
extern "C" int g_49E08(unsigned char *p, int k, float *out) __asm__("func_00049E08");
extern "C" int g_49E08(unsigned char *p, int k, float *out) {
    float v;
    switch (k) {
    case 20: v = *(float *)(p + 0x10); break;
    case 27: v = *(float *)(p + 0x50); break;
    case 28: v = g_41DA0(*(float *)(p + 0x68)); break;
    case 29: v = g_41DA0(*(float *)(p + 0x6C)); break;
    case 30: v = g_41DA0(*(float *)(p + 0x70)); break;
    case 31: v = g_41DA0(*(float *)(p + 0x74)); break;
    case 32: v = g_41DD0(*(float *)(p + 0x78)); break;
    default: return -1;
    }
    *out = v;
    return 0;
}

struct V4 { int a, b, c, d; };
extern "C" int g_49EAC(unsigned char *p, int k, V4 *out) __asm__("func_00049EAC");
extern "C" int g_49EAC(unsigned char *p, int k, V4 *out) {
    switch (k) {
    case 16: *out = *(V4 *)(p + 0x20); break;
    case 18: *out = *(V4 *)(p + 0x120); break;
    case 37: *out = *(V4 *)(p + 0x90); break;
    case 38: *out = *(V4 *)(p + 0xA0); break;
    case 40: *out = *(V4 *)(p + 0xC0); break;
    case 41: *out = *(V4 *)(p + 0xD0); break;
    case 44: *out = *(V4 *)(p + 0xF0); break;
    case 45: *out = *(V4 *)(p + 0x100); break;
    default: return -1;
    }
    return 0;
}

extern "C" void g_494B8(unsigned char *, int) __asm__("func_000494B8");
extern "C" int g_49FE8(unsigned char *p, int k, unsigned char v) __asm__("func_00049FE8");
extern "C" int g_49FE8(unsigned char *p, int k, unsigned char v) {
    switch (k) {
    case 13: p[0xC] = v; break;
    case 33:
        if (p[0x7C] != v) { p[0x7C] = v; g_494B8(p, 0); }
        break;
    case 35:
        if (p[0x7E] != v) { p[0x7E] = v; g_494B8(p, 0); }
        break;
    case 39:
        if (p[0xB0] != v) p[0xB0] = v;
        break;
    case 43:
        if (p[0xE0] != v) { p[0xE0] = v; g_494B8(p, 1); }
        break;
    default: return -1;
    }
    return 0;
}

extern "C" int g_4A0A4(unsigned char *p, int k, int v) __asm__("func_0004A0A4");
extern "C" int g_4A0A4(unsigned char *p, int k, int v) {
    switch (k) {
    case 14: *(unsigned *)(p + 0x140) = (*(unsigned *)(p + 0x140) & 0xFFFF0000) | v; break;
    case 15: *(unsigned *)(p + 0x140) = (*(unsigned *)(p + 0x140) & 0xFF00FFFF) | (v << 16); g_494B8(p, 0); break;
    case 34:
        if (p[0x7D] != v) { p[0x7D] = v != 0; g_494B8(p, 1); }
        break;
    case 36:
        if ((unsigned)v > 2) return -1;
        if (*(int *)(p + 0x80) != v) { *(int *)(p + 0x80) = v; g_494B8(p, 0); }
        break;
    case 46:
        if (*(int *)(p + 0x110) != v) { *(int *)(p + 0x110) = v; g_494B8(p, 0); }
        break;
    default: return -1;
    }
    return 0;
}

extern "C" void g_4175C(unsigned char *, float) __asm__("func_0004175C");
extern "C" float g_41D80(unsigned char *) __asm__("func_00041D80");
extern "C" void g_4C594(unsigned char *) __asm__("func_0004C594");
extern "C" float g_41E00(float) __asm__("func_00041E00");
extern "C" float g_41E30(float) __asm__("func_00041E30");
extern "C" int g_4A184(unsigned char *p, int k, float v) __asm__("func_0004A184");
extern "C" int g_4A184(unsigned char *p, int k, float v) {
    switch (k) {
    case 20: *(float *)(p + 0x10) = v; break;
    case 27: {
        unsigned char *s = p + 0x40;
        if (*(float *)(s + 0x10) != v) {
            g_4175C(s, v);
            *(float *)(p + 0x154) = g_41D80(s);
            g_4C594(p);
            g_494B8(p, 0);
        }
        break;
    }
    case 28: *(float *)(p + 0x68) = g_41E00(v); g_494B8(p, 0); break;
    case 29: *(float *)(p + 0x6C) = g_41E00(v); g_494B8(p, 0); break;
    case 30: *(float *)(p + 0x70) = g_41E00(v); g_494B8(p, 0); break;
    case 31: *(float *)(p + 0x74) = g_41E00(v); g_494B8(p, 0); break;
    case 32: *(float *)(p + 0x78) = g_41E30(v); g_4C594(p); g_494B8(p, 2); break;
    default: return -1;
    }
    return 0;
}

vec4 clamp4(const vec4 &, float, float);
extern const float k_4A10 __asm__("D_00104A10");
extern const float k_4A14 __asm__("D_00104A14");
extern "C" int g_4A290(unsigned char *p, int k, vec4 *in) __asm__("func_0004A290");
extern "C" int g_4A290(unsigned char *p, int k, vec4 *in) {
    switch (k) {
    case 16: *(V4 *)(p + 0x20) = *(V4 *)in; break;
    case 18: {
        if (*(float *)(p + 0x120) != in->x || *(float *)(p + 0x124) != in->y) g_494B8(p, 0);
        *(V4 *)(p + 0x120) = *(V4 *)in;
        g_4C594(p);
        break;
    }
    case 37: *(vec4 *)(p + 0x90) = clamp4(*in, 0.0f, k_4A10); break;
    case 38: *(vec4 *)(p + 0xA0) = clamp4(*in, 0.0f, k_4A10); break;
    case 40: *(vec4 *)(p + 0xC0) = clamp4(*in, 0.0f, k_4A10); break;
    case 41: *(vec4 *)(p + 0xD0) = clamp4(*in, 0.0f, k_4A10); break;
    case 42: {
        vec4 t = clamp4(*in, 0.0f, k_4A10);
        unsigned r = (int)(t.x * k_4A14);
        r |= (int)(t.y * k_4A14) << 8;
        r |= (int)(t.z * k_4A14) << 16;
        r |= (int)(t.w * k_4A14) << 24;
        *(unsigned *)(p + 0x164) = r;
        break;
    }
    case 44: *(V4 *)(p + 0xF0) = *(V4 *)in; break;
    case 45: *(vec4 *)(p + 0x100) = clamp4(*in, 0.0f, k_4A10); break;
    default: return -1;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7B58);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001049F8);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001049FC);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A00);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A04);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A08);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A0C);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A10);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A14);

extern "C" void hI7a(char *) __asm__("func_0004177C");
extern "C" float hI7b(char *) __asm__("func_00041D80");
extern "C" void hI7c(char *) __asm__("func_0004C594");
extern "C" void hI7d(char *, s32) __asm__("func_000494B8");
extern "C" s32 dI7(char *p) __asm__("func_0004A54C");

extern "C" s32 dI7(char *p) {
    hI7a(p + 0x40);
    *(float *)(p + 0x154) = hI7b(p + 0x40);
    hI7c(p);
    hI7d(p, 0);
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004A5A4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004A65C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004A6D8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004A7D4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004AC28);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004B354);

extern "C" void hF4(char *) __asm__("func_0004C594");
extern "C" void dF4(char *p, float x) __asm__("func_0004B43C");

extern "C" void dF4(char *p, float x) {
    if (x < 0.0f) x = 0.0f;
    if (*(float *)(p + 0x14C) != x) {
        *(float *)(p + 0x14C) = x;
        hF4(p);
    }
}

int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000494B8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}

s32 func_0004B508(void *arg0, u32 arg1) {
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
            func_0004C5FC((s32) arg0);
        }
        D_0010FA54 = 0;
        var_a2 = 0;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004B570);

extern s32 x4B5D0a __asm__("D_0010FA54");
extern "C" void x4B5D0b(char *) __asm__("func_0004C5FC");
extern "C" s32 x4B5D0c(char *self, u32 n) __asm__("func_0004B5D0");

extern "C" s32 x4B5D0c(char *self, u32 n) {
    if (*(u32 *)(self + 0x184) & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = *(u32 *)(self + 0x158);
    u32 lim = *(u32 *)(self + 0x38);
    if (lim < cur + n) n = lim - cur;
    *(u32 *)(self + 0x158) = cur + n;
    x4B5D0b(self);
    x4B5D0a = 0;
    return n;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004B644);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004B6BC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004B744);

void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x158), arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004B8A0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004B99C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004B9F0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004BB04);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00062BC4);

s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x184) == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004BF08);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00062E08);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004C098);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004C148);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004C310);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004C4D8);

extern "C" float x4C594a(float) __asm__("sce_paf_private_floorf");
extern "C" void x4C594b(char *self) __asm__("func_0004C594");

extern "C" void x4C594b(char *self) {
    float fl = x4C594a(*(float *)(self + 0x14C));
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

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004C5FC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000634EC);

void func_00063564(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

void func_0004C7A0(struct Unk_func_0004C7A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004C7B0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004C884);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004C958);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000638DC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004CC50);

struct N_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
struct H_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
extern "C" void *sce_paf_private_malloc2_0004CD70(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004CD70_s92(H_0004CD70 *t) __asm__("func_0004CD70");

extern "C" void func_0004CD70_s92(H_0004CD70 *t) {
    t->b = 0;
    t->a = (N_0004CD70 *) sce_paf_private_malloc2_0004CD70(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
struct H_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
extern "C" void fr_0004CDAC(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0004CDAC_s92(H_0004CDAC *t) __asm__("func_0004CDAC");

extern "C" void func_0004CDAC_s92(H_0004CDAC *t) {
    N_0004CDAC *h = t->a;
    N_0004CDAC *n = h->b;
    while (n != h) {
        N_0004CDAC *nx = n->b;
        fr_0004CDAC(n);
        n = nx;
        h = t->a;
    }
    fr_0004CDAC(h);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004CE04);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004CE60);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00063D0C);

void ***func_0004D058(void ***arg0, struct Unk_func_0004D058_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0004D058_temp_v1 *temp_v1;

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

struct N_0004D0C0 { N_0004D0C0 *a; N_0004D0C0 *b; s32 v; };
struct H_0004D0C0 { N_0004D0C0 *h; s32 n; };
extern "C" void *ma_0004D0C0(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004D0C0_s92(H_0004D0C0 *t, s32 *s) __asm__("func_0004D0C0");

extern "C" void func_0004D0C0_s92(H_0004D0C0 *t, s32 *s) {
    N_0004D0C0 *n = (N_0004D0C0 *) ma_0004D0C0(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

struct Ndq_0004D140 { Ndq_0004D140 *prev; Ndq_0004D140 *next; int val; };
struct Lsq_0004D140 { Ndq_0004D140 *head; int n; };
struct Itq_0004D140 { Ndq_0004D140 *p; };
extern "C" void *mq_0004D140(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" Itq_0004D140 *fq_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x) __asm__("func_0004D140");

extern "C" Itq_0004D140 *fq_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x) {
    Ndq_0004D140 *at = pos->p;
    Ndq_0004D140 *n = (Ndq_0004D140 *)mq_0004D140(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_0004D140 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}

extern "C" void x4D1D0a(void *) __asm__("sce_paf_private_free2");
extern "C" char **x4D1D0b(char **self) __asm__("func_0004D1D0");

extern "C" char **x4D1D0b(char **self) {
    register char *head __asm__("$3") = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        x4D1D0a(n);
        head = self[0];
        n = next;
    }
    __asm__("" : "+r"(head));
    *(char **)(head + 4) = head;
    self[1] = 0;
    __asm__ volatile("" ::: "memory");
    register char **r __asm__("$2") = (char **)self[0];
    *r = (char *)r;
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004D22C);

s32 func_00064054(s32 arg0) {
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

void func_00064074(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00064084(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00064094);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00064100);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006416C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00064310);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004D364);

void func_0004D3B4(struct Unk_func_0004D3B4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_0004D3C4(struct Unk_func_0004D3C4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004D3D4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004D4D0);

void func_000645FC(void) {
    func_0004D604();
}

void func_0004D5E8(void) {
    func_0004D604();
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004D604);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000646A8);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7C38);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104A88);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104B18);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104B1C);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104B7C);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7D38);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104BB4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004D818);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000648F8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00064A90);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00064F98);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004E188);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004E1D8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00065154);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00065258);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004E470);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004E50C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00065504);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004E830);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00065898);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000659E8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00065A54);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004EB9C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004EC48);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00065BF0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00065F6C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006623C);

extern "C" void q1_4F574(void *, s32) __asm__("func_00050290");
extern "C" s32 q2_4F574(u32 *t, u32 x, s32 unused, u32 y) __asm__("func_0004F574");

extern "C" s32 q2_4F574(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[7] < x;
    if (x < t[8]) t[8] += y;
    if (x < t[7]) t[7] += y;
    q1_4F574(t, 0);
    return r;
}

s32 func_0004F5D4(struct Unk_func_0004F5D4_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    if ((var_v1 < arg2) && (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x20))) {
        func_00050290(arg0, 3);
        var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    }
    return var_v1 < arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000663D0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004F6EC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00066598);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00066680);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004FAC4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004FD48);

void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {

    } else {
        func_000F6390(arg2);
        sceGuDisable(9);
        func_00065898(M2C_FIELD(arg0, s32 *, 0x14), arg3, arg1, arg4, arg5, arg6);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0004FFCC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00050088);

void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) arg1->unk4;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) arg1->unk8;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00066EB8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00066F64);

s32 func_00050290(struct Unk_func_0004F5D4_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}

void func_00067028(void) {
    void *temp_v0;

    if (D_0010FA70 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00064084(temp_v0);
        D_0010FA70 = temp_v0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00067078);

void func_000670C8(void) {
    if (D_0010FA70 != NULL) {
        M2C_FIELD(D_0010FA70, s32 *, 8) = 0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000502B0);

void func_000503E0(void) {
    func_000502B0(1, 0xFFFF);
}

void func_00050400(void) {
    func_000502B0(0, 0xFFFF);
}

void func_0005059C(struct Unk_func_0005059C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_000505AC { void *p; s32 n; };
extern "C" void fr_000505AC(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000505AC_s92(S_000505AC *t) __asm__("func_000505AC");

extern "C" void func_000505AC_s92(S_000505AC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_000505AC(p);
    }
}

struct S_000672A0 { void *p; s32 n; s32 z; };
extern "C" void fr_000672A0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000672A0_s92(S_000672A0 *t) __asm__("func_000672A0");

extern "C" void func_000672A0_s92(S_000672A0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_000672A0(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}

struct E_06E0 { float a[3]; };
struct V_06E0 { E_06E0 *d; int n; int cap; };
extern "C" void gr_06E0(V_06E0 *, int) __asm__("func_0006762C");
extern "C" void fp_06E0(V_06E0 *v, E_06E0 *x) __asm__("func_000506E0");

extern "C" void fp_06E0(V_06E0 *v, E_06E0 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_06E0(v, v->cap + 10);
    E_06E0 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

void func_00067380(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

struct S_00067390 { void *p; s32 n; };
extern "C" void fr_00067390(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00067390_s92(S_00067390 *t) __asm__("func_00067390");

extern "C" void func_00067390_s92(S_00067390 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00067390(p);
    }
}

struct S_000673D0 { void *p; s32 n; s32 z; };
extern "C" void fr_000673D0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000673D0_s92(S_000673D0 *t) __asm__("func_000673D0");

extern "C" void func_000673D0_s92(S_000673D0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_000673D0(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00067424);

struct E_751C { void *a; };
struct V_751C { E_751C *d; int n; int cap; };
extern "C" void gr_751C(V_751C *, int) __asm__("func_00050844");
extern "C" void fp_751C(V_751C *v, E_751C *x) __asm__("func_0006751C");

extern "C" void fp_751C(V_751C *v, E_751C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_751C(v, v->cap + 10);
    E_751C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00067590_v100);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006762C);

struct V_00050844 { void **d; int n; int cap; };
extern "C" void *ma_00050844(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_00050844(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_00050844(V_00050844 *, int) __asm__("func_00050844");

extern "C" void gr_00050844(V_00050844 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_00050844(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_00050844(n * sizeof(T));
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
        fr_00050844(old);
    }
    a->d = nd;
    a->cap = n;
}

extern "C" void c_A4810(void *, s32, s32, s32) __asm__("func_000A4810");
extern "C" void c_50EC8(void *, void *) __asm__("func_00050EC8");
extern "C" s32 c_Sema(char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" void c_A46F8(void *, void *, void *) __asm__("func_000A46F8");
extern "C" char D_000D7E50[], D_000D7E5C[];
struct S_677D0 {
    char *vt;
    s32 p4;
    char f8[12];
    char f14[12];
    s32 f20, f24;
    char f28[8];
    char f30;
};

extern "C" void func_000677D0(S_677D0 *self, s32 a1) {
    char t[16];
    c_A4810(self, a1, 0x1000, 0);
    self->vt = (char *)&D_000D7E70;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = c_Sema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    c_A46F8(self->f28, sp_, D_000D7E5C);
    self->f30 = 0;
}

extern "C" void x509A0x(S_677D0 *self, s32 a1) __asm__("func_000509A0");

extern "C" void x509A0x(S_677D0 *self, s32 a1) {
    char t[16];
    c_A4810(self, a1, 0x1000, 0);
    self->vt = (char *)&D_000D7E70;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = c_Sema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    c_A46F8(self->f28, sp_, D_000D7E5C);
    self->f30 = 0;
}

extern "C" s32 hF6a(s32, s32, s32) __asm__("sceKernelWaitSema");
extern "C" void hF6b(char *) __asm__("func_000A49CC");
extern "C" s32 hF6c(s32, s32) __asm__("sceKernelSignalSema");
extern "C" s32 dF6(char *p) __asm__("func_00050A30");

extern "C" s32 dF6(char *p) {
    s32 *volatile sem = (s32 *)(p + 0x24);
    hF6a(*(s32 *)(p + 0x24), 1, 0);
    hF6b(p);
    hF6c(*sem, 1);
    return 1;
}

s32 func_0006793C(void *arg0) {
    sceKernelWaitSema(M2C_FIELD(arg0, s32 *, 0x24), 1, NULL);
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    func_000A47CC(arg0 + 0x28);
    sceKernelSignalSema(M2C_FIELD(arg0, s32 *, 0x24), 1);
    func_000A4A14(arg0);
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00050B3C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00050C88);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00050D54);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00050DE8);

struct N_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
struct H_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
extern "C" void *sce_paf_private_malloc2_00050EC8(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00050EC8_s92(H_00050EC8 *t) __asm__("func_00050EC8");

extern "C" void func_00050EC8_s92(H_00050EC8 *t) {
    t->b = 0;
    t->a = (N_00050EC8 *) sce_paf_private_malloc2_00050EC8(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void f2_50F04(void *) __asm__("sce_paf_private_free2");
extern "C" void f1_50F04(s32 *t) __asm__("func_00050F04");

extern "C" void f1_50F04(s32 *t) {
    if (t[1] != 0) {
        s32 **n = *(s32 ***)t;
        s32 **node = (s32 **)n[1];
        s32 **prev = (s32 **)node[1];
        prev[0] = node[0];
        ((s32 **)node[0])[1] = (s32 *)prev;
        f2_50F04(node);
        t[1]--;
    }
}

struct N_00050F60 { N_00050F60 *a; N_00050F60 *b; s32 v; };
struct H_00050F60 { N_00050F60 *h; s32 n; };
extern "C" void *ma_00050F60(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00050F60_s92(H_00050F60 *t, s32 *s) __asm__("func_00050F60");

extern "C" void func_00050F60_s92(H_00050F60 *t, s32 *s) {
    N_00050F60 *n = (N_00050F60 *) ma_00050F60(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00050FE0);

void ***func_0005106C(void ***arg0, struct Unk_func_0005106C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0005106C_temp_v1 *temp_v1;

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

extern "C" void *const k_g1[] __asm__("D_000D7E70");
extern "C" void hG1a(char *) __asm__("func_000A4750");
extern "C" s32 hG1b(s32) __asm__("sceKernelDeleteSema");
extern "C" void hG1c(char *) __asm__("func_00051184");
extern "C" void hG1d(char *) __asm__("_ZN14Class_000DAFE8D2Ev");
extern "C" void dG1(char *p) __asm__("func_000510D4");

extern "C" void dG1(char *p) {
    *(const void *const **)p = k_g1;
    hG1a(p + 0x28);
    hG1b(*(s32 *)(p + 0x24));
    hG1c(p + 0x14);
    hG1c(p + 8);
    hG1d(p);
}

extern "C" void i1_51128(void *) __asm__("func_000A4750");
extern "C" void i2_51128(void *) __asm__("func_00051184");
extern "C" void i3_51128(void *) __asm__("_ZN14Class_000DAFE8D2Ev");
extern "C" void i4_51128(void *arg0) __asm__("func_00051128");

extern "C" void i4_51128(void *arg0) {
    *(void **)arg0 = &D_000D7E70;
    i1_51128((char *)arg0 + 0x28);
    sceKernelDeleteSema(*(s32 *)((char *)arg0 + 0x24));
    i2_51128((char *)arg0 + 0x14);
    i2_51128((char *)arg0 + 8);
    i3_51128(arg0);
    _ZdlPv(arg0);
}

struct N_00051184 { N_00051184 *a; N_00051184 *b; };
struct H_00051184 { N_00051184 *a; N_00051184 *b; };
extern "C" void fr_00051184(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00051184_s92(H_00051184 *t) __asm__("func_00051184");

extern "C" void func_00051184_s92(H_00051184 *t) {
    N_00051184 *h = t->a;
    N_00051184 *n = h->b;
    while (n != h) {
        N_00051184 *nx = n->b;
        fr_00051184(n);
        n = nx;
        h = t->a;
    }
    fr_00051184(h);
}

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7E50);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7E5C);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7E70);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00068010);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000512A8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000681A8);

extern const u32 d_k_h4a[1] __asm__("D_000D7E84") = {0x3A83126F};
extern const u32 d_k_h4b[1] __asm__("D_000D7E88") = {0x3F800000};
extern const float k_h4a __asm__("D_000D7E84");
extern const float k_h4b __asm__("D_000D7E88");
extern float D_000E1210, D_000E1214, D_000E1218;
extern "C" void dH4(float x) __asm__("func_00051570");

extern "C" void dH4(float x) {
    x *= k_h4a;
    D_000E1218 = x;
    D_000E1210 = x;
    D_000E1214 = k_h4b / x;
}

void func_000515A4(float arg0) {
    D_000E1218 = arg0;
}

float func_000515B0(void) {
    return D_000E1210;
}

void func_000515BC(float fparg0) {
    D_000E121C = fparg0;
}

float func_000515C8(void) {
    return D_000E121C;
}

extern const u32 dp_00104CBC[1] __asm__("D_00104CBC") = {0x3A83126F};
extern const u32 dp_00104CC0[1] __asm__("D_00104CC0") = {0x3F7FFFEF};
extern const u32 dp_00104CC4[1] __asm__("D_00104CC4") = {0x3F800000};
extern const u32 dp_00104CC8[1] __asm__("D_00104CC8") = {0x3F7EB9F3};
extern const u32 dp_00104CCC[1] __asm__("D_00104CCC") = {0x3F67AC99};
extern const u32 dp_00104CD0[1] __asm__("D_00104CD0") = {0x3F4A5F1D};
extern const u32 dp_00104CD4[1] __asm__("D_00104CD4") = {0x3F2FF1EC};
extern const u32 dp_00104CD8[1] __asm__("D_00104CD8") = {0x3F1AAECB};
extern const u32 dp_00104CDC[1] __asm__("D_00104CDC") = {0x3F09A269};
extern const u32 dp_00104CE0[1] __asm__("D_00104CE0") = {0x3EF7F11F};
extern const u32 dp_00104CE4[1] __asm__("D_00104CE4") = {0x3EE10E10};
extern const u32 dp_00104CE8[1] __asm__("D_00104CE8") = {0x3ECD9F5B};
extern const u32 dp_00104CEC[1] __asm__("D_00104CEC") = {0x3EBDA12F};
extern const u32 dp_00104CF0[1] __asm__("D_00104CF0") = {0x3EAFA4AB};
extern const u32 dp_00104CF4[1] __asm__("D_00104CF4") = {0x3EA39409};
extern const u32 dp_00104CF8[1] __asm__("D_00104CF8") = {0x3E991074};
extern const u32 dp_00104CFC[1] __asm__("D_00104CFC") = {0x3E8FD1FA};
extern const u32 dp_00104D00[1] __asm__("D_00104D00") = {0x4071999A};
extern const u32 dp_00104D04[1] __asm__("D_00104D04") = {0x3E91EB85};
extern const u32 d_k_h1[1] __asm__("D_00104D08") = {0x3F800000};
INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EDC);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EE0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EE4);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EE8);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EEC);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EF0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EF4);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EF8);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7EFC);
extern const float K00 __asm__("D_00104CBC");
extern const float K01 __asm__("D_00104CC0");
extern const float K02 __asm__("D_00104CC4");
extern const float K03 __asm__("D_00104CC8");
extern const float K04 __asm__("D_00104CCC");
extern const float K05 __asm__("D_00104CD0");
extern const float K06 __asm__("D_00104CD4");
extern const float K07 __asm__("D_00104CD8");
extern const float K08 __asm__("D_00104CDC");
extern const float K09 __asm__("D_00104CE0");
extern const float K10 __asm__("D_00104CE4");
extern const float K11 __asm__("D_00104CE8");
extern const float K12 __asm__("D_00104CEC");
extern const float K13 __asm__("D_00104CF0");
extern const float K14 __asm__("D_00104CF4");
extern const float K15 __asm__("D_00104CF8");
extern const float K16 __asm__("D_00104CFC");
extern const float K17 __asm__("D_00104D00");
extern const float K18 __asm__("D_00104D04");
struct PT { void *vt; float f4; float f8; int fC; int f10; float f14; float f18; int f1C; int f20; };
extern float D_000E1210, D_000E1214;
extern "C" void pT_515D4(PT *t, int mode, float a, float b) __asm__("func_000515D4");
extern "C" void pT_515D4(PT *t, int mode, float a, float b) {
    float f;
    int n;
    float mn = D_000E1210;
    b *= K00;
    a *= K00;
    t->fC = 0;
    t->f4 = a;
    t->f18 = b;
    if (b < mn) t->f1C = 1;
    n = (int) (t->f4 * D_000E1214);
    t->f20 = mode;
    t->f10 = 0;
    f = (float) n * D_000E1210 * K01;
    t->f4 = f;
    if (f < D_000E1210) t->f4 = D_000E1210;
    float q = t->f4;
    t->f8 = K02 / q;
    if (t->f20 != 4) return;
    if (n < 15) {
        switch (n) {
    case 1: f = K03; break;
    case 2: f = K04; break;
    case 3: f = K05; break;
    case 4: f = K06; break;
    case 5: f = K07; break;
    case 6: f = K08; break;
    case 7: f = K09; break;
    case 8: f = K10; break;
    case 9: f = K11; break;
    case 10: f = K12; break;
    case 11: f = K13; break;
    case 12: f = K14; break;
    case 13: f = K15; break;
    case 14: f = K16; break;
        default: f = K02; break;
        }
    } else {
        t->f14 = K02 / ((float) (n - 15) * K18 + K17);
        return;
    }
    t->f14 = f;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00051794);

extern const float k_h1 __asm__("D_00104D08");
extern "C" void hH1(float) __asm__("func_00051894");
extern "C" void dH1(void *o, s32 f) __asm__("func_000517D8");

extern "C" void dH1(void *o, s32 f) {
    if (__builtin_expect(f != 0, 1)) hH1(k_h1);
}



INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000517FC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00051894);

extern const float k_c1 __asm__("D_000D7EE0");
extern "C" float dC1(float x) __asm__("func_00051A70");

extern "C" float dC1(float x) {
    if (x >= k_c1) return k_c1;
    if (x <= 0.0f) return 0.0f;
    return x;
}

extern const float k_e3 __asm__("D_000D7EE4");
extern "C" float hE3(float) __asm__("sce_paf_private_sqrtf");
extern "C" float dE3(float x) __asm__("func_00051AA8");

extern "C" float dE3(float x) {
    if (x >= k_e3) return k_e3;
    if (x <= 0.0f) return 0.0f;
    return hE3(x);
}

extern const float k_c2 __asm__("D_000D7EE8");
extern "C" float dC2(float x) __asm__("func_00051AE8");

extern "C" float dC2(float x) {
    if (x >= k_c2) return k_c2;
    if (x <= 0.0f) return 0.0f;
    return x * x;
}

extern const float k1_x51B20x __asm__("D_000D7EEC");
extern const float kh_x51B20x __asm__("D_000D7EF0");
extern const float kp_x51B20x __asm__("D_000D7EF4");
extern "C" float sn_x51B20x(float) __asm__("sce_paf_private_sinf");
extern "C" float x51B20x(float x) __asm__("func_00051B20");

extern "C" float x51B20x(float x) {
    if (x >= k1_x51B20x) return k1_x51B20x;
    if (x <= 0.0f) return 0.0f;
    return (sn_x51B20x((x - kh_x51B20x) * kp_x51B20x) + k1_x51B20x) * kh_x51B20x;
}

extern "C" float r1_51B94(void *, float, float) __asm__("func_000515C8");
extern "C" float r2_51B94(void *, float, float) __asm__("func_00051BF8");
extern "C" float r3_51B94(char *t, float a, float b) __asm__("func_00051B94");

extern "C" float r3_51B94(char *t, float a, float b) {
    s32 n = (s32)r1_51B94(t, a, b);
    float x = *(float *)(t + 0x10);
    for (; n > 0; n--) x = r2_51B94(t, x, b);
    return x;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00051BF8);

Class_000D7F58::~Class_000D7F58() {
}

void func_00051C58(void) {
}

s32 paf::PhWidget::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1220 != arg1) {
        var_v0 = func_0003FFAC(arg0, arg1);
    }
    return var_v0;
}

s32 func_00051C8C(void) {
    return D_000E1220;
}

s32 paf::PhWidget::WidgetType() {
    return D_000E1220;
}

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7F58);

__asm__(".globl _ZTV14Class_000D7F58\n_ZTV14Class_000D7F58 = D_000D7F58 - 8\n");
__asm__(".globl _ZTVN3paf7PhTimerE\n_ZTVN3paf7PhTimerE = D_000D7F58 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7F68);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D7F74);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00104DB0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidgetD2Ev);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000523E0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000524CC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget13DestroyWidgetEv);

void func_00069474(char *p, s32 v) {
    s32 *o = *(s32 **)(p + 0x1E8);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[1](o);
    *(s32 *)(p + 0x1E8) = v;
}

int paf::PhWidget::GetChild(int i) const {
    if (i < *(s32 *) ((u8 *) this + 0x1DC)) {
        return (*(PafArray<s32> const *) ((u8 *) this + 0x1D8))[i];
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget11RemoveChildEi);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget11RemoveChildEPKS0_);

void paf::PhWidget::RegistChild(paf::PhWidget *child) {
    func_00040A0C((u8 *) this + 0x1D8, &child);
    UpdateCameras();
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget9FindChildEPKci);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00052A78);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00069C78);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00052F88);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget11UpdateStateEv);

void paf::PhWidget::DrawThis() {
    if (*((u8 *) this + 0x1FE) != 0) {
        s32 p = *(s32 *) ((u8 *) this + 0x1E8);

        if (p != 0) {
            M2C_FIELD(*(void **) p, void (**)(s32), 0x8C)(p);
            *(s32 *) ((u8 *) this + 0x204) &= ~4;
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00053194);

void paf::PhWidget::PauseAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BD9C(this);
#else
    ((paf::PhHandler *) this)->PauseTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->PauseAnim(true);
        }
    }
}

void paf::PhWidget::StartAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BDC8(this);
#else
    ((paf::PhHandler *) this)->StartTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->StartAnim(true);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget20SetMetaAlpha_ontimerEfb);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000534E0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006A348);

void paf::PhWidget::SetPos_ontimer(vec4 const &pos, paf::PhWidget *rel) {
    if (rel != 0) {
        *(vec4 *) ((u8 *) this + 0x220) = rel->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), pos);
    } else {
        *(vec4 *) ((u8 *) this + 0x220) = pos;
    }
    func_00054270((s32) this, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget6GetPosEPS0_RK4vec4);

void paf::PhWidget::SetScale_ontimer(vec4 const& cxxp1) {
    struct Unk_scePaf_58BFC2AC_0 *arg0 = (struct Unk_scePaf_58BFC2AC_0 *) this;
    struct Unk_scePaf_58BFC2AC_1 *arg1 = (struct Unk_scePaf_58BFC2AC_1 *) &cxxp1;
    arg0->unk230 = (s32) arg1->unk0;
    arg0->unk234 = (s32) arg1->unk4;
    arg0->unk238 = (s32) arg1->unk8;
    arg0->unk23C = (s32) arg1->unkC;
    func_00054270((s32) arg0, 1);
}

void paf::PhWidget::SetSize_ontimer(vec4 const &size) {
    s32 p;

    *(vec4 *) ((u8 *) this + 0x320) = size;
    p = *(s32 *) ((u8 *) this + 0x1E8);
    if (p != 0) {
        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x6C)(p, size);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget14SetRot_ontimerERK4vec4PS0_i);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000539F8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget6GetRotEPS0_RK4vec4i);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00053B60);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006A948);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget6LookAtEPS0_RK4vec4S1_S4_);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00053FF8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054270);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054334);

s32 paf::PhWidget::HandleFocusSwitchEvent(paf::PhEvent* cxxp1) {
    struct Unk_func_0005D398_0 *arg0 = (struct Unk_func_0005D398_0 *) this;
    struct Unk_func_0005D398_1 *arg1 = (struct Unk_func_0005D398_1 *) cxxp1;
    u8 temp_a2;

    func_00043008();
    temp_a2 = arg1->unk8;
    if ((u32) (temp_a2 - 1) >= 4U) {
        if (arg0->unk1D4 == 0) {

        } else {
            func_00054964(arg0, 0, temp_a2);
        }
    }
    return 1;
}

int paf::PhWidget::HandleFocusInEvent(paf::PhEvent *e) {
    return SetFocus(e, false);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget11SetDispatchEv);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget12ReleaseFocusEb);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054964);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000549FC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054A94);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054B30);

extern "C" void d1_54BCC(s32 *, s32 *, float, s32 *) __asm__("func_0008CE5C");
extern "C" void d2_54BCC(s32 *, s32 *) __asm__("func_0008CD8C");
extern "C" void d3_54BCC(s32 *, s32 *, s32) __asm__("func_000539F8");
extern "C" void d4_54BCC(s32 *a, float *b, s32 c, s32 *d) __asm__("func_00054BCC");

extern "C" void d4_54BCC(s32 *a, float *b, s32 c, s32 *d) {
    s32 t1[4];
    s32 t2[4];
    d1_54BCC(t2, d, b[4], d + 4);
    d2_54BCC(t1, t2);
    d3_54BCC(a, t1, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054C28);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054CC4);

extern const u32 d_k_f2[1] __asm__("D_00104E10") = {0x3F800000};
extern const float k_f2 __asm__("D_00104E10");
extern "C" void dF2(char **o, float *p, s32 unused, float *v) __asm__("func_00054D58");

extern "C" void dF2(char **o, float *p, s32 unused, float *v) {
    float t = p[4];
    typedef void (*Fn)(void *, float, s32);
    ((Fn) * (void **)(*(char **)o + 0x54))(o, v[0] * (k_f2 - t) + v[4] * t, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054DA0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00054E40);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget8ShowFadeEfbi);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget8HideFadeEfbi);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhWidget7SetAnimEiffiRK4vec4);

int paf::PhWidget::SetInterval(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000515D4(&timer, 0x100, t, 0.0f);
    return func_00043DB4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetTimeout(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000515D4(&timer, 0, t, 0.0f);
    return func_00043DB4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetStyle(int id, bool v) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, int, bool), 0x2C)(p, id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32), 0x30)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, float cxxp2) {
    s32 self = (s32) this;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), 0x34)(p);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, vec4 const& cxxp2) {
    s32 self = (s32) this;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), 0x38)(p);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, bool v) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, int, int, bool), 0x3C)(p, id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, int cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 a3 = (s32) cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, s32), 0x40)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, float cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    float a3 = (float) cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, float), 0x44)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, vec4 const& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    void * a3 = (void *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, void *), 0x48)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, bool& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    bool * a2 = (bool *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, bool *), 0x4C)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 * a2 = (s32 *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32 *), 0x50)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, float& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    float * a2 = (float *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, float *), 0x54)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, vec4& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    void * a2 = (void *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, void *), 0x58)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, bool& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    bool * a3 = (bool *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, bool *), 0x5C)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, int& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 * a3 = (s32 *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, s32 *), 0x60)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, float& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    float * a3 = (float *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, float *), 0x64)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, vec4& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    void * a3 = (void *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, void *), 0x68)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetTexture(paf::SurfaceRCPtr<paf::Surface> const &tex, int id) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, paf::SurfaceRCPtr<paf::Surface> const &, int), 0x70)(p, tex, id);
        func_00052F88(this);
    }
    return r;
}

int paf::PhWidget::GetTexture(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
    Class_000D8898 *arg0 = (Class_000D8898 *) this;
    s32 var_v0;
    struct Unk_vt_scePaf_4EA868E6_temp_v1 **temp_v1;

    var_v0 = -1;
    temp_v1 = arg0->unk1E8;
    if (temp_v1 != NULL) {
        var_v0 = (*temp_v1)->unk74(temp_v1);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", scePaf_DB230BE1);

s32 scePaf_C2E4423A(Class_000D8898 *arg0) {
    s32 var_v0;
    struct Unk_vt_scePaf_C2E4423A_temp_v1 **temp_v1;

    var_v0 = -1;
    temp_v1 = arg0->unk1E8;
    if (temp_v1 != NULL) {
        var_v0 = (*temp_v1)->unk7C(temp_v1);
    }
    return var_v0;
}

void paf::PhWidget::UpdateCameras() {
    struct Unk_scePaf_86B41BA3_0 *arg0 = (struct Unk_scePaf_86B41BA3_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1D0;
    if (temp_v0 == 0) {

    } else {
        func_000671E0(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005597C);

s32 func_00055A8C(Class_000D8898 *arg0) {
    return arg0->unk1D4;
}

extern const u32 d_x55A94[3] __asm__("D_000D7FF4") = {0x3F800000, 0, 0};
extern const float k_x55A94 __asm__("D_000D7FF4");
vec4 clamp4(const vec4 &, float, float);
extern "C" void x55A94x(char *self, const vec4 *v) __asm__("func_00055A94");

extern "C" void x55A94x(char *self, const vec4 *v) {
    *(vec4 *)(self + 0x210) = clamp4(*v, 0.0f, k_x55A94);
}

s32 func_00055AE8(Class_000D8898 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

void func_00055AF4(struct Unk_func_00055AF4_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
}

void func_00055B10(struct Unk_func_00055B10_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
    operator delete((void *) (arg0));
}

void func_00055B44(struct Unk_func_00055B44_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

extern "C" s32 SetStyle_b(void *, int, bool) __asm__("_ZN3paf9PhSRender8SetStyleEib");

void func_00055B4C(void *arg0, int arg1, bool arg2) {
    SetStyle_b((char *) arg0 + 8, arg1, arg2);
}

void func_00055B6C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

extern "C" s32 SetStyle_f(void *, int, float) __asm__("_ZN3paf9PhSRender8SetStyleEif");

void func_00055B88(void *arg0, int arg1, float arg2) {
    SetStyle_f((char *) arg0 + 8, arg1, arg2);
}

extern "C" s32 SetStyle_v(void *, int, void *) __asm__("_ZN3paf9PhSRender8SetStyleEiRK4vec4");

void func_00055BA4(void *arg0, int arg1, void *arg2) {
    SetStyle_v((char *) arg0 + 8, arg1, arg2);
}

extern "C" int func_00055BC0_s92(int *self, int a, int b, unsigned char c) __asm__("func_00055BC0");

extern "C" int func_00055BC0_s92(int *self, int a, int b, unsigned char c) {
    if (a != 0) return -1;
    return ((int (*)(int *, int, int))((int *)self[0])[3])(self, b, c);
}

struct V_00055C04 { void **vt; };
extern "C" s32 func_00055C04_s92(V_00055C04 *self, s32 a, s32 b, s32 c) __asm__("func_00055C04");

extern "C" s32 func_00055C04_s92(V_00055C04 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055C04 *, s32, s32)) self->vt[4])(self, b, c);
}

extern "C" s32 dH2(char **o, s32 a, s32 b) __asm__("func_00055C44");

extern "C" s32 dH2(char **o, s32 a, s32 b) {
    register s32 r __asm__("$6") = -1;
    if (__builtin_expect(a == 0, 1)) r = ((s32 (*)(void *, s32, s32))*(void **)(*o + 0x14))(o, b, -1);
    return r;
}

struct V_00055C80 { void **vt; };
extern "C" s32 func_00055C80_s92(V_00055C80 *self, s32 a, s32 b, s32 c) __asm__("func_00055C80");

extern "C" s32 func_00055C80_s92(V_00055C80 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055C80 *, s32, s32)) self->vt[6])(self, b, c);
}

struct V_00055CC0 { void **vt; };
extern "C" void func_00055CC0_s92(V_00055CC0 *self, s32 a, u8 b) __asm__("func_00055CC0");
extern "C" void func_00055CC0_s92(V_00055CC0 *self, s32 a, u8 b) { ((void (*)(V_00055CC0 *, s32, s32)) self->vt[0xC / 4])(self, a, b); }

void func_00055CE4(struct Unk_vt_func_00055CE4_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_00055D08(struct Unk_vt_func_00055D08_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_00055D2C(struct Unk_vt_func_00055D2C_arg0 **arg0) {
    (*arg0)->unk18();
}

struct V_00055D50 { void **vt; };
extern "C" void func_00055D50_s92(V_00055D50 *self, s32 a, s32 b, u8 c) __asm__("func_00055D50");
extern "C" void func_00055D50_s92(V_00055D50 *self, s32 a, s32 b, u8 c) { ((void (*)(V_00055D50 *, s32, s32, s32)) self->vt[0x1C / 4])(self, a, b, c); }

void func_00055D74(struct Unk_vt_func_00055D74_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_00055D98(struct Unk_vt_func_00055D98_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_00055DBC(struct Unk_vt_func_00055DBC_arg0 **arg0) {
    (*arg0)->unk28();
}

extern "C" s32 GetStyle_b(void *, int, void *) __asm__("_ZNK3paf9PhSRender8GetStyleEiRb");

void func_00055DE0(void *arg0, int arg1, void *arg2) {
    GetStyle_b((char *) arg0 + 8, arg1, arg2);
}

void func_00055DFC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

extern "C" s32 GetStyle_f(void *, int, void *) __asm__("_ZNK3paf9PhSRender8GetStyleEiRf");

void func_00055E18(void *arg0, int arg1, void *arg2) {
    GetStyle_f((char *) arg0 + 8, arg1, arg2);
}

struct V_00055E34;
extern "C" int g_00055E34(char *, int, V_00055E34 *) __asm__("_ZNK3paf9PhSRender8GetStyleEiR4vec4");
extern "C" int func_00055E34_s92(char *o, int a, V_00055E34 *v) __asm__("func_00055E34");
extern "C" int func_00055E34_s92(char *o, int a, V_00055E34 *v) { return g_00055E34(o + 8, a, v); }

struct V_00055E50 { void **vt; };
extern "C" s32 func_00055E50_s92(V_00055E50 *self, s32 a, s32 b, s32 c) __asm__("func_00055E50");

extern "C" s32 func_00055E50_s92(V_00055E50 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055E50 *, s32, s32)) self->vt[19])(self, b, c);
}

struct V_00055E90 { void **vt; };
extern "C" s32 func_00055E90_s92(V_00055E90 *self, s32 a, s32 b, s32 c) __asm__("func_00055E90");

extern "C" s32 func_00055E90_s92(V_00055E90 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055E90 *, s32, s32)) self->vt[20])(self, b, c);
}

struct V_00055ED0 { void **vt; };
extern "C" s32 func_00055ED0_s92(V_00055ED0 *self, s32 a, s32 b, s32 c) __asm__("func_00055ED0");

extern "C" s32 func_00055ED0_s92(V_00055ED0 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055ED0 *, s32, s32)) self->vt[21])(self, b, c);
}

struct V_00055F10 { void **vt; };
extern "C" s32 func_00055F10_s92(V_00055F10 *self, s32 a, s32 b, s32 c) __asm__("func_00055F10");

extern "C" s32 func_00055F10_s92(V_00055F10 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055F10 *, s32, s32)) self->vt[22])(self, b, c);
}

void func_00055F50(void) {
}

s32 func_00055F58(void) {
    return -1;
}

s32 func_00055F60(void) {
    return -1;
}

s32 func_00055F68(void) {
    return -1;
}

s32 func_00055F70(void) {
    return -1;
}

s32 func_00055F78(void) {
    return 0;
}

s32 func_00055F80(void) {
    return 0;
}

s32 func_00055F88(void) {
    return 1;
}

void func_00055F90(void) {
}

s32 paf::PhButton::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1224 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00055FC4(void) {
    return D_000E1224;
}

s32 paf::PhButton::WidgetType() {
    return D_000E1224;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhButtonC2EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006CDC0);

Class_000D8188::~Class_000D8188() {
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhButton18HandleKeycodeEventEPNS_7PhEventE);

s32 paf::PhButton::HandleFocusSwitchEvent(paf::PhEvent *e) {
    u8 dir = *((u8 *) e + 8);

    if (dir != 0) {
        if (dir < 3) {
            goto one;
        }
        if (dir < 5) {
            *((u8 *) this + 0x330) = 2;
        }
    }
    goto done;
one:
    *((u8 *) this + 0x330) = 1;
done:
    ((paf::PhWidget *) this)->paf::PhWidget::HandleFocusSwitchEvent(e);
    *((u8 *) this + 0x330) = 0;
    return 0;
}

int paf::PhButton::HandleFocusOutEvent(paf::PhEvent *e) {
    s8 state = *(s8 *) ((u8 *) this + 0x330);

    if (state == 1) {
        ((paf::PhHandler *) this)->DoCallBack(0x80005, e);
    } else if (state == 2) {
        ((paf::PhHandler *) this)->DoCallBack(0x80006, e);
    }
    ((paf::PhWidget *) this)->SetStyle(2, 0xD, false);
    ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
    return ((paf::PhHandler *) this)->paf::PhHandler::HandleFocusOutEvent(e);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);

struct V_000564BC { char pad[0x80]; void (*fn)(V_000564BC **, int, int, float); };
extern "C" void func_000564BC_s92(V_000564BC **o, char *b) __asm__("func_000564BC");
extern "C" void func_000564BC_s92(V_000564BC **o, char *b) { (*o)->fn(o, 2, 0x14, *(float *)(b + 0x10)); }

s32 func_000564E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1228 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00056514(void) {
    return D_000E1228;
}

s32 func_00056520(void) {
    return D_000E1228;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005652C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000565C0);

extern int D_000D82C0;
extern "C" void func_00056654_s92(int *r) __asm__("func_00056654");

extern "C" void func_00056654_s92(int *r) {
    r[0] = (int)&D_000D82C0;
    int *x = (int *)r[0x34 / 4];
    if (x) {
        int c = x[1] - 1;
        x[1] = c;
        if (c <= 0) ((void (*)(int *))((int *)x[0])[1])(x);
    }
}

extern int D_000D82C0;
extern "C" void func_000566A8_s92(int *r) __asm__("func_000566A8");

extern "C" void func_000566A8_s92(int *r) {
    r[0] = (int)&D_000D82C0;
    int *x = (int *)r[0x34 / 4];
    if (x) {
        int c = x[1] - 1;
        x[1] = c;
        if (c <= 0) ((void (*)(int *))((int *)x[0])[1])(x);
    }
}

extern M2C_UNK D_000D82C0;
extern "C" void d6D418(void *arg0) __asm__("func_0006D418");

extern "C" void d6D418(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000D82C0;
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1;
        M2C_FIELD(temp_v1, s32 *, 4) = temp_v0;
        if (temp_v0 <= 0) {
            register void **vt __asm__("$2") = *(void ***) temp_v1;
            ((void (*)(void *)) vt[1])(temp_v1);
        }
    }
    _ZdlPv(arg0);
}

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8000);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D80D8);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8168);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8174);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8188);

__asm__(".globl _ZTV14Class_000D8188\n_ZTV14Class_000D8188 = D_000D8188 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8258);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8264);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00056764);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006D5D4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00056A48);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00056BD8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00056C30);

extern "C" void m1_56C88(void *, void *) __asm__("func_00067120");
extern "C" void m2_56C88(void *) __asm__("func_000573D8");
extern "C" void m3_56C88(void *) __asm__("func_00057360");
extern "C" void m4_56C88(void *) __asm__("func_000566A8");
extern "C" void m5_56C88(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void m6_56C88(char *t) __asm__("func_00056C88");

extern "C" void m6_56C88(char *t) {
    void *o = *(void **)(t + 0x1D0);
    *(void **)t = &D_000D82D0;
    m1_56C88(o, t);
    m2_56C88(t + 0x470);
    m3_56C88(t + 0x460);
    m4_56C88(t + 0x420);
    m5_56C88(t);
    _ZdlPv(t);
}

void paf::PhCamera::SetVirtualScreen(float cxxp1, float cxxp2, float cxxp3) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    float fparg1 = (float) cxxp2;
    float fparg2 = (float) cxxp3;
    M2C_FIELD(arg0, float *, 0x330) = fparg0;
    M2C_FIELD(arg0, float *, 0x334) = fparg1;
    if (fparg2 > 0.0f) {
        M2C_FIELD(arg0, float *, 0x338) = fparg2;
    }
    func_00056EE8((s32) arg0);
}

void func_00056D1C(void *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = M2C_FIELD(arg0, float *, 0x330);
    *arg2 = M2C_FIELD(arg0, float *, 0x334);
    *arg3 = M2C_FIELD(arg0, float *, 0x338);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00056D38);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00056EE8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00056FC8);

struct x57048T { float a, b, c, d; };
struct x57048U { char *p; float f; };
extern "C" void x57048a(x57048T *, char *, char *) __asm__("func_0008B328");
extern "C" void x57048b(void *, x57048U *) __asm__("func_00057510");
extern "C" void x57048c(char *a, char *b, void *c) __asm__("func_00057048");

extern "C" void x57048c(char *a, char *b, void *c) {
    x57048T t;
    x57048U u;
    x57048a(&t, a + 0x390, b + 0x2D0);
    *(float *)(b + 0x1F8) = t.c;
    u.p = b;
    u.f = t.c + *(float *)(b + 0x1F4);
    x57048b(c, &u);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000570B0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000571F4);

struct N_00057324 { N_00057324 *a; N_00057324 *b; };
struct H_00057324 { N_00057324 *a; N_00057324 *b; };
extern "C" void *m_00057324(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00057324_s92(H_00057324 *t) __asm__("func_00057324");

extern "C" void func_00057324_s92(H_00057324 *t) {
    t->b = 0;
    t->a = (N_00057324 *) m_00057324(0x18);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void x57360a(void *) __asm__("func_000573D8");
extern "C" void x57360b(void *) __asm__("sce_paf_private_free2");
extern "C" void x57360c(char **self) __asm__("func_00057360");

extern "C" void x57360c(char **self) {
    char *head = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        x57360a(n + 8);
        x57360b(n);
        head = self[0];
        n = next;
    }
    x57360b(head);
}

void func_000573C8(struct Unk_func_000573C8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_000573D8 { void *p; s32 n; };
extern "C" void fr_000573D8(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000573D8_s92(S_000573D8 *t) __asm__("func_000573D8");

extern "C" void func_000573D8_s92(S_000573D8 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_000573D8(p);
    }
}

extern "C" void x57418c(void *) __asm__("sce_paf_private_free2");
extern "C" void x57418a(void *) __asm__("func_000573D8");
extern "C" char **x57418b(char **self) __asm__("func_00057418");

extern "C" char **x57418b(char **self) {
    register char *head __asm__("$2") = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        x57418a(n + 8);
        x57418c(n);
        head = self[0];
        n = next;
    }
    __asm__("" : "+r"(head));
    *(char **)(head + 4) = head;
    self[1] = 0;
    __asm__ volatile("" ::: "memory");
    register char **r __asm__("$2") = (char **)self[0];
    *r = (char *)r;
    return r;
}

struct Ndq_00057484 { Ndq_00057484 *prev; Ndq_00057484 *next; };
struct Lsq_00057484 { Ndq_00057484 *head; int n; };
extern "C" void *mq_00057484(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void cq_00057484(void *, void *) __asm__("func_00057818");
extern "C" void fq_00057484(Lsq_00057484 *l, void *x) __asm__("func_00057484");

extern "C" void fq_00057484(Lsq_00057484 *l, void *x) {
    Ndq_00057484 *n = (Ndq_00057484 *)mq_00057484(0x18);
    void *p = (char *)n + 8;
    if (p) cq_00057484(p, x);
    n->prev = l->head;
    l->n = l->n + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

struct E_7510 { float a[2]; };
struct V_7510 { E_7510 *d; int n; int cap; };
extern "C" void gr_7510(V_7510 *, int) __asm__("func_000578B0");
extern "C" void fp_7510(V_7510 *v, E_7510 *x) __asm__("func_00057510");

extern "C" void fp_7510(V_7510 *v, E_7510 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_7510(v, v->cap + 10);
    E_7510 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct Ndq_0005758C { Ndq_0005758C *prev; Ndq_0005758C *next; };
struct Lsq_0005758C { Ndq_0005758C *head; int n; };
extern "C" void *mq_0005758C(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void cq_0005758C(void *, void *) __asm__("func_00057818");
extern "C" void fq_0005758C(Lsq_0005758C *l, void *x) __asm__("func_0005758C");

extern "C" void fq_0005758C(Lsq_0005758C *l, void *x) {
    Ndq_0005758C *n = (Ndq_0005758C *)mq_0005758C(0x18);
    void *p = (char *)n + 8;
    if (p) cq_0005758C(p, x);
    n->prev = l->head->prev;
    l->n = l->n + 1;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}

struct Nd_7618 { Nd_7618 *prev; Nd_7618 *next; char v[12]; };
struct It_7618 { Nd_7618 *n; };
struct Ls_7618 { Nd_7618 *head; int cnt; };
extern "C" void *mn_7618(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void ct_7618(void *, void *) __asm__("func_00057818");
extern "C" It_7618 *fn_7618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x) __asm__("func_00057618");

extern "C" It_7618 *fn_7618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x) {
    Nd_7618 *at = pos->n;
    Nd_7618 *n = (Nd_7618 *)mn_7618(0x18);
    void *p = n->v;
    if (p) ct_7618(p, x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000576B4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00057818);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000578B0);

s32 func_00057978(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E122C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000579A4(void) {
    return D_000E122C;
}

s32 paf::PhClock::WidgetType() {
    return D_000E122C;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006E704);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf7PhClockC1EPNS_8PhWidgetE);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006E884);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006E92C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006E9D4);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D82AC);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D82C0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D82D0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001051B8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", scePaf_16033F84);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006F4B8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006F568);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf7PhClock7SetTimeERKNS0_10datetime_tE);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf7PhClock7GetTimeERNS0_10datetime_tE);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006F70C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006F7E0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001051FC);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00105208);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00105228);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_0010522C);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00105230);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006F864);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006F998);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf7PhClock13SetDateFormatEi);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", scePaf_C6CF9352);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0006FFE8);

s32 func_0007003C(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}

void func_00070054(void *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, (0x3C8 + LAYOUT_150_P4));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(temp_v0, 0, 0);
    } else {
        func_000706E4((s32) arg0, 1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0007009C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000700F4);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00105268);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000701D8);

void func_00070260(s32 arg0) {
    func_0007028C(arg0);
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0007028C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000703AC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000704A4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00070508);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00070510);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00070518);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00070520);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00070560);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000705A0);

s32 func_000705E0(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x330) != 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x35C);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000705F8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000706E4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000708DC);

void func_000709CC(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 1);
}

void func_000709EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_00070A18(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

void func_00070A44(void **arg0, s32 arg1, void **arg2) {
    if (func_000705E0(arg2) != 0) {

    } else {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK), 0xBC)(arg0, 1);
        M2C_FIELD(*arg2, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(arg2, 0, 0);
    }
}

void func_00070AB4(s32 arg0, s32 arg1, s32 arg2) {
    func_000705F8(arg2, 0);
}

extern "C" void c_00070AD4(s32, s32) __asm__("func_000705F8");
extern "C" void func_00070AD4_s92(s32 a, s32 b, s32 c) __asm__("func_00070AD4");
extern "C" void func_00070AD4_s92(s32 a, s32 b, s32 c) { c_00070AD4(c, 1); }

void func_00070AF4(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, -1);
}

void func_00070B14(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 0);
}

void func_00070B34(s32 arg0, void *arg1, s32 arg2) {
    func_000708DC(arg2, M2C_FIELD(arg1, s32 *, 0xC));
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00070B54);

void func_00070BAC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}

void func_00070BD8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_00070C04(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}

s32 func_00070C30(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF10 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00070C5C(void) {
    return D_0010EF10;
}

s32 paf::PhInfoList::WidgetType() {
    return D_0010EF10;
}

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D83A0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D83AC);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D83B0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D83B8);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D83C0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D83C4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000579BC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00070D2C);

Class_000D8450::~Class_000D8450() {
    func_0005A984((s32) ((u8 *) (u8 *) this + 0x370));
    func_00073454((s32) ((u8 *) (u8 *) this + 0x360));
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00057C30);

extern "C" void h1_57D80(void *, void *) __asm__("_ZN3paf8PhWidget11RemoveChildEPKS0_");
extern "C" void h2_57D80(char *t, s32 ***c) __asm__("func_00057D80");

extern "C" void h2_57D80(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    h1_57D80(t, c);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0007101C);

s32 func_0007136C(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        M2C_FIELD(arg0, s32 *, 0x354) = arg2;
        func_00072EFC((s32) arg0);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00058228);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00058354);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005854C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00058744);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00058938);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00058B30);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00058D14);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00058FCC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000721B4);

int paf::PhInfoList::SetItemNum(int n) {
    s32 cur;

    if (*((u8 *) this + 0x330) == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    cur = *(s32 *) ((u8 *) this + 0x374);
    if (cur < n) {
        func_0005976C(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_00059AB4(this, cur - n);
        return 0;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0007236C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00059350);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00059600);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005976C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00059AB4);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00072B0C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00072D04);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00072EFC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005A2DC);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005A55C);

extern const u32 d_x5A5ECx[1] __asm__("D_001053AC") = {0x3F800000};
extern const float k_x5A5ECx __asm__("D_001053AC");
extern "C" void c5A5ECa(char *) __asm__("func_00072EFC");
extern "C" void c5A5ECb(char *) __asm__("func_0005A2DC");
extern "C" void x5A5ECx(char *self, char *p) __asm__("func_0005A5EC");

extern "C" void x5A5ECx(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < k_x5A5ECx) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    c5A5ECa(self);
    c5A5ECb(self);
}

extern const u32 d_k_73310[1] __asm__("D_001053B0") = {0x3F800000};
extern const float k_73310 __asm__("D_001053B0");
struct V73310 { float x, y, z, w; };
extern "C" void h73310(void *, s32, V73310 *) __asm__("func_000767EC");
extern "C" void d73310(void *a0, float *a1, void *a2, s32 *a3) __asm__("func_00073310");

extern "C" void d73310(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = k_73310;
    V73310 v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    h73310(a0, a3[1], &v);
}

extern const u32 d_k_7334C[1] __asm__("D_001053B4") = {0x3F800000};
extern const float k_7334C __asm__("D_001053B4");
struct V7334C { float x, y, z, w; };
extern "C" void h7334C(void *, s32, V7334C *) __asm__("func_000767EC");
extern "C" void d7334C(void *a0, float *a1, void *a2, s32 *a3) __asm__("func_0007334C");

extern "C" void d7334C(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = k_7334C;
    V7334C v = {one, one, one, one - w};
    h7334C(a0, a3[1], &v);
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005A8BC);

void func_0005A954(void) {
    func_0005A8BC(1, 0xFFFF);
}

void func_0005A974(struct Unk_func_0005A974_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00073454 { void *p; s32 n; };
extern "C" void fr_00073454(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00073454_s92(S_00073454 *t) __asm__("func_00073454");

extern "C" void func_00073454_s92(S_00073454 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00073454(p);
    }
}

void func_00073494(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005A984);

struct S_0005AA38 { void *p; s32 n; s32 z; };
extern "C" void fr_0005AA38(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0005AA38_s92(S_0005AA38 *t) __asm__("func_0005AA38");

extern "C" void func_0005AA38_s92(S_0005AA38 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_0005AA38(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}

struct E_AA8C { int a[3]; };
struct V_AA8C { E_AA8C *d; int n; int cap; };
extern "C" void gr_AA8C(V_AA8C *, int) __asm__("func_0005AD94");
extern "C" void fp_AA8C(V_AA8C *v, E_AA8C *x) __asm__("func_0005AA8C");

extern "C" void fp_AA8C(V_AA8C *v, E_AA8C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_AA8C(v, v->cap + 10);
    E_AA8C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005AB20);

struct S_0005AB94 { void *p; s32 n; };
extern "C" void fr_0005AB94(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0005AB94_s92(S_0005AB94 *t) __asm__("func_0005AB94");

extern "C" void func_0005AB94_s92(S_0005AB94 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_0005AB94(p);
    }
}

struct E_ABD4 { int a[4]; };
struct V_ABD4 { E_ABD4 *d; int n; int cap; };
extern "C" void gr_ABD4(V_ABD4 *, int) __asm__("func_0005AE7C");
extern "C" void ct_ABD4(void *, void *) __asm__("func_0005AC54");
extern "C" void fp_ABD4(V_ABD4 *v, E_ABD4 *x) __asm__("func_0005ABD4");

extern "C" void fp_ABD4(V_ABD4 *v, E_ABD4 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_ABD4(v, v->cap + 10);
    E_ABD4 *p = v->d + v->n;
    if (p) ct_ABD4(p, x);
    v->n = v->n + 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005AC54);

void func_0005ACE4(struct Unk_func_0005ACE4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_0005AB94((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10);
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0005AE7C((s32) arg0, temp_v0 - 0xA);
    }
}

void func_0005AD50(struct Unk_func_0005AD50_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0005AD94((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005AD94);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005AE7C);

s32 func_0005AF6C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1230 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005AF98(void) {
    return D_000E1230;
}

s32 paf::PhIPAddr::WidgetType() {
    return D_000E1230;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005AFB0);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005B034);

extern char x5B0B8a[] __asm__("D_00105508");
extern char x5B0B8b[] __asm__("D_000D1930");
extern "C" void x5B0B8c(void *) __asm__("func_00049968");
extern "C" void x5B0B8d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void x5B0B8e(char *self) __asm__("func_0005B0B8");

extern "C" void x5B0B8e(char *self) {
    *(char **)self = x5B0B8a;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        x5B0B8c(*p);
        p++;
    }
    x5B0B8c(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = x5B0B8b;
    x5B0B8d(self);
}

extern char x5B154a[] __asm__("D_00105508");
extern char x5B154b[] __asm__("D_000D1930");
extern "C" void x5B154c(void *) __asm__("func_00049968");
extern "C" void x5B154d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void x5B154e(char *self) __asm__("func_0005B154");

extern "C" void x5B154e(char *self) {
    *(char **)self = x5B154a;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        x5B154c(*p);
        p++;
    }
    x5B154c(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = x5B154b;
    x5B154d(self);
}

extern "C" void x5B1F0f(void *) __asm__("_ZdlPv");
extern char x5B1F0a[] __asm__("D_00105508");
extern char x5B1F0b[] __asm__("D_000D1930");
extern "C" void x5B1F0c(void *) __asm__("func_00049968");
extern "C" void x5B1F0d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void x5B1F0e(char *self) __asm__("func_0005B1F0");

extern "C" void x5B1F0e(char *self) {
    *(char **)self = x5B1F0a;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        x5B1F0c(*p);
        p++;
    }
    x5B1F0c(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = x5B1F0b;
    x5B1F0d(self);
    x5B1F0f(self);
}

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8450);

__asm__(".globl _ZTV14Class_000D8450\n_ZTV14Class_000D8450 = D_000D8450 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8520);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00073CE8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", _ZN3paf8PhIPAddr8SetValueEPh);

int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00074754(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00074654);

void func_00074754(void *arg0) {
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 3;
    do {
        var_a1 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x338) = (s32) M2C_FIELD(M2C_FIELD(var_a0, void **, 0x390), s32 *, 0x344);
        var_a0 += 4;
    } while (var_a1 >= 0);
}

void func_0005BCDC(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    void *var_s0;

    var_s1 = 3;
    var_s0 = arg0;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x390);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0x338);
        var_s1 -= 1;
        var_s0 += 4;
        ((paf::PhSpin *) (temp_a0))->paf::PhSpin::SetSelected((int) (temp_a1));
    } while (var_s1 >= 0);
}

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D854C);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8550);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8568);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D856C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000747C0);

s32 func_0005BF74(struct Unk_func_0005BF74_0 *arg0) {
    return arg0->unk330 == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005BF80);

void func_0005C1A8(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 0) != -1) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80003, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C234(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_0005C260(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80007, (paf::PhEvent*) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00074BF8);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00074CF0);

void func_0005C33C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20003, (paf::PhEvent*) (arg1));
}

void func_0005C368(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20004, (paf::PhEvent*) (arg1));
}

void func_0005C394(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_0005C3C0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

void func_0005C3EC(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 0) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C460(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 1) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C4D4(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C55C(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0005BF80(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

void func_0005C5C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0007502C);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001054F4);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001055D0);

void func_000750DC(void) {
    func_0007502C(1, 0xFFFF);
}

s32 func_000750FC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF18 != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_00075128(void) {
    return D_0010EF18;
}

s32 paf::PhItemSpin::WidgetType() {
    return D_0010EF18;
}

extern "C" void g1_00075140(void *) __asm__("func_00067C90");
extern "C" void g2_00075140(void *, void *) __asm__("func_0007610C");
extern int D_00105610;
extern "C" void func_00075140_s92(int *p) __asm__("func_00075140");

extern "C" void func_00075140_s92(int *p) {
    int t;
    g1_00075140(p);
    p[0] = (int)&D_00105610;
    *(char *)(p + 0x674 / 4) = 0;
    g2_00075140(p + 0x678 / 4, &t);
}

extern "C" void g1_00075180(void *) __asm__("func_00067C90");
extern "C" void g2_00075180(void *, void *) __asm__("func_0007610C");
extern int D_00105610;
extern "C" void func_00075180_s92(int *p) __asm__("func_00075180");

extern "C" void func_00075180_s92(int *p) {
    int t;
    g1_00075180(p);
    p[0] = (int)&D_00105610;
    *(char *)(p + 0x674 / 4) = 0;
    g2_00075180(p + 0x678 / 4, &t);
}

Class_00105610::~Class_00105610() {
    func_0005AB94((s32) ((u8 *) this + 0x678));
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0007527C);

extern "C" s32 d756E4(void **arg0, s32 arg1, s32 arg2) __asm__("func_000756E4");

extern "C" s32 d756E4(void **arg0, s32 arg1, s32 arg2) {
    register s32 m __asm__("$3");
    s32 temp_s0;
    func_00068F38();
    m = ~0xF0;
    temp_s0 = arg2 & m;
    if (arg1 == 0xE) {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 8, 0xE, temp_s0);
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, temp_s0 | 0x30);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00075778);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00075880);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00075988);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00075A8C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00075B94);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00075C8C);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00075D84);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00075E44);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_00076094);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_00105610);

__asm__(".globl _ZTV14Class_00105610\n_ZTV14Class_00105610 = D_00105610 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_001056E0);

INCLUDE_RODATA("nonmatchings/pafmini_00049D40", D_000D8678);

__asm__(".globl _ZTV14Class_000D8678\n_ZTV14Class_000D8678 = D_000D8678 - 8\n");

void func_0007610C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0007611C);

struct V_00076214 { void **d; int n; int cap; };
extern "C" void *ma_00076214(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_00076214(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_00076214(V_00076214 *, int) __asm__("func_00076214");

extern "C" void gr_00076214(V_00076214 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_00076214(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_00076214(n * sizeof(T));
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
        fr_00076214(old);
    }
    a->d = nd;
    a->cap = n;
}

s32 func_0005C5F4(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1234 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C620(void) {
    return D_000E1234;
}

s32 func_0005C62C(void) {
    return D_000E1234;
}

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_0005C638);

INCLUDE_ASM("nonmatchings/pafmini_00049D40", func_000763DC);
#endif
