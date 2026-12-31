/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
Class_0019AE48::~Class_0019AE48() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117618);
#endif

#if FW_VERSION < 200
void func_00117618(struct Unk_func_00117618_0 *arg0, s32 arg1) {
    arg0->pad0[0] = (u8) arg1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FAEC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FAF8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FBBC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FC80);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
Class_001909D0::~Class_001909D0() {
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FD08);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115FEC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116018);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000E41A0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116030);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0008A498);

Class_0019A4A0::~Class_0019A4A0() {
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000DDDE8);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117358);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001173B8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117418);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FD14);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FD84);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FE20);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001175F4);
#endif

#if FW_VERSION == 282
void func_00117618(struct Unk_func_00117618_0 *arg0, s32 arg1) {
    arg0->unk1E8->unk28 = arg1;
}
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000BE3A8(u8, u8 *, u16);
extern "C" void func_000BE334(u8, u8 *, u32);
extern "C" void func_000BE408(u8 flag, u8 *out, u32 val, u32 size) {
    switch (size) {
    case 1:
        func_00117618((struct Unk_func_00117618_0 *)out, (u8)val);
        break;
    case 2:
        func_000BE3A8(flag, out, val);
        break;
    case 4:
        func_000BE334(flag, out, val);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE408);
#endif
#endif

#if FW_VERSION == 100
extern const u32 D_001316D8[1] = {0x3F7FBE77};
extern "C" s32 func_000BE488(float a, float b);

extern "C" s32 func_000BE488(float a, float b) {
    float r;
    if (a < b) r = a / b; else r = b / a;
    return r > (*(const float*)D_001316D8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE488);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C083C);
#endif

#if FW_VERSION == 150
/* 1.00: one object from func_000B94C8 to the 1188C8 unit (the former units paf_117408/paf_1175E0 are merged in) */

struct FontEnt_B94C8;
struct ItemA8_BE8A4 { u32 w[0xA8 / 4]; };
extern "C" {
extern u8 D_00138BB0[];
extern const float D_001316B8;
char *sce_paf_private_strncat(char *, const char *, u32);
s32 func_000BE5A0(void *, u32, u32 *, u32 *);
s32 func_000B98DC(u8 *, s32 *);
s32 func_000B993C(u8 *, u8 *, s32);
}

extern "C" s32 func_000BE2C0(u8);

extern "C" s32 func_000BE488(float a, float b);

struct S_BE4C0 {
    float f[5];
    u16 h[6];
    u8 b20[0x40];
    u8 b60;
};

struct RegParam_BE5A0 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" {
extern const char D_001314E8[];
extern const char D_0013153C[];
extern const char D_00131548[];
extern const char D_00131554[];
extern const char D_0013156C[];
extern const char D_00131578[];
}

struct RegParam_BE828 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" const char D_001314E8[];

struct RegEntryC_BE8A4 {
    s32 kind;
    const char *name;
    void *dst;
};
extern "C" {
extern const char D_00131640[];
extern RegEntryC_BE8A4 D_00138BF0[15];
extern ItemA8_BE8A4 D_0013B918;
}

struct RegParam_BEB2C {
    u32 regtype;
    char name[0x100];
    u32 namelen;
    u32 unk2;
    u32 unk3;
};
extern "C" const char D_0013165C[];

extern "C" void func_00167500(void *, s32, u8 *);
extern "C" u32 func_000BEC68(void *a);

extern "C" s32 sceIoGetstat(const void *, void *);

struct Stat_BECB0 {
    u32 mode;
    u32 attr;
    s64 size;
    u8 pad10[0x50];
};

struct MemStream_BECB0 {
    u32 size00;
    u32 pos04;
    void *ptr08;
};

struct Lib_BECB0 {
    void *arg0;
    u8 pad04[0x8];
    void *(*alloc0C)(void *, u32);
    void (*free10)(void *, void *);
    void *(*open14)(void *, const char *, s32 *);
};

struct Cb4430 { s32 a0; char pad[0xC]; void (*f10)(s32, s32); s32 pad2; s32 (*f18)(s32, s32); };
extern "C" s32 func_000BEEE4(Cb4430 *o, u32 kind, s32 fd);

struct Cb44C8 { s32 a0; char pad[0x18]; u32 (*f1C)(s32, s32, void *, u32, u32, s32 *); };
extern "C" u32 func_000BEF7C(Cb44C8 *o, u32 kind, s32 a, void *b, u32 c, u32 d, s32 *err);

struct FontStreamCtxBF0B4 {
    void *userArg;
    u8 pad04[0x1C];
    s32 (*seekCb)(void *, s32, u32);
};
struct MemStreamBF0B4 {
    u32 size;
    u32 pos;
};
extern "C" s64 sceIoLseek(s32, s64, s32);

struct Evf_BF170 {
    s32 &f0;
    s32 evf;
    Evf_BF170(s32 &a1, const char *name);
};

struct ThreadOpt_BF2C4 {
    s32 size;
    s32 mpid;
};
extern const char D_001316E0[];
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
struct Thread_BF2C4 {
    void *vt;
    void *thid;
    void Init(s32 priority, s32 stackSize, const char *name);
};

extern "C" u32 func_000BE4C0(const S_BE4C0 *p) {
    u32 mask = 0;
    if (p == 0) {
        return 0;
    }
    if (p->f[0] > 0.0f) mask |= 0x1;
    if (p->f[1] > 0.0f) mask |= 0x2;
    if (p->f[2] > 0.0f) mask |= 0x4;
    if (p->f[3] > 0.0f) mask |= 0x8;
    if (p->f[4] > 0.0f) mask |= 0x10;
    if (p->h[0] != 0) mask |= 0x20;
    if (p->h[1] != 0) mask |= 0x40;
    if (p->h[2] != 0) mask |= 0x80;
    if (p->h[3] != 0) mask |= 0x100;
    if (p->h[4] != 0) mask |= 0x200;
    if (p->h[5] != 0) mask |= 0x400;
    if (p->b20[0] != 0) mask |= 0x800;
    if (p->b60 != 0) mask |= 0x1000;
    return mask;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE4C0);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE5A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RegParam_BE828_w {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" const char D_001314E8[];
extern "C" s32 func_000BE828(void *out) {
    RegParam_BE828_w param;
    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_001314E8);
    param.namelen = 0;
    param.unk108 = 0;
    param.unk10C = 0;
    return (((s32 (*)(void *, s32, void *)) sceRegOpenRegistry)(&param, 2, out) != 0) ? (s32) 0x8046000D : 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE828);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BE8A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_1175E0", D_0011F128);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117624);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117684);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001176E4);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117780);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011781C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001178C0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011792C);

extern "C" void func_0011794C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

extern "C" void func_00117968(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_00117984(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_001179A0(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

extern "C" void func_001179BC(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

extern "C" void func_001179D8(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_001179F4(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117A10);

s32 func_00117A44(struct Unk_func_00117A44_0 *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_00117A6C(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117A90);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117AF0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117B50);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117BEC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117C88);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117D2C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117D98);
#else
s32 func_00117D98(s32 arg0) {
    sceRegCloseRegistry();
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FEE4);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF00);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF1C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF38);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF54);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001164A8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001164C4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116C60);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001164E0_v270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116514);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011653C);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001177C4);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117824);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117884);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116560);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_001165D0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011666C);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117A60);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116710);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116730);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011674C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116768);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00116784);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001167A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF70);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FF8C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FFA8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0010FFDC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00110004);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
/* 1.00: one object from func_000B94C8 to the 1188C8 unit (the former units paf_117408/paf_1175E0 are merged in) */

struct FontEnt_B94C8;
struct ItemA8_BE8A4 { u32 w[0xA8 / 4]; };
extern "C" {
extern u8 D_00138BB0[];
extern const float D_001316B8;
char *sce_paf_private_strncat(char *, const char *, u32);
s32 func_000BE5A0(void *, u32, u32 *, u32 *);
s32 func_000B98DC(u8 *, s32 *);
s32 func_000B993C(u8 *, u8 *, s32);
}

extern "C" s32 func_000BE2C0(u8);

extern "C" s32 func_000BE488(float a, float b);

struct S_BE4C0 {
    float f[5];
    u16 h[6];
    u8 b20[0x40];
    u8 b60;
};

struct RegParam_BE5A0 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" {
extern const char D_001314E8[];
extern const char D_0013153C[];
extern const char D_00131548[];
extern const char D_00131554[];
extern const char D_0013156C[];
extern const char D_00131578[];
}

struct RegParam_BE828 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" const char D_001314E8[];

struct RegEntryC_BE8A4 {
    s32 kind;
    const char *name;
    void *dst;
};
extern "C" {
extern const char D_00131640[];
extern RegEntryC_BE8A4 D_00138BF0[15];
extern ItemA8_BE8A4 D_0013B918;
}

struct RegParam_BEB2C {
    u32 regtype;
    char name[0x100];
    u32 namelen;
    u32 unk2;
    u32 unk3;
};
extern "C" const char D_0013165C[];

extern "C" void func_00167500(void *, s32, u8 *);
extern "C" u32 func_000BEC68(void *a);

extern "C" s32 sceIoGetstat(const void *, void *);

struct Stat_BECB0 {
    u32 mode;
    u32 attr;
    s64 size;
    u8 pad10[0x50];
};

struct MemStream_BECB0 {
    u32 size00;
    u32 pos04;
    void *ptr08;
};

struct Lib_BECB0 {
    void *arg0;
    u8 pad04[0x8];
    void *(*alloc0C)(void *, u32);
    void (*free10)(void *, void *);
    void *(*open14)(void *, const char *, s32 *);
};

struct Cb4430 { s32 a0; char pad[0xC]; void (*f10)(s32, s32); s32 pad2; s32 (*f18)(s32, s32); };
extern "C" s32 func_000BEEE4(Cb4430 *o, u32 kind, s32 fd);

struct Cb44C8 { s32 a0; char pad[0x18]; u32 (*f1C)(s32, s32, void *, u32, u32, s32 *); };
extern "C" u32 func_000BEF7C(Cb44C8 *o, u32 kind, s32 a, void *b, u32 c, u32 d, s32 *err);

struct FontStreamCtxBF0B4 {
    void *userArg;
    u8 pad04[0x1C];
    s32 (*seekCb)(void *, s32, u32);
};
struct MemStreamBF0B4 {
    u32 size;
    u32 pos;
};
extern "C" s64 sceIoLseek(s32, s64, s32);

struct Evf_BF170 {
    s32 &f0;
    s32 evf;
    Evf_BF170(s32 &a1, const char *name);
};

struct ThreadOpt_BF2C4 {
    s32 size;
    s32 mpid;
};
extern const char D_001316E0[];
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
struct Thread_BF2C4 {
    void *vt;
    void *thid;
    void Init(s32 priority, s32 stackSize, const char *name);
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000BEB2C(void) {
    RegParam_BEB2C reg;
    char cat[0x101];
    char key[0x101];
    s32 hReg;
    s32 hCat;
    s32 hKey;
    u32 type;
    u32 size;
    s32 val;

    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    sce_paf_private_strcpy(reg.name, D_001314E8);
    reg.namelen = 0;
    reg.unk2 = 0;
    reg.unk3 = 0;
    if (((s32 (*)(RegParam_BEB2C *, s32, s32 *)) sceRegOpenRegistry)(&reg, 2, &hReg) != 0) {
        return 0;
    }
    sce_paf_private_memset(cat, 0, sizeof(cat));
    sce_paf_private_strcpy(cat, D_0013153C);
    if (((s32 (*)(s32, const char *, s32, s32 *)) sceRegOpenCategory)(hReg, cat, 2, &hCat) != 0) {
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    sce_paf_private_memset(key, 0, sizeof(key));
    sce_paf_private_strcpy(key, D_0013165C);
    if (((s32 (*)(s32, const char *, s32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key, &hKey, &type, &size) != 0) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (size > 4) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (__builtin_expect(((s32 (*)(s32, s32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val, size) == 0, 0)) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return val;
    }
    ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
    ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BEB2C);

extern "C" void func_00167500(void *, s32, u8 *);
extern "C" u32 func_000BEC68(void *a);

u32 func_000BEC68(void *a) {
    u8 b[32];
    func_00167500(a, 0x10, b);
    return b[0] << 24 | b[2] << 16 | b[4] << 8 | b[6];
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
u32 func_000BEC68(void *a) {
    u8 b[32];
    func_00167500(a, 0x10, b);
    return b[0] << 24 | b[2] << 16 | b[4] << 8 | b[6];
}
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BECB0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BEEE4);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BEF7C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF0B4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF170);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C3244);

Evf_BF170::Evf_BF170(s32 &a1, const char *name) : f0(a1) {
    evf = sceKernelCreateEventFlag(name, 0x200, 0, NULL);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C3280);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF1AC);
#endif

#if FW_VERSION == 282
void func_00117DB8(s32 arg0) {
    func_000C2580(arg0 + 0x20);
}

extern "C" void func_00117DD4(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_00117DF0(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_00117E0C(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_00117E28(s32 arg0) {
    func_000C25D8(arg0 + 0x20);
}

extern "C" void func_00117E44(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_00117E60(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117E7C);

s32 func_00117EB0(struct Unk_func_00117EB0_0 *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_00117ED8(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00117EFC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf4CondC1ERNS_5MutexEPKc);
#endif

void func_00117F74(struct Unk_func_00117F74_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf4CondD1Ev);
#endif

#if FW_VERSION == 282
paf::Cond::~Cond() {
    sceKernelDeleteEventFlag((s32) this->evflag);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf4Cond4WaitEv);
#endif

#if FW_VERSION < 200
void func_000BF204(void *arg0) {
    sceKernelDeleteEventFlag((s32) ((paf::Cond *) arg0)->evflag);
}

s32 func_000BF220(paf::Cond *cond) {
    void *sp0;
    sceKernelSignalSema(*cond->sema, 1);
    sceKernelWaitEventFlag(cond->evflag, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*cond->sema, 1, NULL);
    return 0;
}

void func_000BF280(void *arg0) {
    sceKernelSetEventFlag((s32) ((paf::Cond *) arg0)->evflag, 1);
}
#endif

#if FW_VERSION == 282
s32 paf::Cond::Wait() {
    void *sp0;
    sceKernelSignalSema(*this->sema, 1);
    sceKernelWaitEventFlag(this->evflag, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*this->sema, 1, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf4Cond6NotifyEv);
#endif

#if FW_VERSION == 282
void paf::Cond::Notify() {
    sceKernelSetEventFlag(this->evflag, 1);
}
#endif

void func_0011802C(struct Unk_func_0011802C_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}

#if FW_VERSION >= 150 && FW_VERSION < 282
paf::CriticalSection::CriticalSection() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->evflag = sceKernelCreateEventFlag(&D_0011F128, 0x200U, 3U, NULL);
}

paf::CriticalSection::~CriticalSection() {
    sceKernelDeleteEventFlag((s32) this->evflag);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf15CriticalSection5EnterEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::CriticalSection::Enter() {
    u32 temp_v0;

    sceKernelWaitEventFlag(this->evflag, 1U, 0x20, NULL, NULL);
    temp_v0 = sceKernelGetThreadId();
    if (this->unk4 != temp_v0) {
        sceKernelSetEventFlag((s32) this->evflag, 1);
        sceKernelWaitEventFlag(this->evflag, 3U, 0x20, NULL, NULL);
        this->unk4 = temp_v0;
    }
    this->unk8 += 1;
    sceKernelSetEventFlag((s32) this->evflag, 1);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf15CriticalSection5LeaveEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::CriticalSection::Leave() {
    s32 temp_v1;

    sceKernelWaitEventFlag(this->evflag, 1U, 0x20, NULL, NULL);
    temp_v1 = this->unk8 - 1;
    this->unk8 = temp_v1;
    if (temp_v1 == 0) {
        sceKernelSetEventFlag((s32) this->evflag, 2);
        this->unk4 = 0;
    }
    sceKernelSetEventFlag((s32) this->evflag, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" u8 D_00129380[];
extern "C" s32 func_000C3590(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        new (D_00129380) paf::CriticalSection();
    }
    if (prio == 0xFFFF && init == 0) {
        ((paf::CriticalSection *)D_00129380)->~CriticalSection();
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000C3590);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000C360C(void) {
    func_000C3590(1, 0xFFFF);
}

void func_000C362C(void) {
    func_000C3590(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115570);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001155B0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001155F0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011560C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115628);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115694);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001156FC);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115740);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115760);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001157A8);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001157F0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011580C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115828);

INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf8SyncCall4CallEPFiPvES1_);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_0011591C);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_00115998);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_001159B8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_1175E0", _ZN3paf6ThreadC2EjjPKcj);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_1175E0", D_0011FABC);
extern "C" const char D_0011FABC[];
#define PAF_THREAD_DEFAULT_NAME D_0011FABC
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_1175E0", D_0011F13C);
extern "C" const char D_0011F13C[];
#define PAF_THREAD_DEFAULT_NAME D_0011F13C
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_1175E0", D_0011D2BC);
extern "C" const char D_0011D2BC[];
#define PAF_THREAD_DEFAULT_NAME D_0011D2BC
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PafThreadOpt_150 {
    s32 size;
    s32 stackMpid;
};

struct PafThread_150 {
    virtual void key_anchor();
    s32 thid;
    PafThread_150(s32 prio, s32 stackSize, const char *name);
};

PafThread_150::PafThread_150(s32 prio, s32 stackSize, const char *name) {
    if (name == 0) {
        name = PAF_THREAD_DEFAULT_NAME;
    }
    PafThreadOpt_150 opt;
    opt.size = 8;
    opt.stackMpid = ((s32 *(*)(void))func_000103D4)()[1];
    this->thid = sceKernelCreateThread(name, (void *)func_0011896C, prio, stackSize, 0, &opt);
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF2C4);

INCLUDE_RODATA("nonmatchings/paf_1175E0", D_001316E0);

INCLUDE_ASM("nonmatchings/paf_1175E0", func_000BF35C);
#endif
