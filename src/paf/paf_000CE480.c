/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
#include "common.h"
#define func_000CECE4 _decl_func_000CECE4
#include "paf_decls.h"
#undef func_000CECE4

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

extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);

struct WStr_CECE4 {
    u16 *p;
    bool operator==(const WStr_CECE4 &o) const {
        return *p == *o.p && sce_paf_private_wcscmp(p, o.p) == 0;
    }
    bool operator!=(const WStr_CECE4 &o) const {
        return !(*this == o);
    }
};

struct Obj_CECE4 {
    u8 pad0[0x34];
    WStr_CECE4 str;
    u8 pad38[0x120];
    s32 f158;
    u8 pad15C[0x28];
    u32 flags;
    u8 pad188[0x4];
    s32 sema;
};

extern "C" s32 func_000CECE4(Obj_CECE4 *self, WStr_CECE4 *str) {
    sceKernelWaitSema(self->sema, 1, 0);
    if (self->str != *str) {
        ((void (*)(WStr_CECE4 *, WStr_CECE4 *))func_000CC8B0)(&self->str, str);
        self->f158 = 0;
        self->flags &= ~0x20;
        ((void (*)(Obj_CECE4 *, s32))func_000CDBF8)(self, 0);
    }
    sceKernelSignalSema(self->sema, 1);
    ((void (*)(Obj_CECE4 *))func_000D0C18)(self);
    return 0;
}
#endif
