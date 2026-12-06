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

extern "C" int g_49FE8(unsigned char *p, int k, unsigned char v) __asm__("func_00049FE8");

extern "C" int g_49FE8(unsigned char *p, int k, unsigned char v) {
    switch (k) {
    case 13: p[0xC] = v; break;
    case 33:
        if (p[0x7C] != v) { p[0x7C] = v; ((void(*)(unsigned char *,int))func_000494B8)(p, 0); }
        break;
    case 35:
        if (p[0x7E] != v) { p[0x7E] = v; ((void(*)(unsigned char *,int))func_000494B8)(p, 0); }
        break;
    case 39:
        if (p[0xB0] != v) p[0xB0] = v;
        break;
    case 43:
        if (p[0xE0] != v) { p[0xE0] = v; ((void(*)(unsigned char *,int))func_000494B8)(p, 1); }
        break;
    default: return -1;
    }
    return 0;
}

extern "C" int g_4A0A4(unsigned char *p, int k, int v) __asm__("func_0004A0A4");

extern "C" int g_4A0A4(unsigned char *p, int k, int v) {
    switch (k) {
    case 14: *(unsigned *)(p + 0x140) = (*(unsigned *)(p + 0x140) & 0xFFFF0000) | v; break;
    case 15: *(unsigned *)(p + 0x140) = (*(unsigned *)(p + 0x140) & 0xFF00FFFF) | (v << 16); ((void(*)(unsigned char *,int))func_000494B8)(p, 0); break;
    case 34:
        if (p[0x7D] != v) { p[0x7D] = v != 0; ((void(*)(unsigned char *,int))func_000494B8)(p, 1); }
        break;
    case 36:
        if ((unsigned)v > 2) return -1;
        if (*(int *)(p + 0x80) != v) { *(int *)(p + 0x80) = v; ((void(*)(unsigned char *,int))func_000494B8)(p, 0); }
        break;
    case 46:
        if (*(int *)(p + 0x110) != v) { *(int *)(p + 0x110) = v; ((void(*)(unsigned char *,int))func_000494B8)(p, 0); }
        break;
    default: return -1;
    }
    return 0;
}

extern "C" void g_4175C(unsigned char *, float) __asm__("func_0004175C");
extern "C" void g_4C594(unsigned char *) __asm__("func_0004C594");
extern "C" float g_41E30(float) __asm__("func_00041E30");
extern "C" int g_4A184(unsigned char *p, int k, float v) __asm__("func_0004A184");

extern "C" int g_4A184(unsigned char *p, int k, float v) {
    switch (k) {
    case 20: *(float *)(p + 0x10) = v; break;
    case 27: {
        unsigned char *s = p + 0x40;
        if (*(float *)(s + 0x10) != v) {
            g_4175C(s, v);
            *(float *)(p + 0x154) = ((float(*)(unsigned char *))func_00041D80)(s);
            g_4C594(p);
            ((void(*)(unsigned char *,int))func_000494B8)(p, 0);
        }
        break;
    }
    case 28: *(float *)(p + 0x68) = ((float(*)(float))func_00041E00)(v); ((void(*)(unsigned char *,int))func_000494B8)(p, 0); break;
    case 29: *(float *)(p + 0x6C) = ((float(*)(float))func_00041E00)(v); ((void(*)(unsigned char *,int))func_000494B8)(p, 0); break;
    case 30: *(float *)(p + 0x70) = ((float(*)(float))func_00041E00)(v); ((void(*)(unsigned char *,int))func_000494B8)(p, 0); break;
    case 31: *(float *)(p + 0x74) = ((float(*)(float))func_00041E00)(v); ((void(*)(unsigned char *,int))func_000494B8)(p, 0); break;
    case 32: *(float *)(p + 0x78) = g_41E30(v); g_4C594(p); ((void(*)(unsigned char *,int))func_000494B8)(p, 2); break;
    default: return -1;
    }
    return 0;
}

vec4 clamp4(const vec4 &, float, float);
extern "C" int g_4A290(unsigned char *p, int k, vec4 *in) __asm__("func_0004A290");

extern "C" int g_4A290(unsigned char *p, int k, vec4 *in) {
    switch (k) {
    case 16: *(V4 *)(p + 0x20) = *(V4 *)in; break;
    case 18: {
        if (*(float *)(p + 0x120) != in->x || *(float *)(p + 0x124) != in->y) ((void(*)(unsigned char *,int))func_000494B8)(p, 0);
        *(V4 *)(p + 0x120) = *(V4 *)in;
        g_4C594(p);
        break;
    }
    case 37: *(vec4 *)(p + 0x90) = clamp4(*in, 0.0f, D_00104A10); break;
    case 38: *(vec4 *)(p + 0xA0) = clamp4(*in, 0.0f, D_00104A10); break;
    case 40: *(vec4 *)(p + 0xC0) = clamp4(*in, 0.0f, D_00104A10); break;
    case 41: *(vec4 *)(p + 0xD0) = clamp4(*in, 0.0f, D_00104A10); break;
    case 42: {
        vec4 t = clamp4(*in, 0.0f, D_00104A10);
        unsigned r = (int)(t.x * D_00104A14);
        r |= (int)(t.y * D_00104A14) << 8;
        r |= (int)(t.z * D_00104A14) << 16;
        r |= (int)(t.w * D_00104A14) << 24;
        *(unsigned *)(p + 0x164) = r;
        break;
    }
    case 44: *(V4 *)(p + 0xF0) = *(V4 *)in; break;
    case 45: *(vec4 *)(p + 0x100) = clamp4(*in, 0.0f, D_00104A10); break;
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

extern "C" void hI7c(char *) __asm__("func_0004C594");
extern "C" s32 dI7(char *p) __asm__("func_0004A54C");

extern "C" s32 dI7(char *p) {
    ((void(*)(char *))func_0004177C)(p + 0x40);
    *(float *)(p + 0x154) = ((float(*)(char *))func_00041D80)(p + 0x40);
    hI7c(p);
    ((void(*)(char *,s32))func_000494B8)(p, 0);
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
    D_0010FA54 = 0;
    return n;
}
#endif
