/* lang: c++ */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
#include "common.h"
#include "paf_decls.h"

struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };

#if FW_VERSION == 100
extern "C" int g_CE480(unsigned char *p, int k, unsigned char *out) __asm__("func_000CE480");
extern "C" int g_CE480(unsigned char *p, int k, unsigned char *out) {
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

extern "C" int g_CE4E4(unsigned char *p, int k, int *out) __asm__("func_000CE4E4");
extern "C" int g_CE4E4(unsigned char *p, int k, int *out) {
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

extern "C" float func_000C64A0(float);
extern "C" float func_000C64D0(float);
extern "C" int g_CE548(unsigned char *p, int k, float *out) __asm__("func_000CE548");
extern "C" int g_CE548(unsigned char *p, int k, float *out) {
    float v;
    switch (k) {
    case 20: v = *(float *)(p + 0x10); break;
    case 27: v = *(float *)(p + 0x50); break;
    case 28: v = func_000C64A0(*(float *)(p + 0x68)); break;
    case 29: v = func_000C64A0(*(float *)(p + 0x6C)); break;
    case 30: v = func_000C64A0(*(float *)(p + 0x70)); break;
    case 31: v = func_000C64A0(*(float *)(p + 0x74)); break;
    case 32: v = func_000C64D0(*(float *)(p + 0x78)); break;
    default: return -1;
    }
    *out = v;
    return 0;
}

struct V4 { int a, b, c, d; };
extern "C" int g_CE5EC(unsigned char *p, int k, V4 *out) __asm__("func_000CE5EC");
extern "C" int g_CE5EC(unsigned char *p, int k, V4 *out) {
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

extern "C" int func_000CE728(unsigned char *p, int k, unsigned char v);
extern "C" int func_000CE728(unsigned char *p, int k, unsigned char v) {
    switch (k) {
    case 13: p[0xC] = v; break;
    case 33:
        if (p[0x7C] != v) { p[0x7C] = v; ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); }
        break;
    case 35:
        if (p[0x7E] != v) { p[0x7E] = v; ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); }
        break;
    case 39:
        if (p[0xB0] != v) p[0xB0] = v;
        break;
    case 43:
        if (p[0xE0] != v) { p[0xE0] = v; ((void(*)(unsigned char *,int))func_000CDBF8)(p, 1); }
        break;
    default: return -1;
    }
    return 0;
}

extern "C" int g_CE7E4(unsigned char *p, int k, int v) __asm__("func_000CE7E4");
extern "C" int g_CE7E4(unsigned char *p, int k, int v) {
    switch (k) {
    case 14: *(unsigned *)(p + 0x140) = (*(unsigned *)(p + 0x140) & 0xFFFF0000) | v; break;
    case 15: *(unsigned *)(p + 0x140) = (*(unsigned *)(p + 0x140) & 0xFF00FFFF) | (v << 16); ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); break;
    case 34:
        if (p[0x7D] != v) { p[0x7D] = v != 0; ((void(*)(unsigned char *,int))func_000CDBF8)(p, 1); }
        break;
    case 36:
        if ((unsigned)v > 2) return -1;
        if (*(int *)(p + 0x80) != v) { *(int *)(p + 0x80) = v; ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); }
        break;
    case 46:
        if (*(int *)(p + 0x110) != v) { *(int *)(p + 0x110) = v; ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); }
        break;
    default: return -1;
    }
    return 0;
}

extern "C" float g_C6480(unsigned char *) __asm__("func_000C6480");
extern "C" void g_D0CD4(unsigned char *) __asm__("func_000D0CD4");
extern "C" float func_000C6500(float);
extern "C" float func_000C6530(float);
extern "C" int g_CE8C4(unsigned char *p, int k, float v) __asm__("func_000CE8C4");
extern "C" int g_CE8C4(unsigned char *p, int k, float v) {
    switch (k) {
    case 20: *(float *)(p + 0x10) = v; break;
    case 27: {
        unsigned char *s = p + 0x40;
        if (*(float *)(s + 0x10) != v) {
            func_000C5E5C(s, v);
            *(float *)(p + 0x154) = g_C6480(s);
            g_D0CD4(p);
            ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0);
        }
        break;
    }
    case 28: *(float *)(p + 0x68) = func_000C6500(v); ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); break;
    case 29: *(float *)(p + 0x6C) = func_000C6500(v); ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); break;
    case 30: *(float *)(p + 0x70) = func_000C6500(v); ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); break;
    case 31: *(float *)(p + 0x74) = func_000C6500(v); ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0); break;
    case 32: *(float *)(p + 0x78) = func_000C6530(v); g_D0CD4(p); ((void(*)(unsigned char *,int))func_000CDBF8)(p, 2); break;
    default: return -1;
    }
    return 0;
}

vec4 clamp4(const vec4 &, float, float);
extern const float D_0012DCD0;
extern const float D_0012DCD4;
extern "C" int g_CE9D0(unsigned char *p, int k, vec4 *in) __asm__("func_000CE9D0");
extern "C" int g_CE9D0(unsigned char *p, int k, vec4 *in) {
    switch (k) {
    case 16: *(V4 *)(p + 0x20) = *(V4 *)in; break;
    case 18: {
        if (*(float *)(p + 0x120) != in->x || *(float *)(p + 0x124) != in->y) ((void(*)(unsigned char *,int))func_000CDBF8)(p, 0);
        *(V4 *)(p + 0x120) = *(V4 *)in;
        g_D0CD4(p);
        break;
    }
    case 37: *(vec4 *)(p + 0x90) = clamp4(*in, 0.0f, D_0012DCD0); break;
    case 38: *(vec4 *)(p + 0xA0) = clamp4(*in, 0.0f, D_0012DCD0); break;
    case 40: *(vec4 *)(p + 0xC0) = clamp4(*in, 0.0f, D_0012DCD0); break;
    case 41: *(vec4 *)(p + 0xD0) = clamp4(*in, 0.0f, D_0012DCD0); break;
    case 42: {
        vec4 t = clamp4(*in, 0.0f, D_0012DCD0);
        unsigned r = (int)(t.x * D_0012DCD4);
        r |= (int)(t.y * D_0012DCD4) << 8;
        r |= (int)(t.z * D_0012DCD4) << 16;
        r |= (int)(t.w * D_0012DCD4) << 24;
        *(unsigned *)(p + 0x164) = r;
        break;
    }
    case 44: *(V4 *)(p + 0xF0) = *(V4 *)in; break;
    case 45: *(vec4 *)(p + 0x100) = clamp4(*in, 0.0f, D_0012DCD0); break;
    default: return -1;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_001996F8);

__asm__(".pushsection .rodata\n.globl D_0012DCB8\nD_0012DCB8:\n.word 0x3F800000\n.globl D_0012DCBC\nD_0012DCBC:\n.word 0x41600000\n.globl D_0012DCC0\nD_0012DCC0:\n.word 0x3F800000\n.globl D_0012DCC4\nD_0012DCC4:\n.word 0x41600000\n.globl D_0012DCC8\nD_0012DCC8:\n.word 0x4F000000\n.globl D_0012DCCC\nD_0012DCCC:\n.word 0x3F800000\n.popsection");

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_0012DCD0);

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_0012DCD4);

extern "C" float xCEC8C_b(char *) __asm__("func_000C6480");
extern "C" void xCEC8C_c(char *) __asm__("func_000D0CD4");
s32 hCEC8C(char *o) __asm__("func_000CEC8C");

s32 hCEC8C(char *o) {
    char *p = o + 0x40;
    ((void(*)(char *))func_000C5E7C)(p);
    *(float *)(o + 0x154) = xCEC8C_b(p);
    xCEC8C_c(o);
    ((void(*)(char *,s32))func_000CDBF8)(o, 0);
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CECE4);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CED9C);

#if FW_VERSION == 100
extern "C" void func_000D4884_c(char *, int) __asm__("func_000D4884");
extern "C" void func_000D1098_c(PafDequeRef *, int, PafDequeOwner *) __asm__("func_000D1098");
extern "C" int g_CEE18(PafDequeOwner *p, int idx, int a) __asm__("func_000CEE18");

extern "C" int g_CEE18(PafDequeOwner *p, int idx, int a) {
    PafDequeRef *d = &p->dq;
    if ((unsigned) idx >= p->dq.count) {
        func_000D1098_c(d, idx + 1, p);
    }
    func_000D4884_c(d->blocks[idx >> 3] + (idx & 7) * 0x70, a);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CEE18);
#endif

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CEF14);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CF368);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CFA94);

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

int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000CDBF8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}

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

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CFCB0);

extern s32 D_001397E8;
extern "C" void y4B5D0b(char *) __asm__("func_000D0D3C");
extern "C" s32 func_000CFD10(char *self, u32 n);

extern "C" s32 func_000CFD10(char *self, u32 n) {
    if (*(u32 *)(self + 0x184) & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = *(u32 *)(self + 0x158);
    u32 lim = *(u32 *)(self + 0x38);
    if (lim < cur + n) n = lim - cur;
    *(u32 *)(self + 0x158) = cur + n;
    y4B5D0b(self);
    D_001397E8 = 0;
    return n;
}

s32 a_func_000D0D3C(...) __asm__("func_000D0D3C");

extern "C" u32 func_000CFD84(void *arg0, u32 arg1);

u32 func_000CFD84(void *arg0, u32 arg1) {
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

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CFDFC);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CFE84);

void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1) {
    func_000CFFE0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x158), arg1);
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000CFFE0);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D00DC);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0130);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0244);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00076C80);

s32 func_000D0574(struct Unk_func_000D0574_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x184) == 0;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0648);

#if FW_VERSION == 100
extern "C" void func_0007B020(char *, int);

extern "C" void func_00076EC4(PafDequeOwner *p) {
    PafDequeRef *d = &p->dq;
    for (int i = 0; (unsigned) i < p->dq.count; i++) {
        func_0007B020(d->blocks[i >> 3] + (i & 7) * 0x70, 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_000CE480", func_00076EC4);
#endif

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D07D8);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0888);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0A50);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0C18);

extern "C" float y4C594a(float) __asm__("sce_paf_private_floorf");

extern "C" void func_000D0CD4(char *self) {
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

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0D3C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000775A8);

void func_00077620(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

void func_000D0EE0(struct Unk_func_000D0EE0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0EF0);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D0FC4);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D1098);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00077998);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D1390);

void *m000D14B0_(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_000D14B0(void **a);
void func_000D14B0(void **a) { a[1] = 0; void **n = (void **)m000D14B0_(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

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

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D1544);

struct Ss_4CE60 { u16 *d; s32 n; };
extern "C" Ss_4CE60 *func_000D15A0(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);

extern "C" Ss_4CE60 *func_000D15A0(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n) {
    u32 off = pos << 1;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n + n + 1) << 1);
    s32 len = t->n + n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, s, n << 1);
    sce_paf_private_memcpy((char *)(((pos + n) << 1) + (s32)buf), (char *)t->d + off, (t->n - pos) << 1);
    *(u16 *)(((t->n + n) << 1) + (s32)buf) = 0;
    if (t->d != (u16 *)&D_001ABCF4) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = len;
    return t;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00077DC8);

void ***func_000D1798(void ***arg0, struct Unk_func_000D1798_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000D1798_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

extern "C" void *hmalloc2(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_000D1800(Hd *p, s32 *q);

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

s32 a_sce_paf_private_free2(...) __asm__("sce_paf_private_free2");
extern "C" void func_000D1910(void *arg0);

void func_000D1910(void *arg0) {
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

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D196C);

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

#if FW_VERSION == 100
struct FreeArr_78150 {
    void **data;
    u32 count;
};

extern "C" void func_00078150(void *arg0) {
    FreeArr_78150 *s = (FreeArr_78150 *) arg0;
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}

extern "C" void func_000781BC(void *arg0) {
    FreeArr_78150 *s = (FreeArr_78150 *) arg0;
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#else
INCLUDE_ASM("nonmatchings/paf_000CE480", func_00078150);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000781BC);
#endif

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00078228);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000783CC);

#if FW_VERSION == 100
extern "C" s32 func_000D1AA4(u8 *obj, u16 c) {
    const u16 *p;
    if (obj[0x3C] != 0) {
        if (obj[0x3E] == 0) return 1;
        for (p = D_00138984; *p != 0; p++) {
            if (*p == c) return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D1AA4);
#endif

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

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D1B14);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D1C10);

s32 func_000786B8(u32 arg0) {
    return func_000D1D44((s32) arg0);
}

void func_000D1D28(s32 arg0) {
    func_000D1D44(arg0);
}

#if FW_VERSION == 100
struct PafVec {
    s32 pad;
    u32 cnt;
    char *data;
};

s32 func_000D1D44(s32 arg0) {
    PafVec *v = (PafVec *)arg0;
    if (v->data) {
        for (u32 i = 0; i < v->cnt; i++)
            func_0000C8BC((s32)(v->data + i * 16), 0);
        sce_paf_private_free(v->data);
    }
    v->cnt = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D1D44);
#endif

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00078764);

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_001997D8);

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_0012DD48);

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_0012DDD8);

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_000CE480", D_0012DE74);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D1F58);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000789B4);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00078B4C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00079054);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D28C8);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D2918);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00079210);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00079314);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D2BB0);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D2C4C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000795C0);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D2F70);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00079954);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00079AA4);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00079B10);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D32DC);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D3388);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_00079CAC);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007A028);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007A2F8);

extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y);

extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[7] < x;
    if (x < t[8]) t[8] += y;
    if (x < t[7]) t[7] += y;
    ((void(*)(void *,s32))func_000D49D0)(t, 0);
    return r;
}

s32 func_000D3D14(struct Unk_func_000D3D14_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    if ((var_v1 < arg2) && (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x20))) {
        func_000D49D0(arg0, 3);
        var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    }
    return var_v1 < arg1;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007A48C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D3E2C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007A654);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007A73C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D4204);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D4488);

void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {

    } else {
        func_0011C16C(arg2);
        sceGuDisable(9);
        func_00079954(M2C_FIELD(arg0, s32 *, 0x14), arg3, arg1, arg4, arg5, arg6);
    }
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D470C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D47C8);

void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) arg1->unk4;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) arg1->unk8;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007AF74);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007B020);

s32 func_000D49D0(struct Unk_func_000D3D14_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}

void func_0007B0E4(void) {
    s32 temp_v0;

    if (D_00139804 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00078140(temp_v0);
        D_00139804 = (void *) temp_v0;
    }
}

extern void *D_00139804;
extern "C" void func_000781BC(void *);
extern "C" void func_0007B134();

void func_0007B134() {
    void *s = D_00139804;
    if (__builtin_expect(s != 0, 0)) { func_000781BC(s); ::operator delete(s); }
    D_00139804 = 0;
}

void func_0007B184(void) {
    if (D_00139804 != NULL) {
        M2C_FIELD(D_00139804, s32 *, 8) = 0;
    }
}

#if FW_VERSION == 100
struct RcObj {
    virtual ~RcObj();
    s32 rc;
};
extern RcObj *D_001A5BC8;
extern RcObj *D_001A5BCC;
extern s32 D_001A5BD0[];
extern char D_001998D8[];
void func_000D49F0(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        func_0000C89C((s32 *)&D_001A5BC8, 0);
        func_0000C89C((s32 *)&D_001A5BCC, 0);
        D_001A5BD0[1] = 0;
        D_001A5BD0[0] = (s32)&D_001ABCF4;
        func_0000C480((s32)D_001A5BD0, (s32)D_001998D8);
    }
    if (priority == 0xFFFF && initialize_p == 0)
        ((void (*)(void *))func_0000C450)(D_001A5BD0);
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_001A5BCC && --D_001A5BCC->rc <= 0) delete D_001A5BCC;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_001A5BC8 && --D_001A5BC8->rc <= 0) delete D_001A5BC8;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D49F0);
#endif

void func_000D4B20(void) {
    func_000D49F0(1, 0xFFFF);
}

void func_000D4B40(void) {
    func_000D49F0(0, 0xFFFF);
}

void func_000D4CDC(struct Unk_func_000D4CDC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
extern "C" void func_000D4CEC(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D4CEC);
#endif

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

void func_0007B43C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void fr0007B44C_(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0007B44C(s32 *p);
void func_0007B44C(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } fr0007B44C_(q); } }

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

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007B4E0);

struct V7B5D8 { void **d; int n; int cap; };
extern "C" void hgr7B5D8(V7B5D8 *, int) __asm__("func_000D4F84");
extern "C" void func_0007B5D8(V7B5D8 *a, void **x);

void func_0007B5D8(V7B5D8 *a, void **x) {
    if (a->cap < a->n + 1) hgr7B5D8(a, a->cap + 10);
    void **p = &a->d[a->n];
    if (p) *p = *x;
    a->n++;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007B64C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_0007B6E8);

struct V_000D4F84 { void **d; int n; int cap; };

extern "C" void func_000D4F84(V_000D4F84 *a, int n) {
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

extern "C" void func_000BF2C4(void *, s32, s32, s32);
extern "C" void c_50EC8(void *, void *) __asm__("func_000D5608");
extern "C" void func_000BF1AC(void *, void *, void *);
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
    func_000BF2C4(self, a1, 0x1000, 0);
    self->vt = (char *)&D_00199A10;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = ((s32(*)(char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    func_000BF1AC(self->f28, sp_, D_001999FC);
    self->f30 = 0;
}

extern "C" void func_000D50E0(S_677D0 *self, s32 a1);

extern "C" void func_000D50E0(S_677D0 *self, s32 a1) {
    char t[16];
    func_000BF2C4(self, a1, 0x1000, 0);
    self->vt = (char *)&D_00199A10;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = ((s32(*)(char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    func_000BF1AC(self->f28, sp_, D_001999FC);
    self->f30 = 0;
}

extern "C" void func_000BF480(char *);
extern "C" s32 func_000D5170(char *p);

s32 func_000D5170(char *p) {
    PafSemaLock l((s32 *)(p + 0x24));
    func_000BF480(p);
    return 1;
}

s32 func_0007B9F8(void *arg0) {
    sceKernelWaitSema(M2C_FIELD(arg0, u32 *, 0x24), 1, NULL);
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    func_000BF280(arg0 + 0x28);
    sceKernelSignalSema((s32) M2C_FIELD(arg0, u32 *, 0x24), 1);
    func_000BF4C8(arg0);
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D527C);

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D53C8);

struct Obj_000D5494 {
    char pad0[8];
    PafList<int> l1;
    s32 unk10;
    PafList<int> l2;
    s32 unk1C;
    s32 cnt;
    s32 sema;
};
extern "C" void func_000D5720(PafList<int> *, int *);

extern "C" int func_000D5494(Obj_000D5494 *p, int v) {
    PafSemaLock lock(&p->sema);
    func_000D5720(&p->l1, &v);
    func_000D5720(&p->l2, &v);
    if (p->cnt == v) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_000CE480", func_000D5528);


extern "C" void func_000D5608(void *p) {
    struct LN { LN *next; LN *prev; };
    struct LH { LN *node; s32 n; };
    LH *l = (LH *)p;
    l->n = 0;
    l->node = (LN *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}

extern "C" void hfree2(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000D5644(s32 *p);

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

extern "C" void *hmalloc2(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_000D56A0(Hd *p, s32 *q);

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

extern "C" void func_000D5720(PafList<int> *self, int *key) {
    PafListIter<int> it(self->head->next);
    while (it != PafListIter<int>(self->head)) {
        if (*it == *key) {
            it = func_000D57AC(self, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}

PafListIter<int> func_000D57AC(PafList<int> *self, PafListIter<int> const &it) {
    PafListNode<int> *n = it.node;
    PafListNode<int> *next = n->next;

    next->prev = n->prev;
    n->prev->next = next;
    sce_paf_private_free2(n);
    self->count--;
    return PafListIter<int>(next);
}
#endif
