/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[151]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[150]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
#include "common.h"
#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAF_PHEVENT_ARRAY_PARAMS
#endif
#define PAF_OWN_func_000C7124
#include "paf_decls.h"

paf::PhEvent::PhEvent(u32 arg1, s32 arg2) {
    this->type = (arg1 & 0xFFFF) | 0x410000;
    this->unk8 = 0;
#ifdef PAF_PHEVENT_ARRAY_PARAMS
    this->unk1C = (void *)arg2;
#else
    this->unk1C = arg2;
#endif
}

#if FW_VERSION < 270
paf::PhEvent::PhEvent(u32 arg1, u32 arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    this->type = (arg2 & 0xFFFF0000) | (arg1 & 0xFFFF);
    this->unk8 = arg3;
#ifdef PAF_PHEVENT_ARRAY_PARAMS
    this->unkC[0] = arg4;
    this->unkC[1] = arg5;
    this->unkC[2] = arg6;
    this->unk1C = 0;
    this->unkC[3] = arg7;
#else
    this->unkC = arg4;
    this->unk10 = arg5;
    this->unk14 = arg6;
    this->unk1C = 0;
    this->unk18 = arg7;
#endif
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C52E0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf7PhEventC1Ejjjiiii);
#endif

#if FW_VERSION < 200
struct EvC5350 { u32 f0; u32 f4; u32 f8; };
extern "C" s32 func_000C5350(EvC5350 *a0, EvC5350 *a1, u32 a2, u32 a3);

extern "C" s32 func_000C5350(EvC5350 *a0, EvC5350 *a1, u32 a2, u32 a3) {
    if ((a2 & 7) == 0) return 0;
    if ((a2 & 1) && (a0->f4 & 0xFFFF) != (a1->f4 & 0xFFFF)) return 0;
    if ((a2 & 2) && (a0->f4 & 0xFFFF0000) != (a1->f4 & 0xFFFF0000)) return 0;
    if ((a2 & 4) && (a0->f8 & a3) != (a1->f8 & a3)) return 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5350);
#endif

void func_000C53CC(s32 arg0, s32 arg1) {
    if (Heap_Alloc(D_001A5B80, 0, arg1) != 0) {

    } else {
        func_001167FC(D_001A5B78, 1);
        Heap_Alloc(D_001A5B80, 0, arg1);
    }
}

void func_000C5434(s32 arg0) {
    Heap_Alloc(D_001A5B80, 0, arg0);
}

#if FW_VERSION < 200
extern "C" void func_000C545C(s32 arg0, s32 arg1) {
    Heap_Free(D_001A5B80, 0, arg1);
}

extern "C" void func_000C5484(s32 arg0) {
    Heap_Free(D_001A5B80, 0, arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C545C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5484);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199188);

#if FW_VERSION == 100
extern const char D_0012D798[2] = "r";

extern "C" s32 func_000C54AC(s32 unused, char *path, s32 *out) {
    s32 fp = (s32) sce_paf_private_fopen(path, D_0012D798);
    if (fp != 0) *out = 0;
    else *out = 0x80460005;
    return fp;
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C54AC(s32 unused, char *path, s32 *out) {
    s32 fp = (s32) sce_paf_private_fopen(path, "r");
    if (fp != 0) *out = 0;
    else *out = 0x80460005;
    return fp;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C54AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C54F4(s32 unused, void *fp);

extern "C" s32 func_000C5580(s32 unused, void *fp, s32 off);

extern "C" s32 func_000C54F4(s32 unused, void *fp) { return sce_paf_private_fclose((s32) fp) ? 0x80460006 : 0; }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C54F4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" s32 func_000C54F4(s32 unused, void *fp);

extern "C" s32 func_000C5580(s32 unused, void *fp, s32 off);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" u32 func_000C5520(s32 unused, s32 fp, void *buf, u32 size, u32 cnt, u32 *err) {
    u32 n = sce_paf_private_fread(buf, size, cnt, (void *) fp);
    if (n < cnt)
        *err = 0x80460007;
    else
        *err = 0;
    return n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5520);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C5580(s32 unused, void *fp, s32 off) { return sce_paf_private_fseek((s32) fp, off, 0) ? 0x80460008 : 0; }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5580);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D10C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_0006D10C(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v1;

    D_00138868 = 1;
    D_00127134 = 1;
    D_00127148 = 0;
    temp_v0 = sce_paf_private_memalign(0x10, arg0);
    D_001397B0 = temp_v0;
    if (temp_v0 != 0) {
        D_001A5B80 = Heap_Create(0, arg0, temp_v0);
    }
    temp_v0_2 = func_00116678((s32) &D_001261D8, 0x47);
    D_001A5B78 = temp_v0_2;
    M2C_VFIELD(&D_001261E4, s32, 8) = func_000B8AE0(temp_v0_2);
    temp_v0_3 = func_000B94C8((s32) &D_001261E4, &sp0);
    D_001A5B34 = temp_v0_3;
    var_v1 = 1;
    if (temp_v0_3 == 0) {
        var_v1 = 0;
        D_00127148 |= 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 280
void func_0006D1B8(void) {
    sceFontDoneLib(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_00199628 != 0) {
        sce_paf_private_free(D_00199628);
        D_00199628 = 0;
    }
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D1B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
namespace paf { struct PhFont { static s32 GetNumFontList(); }; }
extern "C" s32 func_000B98DC(s32, s32 *);
s32 paf::PhFont::GetNumFontList() {
    s32 err;
    if (D_001A5B34 == 0) {
        return 0;
    }
    s32 n = func_000B98DC((s32)D_001A5B34, &err);
    return (err != 0) ? 0 : n;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf6PhFont14GetNumFontListEv);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEEC8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEF1C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BEF6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern u32 D_001397A0[2];
extern u32 D_001397A8[2];
extern s8 D_00138868;
extern "C" void func_0006D25C(u32 a, u32 b, u32 c, u32 d);
extern "C" s32 func_0006DAD8(s32);
extern "C" void func_0006D290(u32 *d, u32 *s);
extern "C" s32 func_0006DAD8(s32);
extern "C" void func_0006D2C8(u32 *d, u32 *s);
extern "C" void func_000C59A4(s32 *p);
struct FontFn_C5AB4 {
    s32 (*fn)(void *, u16, void *);
    s32 (*fn2)(void *, u16, void *);
};
extern FontFn_C5AB4 D_001991F0[];

struct FontHandleSub_100 {
    u8 pad00[0x180];
    u32 f180;
    u32 f184;
};
struct FontHandleInner_100 {
    u8 pad00[0x58];
    FontHandleSub_100 sub;
};
struct FontHandle_100 {
    u32 pad0;
    FontHandleInner_100 *inner;
};

struct FontSlot_100 {
    FontHandle_100 *h;
    u32 key;
    s32 ref;
    void Release();
};

struct FontObj_100 {
    FontSlot_100 *slot[2];
    u16 f8;
    u16 fA;
    u32 pad0C;
    float size;
    float scale;
    s32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
    s32 GetGlyphInfo(s32 idx, u16 ch, void *arg3);
    s32 GetCharMetrics(s32 idx, u16 ch, u32 *out0, u32 *out1, u32 *out2);
    s32 RenderGlyph(s32 idx, u16 ch, void *arg3);
    void LoadSlot(s32 idx, float sz);
    s32 GetKey(s32 mode, float f);
    s32 Update();
};

struct GlyphInfo_C5BB0 {
    u32 f00;
    u32 f04;
    u32 f08;
    u8 pad0C[0x24];
    u32 f30;
    u8 pad34[0xC];
};
extern char D_001A5B38;
struct MapIter_6D800 {
    void *node;
    u32 pad[3];
};
extern "C" char *func_0006DE6C(s32, const s32 *);
extern "C" void *func_000BA18C(s32, u32, s32, s32 *);
extern "C" void *func_000BA300(s32, u32, u32, s32 *);
struct Param6DA1C {
    float f0;
    u8 pad4[0x10];
    u16 f14;
    u16 f16;
    u16 f18;
    u16 f1A;
    u8 pad1C[0x8C];
};

extern "C" s32 func_000B9A44(s32, void *, s32 *);
struct FontInfo_6DAD8 {
    u8 pad00[0x8];
    s32 f08;
    u8 pad0C[0x46];
    u16 f52;
    u8 pad54[0x8];
    float f5C;
    u8 pad60[0x110 - 0x60];
};
extern "C" s32 func_000BA3D0(s32, s32);
extern "C" float func_000C6500(float);
extern "C" void func_000C6480(char *p);
extern "C" float func_000C64A0(void);
extern "C" float func_000BBAAC(int, int *);
extern "C" float func_000C64D0(void);
extern "C" float func_000BBB38(int, int *);
extern "C" float func_000BBBC4(int, int *);
extern "C" float func_000C6530(void);
extern "C" float func_000BBBF8(int, int *);
extern s32 D_001A5B48;
extern char D_001991D4[];
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" void func_000C6754(u32 a, u32 b);
struct It_6DE6C { char *n; s32 p[3]; };
struct Val_6DE6C { s32 k; s32 p[3]; };
extern "C" void func_0006DFAC(void *, void *);
struct RbNode_6DFAC {
    RbNode_6DFAC *parent;
    RbNode_6DFAC *left;
    RbNode_6DFAC *right;
    u8 kv[0x8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }

    void * Fn_0006E268();
};

struct RbTree_6DFAC {
    RbNode_6DFAC *root;
    s32 count;

    void Fn_0006DFAC(RbNode_6DFAC *z);
};

struct RbNode_6E2D8;
struct RbTree_6E2D8;
extern "C" void *func_0006E268(void *);
extern "C" void func_0006E2D8(RbTree_6E2D8 *tree, RbNode_6E2D8 *x, RbNode_6E2D8 *p);

// symbol: func_0006DFAC
struct RbPair_6E0FC {
    u32 key;
    s32 val;
};

struct RbLess_6E0FC {
    ~RbLess_6E0FC() {}
    inline int operator()(u32 a, u32 b) const { return a < b; }
};

struct RbNode_6E0FC {
    RbNode_6E0FC *parent;
    RbNode_6E0FC *left;
    RbNode_6E0FC *right;
    RbPair_6E0FC kv;
    s8 red;
};

struct RbTree_6E0FC {
    RbNode_6E0FC *root;
    s32 count;

    void * Fn_0006E0FC(void *kv_, bool *inserted);
};

extern "C" void func_0006E4BC(void *, void *);
struct RbNode_6E2D8 {
    RbNode_6E2D8 *parent;
    RbNode_6E2D8 *left;
    RbNode_6E2D8 *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_6E2D8 {
    RbNode_6E2D8 *root;
};

static inline bool rbIsBlack_6E2D8(const RbNode_6E2D8 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0006E2D8
void func_0006D25C(u32 a, u32 b, u32 c, u32 d) { D_001397A0[0] = a; D_001397A0[1] = b; D_001397A8[0] = c; D_001397A8[1] = d; D_00138868 = !(a | c); }

extern "C" void func_0006D290(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_0006DAD8((s32)d);
}

extern "C" void func_0006D2C8(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_0006DAD8((s32)d);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C55B4);

void func_000C56EC(void) {
    if (D_001A5B44 != NULL) {
        func_000C6198(*D_001A5B44);
        sce_paf_private_free(D_001A5B44);
        D_001A5B44 = NULL;
    }
    sceFontDoneLib(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_001A5B74 != NULL) {
        sce_paf_private_free(D_001A5B74);
        D_001A5B74 = NULL;
    }
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf6PhFont14GetNumFontListEv);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C57FC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C585C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C58AC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991D4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991E0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001991F0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196C78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern u32 D_001397A0[2];
extern u32 D_001397A8[2];
extern s8 D_00138868;
extern "C" void func_0006D25C(u32 a, u32 b, u32 c, u32 d);

extern "C" s32 func_0006DAD8(s32);
extern "C" void func_0006D290(u32 *d, u32 *s);

extern "C" s32 func_0006DAD8(s32);
extern "C" void func_0006D2C8(u32 *d, u32 *s);

extern "C" void func_000C59A4(s32 *p);

extern "C" float func_000C6500(float);
extern "C" void func_000C6480(char *p);

extern "C" float func_000C64A0(void);
extern "C" float func_000BBAAC(int, int *);

extern "C" float func_000C64D0(void);
extern "C" float func_000BBB38(int, int *);

extern "C" float func_000BBBC4(int, int *);

extern "C" float func_000C6530(void);
extern "C" float func_000BBBF8(int, int *);

extern s32 D_001A5B48;
extern char D_001991D4[];
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" void func_000C6754(u32 a, u32 b);

extern "C" void func_0006DFAC(void *, void *);

extern "C" void func_000C58FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_0006DAD8((s32) s);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C58FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C5950(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_0006DAD8((s32) s);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5950);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C59A4(s32 *p) {
    PafSemaLock lock(&D_001A5B48);
    func_000C6198(p[1]);
    func_000C6198(p[0]);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C5A2C(s32 *p) {
    PafSemaLock lock(&D_001A5B48);
    func_000C6198(p[1]);
    func_000C6198(p[0]);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5A2C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 200
struct FontPair_C5AB4 {
    void **f0;
    void **f4;
};
extern "C" s32 func_000C5AB4(FontPair_C5AB4 *a0, s32 a1, u16 a2, void *a3) {
    if (a1 >= 2) {
        return 0;
    }
    PafSemaLock lock(&D_001A5B48);
    void **p = (a2 < 0x100 || (u32)(a2 - 0x400) < 0x100) ? a0->f0 : a0->f4;
    if (p != NULL && *p != NULL && a2 >= 0x20) {
        return D_001991F0[a1].fn(*p, a2, a3) == 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5AB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Glyph_C5BB0 {
    s32 w;
    s32 h;
    s32 left;
    u8 pad0C[0x24];
    s32 advance;
    u8 pad34[0x0C];
};
extern "C" s32 func_000C5BB0(FontPair_C5AB4 *a0, s32 a1, u16 a2, s16 *a3, s32 *a4) {
    if (a1 >= 2) {
        return 0;
    }
    PafSemaLock lock(&D_001A5B48);
    void **p = (a2 < 0x100 || (u32)(a2 - 0x400) < 0x100) ? a0->f0 : a0->f4;
    if (p != NULL && *p != NULL && a2 >= 0x20) {
        Glyph_C5BB0 g;
        if (D_001991F0[a1].fn(*p, a2, &g) != 0) {
            return 0;
        }
        if (a3 != NULL) {
            a3[0] = (s16)(g.left << 6);
            if (g.w != 0) {
                a3[1] = (g.w + g.left) << 6;
                if (a3[1] < g.advance) {
                    a3[1] = g.advance;
                }
            } else {
                a3[1] = g.advance;
            }
        }
        if (a4 != NULL) {
            *a4 = g.advance;
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5BB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C5D04(s32 **a0, s32 a1, u16 ch, void *out) {
    if (a1 >= 2) {
        return 0;
    }
    sceKernelWaitSema(D_001A5B48, 1, 0);
    s32 ret = 0;
    s32 *slot = (ch < 0x100 || (u32)(ch - 0x400) < 0x100) ? a0[0] : a0[1];
    if (slot != NULL) {
        slot[2]++;
        sceKernelSignalSema(D_001A5B48, 1);
        if (slot[0] != 0 && ch >= 0x20) {
            ret = D_001991F0[a1].fn2((void *)slot[0], ch, out) == 0;
        }
        sceKernelWaitSema(D_001A5B48, 1, 0);
        func_000C6198((s32)slot);
    }
    sceKernelSignalSema(D_001A5B48, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5D04);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF4DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C5E5C(void *arg0, float fparg0) {
    ((struct PafFontSlot *) arg0)->unk10 = fparg0;
    func_0006DAD8((s32) arg0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E5C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5E7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1) {
    ((struct PafIvec4 *) arg0)->z = (s32) arg1->unk0;
    ((struct PafIvec4 *) arg0)->w = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_0006DAD8((s32) arg0);
}
#endif

#if FW_VERSION == 282
void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1) {
    arg0->unk10 = (s32) arg1->unk0;
    arg0->unk14 = (s32) arg1->unk4;
    arg0->unk18 = (s32) arg1->unk8;
    func_000C62E0();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C5EAC(u8 *a0, s32 a1) {
    s32 *p = (a1 == 0) ? ((s32 **)a0)[0] : ((s32 **)a0)[1];
    return p ? *p : 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5EAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void FontObj_100::LoadSlot(s32 idx, float sz) {
    FontSlot_100 **slotPtr = &this->slot[idx != 0];
    PafSemaLock lock(&D_001A5B48);
    u32 key = (u32) this->GetKey(idx, sz);
    if (*slotPtr != 0) {
        if ((*slotPtr)->key == key) return;
        func_000C6198((s32) *slotPtr);
        *slotPtr = 0;
    }
    u32 k1 = key;
    MapIter_6D800 it, end;
    func_000C6840((s32 *) &it, (s32) &D_001A5B38, (s32) &k1);
    end.node = 0;
    if (it.node == end.node) {
        FontSlot_100 *ns = (FontSlot_100 *) sce_paf_private_malloc(sizeof(FontSlot_100));
        *slotPtr = ns;
        if (ns == 0) return;
        ns->ref = 1;
        ns->key = key;
        ns->h = 0;
        s32 err;
        if (*(bool *) &D_00138868) {
            if (D_00127134 > 0) {
                if ((s32) key > 0) {
                    ns->h = (FontHandle_100 *) func_000BA18C(D_001A5B34, key, 1, &err);
                    if (err != 0) {
                        D_00127134 = 0;
                        (*slotPtr)->h = 0;
                    } else {
                        D_00127134--;
                    }
                }
            }
            if ((*slotPtr)->h == 0) {
                (*slotPtr)->h = (FontHandle_100 *) func_000BA18C(D_001A5B34, key, 0, &err);
                if ((*slotPtr)->h == 0) {
                    D_00127148 |= 2;
                }
            }
        } else {
            u32 *p = (idx == 0) ? D_001397A8 : D_001397A0;
            (*slotPtr)->h = (FontHandle_100 *) func_000BA300(D_001A5B34, p[0], p[1], &err);
        }
        if (err != 0) {
            (*slotPtr)->h = 0;
        }
        s32 k2 = (s32) key;
        *(FontSlot_100 **) func_0006DE6C((s32) &D_001A5B38, &k2) = *slotPtr;
    } else {
        s32 k3 = (s32) key;
        FontSlot_100 *found = *(FontSlot_100 **) func_0006DE6C((s32) &D_001A5B38, &k3);
        *slotPtr = found;
        found->ref++;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006D800);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5D40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5ED8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C600C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void FontSlot_100::Release() {
    if (this) {
        if (--this->ref <= 0) {
            if (this->h) {
                ((void(*)(void *))func_000BA36C)(this->h);
            }
            int t = (int) this->key;
            ((void (*)(void *, void *))func_000C68A8)(&D_001A5B38, &t);
            sce_paf_private_free(this);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6198);
#endif

#if FW_VERSION == 150
s32 FontObj_100::GetKey(s32 mode, float f) {
    Param6DA1C p;
    s32 out;

    if (*(u8 *) &D_00138868 == 0) {
        s32 r = 0x10000;
        if (mode == 0) {
            r = 0x10001;
        }
        return r;
    }
    if (mode == 1) {
        return 0;
    }
    sce_paf_private_memset(&p, 0, sizeof(p));
    p.f0 = f;
    p.f14 = this->f8;
    p.f16 = this->fA;
    p.f18 = 0;
    p.f1A = 2;
    s32 r = func_000B9A44(D_001A5B34, &p, &out);
    if (r >= 0 && out == 0) {
        return r;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DA1C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF908);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BF9A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct FontObj_6DAD8 {
    FontSlot_100 *slot[2];
    u8 pad08[0x08];
    float size;
    float scale;
    s32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
};
extern "C" void func_0006D800(s32, s32, float);
extern "C" s32 func_0006DAD8(s32 a0) {
    FontInfo_6DAD8 info;
    FontHandleSub_100 *sub;
    float sz = ((FontObj_6DAD8 *)a0)->size;
    ((FontObj_6DAD8 *)a0)->f18 = 0;
    ((FontObj_6DAD8 *)a0)->f1C = 0;
    ((FontObj_6DAD8 *)a0)->f20 = 0;
    ((FontObj_6DAD8 *)a0)->f24 = 0;
    func_0006D800(a0, 1, sz);
    if (((FontObj_6DAD8 *)a0)->slot[1] != 0 && ((FontObj_6DAD8 *)a0)->slot[1]->h != 0) {
        if (func_000BA3D0((s32)((FontObj_6DAD8 *)a0)->slot[1]->h, (s32)&info) == 0) {
            if (info.f5C != ((FontObj_6DAD8 *)a0)->size) {
                sz = info.f5C;
            }
            ((FontObj_6DAD8 *)a0)->f18 = info.f08;
            ((FontObj_6DAD8 *)a0)->f1C = info.f52;
            if (((FontObj_6DAD8 *)a0)->slot[1]->h->inner != 0) {
                sub = &((FontObj_6DAD8 *)a0)->slot[1]->h->inner->sub;
                ((FontObj_6DAD8 *)a0)->f20 = (sub->f180 - 0x40) >> 1;
                ((FontObj_6DAD8 *)a0)->f24 = (sub->f184 - 0x40) >> 1;
            }
        }
    }
    func_0006D800(a0, 0, sz);
    if (((FontObj_6DAD8 *)a0)->slot[0] != 0 && ((FontObj_6DAD8 *)a0)->slot[0]->h != 0) {
        if (func_000BA3D0((s32)((FontObj_6DAD8 *)a0)->slot[0]->h, (s32)&info) == 0) {
            if (((FontObj_6DAD8 *)a0)->f18 < info.f08) ((FontObj_6DAD8 *)a0)->f18 = info.f08;
            if (((FontObj_6DAD8 *)a0)->f1C < info.f52) ((FontObj_6DAD8 *)a0)->f1C = info.f52;
            if (((FontObj_6DAD8 *)a0)->slot[0]->h->inner != 0) {
                sub = &((FontObj_6DAD8 *)a0)->slot[0]->h->inner->sub;
                u32 v20 = (sub->f180 - 0x40) >> 1;
                if (((FontObj_6DAD8 *)a0)->f20 < v20) ((FontObj_6DAD8 *)a0)->f20 = v20;
                u32 v24 = (sub->f184 - 0x40) >> 1;
                if (((FontObj_6DAD8 *)a0)->f24 < v24) ((FontObj_6DAD8 *)a0)->f24 = v24;
            }
        }
    }
    if (((FontObj_6DAD8 *)a0)->size == 0.0f) {
        ((FontObj_6DAD8 *)a0)->size = sz;
    }
    ((FontObj_6DAD8 *)a0)->scale = (sz != 0.0f) ? (((FontObj_6DAD8 *)a0)->size / sz) : 0.0f;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6210);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C62E0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C638C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C6480(char *p) { func_000C6500(*(float *)(p + 0x10)); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6480);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
float func_000C64A0(void) {
    int out;
    float r = func_000BBAAC(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C64A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
float func_000C64D0(void) {
    int out;
    float r = func_000BBB38(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C64D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
float func_000C6500(float) {
    int out;
    float r = func_000BBBC4(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6500);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
float func_000C6530(void) {
    int out;
    float r = func_000BBBF8(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6530);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_462E5873);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59CC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C59EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C5ACC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000BFB78);
#endif

#if FW_VERSION == 282
s32 func_000C656C(s32 arg0) {
    return func_000C658C(arg0 & 0xFFFF) == 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C658C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C666C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6754);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DE6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6878);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C68A8(void *a) { void *r = ((void *(*)(void *))func_000C68EC)(a); if (r) func_0006DFAC(a, r); }
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68A8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C327C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4888);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4BEC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4C6C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4E34);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4E88);
#endif

#if FW_VERSION == 282
void func_000C68A8(s32 arg0, s32 arg1) {
    struct Unk_func_000C68A8_temp_v0 *temp_v0;

    temp_v0 = func_000C68EC(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_000C6AB4(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C68EC(s32 arg0, s32 arg1) {
    struct PafBstNode *n = *(struct PafBstNode **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 260) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C68EC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C327C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Pair_6DF68 {
    s32 first;
    bool second;
};
extern "C" s32 func_0006E0FC(s32, s32 *, bool *);
extern "C" s32 *func_0006DF68(s32 *arg0, s32 arg1, s32 *arg2) {
    bool flag[0x20];
    s32 r = func_0006E0FC(arg1, arg2, flag);
    ((Pair_6DF68 *)arg0)->first = r;
    ((Pair_6DF68 *)arg0)->second = flag[0];
    return arg0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DF68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void RbTree_6DFAC::Fn_0006DFAC(RbNode_6DFAC *z) {
    RbNode_6DFAC *y;
    RbNode_6DFAC *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_6DFAC *) func_0006E268(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_6DFAC *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        this->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            this->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0006E2D8((RbTree_6E2D8 *) this, (RbNode_6E2D8 *) x, (RbNode_6E2D8 *) p);
    }

    sce_paf_private_free2(z);
    this->count--;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006DFAC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C3530);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void * RbTree_6E0FC::Fn_0006E0FC(void *kv_, bool *inserted) {
    const RbPair_6E0FC &kv = *(const RbPair_6E0FC *) kv_;
    RbNode_6E0FC *parent = 0;
    s32 dir = 0;
    RbNode_6E0FC *n = this->root;
    RbLess_6E0FC less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0006E4BC(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_6E0FC *) sce_paf_private_malloc2(sizeof(RbNode_6E0FC));
    if (n != 0) {
        u32 k = kv.key;
        s32 a = kv.val;
        s8 r = 1;
        n->red = r;
        n->kv.key = k;
        n->kv.val = a;
        n->parent = parent;
        n->left = 0;
        n->right = 0;
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0006E4BC(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E0FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void * RbNode_6DFAC::Fn_0006E268() {
    if (this->right != 0) {
        RbNode_6DFAC *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_6DFAC *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E268);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006E2D8(RbTree_6E2D8 *tree, RbNode_6E2D8 *x, RbNode_6E2D8 *p) {
    while (p != 0 && rbIsBlack_6E2D8(x)) {
        RbNode_6E2D8 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0006E630((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_6E2D8 *wl = w->left;
            RbNode_6E2D8 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0006E670((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0006E630((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0006E670((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_6E2D8 *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_0006E630((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0006E670((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E2D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RbNode_6E4BC_150 {
    RbNode_6E4BC_150 *parent;
    RbNode_6E4BC_150 *left;
    RbNode_6E4BC_150 *right;
    u8 pad[0x8];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_6E4BC_150 {
    RbNode_6E4BC_150 *root;
};

static inline __attribute__((always_inline)) void rbInsertFixup_6E4BC(RbTree_6E4BC_150 *tree, RbNode_6E4BC_150 *x) {
    x->color = 1;
    if (x->left != 0) x->left->color = 0;
    if (x->right != 0) x->right->color = 0;
    if (x->parent == 0) { x->color = 0; return; }
    if (x->parent->color == 0) return;
    RbNode_6E4BC_150 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_6E4BC_150 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_6E4BC_150 *g = x->parent->parent;
            RbNode_6E4BC_150 *p = x->parent;
            RbNode_6E4BC_150 *t = p->right;
            g->parent = p; p->right = g; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; p->color = 0; top = p;
        } else {
            RbNode_6E4BC_150 *g = x->parent->parent;
            RbNode_6E4BC_150 *p = x->parent;
            RbNode_6E4BC_150 *t = x->right;
            p->right = x->left;
            if (x->left != 0) x->left->parent = p;
            x->left = p; p->parent = x; x->right = g; g->parent = x; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_6E4BC_150 *g = x->parent->parent;
            RbNode_6E4BC_150 *p = x->parent;
            RbNode_6E4BC_150 *t = x->left;
            p->left = x->right;
            if (x->right != 0) x->right->parent = p;
            x->right = p; p->parent = x; x->left = g; g->parent = x; g->right = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        } else {
            RbNode_6E4BC_150 *g = x->parent->parent;
            RbNode_6E4BC_150 *p = x->parent;
            RbNode_6E4BC_150 *t = p->left;
            p->left = g; g->parent = p; g->right = t;
            if (t != 0) t->parent = g;
            g->color = 1; p->color = 0; top = p;
        }
    }
    if (dir == 0) {
        tree->root = top; top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) gg->left = top; else gg->right = top;
    }
}

extern "C" void func_0006E4BC(void *tree, void *x) {
    rbInsertFixup_6E4BC((RbTree_6E4BC_150 *) tree, (RbNode_6E4BC_150 *) x);
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E4BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0006E630(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0006E670(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6944);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6AB4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6CE0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6E18);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C6E98);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7060);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C70B4);
#endif

#if FW_VERSION >= 150
extern "C" void func_000C7124(s32 *arg0);

void func_000C7108(void) {
    ((void (*)(void))func_000C7124)();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000C7124(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7124);
#endif

#if FW_VERSION >= 150
void func_000C717C(void *arg0) {
    func_000C7198();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#undef func_000C7708
extern "C" void func_000C7124(s32 *arg0);
struct TNode_6E710 { TNode_6E710 *parent; TNode_6E710 *left; TNode_6E710 *right; };
struct TTree_6E710 { TNode_6E710 *first; TNode_6E710 *last; };
extern "C" void func_0006E710(TTree_6E710 *t);
extern "C" void func_000C8C60(void **, void *);

struct H_C72AC {
    const void *vt0;
    const void *f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    char f18;
    u8 pad19[0x150 - 0x19];
    u8 arr150[0x10];
    u8 arr160[0x10];
    u8 arr170[0x10];
    u8 arr180[0x10];
    u8 arr190[0x10];
    u8 arr1A0[0xC];
    s32 f1AC;
    void Method(s32 a1);
};
struct H_C7358 {
    const void *vt0;
    const void *f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    char f18;
    u8 pad19[0x150 - 0x19];
    u8 arr150[0x10];
    u8 arr160[0x10];
    u8 arr170[0x10];
    u8 arr180[0x10];
    u8 arr190[0x10];
    u8 arr1A0[0xC];
    s32 f1AC;
    void Method(s32 a1);
};
extern "C" void func_000C8C9C(struct PafDListNodeC **);
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C7404(char *t);
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C7470(char *t);
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C74DC(char *t);
struct PhEvent_C7708 {
    void *vtbl;
    u32 flags;
    u8 type;
};

struct PhHandler_C7708 : public paf::PhHandler { s32 HandleEv(PhEvent_C7708 *ev); };
extern "C" s32 func_000C3D30(paf::PhWidget *a, u8 f);
struct PhHandler_C786C : paf::PhHandler {
    s32 Handle(paf::PhEvent *ev);
};
struct Elem_C7C50 { u32 w[4]; };
struct Iter_C7C50 {
    Elem_C7C50 *p;
    Iter_C7C50(Elem_C7C50 *x) : p(x) {}
    Iter_C7C50(const Iter_C7C50 &o) : p(o.p) {}
};
struct Vec_C7C50 {
    Elem_C7C50 *data;
    u32 count;
    u32 pad[2];
    Iter_C7C50 begin() { return Iter_C7C50(data); }
    Iter_C7C50 end() { return Iter_C7C50(data + count); }
};
struct Obj_C7C50 {
    u8 pad00[0x150];
    Vec_C7C50 v150;
    Vec_C7C50 v160;
    Vec_C7C50 v170;
    Vec_C7C50 v180;
};
struct H_C7C50 : public Obj_C7C50 { int Method(int flag_, Iter_C7C50 *outBegin, Iter_C7C50 *outEnd); };
struct V12_C8D04 { s32 a, b, c; };
struct V16_C8D04 { V12_C8D04 v; u8 d; };
struct Vec16_C8D04 { V16_C8D04 *data; s32 size; s32 cap; };
extern "C" void func_000C8FF4(Vec16_C8D04 *, s32);

extern "C" void func_000C8D04(Vec16_C8D04 *v, V16_C8D04 *e);
struct Ev_DC {
    virtual void key();
    virtual ~Ev_DC() {}
    u32 type;
    u32 unk8;
    s32 unkC[4];
    s32 unk1C;
};
extern "C" PafCallBackIter func_000C8D98(void *, PafCallBackIter, PafCallBackIter);
static inline PafCallBackIter iter_add_c8140(PafCallBackIter it, s32 n) {
    it.p += n;
    return it;
}
struct CbVec_C8140 {
    PafCallBackEntry *data;
    u32 count;
    u32 pad[2];
    PafCallBackIter begin() { PafCallBackIter it; it.p = data; return it; }
    PafCallBackIter end() { PafCallBackIter it; it.p = data + count; return it; }
    PafCallBackIter erase(PafCallBackIter pos) {
        return func_000C8D98(this, pos, iter_add_c8140(pos, 1));
    }
};
struct Obj_C8140 {
    u8 pad[0x150];
    CbVec_C8140 v150;
    CbVec_C8140 v160;
    CbVec_C8140 v170;
    CbVec_C8140 v180;
};
struct H_C8140 : public Obj_C8140 { void Method(); };
struct CbC83C0 { s32 f0; void (*fn)(void *, paf::PhEvent *, void *); void *arg; s32 fC; };
struct IterC83C0 {
    CbC83C0 *p;
    IterC83C0(CbC83C0 *x) : p(x) {}
    IterC83C0(const IterC83C0 &o) : p(o.p) {}
    ~IterC83C0() {}
    IterC83C0 operator++(int) { IterC83C0 t(*this); p++; return t; }
    bool operator!=(const IterC83C0 &o) const { return p != o.p; }
    CbC83C0 *operator->() const { return p; }
};
struct ObjC83C0 { u8 pad[0x180]; CbC83C0 *data; s32 sz; };
extern "C" s32 func_000C83C0(ObjC83C0 *a0);
struct TimerVal_C84B4 {
    void *vtbl;
    float f0, f1, f2, f3, f4, f5;
    s32 i0, i1;
    TimerVal_C84B4() {}
    ~TimerVal_C84B4() { vtbl = &D_00199AF8; }
};
struct TimerEntry_C84B4 {
    s32 id;
    TimerVal_C84B4 val;
    void *cb;
    void *arg;
};
struct List48_C8EA0;
struct Elem48_C8EA0;
extern "C" void func_000C8EA0(List48_C8EA0 *, const Elem48_C8EA0 *);
struct Anim_DDA68BE8 {
    s32 vt;
    u8 pad[0x18];
    s32 f1C;
    u8 pad2[0x10];
};
void func_000C7198(void *t) { func_0006E710((TTree_6E710 *) t); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7198);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C4F98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006E710(TTree_6E710 *t) {
    TNode_6E710 *n = (TNode_6E710 *) func_0006E798((PafRbNode **) t);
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
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0006E710);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
PafRbNode *func_0006E798(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C71C4);
#endif

#if FW_VERSION >= 150
s32 func_000C7280(s32 arg0, s32 arg1) {
    return D_001A4624 == arg1;
}

s32 func_000C7294(void) {
    return D_001A4624;
}

s32 func_000C72A0(void) {
    return D_001A4624;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void H_C72AC::Method(s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    vt0 = D_00199230;
    f4 = ((char*)&D_001ABCF0);
    f14 = a1;
    f8 = 0;
    f10 = 0;
    f18 = 0;
    ((void(*)(void *,void *))func_000C8C10)(arr150, t1);
    ((void(*)(void *,void *))func_000C8C10)(arr160, t1);
    ((void(*)(void *,void *))func_000C8C10)(arr170, t1);
    ((void(*)(void *,void *))func_000C8C10)(arr180, t1);
    ((void(*)(void *,void *))func_000C8C10)(arr190, t1);
    func_000C8C60((void **)arr1A0, t2);
    f1AC = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C72AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void H_C7358::Method(s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    vt0 = D_00199230;
    f4 = ((char*)&D_001ABCF0);
    f14 = a1;
    f8 = 0;
    f10 = 0;
    f18 = 0;
    ((void(*)(void *,void *))func_000C8C10)(arr150, t1);
    ((void(*)(void *,void *))func_000C8C10)(arr160, t1);
    ((void(*)(void *,void *))func_000C8C10)(arr170, t1);
    ((void(*)(void *,void *))func_000C8C10)(arr180, t1);
    ((void(*)(void *,void *))func_000C8C10)(arr190, t1);
    func_000C8C60((void **)arr1A0, t2);
    f1AC = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7358);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern s32 D_00127158;
void func_000716C4(void *, void *);
}
struct PhHandlerDtor_150 {
    u8 f04[0x14C];
    u8 f150[0x10];
    u8 f160[0x10];
    u8 f170[0x10];
    u8 f180[0x10];
    u8 f190[0x10];
    u8 f1A0[0x10];
    virtual ~PhHandlerDtor_150();
    virtual void v_key();
};
PhHandlerDtor_150::~PhHandlerDtor_150() {
    void *self = this;
    func_000716C4(&D_00127158, &self);
    ((void (*)(void *)) func_000C8C9C)(this->f1A0);
    ((void (*)(void *)) func_000C8C20)(this->f190);
    ((void (*)(void *)) func_000C8C20)(this->f180);
    ((void (*)(void *)) func_000C8C20)(this->f170);
    ((void (*)(void *)) func_000C8C20)(this->f160);
    ((void (*)(void *)) func_000C8C20)(this->f150);
    ((void (*)(void *)) func_00001DB4)(this->f04);
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7404);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7470);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C74DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0) {
    ((struct PafHandlerVt200 *) *arg0)->v14();
}
#endif

#if FW_VERSION == 282
void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0) {
    (*arg0)->unk18();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
    switch (ev & (s32) this->flags) {
    case 0x10:
        r = this->vfunc18(e);
        break;
    case 0x20:
        r = this->vfunc1C(e);
        break;
    case 0x40:
        r = this->vfunc20(e);
        break;
    case 0x80:
        r = this->vfunc24(e);
        break;
    case 0x100:
        r = this->vfunc34(e);
        break;
    case 0x200:
        r = this->vfunc38(e);
        break;
    case 0x400:
        r = this->vfunc3C(e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11HandlerProcEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhHandler::HandleFocusEvent(paf::PhEvent *e) {
    switch ((u32) *(u16 *) ((u8 *) e + 4)) {
    case 0x81:
        this->vfunc30(e);
        return 1;
    case 0x82:
        this->vfunc2C(e);
        return 1;
    case 0x83:
        this->vfunc28(e);
        return 1;
    }
    return -1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandleFocusEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 PhHandler_C7708::HandleEv(PhEvent_C7708 *ev) {
    switch ((u32)ev->type) {
        case 1: this->DoCallBack(0x20003, (paf::PhEvent *)ev); break;
        case 2: this->DoCallBack(0x20004, (paf::PhEvent *)ev); break;
        case 3: this->DoCallBack(0x20005, (paf::PhEvent *)ev); break;
        case 4: this->DoCallBack(0x20006, (paf::PhEvent *)ev); break;
        default: this->DoCallBack(0x20007, (paf::PhEvent *)ev); break;
    }
    ev->flags = (ev->flags & 0xFFF0FFFF) | 0x20000;
    return 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7708);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhHandler::HandleFocusOutEvent(paf::PhEvent *e) {
    int r = 0;
    e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    if (this->unk10 & 0x10) {
        paf::PhWidget *p = (this != 0 && this->vIsInherit((const char *) paf::PhWidget::WidgetType())) ? (paf::PhWidget *) this : 0;
        if (p == 0) {
            r = -1;
        } else if (func_000C3D30(p, 0) < 0) {
            r = -1;
        } else {
            DoCallBack(0x20002, e);
            this->unk10 &= ~0x10;
            r = 1;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhEvent_C786C {
    void *vt;
    u8 body[0x1C];
    PhEvent_C786C(u32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g) {
        new (this) paf::PhEvent(a, b, c, d, e, f, g);
    }
    ~PhEvent_C786C() { vt = &D_0016EE68; }
};
struct PhHandler_C786C_150 : paf::PhHandler {
    s32 Handle(paf::PhEvent *ev);
};
s32 PhHandler_C786C_150::Handle(paf::PhEvent *ev) {
    paf::PhHandler *cur = D_001A5400;
    ev->type = (ev->type & 0xFFF0FFFF) | 0x20000;
    if (this == cur && (this->unk10 & 0x10)) {
        return 0;
    }
    if (cur != 0) {
        PhEvent_C786C e(0x82, 0x100000, 0, 0, 0, 0, 0);
        if (cur->vfunc14((paf::PhEvent *)&e) < 0) return -1;
    }
    if (this->vIsInherit((const char *)paf::PhWidget::WidgetType())) {
        ((void (*)(void *))func_000C3D20)(this);
    }
    this->unk10 |= 0x10;
    this->DoCallBack(0x20001, ev);
    return 1;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C786C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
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
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler18HandleKeycodeEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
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
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler17HandleAnalogEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandlePointEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::HandlePointEvent(paf::PhEvent* ev) {
    u32 temp_a0;

    DoCallBack(0x1000B, ev);
    temp_a0 = ev->type;
    if ((temp_a0 >> 0x10) & 1) {
        ev->type = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x40000);
    }
    return 1;
}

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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler18HandleCommandEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::HandleCommandEvent(paf::PhEvent* ev) {
    u32 temp_a0;

    DoCallBack(0x2000E, ev);
    temp_a0 = ev->type;
    if ((temp_a0 >> 0x10) & 1) {
        ev->type = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
int paf::PhHandler::HandleSystemEvent(paf::PhEvent* cxxp1) {
    u32 temp_a0;

    this->DoCallBack(0x20000, cxxp1);
    temp_a0 = ((struct PafEventFlags *) cxxp1)->flags4;
    if ((temp_a0 >> 0x10) & 1) {
        ((struct PafEventFlags *) cxxp1)->flags4 = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler17HandleSystemEventEPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int H_C7C50::Method(int flag_, Iter_C7C50 *outBegin, Iter_C7C50 *outEnd) {
    u32 flag = (u32)flag_;
    if (flag & 0x10000) {
        *outBegin = this->v150.begin();
        *outEnd = this->v150.end();
    } else if (flag & 0x20000) {
        *outBegin = this->v160.begin();
        *outEnd = this->v160.end();
    } else if (flag & 0x80000) {
        *outBegin = this->v170.begin();
        *outEnd = this->v170.end();
    } else if (flag & 0x100000) {
        *outBegin = this->v180.begin();
        *outEnd = this->v180.end();
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C7C50);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::DoCallBack(int id, paf::PhEvent *ev_p) {
    if (!this->vIsInherit((const char *)paf::PhWidget::WidgetType())) {
        return -5;
    }
    this->inCb18 = 1;
    paf::PhCbIter it(0);
    paf::PhCbIter end(0);
    if (func_000C7C50(this, id, &it, &end) < 0) {
        return -1;
    }
    for (; !(it == end); it++) {
        u32 cid = it.p->id;
        if (cid == (u32)id || cid == ((u32)id | 0x100000) || cid == ((u32)id | 0x200000)) {
            paf::PhCbEntry *e = it.p;
            Ev_DC copy(*(Ev_DC *)ev_p);
            if (!e->disabled) {
                if (e->fn != NULL) {
                    e->fn(this, &copy, e->arg);
                }
            }
            if (it.p->id == (u32)id && ((copy.type >> 18) & 1) == 0) {
                ev_p->type = (ev_p->type & 0xFFF0FFFF) | 0x20000;
            }
        }
    }
    this->inCb18 = 0;
    while (this->cbVec190.size() != 0) {
        it = this->cbVec190.begin();
        u32 cid = it.p->id;
        if (cid & 0x10000) {
            func_000C8D04((Vec16_C8D04 *)&this->cbVec150, (V16_C8D04 *)it.p);
        } else if (cid & 0x20000) {
            func_000C8D04((Vec16_C8D04 *)&this->cbVec160, (V16_C8D04 *)it.p);
        } else if (cid & 0x80000) {
            func_000C8D04((Vec16_C8D04 *)&this->cbVec170, (V16_C8D04 *)it.p);
        } else if (cid & 0x100000) {
            func_000C8D04((Vec16_C8D04 *)&this->cbVec180, (V16_C8D04 *)it.p);
        }
        this->cbVec190.erase(it);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void H_C8140::Method() {
    PafCallBackIter it = this->v150.begin();
    while (it != this->v150.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = this->v150.erase(it);
        } else {
            it++;
        }
    }
    it = this->v160.begin();
    while (it != this->v160.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = this->v160.erase(it);
        } else {
            it++;
        }
    }
    it = this->v170.begin();
    while (it != this->v170.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = this->v170.erase(it);
        } else {
            it++;
        }
    }
    it = this->v180.begin();
    while (it != this->v180.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = this->v180.erase(it);
        } else {
            it++;
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8140);
#endif

#if FW_VERSION >= 150
void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    this->PhHandler::SetCallBack(0x100000, cxxp1, cxxp2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C83C0(ObjC83C0 *a0) {
    IterC83C0 it(a0->data);
    IterC83C0 end(a0->data + a0->sz);
    char evbuf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (evbuf) paf::PhEvent(0x104, 0x100000, 0, 0, 0, 0, 0);
    for (; it != end; it++) {
        if (it->fn != 0) {
            it->fn(a0, ev, it->arg);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C83C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct TimerVal_C84B4_150 {
    void *vtbl;
    float f0, f1, f2, f3, f4, f5;
    s32 i0, i1;
    TimerVal_C84B4_150() {}
    ~TimerVal_C84B4_150() { vtbl = &D_00199AF8; }
};
struct TimerEntry_C84B4_150 {
    s32 id;
    TimerVal_C84B4_150 val;
    void *cb;
    void *arg;
};
struct List_71550;
extern "C" void func_00071550(List_71550 *, s32 *);

extern "C" int func_000C84B4(paf::PhHandler *h, int id, paf::PhTimer *v, void *cb, void *arg) {
    if (*(u16 *)((char *)h + 0x12) & 1) return -1;
    if (id == 0x1000007) id = 0x1000006;
    h->KillTimerCB(id);
    void *lst = (char *)h + 0x1A0;
    {
        TimerEntry_C84B4_150 entry;
        entry.id = id;
        entry.cb = cb;
        entry.arg = arg;
        const TimerVal_C84B4_150 &src = *(const TimerVal_C84B4_150 *)v;
        entry.val.f0 = src.f0;
        entry.val.f1 = src.f1;
        entry.val.f2 = src.f2;
        entry.val.f3 = src.f3;
        entry.val.f4 = src.f4;
        entry.val.f5 = src.f5;
        entry.val.i0 = src.i0;
        entry.val.i1 = src.i1;
        entry.val.vtbl = &D_00199AF8;
        ((void (*)(void *, TimerEntry_C84B4_150 *))func_000C8EA0)(lst, &entry);
    }
    if (*(s32 *)((char *)lst + 4) == 1) {
        s32 self = (s32)h;
        func_00071550((List_71550 *)&D_00127158, &self);
    }
    return 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C84B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int scePaf_DDA68BE8(void *a0, int a1, float f12, float f13, int a2, void *a3, void *a4) {
    Anim_DDA68BE8 anim;
    anim.vt = (s32) &D_00199AF8;
    anim.f1C = 0;
    ((void (*)(void *, int, float, float)) func_000D5D14)(&anim, a2, f12, f13);
    return ((int (*)(void *, int, void *, void *, void *)) func_000C84B4)(a0, a1, &anim, a3, a4);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_DDA68BE8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11KillTimerCBEi);

#if FW_VERSION == 150
struct TimerNode_150 {
    TimerNode_150 *next;
    TimerNode_150 *prev;
    s32 id;
};
struct TimerIter_150 {
    TimerNode_150 *p;
    TimerIter_150() {}
    TimerIter_150(const TimerIter_150 &o) : p(o.p) {}
} __attribute__((aligned(16)));
static inline TimerNode_150 *get_timer_node_150(void *p) {
    return *(TimerNode_150 **)((u8 *)p + 0x1A0);
}
s32 paf::PhHandler::IsTimerCB(s32 id) {
    int r;
    TimerNode_150 *head;
    TimerIter_150 first;
    if (id == 0x1000007) {
        id = 0x1000006;
    }
    head = get_timer_node_150(this);
    first.p = head;
    for (;;) {
        r = 1;
        TimerIter_150 cur(first);
        TimerNode_150 *nx = cur.p->next;
        first.p = nx;
        TimerIter_150 last;
        last.p = head->prev;
        if (cur.p == last.p) {
            r = 0;
            break;
        }
        if (id == nx->id) {
            break;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler9IsTimerCBEi);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Timer_71190 {
    u8 pad00[0x1C];
    s32 state;
    s32 State() const { return state; }
};
struct TimerSlot_71190 {
    u32 id;
    Timer_71190 timer;
    u8 pad24[4];
    void (*cb)(void *, void *, u32, void *);
    void *arg;
};
struct TNode_71190 {
    TNode_71190 *prev;
    TNode_71190 *next;
    TimerSlot_71190 val;
};
struct TIter_71190 {
    TNode_71190 *n;
    TIter_71190() : n(0) {}
    TIter_71190(TNode_71190 *x) : n(x) {}
    TIter_71190(const TIter_71190 &o) : n(o.n) {}
    ~TIter_71190() {}
    TIter_71190 operator--(int) { TIter_71190 t(*this); n = n->prev; return t; }
    bool operator!=(const TIter_71190 &o) const { return n != o.n; }
    TimerSlot_71190 &operator*() const { return n->val; }
};
struct TList_71190 {
    TNode_71190 *head;
    TIter_71190 begin() const { return TIter_71190(head->next); }
    TIter_71190 end() const { return TIter_71190(head); }
};
struct TH_71190 {
    u8 pad00[0x12];
    u16 flags12;
    u8 pad14[0x18C];
    TList_71190 timers;
    u8 pad1A4[8];
    TIter_71190 cur;
    s32 RunTimers();
};
s32 TH_71190::RunTimers() {
    if (flags12 & 1) {
        return 1;
    }
    cur = timers.end();
    while (cur-- != timers.begin()) {
        TimerSlot_71190 &slot = *cur;
        if (slot.cb != 0 && ((slot.id & 0x1000000) || slot.timer.State() == 2)) {
            slot.cb(this, &slot.timer, slot.id, slot.arg);
        }
    }
    cur = TIter_71190(0);
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071190);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C87BC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199218);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000D5FD4(void *, float);
extern "C" void func_00071B1C(s32);
struct Timer_71258 {
    u8 pad00[0x1C];
    s32 unk1C;
    s32 unk20;
    bool IsStopped() const { return unk1C == 2; }
    bool IsExpired() const {
        int expired = 0;
        if (IsStopped() && (unk20 & 0xFF00) == 0) {
            expired = 1;
        }
        return expired;
    }
    void Update(float dt) { func_000D5FD4(this, dt); }
};
struct TimerSlot_71258 {
    u32 id;
    Timer_71258 timer;
    void (*cb)(void *, void *, u32, void *);
    void *arg;
};
struct TNode_71258 {
    TNode_71258 *prev;
    TNode_71258 *next;
    TimerSlot_71258 val;
};
struct TIter_71258 {
    TNode_71258 *n;
    TIter_71258() {}
    TIter_71258(TNode_71258 *x) : n(x) {}
    TIter_71258(const TIter_71258 &o) : n(o.n) {}
    ~TIter_71258() {}
    TIter_71258 operator--(int) { TIter_71258 t(*this); n = n->prev; return t; }
    bool operator!=(const TIter_71258 &o) const { return n != o.n; }
    TimerSlot_71258 &operator*() const { return n->val; }
};
extern "C" void ***func_000C8F80(void ***, void *, void **);
struct TList_71258 {
    TNode_71258 *head;
    s32 count;
    TIter_71258 begin() const { return TIter_71258(head->next); }
    TIter_71258 end() const { return TIter_71258(head); }
    bool empty() const { return count == 0; }
};
struct TH_71258 {
    u8 pad00[0x12];
    u16 flags12;
    u8 pad14[0x18C];
    TList_71258 timers;
    s32 unk1A8;
    TIter_71258 cur;
    s32 UpdateTimers();
};
s32 TH_71258::UpdateTimers() {
    if (flags12 & 1) {
        return 1;
    }
    cur = timers.end();
    while (cur-- != timers.begin()) {
        if ((*cur).timer.IsExpired()) {
            TIter_71258 out;
            TIter_71258 arg(cur);
            TList_71258 *tl = &timers;
            ((void (*)(TIter_71258 *, void *, TIter_71258 *))func_000C8F80)(&out, tl, &arg);
            cur = out;
            if (tl->empty()) {
                ((void (*)(void *))func_00071B1C)(this);
            }
        } else {
            (*cur).timer.Update(1.0f);
        }
    }
    cur = TIter_71258(0);
    return 0;
}
/* two zero words after the literal: the empty offset/typeinfo header of the vtable that follows */
extern "C" const u32 D_0011B128_pad[2] = {0, 0};
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071258);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13PauseTimerAllEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::PauseTimerAll() {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if ((((u32) temp_v0 >> 0x10) & 1) == 0) {
        this->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13StartTimerAllEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 paf::PhHandler::StartTimerAll() {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        this->unk10 = temp_v0 & 0xFFFEFFFF;
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
struct DNode_713BC { DNode_713BC *prev; DNode_713BC *next; s32 val; };
struct DIter_713BC {
    DNode_713BC *n;
    DIter_713BC() : n(0) {}
    DIter_713BC(DNode_713BC *x) : n(x) {}
    DIter_713BC(const DIter_713BC &o) : n(o.n) {}
    ~DIter_713BC() {}
    DIter_713BC operator++(int) { DIter_713BC t(*this); n = n->next; return t; }
    bool operator!=(const DIter_713BC &o) const { return n != o.n; }
    s32 operator*() const { return n->val; }
};
struct DList_713BC {
    DNode_713BC *head;
    DIter_713BC begin() { return DIter_713BC(head->next); }
    DIter_713BC end() { return DIter_713BC(head); }
};
extern "C" {
extern DIter_713BC D_00127164;
void func_00071258(s32);
}
extern "C" void func_000713BC(void) {
    DIter_713BC it;
    D_00127164 = ((DList_713BC *)&D_00127158)->begin();
    while (D_00127164 != ((DList_713BC *)&D_00127158)->end()) {
        it = D_00127164++;
        func_00071258(*it);
    }
    D_00127164 = ((DList_713BC *)&D_00127158)->begin();
    while (D_00127164 != ((DList_713BC *)&D_00127158)->end()) {
        it = D_00127164++;
        ((TH_71190 *)*it)->RunTimers();
    }
    D_00127164.n = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000713BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct ListNode_71C30 { ListNode_71C30 *prev, *next; s32 val; };
struct List_71C30 { ListNode_71C30 *head; s32 count; };
extern "C" {
void func_00071C30(List_71C30 *);
void func_00071C6C(List_71C30 *);
}
void func_0007148C(s32 initialize_p, s32 priority) {
    s32 tmp[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        ((void (*)(void *, void *)) func_00071C30)(&D_00127158, tmp);
        D_00127164.n = 0;
    }
    if (priority == 0xFFFF && initialize_p == 0)
        func_00071C6C((List_71C30 *)&D_00127158);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007148C);
#endif

void func_00071510(void) {
    func_0007148C(1, 0xFFFF);
}

void func_00071530(void) {
    func_0007148C(0, 0xFFFF);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct ListNode_71550 { ListNode_71550 *prev, *next; s32 val; };
struct List_71550 { ListNode_71550 *head; s32 count; };
extern "C" void func_00071550(List_71550 *a0, s32 *a1) {
    ListNode_71550 *n = (ListNode_71550 *)sce_paf_private_malloc2(0xC);
    s32 *vp = &n->val;
    if (vp != 0) *vp = *a1;
    ListNode_71550 *h = a0->head;
    a0->count++;
    n->prev = h->prev;
    n->next = a0->head;
    a0->head->prev->next = n;
    a0->head->prev = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071550);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8894);

s32 paf::PhHandler::PauseTimerAll() {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = this->unk10;
    var_a1 = 1;
    if (__builtin_allegrex_ext(temp_v0, 0x10, 1) == 0) {
        this->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler13StartTimerAllEv);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C89F0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8AB8);

void func_000C8B50(void) {
    func_000C8AB8(1, 0xFFFF);
}

void func_000C8B70(void) {
    func_000C8AB8(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8B90);
#endif

#if FW_VERSION >= 150
void func_000C8C10(struct Unk_func_000C8C10_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct It_C8D98 {
    V16_C8D04 *p;
    It_C8D98(V16_C8D04 *q) : p(q) {}
    It_C8D98(const It_C8D98 &o) : p(o.p) {}
    int operator-(const It_C8D98 &o) const { return p - o.p; }
    It_C8D98 operator+(int n) const { return It_C8D98(p + n); }
};
struct Elem48_C8EA0 {
    s32 a;
    paf::PhTimer sub;
    void *b;
    void *c;
};
struct Node48_C8EA0 {
    Node48_C8EA0 *prev;
    Node48_C8EA0 *next;
};
struct List48_C8EA0 {
    Node48_C8EA0 *head;
    s32 count;
};
extern M2C_UNK D_00199AF8;
struct Alloc_C9540 {
    u8 pad[16];
};
struct Box_C9540 {
    float x, y, z, w;
    bool dirty;
    u8 pad[15];
    void Set(float a, float b, float c, float d) {
        z = c; y = b; w = d; x = a;
    }
};
struct Str_C9540 {
    void *ptr;
    s32 len;
    s32 cap;
    void Init(const Alloc_C9540 &) { ptr = &D_001ABCF4; len = 0; }
};
struct Vec_C9540 {
    u8 data[0x10];
};
struct Cfg_C9540 {
    float f0, f4, f8, fC;
};
struct MsgDlg_C9540 {
    Box_C9540 box[4];
    paf::PhWidget *parent;
    void Method(void *parent, void *a2, void *a3, s32 a4, void *a5);
    paf::PhWidget *w84;
    paf::PhPlane *w88;
    paf::PhText *w8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 f9C;
    Str_C9540 sA0;
    Str_C9540 sAC;
    Vec_C9540 vB8;
    Vec_C9540 vC8;
    s32 fD8;
    s32 fDC;
    void *fE0;
    s32 fE4;
    float fE8;
    Cfg_C9540 *fEC;
    s32 fF0;
    s32 fF4;
};

struct ObjCAC78;
extern "C" void func_000CAC78(void *, void *, ObjCAC78 *);

static inline void set_v58_C9540(paf::PhWidget *w, vec4 const &v) {
    ((void (*)(void *, vec4 const &))(*(void ***)w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
}

static inline __attribute__((always_inline)) void init_MsgDlg_C9540(MsgDlg_C9540 *self, paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5) {
    Alloc_C9540 strAlloc, vec1Alloc, vec2Alloc;
    self->parent = parent;
    self->f90 = 0;
    self->f94 = 0;
    self->sA0.Init(strAlloc);
    self->sAC.Init(strAlloc);
    ((void (*)(Vec_C9540 *, const Alloc_C9540 &))func_000CC6C0)(&self->vB8, vec1Alloc);
    ((void (*)(Vec_C9540 *, const Alloc_C9540 &))func_000CC710)(&self->vC8, vec2Alloc);
    self->fD8 = 0;
    self->fDC = a2;
    self->fF4 = a5;
    func_000CC2D8((Unk_func_000CC2D8_0 *)self, a3);
    Cfg_C9540 *c = self->fEC;
    self->box[0].Set(c->f0, c->f4, 0.0f, 1.0f);
    self->box[3].Set(c->f8, c->fC, 0.0f, 1.0f);
    self->box[0].dirty = true;
    self->box[1].dirty = true;
    self->box[2].dirty = true;
    self->box[3].dirty = true;
    self->fE0 = a4;
    self->fE8 = 0.0f;
    self->f98 = 0;
    self->fE4 = 0;
    if (parent != 0) {
        parent->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000CAC78, self);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        new (plane) paf::PhPlane(parent, 0);
        self->w88 = plane;
        set_v58_C9540(plane, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        self->w84 = w;
        paf::PhText *t = (paf::PhText *)::operator new(0x340);
        new (t) paf::PhText(self->w84, 0);
        self->w8C = t;
        *((u8 *)parent + 0x1FE) = 0;
        *((u8 *)parent + 0x1FF) = 0;
        parent->UpdateCameras();
    }
}
extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9788(char *p);
extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9810(char *p);
struct Vec_C9898 {
    s32 *items;
    s32 count;
    inline s32 size() const { return count; }
    inline s32 &operator[](s32 i) { return items[i]; }
};
struct Obj_C9898 {
    u8 pad[0xB8];
    Vec_C9898 vec;
};
struct Dlg_C9898 : Obj_C9898 { s32 Method(s32 target); };
extern "C" int func_000C98D8(void *, void *);
struct Cfg_C990C { u8 pad[0x44]; float unk44; };
struct Vec_C990C { void ***data; s32 size; };
struct Obj_C990C {
    u8 pad0[0xB8];
    Vec_C990C vecB8;
    u8 padC0[0x2C];
    Cfg_C990C *unkEC;

    void Method(float *out_w, float *out_h);
};
struct Cfg_C9A34;
struct Dlg_C990C { void Method(float *out_w, float *out_h); };
struct Obj_C9A34 {
    u8 pad0[0x20];
    float unk20;
    float unk24;
    u8 pad28[8];
    u8 unk30;
    u8 pad31[0x2F];
    float unk60;
    float unk64;
    u8 pad68[0x30];
    void *unk98;
    u8 pad9C[0x4C];
    float unkE8;
    Cfg_C9A34 *unkEC;
    void SetSize(float bw, float bh);
};
extern "C" float func_000C9A10(void *p);
struct Cfg_C9A34 {
    u8 pad0[0x18];
    float unk18;
    float unk1C;
    u8 pad20[0x14];
    float unk34;
    float unk38;
    float unk3C;
    u8 pad40[0x1C];
    float unk5C;
};
extern "C" void func_00071160(paf::PhWidget *, paf::PhTimer *, int, void *);
struct Cfg_C9B0C {
    u8 pad0[0x48];
    float unk48;
    float unk4C;
};
struct Obj_C9B0C {
    u8 pad0[0x60];
    float unk60;
    float unk64;
    u8 pad68[0x18];
    paf::PhWidget *unk80;
    u8 pad84[8];
    void *unk8C;
    u8 pad90[0x1C];
    u8 unkAC[0x40];
    Cfg_C9B0C *unkEC;

    void Method();
};
static inline void set_v58_C9B0C(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
}
struct Dlg_C9B0C { void Method(); };
struct Cfg_C9C60 {
    u8 pad0[0x18];
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    float unk2C;
    u8 pad30[0x14];
    float unk44;
    u8 pad48[0x14];
    float unk5C;
    float unk60;
};
struct Vec_C9C60 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_C9C60 {
    vec4 unk00;
    u8 pad10[0x10];
    vec4 unk20;
    u8 pad30[0x10];
    vec4 unk40;
    u8 unk50;
    u8 pad51[0xF];
    vec4 unk60;
    u8 pad70[0x10];
    paf::PhWidget *unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    paf::PhText *unk8C;
    u8 pad90[0x8];
    paf::PhWidget *unk98;
    paf::PhWidget *unk9C;
    u8 padA0[0x18];
    Vec_C9C60 vecB8;
    u8 padC0[0x8];
    Vec_C9C60 vecC8;
    u8 padD0[0x1C];
    Cfg_C9C60 *unkEC;
    void Method();
};
struct W320_C9C60 {
    u8 pad[0x320];
    vec4 sz;
};
extern "C" int func_00071140(void *p);
struct Cfg_71160 {
    u8 pad0[0x20];
    float unk20;
    float unk24;
    u8 pad28[0x3C];
    float unk64;
    float unk68;
};
struct Vec_71160 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_71160 {
    u8 pad0[0x24];
    float unk24;
    u8 pad28[0x58];
    paf::PhWidget *unk80;
    u8 pad84[4];
    paf::PhWidget *unk88;
    paf::PhWidget *unk8C;
    u8 pad90[0x28];
    Vec_71160 vecB8;
    u8 padC0[8];
    Vec_71160 vecC8;
    u8 padD0[0x14];
    void (*cbE4)(void *);
    u8 padE8[4];
    Cfg_71160 *unkEC;
    u8 padF0[4];
    void *unkF4;
};
static inline void anim_rot_71160(paf::PhWidget *p, float x, float t, float d) {
    p->SetAnim(0x1000003, t, d, 3, vec4(x, d, d, 1.0f));
}
extern "C" void func_000C9C60(void *);
extern "C" void func_000CA494(void *, int, int, char *);
struct Dlg_71160 { static void Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_71160 *self); };
struct T_xCA494; struct W_xCA494;
extern "C" s32 func_000CA50C(char *, s32, s32, char *);
extern "C" void func_000CA494(void *w, int, int, char *o);
struct Dlg_CA50C : paf::PhWidget { s32 Method(s32 a1, s32 a2, char *obj); };
extern "C" s32 func_000C9898(char *, s32);
struct Ev_CA544 { s32 unk00, unk04; u32 unk08; };
struct Obj_CA544 {
    u8 pad0[0x80];
    paf::PhHandler *unk80;
    u8 pad84[0xC];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
    static void OnEv(paf::PhHandler *w, Ev_CA544 *ev, Obj_CA544 *self);
};
struct Ev_CA670 { s32 unk00, unk04; u32 unk08; };
struct Obj_CA670 {
    u8 pad0[0x90];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
    static void OnEv1(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self);
    static void OnEv2(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self);
    static void OnEv3(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self);
};
extern "C" s32 func_000C9898(char *obj, s32 arg);
struct WCAB8C { void **vt; };
struct ObjCAB8C {
    u8 pad0[0x94]; WCAB8C *f94;
    u8 pad98[0x20]; WCAB8C **fB8; s32 fBC;
    u8 padC0[0x30]; bool fF0;
};
extern "C" void func_000CAB8C(WCAB8C *a0, s32 a1, ObjCAB8C *a2);
struct NodeCAC78 { NodeCAC78 *prev; NodeCAC78 *next; void *val; };
struct ListIterCAC78 {
    NodeCAC78 *n;
    ListIterCAC78() : n(0) {}
    ListIterCAC78(NodeCAC78 *x) : n(x) {}
    ListIterCAC78(const ListIterCAC78 &o) : n(o.n) {}
    ~ListIterCAC78() {}
    ListIterCAC78 operator++(int) { ListIterCAC78 t(*this); n = n->next; return t; }
    bool operator!=(const ListIterCAC78 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct ListCAC78 {
    NodeCAC78 *head;
    ListIterCAC78 begin() { return ListIterCAC78(head->next); }
    ListIterCAC78 end() { return ListIterCAC78(head); }
};
extern ListCAC78 D_001A5B94;
struct ObjCAC78 { u8 pad[0x80]; paf::PhWidget *f80; };
extern "C" void func_000CAC78(void *a0, void *a1, ObjCAC78 *a2);
extern const char D_00199290[];
extern "C" void func_00080E7C(void *, void *, void *);
struct VP000CC7C8;
extern "C" void func_000CC7C8(VP000CC7C8 *, s32 *);
struct Cfg_CAD94 {
    u8 pad0[0x48];
    float unk48;
    float unk4C;
};
struct Vec_CAD94 {
    void **data;
    s32 size;
};
extern "C" s32 func_000CAD94(void *, void *, void **);
struct Obj_CAD94 {
    u8 pad0[0x84];
    void *unk84;
    u8 pad88[0x30];
    Vec_CAD94 vecB8;
    u8 padC0[0x2C];
    Cfg_CAD94 *unkEC;
    s32 SetTex(void *str, void **tex);
};
extern const char D_001992A0[];
struct VP000CC83C;
extern "C" void func_000CC83C(VP000CC83C *, s32 *);
struct Vec_CB0D4 {
    void **data;
    s32 size;
};
extern "C" s32 func_000CB0D4(void *, void *);
struct Obj_CB0D4 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[0x44];
    Vec_CB0D4 vecC8;
    s32 SetTex(void *tex);
    s32 Update();
};
static inline void set_v50_CB2F0(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    w->KillTimerCB(0x1000002);
}
static inline void set_v54_CB2F0(paf::PhWidget *w, s32 a, float f) {
    ((s32 (*)(void *, s32, float)) (*(void ***) w)[0x54 / 4])(w, a, f);
    w->KillTimerCB(0x1000003);
}
static inline void set_v58_CB2F0(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
}
extern "C" {
extern const char D_001992B0[];
void func_000EE258(void *, void *, void *);
}

struct Surf_CB458 {
    void **vtbl;
    s32 ref;
};

struct SurfPtr_CB458 {
    Surf_CB458 *p;
    inline SurfPtr_CB458() { func_0000C344((s32 *)&p, 0); }
    inline ~SurfPtr_CB458() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_CB458 *))p->vtbl[1])(p);
        }
    }
};

struct WStr_CB458 {
    void *buf;
    s32 len;
    u8 pad[0x1C];
    inline WStr_CB458() : buf(&D_001ABCF4), len(0) {}
    inline ~WStr_CB458() { ((void (*)(void *))func_0000C450)(this); }
};

struct Pack_CB458 {
    SurfPtr_CB458 s0;
    SurfPtr_CB458 s1;
    SurfPtr_CB458 s2;
    WStr_CB458 str;
};

struct Vec4_CB458 {
    float x, y, z, w;
    inline Vec4_CB458(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct Widget_CB458 {
    void **vtbl;
    u8 pad[0x34C];
    inline Widget_CB458(void *parent, void *appear) {
        func_000EE258(this, parent, appear);
    }
};

struct PhText_CB458 {
    void **vtbl;
    u8 pad[0x33C];
    inline PhText_CB458(void *parent, void *appear) {
        new (this) paf::PhText((paf::PhWidget *)parent, (paf::PhAppear *)appear);
    }
};

struct SubEC_CB458 {
    u8 pad[0x4C];
    float f4C;
    float f50;
    float f54;
    float f58;
};

struct Self_CB458 {
    u8 pad0[0x80];
    s32 f80;
    void *f84;
    u8 pad88[0x10];
    Widget_CB458 *f98;
    PhText_CB458 *f9C;
    u8 fA0[0x4C];
    SubEC_CB458 *fEC;
    s32 Update();
};
struct V_6741 { float x, y; s32 z; float w; char b; };
struct Vec4_72600 { float x, y; s32 z; float w; };

struct Dlg_72600 {
    u8 pad0[0x40];
    float v40[4];
    u8 f50;
    void Method(float x, float y);
};
extern "C" void func_000CB92C(char *p, float a, float b);
extern "C" void func_000C9B0C(void *);
struct W80_CB990 {
    void **vt;
    u8 pad[0x1FA];
    u8 unk1FE;
    u8 unk1FF;
};
struct Obj_CB990 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[8];
    void *unk8C;
    paf::PhHandler *unk90;
    void *unk94;
    u8 pad98[0x20];
    void **vecB8_data;
    s32 vecB8_size;
    u8 padC0[0x18];
    s32 unkD8;

    s32 Method();
};
struct Dlg_CB990 { s32 Method(); };
struct Cfg_CBAD0 {
    u8 pad[0x64];
    float unk64;
};
struct Vec_CBAD0 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_CBAD0 {
    u8 pad0[0x80];
    s32 unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    u8 pad8C[0x3C];
    Vec_CBAD0 vecC8;
    u8 padD0[0x1C];
    Cfg_CBAD0 *unkEC;

    void Method();
};
struct Dlg_CBAD0 { void Method(); };
extern "C" s32 scePaf_6840D208(s32, s32, s32, s32, s32, s32, s32, s32, float, s32);
extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern const char D_001992C4[];
extern "C" void func_000C9540(void *, void *, void *, void *, s32, void *);
extern "C" s32 func_000CB990(void *);
struct Hd;
extern "C" void func_000CC94C(struct Hd *, s32 *);

struct Obj_6840 {
    u8 pad[0xEC];
    u8 *fEC;
    bool fF0;
    u8 padF1[0xF];
    Obj_6840(void *w, void *a4, void *a5, s32 a6, void *a9) {
        func_000C9540(this, w, a4, a5, a6, a9);
    }
};
extern const char D_001992C4[];
extern "C" void func_000C9540(void *, void *, void *, void *, s32, void *);
static inline void set_v50_CBF80(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    w->KillTimerCB(0x1000002);
}
struct RC72D7C {
    struct Impl {
        void **vptr;
        s32 ref;
    } *ptr;
    RC72D7C(void *p) { func_0000C344((s32 *) this, (s32) p); }
    ~RC72D7C() {
        if (ptr != 0) {
            if (--ptr->ref <= 0) {
                ((void (*)(void *))(ptr->vptr[1]))(ptr);
            }
        }
    }
};
extern "C" s32 func_000CB990(void *);
struct Hd;
extern "C" void func_000CC94C(struct Hd *, s32 *);
extern const double D_00199360;

struct MsgBoxLayout_72FA8 {
    float unk0;
    float unk4;
    u8 pad8[0x24 - 0x8];
    float unk24;
    u8 pad28[0xE8 - 0x28];
    float unkE8;
    struct Sub { u8 pad[0x1C]; float unk1C; } *unkEC;
};
extern const u16 D_001992F8[];
extern const u16 D_001992FC[];
extern "C" void func_000B95A0(void *, const u16 *, s32);
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" s32 sce_paf_private_wcslen(const u16 *);
struct WStr_FA05 {
    void *vt;
    s32 unk04;
    u8 pad[0x18];
    WStr_FA05(const u16 *s) : vt(&D_001ABCF4), unk04(0) { func_0000C480((s32) this, (s32) s); }
    ~WStr_FA05() { ((void (*)(void *)) func_0000C450)(this); }
};
struct Obj_FA05 {
    u8 pad0[0x80];
    s32 unk80;
    u8 pad84[0x14];
    paf::PhProgress *unk98;
    void **unk9C;
    const u16 *unkA0;
    s32 unkA4;
};
extern "C" void func_000CCB4C(void **a);
struct N88;
extern "C" void func_000CCB88(N88 **p);
struct V_000CC9CC { void **d; int n; int cap; };
struct VP000CC7C8 { void **data; s32 n; s32 cap; };
extern "C" void func_000CC9CC(V_000CC9CC *, int);
extern "C" void func_000CC7C8(VP000CC7C8 *, s32 *);
struct V_000CCA8C { void **d; int n; int cap; };
struct VP000CC83C { void **data; s32 n; s32 cap; };
extern "C" void func_000CCA8C(V_000CCA8C *, int);
extern "C" void func_000CC83C(VP000CC83C *, s32 *);
extern "C" void func_000CCB4C(void **a);

extern "C" void func_000C8C20(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C20);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C8C60(void **a, void *) { a[1] = 0; void **n = (void **)sce_paf_private_malloc2(56); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C8C9C(struct PafDListNodeC **arg0) {
    struct PafDListNodeC *temp_s0;
    struct PafDListNodeC *var_a0;
    struct PafDListNodeC *var_v1;

    var_a0 = *arg0;
    var_v1 = var_a0->prev;
    if (var_v1 != var_a0) {
        do {
            var_v1->vtC = &D_00199AF8;
            temp_s0 = var_v1->prev;
            sce_paf_private_free2(var_v1);
            var_a0 = *arg0;
            var_v1 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8C9C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct IntList_716C4_150 : PafList<int> { void Remove(int *key); };
void IntList_716C4_150::Remove(int *key) {
    PafListIter<int> it(head->next);
    while (it != PafListIter<int>(head)) {
        if (*it == *key) {
            it = ((PafListIter<int> (*)(PafList<int> *, PafListIter<int> const &)) func_00071BC8)(this, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000716C4);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C8D04(Vec16_C8D04 *v, V16_C8D04 *e) {
    if (__builtin_expect(v->cap < v->size + 1, 1)) {
        func_000C8FF4(v, v->cap + 10);
    }

    V16_C8D04 *p = v->data + v->size;
    if (p != 0) {
        p->v = e->v;
        p->d = e->d;
    }
    v->size++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8D04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct V16_C8D98_b8 {
    int a, b, c;
    bool d;
    V16_C8D98_b8() {}
};
struct Vec16_C8D98_b8 {
    V16_C8D98_b8 *data;
    s32 size;
    s32 cap;
    void Resize(s32 n);
};
struct It_C8D98_b8 {
    V16_C8D98_b8 *p;
    It_C8D98_b8(V16_C8D98_b8 *q) : p(q) {}
    It_C8D98_b8(const It_C8D98_b8 &o) : p(o.p) {}
    int operator-(const It_C8D98_b8 &o) const { return p - o.p; }
    It_C8D98_b8 operator+(int n) const { return It_C8D98_b8(p + n); }
};
struct Vec16_C8D98_Ops : Vec16_C8D98_b8 {
    It_C8D98_b8 Erase(const It_C8D98_b8 &first, const It_C8D98_b8 &last);
};
It_C8D98_b8 Vec16_C8D98_Ops::Erase(const It_C8D98_b8 &first, const It_C8D98_b8 &last) {
    typedef V16_C8D98_b8 T;
    It_C8D98_b8 b(this->data);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < this->size; i++) {
        this->data[f + (i - l)] = this->data[i];
    }
    for (int i = this->size - n; i < this->size; i++) {
        this->data[i].~T();
    }
    this->size -= n;
    if (this->size < this->cap - 20) {
        ((void (*)(Vec16_C8D98_b8 *, s32))func_000C8FF4)(this, this->cap - 10);
    }
    return It_C8D98_b8(this->data) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8D98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhTimer_C8EA0_150 {
    virtual ~PhTimer_C8EA0_150();
    float f0, f1, f2, f3, f4, f5;
    s32 i0, i1;
};
struct Elem48_C8EA0_150 {
    s32 a;
    PhTimer_C8EA0_150 sub;
    void *b;
    void *c;
};
extern "C" void func_000C8EA0(List48_C8EA0 *l, const Elem48_C8EA0 *x) {
    Node48_C8EA0 *n = (Node48_C8EA0 *) sce_paf_private_malloc2(0x38);
    Elem48_C8EA0_150 *p = (Elem48_C8EA0_150 *) ((char *) n + 8);
    if (p != 0) {
        new (p) Elem48_C8EA0_150(*(const Elem48_C8EA0_150 *) x);
    }
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
    l->count++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8EA0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8F80);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void Vec16_C8D98_b8::Resize(s32 n) {
    typedef V16_C8D98_b8 T;
    if (this->data == 0) {
        this->data = (T *)sce_paf_private_malloc2(n * sizeof(T));
        this->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < this->size; i++) {
        T *src = &this->data[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < this->size; i++) {
        this->data[i].~T();
    }
    {
        T *old = this->data;
        sce_paf_private_free2(old);
    }
    this->data = nd;
    this->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C8FF4);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
extern "C" void func_00071B1C(s32 a0) {
    DIter_713BC it;
    for (it = ((DList_713BC *)&D_00127158)->begin(); it != ((DList_713BC *)&D_00127158)->end(); it++) {
        if (*it == a0) {
            if (__builtin_expect(D_00127164.n == it.n, 1)) {
                DIter_713BC out = ((DIter_713BC (*)(void *, DIter_713BC))func_00071BC8)(&D_00127158, it);
                D_00127164.n = out.n;
            } else {
                ((DIter_713BC (*)(void *, DIter_713BC))func_00071BC8)(&D_00127158, it);
            }
            return;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071B1C);
#endif

void ***func_00071BC8(void ***arg0, void *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = (void **) temp_s0;
    ((struct PafRbTree *) arg1)->count = (s32) (((struct PafRbTree *) arg1)->count - 1);
    return arg0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00071C30(List_71C30 *a0) {
    a0->count = 0;
    ListNode_71C30 *n = (ListNode_71C30 *)sce_paf_private_malloc2(0xC);
    a0->head = n;
    n->prev = n;
    a0->head->next = a0->head;
}

extern "C" void func_00071C6C(List_71C30 *a0) {
    ListNode_71C30 *head = a0->head;
    ListNode_71C30 *cur = head->next;
    while (cur != head) {
        ListNode_71C30 *next = cur->next;
        sce_paf_private_free2(cur);
        cur = next;
        head = a0->head;
    }
    sce_paf_private_free2(head);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071C30);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00071C6C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C90D0);

void ***func_000C917C(void ***arg0, struct Unk_func_000C917C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000C917C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C91E4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9220);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199230);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001930B0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199278);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C9278(s32 mode, u8 *obj) {
    switch (mode) {
    case 0:
        ((void (*)(void *, const char *))func_0000C480)(obj, "o0D0");
        ((void (*)(void *, s32))func_0000C8BC)(obj + 0xC, 0);
        return 1;
    case 1:
        ((void (*)(void *, const char *))func_0000C480)(obj, "D0D0H0");
        ((void (*)(void *, s32))func_0000C8BC)(obj + 0xC, 0);
        return 1;
    default:
        return 0;
    }
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9278);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199290);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992A0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992B0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CC48);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992C0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992C4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193108);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CC58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B1BC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992D0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992F8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992FC);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00073668(void *, void *, paf::PhHandler **);
extern "C" void func_00073688(paf::PhWidget *, void *, void *);
struct MsgDlg_C9540_150 {
    Box_C9540 box[4];
    paf::PhWidget *parent;
    paf::PhWidget *w84;
    paf::PhPlane *w88;
    paf::PhText *w8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 pad9C;
    Str_C9540 sA0;
    Str_C9540 sAC;
    Vec_C9540 vB8;
    Vec_C9540 vC8;
    s32 fD8;
    s32 fDC;
    void *fE0;
    s32 fE4;
    float fE8;
    Cfg_C9540 *fEC;
    s32 padF0;
    s32 fF4;
    s32 fF8;
    MsgDlg_C9540_150(paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5);
};
MsgDlg_C9540_150::MsgDlg_C9540_150(paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5) {
    Alloc_C9540 strAlloc, vec1Alloc, vec2Alloc;
    this->parent = parent;
    this->f90 = 0;
    this->f94 = 0;
    this->sA0.Init(strAlloc);
    this->sAC.Init(strAlloc);
    ((void (*)(Vec_C9540 *, const Alloc_C9540 &))func_000CC6C0)(&this->vB8, vec1Alloc);
    ((void (*)(Vec_C9540 *, const Alloc_C9540 &))func_000CC710)(&this->vC8, vec2Alloc);
    this->fD8 = 0;
    this->fDC = a2;
    this->fF8 = a5;
    func_000CC2D8((Unk_func_000CC2D8_0 *)this, a3);
    Cfg_C9540 *c = this->fEC;
    this->box[0].Set(c->f0, c->f4, 0.0f, 1.0f);
    this->box[3].Set(c->f8, c->fC, 0.0f, 1.0f);
    this->box[0].dirty = true;
    this->box[1].dirty = true;
    this->box[2].dirty = true;
    this->box[3].dirty = true;
    this->fE0 = a4;
    this->fE8 = 0.0f;
    this->f98 = 0;
    this->fE4 = 0;
    this->fF4 = 0;
    if (parent != 0) {
        parent->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000CAC78, this);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        new (plane) paf::PhPlane(parent, 0);
        this->w88 = plane;
        plane->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00073668, this);
        set_v58_C9540(this->w88, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        this->w84 = w;
        w->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00073688, this);
        paf::PhText *t = (paf::PhText *)::operator new(0x340);
        new (t) paf::PhText(this->w84, 0);
        this->w8C = t;
        *((u8 *)parent + 0x1FE) = 0;
        *((u8 *)parent + 0x1FF) = 0;
        parent->UpdateCameras();
    }
}
#else
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199304);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199308);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019930C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9540);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9788(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF8));
    func_000CC720((PafPtrArray *) (p + 0xC8));
    func_000CC6D0((PafPtrArray *) (p + 0xB8));
    ((void(*)(char *))func_0000C450)(p + 0xAC);
    ((void(*)(char *))func_0000C450)(p + 0xA0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9788);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9810(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF8));
    func_000CC720((PafPtrArray *) (p + 0xC8));
    func_000CC6D0((PafPtrArray *) (p + 0xB8));
    ((void(*)(char *))func_0000C450)(p + 0xAC);
    ((void(*)(char *))func_0000C450)(p + 0xA0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9810);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Dlg_C9898::Method(s32 target) {
    for (s32 i = 0; i < this->vec.size(); i++) {
        if (this->vec[i] == target) {
            return i;
        }
    }
    return -1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int func_000C98D8(void *p, void *q) {
    return (*(paf::PhWidget **) ((u8 *) p + 0x80))->SetTimeout(0, *(float *) (*(u8 **) ((u8 *) p + 0xEC) + 0x64), func_000CAC40, q);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C98D8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_C990C::Method(float *out_w, float *out_h) {
    Vec_C990C *v = &this->vecB8;
    for (s32 i = 0; i < v->size; i++) {
        vec4 sz;
        void **w = (*(void ***) ((u8 *) this->vecB8.data + (i << 2)));
        ((s32 (*)(void *, s32, s32, vec4 *)) (*(void ***) w)[0xA4 / 4])(w, 1, 0x12, &sz);
        if (i > 0) *out_w += this->unkEC->unk44;
        *out_w += sz.x;
        if (*out_h < sz.y) *out_h = sz.y;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C990C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    ((struct PafWidgetVt94 *) *temp_a0)->v94(temp_a0, 0x12, &arg0->pad0[0x60]);
}
#endif

#if FW_VERSION == 282
void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    struct Unk_vt_func_000C99E0_temp_a0 **temp_a0;

    temp_a0 = arg0->unk8C;
    (*temp_a0)->unk98(temp_a0, 0x12, (u8 *)arg0 + 0x60);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_000C9A10(void *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)((char *)p + 0x98)) {
        f = *(float *)(*(char **)((char *)p + 0xEC) + 0x54);
        v[1] = f;
    }
    return f;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9A10);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_C9A34::SetSize(float bw, float bh) {
    if (this->unk30 != 1) return;
    Cfg_C9A34 *c = this->unkEC;
    float padL = c->unk34;
    float padR = c->unk38;
    if (this->unk60 < bw) {
        this->unk20 = bw + padL + padR;
    } else {
        this->unk20 = this->unk60 + padL + padR;
    }
    this->unk24 = this->unk64 + bh + c->unk18 + c->unk1C;
    if (bh > 0.0f) this->unk24 += c->unk3C;
    this->unk24 += this->unkE8;
    if (this->unk98 != 0) {
        this->unk24 += func_000C9A10(this);
        this->unk24 += c->unk5C;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9A34);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern M2C_UNK D_00199AF8;

extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9788(char *p);

extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9810(char *p);

extern "C" int func_000C98D8(void *, void *);

extern "C" float func_000C9A10(void *p);

extern "C" int func_00071140(void *p);

struct T_xCA494; struct W_xCA494;
extern "C" s32 func_000CA50C(char *, s32, s32, char *);
extern "C" void func_000CA494(void *w, int, int, char *o);

extern "C" s32 func_000C9898(char *obj, s32 arg);

struct Dlg_CB1C8 : Obj_CB0D4 { s32 Method(void *a1); };

extern "C" void func_000CB92C(char *p, float a, float b);

extern "C" s32 scePaf_6840D208(s32, s32, s32, s32, s32, s32, s32, s32, float, s32);
extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

extern "C" void func_000CCB4C(void **a);
struct N88;
extern "C" void func_000CCB88(N88 **p);

extern "C" void func_000CCB4C(void **a);

void Obj_C9B0C::Method() {
    if (__builtin_expect(this->unk8C != 0, 0)) {
        set_v58_C9B0C((paf::PhWidget *)this->unk8C, vec4(this->unk60, this->unk64, 0.0f, 1.0f));
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x68 / 4])(this->unk8C, 0x21, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x68 / 4])(this->unk8C, 0x23, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x6C / 4])(this->unk8C, 0x24, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x6C / 4])(this->unk8C, 0xE, 3);
        ((s32 (*)(void *, s32, float)) (*(void ***) this->unk8C)[0x70 / 4])(this->unk8C, 0x20, this->unkEC->unk48 - this->unkEC->unk4C);
        ((s32 (*)(void *, s32, float)) (*(void ***) this->unk8C)[0x70 / 4])(this->unk8C, 0x1B, this->unkEC->unk4C);
        ((s32 (*)(void *, void *, s32)) (*(void ***) this->unk8C)[0xB0 / 4])(this->unk8C, this->unkAC, 0);
        this->unk80->SetInterval(0, 16.0f, func_00071160, this);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9B0C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void func_000C990C(void *, float *, float *);
void func_000C9A34(void *, float, float);
}
struct Cfg_C9C60_150 {
    u8 pad0[0x18];
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    float unk2C;
    u8 pad30[0x14];
    float unk44;
    u8 pad48[0x14];
    float unk5C;
    float unk60;
};
struct Vec_C9C60_150 {
    paf::PhWidget **data;
    s32 size;
};
struct W320_C9C60_150 {
    u8 pad[0x320];
    vec4 sz;
};
struct Obj_C9C60_150 {
    vec4 unk00;
    u8 pad10[0x10];
    vec4 unk20;
    u8 pad30[0x10];
    vec4 unk40;
    u8 unk50;
    u8 pad51[0xF];
    vec4 unk60;
    u8 pad70[0x10];
    paf::PhWidget *unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    paf::PhText *unk8C;
    u8 pad90[0x8];
    paf::PhWidget *unk98;
    paf::PhWidget *unk9C;
    u8 padA0[0x18];
    Vec_C9C60_150 vecB8;
    u8 padC0[0x8];
    Vec_C9C60_150 vecC8;
    u8 padD0[0x1C];
    Cfg_C9C60_150 *unkEC;
    void Method();
};
void Obj_C9C60_150::Method() {
    float w = 0.0f;
    float h = 0.0f;
    ((void (*)(void *, float *, float *)) func_000C990C)(this, &w, &h);
    ((void (*)(void *)) func_000C99E0)(this);
    paf::PhText *txt = this->unk8C;
    if ((u32)txt->GetLineCount() < 8 && txt->GetLineCount() != 0) {
        float lh = txt->GetLineHeight() + 5.0f;
        this->unk60.y = lh * (float)((u32)txt->GetLineCount() - 1U) + 16.0f;
        this->unk8C->paf::PhWidget::SetSize(vec4(this->unk60.x, this->unk60.y, 0.0f, 1.0f));
    }
    ((void (*)(void *, float, float)) func_000C9A34)(this, w, h);
    if (this->unk50 == 1) {
        this->unk40.y = (this->unk20.y - this->unk60.y) * 0.5f - this->unkEC->unk18;
        this->unk40.x = 0.0f;
    }
    if (this->unk80 == 0) return;
    this->unk80->SetPos(vec4(this->unk00.x, this->unk00.y, 0.0f, 1.0f));
    this->unk80->SetSize(vec4(this->unk20.x, this->unk20.y, 0.0f, 1.0f));
    *(s32 *)((u8 *)this->unk80 + 0x1F0) = 3;
    this->unk80->UpdateCameras();
    this->unk84->SetSize(vec4(this->unk20.x, this->unk20.y, 0.0f, 1.0f));
    this->unk8C->SetPos(vec4(this->unk40.x, this->unk40.y, 1.0f, 1.0f));

    float y = (h - this->unk20.y) * 0.5f + this->unkEC->unk1C;
    s32 i;
    Vec_C9C60_150 *vB8 = &this->vecB8;
    for (i = 0; i < vB8->size; i++) {
        vec4 sz;
        paf::PhWidget *b = *(paf::PhWidget **)((u8 *)this->vecB8.data + (i << 2));
        ((void (*)(paf::PhWidget *, s32, s32, vec4 *))(*(void ***)b)[0xA4 / 4])(b, 1, 0x12, &sz);
        float x;
        if (i == 0) {
            x = -(this->unkEC->unk44 + sz.x) * 0.5f;
        } else {
            x = (this->unkEC->unk44 + sz.x) * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)this->vecB8.data + (i << 2)))->SetPos(vec4(x, y, 0.0f, 1.0f));
    }
    Vec_C9C60_150 *vC8 = &this->vecC8;
    for (i = 0; i < vC8->size; i++) {
        paf::PhWidget *c = *(paf::PhWidget **)((u8 *)this->vecC8.data + (i << 2));
        c->SetSize(vec4(this->unk20.x - this->unkEC->unk28 - this->unkEC->unk2C, ((W320_C9C60_150 *)c)->sz.y, 0.0f, 1.0f));
        if (i == 0) {
            y = this->unk20.y * 0.5f - this->unkEC->unk20;
        } else {
            y = this->unkEC->unk24 - this->unk20.y * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)this->vecC8.data + (i << 2)))->SetPos(vec4(0.0f, y, 0.0f, 1.0f));
    }
    paf::PhWidget *w98 = this->unk98;
    if (w98 != 0) {
        float t = func_000C9A10(this);
        float py = (t - this->unk20.y) * 0.5f + this->unkEC->unk5C;
        w98->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
        py = this->unkEC->unk60 - this->unk20.y * 0.5f;
        this->unk9C->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9C60);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int func_00071140(void *p) {
    return (u32) ((paf::PhText *) *(void **) ((u8 *) p + 0x8C))->GetLineCount() < 2;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C36DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_71160_150 {
    u8 pad0[0x24];
    float unk24;
    u8 pad28[0x58];
    paf::PhWidget *unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    paf::PhWidget *unk8C;
    u8 pad90[0x28];
    Vec_71160 vecB8;
    u8 padC0[8];
    Vec_71160 vecC8;
    u8 padD0[0x14];
    void (*cbE4)(void *);
    u8 padE8[4];
    Cfg_71160 *unkEC;
    u8 padF0[4];
    s32 unkF4;
    void *unkF8;
};
struct Dlg_71160_150 {
    static void Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_71160_150 *self);
};
void Dlg_71160_150::Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_71160_150 *self) {
    if ((*(u32 *) ((u8 *) self->unk8C + 0x10) >> 12) & 1) return;
    s32 i;
    for (i = 0; i < self->vecB8.size; i++) {
        if ((*(u32 *) ((u8 *) self->vecB8.data[i] + 0x10) >> 12) & 1) return;
    }
    w->KillTimerCB(0);
    func_000C9C60(self);
    if (self->unkF4 == 1) {
        self->unk80->ShowFade(self->unkEC->unk64, true, 0);
        return;
    }
    if (self->cbE4 != 0) self->cbE4(self->unkF8);
    self->unk88->ShowFade(self->unkEC->unk64, true, 0);
    self->unk84->SetTimeout(1, self->unkEC->unk64, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000CA494, self);
    Vec_71160 *v = &self->vecC8;
    for (i = 0; i < v->size; i++) {
        vec4 pos;
        float y = 0.0f;
        paf::PhWidget *p = *(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2));
        p->SetPos(vec4(y, y, y, 1.0f));
        anim_rot_71160(*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)), self->unkEC->unk68, self->unkEC->unk64, y);
        if (i == 0) {
            y = self->unk24 * 0.5f - self->unkEC->unk20;
        } else {
            y = self->unkEC->unk24 - self->unk24 * 0.5f;
        }
        pos.x = 0.0f; pos.y = y; pos.z = 0.0f;
        (*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)))->SetAnim(0x1000001, self->unkEC->unk64, 0.0f, 3, pos);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA1D0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct CtxCA494_Sub_150 {
    u8 pad0[0x64];
    float unk64;
};
struct CtxCA494_150 {
    u8 pad0[0xEC];
    CtxCA494_Sub_150 *unkEC;
};
extern "C" void func_000CA494(void *wp, int, int, char *op) {
    ((paf::PhWidget *) wp)->SetTimeout(1, 0.0f, 0, 0);
    ((paf::PhWidget *) wp)->ShowFade(((CtxCA494_150 *) op)->unkEC->unk64, true, 0);
    ((paf::PhWidget *) wp)->SetTimeout(2, ((CtxCA494_150 *) op)->unkEC->unk64, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000CA50C, op);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA494);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Dlg_CA50C::Method(s32 a1, s32 a2, char *obj) {
    obj[0xF0] = 1;
    return this->SetTimeout(2, 0.0f, 0, 0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA50C);
#endif

#if FW_VERSION >= 150
void func_000CA53C(s32 arg0, s32 arg1, struct PafWidget80 *arg2) {
    arg2->unk90 = 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C9898(char *, s32);
struct Ev_MB150 { s32 unk00, unk04; u32 unk08; };
struct Obj_MB150 {
    u8 pad0[0x80];
    paf::PhHandler *unk80;
    u8 pad84[0xC];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[7];
    s32 unkF8;
    static void OnEv(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv1(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv2(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv3(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
};
void Obj_MB150::OnEv(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    if (((ev->unk08 >> 8) & 0x80) != 0) return;
    s32 idx = func_000C9898((char *) self, (s32) w);
    w->SetCallBack(0x80001, 0, 0);
    self->unk80->SetCallBack(0x10001, 0, 0);
    if (idx < 0) return;
    if (self->unk90 != 0) {
        self->unk90->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
    }
    if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(1);
    func_000CBAD0(self);
    func_000C98D8(self, self);
    if (self->cbDC != 0) self->cbDC(idx, self->unkF8);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA544);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_MB150::OnEv1(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            self->unk90->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
        func_000CBAD0(self);
        func_000C98D8(self, self);
        if (self->cbDC != 0) self->cbDC(-1, self->unkF8);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA670);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_MB150::OnEv2(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1A && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            self->unk90->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
        func_000CBAD0(self);
        func_000C98D8(self, self);
        if (self->cbDC != 0) self->cbDC(0, self->unkF8);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA760);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_MB150::OnEv3(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    s32 k1b = 0x1B;
    if ((k & 0xFF) == (u32) k1b) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 0x1A) {
        if (((k >> 8) & 0x80) != 0) return;
    } else {
        return;
    }
    w->SetCallBack(0x10001, 0, 0);
    if (self->unk90 != 0) {
        self->unk90->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
    }
    if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
    func_000CBAD0(self);
    func_000C98D8(self, self);
    if (self->cbDC != 0) {
        if ((ev->unk08 & 0xFF) == 0x1A) self->cbDC(0, self->unkF8);
        else if ((ev->unk08 & 0xFF) == (u32) k1b) self->cbDC(-1, self->unkF8);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA850);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CBAD0(void *);
extern "C" void func_000732C4(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *ctx) {
    if (ctx->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 5) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 6) {
        if (((k >> 8) & 0x80) != 0) return;
    } else {
        return;
    }
    w->SetCallBack(0x10001, 0, 0);
    if (ctx->unk90 != 0) {
        ctx->unk90->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) ctx->unk90)[0xB8 / 4])(ctx->unk90, 0, 1);
    }
    if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
    func_000CBAD0(ctx);
    func_000C98D8(ctx, ctx);
    if (ctx->cbDC != 0) {
        switch ((u32)*((u8 *)ev + 8)) {
        case 5:
            ctx->cbDC(2, ctx->unkF8);
            break;
        case 6:
            ctx->cbDC(3, ctx->unkF8);
            break;
        case 0x1B:
            ctx->cbDC(-1, ctx->unkF8);
            break;
        }
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000732C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA980);
#endif

#if FW_VERSION >= 150
void func_000CAAD4(void) {
}

void func_000CAADC(void) {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CAAE4(s32 arg, s32 unused, char *obj) {
    if (*(u8 *)(obj + 0xF0) == 0) {
        return;
    }
    s32 n = func_000C9898(obj, arg);
    if (n <= 0) {
        return;
    }
    char *base = *(char **)(obj + 0xB8);
    s32 off = (n - 1) << 2;
    void *e = *(void **)(base + off);
    if ((*(s32 (**)(void *, s32, s32))(*(char **)e + 0xB8))(e, 0, 0) == 0) {
        return;
    }
    *(void **)(obj + 0x94) = *(void **)(*(char **)(obj + 0xB8) + off);
    if (D_001A5BA8 != 0) {
        ((void (*)(s32))D_001A5BA8)(0);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAAE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CAB8C(WCAB8C *a0, s32 a1, ObjCAB8C *a2) {
    if (!a2->fF0) return;
    s32 idx = ((s32 (*)(ObjCAB8C *, WCAB8C *))func_000C9898)(a2, a0);
    if (idx < a2->fBC - 1) {
        u32 next = idx + 1;
        WCAB8C **arr = a2->fB8;
        WCAB8C *w = *(WCAB8C **)((char *)arr + (next << 2));
        if (((s32 (*)(WCAB8C *, s32, s32))w->vt[0xB8 / 4])(w, 0, 0)) {
            a2->f94 = *(WCAB8C **)((char *)a2->fB8 + (next << 2));
            if (D_001A5BA8 != 0) ((void (*)(s32))D_001A5BA8)(0);
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAB8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CAC40(s32 arg0, s32 arg1, s32 arg2, struct PafWidget80 *arg3) {
    paf::PhWidget *temp_v0;

    temp_v0 = arg3->unk80;
    if (__builtin_expect(temp_v0 != 0, 0)) {
        temp_v0->PhWidget::DestroyWidget();
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAC40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CAC78(void *a0, void *a1, ObjCAC78 *a2) {
    a2->f80->SetTimeout(0, 0.0f, 0, 0);
    ListIterCAC78 it;
    for (it = D_001A5B94.begin(); it != D_001A5B94.end(); it++) {
        if (*it == a2) {
            ((ListIterCAC78 (*)(ListCAC78 *, ListIterCAC78))func_000CC760)(&D_001A5B94, it);
            if (a2 != 0) {
                ((void (*)(void *))func_000C9810)(a2);
                ::operator delete(a2);
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAC78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00073668(void *a0, void *a1, paf::PhHandler **a2) {
    a2[0x80 / 4]->KillTimerCB(0);
}

extern "C" void func_00073688(paf::PhWidget *a0, void *a1, void *a2) {
    paf::PhHandler *h = *(paf::PhHandler **)((u8 *)a2 + 0x80);
    h->KillTimerCB(0);
    a0->SetTimeout(1, 0.0f, 0, 0);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073668);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073688);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD2C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD4C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_CAD94::SetTex(void *str, void **tex) {
    if (this->unk84 == 0) return 0;
    Vec_CAD94 *v = &this->vecB8;
    if (v->size >= 3) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x340);
    func_00080E7C(q, this->unk84, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, void *, s32)) (*(void ***) p)[0xB0 / 4])(p, str, 0);
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x20, this->unkEC->unk48 - this->unkEC->unk4C);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x1B, this->unkEC->unk4C);
    if (*tex != 0) {
        ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 2);
    }
    p->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAAD4, this);
    p->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAADC, this);
    p->SetCallBack(0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAAE4, this);
    p->SetCallBack(0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAB8C, this);
    p->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) Obj_CA544::OnEv, this);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_00199290, v->size);
    func_0000202C((s32) ((u8 *) p + 4), (s32) buf);
    func_000CC7C8((VP000CC7C8 *) v, (s32 *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0000C4D0(void *, const void *);
extern "C" void *func_000CBF80(paf::PhWidget *, void *, s32, void *, void *);
struct RcObj_CAF88 {
    virtual ~RcObj_CAF88();
    s32 ref;
};
struct RcPtr_CAF88 {
    RcObj_CAF88 *p;
    RcPtr_CAF88(RcObj_CAF88 *x) { func_0000C344((s32 *) this, (s32) x); }
    RcPtr_CAF88(RcPtr_CAF88 const &o) { ((void (*)(void *, const void *)) func_0000C4D0)(this, &o); }
    ~RcPtr_CAF88() {
        if (p != 0 && --p->ref <= 0) {
            delete p;
        }
    }
};
struct WStr_CAF88 {
    void *vt;
    s32 unk04;
    s32 unk08;
    WStr_CAF88() : vt(&D_001ABCF4), unk04(0) {}
    ~WStr_CAF88() { ((void (*)(void *)) func_0000C450)(this); }
};
struct Entry_CAF88 {
    WStr_CAF88 s;
    RcPtr_CAF88 tex;
    s32 pad[4];
    Entry_CAF88() : tex(0) {}
};
struct Dlg_CAF88 { s32 Method(void *a1); };
s32 Dlg_CAF88::Method(void *a1) {
    Entry_CAF88 e;
    if (D_001A4694 != 0 && ((s32 (*)(void *, Entry_CAF88 *)) D_001A4694)(a1, &e) != 0) {
        return ((s32 (*)(void *, WStr_CAF88 *, RcPtr_CAF88)) func_000CAD94)(this, &e.s, e.tex);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAF88);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_CB0D4::SetTex(void *tex) {
    Vec_CB0D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 0);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_001992A0, v->size);
    func_0000202C((s32) ((u8 *) p + 4), (s32) buf);
    func_000CC83C((VP000CC83C *) v, (s32 *) &p);
    return 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB0D4);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Dlg_CB1C8::Method(void *a1) {
    RcPtr_CAF88 tex(0);
    if (D_001A5BA0 != 0) {
        if (((s32 (*)(void *, RcPtr_CAF88 *)) D_001A5BA0)(a1, &tex) != 0) {
            return ((s32 (*)(void *, RcPtr_CAF88)) func_000CB0D4)(this, tex);
        }
        return 0;
    }
    return this->Update();
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB1C8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_CB0D4::Update() {
    Vec_CB0D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    set_v50_CB2F0(p, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    set_v54_CB2F0(p, 1, 0.0f);
    set_v58_CB2F0(p, vec4(1.0f, 1.0f, 0.0f, 1.0f));
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_001992A0, v->size);
    func_0000202C((s32) ((u8 *) p + 4), (s32) buf);
    func_000CC83C((VP000CC83C *) v, (s32 *) &p);
    return 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB2F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Self_CB458::Update() {
    do {
        Pack_CB458 pk;
        if (this->f80 == 0) {
            break;
        }
        if (this->f98 != 0) {
            break;
        }
        this->f98 = new Widget_CB458(this->f84, 0);
        if (D_001A5BA4 != 0) {
            ((void (*)(void *))D_001A5BA4)(&pk);
        }
        ((void (*)(void *, void *))func_000CC8B0)(this->fA0, &pk.str);
        Widget_CB458 *w = this->f98;
        if (w == 0) {
            break;
        }
        Vec4_CB458 v(this->fEC->f50, this->fEC->f54, this->fEC->f58, 1.0f);
        ((void (*)(Widget_CB458 *, const Vec4_CB458 *))w->vtbl[0x58 / 4])(w, &v);
        ((paf::PhHandler *)w)->KillTimerCB(0x1000004);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s0, 1);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s1, 2);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s2, 3);
        PhText_CB458 *t = new PhText_CB458(this->f84, 0);
        this->f9C = t;
        if (t != 0) {
            ((void (*)(PhText_CB458 *, WStr_CB458 *, s32))t->vtbl[0xB0 / 4])(t, &pk.str, 0);
            ((void (*)(PhText_CB458 *, s32, s32))this->f9C->vtbl[0x6C / 4])(this->f9C, 0xF, 0x70);
            ((void (*)(PhText_CB458 *, s32, s32))this->f9C->vtbl[0x6C / 4])(this->f9C, 0x24, 0);
            ((void (*)(PhText_CB458 *, s32, float))this->f9C->vtbl[0x70 / 4])(this->f9C, 0x1B, this->fEC->f4C);
        }
        char buf[0x20];
        sce_paf_private_sprintf(buf, D_001992B0);
        ((void (*)(void *, const char *))func_0000202C)((u8 *)this->f98 + 4, buf);
        return 1;
    } while (0);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB458);
#endif

#if FW_VERSION >= 150
void func_000CB824(s32 arg0) {
    func_000CC8B0(arg0 + 0xAC);
    func_000C9B0C(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    func_000C9B0C(self);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6741C662);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    s32 p = *(s32 *) ((u8 *) this + 0x88);

    if (p != 0) {
        vec4 color(r, g, b, a);

        (*(struct PafWidgetVt50 **) p)->v50(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox8SetColorEffff);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Dlg_72600::Method(float x, float y) {
    float *v = this->v40;
    *v = x;
    v[3] = 1.0f;
    v[1] = y;
    this->f50 = 0;
    *(s32 *)(v + 2) = 0;
    func_000C9B0C(this);
}

extern "C" void func_000CB92C(char *p, float a, float b) {
    float *q = (float *)(p + 0x60);
    *q = a;
    q[3] = 1.0f;
    q[1] = b;
    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(q + 2) = 0;
    func_000C9B0C(p);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB92C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void scePaf_09AC6844(void *arg0, float fparg0) {
    ((struct PafWidget80 *) arg0)->unkE8 = fparg0;
    func_000C9B0C((s32) arg0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_09AC6844);
#endif

#if FW_VERSION >= 150
void func_000CB988(struct Unk_func_000CB988_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_CB990::Method() {
    s32 ret = 0;
    if (this->unk8C != 0 && this->unk80 != 0) {
        func_000C9B0C(this);
        set_v54_CB2F0(this->unk80, 1, 0.0f);
        paf::PhWidget *w = this->unk80;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
        this->unk90 = (paf::PhHandler *) D_001A5400;
        if (__builtin_expect(this->unk90 != 0, 1)) {
            this->unk90->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CA53C, this);
        }
        if (this->vecB8_size != 0) {
            s32 idx = this->unkD8;
            if (idx >= 0 && idx < this->vecB8_size) {
                void *btn = *(void **) ((u8 *) this->vecB8_data + (idx << 2));
                if (btn != 0) {
                    if (((s32 (*)(void *, s32, s32)) (*(void ***) btn)[0xB8 / 4])(btn, 0, 0) != 0) {
                        this->unk94 = btn;
                    }
                }
            }
        } else {
            if (((s32 (*)(void *, s32, s32)) (*(void ***) this->unk80)[0xB8 / 4])(this->unk80, 0, 0) != 0) {
                this->unk94 = this->unk80;
            }
        }
        ret = 1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB990);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_CBAD0::Method() {
    if (this->unk80 == 0) return;
    if (this->unk84 != 0) {
        this->unk84->HideFade(this->unkEC->unk64, true, 0);
    }
    if (this->unk88 != 0) {
        this->unk88->HideFade(this->unkEC->unk64, true, 0);
    }
    Vec_CBAD0 *v = &this->vecC8;
    for (s32 i = 0; i < v->size; i++) {
        (*(paf::PhWidget **) ((u8 *) this->vecC8.data + (i << 2)))->HideFade(this->unkEC->unk64, true, 0);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBAD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox10HideDeleteEv);
#endif

#if FW_VERSION >= 150
void func_000CBC30(struct Unk_func_000CBC30_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000CBC88(arg0, arg1, arg2, 0, arg3, (s32) &D_001A4628, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000CBC88(arg0, arg1, arg2, arg3, arg4, (s32) &D_001A4628, arg5);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return scePaf_6840D208(a, b, c, d, e, (s32)&(*(const char*)&D_001A4628), 0, 0, 0.0f, g);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBC88);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6840D208);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747AC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747B4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747C4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747D4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000747F4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074810);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
static inline void set_v50_CBF80_150(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    w->KillTimerCB(0x1000002);
}
extern "C" void *func_000CBF80(paf::PhWidget *parent, void *a1, s32 a2, void *a3, void *a4) {
    paf::PhWidget *w = (paf::PhWidget *) ::operator new(0x330);
    new ((void *)w) paf::PhWidget((paf::PhWidget *)parent, (paf::PhAppear *)0);
    if (w == 0) return 0;
    func_0000202C((s32) ((u8 *) w + 4), (s32) D_001992C4);
    set_v50_CBF80_150(w, vec4(0.1f, 0.1f, 0.1f, 0.7f));
    Dlg_CB1C8 *mb = (Dlg_CB1C8 *)::operator new(0x100);
    ((void (*)(void *, void *, void *, void *, s32, void *)) func_000C9540)(mb, w, a3, &D_001A4628, 0, a4);
    if (__builtin_expect(mb != 0, 0)) {
        ((void (*)(void *, void *)) func_000CB824)(mb, a1);
        *(u32 *) ((u8 *) w + 0x14) |= 0x90;
        w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) Obj_CA670::OnEv1, mb);
        func_000CBC30((Unk_func_000CBC30_0 *) mb, a2);
        mb->Method((void *)0);
        mb->Method((void *)1);
    }
    return mb;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBF80);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void *func_00072D7C(void *a0, void *a1, s32 a2) {
    void *obj = ((void *(*)(void *, void *, s32)) func_000CBF80)(a0, a1, 0);
    if (obj != 0) {
        {
            RC72D7C surf(0);
            ((void (*)(void *, s32, void *)) func_000CAD94)(obj, a2, &surf);
        }
        func_000CB990(obj);
        func_000CC94C((struct Hd *) &D_001A5B94, (s32 *) &obj);
    }
    return obj;
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Hd;
extern "C" void func_000CC94C(struct Hd *, s32 *);
extern "C" void *scePaf_F1546D14(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) {
    void *mb = ((void *(*)(void *, void *, void *, void *, void *)) func_000CBF80)(a0, a1, a4, a5, a6);
    if (mb != 0) {
        ((s32 (*)(void *, void *, paf::SurfaceRCPtr<paf::Surface>)) func_000CAD94)(mb, a2, paf::SurfaceRCPtr<paf::Surface>(0));
        ((s32 (*)(void *, void *, paf::SurfaceRCPtr<paf::Surface>)) func_000CAD94)(mb, a3, paf::SurfaceRCPtr<paf::Surface>(0));
        func_000CB990(mb);
        func_000CC94C((struct Hd *) &D_001A5B94, (s32 *) &mb);
    }
    return mb;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_F1546D14);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION < 200
struct MsgBox_Space_150 {
    float unk0;
    float unk4;
    u8 pad8[0x24 - 0x8];
    float unk24;
    u8 pad28[0xE8 - 0x28];
    float unkE8;
    struct Sub { u8 pad[0x1C]; float unk1C; } *unkEC;
    void GetSpaceInfo(paf::MessageBox::SpaceInfo *info);
};
void MsgBox_Space_150::GetSpaceInfo(paf::MessageBox::SpaceInfo *info) {
    float w, h;
    ((void (*)(void *, float *, float *)) func_000C990C)(this, &w, &h);
    info->unk0 = this->unk0;
    info->unk4 = (float)((double)(this->unkE8 - this->unk24) * 0.5 - (double)this->unkEC->unk1C - (double)h - (double)this->unk4);
    info->unk8 = this->unkE8;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);
#endif
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_FE575092);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6C3BBB68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 scePaf_FA05BF7B(Obj_FA05 *self, s32 val) {
    WStr_FA05 s(D_001992F8);
    if (self->unk80 == 0 || self->unk98 == 0) return 0;
    self->unk98->ChangeValue((float) val, 0.0f, 0);
    u16 buf[8];
    sce_paf_private_swprintf(buf, 8, D_001992FC, val);
    func_000B95A0(&s, buf, sce_paf_private_wcslen(buf));
    func_000B95A0(&s, self->unkA0, self->unkA4);
    ((void (*)(void *, WStr_FA05 *, s32)) (*(void ***) self->unk9C)[0xB0 / 4])(self->unk9C, &s, 0);
    return 1;
}

void func_000CC600(s32 initialize_p, s32 priority) {
    s32 tmp[4];
    if (priority == 0xFFFF && initialize_p == 1)
        ((void (*)(void *, void *))func_000CCB4C)(&D_001A5B94, tmp);
    if (priority == 0xFFFF && initialize_p == 0)
        func_000CCB88((N88 **)&D_001A5B94);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC600);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CC6D0(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC6D0);
#endif

#if FW_VERSION >= 150
void func_000CC710(struct Unk_func_000CC710_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CC720(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC720);
#endif

#if FW_VERSION >= 150
void ***func_000CC760(void ***arg0, struct Unk_func_000CC760_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000CC760_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CC7C8(VP000CC7C8 *v, s32 *x) {
    if (v->cap < v->n + 1) {
        func_000CC9CC((V_000CC9CC *)v, v->cap + 10);
    }
    void **d = v->data + v->n;
    if (d != 0) *d = *(void **)x;
    v->n++;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC7C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CC83C(VP000CC83C *v, s32 *x) {
    if (v->cap < v->n + 1) {
        func_000CCA8C((V_000CCA8C *)v, v->cap + 10);
    }
    void **d = v->data + v->n;
    if (d != 0) *d = *(void **)x;
    v->n++;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC83C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Ss_C8B0 {
    char *d;
    int n;
    Ss_C8B0 *Assign(Ss_C8B0 *o);
};
Ss_C8B0 *Ss_C8B0::Assign(Ss_C8B0 *o) {
    if (this->d != (char*)&D_001ABCF4) sce_paf_private_free2(this->d);
    int n = o->n;
    if (n == 0) {
        this->d = (char*)&D_001ABCF4;
        this->n = 0;
        return this;
    }
    char *p = (char *)sce_paf_private_malloc2((n + 1) << 1);
    this->d = p;
    int m = o->n;
    this->n = m;
    sce_paf_private_memcpy(p, o->d, m * 2 + 2);
    return this;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC8B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Nd_b8 { Nd_b8 *a; Nd_b8 *b; s32 v; };
struct Hd_b8 {
    Nd_b8 *h;
    s32 c;
    void Push(s32 *q);
};
void Hd_b8::Push(s32 *q) {
    Nd_b8 *n = (Nd_b8 *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = this->h->a;
    this->c++;
    n->b = this->h;
    this->h->a->b = n;
    this->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC94C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC9CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCA8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CCB4C(void **a) { a[1] = 0; void **n = (void **)sce_paf_private_malloc2(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCB4C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct N88_b8 { N88_b8 *a; N88_b8 *b; };
struct N88Head_b8 {
    N88_b8 *head;
    void Free();
};
void N88Head_b8::Free() {
    N88_b8 *h = this->head;
    N88_b8 *n = h->b;
    while (n != h) {
        N88_b8 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = this->head;
    }
    sce_paf_private_free2(h);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCB88);
#endif

void func_000CCBE0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_000CCC00(void *p) {
    sce_paf_private_free(p);
}

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199360);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_001A5BAC;
extern void *D_001A5BB0;
struct Dtor_CCF44;
extern Dtor_CCF44 *D_001A5BB4;
extern void *D_001A5BB8;
extern "C" void sceDisplaySetMode(s32, s32, s32);
extern "C" void func_0015A38C(void *, void *);
extern "C" void func_0015A3D0(void *, void *);
extern "C" void func_00151D28(void *, void *);
extern "C" void func_00151D6C(void *, void *);
extern "C" void func_0011BEFC(void *);
extern "C" void func_000C2B98(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_000C3118(void *, RcPtr_CAF88);
extern "C" void func_000C3250(void *, s32, s32);
extern "C" s32 func_000CDA98(void *, void *);
extern "C" void func_000CCC1C(s32 a0, s32 a1, s32 a2, void *a3) {
    func_0015A38C((void *) func_000CCBE0, (void *) func_000CCC00);
    func_0015A3D0((void *) func_000CCBE0, (void *) func_000CCC00);
    func_00151D28((void *) func_000CCBE0, (void *) func_000CCC00);
    func_00151D6C((void *) func_000CCBE0, (void *) func_000CCC00);
    RcPtr_CAF88 surf(0);
    if (a0 == 1) {
        void *s = ::operator new(0x84);
        func_0011BEFC(s);
        func_0000C8BC((s32) &surf, (s32) s);
    } else {
        void *s = ::operator new(0x84);
        func_000C2B98(s, 0x1E0, 0x110, 3, 2, 0x64, 0);
        func_0000C8BC((s32) &surf, (s32) s);
        sceDisplaySetMode(0, 0x1E0, 0x110);
    }
    void *g = ::operator new(4);
    D_001A5BAC = (s32) (func_000C3118(g, surf), g);
    void *mem = (void *) sce_paf_private_memalign(0x40, a1);
    D_001A5BB0 = mem;
    func_000C3250(mem, a1, a0 != 0);
    if (D_001A5BB8 != 0) {
        sce_paf_private_free(D_001A5BB8);
    }
    if (D_001A5BB4 != 0) {
        delete (RcObj_CAF88 *) D_001A5BB4;
    }
    D_001A5BB8 = (void *) sce_paf_private_memalign(0x10, a2);
    void *sp = ::operator new(0x1C);
    new (sp) paf::SurfacePool(D_001A5BB8, a2, "Text");
    D_001A5BB4 = (Dtor_CCF44 *) sp;
    func_000CDA98(sp, a3);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCC1C);
#endif

void func_000CCE8C(float arg0) {
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_001A5BAC;
extern "C" {
void func_000CDB84(void);
void func_000D5CFC(float);
void func_000C36A0(void);
void func_0006C5BC(s32);
void func_000C3778(s32);
void func_0006C964(s32);
}
extern "C" void func_000CCE94(float dt) {
    func_000CDB84();
    func_000D5CFC(dt);
    func_000C36A0();
    func_0006C5BC(D_001A5BAC);
    func_000C3778(D_001A5BAC);
    func_0006C964(D_001A5BAC);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCE94);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_001A5BAC;
extern void *D_001A5BB0;
struct Dtor_CCF44;
extern Dtor_CCF44 *D_001A5BB4;
extern void *D_001A5BB8;
extern "C" void sceDisplaySetMode(s32, s32, s32);
extern "C" void func_0015A38C(void *, void *);
extern "C" void func_0015A3D0(void *, void *);
extern "C" void func_00151D28(void *, void *);
extern "C" void func_00151D6C(void *, void *);
extern "C" void func_0011BEFC(void *);
extern "C" void func_000C2B98(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_000C3118(void *, RcPtr_CAF88);
extern "C" void func_000C3250(void *, s32, s32);
extern "C" s32 func_000CDA98(void *, void *);
extern s32 D_001A5BAC;
extern "C" void func_000CDB84();
extern "C" void func_0006B2E4(s32);
extern "C" void func_000C3778(s32);
extern "C" void func_000C36A0();
extern "C" void func_000CCE94(float x);
extern s32 D_001A5BAC;
extern "C" void func_000C3B04(s32);
extern "C" void func_000CCE8C(float);
extern "C" void func_000CCF10(float f);
struct Dtor_CCF44 { virtual ~Dtor_CCF44(); };
extern void *D_001A5BB0;
extern Dtor_CCF44 *D_001A5BB4;
extern void *D_001A5BB8;
extern "C" s32 func_000CDB14(void);
extern "C" void func_000D5CB0();
extern "C" void func_00073B80(void);
extern "C" void func_000C34F0(void *);
extern "C" void func_000CD0E4(u32 a, s32 b, s32 c, s32 d);
extern "C" void func_000C34F0(void *);
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);
extern "C" void func_000CD1A8(char *p, char *q);
extern "C" void func_000CD1F8(char *p, char *q);
struct Vec_CD248 {
    paf::PhEvent *d;
    s32 n;
    inline s32 size() const { return n; }
};
struct Obj_CD248 {
    s32 f0;
    Vec_CD248 vec;

    s32 Fn_000CD248(paf::PhEvent *out, s32 idx);
};
template<class T> struct IterCD {
    T *p;
    IterCD() {}
    IterCD(T *x) : p(x) {}
    IterCD(const IterCD &o) : p(o.p) {}
    ~IterCD() {}
    IterCD &operator+=(s32 n) { p += n; return *this; }
    IterCD operator+(s32 n) const { IterCD t(*this); return t += n; }
};
struct EntCD { u8 d[0x20]; };
struct Vec_CD56C;
struct VecIter_CD56C;
extern "C" VecIter_CD56C func_000CD56C(Vec_CD56C *, const VecIter_CD56C &, const VecIter_CD56C &);
extern "C" s32 func_000CD248(void *, void *, s32);
struct VecCD {
    EntCD *data;
    s32 sz;
    s32 size() const { return sz; }
    IterCD<EntCD> begin() { return IterCD<EntCD>(data); }
    IterCD<EntCD> erase(IterCD<EntCD> pos) {
        return ((IterCD<EntCD> (*)(VecCD *, IterCD<EntCD>, IterCD<EntCD>))func_000CD56C)(this, pos, pos + 1);
    }
};
struct ObjCD { s32 f0; VecCD vec; 
    s32 Fn_000CD2B0(void *a1);
};
struct VecIter_CD56C {
    paf::PhEvent *p;
    VecIter_CD56C() {}
    VecIter_CD56C(paf::PhEvent *q) : p(q) {}
    VecIter_CD56C(const VecIter_CD56C &o) : p(o.p) {}
    ~VecIter_CD56C() {}
    s32 operator-(const VecIter_CD56C &o) const { return p - o.p; }
    VecIter_CD56C operator+(s32 n) const { return VecIter_CD56C(p + n); }
    VecIter_CD56C add(s32 n) const { VecIter_CD56C t = *this; t.p += n; return VecIter_CD56C(t); }
};
struct Vec_CD56C {
    paf::PhEvent *d;
    s32 n;
    s32 cap;
    s32 size() const { return n; }
    paf::PhEvent &operator[](int i) { return d[i]; }
    VecIter_CD56C begin() const { return VecIter_CD56C(d); }

    s32 Fn_000CD96C(s32 n);
};
extern "C" VecIter_CD56C func_000CD6C0(Vec_CD56C *v, const VecIter_CD56C &pos, const paf::PhEvent &val);
static inline VecIter_CD56C insert_73E44(Vec_CD56C *v, VecIter_CD56C pos, const paf::PhEvent &val) {
    return func_000CD6C0(v, pos, val);
}
struct Obj_73E44 {
    s32 f0;
    Vec_CD56C vec;

    bool Push(const paf::PhEvent *val, s32 idx);
};
struct Vec_CD56C;
extern "C" void func_000CD8B8(Vec_CD56C *, s32);
extern "C" s32 func_000CD3B8(ObjCD *a0, s32 a1);
extern "C" void func_0007B0E4(void);
extern "C" void func_000D50E0(void *, void *);
extern "C" s32 func_000D5170(char *);
extern void *D_001397E4;
extern "C" s32 func_000CDA98(void *a, void *b);
extern void *D_001397E4;
extern "C" void func_0007B134(void);
extern "C" s32 func_000CDB14(void);
void func_000CCEEC(float) { func_000C3B04(D_001A5BAC); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCEEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CCF10(float f) { func_000CCE8C(f); func_000CCE94(f); func_000CCEEC(f); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCF10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CCF44(void) {
    ((void (*)(s32)) func_000C31F4)(D_001A5BAC);
    delete (Dtor_CCF44 *) D_001A5BAC;
    D_001A5BAC = 0;
    if (D_001A5BB0 != 0) {
        sce_paf_private_free(D_001A5BB0);
    }
    func_000CDB14();
    delete D_001A5BB4;
    D_001A5BB4 = 0;
    if (D_001A5BB8 != 0) {
        sce_paf_private_free(D_001A5BB8);
        D_001A5BB8 = 0;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCF44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00073B80(void) { func_000D5CB0(); }
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073B80);
#endif

#if FW_VERSION >= 150
void func_000CD02C(void) {
    ((void (*)(void))func_000D5CE4)();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CD048(u32 type, u32 a, u32 b, u32 c, u32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, 0, 0, 0, 0);
    ev->unk8 = (a & 0xF) << 20 | (b & 0xF) << 16 | (c & 0xFF) << 8 | (d & 0xFF);
    func_000C34F0(ev);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD048);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CD0E4(u32 a, s32 b, s32 c, s32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x100000, 0, b, c, d, 0);
    func_000C34F0(ev);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD0E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_000C34F0(ev);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", PhiPostSystemEvent);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006C4B8(paf::PhEvent *, s32);
extern "C" void func_00075908(u32 a0) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a0, 0x100000, 0, 0, 0, 0, 0);
    func_0006C4B8(ev, 1);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075908);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD164);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CD1A8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD1A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CD1F8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD1F8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec_CD248_b8 {
    paf::PhEvent *d;
    s32 n;
    inline s32 size() const { return n; }
};
struct Obj_CD248_b8 {
    s32 f0;
    Vec_CD248_b8 vec;

    s32 Fn_000CD248(paf::PhEvent *out, s32 idx);
};
s32 Obj_CD248_b8::Fn_000CD248(paf::PhEvent *out, s32 idx) {
    if (idx >= this->vec.size() || idx < 0) {
        return 0;
    }
    *out = this->vec.d[idx];
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD248);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 ObjCD::Fn_000CD2B0(void *a1) {
    if (!func_000CD248(this, a1, 0)) return 0;
    this->vec.erase(this->vec.begin());
    return 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD2B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
bool Obj_73E44::Push(const paf::PhEvent *val, s32 idx) {
    if (val == 0 || idx < 0 || idx >= this->vec.size()) {
        return false;
    }
    insert_73E44(&this->vec, this->vec.begin().add(idx), *val);
    return true;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073E44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000CD388(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_000CD8B8((Vec_CD56C *)(a + 4), b);
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD388);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000CD3B8(ObjCD *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        if (a1 >= 0) {
            a0->vec.erase(a0->vec.begin() + a1);
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD3B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075BD0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD42C);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" VecIter_CD56C func_000CD56C(Vec_CD56C *a, const VecIter_CD56C &first, const VecIter_CD56C &last) {
    typedef paf::PhEvent T;
    VecIter_CD56C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        (*a)[f + (i - l)] = (*a)[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        (*a)[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_000CD96C((s32) a, a->cap - 10);
    }
    return VecIter_CD56C(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD56C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" VecIter_CD56C func_000CD6C0(Vec_CD56C *v, const VecIter_CD56C &pos, const paf::PhEvent &val) {
    s32 idx;
    if (v->n == 0) {
        idx = 0;
    } else {
        VecIter_CD56C b = v->begin();
        VecIter_CD56C tmp;
        idx = pos - b;
    }
    if (v->cap < v->n + 1) {
        func_000CD96C((s32) v, v->cap + 10);
    }
    if (v->n > 0) {
        paf::PhEvent *p = &v->d[v->n];
        const paf::PhEvent &last = v->d[v->n - 1];
        if (p != 0) {
            new (p) paf::PhEvent(last);
        }
        for (s32 i = v->n - 1; i > idx; i--) {
            v->d[i] = v->d[i - 1];
        }
        v->d[idx] = val;
    } else {
        paf::PhEvent *p = v->d;
        if (p != 0) {
            new (p) paf::PhEvent(val);
        }
    }
    v->n++;
    return v->begin() + idx;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD6C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CD8B8(Vec_CD56C *v, s32 x_) {
    const paf::PhEvent &x = *(const paf::PhEvent *) x_;
    if (v->cap < v->n + 1) {
        func_000CD96C((s32) v, v->cap + 10);
    }
    paf::PhEvent *p = &v->d[v->n];
    if (p != 0) {
        new (p) paf::PhEvent(x);
    }
    v->n++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD8B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Vec_CD56C::Fn_000CD96C(s32 n) {
    typedef paf::PhEvent T;
    if (this->d == 0) {
        this->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        this->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < this->n; i++) {
        T *src = &(*this)[i];
        T *p = &nd[i];
        if (p != 0) {
            new (p) T(*src);
        }
    }
    for (int i = 0; i < this->n; i++) {
        (*this)[i].~T();
    }
    {
        T *old = this->d;
        sce_paf_private_free2(old);
    }
    this->d = nd;
    this->cap = n;
}

extern "C" void func_0007B0E4(void);
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD96C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDA98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern void *D_001397E4;
extern s32 D_001397E8;
void func_0007D970(void *);
void func_0007B134(void);
void func_0006D1B8(void);
void func_0007B184(void);
void func_000D5528(void *);
}
extern "C" s32 func_000CDB14(void) {
    if (D_001397E4 != 0) {
        func_0007D970(D_001397E4);
        if (D_001397E4 != 0) {
            ((void (*)(void *))(*(void ***)D_001397E4)[1])(D_001397E4);
        }
        D_001397E4 = 0;
    }
    func_0007B134();
    *(s32 *)D_00139800 = 0;
    func_0006D1B8();
    return 0;
}

#if FW_VERSION == 150
extern "C" { extern s32 D_00138918, D_0013891C; }
#define G_CDB84_A ((u32)D_00138918)
#define G_CDB84_B ((u32)D_0013891C)
#else
extern "C" { extern s32 D_00124404; extern M2C_UNK D_00124408; }
#define G_CDB84_A ((u32)D_00124404)
#define G_CDB84_B ((u32)D_00124408)
#endif

extern "C" void func_000CDB84(void) {
    func_0007B184();
    D_001397E8++;
    if (G_CDB84_A + G_CDB84_B < (u32)D_001397E8) {
        D_001397E8 = 0;
    }
    if (D_001397E4 != 0) {
        func_000D5528(D_001397E4);
    }
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDB14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDB84);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern s32 D_00138918; extern s32 D_0013891C;
extern void *D_001397E4;
extern "C" void func_000D5528(void *);

extern "C" void func_0007461C(s32 a, s32 b);

extern "C" extern s32 D_00124404;
extern "C" extern M2C_UNK D_00124408;
void func_0007461C(s32 a, s32 b) { D_00124404 = a; D_00124408 = b; }
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074700);
#endif

#if FW_VERSION == 150
extern s32 D_00138918; extern s32 D_0013891C;
extern void *D_001397E4;
extern "C" void func_000D5528(void *);

extern "C" void func_0007461C(s32 a, s32 b);

void func_0007461C(s32 a, s32 b) { D_00138918 = a; D_0013891C = b; }
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Chunk50_CDBF8 { u8 data[0x50]; };
struct Deque170_CDBF8 {
    u32 unk0;
    u32 unk4;
    Chunk50_CDBF8 **chunks;
};
struct PhText150_CDBF8 {
    u8 pad0[0x148];
    u32 count;
    u8 pad14C[0x24];
    Deque170_CDBF8 deq;
    u8 pad17C[0xC];
    u32 flags188;
};
extern "C" void func_000CDBF8(void *text_v, s32 a1) {
    for (u32 i = 0; i < ((PhText150_CDBF8 *) text_v)->count; i++) {
        Deque170_CDBF8 *deq = &((PhText150_CDBF8 *) text_v)->deq;
        ((s32 (*)(void *, s32)) func_000D49D0)(&deq->chunks[(s32) i >> 3][i & 7], a1);
    }
    ((PhText150_CDBF8 *) text_v)->flags188 |= 0x8001;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDBF8);
#endif

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199370);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199374);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196E08);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196E88);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196F10);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE40);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00196FC4);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197044);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001970CC);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019928C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001980D4_v271);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197104);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CD00);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CD80);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE08);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CE40);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CEBC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CF3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CFC4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001934B4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019199C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018D90C);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0018CFFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012D900);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B2DC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DA00);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DA34);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DAAC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B488);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B50C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011BEC0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001196C0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B540);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199380);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199400);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199488);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001994C0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019953C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001995BC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199644);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019967C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001996F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076450);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000765C0);

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PhSTextBase_Dtor150 {
    virtual ~PhSTextBase_Dtor150() {}
};
struct PhSText_Dtor150 : public PhSTextBase_Dtor150 {
    u8 pad04[0x30];
    u8 f34[0x0C];
    s32 f40[0x4C];
    u8 f170[0x0C];
    u8 f17C[0x14];
    s32 sema190;
    virtual ~PhSText_Dtor150();
};
PhSText_Dtor150::~PhSText_Dtor150() {
    ((void (*)(void *))func_000D0C18)(this);
    sceKernelDeleteSema(this->sema190);
    func_000D14EC(this->f17C);
    func_000D0FC4(this->f170);
    func_000C5A2C(this->f40);
    ((void(*)(void *))func_0000C450)(this->f34);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076730);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDC94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDE04);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDF74);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 150 || FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDFD8);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE03C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern void *D_001397E4;
extern "C" {
s32 func_000D5494(void *, void *);
void func_000D0CD4(void *);
s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
void func_000D1098(void *, s32, void *);
}
struct PhTextDestroy_150 {
    void (**vt)(void *);
    u8 pad4[0x18C - 4];
    bool dead18C;
    void Destroy();
};
void PhTextDestroy_150::Destroy() {
    if (this) {
        this->dead18C = true;
        void *g = D_001397E4;
        if (g == 0 || ((s32 (*)(void *, void *)) func_000D5494)(g, this)) {
            this->vt[1](this);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE0A8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000768C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE108);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE480);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074E3C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE4E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076CA4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE548);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F08);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F10);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F24);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F2C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F34);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074F3C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE5EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075048);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075068);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE728);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE7E4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE8C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000770FC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007710C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007711C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE9D0);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000CEC8C(s32 o_v) {
    char *p = (char *) o_v + 0x40;
    ((void (*)(char *)) func_000C5E7C)(p);
    *(float *) ((char *) o_v + 0x158) = ((float (*)(void *)) func_000C6480)(p);
    ((void (*)(void *)) func_000D0CD4)((void *) o_v);
    ((void (*)(void *, s32)) func_000CDBF8)((void *) o_v, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEC8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct WStr_CECE4_150 {
    u16 *p;
    bool operator==(const WStr_CECE4_150 &o) const {
        return *p == *o.p && sce_paf_private_wcscmp(p, o.p) == 0;
    }
    bool operator!=(const WStr_CECE4_150 &o) const {
        return !(*this == o);
    }
};
struct Obj_CECE4_150 {
    u8 pad0[0x34];
    WStr_CECE4_150 str;
    u8 pad38[0x124];
    s32 f15C;
    u8 pad160[0x28];
    u32 flags;
    u8 pad18C[0x4];
    s32 sema;
    s32 SetText(WStr_CECE4_150 *str);
};
s32 Obj_CECE4_150::SetText(WStr_CECE4_150 *str) {
    sceKernelWaitSema(this->sema, 1, 0);
    if (this->str != *str) {
        ((void (*)(WStr_CECE4_150 *, WStr_CECE4_150 *)) func_000CC8B0)(&this->str, str);
        this->f15C = 0;
        this->flags &= ~0x20;
        ((void (*)(Obj_CECE4_150 *, s32)) func_000CDBF8)(this, 0);
    }
    sceKernelSignalSema(this->sema, 1);
    ((void (*)(Obj_CECE4_150 *)) func_000D0C18)(this);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CECE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Ss_4CE60;
extern "C" {
Ss_4CE60 *func_0000C4F0(Ss_4CE60 *, const u16 *, int);
Ss_4CE60 *func_000D1544(Ss_4CE60 *, Ss_4CE60 *, int, int);
}
extern "C" s32 func_000CED9C(u8 *a0, void *out, u32 pos, u32 len) {
    u32 *str = (u32 *)(a0 + 0x34);
    u32 sz = str[1];
    if (pos < sz) {
        u32 rem = sz - pos;
        if (rem < len) len = rem;
        u8 tmp[0x10];
        ((void (*)(void *, void *, u32, u32)) func_000D1544)(tmp, str, pos, len);
        ((void (*)(void *, void *)) func_000CC8B0)(out, tmp);
        ((void (*)(void *)) func_0000C450)(tmp);
    } else {
        ((void (*)(void *, s32, s32)) func_0000C4F0)(out, 0, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CED9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct DeqRef_CEE18_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
};
struct DeqOwner_CEE18_150 {
    u8 pad[0x170];
    DeqRef_CEE18_150 dq;
};
extern "C" s32 func_000CEE18(struct PafDequeOwner *p_v, s32 idx, s32 a) {
    DeqRef_CEE18_150 *d = &((DeqOwner_CEE18_150 *) p_v)->dq;
    if ((u32) idx >= d->count) {
        ((void (*)(DeqRef_CEE18_150 *, s32, void *)) func_000D1098)(d, idx + 1, p_v);
    }
    ((void (*)(void *, s32)) func_000D4884)(d->blocks[idx >> 3] + (idx & 7) * 0x50, a);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEE18);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C82C8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEEAC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct ObjD53C8;
extern "C" {
float func_0010A634(float);
float sce_paf_private_floorf(float);
void func_0007C764(void *, u32, s32);
s32 func_000D53C8(ObjD53C8 *, void *);
float func_0014DE90(float);
void func_000D470C(void *, const vec4 *, const void *, float);
s32 func_000D4488(void *, const vec4 *, const void *, float);
s32 func_000D4204(void *, const vec4 *, const vec4 *, const void *);
void func_000D47C8(void *, const vec4 *, const void *, float);
void func_000CFA94(void *, const vec4 *, s32);
}

struct WStr_CEF_150 {
    u16 *p;
    u32 len;
    inline const u16 &at(u32 i) const { return p[i]; }
    inline u32 size() const { return len; }
};

struct Deq_CEF_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline void *at(s32 idx) {
        return (void *)(blocks[idx >> 3] + (idx & 7) * 0x50);
    }
    inline u32 size() const { return count; }
};

struct Text_CEF14_150 {
    u8 pad00[0x34];
    WStr_CEF_150 str;
    u8 pad3C[0x18];
    float f54;
    u8 pad58[0x20];
    float f78;
    u8 pad7C[0xA4];
    float f120;
    u8 pad124[0xC];
    float f130;
    float f134;
    u8 pad138[0xE];
    s16 f146;
    u8 pad148[0x8];
    float f150;
    float f154;
    float f158;
    u8 pad15C[0x14];
    Deq_CEF_150 dq;
    u8 pad17C[0xC];
    u32 f188;
    u8 f18C;
    void Layout();
};

void Text_CEF14_150::Layout() {
    float scale = this->f54;
    if (0.0f < scale) {
        if (this->f188 & 1) {
            u32 maxW = (u32)func_0010A634(this->f120 / scale);
            s16 attr = this->f146;
            u32 pos = 0;
            u32 flags = (u8)attr;
            u32 maxLineW = 0;
            u32 lineW = (attr & 0x10) ? 0 : maxW;
            this->f134 = 0.0f;

            s32 lineIdx = 0;
            do {
                if (this->dq.size() < (u32)(lineIdx + 1)) {
                    ((void (*)(PafDequeRef *, s32, void *)) func_000D1098)((PafDequeRef *)&this->dq, lineIdx + 1, this);
                }
                u32 outW;
                u32 nextPos = ((u32 (*)(void *, u32, u32, u32 *)) &func_0007BC14)(this->dq.at(lineIdx), pos, lineW, &outW);
                if (nextPos == pos && pos != 0 && this->str.at(pos - 1) != 0x0A) {
                    break;
                }
                lineIdx++;
                this->f134 += this->f158;
                if (maxLineW < outW) {
                    maxLineW = outW;
                }
                if (nextPos == pos) {
                    break;
                }
                if (this->f18C != 0) {
                    break;
                }
                pos = nextPos;
            } while (pos <= this->str.size());

            ((void (*)(PafDequeRef *, s32, void *)) func_000D1098)((PafDequeRef *)&this->dq, lineIdx, this);
            this->f130 = (float)maxLineW * 0.015625f * scale;
            if (this->dq.size() >= 2) {
                this->f134 += (float)(this->dq.size() - 1) * this->f78;
            }
            if (flags & 0x10) {
                maxW = (maxLineW + 0x3F) >> 6;
            }
            if (flags & 0x20) {
                for (u32 i = 0; this->f18C == 0 && i < this->dq.size(); i++) {
                    func_0007C764(this->dq.at(i), maxW, 1);
                }
            } else {
                u32 first = (u32)sce_paf_private_floorf(this->f150);
                u32 vis = (u32)func_0010A634(this->f154);
                u32 endLine = first + vis;
                if (endLine > this->dq.size()) {
                    endLine = this->dq.size();
                }
                for (u32 i = 0; this->f18C == 0 && i < this->dq.size(); i++) {
                    func_0007C764(this->dq.at(i), maxW, ((float)i >= this->f150) & (i < endLine));
                }
            }
        }
    }
}

struct PhSTextStyle_150 {
    u8 pad00[0x14];
    float f14;
    s32 f18;
    u8 pad1C[0x1C];
    float f38;
    inline float getAscent() const {
        return (float)f18 * 0.015625f * f14;
    }
};

struct PhSTextLine_150 {
    u8 pad00[0x40];
    float f40;
    u8 pad44[0xC];
};

struct PhSTextDeq_150 {
    u32 count;
    u32 unk4;
    u8 **blocks;
    inline PhSTextLine_150 *at(u32 idx) {
        return (PhSTextLine_150 *)(blocks[(s32)idx >> 3] + (idx & 7) * 0x50);
    }
    inline u32 size() const { return count; }
};

struct PhSTextExtra_150 {
    u32 f00;
    u32 f04;
    inline u32 size() const { return f04; }
};

struct Text_CF368_150 {
    u8 pad00[0x8];
    s32 f08;
    u8 f0C;
    u8 pad0D[0x3];
    float f10;
    u8 pad14[0xC];
    vec4 f20;
    s32 f30;
    u8 pad34[0xC];
    PhSTextStyle_150 f40;
    u8 pad7C[0x34];
    u8 fB0;
    u8 padB1[0x2F];
    u8 fE0;
    u8 padE1[0x3F];
    float f120;
    float f124;
    float f128;
    u8 pad12C[0x14];
    float f140;
    u16 f144;
    u8 pad146[0x2];
    u32 f148;
    u8 pad14C[0x4];
    float f150;
    float f154;
    float f158;
    s32 f15C;
    u32 f160;
    u8 f164;
    u8 pad165[0x3];
    s32 f168;
    float f16C;
    PhSTextDeq_150 dq;
    PhSTextExtra_150 extra;
    u8 pad184[0x4];
    u32 f188;
    s32 unk18C;
    s32 Render(s32 unused, const vec4 *inCol);
};

s32 Text_CF368_150::Render(s32 unused, const vec4 *inCol) {
    if (this->f0C == 0) {
        return -1;
    }

    vec4 col;
    col = *inCol;
    col.w *= this->f10;

    if (this->f148 != 0 && col.w >= 0.03f && this->f158 > 0.0f) {
        u16 align = this->f144;
        u32 startLine = (u32)sce_paf_private_floorf(this->f150);
        float frac = this->f150 - (float)startLine;
        u32 endLine = (u32)func_0010A634(this->f150 + this->f154);
        if (endLine > this->f148) {
            endLine = this->f148;
        }

        vec4 pos = this->f20;
        switch (align & 0xF) {
        case 2:
            pos.x -= this->f120;
            break;
        case 3:
            if (this->f120 > this->f140) {
                pos.x -= func_0014DE90(this->f140 * 0.5f);
                break;
            }
        case 0:
            pos.x -= func_0014DE90(this->f120 * 0.5f);
            break;
        }

        switch (align & 0xF0) {
        case 0:
            pos.y += func_0014DE90(this->f124 * 0.5f);
            break;
        case 0x20:
            pos.y += this->f124;
            break;
        case 0x40:
            if (startLine < endLine) {
                pos.y += (float)(endLine - startLine - 1) * (this->f158 + this->f40.f38);
            }
        case 0x30:
            pos.y += func_0014DE90(this->f40.getAscent());
            break;
        }

        switch (align & 0xF00) {
        case 0x100:
            pos.z -= this->f128 * 0.5f;
            break;
        case 0x200:
            pos.z += this->f128 * 0.5f;
            break;
        }

        float baseY = pos.y;
        s32 hasCaretPos = 0;
        float bottomY = baseY - this->f124;
        float scrollOff = 0.0f;
        if (startLine < this->f148) {
            scrollOff = frac * this->f158;
        }

        ((void (*)(s32))func_00069608)(this->f08);

        u32 i;
        float yOff = 0.0f;
        for (i = startLine; i < endLine; i++) {
            float y = baseY + scrollOff + yOff;
            pos.y = y;
            float alpha;
            if (y < bottomY + this->f158) {
                alpha = (y - bottomY) / this->f158;
            } else if (y > baseY) {
                alpha = 1.0f - (y - baseY) / this->f158;
            } else {
                alpha = 1.0f;
            }
            PhSTextLine_150 *ln = this->dq.at(i);
            ln->f40 = alpha;
            if (this->extra.size() != 0) {
                func_000D470C(ln, &pos, &this->f40, col.w);
            }
            yOff -= this->f158 + this->f40.f38;
        }

        if (this->fE0 != 0) {
            if (this->f30 != 0) {
                ((void (*)(s32))func_00069608)(this->f30);
            }
            float yOff2 = 0.0f;
            for (i = startLine; i < endLine; i++) {
                pos.y = baseY + scrollOff + yOff2;
                func_000D4488(this->dq.at(i), &pos, &this->f40, col.w);
                yOff2 -= this->f158 + this->f40.f38;
            }
        }
        if (this->fE0 != 0 && this->f30 != 0) {
            ((void (*)(s32))func_00069608)(this->f08);
        }

        vec4 caretPos;
        float yOff3 = 0.0f;
        for (i = startLine; i < endLine; i++) {
            pos.y = baseY + scrollOff + yOff3;
            if (func_000D4204(this->dq.at(i), &pos, &col, &this->f40) == 0) {
                if (((s32 (*)(void *)) func_000D0574)(this) != 0) {
                    this->f188 |= 0x8001;
                }
            }
            if (this->extra.size() != 0) {
                func_000D47C8(this->dq.at(i), &pos, &this->f40, col.w);
            }
            yOff3 -= this->f158 + this->f40.f38;
            if (i == this->f160) {
                hasCaretPos = 1;
                caretPos = pos;
            }
        }

        if (this->f164 != 0) {
            if (this->fB0 != 0) {
                if (hasCaretPos != 0 && ((s32 (*)(void *)) func_000D0574)(this) != 0) {
                    func_000CFA94(this, &caretPos, this->f15C);
                }
            }
        }
    }

    if (this->f188 & 0x8000) {
        if (D_001397E4 != 0) {
            func_000D53C8((ObjD53C8 *) D_001397E4, this);
        }
        this->f188 &= ~0x8000;
    }

    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEF14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CF368);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
    void sceGumPushMatrix(void);
    void sceGumTranslate(const void *);
    void sceGumScale(const void *);
    void sceGumPopMatrix(void);
}
extern float D_001996F8[];
struct Obj_CFA94 {
    u8 pad0[0x158];
    float f158;
    u8 pad15C[0xC];
    u32 f168;
    float f16C;
};
extern "C" void func_000CFA94(void *a0, const vec4 *a1, s32 a2) {
    if ((u32)D_001397E8 < G_CDB84_A) {
        struct V3 { float x, y, z; };
        V3 pos;
        V3 scale;
        pos.x = func_0014DE90(a1->x + ((Obj_CFA94 *)a0)->f16C - 1.0f);
        pos.y = a1->y;
        pos.z = a1->z;
        scale.x = 2.0f;
        scale.y = ((Obj_CFA94 *)a0)->f158;
        scale.z = 1.0f;
        sceGuColor(((Obj_CFA94 *)a0)->f168);
        sceGuDisable(9);
        sceGumPushMatrix();
        sceGumTranslate(&pos);
        sceGumScale(&scale);
        sceGumDrawArray(4, 0x1E0, 4, 0, D_001996F8);
        sceGumPopMatrix();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFA94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000CFB7C(void *arg0, float fparg0) {
    float var_f12;

    var_f12 = fparg0;
    if (var_f12 < 0.0f) {
        var_f12 = 0.0f;
    }
    if (*(float *) ((u8 *) arg0 + 0x150) == var_f12) {

    } else {
        *(float *) ((u8 *) arg0 + 0x150) = var_f12;
        ((void (*)(void *)) func_000D0CD4)(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFB7C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000CDBF8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf7PhSText15SetColumnOffsetEf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_001397E8;

s32 func_000CFC48(struct PafSTextObj *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = -1;
    if (arg0->unk38 >= arg1) {
        if (arg0->unk158 != arg1) {
            goto block_3;
        }
        if (arg0->unk184 & 0x20) {
block_3:
            arg0->unk158 = arg1;
            arg0->unk184 = arg0->unk184 & ~0x20;
            func_000D0D3C((PhText_D0D3C *) arg0);
        }
        D_001397E8 = 0;
        var_a2 = 0;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFC48);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_001397E8;
extern "C" s32 func_000CFCB0(char *p, u32 n) {
    s32 r = -2;
    if (!(*(u32 *)(p + 0x188) & 0x20)) {
        r = 0;
        if (n != 0) {
            u32 cur = *(u32 *)(p + 0x15C);
            if (cur < n) n = cur;
            *(u32 *)(p + 0x15C) = cur - n;
            func_000D0D3C((PhText_D0D3C *) p);
            D_001397E8 = 0;
            r = n;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFCB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s32 D_001397E8;
struct Txt_CFD10_150 {
    u8 pad0[0x38];
    u32 lim38;
    u8 pad3C[0x15C - 0x3C];
    u32 cur15C;
    u8 pad160[0x188 - 0x160];
    u32 flags188;
    s32 Method(u32 n);
};
s32 Txt_CFD10_150::Method(u32 n) {
    if (this->flags188 & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = this->cur15C;
    u32 lim = this->lim38;
    if (lim < cur + n) n = lim - cur;
    this->cur15C = cur + n;
    ((void (*)(void *))func_000D0D3C)(this);
    D_001397E8 = 0;
    return n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFD10);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" u32 func_000CFD84(struct PafSTextObj *arg0, u32 arg1);

u32 func_000CFD84(struct PafSTextObj *arg0, u32 arg1) {
    u32 temp_v1;
    u32 var_s0;

    temp_v1 = arg0->unk15C;
    var_s0 = arg1;
    if (temp_v1 < arg1) {
        arg0->unk158 = 0;
        var_s0 = temp_v1;
        func_000D0D3C((PhText_D0D3C *)arg0);
    }
    if (var_s0 != 0) {
        u32 c = arg0->unk15C;
        s32 f = arg0->unk184;
        arg0->unk15C = c - var_s0;
        D_001397E8 = 0;
        arg0->unk184 = f | 0x8020;
    }
    return var_s0;
}

extern "C" u32 func_000CFDFC(struct PafSTextObj *a0, u32 a1);

extern "C" u32 func_000CFDFC(struct PafSTextObj *a0, u32 a1) {
    u32 cur = a0->unk15C;
    u32 max = a0->unk144;
    if (cur + a1 >= max) {
        a1 = max ? (max - cur - 1) : 0;
        a0->unk158 = a0->unk38;
        func_000D0D3C((PhText_D0D3C *)a0);
    }
    if (a1 != 0) {
        a0->unk15C += a1;
        D_001397E8 = 0;
        a0->unk184 |= 0x8020;
    }
    return a1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFD84);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFDFC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Txt_CFE84_150 {
    u8 pad[0x150];
    float f150;
    float f154;
    u8 pad158[0x160 - 0x158];
    u32 f160;
    u8 pad164[0x188 - 0x164];
    u32 flags188;
    void Method();
};
void Txt_CFE84_150::Method() {
    if (((s32 (*)(void *)) func_000D0574)(this) != 0) {
        if ((float)this->f160 < this->f150) {
            func_000CFB7C(this, (float)this->f160);
        } else if (this->f150 + this->f154 <= (float)this->f160) {
            func_000CFB7C(this, (float)this->f160 - func_0010A634(this->f154) + 1.0f);
        }
    } else {
        this->flags188 |= 0x8010;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFE84);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1) {
    func_000CFFE0((PhSText_D0130 *) arg0, (u32) arg0->unk15C, (const WStr_D0130 *) arg1);
}

struct WStr_D0130 {
    u16 *data;
    u32 len;
};

struct SemaLock_D0130 {
    SceUID *s;
    SemaLock_D0130(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_D0130() { sceKernelSignalSema(*s, 1); }
};

struct PhSText_D0130 {
    u8 pad0[0x34];
    WStr_D0130 str;
    u8 pad3C[0x11C + PAF_P4_150];
    u32 cursor;
    u8 pad15C[0x28];
    u32 flags;
    u32 unk188;
    SceUID sema;
};

struct Ss_4CE60;
#endif

#if FW_VERSION == 150
extern "C" void *func_00077DC8(void *, u32, u32);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" void *func_00077FB8(void *, u32, u32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" Ss_4CE60 *func_000D15A0(Ss_4CE60 *t, s32 pos, const u16 *s, s32 n);
extern "C" void func_00076C80(void *, u32, u32, s32);

extern "C" s32 func_000CFFE0(PhSText_D0130 *st, u32 pos, const WStr_D0130 *strp) {
    const WStr_D0130 &str = *strp;
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&st->sema);
    WStr_D0130 *ws = &st->str;
    if (pos > ws->len) {
        return -1;
    }
    if (str.len != 0) {
        if (pos <= st->cursor) {
            st->cursor += str.len;
            func_000D0D3C((PhText_D0D3C *) st);
        }
        u32 n = str.len;
        func_000D15A0((Ss_4CE60 *) ws, pos, str.data, n);
        func_00076C80(st, pos, pos + str.len, str.len);
    }
    return 0;
}

extern "C" s32 func_000D00DC(PhSText_D0130 *st, s32 arg1) {
    if (arg1 > 0) {
        return func_000D0130(st, st->cursor, arg1);
    }
    arg1 = -arg1;
    if ((u32) arg1 < st->cursor) {
        return func_000D0130(st, st->cursor - arg1, arg1);
    }
    return func_000D0130(st, 0, st->cursor);
}

extern "C" s32 func_000D0130(PhSText_D0130 *st, u32 pos, u32 len) {
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&st->sema);
    WStr_D0130 *ws = &st->str;
    if (pos >= ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (len != 0) {
        if (pos < st->cursor) {
            if (pos + len < st->cursor) {
                st->cursor -= len;
            } else {
                st->cursor = pos;
            }
            func_000D0D3C((PhText_D0D3C *) st);
        }
#if FW_VERSION == 150
        func_00077DC8(ws, pos, len);
#else
        func_00077FB8(ws, pos, len);
#endif
        func_00076C80(st, pos, pos + len, -(s32) len);
    }
    return 0;
}

extern "C" s32 func_000D0244(PhSText_D0130 *st, u32 pos, u32 len, const WStr_D0130 *strp) {
    const WStr_D0130 &str = *strp;
    if (st->flags & 0x20) {
        return -2;
    }
    SemaLock_D0130 lock(&st->sema);
    WStr_D0130 *ws = &st->str;
    if (pos > ws->len) {
        return -1;
    }
    if (ws->len - pos < len) {
        len = ws->len - pos;
    }
    if (pos <= st->cursor) {
        if (pos + len < st->cursor) {
            st->cursor -= (str.len - len);
        } else {
            st->cursor = pos + str.len;
        }
        func_000D0D3C((PhText_D0D3C *) st);
    }
    if (len != 0) {
#if FW_VERSION == 150
        func_00077DC8(ws, pos, len);
#else
        func_00077FB8(ws, pos, len);
#endif
    }
    func_000D15A0((Ss_4CE60 *) ws, pos, str.data, str.len);
    u32 end = (len < str.len) ? (pos + str.len) : (pos + len);
    func_00076C80(st, pos, end, str.len - len);
    return 0;
}
#endif

#if FW_VERSION >= 200
void func_000CFFC0(struct Unk_func_000CFFC0_0 *arg0, s32 arg1) {
    func_000CFFE0((s32) arg0, arg0->unk15C, arg1);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFFE0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D00DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0130);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0244);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Hd;
struct LIter_D1880;
struct LList_D1880;
extern "C" {
s32 func_000D3CB4(u32 *, u32, s32, u32);
void func_000D1800(Hd *, s32 *);
LIter_D1880 *func_000D1880(LIter_D1880 *, LList_D1880 *, LIter_D1880 *, s32 *);
void func_000D3388(void *);
}
struct DeqElem_76C80_150 {
    u8 pad[0x50];
};
struct Deque_76C80_150 {
    u32 f00;
    u32 f04;
    DeqElem_76C80_150 **map;
    DeqElem_76C80_150 &operator[](s32 i) {
        return map[i >> 3][i & 7];
    }
};
struct Span_76C80_150 {
    u32 id;
    u32 start;
    u32 end;
};
struct SpanNode_76C80_150 {
    SpanNode_76C80_150 *prev;
    SpanNode_76C80_150 *next;
    Span_76C80_150 *val;
};
struct SpanIt_76C80_150 {
    SpanNode_76C80_150 *node;
    SpanIt_76C80_150(SpanNode_76C80_150 *n) : node(n) {}
    SpanIt_76C80_150(const SpanIt_76C80_150 &o) : node(o.node) {}
    SpanIt_76C80_150 operator++(int) { SpanIt_76C80_150 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const SpanIt_76C80_150 &o) const { return node != o.node; }
    Span_76C80_150 *operator*() const { return node->val; }
};
struct SpanList_76C80_150 {
    SpanNode_76C80_150 *head;
    SpanIt_76C80_150 begin() { return SpanIt_76C80_150(head->next); }
    SpanIt_76C80_150 end() { return SpanIt_76C80_150(head); }
};
struct Obj_76C80_150 {
    u8 pad[0x146];
    u8 b146;
    u8 pad147;
    s32 f148;
    u8 pad14C[0x170 - 0x14C];
    Deque_76C80_150 deq170;
    SpanList_76C80_150 list17C;
    u8 pad180[0x188 - 0x180];
    u32 flags188;
};
extern s32 D_001397E8;
struct Txt_76C80_150 : Obj_76C80_150 { void Method(u32 arg1, u32 arg2, s32 arg3); };
void Txt_76C80_150::Method(u32 arg1, u32 arg2, s32 arg3) {
    D_001397E8 = 0;
    if (this->b146 != 0) {
        ((void (*)(void *, s32)) func_000CDBF8)(this, 0);
    } else {
        s32 i = this->f148;
        while (i-- > 0) {
            if (((s32 (*)(DeqElem_76C80_150 *, u32, u32, s32)) func_000D3CB4)(&this->deq170[i], arg1, arg2, arg3) != 0) {
                break;
            }
        }
        this->flags188 |= 0x8001;
    }
    SpanIt_76C80_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        if ((*it)->start > arg1) {
            s32 v = (s32)(*it)->start + arg3;
            (*it)->start = (v > (s32)arg1) ? v : (s32)arg1;
        }
        if ((*it)->end > arg1) {
            s32 v = (s32)(*it)->end + arg3;
            (*it)->end = (v > (s32)arg1) ? v : (s32)arg1;
        }
        if ((*it)->start == (*it)->end) {
            sce_paf_private_free(*it);
            it = ((SpanIt_76C80_150 (*)(SpanList_76C80_150 *, SpanIt_76C80_150))func_000D1798)(&this->list17C, it);
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076C80);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0390);
#endif

#if FW_VERSION >= 150
s32 func_000D0574(struct Unk_func_000D0574_0 *arg0) {
    return arg0->unk188 == 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Elem_D0648 {
    u8 pad[0x50];
};
struct Vec_D0648 {
    u32 count;
    u32 cap;
    Elem_D0648 **chunks;
    Elem_D0648 *at(s32 i) { return &chunks[i >> 3][i & 7]; }
};
struct Lock_D0648 {
    s32 *sema;
    Lock_D0648(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~Lock_D0648() { sceKernelSignalSema(*sema, 1); }
};
struct Obj_78D18 {
    u8 pad0[0x170];
    Vec_D0648 vec;
    u8 pad17C[0x14];
    s32 sema;
};
struct Obj_7CF9C_150;
extern "C" void func_0007D018(Obj_7CF9C_150 *, s32);

extern "C" void func_000D0648(u8 *obj) {
    Lock_D0648 lock((s32 *)(obj + 0x190));
    if (D_001397E4 != 0) {
        func_000D5494(D_001397E4, obj);
        *(u32 *)(obj + 0x188) |= 0x8000;
    }
    u32 i = 0;
    Vec_D0648 *v = (Vec_D0648 *)(obj + 0x170);
    while (i < *(u32 *)(obj + 0x170)) {
        func_0007D018((Obj_7CF9C_150 *)v->at(i), 0);
        i++;
    }
}

extern "C" void func_00078D18(Obj_78D18 *a0) {
    Lock_D0648 lock(&a0->sema);
    Vec_D0648 *v = &a0->vec;
    u32 i = 0;
    while (i < a0->vec.count) {
        func_0007D018((Obj_7CF9C_150 *)v->at(i), 1);
        i++;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0648);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078D18);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0580);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0648);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0724);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct SemaLock_D0888_150 {
    SceUID *s;
    SemaLock_D0888_150(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_D0888_150() { sceKernelSignalSema(*s, 1); }
};
struct Chunk50_D07D8 { u8 data[0x50]; };
struct Deque170_D07D8 {
    u32 unk0;
    u32 unk4;
    Chunk50_D07D8 **chunks;
};
struct SpanIt_D0888_150 {
    SpanNode_76C80_150 *node;
    SpanIt_D0888_150() {}
    SpanIt_D0888_150(SpanNode_76C80_150 *n) : node(n) {}
    ~SpanIt_D0888_150() {}
    SpanIt_D0888_150 operator++(int) { SpanIt_D0888_150 tmp = *this; node = node->next; return tmp; }
    bool operator!=(const SpanIt_D0888_150 &o) const { return node != o.node; }
    bool operator==(const SpanIt_D0888_150 &o) const { return node == o.node; }
    Span_76C80_150 *operator*() const { return node->val; }
};
struct SpanList_D0888_150 {
    SpanNode_76C80_150 *head;
    SpanIt_D0888_150 begin() { return SpanIt_D0888_150(head->next); }
    SpanIt_D0888_150 end() { return SpanIt_D0888_150(head); }
};
struct PhText150_D07D8 {
    u8 pad0[0x38];
    u32 strLen;
    u8 pad3C[0x148 - 0x3C];
    s32 count;
    u8 pad14C[0x24];
    Deque170_D07D8 deq;
    SpanList_D0888_150 list17C;
    u8 pad180[0x8];
    u32 flags188;
    u8 pad18C[0x4];
    SceUID sema190;
    void SetRange(u32 a1, u32 a2);
};
void PhText150_D07D8::SetRange(u32 a1, u32 a2) {
    s32 i = this->count;
    while (i-- > 0) {
        Deque170_D07D8 *deq = &this->deq;
        if (((s32 (*)(void *, u32, u32)) func_000D3D14)(&deq->chunks[i >> 3][i & 7], a1, a2) != 0) {
            break;
        }
    }
    this->flags188 |= 0x8001;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D07D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
static inline SpanIt_D0888_150 erase_D0888_150(SpanList_D0888_150 *lst, SpanIt_D0888_150 it) {
    SpanIt_D0888_150 ret;
    ((void (*)(SpanIt_D0888_150 *, SpanList_D0888_150 *, SpanIt_D0888_150 *))func_000D1798)(&ret, lst, &it);
    return ret;
}
static inline SpanIt_D0888_150 insert_D0888_150(SpanList_D0888_150 *lst, SpanIt_D0888_150 it, Span_76C80_150 * const &val) {
    SpanIt_D0888_150 ret;
    ((void (*)(SpanIt_D0888_150 *, SpanList_D0888_150 *, SpanIt_D0888_150 *, Span_76C80_150 **))func_000D1880)(&ret, lst, &it, (Span_76C80_150 **)&val);
    return ret;
}
struct Txt_D0888_150 : PhText150_D07D8 { s32 Method(u32 id, u32 start, u32 len); };
s32 Txt_D0888_150::Method(u32 id, u32 start, u32 len) {
    SemaLock_D0888_150 lock(&this->sema190);
    u32 end = start + len;
    if (start >= this->strLen) {
        return 0;
    }
    if (end > this->strLen) {
        end = this->strLen;
    }
    SpanIt_D0888_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        Span_76C80_150 *sp = *it;
        if (sp->id == id) {
            if (end >= sp->start && start <= sp->end) {
                if (sp->start < start) {
                    start = sp->start;
                }
                if (end < sp->end) {
                    end = sp->end;
                }
                sce_paf_private_free(sp);
                it = erase_D0888_150(&this->list17C, it);
                continue;
            }
            if ((*it)->start < end) {
                break;
            }
        }
        it++;
    }
    Span_76C80_150 *ns = (Span_76C80_150 *)sce_paf_private_malloc(0xC);
    if (ns == 0) {
        return 0;
    }
    ns->id = id;
    ns->start = start;
    ns->end = end;
    if (it == this->list17C.end()) {
        ((void (*)(SpanList_D0888_150 *, Span_76C80_150 **)) func_000D1800)(&this->list17C, &ns);
    } else {
        insert_D0888_150(&this->list17C, it, ns);
    }
    this->SetRange(start, end);
    return 1;
}
struct Txt_D0A50_150 : PhText150_D07D8 { s32 Method(u32 id, u32 start, u32 len); };
s32 Txt_D0A50_150::Method(u32 id, u32 start, u32 len) {
    SemaLock_D0888_150 lock(&this->sema190);
    u32 end = start + len;
    if (start >= this->strLen) {
        return 0;
    }
    if (end > this->strLen) {
        end = this->strLen;
    }
    SpanIt_D0888_150 it = this->list17C.begin();
    while (it != this->list17C.end()) {
        Span_76C80_150 *sp = *it;
        if (sp->id == id) {
            if (sp->start < end && start < sp->end) {
                if (sp->start >= start) {
                    if (end < sp->end) {
                        sp->start = end;
                    } else {
                        sce_paf_private_free(sp);
                        it = erase_D0888_150(&this->list17C, it);
                        continue;
                    }
                } else {
                    if (end < sp->end) {
                        Span_76C80_150 *ns = (Span_76C80_150 *)sce_paf_private_malloc(0xC);
                        if (ns == 0) {
                            return 0;
                        }
                        ns->end = start;
                        ns->id = id;
                        ns->start = (*it)->start;
                        (*it)->start = end;
                        it = insert_D0888_150(&this->list17C, it, ns);
                    } else {
                        sp->end = start;
                    }
                }
            }
        }
        it++;
    }
    this->SetRange(start, end);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0888);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0A50);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct ListNode_D0C18 {
    ListNode_D0C18 *prev;
    ListNode_D0C18 *next;
    void *val;
};
struct ListIter_D0C18 {
    ListNode_D0C18 *node;
    ListIter_D0C18(ListNode_D0C18 *n) : node(n) {}
    ListIter_D0C18(const ListIter_D0C18 &o) : node(o.node) {}
    ~ListIter_D0C18() {}
    bool operator!=(const ListIter_D0C18 &o) const { return node != o.node; }
    ListIter_D0C18 operator++(int) { ListIter_D0C18 t = *this; node = node->next; return t; }
    void *operator*() const { return node->val; }
};
struct ListHead_D0C18 {
    ListNode_D0C18 *node;
    s32 count;
};
struct PhText_D0C18 {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x178 - 0x3C + PAF_P4_150];
    ListHead_D0C18 list178;
    u8 pad180[0xC];
    SceUID sema18C;
};
extern "C" void func_000D1910(void *);
extern "C" void func_000D07D8(void *, u32, u32);

extern "C" M2C_UNK func_000D0C18(PhText_D0C18 *text) {
    ListHead_D0C18 *lst = &text->list178;
    SemaLock_D0130 lock(&text->sema18C);
    if (lst->count != 0) {
        for (ListIter_D0C18 it(text->list178.node->next); it != ListIter_D0C18(text->list178.node); it++) {
            sce_paf_private_free(*it);
        }
        func_000D1910(lst);
        func_000D07D8(text, 0, text->unk38);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0C18);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Txt_D0CD4_150 {
    u8 pad0[0x78];
    float f78;
    u8 pad7C[0x124 - 0x7C];
    float f124;
    u8 pad128[0x150 - 0x128];
    float f150;
    float f154;
    float f158;
    void Method();
};
void Txt_D0CD4_150::Method() {
    float fl = sce_paf_private_floorf(this->f150);
    float fr = this->f150 - fl;
    float w = this->f158;
    float t = w * fr;
    if (0.0f < w) {
        float k = this->f78;
        this->f154 = (this->f124 + k + t) / (w + k);
    } else {
        this->f154 = 0.0f;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0CD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Line70_D0D3C_150 {
    u8 pad0[0x10];
    u32 start;
    u32 end;
    u8 pad18[0x50 - 0x18];
};
struct PhText_D0D3C_150 {
    u8 pad0[0x148];
    u32 count;
    u8 pad14C[0x10];
    u32 curPos;
    u32 curLine;
    u8 pad164[8];
    u32 unk16C;
    u8 pad170[8];
    Line70_D0D3C_150 **chunks;
    u8 pad17C[0xC];
    u32 flags188;
};
struct Obj_D3E2C_150;
extern "C" s32 func_000D3E2C(Obj_D3E2C_150 *, u32, float *);

static inline __attribute__((always_inline)) void updateCurLine_D0D3C(PhText_D0D3C_150 *text) {
    if ((text->flags188 & 0x20) == 0) {
        u32 n = text->count;
        text->curLine = (n != 0) ? (n - 1) : 0;
        for (u32 i = 0; i < n; i++) {
            u32 curPos = text->curPos;
            Line70_D0D3C_150 *line = &text->chunks[(s32) i >> 3][i & 7];
            if (curPos >= line->start && curPos < line->end) {
                text->curLine = i;
                break;
            }
        }
        if (text->curLine < n) {
            func_000D3E2C((Obj_D3E2C_150 *)&text->chunks[(s32) text->curLine >> 3][text->curLine & 7], text->curPos, (float *)&text->unk16C);
        }
    }
}

extern "C" void func_000D0D3C(PhText_D0D3C *text) {
    updateCurLine_D0D3C((PhText_D0D3C_150 *) text);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0D3C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0007A654(void *entry, void *p, float f);

struct Txt_775A8_150 {
    u8 pad0[0x148];
    u32 count;
    u8 pad14C[0x10];
    u32 curPos;
    s32 curLine;
    u8 pad164[8];
    float f16C;
    u8 pad170[8];
    u8 **chunks;
    u8 pad17C[0xC];
    u32 flags188;
    s32 Method();
};
s32 Txt_775A8_150::Method() {
    s32 idx = this->curLine;
    if ((u32)idx >= this->count) {
        return 0;
    }
    this->flags188 &= ~0x20;
    return func_0007A654(this->chunks[idx >> 3] + (idx & 7) * 0x50, &this->curPos, this->f16C);
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000775A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0007949C(void *a0, void *a1) {
    if (a1 == 0) a1 = (void *)((paf::PhAppear *)a0)->ShadowRender();
    ((void **)a0)[0x30 / 4] = a1;
}

extern "C" void func_000794D8(struct Unk_func_000D0EE0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007949C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000794D8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0E20);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0E94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0ED0);
#endif

#if FW_VERSION >= 150
void func_000D0EE0(struct Unk_func_000D0EE0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct PafDequeElem_150 {
    u8 pad[0x50];
    ~PafDequeElem_150() { ((void (*)(void *)) func_000D3388)(this); }
} __attribute__((aligned(16)));
struct PafDeque_150 {
    u32 count;
    u32 numBlocks;
    PafDequeElem_150 **blocks;
    ~PafDeque_150();
};
PafDeque_150::~PafDeque_150() {
    for (u32 i = 0; i < numBlocks; i++) {
        delete[] blocks[i];
    }
    delete[] blocks;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0EF0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0FC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_7BA24;
extern "C" void func_0007BA70(Obj_7BA24 *, s32);
struct PafDequeOwner_150 {
    u8 pad0[0x190];
    s32 sema;
};
struct PafDequeElem_D1098 {
    u8 pad[0x50];
    PafDequeElem_D1098(PafDequeOwner_150 *owner) { ((void (*)(void *, s32)) func_0007BA70)(this, (s32)owner); }
    ~PafDequeElem_D1098() { ((void (*)(void *)) func_000D3388)(this); }
} __attribute__((aligned(16)));
extern "C" void func_000D1098(void *d, s32 newCount_s, void *owner) {
    PafSemaLock lock(&((PafDequeOwner_150 *)owner)->sema);
    u32 newCount = (u32) newCount_s;
    if (newCount > ((PafDeque_150 *)d)->numBlocks * 8) {
        u32 newBlocks = (newCount + 7) >> 3;
        PafDequeElem_D1098 **nb = new PafDequeElem_D1098 *[newBlocks];
        if (((PafDeque_150 *)d)->numBlocks != 0) {
            sce_paf_private_memcpy(nb, ((PafDeque_150 *)d)->blocks, ((PafDeque_150 *)d)->numBlocks * 4);
        }
        for (u32 i = ((PafDeque_150 *)d)->numBlocks; i < newBlocks; i++) {
            nb[i] = new PafDequeElem_D1098[8]((PafDequeOwner_150 *)owner);
        }
        PafDequeElem_150 **old = ((PafDeque_150 *)d)->blocks;
        ((PafDeque_150 *)d)->blocks = (PafDequeElem_150 **) nb;
        delete[] old;
        ((PafDeque_150 *)d)->numBlocks = newBlocks;
    }
    for (u32 i = newCount; i < ((PafDeque_150 *)d)->count; i++) {
        PafDequeElem_D1098 *e = &((PafDequeElem_D1098 **) ((PafDeque_150 *)d)->blocks)[i >> 3][i & 7];
        func_0007D018((Obj_7CF9C_150 *)e, 0);
        func_000D49D0((Unk_func_000D3D14_0 *) e, 0);
    }
    ((PafDeque_150 *)d)->count = newCount;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1098);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Rect_79878 {
    float l, t, r, b;
    Rect_79878() {}
    Rect_79878(float a, float b_, float c, float d) : l(a), t(b_), r(c), b(d) {}
};
struct Vec4_79878 {
    float x, y, z, w;
    Vec4_79878() {}
    Vec4_79878(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct FontBase_79878 {
    u8 pad[0x28];
    FontBase_79878() { ((void (*)(void *)) func_000C5950)(this); }
};
struct PhSTextStyle_Ctor150 : FontBase_79878 {
    Rect_79878 margin;
    float lineSpace;
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 i40;
    u8 pad44[0xC];
    Vec4_79878 col50;
    Vec4_79878 col60;
    bool b70;
    u8 pad71[0xF];
    Vec4_79878 col80;
    Vec4_79878 col90;
    bool bA0;
    u8 padA1[0xF];
    Vec4_79878 shadowOff;
    Vec4_79878 shadowCol;
    s32 iD0;
    PhSTextStyle_Ctor150(float size);
};
PhSTextStyle_Ctor150::PhSTextStyle_Ctor150(float size)
    : margin(0.0f, 0.0f, 0.0f, 0.0f),
      lineSpace(0.0f),
      b3C(false), b3D(false), b3E(true),
      i40(0),
      col50(1.0f, 1.0f, 1.0f, 1.0f),
      col60(1.0f, 1.0f, 1.0f, 1.0f),
      b70(false),
      col80(0.0f, 0.5f, 0.7f, 1.0f),
      col90(1.0f, 1.0f, 1.0f, 1.0f),
      bA0(true),
      shadowOff(2.0f, -2.5f, 0.0f, 1.0f),
      shadowCol(0.45f, 0.45f, 0.45f, 1.0f),
      iD0(0)
{
    func_000C5E5C(this, size);
}
/* vtable header (offset, typeinfo) preceding D_001997D8 */
extern const u32 k_vthdr_D1390[2] = { 0, 0 };
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1390);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct N88_D14EC { N88_D14EC *a; N88_D14EC *b; };

extern "C" void func_000D14B0(void **a);
void func_000D14B0(void **a) { a[1] = 0; void **n = (void **)sce_paf_private_malloc2(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

void func_000D14EC(void *p_) {
    N88_D14EC **p = (N88_D14EC **)p_;
    N88_D14EC *h = *p;
    N88_D14EC *n = h->b;
    while (n != h) {
        N88_D14EC *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}

struct Ss_4CE60 { u16 *d; s32 n; };
extern "C" Ss_4CE60 *func_0000C4F0(Ss_4CE60 *t, const u16 *s, s32 n);

extern "C" Ss_4CE60 *func_000D1544(Ss_4CE60 *t, Ss_4CE60 *s, s32 start, s32 len) {
    s32 unused[4];
    if (len == -1) len = s->n - start;
    u16 *p = s->d + start;
    t->d = (u16 *) &D_001ABCF4;
    t->n = 0;
    func_0000C4F0(t, p, len);
    return t;
}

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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D14B0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D14EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1544);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D15A0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00077FB8);
#endif

#if FW_VERSION == 150
struct Ss_77DC8_150 { u16 *d; s32 n; };

static inline void *wstrErase_77DC8(Ss_77DC8_150 *t, u32 pos, u32 n) {
    u32 off = pos << 1;
    u32 len = t->n - pos;
    if (len < n) n = len;
    u16 *buf = (u16 *)sce_paf_private_malloc2((t->n - n + 1) << 1);
    s32 newlen = t->n - n;
    sce_paf_private_memcpy(buf, t->d, off);
    sce_paf_private_memcpy((char *)buf + off, (char *)(((pos + n) << 1) + (s32) t->d), (len - n) << 1);
    len -= n;
    buf[pos + len] = 0;
    if (t->d != (u16 *)&D_001ABCF4) sce_paf_private_free2(t->d);
    t->d = buf;
    t->n = newlen;
    return t;
}

extern "C" void *func_00077DC8(void *t, u32 pos, u32 n) {
    return wstrErase_77DC8((Ss_77DC8_150 *) t, pos, n);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D16A0);
#endif

#if FW_VERSION >= 150
void ***func_000D1798(void ***arg0, struct Unk_func_000D1798_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000D1798_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct N88 { N88 *a; N88 *b; };
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_000D1800(Hd *p, s32 *q);
struct LNode_D1880 { LNode_D1880 *next; LNode_D1880 *prev; s32 val; };
struct LIter_D1880 { LNode_D1880 *node; };
struct LList_D1880 { LNode_D1880 *head; s32 size; };
struct VecU16_000D196C { u16 *d; u32 n; };
struct FreeArr_78150 {
    void **data;
    u32 count;
};
extern const u8 D_0012DD48[];

struct VtxBlock_78228 {
    u8 raw[0x24];
};

struct VtxPool_78228 {
    VtxBlock_78228 **blocks;
    u32 numBlocks;
    u32 count;
};
extern "C" void *sce_paf_private_calloc(u32, u32);
struct Surf_78B4C;
struct Line_78B4C;

struct Item_78764 {
    Surf_78B4C *tex;
    float w;
    float u;
    float v;
};

struct Obj_78764 {
    void *f00;
    u32 count;
    Item_78764 *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    s32 Create(Line_78B4C *line, u32 w, u32 h, s32 start, u32 maxEnd, u32 padX, u32 padY);
    s32 DrawVerts(s32 vtype, s32 count, void *verts);
};
struct Font_D1F58 {
    u8 pad0[0xC];
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    void SetClip(u32 x, u32 y, u32 w, u32 h, float scale);
};
struct RcObj;
extern "C" {
extern RcObj *D_001A5BC8;
extern RcObj *D_001A5BCC;
extern s32 D_001A5BD0[];
extern u8 D_00138920[];
extern u8 D_00138940[];
s32 func_0007C264(void *, void *, s32, s32, const void *, u32, void *, void *);
}

struct Surf_78B4C {
    void **vtbl;
    s32 ref;
    u8 pad08[0x10];
    s32 w18;
    s32 h1C;
    u8 pad20[0x20];
    u32 size40;
    u8 pad44[0x78 - 0x44];
    inline Surf_78B4C(void *pool, s32 w, s32 h, s32 mode, s32 order, bool b, s32 a) {
        new (this) paf::Surface((paf::SurfacePool *)pool, w, h, (ImageMode)mode, (ImageOrder)order, b, a);
    }
    s32 AttachCLUT_(const paf::SurfaceRCPtr<paf::SurfaceCLUT> &c);
    inline s32 AttachCLUT(const void *c) { return AttachCLUT_(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)c); }
};

struct Clut_78B4C {
    u8 raw[0x28];
    inline Clut_78B4C(s32 mode, void *buf, s32 n) {
        new (this) paf::SurfaceCLUT((ImageMode)mode, buf, n);
    }
};

struct SurfPtr_78B4C {
    Surf_78B4C *p;
    inline SurfPtr_78B4C() { func_0000C344((s32 *)&p, 0); }
    inline ~SurfPtr_78B4C() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_78B4C *))p->vtbl[1])(p);
        }
    }
    inline void set(Surf_78B4C *x) { ((s32 (*)(void *, void *))func_0000C8BC)(this, x); }
};

struct Style_78B4C {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x10];
    u8 f28[0x14];
    u8 f3C;
    u8 f3D;
    u8 pad3E[2];
    s32 f40;
    u8 pad44[0x8C];
    u32 flagsD0;
};

struct TextObj_78B4C {
    u8 pad0[0x34];
    u16 *text34;
    u32 textLen38;
    u8 pad3C[4];
    Style_78B4C style40;
    u8 pad114[0x78];
    s32 sema18C;
};

struct Ch2_78B4C { u16 v[2]; };
extern "C" const Ch2_78B4C D_0012DDD8;
struct Entry79054 {
    struct {
        u8 pad0[0x18];
        s32 f18;
    } *p;
    float f04;
    float f08;
    float f0C;
};
struct Obj79054 {
    s32 f00;
    u32 count;
    struct Entry79054 *entries;
    float Measure(float arg1, float arg2, float arg3);
};
struct EmptyAlloc_D28C8 {};
struct Sub_D28C8 {
    u8 data[0x20];
    Sub_D28C8(s32 v) { func_000D1B04((Unk_func_000D1B04_0 *)this, v); }
};
struct Vec_D28C8 {
    u8 data[0x10];
    Vec_D28C8() { EmptyAlloc_D28C8 al; ((void (*)(void *, void *))func_000D4CDC)(this, &al); }
};
struct Obj_D28C8 {
    s32 &f0;
    Sub_D28C8 m04;
    Sub_D28C8 m24;
    Vec_D28C8 m44;
    Obj_D28C8(s32 &a1);
};
struct Vec3_79210 { float x, y, z; };
struct Pos3_79210 { float x, y, z; };
struct Owner_79210 { s32 pad[2]; Vec3_79210 off; };
struct Obj_79210 { Owner_79210 *owner; u8 sub[0x20];     s32 DrawShadow(const Pos3_79210 *pos, u32 col1, u32 col2);
};

extern "C" {
extern u8 D_0012DE74[];
}
struct Vec3_79314 { float x, y, z; };
struct Off3_79314 { float x, y, z; };
struct Pos3_79314 { float x, y, z; };
struct Sub_79314 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x8];
    u32 f20;
    u32 f24;
};
struct Cfg_79314 {
    u8 pad0[0x40];
    Sub_79314 sub40;
    u8 pad68[0xF0 - 0x68];
    Off3_79314 offF0;
};
struct Owner_79314 {
    Cfg_79314 *cfg;
    s32 pad4;
    float x, y, z;
};
struct Obj_79314 {
    Owner_79314 *owner;
    u8 pad4[0x20];
    u8 sub24[0x20];
    s32 DrawGlyph(const Pos3_79314 *pos, u32 col);
};
struct ClipHost_D2BB0 { void Method(s32 a, s32 b); };
struct Sub0_795C0 {
    u8 pad[0x08];
    float x;
    float y;
    float z;
};

struct Cfg_795C0;
struct Obj_795C0 {
    Sub0_795C0 *sub;
    u8 f04[0x0C];
    float f10;
    u8 f14[0x10];
    u8 f24[0x10];
    s32 Setup(Cfg_795C0 *cfg, u32 width, float ofs);
};

struct Cfg_795C0 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x20 - 0x18];
    u32 f20;
    u8 pad24[0x3C - 0x24];
    bool b3C;
    bool b3D;
    u8 pad3E[2];
    s32 align;
    u8 pad44[0xA0 - 0x44];
    u8 bA0;
};
struct SemaLock_D2F70 {
    s32 *sema;
    SemaLock_D2F70(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D2F70() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_D2F70 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_D2F70 {
    ListNode_D2F70 *prev;
    ListNode_D2F70 *next;
    ItemData_D2F70 *val;
};

struct ListIt_D2F70 {
    ListNode_D2F70 *node;
    ListIt_D2F70() {}
    ListIt_D2F70(ListNode_D2F70 *n) : node(n) {}
    ListIt_D2F70(const ListIt_D2F70 &o) : node(o.node) {}
    ListIt_D2F70 operator++(int) { ListIt_D2F70 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_D2F70 &o) const { return node != o.node; }
    ItemData_D2F70 *operator*() const { return node->val; }
};

struct List_D2F70 {
    ListNode_D2F70 *head;
    ListIt_D2F70 begin() { return ListIt_D2F70(head->next); }
    ListIt_D2F70 end() { return ListIt_D2F70(head); }
};

struct Owner_D2F70 {
    u8 pad[0x178];
    List_D2F70 list;
    u8 pad17C[0x18C - 0x17C];
    s32 sema;
};

struct Sub0_D2F70 {
    u8 pad[0x2C];
    s32 f2C;
};

struct Entry_D2F70 {
    s32 id;
    float x;
    float w;
};

struct Obj_D2F70 {
    Sub0_D2F70 *sub;
    u8 pad04[0x10 - 0x04];
    float f10;
    u8 pad14[0x44 - 0x14];
    u8 arr44[0x10];
    s32 Init(Owner_D2F70 *owner);
};

struct TextLine100;
struct Vec12_D4E20;
struct V12_D4E20;
extern "C" void func_0007B35C(s32 *);
extern "C" bool func_0007A48C(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000D4E20(Vec12_D4E20 *, V12_D4E20 *);
struct Vec3_79954 {
    float x, y, z;
};
struct Pos3_79954 {
    float x, y, z;
};
struct Entry_79954 {
    s32 key;
    float x;
    float sx;
};
struct Vec_79954 {
    Entry_79954 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Owner_79954 {
    s32 pad0[2];
    float x, y, z;
};
struct Obj_79954 {
    Owner_79954 *owner;
    s32 pad4[3];
    Vec3_79954 scale;
    u8 pad1C[0x28];
    Vec_79954 vec;
    void Render(s32 key, const Pos3_79954 *pos, s32 prim, s32 count, void *verts);
};

static inline void copy_vec3_79954(Vec3_79954 *dst, const Vec3_79954 *src) {
    *dst = *src;
}
struct EmptyAlloc_79AA4 {};
struct List_79AA4 {
    u8 data[0x10];
    List_79AA4() { EmptyAlloc_79AA4 al; ((void (*)(void *, void *))func_0007B43C)(this, &al); }
};
struct Obj_79AA4 {
    s32 &f00;
    s32 f04;
    u8 pad08[0xC];
    s32 f14, f18, f1C, f20;
    u8 pad24[4];
    List_79AA4 m28;
    s32 f38, f3C, f40;
    u8 pad44[0xC];
    vec4 f50;
    Obj_79AA4(s32 &a1);
};
extern "C" void func_000D4CEC(PafPtrArray *a);
extern "C" void func_0007B44C(s32 *p);

static inline void Slot_D32DC_Free(u8 *p) {
    if (__builtin_expect(p != 0, 0)) {
        func_000D4CEC((PafPtrArray *)(p + 0x44));
        func_000D1D28((s32)(p + 0x24));
        func_000D1D28((s32)(p + 4));
        ::operator delete(p);
    }
}

struct SlotHost_D32DC {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    s32 f28;
    void Method();
};
struct SlotHost_D3388 {
    u8 pad0[0x14];
    u8 *slot14;
    u8 *slot18;
    u8 pad1C[0xC];
    s32 f28;
    void Method();
};
extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y);
struct TextCtx100 {
    u8 pad0[0x54];
    float scale;
};

struct TextAdvVec100 {
    s32 *data;
    u32 count;
    u32 cap;
    s32 &operator[](u32 i) { return data[i]; }
};

struct TextLine100 {
    TextCtx100 *ctx;
    s32 state;
    float posX;
    u8 padC[0x10];
    u32 start;
    u32 end;
    s32 baseX;
    TextAdvVec100 advances;
    u8 pad34[8];
    u32 selStart;
    u32 selEnd;
    bool GetBounds(u32 start, u32 end, float *outX, float *outW);
};
struct Str16_D3E2C {
    u16 *data;
    const u16 &operator[](u32 i) const { return data[i]; }
};

template<typename T>
struct Arr_D3E2C {
    T *data;
    T &operator[](u32 i) { return data[i]; }
};

struct Sub_D3E2C {
    u8 pad[0x34];
    Str16_D3E2C str34;
    u8 pad38[0x40 - 0x38];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x68 - 0x58];
    u8 f68[4];
};

struct Obj_D3E2C {
    Sub_D3E2C *sub;
    s32 state;
    float f08;
    u8 pad0C[0x14 - 0x0C];
    s32 f14;
    u8 pad18[0x24 - 0x18];
    s32 f24;
    Arr_D3E2C<s32> arr28;
    u8 pad2C[0x3C - 0x2C];
    u32 f3C;
    u32 f40;
    s32 GetOffset(u32 idx, float *out);
};

extern "C" s32 func_0007C0CC(void *, void *, u16, u16);
struct Inner7A654 {
    u8 pad[0x54];
    float f54;
};
struct Vec7A654 {
    s32 *data;
    u32 count;
    u32 size() const { return count; }
    s32 &operator[](u32 i) { return data[i]; }
};
struct Obj7A654 {
    Inner7A654 *f00;
    s32 f04;
    float f08;
    u8 pad0C[0x10];
    s32 f1C;
    s32 f20;
    s32 f24;
    Vec7A654 vec;
    s32 HitTest(s32 *outIdx, float x);
};
static inline s32 diff_abs_7A654(s32 a, s32 b) {
    return (a >= b) ? (a - b) : (b - a);
}
struct SemaLock_7A73C {
    s32 *sema;
    SemaLock_7A73C(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_7A73C() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Vec_7B64C;
extern "C" void func_000D2918(void *, void *);
extern "C" void func_0007B64C(Vec_7B64C *, const Vec_7B64C *);

struct SubBuf_7A73C {
    u8 data[0x20];
    SubBuf_7A73C() {}
    void Copy2(const SubBuf_7A73C *o);
    SubBuf_7A73C(const SubBuf_7A73C &o) { this->Copy2(&o); }
};

struct SubArr_7A73C {
    u8 data[0x10];
    SubArr_7A73C() {}
    SubArr_7A73C(const SubArr_7A73C &o) { ((void (*)(void *, const void *))func_0007B64C)(this, &o); }
};

struct CacheObj_7A73C {
    void *f00;
    SubBuf_7A73C f04;
    SubBuf_7A73C f24;
    SubArr_7A73C f44;
    CacheObj_7A73C(void *owner) { ((void (*)(void *, void *))func_000D2918)(this, owner); }
    CacheObj_7A73C(const CacheObj_7A73C &o) : f00(o.f00), f04(o.f04), f24(o.f24), f44(o.f44) {}
};

struct Owner_7A73C {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x148 - 0x60];
    float f148;
    u8 pad14C[0x18C - 0x14C];
    s32 sema;
};

struct Obj_7A73C {
    Owner_7A73C *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    CacheObj_7A73C *f14;
    CacheObj_7A73C *f18;
    u8 pad1C[0x3C - 0x1C];
    s32 f3C;
    s32 f40;
    s32 GetRange(s32, u32 *, u32 *);
    void SetFlag(s32 arg1, bool flag);
};
struct SemaLock_D4204 {
    s32 *sema;
    SemaLock_D4204(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D4204() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_D4204 {
    u8 pad[0x18C];
    s32 sema;
};

struct Param_D4204;
struct Obj_D4204 {
    Owner_D4204 *owner;
    s32 state;
    u8 pad08[0x14 - 0x08];
    void *f14;
    void *f18;
    u8 pad1C[0x50 - 0x1C];
    vec4 color50;
    float f60;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_D4204 *arg3);
};

struct Param_D4204 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

extern "C" vec4 func_000BF5DC(const vec4 &, const vec4 &);
extern "C" s32 func_00079210(void *, void *, u32, u32);
struct SemaLock_D4488 {
    s32 *sema;
    SemaLock_D4488(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D4488() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Sub30_D4488 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_D4488 {
    u8 pad[0x30];
    Sub30_D4488 *f30;
    u8 pad34[0x18C - 0x34];
    s32 sema;
};

struct Param_D4488;
struct Obj_D4488 {
    Owner_D4488 *owner;
    u8 pad04[0x14 - 0x04];
    void *f14;
    u8 pad18[0x5C - 0x18];
    float f5C;
    float f60;
    s32 DrawText(void *arg1, Param_D4488 *arg2, float alpha);
};

struct Param_D4488 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

extern "C" s32 func_00079314(void *, void *, u32);
struct TextStyle100;
struct TextRender100 {
    u8 pad0[0x60];
    float alpha60;
    void RenderPass1(s32 a1, const TextStyle100 *style, float alpha);
    void RenderPass2(s32 a1, const TextStyle100 *style, float alpha);
};

struct TextStyle100 {
    u8 pad0[0x80];
    vec4 col80;
    vec4 col90;
};

extern "C" {
extern u8 D_0012DDDC[];
extern u8 D_0012DE3C[];
}
struct SlotHost_7B020 {
    char *owner;
    u8 pad4[0x10];
    u8 *slot14;
    u8 *slot18;
    void Method(s32 which);
};
extern void *D_00139804;
extern "C" void func_0007B134();
struct RcObj {
    virtual ~RcObj();
    s32 rc;
};
extern RcObj *D_001A5BC8;
extern RcObj *D_001A5BCC;
extern s32 D_001A5BD0[];
extern char D_001998D8[];
struct V12_D4E20 { float a, b, c; };
struct Vec12_D4E20 { V12_D4E20 *data; s32 size; s32 cap; };
extern "C" void func_0007B6E8(Vec12_D4E20 *, s32);
struct V_000D4F84;
extern "C" void func_000D4F84(V_000D4F84 *a, int n);

struct Vec_7B4E0 {
    void **data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};
struct V7B5D8 { void **d; int n; int cap; };
extern "C" void func_0007B5D8(V7B5D8 *a, void **x);
struct Elem_7B64C {
    void *a;
    void *b;
    void *c;
};

struct Vec_7B64C {
    Elem_7B64C *data;
    s32 size;
    s32 cap;
    void CopyFrom(const Vec_7B64C *o);
};
struct V_000D4F84 { void **d; int n; int cap; };
extern "C" void func_000BF2C4(void *, s32, s32, s32);
struct LN_D5608 { LN_D5608 *next; LN_D5608 *prev; };
struct LH_D5608 { LN_D5608 *node; s32 n; s32 unk8; };
extern "C" void func_000D5608(LH_D5608 *, void *);
extern "C" void func_000BF1AC(void *, void *, void *);
extern "C" char D_001999F0[], D_001999FC[];
struct S_677D0 {
    char *vt;
    s32 p4;
    LH_D5608 f8;
    LH_D5608 f14;
    s32 f20, f24;
    char f28[8];
    char f30;
    void Push(s32 a1);
    void Erase(s32 a1);
};
struct Hd;
extern "C" void func_000D5644(struct JobList_D527C *);
extern "C" void func_000CEF14(void *);
extern "C" void func_000D56A0(Hd *, s32 *);

struct JobNode_D527C {
    JobNode_D527C *next;
    JobNode_D527C *prev;
    void *item;
};

struct JobList_D527C {
    JobNode_D527C *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { func_000D5644(this); }
};

struct JobQueue_D527C {
    u8 pad0[0x8];
    JobList_D527C queue;
    u8 pad10[0x4];
    JobList_D527C doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    bool stop;
    void Process();
};
struct NodeD53C8 { NodeD53C8 *prev; NodeD53C8 *next; void *val; };
struct ListIterD53C8 {
    NodeD53C8 *n;
    ListIterD53C8() : n(0) {}
    ListIterD53C8(NodeD53C8 *x) : n(x) {}
    ListIterD53C8(const ListIterD53C8 &o) : n(o.n) {}
    ~ListIterD53C8() {}
    ListIterD53C8 operator++(int) { ListIterD53C8 t(*this); n = n->next; return t; }
    bool operator!=(const ListIterD53C8 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct ListD53C8 {
    NodeD53C8 *head;
    ListIterD53C8 begin() { return ListIterD53C8(head->next); }
    ListIterD53C8 end() { return ListIterD53C8(head); }
};
struct SemaLkD53C8 {
    s32 *s;
    SemaLkD53C8(s32 *x) : s(x) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLkD53C8() { sceKernelSignalSema(*s, 1); }
};
struct ObjD53C8 {
    u8 pad0[8]; ListD53C8 list;
    u8 padC[8]; u8 f14[0xC];
    void *f20; s32 sema; u8 f28[0x10];
};
struct Hd;
extern "C" void func_000D5720(PafList<int> *, int *);
extern "C" void func_000D56A0(Hd *, s32 *);
extern "C" void func_000BF280(void *);
extern "C" s32 func_000D53C8(ObjD53C8 *a0, void *a1);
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
extern "C" void func_00074AF8(void *);
struct Item_D5528 {
    virtual ~Item_D5528();
    u8 pad4[0x188 - 4];
    u8 f188;
};
struct Node_D5528 {
    Node_D5528 *prev;
    Node_D5528 *next;
    Item_D5528 *val;
};
struct ListIter_D5528 {
    Node_D5528 *node;
    ListIter_D5528() {}
    ListIter_D5528(Node_D5528 *n) : node(n) {}
    ~ListIter_D5528() {}
    ListIter_D5528 operator++(int) { ListIter_D5528 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_D5528 &o) const { return node != o.node; }
    Item_D5528 *operator*() const { return node->val; }
};
struct List_D5528 {
    Node_D5528 *head;
    ListIter_D5528 begin() { return ListIter_D5528(head->next); }
    ListIter_D5528 end() { return ListIter_D5528(head); }
};
struct Mgr_D5528 {
    u8 pad0[0x14];
    List_D5528 list;
    u8 pad18[0x20 - 0x18];
    Item_D5528 *cur;
    s32 sema;
    void Shutdown();
};
extern "C" void func_000D5644(JobList_D527C *l);
extern "C" void func_000D56A0(Hd *p, s32 *q);
struct IntList_D5720 : PafList<int> { void Remove(int *key); };

void func_000D1800(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1800);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1880);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000D1910(struct PafDListHead *arg0) {
    struct PafDListNode *temp_v0;
    struct PafDListNode *var_v1;
    struct PafDListNode *temp_s0;
    struct PafDListNode *var_v0;

    var_v1 = arg0->head;
    var_v0 = var_v1->prev;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->prev;
            sce_paf_private_free2(var_v0);
            var_v1 = arg0->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->prev = var_v1;
    arg0->count = 0;
    temp_v0 = arg0->head;
    temp_v0->next = temp_v0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1910);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" u16 func_000D196C(VecU16_000D196C *v, u32 i, s32 *lock) {
    u16 r;
    sceKernelWaitSema(lock[0], 1, 0);
    r = i < v->n ? *(u16 *) ((u8 *) v->d + (i << 1)) : 0;
    sceKernelSignalSema(lock[0], 1);
    return r;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D196C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00078130(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00078140(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00078150(FreeArr_78150 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000781BC(FreeArr_78150 *s) {
    for (u32 i = 0; i < s->count; i++) {
        ((void (*)(void *)) sce_paf_private_free)(s->data[i]);
    }
    ((void (*)(void *)) sce_paf_private_free)(s->data);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000781BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void *func_00078228(VtxPool_78228 *s, u32 a1, u32 a2, s32 *out3, s32 *out4) {
    if (s->count >= s->numBlocks * 16) {
        VtxBlock_78228 **nb = (VtxBlock_78228 **) sce_paf_private_malloc((s->numBlocks + 1) * 4);
        if (nb == 0) {
            return 0;
        }
        sce_paf_private_memcpy(nb, s->blocks, s->numBlocks * 4);
        nb[s->numBlocks] = (VtxBlock_78228 *) sce_paf_private_malloc(0x240);
        if (nb[s->numBlocks] == 0) {
            sce_paf_private_free(nb);
            return 0;
        }
        sce_paf_private_free(s->blocks);
        s->blocks = nb;
        for (u32 i = 0; i < 16; i += 4) {
            sce_paf_private_memcpy(&s->blocks[s->numBlocks][i], &D_0012DD48, 0x90);
        }
        s->numBlocks++;
    }
    VtxBlock_78228 *v = &s->blocks[s->count >> 4][s->count & 0xF];
    *(u32 *) (v[2].raw + 8) = a1;
    *(u32 *) (v[3].raw + 8) = a2;
    *(u32 *) (v[0].raw + 8) = a1;
    *(u32 *) (v[1].raw + 8) = a2;
    *out3 = 0x1FF;
    *out4 = 4;
    s->count += 4;
    sceKernelDcacheWritebackAll();
    return v;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078228);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB060);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A28C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D19EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1AA4);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION < 200
struct Elem_D1B14 {
    s32 ptr;
    float f4, f8, fC;
};
struct Vec3_D1B14 { float x, y, z; };
struct Obj_D1B14 {
    s32 unk00;
    u32 count;
    Elem_D1B14 *arr;
    Vec3_D1B14 unk0C;
    float unk18;
    float unk1C;
    float unk20;
};
extern "C" void *func_000F4DD8(u32, u32);
extern "C" void func_000D1B14(Obj_D1B14 *dst, const Obj_D1B14 *src) {
    u32 n = src->count;
    dst->unk00 = src->unk00;
    dst->count = n;
    Elem_D1B14 *arr = (Elem_D1B14 *)func_000F4DD8(n, 0x10);
    dst->arr = arr;
    dst->unk0C = src->unk0C;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    if (arr != NULL) {
        u32 i;
        for (i = 0; i < dst->count; i++) {
            Elem_D1B14 *s = &src->arr[i];
            Elem_D1B14 *d = &dst->arr[i];
            func_0000C8BC((s32)d, s->ptr);
            d->f4 = s->f4;
            d->f8 = s->f8;
            d->fC = s->fC;
        }
    } else {
        dst->count = 0;
    }
}

extern "C" void func_000D1C10(Obj_D1B14 *dst, const Obj_D1B14 *src) {
    u32 n = src->count;
    dst->unk00 = src->unk00;
    dst->count = n;
    Elem_D1B14 *arr = (Elem_D1B14 *)func_000F4DD8(n, 0x10);
    dst->arr = arr;
    dst->unk0C = src->unk0C;
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    if (arr != NULL) {
        u32 i;
        for (i = 0; i < dst->count; i++) {
            Elem_D1B14 *s = &src->arr[i];
            Elem_D1B14 *d = &dst->arr[i];
            func_0000C8BC((s32)d, s->ptr);
            d->f4 = s->f4;
            d->f8 = s->f8;
            d->fC = s->fC;
        }
    } else {
        dst->count = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1B14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1C10);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000786B8(Obj_78764 *arg0) {
    func_000D1D44(arg0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A5AC);
#endif

#if FW_VERSION >= 150
void func_000D1D28(s32 arg0) {
    func_000D1D44(arg0);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Elem16_D1D44_150 {
    u32 w[4];
};
struct Obj_D1D44_150 {
    u32 pad0;
    u32 count;
    Elem16_D1D44_150 *arr;
};
extern "C" s32 func_000D1D44(s32 vp) {
    if (((Obj_D1D44_150 *) vp)->arr) {
        for (u32 i = 0; i < ((Obj_D1D44_150 *) vp)->count; i++) {
            func_0000C8BC((s32) &((Obj_D1D44_150 *) vp)->arr[i], 0);
        }
        sce_paf_private_free2(((Obj_D1D44_150 *) vp)->arr);
        ((Obj_D1D44_150 *) vp)->arr = 0;
    }
    ((Obj_D1D44_150 *) vp)->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1D44);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec3_7A65C {
    float x, y, z;
};
struct Item_7A65C {
    void *tex;
    float w;
    float u;
    float v;
};
struct Obj_7A65C {
    s32 f00;
    u32 count;
    Item_7A65C *arr;
    float f0C;
    float sy;
    float sz;
    float f18;
    float f1C;
    float f20;
    s32 DrawVerts(const Vec3_7A65C *pos, s32 vtype, s32 count, void *verts);
};
s32 Obj_7A65C::DrawVerts(const Vec3_7A65C *pos, s32 vtype, s32 vcount, void *verts) {
    Vec3_7A65C tr;
    tr.x = pos->x + f18;
    tr.y = pos->y;
    tr.z = pos->z;
    sceGumTranslate(&tr);
    ((void (*)(s32))sceGuEnable)(9);
    for (u32 i = 0; i < count; i++) {
        Item_7A65C *it = &arr[i];
        if (it->w > 0.0f) {
            if (it->tex == 0 || ((s32 (*)(void *, float, float, float, float))func_0011D2A8)(it->tex, it->u, f1C, it->v, f20) != 0) {
                return 0;
            }
            Vec3_7A65C sc;
            Vec3_7A65C tr2;
            sceGumPushMatrix();
            tr2.x = it->w;
            tr2.y = sy;
            tr2.z = sz;
            sc = tr2;
            sceGumScale(&sc);
            sceGumDrawArray(4, vtype, vcount, 0, verts);
            sceGumPopMatrix();
            if (i + 1 < count) {
                tr2.x = it->w;
                tr2.y = 0.0f;
                tr2.z = 0.0f;
                sceGumTranslate(&tr2);
            }
        }
    }
    return 1;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A65C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1DBC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001997D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DD48);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0011B738);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDD8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_D1F58 {
    u8 pad0[0xC];
    float f0C;
    float f10;
    float f14;
    s32 f18;
    float f1C;
    float f20;
};
extern "C" void func_000D1F58(Obj_D1F58 *a0, u32 a1, u32 a2, u32 a3, u32 a4, float f12) {
    u32 x = a1 + ((a3 * 2 + 0x3F) >> 6);
    u32 y = a2 + ((a4 * 2 + 0x3F) >> 6);
    a0->f0C = (float)x * f12;
    a0->f10 = (float)y * f12;
    a0->f14 = 1.0f;
    a0->f18 = 0;
    float inv = 1.0f / (float)(y + 2);
    a0->f1C = inv;
    a0->f20 = 1.0f - (inv + inv);
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1F58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000789B4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AA64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Entry_7AF84 {
    struct {
        u8 pad0[0x18];
        s32 f18;
    } *p;
    float f04;
    float f08;
    float f0C;
};
struct Obj_7AF84 {
    s32 f00;
    u32 count;
    Entry_7AF84 *entries;
    u8 pad0C[0x0C];
    float f18;
    float Measure(float arg1, float arg2, float arg3, float arg4);
};
float Obj_7AF84::Measure(float arg1, float arg2, float arg3, float arg4) {
    if (arg2 > 0.0f && arg3 < 0.0f) {
        float d = (arg2 < -arg3) ? arg2 : -arg3;
        arg1 -= d;
        arg3 -= d;
        f18 = d;
    }
    u32 i;
    float cur = arg3;
    for (i = 0; i < count; i++) {
        Entry_7AF84 *e = &entries[i];
        if (e->p == 0) {
            continue;
        }
        s32 n = e->p->f18;
        float w = (float)(n - 2) * arg4;
        float next;
        if (cur < -w) {
            next = w + cur;
            arg3 += w;
            e->f04 = 0.0f;
        } else if (arg1 - arg2 < cur) {
            next = w + cur;
            e->f04 = 0.0f;
        } else {
            float inv = 1.0f / (float)n;
            float span = 1.0f - (inv + inv);
            float u0;
            float u1;
            e->f04 = w;
            if (cur < 0.0f) {
                next = w + cur;
                arg3 -= cur;
                e->f04 = next;
                u0 = span * (-cur / w);
            } else {
                next = w + cur;
                u0 = 0.0f;
            }
            if (arg1 < next) {
                float d = (arg1 + arg2 < next) ? arg2 : (next - arg1);
                float over = (next - arg1) + d;
                e->f04 -= over;
                u1 = 1.0f - (span * over) / w;
            } else {
                u1 = 1.0f;
            }
            e->f08 = u0 + inv;
            e->f0C = (u1 - inv) - (u0 + inv);
        }
        cur = next;
    }
    return arg3;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AF84);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2030);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D21C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D273C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 200
struct Sub150_D28C8 {
    u8 data[0x24];
    Sub150_D28C8(s32 v) { func_000D1B04((Unk_func_000D1B04_0 *)this, v); }
};
struct Obj150_D28C8 {
    s32 &f0;
    s32 f4;
    Sub150_D28C8 m08;
    Sub150_D28C8 m2C;
    Vec_D28C8 m50;
    Obj150_D28C8(s32 &a1) : f0(a1), f4(0), m08(0), m2C(1), m50() {}
};
extern "C" void func_000D28C8(void *a0, void *a1) {
    new (a0) Obj150_D28C8(*(s32 *)a1);
}
extern "C" void func_000D2918(void *a0, void *a1) {
    new (a0) Obj150_D28C8(*(s32 *)a1);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D28C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2918);
#endif
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0788);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Sub40_79210_150 {
    u8 pad0[0x14];
    float f14;
    u8 pad18[0x08];
    u32 f20;
    u32 f24;
};
struct Sub_79210_150 {
    u8 pad0[0x40];
    Sub40_79210_150 s40;
    u8 pad68[0x88];
    vec4 fF0;
};
struct SubPtr_79210_150 {
    Sub_79210_150 *f00;
};
struct Obj_79210_150 {
    SubPtr_79210_150 *f00;
    float f04;
    u8 f08[0x24];
    u8 f2C[1];
};
extern "C" void func_0007A65C(void *, void *, s32, s32, void *);
extern "C" s32 func_00079210(void *a0, void *a1, u32 a2, u32 a3) {
    struct V3 { float x, y, z; };
    V3 pos;
    s32 w;
    s32 h;
    void *tex;
    pos.x = ((const vec4 *)a1)->x + ((Obj_79210_150 *)a0)->f04;
    pos.y = ((const vec4 *)a1)->y + ((Obj_79210_150 *)a0)->f00->f00->s40.f14 * 4.0f;
    pos.z = ((const vec4 *)a1)->z;
    if (a2 == a3) {
        sceGuColor(a3);
        tex = D_0012DE74;
        w = 0x1E3;
        h = 4;
    } else {
        sceGuColor(0xFFFFFFFF);
        if (D_00139804 == NULL || (tex = func_00078228((VtxPool_78228 *)D_00139804, a2, a3, &w, &h)) == NULL) {
            return 0;
        }
    }
    sceGumPushMatrix();
    func_0007A65C(((Obj_79210_150 *)a0)->f08, &pos, w, h, tex);
    sceGumPopMatrix();
    return 1;
}
#elif FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079210);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0007B2B8(void *a0, void *a1, u32 a2) {
    struct V3 { float x, y, z; };
    V3 pos;
    Sub_79210_150 *sub = ((Obj_79210_150 *)a0)->f00->f00;
    Sub40_79210_150 *s40 = &sub->s40;
    vec4 *fF0 = &sub->fF0;
    float scale = s40->f14;
    pos.x = ((const vec4 *)a1)->x + ((Obj_79210_150 *)a0)->f04 + fF0->x - ((float)s40->f20 * (1.0f / 64.0f)) * scale;
    pos.y = ((const vec4 *)a1)->y + fF0->y + ((float)s40->f24 * (1.0f / 64.0f) + 4.0f) * scale;
    pos.z = ((const vec4 *)a1)->z + fF0->z;
    sceGuColor(a2);
    sceGumPushMatrix();
    func_0007A65C(((Obj_79210_150 *)a0)->f2C, &pos, 0x1E3, 4, D_0012DE74);
    sceGumPopMatrix();
    return 1;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B2B8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2968);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2A84);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct Font_D2BB0_150 {
    void SetClip(s32, s32, s32, s32, float);
};
struct ClipHost_D2BB0_150 { void Method(s32 a, s32 b); };
void ClipHost_D2BB0_150::Method(s32 a, s32 b) {
    u8 *cfg = (u8 *) **((s32 **)this) + 0x40;
    float v = *(float *) (cfg + 0x14);
    ((Font_D2BB0_150 *)(((s32 **)this) + 2))->SetClip(a, b, 0, 0, v);
    if (*(u8 *) (cfg + 0xA0) != 0) {
        ((Font_D2BB0_150 *)(((s32 **)this) + 11))->SetClip(a, b, *(s32 *) (cfg + 0x20), *(s32 *) (cfg + 0x24), v);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2BB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_D2C4C_150 {
    u8 pad[0x24];
    s32 Create(void *, s32, s32, s32, s32, s32, s32);
};
struct Txt_D2C4C_150 {
    u8 pad[0x40];
    u8 style40[0xA4];
};
struct Line_D2C4C_150 {
    Txt_D2C4C_150 *txt;
};
struct SurfHost_D2C4C_150 {
    Line_D2C4C_150 *ptr0;
    s32 f04_150;
    Obj_D2C4C_150 f08;
    Obj_D2C4C_150 f2C;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4);
};
s32 SurfHost_D2C4C_150::Method(s32 a1, s32 a2, s32 a3, s32 a4) {
    Line_D2C4C_150 *line = ptr0;
    struct PafSurfInfo *info = (struct PafSurfInfo *) &line->txt->style40;
    if (f08.Create(line, a1, a2, a3, a4, 0, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(((u8 *) info)[0xA0] != 0, 1)) {
        s32 x20 = (s32) info->unk20;
        s32 x24 = (s32) info->sema24;
        return f2C.Create(ptr0, a1, a2, a3, a4, x20, x24);
    }
    func_000D1D44(&this->f2C);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2C4C);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC374);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Cfg_7B554 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x20 - 0x18];
    u32 f20;
    u8 pad24[0x3C - 0x24];
    bool b3C;
    bool b3D;
    u8 pad3E[2];
    s32 align;
    u8 pad44[0xA0 - 0x44];
    u8 bA0;
};
struct Obj_7B554 {
    s32 f00;
    float x;
    u8 f08[0x0C];
    float f14;
    u8 pad18[0x14];
    u8 f2C[0x14];
    s32 Setup(Cfg_7B554 *cfg, u32 width, float ofs);
};
s32 Obj_7B554::Setup(Cfg_7B554 *cfg, u32 width, float ofs) {
    float f14v = cfg->f14;
    float w = (float)width * f14v;
    switch (cfg->align) {
    case 1:
        if ((!cfg->b3C && !cfg->b3D) || !(0.0f <= ofs)) {
            x = -ofs;
        } else {
            x = 0.0f;
        }
        break;
    case 0:
        x = (w - f14) * 0.5f - ofs;
        if (cfg->b3C || cfg->b3D) {
            if (x < 0.0f) {
                x = 0.0f;
            } else if (w < x + f14) {
                x = w - f14;
            }
        }
        break;
    case 2:
        x = w - f14;
        if ((!cfg->b3C && !cfg->b3D) || 0.0f < ofs) {
            x -= ofs;
        }
        break;
    }
    if (!cfg->b3C && !cfg->b3D) {
        if (cfg->bA0 != 0) {
            float d = (float)cfg->f20 * 0.015625f * f14v;
            ((Obj_7AF84 *)f2C)->Measure(w + (d + d), d, x, f14v);
        }
        x = ((Obj_7AF84 *)f08)->Measure(w, 0.0f, x, f14v);
    }
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2D20);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct SemaLock_D2F70_150 {
    s32 *sema;
    SemaLock_D2F70_150(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D2F70_150() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct ItemData_D2F70_150 {
    s32 id;
    s32 f04;
    s32 f08;
};

struct ListNode_D2F70_150 {
    ListNode_D2F70_150 *prev;
    ListNode_D2F70_150 *next;
    ItemData_D2F70_150 *val;
};

struct ListIt_D2F70_150 {
    ListNode_D2F70_150 *node;
    ListIt_D2F70_150() {}
    ListIt_D2F70_150(ListNode_D2F70_150 *n) : node(n) {}
    ListIt_D2F70_150(const ListIt_D2F70_150 &o) : node(o.node) {}
    ListIt_D2F70_150 operator++(int) { ListIt_D2F70_150 tmp(*this); node = node->next; return tmp; }
    bool operator!=(const ListIt_D2F70_150 &o) const { return node != o.node; }
    ItemData_D2F70_150 *operator*() const { return node->val; }
};

struct List_D2F70_150 {
    ListNode_D2F70_150 *head;
    ListIt_D2F70_150 begin() { return ListIt_D2F70_150(head->next); }
    ListIt_D2F70_150 end() { return ListIt_D2F70_150(head); }
};

struct Owner_D2F70_150 {
    u8 pad[0x17C];
    List_D2F70_150 list;
    u8 pad17C[0x190 - 0x180];
    s32 sema;
};

struct Sub0_D2F70_150 {
    u8 pad[0x20];
    s32 f2C;
};

struct Entry_D2F70_150 {
    s32 id;
    float x;
    float w;
};

struct Obj_D2F70_150 {
    Sub0_D2F70_150 *sub;
    u8 pad04[0x14 - 0x04];
    float f10;
    u8 pad14[0x50 - 0x18];
    u8 arr44[0x10];
    s32 Init(Owner_D2F70_150 *owner);
};

struct TextLine100;
struct Vec12_D4E20;
struct V12_D4E20;
extern "C" void func_0007B35C(s32 *);
extern "C" bool func_0007C4B0(TextLine100 *, u32, u32, float *, float *);
extern "C" void func_000D4E20(Vec12_D4E20 *, V12_D4E20 *);

s32 Obj_D2F70_150::Init(Owner_D2F70_150 *owner) {
    SemaLock_D2F70_150 lock(&owner->sema);
    float *p10 = &f10;
    ListIt_D2F70_150 it;
    it = owner->list.begin();
    func_0007B35C((s32 *)arr44);
    if (sub->f2C == 0) {
        return 0;
    }
    for (; it != owner->list.end(); it++) {
        Entry_D2F70_150 e;
        if (func_0007C4B0((TextLine100 *)sub, (*it)->f04, (*it)->f08, &e.x, &e.w)) {
            if (e.x < 0.0f) {
                e.x = 0.0f;
            }
            if (e.x + e.w > *p10) {
                e.w = *p10 - e.x;
            }
            e.id = (*it)->id;
            func_000D4E20((Vec12_D4E20 *)arr44, (V12_D4E20 *)&e);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2F70);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec3_79954_150 {
    float x, y, z;
};
struct Pos3_79954_150 {
    float x, y, z;
};
struct Entry_79954_150 {
    s32 key;
    float x;
    float sx;
};
struct Vec_79954_150 {
    Entry_79954_150 *data;
    u32 count;
    u32 size() const { return count; }
};
struct Sub_79954_150 {
    u8 pad0[0x54];
    float f54;
};
struct Owner_79954_150 {
    Sub_79954_150 *sub;
};
struct Obj_79954_150 {
    Owner_79954_150 *owner;
    float x;
    s32 pad8[3];
    Vec3_79954_150 scale;
    u8 pad20[0x30];
    Vec_79954_150 vec;
    void Render(s32 key, const Pos3_79954_150 *pos, s32 prim, s32 count, void *verts);
};
static inline void copy_vec3_79954_150(Vec3_79954_150 *dst, const Vec3_79954_150 *src) {
    *dst = *src;
}
void Obj_79954_150::Render(s32 key, const Pos3_79954_150 *pos, s32 prim, s32 count, void *verts) {
    Vec3_79954_150 scale;
    copy_vec3_79954_150(&scale, &this->scale);
    scale.y -= owner->sub->f54 * 4.0f;
    Vec3_79954_150 trans;
    trans.y = pos->y;
    trans.z = pos->z;
    for (u32 i = 0; i < vec.size(); i++) {
        Entry_79954_150 *e = &vec.data[i];
        if (e->key == key) {
            trans.x = (this->x + pos->x) + e->x;
            scale.x = e->sx;
            sceGumPushMatrix();
            sceGumTranslate(&trans);
            sceGumScale(&scale);
            sceGumDrawArray(prim, 0x1E0, count, 0, verts);
            sceGumPopMatrix();
        }
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Vec4_7BA24 {
    float x, y, z, w;
};
struct Obj_7BA24 {
    s32 f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28, f2c;
    Vec4_7BA24 c;
};
extern "C" void func_0007BA24_h(Obj_7BA24 *a0, s32 a1) {
    a0->f0 = a1;
    a0->f4 = 0; a0->f8 = 0; a0->fc = 0; a0->f10 = 0; a0->f14 = 0;
    a0->f1c = 0; a0->f20 = 0; a0->f24 = 0; a0->f28 = 0; a0->f2c = 0;
    Vec4_7BA24 *v = &a0->c;
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}

extern "C" void func_0007BA70(Obj_7BA24 *a0, s32 a1) {
    a0->f0 = a1;
    a0->f4 = 0; a0->f8 = 0; a0->fc = 0; a0->f10 = 0; a0->f14 = 0;
    a0->f1c = 0; a0->f20 = 0; a0->f24 = 0; a0->f28 = 0; a0->f2c = 0;
    Vec4_7BA24 *v = &a0->c;
    v->x = 1.0f;
    v->y = 1.0f;
    v->z = 1.0f;
    v->w = 1.0f;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BA70);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D30EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3288);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct SubObj_D32DC_150 {
    u8 pad00[0x08];
    u8 f08[0x24];
    u8 f2C[0x24];
    u8 f50[0x10];
    ~SubObj_D32DC_150() {
        ((void (*)(void *)) func_000D4CEC)(f50);
        ((void (*)(void *)) func_000D1D28)(f2C);
        ((void (*)(void *)) func_000D1D28)(f08);
    }
};
struct ElemDtor_D32DC_150 {
    u8 pad00[0x08];
    SubObj_D32DC_150 *f08;
    SubObj_D32DC_150 *f0C;
    u8 pad10[0x0C];
    void *f1C;
    ~ElemDtor_D32DC_150();
};
ElemDtor_D32DC_150::~ElemDtor_D32DC_150() {
    if (this->f1C != 0) {
        sce_paf_private_free(this->f1C);
    }
    delete this->f08;
    delete this->f0C;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D32DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3388);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BC14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Cfg_7A028_150 {
    u8 pad[0x14];
    float f14;
    u8 pad18[0x28 - 0x18];
    float f28[5];
    bool b3C;
    bool b3D;
    bool b3E;
    u8 pad3F;
    s32 align;
    u8 pad44[0xD0 - 0x44];
    s32 fD0;
};
struct VecU16_7A028_150 {
    u16 *data;
    u32 count;
};
struct Owner_7A028_150 {
    u8 pad[0x34];
    VecU16_7A028_150 f34;
    u8 pad3C[4];
    Cfg_7A028_150 cfg;
    u8 pad114[0x14C - 0x114];
    float f14C;
    u8 pad150[0x190 - 0x150];
    s32 sema;
};
struct Pos_7A028_150 {
    s32 x;
    s32 y;
};
struct Vec_7A028_150 {
    Pos_7A028_150 *data;
    u32 count;
};
struct Glyph_7A028_150 {
    s16 f0;
    s16 f2;
};
struct Obj_7A028_150 {
    Owner_7A028_150 *owner;
    u8 pad04[0x10 - 0x04];
    u32 f1C;
    u32 f20;
    s32 f24;
    Vec_7A028_150 arr28;
    s32 f38;
    s32 GetRange(s32 arg1, u32 *outStart, u32 *outEnd);
};
extern "C" {
s32 func_000D59E8(s32, const void *, s32, s32, Cfg_7A028_150 *, s32);
extern s32 D_001A5BD0[];
}
s32 Obj_7A028_150::GetRange(s32 arg1, u32 *outStart, u32 *outEnd) {
    Owner_7A028_150 *owner = this->owner;
    Cfg_7A028_150 *cfg = &owner->cfg;
    s32 total = f38;
    s32 orig = total;
    s32 ofs = (s32)((owner->f14C / cfg->f14) * 64.0f);
    if (cfg->b3C || cfg->b3D) {
        arg1 <<= 6;
        switch (owner->cfg.align) {
        case 0:
            ofs += (total - arg1) / 2;
            break;
        case 2:
            ofs += total - arg1;
            break;
        }
        if (arg1 < total - ofs) {
            total = arg1 + ofs;
        }
        if (ofs > 0) {
            total -= ofs;
            f24 = -ofs;
        } else {
            f24 = 0;
        }
        if (total < 0) {
            total = 0;
        }
    } else {
        f24 = 0;
    }

    u32 i = 1;
    while (i < arr28.count) {
        if (f24 + arr28.data[i].x >= 0) {
            break;
        }
        i++;
    }
    *outStart = f1C + i - 1;

    i = arr28.count;
    while (i-- > 1) {
        if (f24 + arr28.data[i - 1].x <= total) {
            break;
        }
    }

    if (!cfg->b3C && cfg->b3D && cfg->align == 1 && orig - ofs >= arg1) {
        s32 ew = func_000D59E8(0, D_001A5BD0, 0, D_001A5BD0[1], cfg, 0);
        while (i != 0) {
            if (f24 + arr28.data[i].x + ew <= total) {
                break;
            }
            i--;
        }
    }

    *outEnd = f1C + i;
    if (cfg->fD0 != 0) {
        u32 ch = 0;
        if (*outEnd > f1C && ((u16 (*)(void *, u32, s32 *))func_000D196C)(&this->owner->f34, *outEnd - 1, &this->owner->sema) == 0xA) {
            ch = 0x21E9;
        } else if (((u16 (*)(void *, u32, s32 *))func_000D196C)(&this->owner->f34, *outEnd, &this->owner->sema) == 0) {
            ch = 0x25C1;
        }
        if (ch != 0) {
            Glyph_7A028_150 g;
            if (((s32 (*)(Cfg_7A028_150 *, s32, u32, Glyph_7A028_150 *, s32))func_000C5BB0)(cfg, 0, ch, &g, 0) != 0) {
                total = f24 + arr28.data[i].x + g.f2;
            }
        }
    }
    return (total + 0x3F) >> 6;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A028);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Glyph_7C294 {
    s32 x;
    s16 l;
    s16 r;
};
struct Sub_7C294 {
    u8 pad00[0x38];
    u32 f38;
    u8 pad3C[0x24];
    s32 f60;
};
struct Obj_7C294 {
    Sub_7C294 *sub;
    u8 pad04[0x0C];
    u32 f10;
    u32 f14;
    s32 f18;
    Glyph_7C294 *arr;
    u32 f20;
    s32 FindRange(s32 mode, s32 x0, s32 w, u32 startIdx, u32 *outFirst, u32 *outLast);
};
s32 Obj_7C294::FindRange(s32 mode, s32 x0, s32 w, u32 startIdx, u32 *outFirst, u32 *outLast) {
    s32 pad = 0;
    if (mode == 1) {
        pad = sub->f60;
    }
    if (startIdx < f10 || startIdx > f14) {
        return 0;
    }
    u32 idx = startIdx - f10;
    while (idx != 0) {
        if (idx < f20 - 1 && x0 + arr[idx].x + arr[idx].r + pad < 0) {
            break;
        }
        idx--;
    }
    while (idx < f20 - 1) {
        if (x0 + arr[idx].x + arr[idx].r + pad >= 0) {
            break;
        }
        idx++;
    }
    *outFirst = f10 + idx;
    x0 -= w;
    while (idx < f20 - 1) {
        if (x0 + arr[idx].x + arr[idx].l - pad > 0) {
            break;
        }
        idx++;
    }
    *outLast = f10 + idx;
    s32 ret = 0;
    if (*outFirst < *outLast || sub->f38 == *outLast) {
        ret = 1;
    }
    return ret;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C294);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3434);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3898);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3B54);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[4] < x;
    if (x < t[5]) t[5] += y;
    if (x < t[4]) t[4] += y;
    ((void (*)(void *, s32)) func_000D49D0)(t, 0);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3CB4);
#endif

s32 func_000D3D14(struct Unk_func_000D3D14_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk10;
    if ((var_v1 < arg2) && (arg1 < (u32) arg0->unk14)) {
        func_000D49D0(arg0, 3);
        var_v1 = arg0->unk10;
    }
    return var_v1 < arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Owner_7C4B0 {
    u8 pad0[0x54];
    float scale;
};
struct Entry_7C4B0 {
    s32 x;
    s32 y;
};
extern "C" bool func_0007C4B0(TextLine100 *t, u32 a1, u32 a2, float *outX, float *outW) {
    u32 start = *(u32 *)((u8 *)t + 0x28);
    if (start < a2) {
        u32 end = *(u32 *)((u8 *)t + 0x2C);
        if (a1 < end) {
            float s = (*(Owner_7C4B0 **)t)->scale;
            if (a1 < start) {
                a1 = start;
            }
            if (a2 > end) {
                a2 = end;
            }
            u32 base = *(u32 *)((u8 *)t + 0x10);
            Entry_7C4B0 *entries = *(Entry_7C4B0 **)((u8 *)t + 0x1C);
            s32 off = *(s32 *)((u8 *)t + 0x18);
            s32 x0 = off + entries[a1 - base].x;
            s32 x1 = off + entries[a2 - base].x;
            float fx0 = (float)x0 * 0.015625f * s;
            float fx1 = (float)x1 * 0.015625f * s;
            *outX = fx0;
            *outW = fx1 - fx0;
            return true;
        }
    }
    return false;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C4B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3D70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Sub8_D3E2C_150 {
    s32 f00;
    float f04;
};
struct WStr_D3E2C_150 {
    u16 *ptr;
    u16 operator[](u32 i) const { return *(u16 *)((u8 *)ptr + (i << 1)); }
};
struct Sub_D3E2C_150 {
    u8 pad00[0x34];
    WStr_D3E2C_150 str34;
    u8 pad38[0x08];
    u8 f40[0x14];
    float f54;
    u8 pad58[0x10];
    u8 f68[4];
};
struct Obj_D3E2C_150 {
    Sub_D3E2C_150 *sub;
    s32 state;
    Sub8_D3E2C_150 *f08;
    u8 pad0C[0x0C];
    s32 f18;
    s32 *arr1C;
    u8 pad20[0x08];
    u32 f28;
    u32 f2C;
    s32 GetOffset(u32 idx, float *out);
};
s32 Obj_D3E2C_150::GetOffset(u32 idx, float *out) {
    if (f08 == 0 || state < 3) {
        return 0;
    }
    if (idx < f28 || idx > f2C + 1) {
        return 0;
    }
    s32 pos = f18 + arr1C[(idx - f28) * 2];
    if (idx > f28) {
        u32 prev = idx - 1;
        u16 c0 = sub->str34[prev];
        u16 c1 = sub->str34[idx];
        s32 k = func_0007C0CC(&sub->f40[0], &sub->f68[0], c0, c1);
        pos -= k / 2;
    }
    *out = (float)pos * 0.015625f * sub->f54 + f08->f04;
    return 1;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3E2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Sub0_7A654 { u8 pad[0x54]; float f54; };
struct Sub8_7A654 { u8 pad[0x4]; float f04; };
struct Pair_7A654 { s32 x; s32 y; };
struct Obj_7A654 {
    Sub0_7A654 *f00;
    s32 f04;
    Sub8_7A654 *f08;
    s32 f0C;
    u32 f10;
    s32 f14;
    s32 f18;
    Pair_7A654 *f1C;
    u32 f20;
};
extern "C" s32 func_0007A654(void *a0, void *out, float x) {
    if (((Obj_7A654 *)a0)->f04 >= 3 && ((Obj_7A654 *)a0)->f20 != 0 &&
        ((Obj_7A654 *)a0)->f08 != NULL && ((Obj_7A654 *)a0)->f00->f54 > 0.0f) {
        s32 target = (s32)(((x - ((Obj_7A654 *)a0)->f08->f04) / ((Obj_7A654 *)a0)->f00->f54) * 64.0f) - ((Obj_7A654 *)a0)->f18;
        Pair_7A654 *p = ((Obj_7A654 *)a0)->f1C;
        s32 best = (target >= p->x) ? (target - p->x) : (p->x - target);
        u32 i;
        for (i = 1; i < ((Obj_7A654 *)a0)->f20; i++) {
            s32 v = ((Obj_7A654 *)a0)->f1C[i].x;
            s32 d = (target >= v) ? (target - v) : (v - target);
            if (d >= best) {
                break;
            }
            best = d;
        }
        *(u32 *)out = ((Obj_7A654 *)a0)->f10 + i - 1;
        return 1;
    }
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A654);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD5F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000D2918(void *, void *);
extern "C" void func_000D2BB0(void *, s32, s32);
extern "C" void func_000D2C4C(void *, s32, s32, s32, s32);
extern "C" void func_000D2F70(void *, void *);
extern "C" s32 func_0007A028(void *, u32, u32 *, u32 *);
struct SubCacheA_7C764 {
    u8 data[0x24];
    SubCacheA_7C764() {}
    SubCacheA_7C764(const SubCacheA_7C764 &o) { ((void (*)(void *, const void *))func_000D1C10)(this, &o); }
};
struct SubCacheB_7C764 {
    u8 data[0x10];
    SubCacheB_7C764() {}
    SubCacheB_7C764(const SubCacheB_7C764 &o) { ((void (*)(void *, const void *))func_0007B64C)(this, &o); }
};
struct CacheObj_7C764_150 {
    s32 f00;
    float f04;
    SubCacheA_7C764 f08;
    SubCacheA_7C764 f2C;
    SubCacheB_7C764 f50;
    CacheObj_7C764_150(void *p) { func_000D2918(this, p); }
    CacheObj_7C764_150(const CacheObj_7C764_150 &o) : f00(o.f00), f04(o.f04), f08(o.f08), f2C(o.f2C), f50(o.f50) {}
};
struct Owner_7C764_150 {
    u8 pad[0x40];
    u8 f40[0x1C];
    s32 f5C;
    u8 pad60[0x14C - 0x60];
    float f14C;
    u8 pad150[0x190 - 0x150];
    s32 sema;
};
struct Obj_7C764_150 {
    Owner_7C764_150 *owner;
    s32 state;
    CacheObj_7C764_150 *f08;
    CacheObj_7C764_150 *f0C;
    u8 pad10[0x28 - 0x10];
    s32 f28;
    s32 f2C;
    s32 GetRange(u32 a, u32 *b, u32 *c) { return func_0007A028(this, a, b, c); }
    void SetFlag(u32 arg1, bool flag);
};
void Obj_7C764_150::SetFlag(u32 arg1, bool flag) {
    s32 res = GetRange(arg1, (u32 *)&f28, (u32 *)&f2C);
    s32 f5C = owner->f5C + 4;
    if (flag) {
        sceKernelWaitSema(owner->sema, 1, 0);
        if (state < 4 && f0C == 0) {
            if (f08 != 0 && state >= 2) {
                f0C = new CacheObj_7C764_150(*f08);
            } else {
                f0C = new CacheObj_7C764_150(this);
            }
        }
        sceKernelSignalSema(owner->sema, 1);
        if (f0C != 0) {
            func_000D2BB0(f0C, res, f5C);
            if (state < 2) {
                func_000D2C4C(f0C, res, f5C, f28, f2C);
            }
            if (state < 3) {
                ((Obj_7B554 *)f0C)->Setup((Cfg_7B554 *)owner->f40, arg1, owner->f14C);
            }
            if (state < 4) {
                func_000D2F70(f0C, owner);
            }
        }
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3F3C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D402C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct SemaLock_D4204_150 {
    s32 *sema;
    SemaLock_D4204_150(s32 *s) : sema(s) { ((s32 (*)(s32, s32, s32))sceKernelWaitSema)(*sema, 1, 0); }
    ~SemaLock_D4204_150() { ((s32 (*)(s32, s32))sceKernelSignalSema)(*sema, 1); }
};

struct Owner_D4204_150 {
    u8 pad[0x190];
    s32 sema;
};

struct Param_D4204_150 {
    u8 pad[0x50];
    vec4 color50;
    vec4 color60;
};

struct Obj_D4204_150 {
    Owner_D4204_150 *owner;
    s32 state;
    void *f08;
    void *f0C;
    u8 pad10[0x30 - 0x10];
    vec4 color30;
    float f40;
    s32 DrawBox(void *arg1, const vec4 *arg2, Param_D4204_150 *arg3);
};

extern vec4 operator*(const vec4 &, const vec4 &);
extern vec4 &operator*=(vec4 &, float);
extern "C" s32 func_00079210(void *, void *, u32, u32);
extern "C" s32 func_0007B2B8(void *, void *, u32);

s32 Obj_D4204_150::DrawBox(void *arg1, const vec4 *arg2, Param_D4204_150 *arg3) {
    SemaLock_D4204_150 lock(&owner->sema);
    vec4 c1, c2, base;
    base = (*arg2) * color30;
    c1 = base * arg3->color50;
    c1.w *= f40;
    c2 = base * arg3->color60;
    c2.w *= f40;
    if (c1.w < 0.03f && c2.w < 0.03f) {
        return 1;
    }
    s32 ok = 0;
    if (f08 != 0) {
        u32 col1 = (u32)(s32)(c1.x * 255.0f);
        col1 |= (u32)(s32)(c1.y * 255.0f) << 8;
        col1 |= (u32)(s32)(c1.z * 255.0f) << 16;
        col1 |= (u32)(s32)(c1.w * 255.0f) << 24;
        u32 col2 = (u32)(s32)(c2.x * 255.0f);
        col2 |= (u32)(s32)(c2.y * 255.0f) << 8;
        col2 |= (u32)(s32)(c2.z * 255.0f) << 16;
        col2 |= (u32)(s32)(c2.w * 255.0f) << 24;
        ok = func_00079210(f08, arg1, col1, col2);
    }
    if (ok == 0) {
        ((void (*)(void *, s32)) func_000D49D0)(this, 1);
    }
    s32 ret = 0;
    if (f0C != 0 || state == 5) {
        ret = 1;
    }
    return ret;
}

struct Sub30_D4488_150 {
    u8 pad[0x08];
    u16 fmt;
};

struct Owner_D4488_150 {
    u8 pad[0x30];
    Sub30_D4488_150 *f30;
    u8 pad34[0x190 - 0x34];
    s32 sema;
};

struct Param_D4488_150 {
    u8 pad[0x5C];
    float f5C;
    u8 pad60[0x6C - 0x60];
    float f6C;
    u8 pad70[0xC0 - 0x70];
    vec4 color;
};

struct Obj_D4488_150 {
    Owner_D4488_150 *owner;
    u8 pad04[0x08 - 0x04];
    void *f08;
    u8 pad0C[0x3C - 0x0C];
    float f3C;
    float f40;
    s32 DrawText(void *arg1, Param_D4488_150 *arg2, float alpha);
};

s32 Obj_D4488_150::DrawText(void *arg1, Param_D4488_150 *arg2, float alpha) {
    SemaLock_D4204_150 lock(&owner->sema);
    if (f08 == 0) {
        return 0;
    }
    vec4 c = arg2->color;
    float a = f40 * alpha * f3C * (arg2->f5C + arg2->f6C) * 0.5f;
    c *= a;
    if (c.w < 0.03f) {
        return 1;
    }
    u16 fmt = owner->f30->fmt;
    if (fmt == 3 || fmt == 9) {
        c *= c.w;
    }
    u32 col = (u32)(s32)(c.x * 255.0f);
    col |= (u32)(s32)(c.y * 255.0f) << 8;
    col |= (u32)(s32)(c.z * 255.0f) << 16;
    col |= (u32)(s32)(c.w * 255.0f) << 24;
    return func_0007B2B8(f08, arg1, col);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4204);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4488);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4664);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg0->unk8 == 0) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_00079954(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION == 282
void func_000D4664(struct Unk_func_000D4664_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if ((arg0->unk8 == 0) || (arg0->unk44 == 0)) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_000D30EC(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct TextStyle150 {
    u8 pad0[0x80];
    vec4 col80;
    vec4 col90;
};

struct TextRender150 {
    u8 pad0[0x40];
    float alpha40;
    void RenderPass1(s32 a1, const TextStyle150 *style, float alpha);
    void RenderPass2(s32 a1, const TextStyle150 *style, float alpha);
};

extern "C" {
extern u8 D_0012DDDC[];
extern u8 D_0012DE3C[];
}

void TextRender150::RenderPass1(s32 a1, const TextStyle150 *style, float alpha) {
    vec4 c = style->col80;
    c.w *= alpha40 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    ((void (*)(void *, s32, s32, s32, s32, s32, s32)) func_000D4664)(this, a1, rgba, 0, 4, 4, (s32)D_0012DDDC);
}

void TextRender150::RenderPass2(s32 a1, const TextStyle150 *style, float alpha) {
    vec4 c = style->col90;
    c.w *= alpha40 * alpha;
    s32 rgba = (s32)(c.x * 255.0f);
    rgba |= (s32)(c.y * 255.0f) << 8;
    rgba |= (s32)(c.z * 255.0f) << 16;
    rgba |= (s32)(c.w * 255.0f) << 24;
    ((void (*)(void *, s32, s32, s32, s32, s32, s32)) func_000D4664)(this, a1, rgba, 1, 1, 2, (s32)D_0012DE3C);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D470C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D47C8);
#endif
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199450);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199454);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001994F0);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199570);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00198298);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019829C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00198338);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001983B8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001972C8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001972CC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00197368);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001973E8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193678);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019367C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DDDC);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0012DE3C);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001998D8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193718);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00193798);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    arg0->unk30 = arg1->unk0;
    arg0->unk34 = arg1->unk4;
    arg0->unk38 = arg1->unk8;
    arg0->unk3C = arg1->unkC;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_7CF9C_150 {
    s32 f00;
    s32 f04;
    SubObj_D32DC_150 *f08;
    SubObj_D32DC_150 *f0C;
};
extern "C" void func_0007CF9C(Obj_7CF9C_150 *a0) {
    if (a0->f0C != 0) {
        if (a0->f08 != a0->f0C) {
            delete a0->f08;
        }
        a0->f08 = a0->f0C;
        a0->f0C = 0;
    }
    a0->f04 = 5;
}

extern "C" void func_0007D018(Obj_7CF9C_150 *a0, s32 a1) {
    SubObj_D32DC_150 **slot = (a1 == 0) ? &a0->f08 : &a0->f0C;
    delete *slot;
    *slot = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007CF9C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D018);
#endif
#endif

#if FW_VERSION == 282
void func_000D4884(struct Unk_func_000D4884_0 *arg0, struct Unk_func_000D4884_1 *arg1) {
    arg0->unk30 = (s32) arg1->unk0;
    arg0->unk34 = (s32) arg1->unk4;
    arg0->unk38 = (s32) arg1->unk8;
    arg0->unk3C = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D48A8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4924);
#endif

#if FW_VERSION >= 150
s32 func_000D49D0(struct Unk_func_000D3D14_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0007B0E4(void) {
    s32 temp_v0;

    if (D_00139804 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00078140(temp_v0);
        D_00139804 = (void *) temp_v0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000D1800(Hd *p, s32 *q);

extern "C" s32 func_000D3CB4(u32 *t, u32 x, s32 unused, u32 y);

extern void *D_00139804;
extern "C" void func_0007B134();

extern "C" void func_000D56A0(Hd *p, s32 *q);

void func_0007B134() {
    void *s = D_00139804;
    if (__builtin_expect(s != 0, 0)) { func_000781BC((FreeArr_78150 *)s); ::operator delete(s); }
    D_00139804 = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B134);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0007B184(void) {
    if (D_00139804 != NULL) {
        ((struct PafIvec4 *) D_00139804)->z = 0;
    }
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000D49F0(s32 initialize_p, s32 priority) {
    s32 unused[4];
    if (priority == 0xFFFF && initialize_p == 1) {
        func_0000C89C((s32 *) &D_001A5BC8, 0);
        func_0000C89C((s32 *) &D_001A5BCC, 0);
        D_001A5BD0[1] = 0;
        D_001A5BD0[0] = (s32) &D_001ABCF4;
        func_0000C480((s32) D_001A5BD0, (s32) D_001998D8);
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        ((void (*)(void *)) func_0000C450)(D_001A5BD0);
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_001A5BCC && --D_001A5BCC->rc <= 0) delete D_001A5BCC;
    }
    if (priority == 0xFFFF && initialize_p == 0) {
        if (D_001A5BC8 && --D_001A5BC8->rc <= 0) delete D_001A5BC8;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D49F0);
#endif

void func_000D4B20(void) {
    func_000D49F0(1, 0xFFFF);
}

void func_000D4B40(void) {
    func_000D49F0(0, 0xFFFF);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4B60);

void func_000D4B9C(void **arg0) {
    void *temp_s0;
    struct Unk_func_000D4B9C_var_a0 *var_a0;
    struct Unk_func_000D4B9C_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free(var_a0);
}

void func_000D4BF4(struct Unk_func_000D4BF4_0 *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_000D4BF4_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = (void *) ((struct PafDListNode *) var_v1)->prev;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    ((M2C_UNK **) var_v1)[1] = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4C50);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4CDC);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 270) || FW_VERSION == 282
void func_000D4CDC(struct Unk_func_000D4CDC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000D4CEC(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4CEC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0007B35C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B35C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4D2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4E20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0007B43C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_0007B44C(s32 *p) { void *q = (void *)p[0]; if (q) { for (s32 i = p[1] - 1; i >= 0; i--) { } sce_paf_private_free2(q); } }
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B44C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Pair8_7D448 {
    u32 a;
    u32 b;
};
extern "C" void func_0007D448(V_000D4F84 *arr, s32 newSize) {
    if (newSize < arr->n) {
        s32 cap = arr->cap;
        while (arr->n > newSize) {
            arr->n--;
            if (arr->n < cap - 20) {
                cap -= 10;
            }
        }
        if (arr->cap != cap) {
            func_000D4F84(arr, cap);
        }
    } else if (newSize > arr->n) {
        s32 cap = arr->cap;
        while (cap < newSize) {
            cap += 10;
        }
        if (arr->cap != cap) {
            func_000D4F84(arr, cap);
        }
        Pair8_7D448 def;
        s32 i;
        for (i = arr->n; i < newSize; i++) {
            Pair8_7D448 *p = &((Pair8_7D448 *)arr->d)[i];
            if (p != NULL) {
                *p = def;
            }
        }
        arr->n = newSize;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D448);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Pair_7B5D8_150 { void *a; void *b; };
struct Vec_7B5D8_150 { Pair_7B5D8_150 *d; int n; int cap; };
extern "C" void func_0007B5D8(V7B5D8 *a, void **x) {
    if (a->cap < a->n + 1) func_000D4F84((V_000D4F84 *) a, a->cap + 10);
    Pair_7B5D8_150 *p = &((Vec_7B5D8_150 *) a)->d[a->n];
    if (p) *p = *(Pair_7B5D8_150 *) x;
    a->n++;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B5D8);
#endif
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4304);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
#if FW_VERSION >= 150 && FW_VERSION < 200
void Vec_7B64C::CopyFrom(const Vec_7B64C *o) {
    data = (Elem_7B64C *) sce_paf_private_malloc(o->cap * sizeof(Elem_7B64C));
    size = o->size;
    cap = o->cap;
    for (s32 i = 0; i < size; i++) {
        Elem_7B64C *p = &data[i];
        if (p != 0) {
            *p = o->data[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B64C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0007B6E8(Vec12_D4E20 *a, s32 n) {
    typedef V12_D4E20 T;
    if (a->data == 0) {
        a->data = (T *)sce_paf_private_malloc(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc(n * sizeof(T));
    for (int i = 0; i < a->size; i++) {
        T *src = &a->data[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->size; i++) {
        a->data[i].~T();
    }
    {
        T *old = a->data;
        sce_paf_private_free(old);
    }
    a->data = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B6E8);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4EA4);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000D4F84(V_000D4F84 *a, int n) {
    typedef Pair_7B5D8_150 T;
    if (a->d == 0) {
        ((Vec_7B5D8_150 *) a)->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &((Vec_7B5D8_150 *) a)->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        ((Vec_7B5D8_150 *) a)->d[i].~T();
    }
    {
        T *old = ((Vec_7B5D8_150 *) a)->d;
        sce_paf_private_free2(old);
    }
    ((Vec_7B5D8_150 *) a)->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4F84);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void S_677D0::Push(s32 a1) {
    char t[16];
    func_000BF2C4(this, a1, 0x1000, 0);
    vt = (char *)&D_00199A10;
    func_000D5608(&f8, t);
    func_000D5608(&f14, t);
    f20 = 0;
    f24 = ((s32(*)(char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000BF1AC(f28, sp_, D_001999FC);
    f30 = 0;
}

void S_677D0::Erase(s32 a1) {
    char t[16];
    func_000BF2C4(this, a1, 0x1000, 0);
    vt = (char *)&D_00199A10;
    func_000D5608(&f8, t);
    func_000D5608(&f14, t);
    f20 = 0;
    f24 = ((s32(*)(char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001999F0, 0x100, 1, 1, 0);
    s32 *sp_ = &f24;
    func_000BF1AC(f28, sp_, D_001999FC);
    f30 = 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D50E0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000BF480(void *);
extern "C" s32 func_000D5170(char *p) {
    PafSemaLock l((s32 *)(p + 0x24));
    func_000BF480(p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5170);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D970);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D51C4);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 200
struct JobNode_D527C_150 {
    JobNode_D527C_150 *next;
    JobNode_D527C_150 *prev;
    void *item;
};
struct JobList_D527C_150 {
    JobNode_D527C_150 *head;
    s32 count;
    bool empty() const { return count == 0; }
    void *back() { return head->prev->item; }
    void pop_back() { ((void (*)(JobList_D527C_150 *))func_000D5644)(this); }
};
struct JobItem_D527C_150 {
    u8 pad00[0x18C];
    u8 unk18C;
};
struct JobQueue_D527C_150 {
    u8 pad0[0x8];
    JobList_D527C_150 queue;
    u8 pad10[0x4];
    JobList_D527C_150 doneList;
    u8 pad1C[0x4];
    void *current;
    s32 sema;
    s32 cond;
    u8 pad2C[0x4];
    volatile u8 stop;
    u8 unk31;
    void Process();
};
extern "C" void func_000CEF14(void *);
void JobQueue_D527C_150::Process() {
    void *item;
    sceKernelWaitSema(sema, 1, 0);
    while (stop == 0) {
        while (stop == 0 && queue.empty()) {
            func_000BF220((paf::Cond *)&cond);
        }
        if (stop != 0) {
            break;
        }
        item = queue.back();
        queue.pop_back();
        current = item;
        unk31 = 0;
        sceKernelSignalSema(sema, 1);
        if (item != NULL) {
            func_000CEF14(item);
        }
        sceKernelWaitSema(sema, 1, 0);
        if (item != NULL) {
            if (unk31 == 0 || ((JobItem_D527C_150 *)item)->unk18C != 0) {
                func_000D56A0((Hd *)&doneList, (s32 *)&item);
            } else {
                func_00078D18((Obj_78D18 *)item);
            }
            current = NULL;
        }
    }
    sceKernelSignalSema(sema, 1);
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D527C);
#endif

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D53C8);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000D5494(void *pp, void *v) {
    SemaLkD53C8 lock(&((ObjD53C8 *) pp)->sema);
    ((void (*)(void *, void **)) func_000D5720)(&((ObjD53C8 *) pp)->list, &v);
    ((void (*)(void *, void **)) func_000D5720)(((ObjD53C8 *) pp)->f14, &v);
    if (((ObjD53C8 *) pp)->f20 == v) {
        *(bool *) &((ObjD53C8 *) pp)->f28[9] = true;
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5494);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Item_D5528_150 {
    virtual ~Item_D5528_150();
    u8 pad[0x188];
    u8 f18C;
};
struct Node_D5528_150 {
    Node_D5528_150 *prev;
    Node_D5528_150 *next;
    Item_D5528_150 *val;
};
struct ListIter_D5528_150 {
    Node_D5528_150 *node;
    ListIter_D5528_150() {}
    ListIter_D5528_150(Node_D5528_150 *n) : node(n) {}
    ~ListIter_D5528_150() {}
    ListIter_D5528_150 operator++(int) { ListIter_D5528_150 t(*this); node = node->next; return t; }
    bool operator!=(const ListIter_D5528_150 &o) const { return node != o.node; }
    Item_D5528_150 *operator*() const { return node->val; }
};
struct List_D5528_150 {
    Node_D5528_150 *head;
    ListIter_D5528_150 begin() { return ListIter_D5528_150(head->next); }
    ListIter_D5528_150 end() { return ListIter_D5528_150(head); }
};
struct Mgr_D5528_150 {
    u8 pad0[0x14];
    List_D5528_150 list;
    u8 pad18[0x20 - 0x18];
    Item_D5528_150 *cur;
    s32 sema;
    void Shutdown();
};
extern "C" void func_000768C4(void *);
void Mgr_D5528_150::Shutdown() {
    PafSemaLock lock(&sema);
    ListIter_D5528_150 it = list.begin();
    while (it != list.end()) {
        Item_D5528_150 *item = *it;
        if (cur != item) {
            if (item->f18C != 0) {
                delete item;
            } else {
                func_000768C4(item);
            }
            it = ((ListIter_D5528_150 (*)(List_D5528_150 *, ListIter_D5528_150))func_000D57AC)(&list, it);
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5528);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000D5608(LH_D5608 *l, void *unused) {
    l->n = 0;
    l->node = (LN_D5608 *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5608);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000D5644(JobList_D527C *l) {
    if (__builtin_expect(l->count != 0, 0)) {
        JobNode_D527C *h = l->head;
        JobNode_D527C *n = h->prev;
        JobNode_D527C *nn = n->prev;
        JobNode_D527C *pp = n->next;
        nn->next = pp;
        n->next->prev = nn;
        sce_paf_private_free2(n);
        l->count = l->count - 1;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5644);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000D56A0(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D56A0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void IntList_D5720::Remove(int *key) {
    PafListIter<int> it(head->next);
    while (it != PafListIter<int>(head)) {
        if (*it == *key) {
            it = ((PafListIter<int>(*)(IntList_D5720 *, PafListIter<int>))func_000D57AC)(this, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5720);
#endif

void ***func_000D57AC(void ***arg0, struct Unk_func_000D57AC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000D57AC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    ((void **) temp_v1->unk0)[1] = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif
