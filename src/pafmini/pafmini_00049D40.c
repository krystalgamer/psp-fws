/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define func_0004A5A4 _decl_func_0004A5A4
#define PAFMINI_00049D40_OWN 1
#include "pafmini_decls.h"
#undef func_0004A5A4

#if FW_VERSION == 100

extern "C" int func_00049D40(unsigned char *p, int k, unsigned char *out) {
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


extern "C" int func_00049DA4(unsigned char *p, int k, int *out) {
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

extern "C" float func_00041DA0(float);
extern "C" float func_00041DD0(float);

extern "C" int func_00049E08(unsigned char *p, int k, float *out) {
    float v;
    switch (k) {
    case 20: v = *(float *)(p + 0x10); break;
    case 27: v = *(float *)(p + 0x50); break;
    case 28: v = func_00041DA0(*(float *)(p + 0x68)); break;
    case 29: v = func_00041DA0(*(float *)(p + 0x6C)); break;
    case 30: v = func_00041DA0(*(float *)(p + 0x70)); break;
    case 31: v = func_00041DA0(*(float *)(p + 0x74)); break;
    case 32: v = func_00041DD0(*(float *)(p + 0x78)); break;
    default: return -1;
    }
    *out = v;
    return 0;
}

struct V4 { int a, b, c, d; };

extern "C" int func_00049EAC(unsigned char *p, int k, V4 *out) {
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


extern "C" int func_00049FE8(unsigned char *p, int k, unsigned char v) {
    switch (k) {
    case 13: p[0xC] = v; break;
    case 33:
        if (p[0x7C] != v) { p[0x7C] = v; func_000494B8((PhText100_494B8 *)p, 0); }
        break;
    case 35:
        if (p[0x7E] != v) { p[0x7E] = v; func_000494B8((PhText100_494B8 *)p, 0); }
        break;
    case 39:
        if (p[0xB0] != v) p[0xB0] = v;
        break;
    case 43:
        if (p[0xE0] != v) { p[0xE0] = v; func_000494B8((PhText100_494B8 *)p, 1); }
        break;
    default: return -1;
    }
    return 0;
}


extern "C" int func_0004A0A4(unsigned char *p, int k, int v) {
    switch (k) {
    case 14: *(unsigned *)(p + 0x140) = (*(unsigned *)(p + 0x140) & 0xFFFF0000) | v; break;
    case 15: *(unsigned *)(p + 0x140) = (*(unsigned *)(p + 0x140) & 0xFF00FFFF) | (v << 16); func_000494B8((PhText100_494B8 *)p, 0); break;
    case 34:
        if (p[0x7D] != v) { p[0x7D] = v != 0; func_000494B8((PhText100_494B8 *)p, 1); }
        break;
    case 36:
        if ((unsigned)v > 2) return -1;
        if (*(int *)(p + 0x80) != v) { *(int *)(p + 0x80) = v; func_000494B8((PhText100_494B8 *)p, 0); }
        break;
    case 46:
        if (*(int *)(p + 0x110) != v) { *(int *)(p + 0x110) = v; func_000494B8((PhText100_494B8 *)p, 0); }
        break;
    default: return -1;
    }
    return 0;
}

extern "C" void func_0004C594(void *);
extern "C" float func_00041E30(float);

extern "C" int func_0004A184(unsigned char *p, int k, float v) {
    switch (k) {
    case 20: *(float *)(p + 0x10) = v; break;
    case 27: {
        unsigned char *s = p + 0x40;
        if (*(float *)(s + 0x10) != v) {
            func_0004175C(s, v);
            *(float *)(p + 0x154) = ((float(*)(unsigned char *))func_00041D80)(s);
            func_0004C594(p);
            func_000494B8((PhText100_494B8 *)p, 0);
        }
        break;
    }
    case 28: *(float *)(p + 0x68) = func_00041E00(v); func_000494B8((PhText100_494B8 *)p, 0); break;
    case 29: *(float *)(p + 0x6C) = func_00041E00(v); func_000494B8((PhText100_494B8 *)p, 0); break;
    case 30: *(float *)(p + 0x70) = func_00041E00(v); func_000494B8((PhText100_494B8 *)p, 0); break;
    case 31: *(float *)(p + 0x74) = func_00041E00(v); func_000494B8((PhText100_494B8 *)p, 0); break;
    case 32: *(float *)(p + 0x78) = func_00041E30(v); func_0004C594(p); func_000494B8((PhText100_494B8 *)p, 2); break;
    default: return -1;
    }
    return 0;
}

vec4 clamp4(const vec4 &, float, float);

extern "C" int func_0004A290(unsigned char *p, int k, vec4 *in) {
    switch (k) {
    case 16: *(V4 *)(p + 0x20) = *(V4 *)in; break;
    case 18: {
        if (*(float *)(p + 0x120) != in->x || *(float *)(p + 0x124) != in->y) func_000494B8((PhText100_494B8 *)p, 0);
        *(V4 *)(p + 0x120) = *(V4 *)in;
        func_0004C594(p);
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


extern "C" s32 func_0004A54C(char *p) {
    ((void(*)(char *))func_0004177C)(p + 0x40);
    *(float *)(p + 0x154) = ((float(*)(char *))func_00041D80)(p + 0x40);
    func_0004C594(p);
    func_000494B8((PhText100_494B8 *)p, 0);
    return 0;
}

extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);

struct WStr_4A5A4 {
    u16 *p;
    bool operator==(const WStr_4A5A4 &o) const {
        return *p == *o.p && sce_paf_private_wcscmp(p, o.p) == 0;
    }
    bool operator!=(const WStr_4A5A4 &o) const {
        return !(*this == o);
    }
};

struct Obj_4A5A4 {
    u8 pad0[0x34];
    WStr_4A5A4 str;
    u8 pad38[0x120];
    s32 f158;
    u8 pad15C[0x28];
    u32 flags;
    u8 pad188[0x4];
    s32 sema;

    s32 SetText(WStr_4A5A4 *str);
};

s32 Obj_4A5A4::SetText(WStr_4A5A4 *str) {
    sceKernelWaitSema(this->sema, 1, 0);
    if (this->str != *str) {
        ((void (*)(WStr_4A5A4 *, WStr_4A5A4 *))func_000481B0)(&this->str, str);
        this->f158 = 0;
        this->flags &= ~0x20;
        func_000494B8((PhText100_494B8 *)this, 0);
    }
    sceKernelSignalSema(this->sema, 1);
    ((void (*)(Obj_4A5A4 *))func_0004C4D8)(this);
    return 0;
}
#endif
