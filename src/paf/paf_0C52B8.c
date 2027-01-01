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

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
    if (r < 0 || out != 0) {
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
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
#if FW_VERSION < 200
struct TimerIter_150 {
    paf::PhTimerNode *p;
    TimerIter_150() {}
    TimerIter_150(paf::PhTimerNode *n) : p(n) {}
    TimerIter_150(const TimerIter_150 &o) : p(o.p) {}
    TimerIter_150 operator++(int) { TimerIter_150 t(*this); p = p->next; return t; }
    bool operator==(const TimerIter_150 &o) const { return p == o.p; }
    bool operator!=(const TimerIter_150 &o) const { return p != o.p; }
} __attribute__((aligned(16)));
#endif

#if FW_VERSION < 200
extern "C" void ***func_000C8F80(void ***, void *, void **);
extern "C" void func_00071B1C(s32);

int paf::PhHandler::KillTimerCB(int id) {
    if ((unk10 >> 16) & 1) {
        return 0;
    }
    if (id == 0x1000007) {
        id = 0x1000006;
    }
    PhTimerList *list = &this->timers;
    PhTimerNode *head = list->head;
    TimerIter_150 it(head);
    while (!(it++ == TimerIter_150(head->prev))) {
        if (id == it.p->id) {
            bool isCurrent = it.p == this->curTimer;
            if (isCurrent) {
                TimerIter_150 next;
                TimerIter_150 pos(it);
                ((void (*)(TimerIter_150 *, PhTimerList *, TimerIter_150 *)) func_000C8F80)(&next, list, &pos);
                this->curTimer = next.p;
            } else {
                TimerIter_150 next;
                TimerIter_150 pos(it);
                ((void (*)(TimerIter_150 *, PhTimerList *, TimerIter_150 *)) func_000C8F80)(&next, list, &pos);
            }
            if (list->count == 0) {
                ((void (*)(PhHandler *)) func_00071B1C)(this);
            }
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf9PhHandler11KillTimerCBEi);
#endif

#if FW_VERSION < 200
s32 paf::PhHandler::IsTimerCB(s32 id) {
    if (id == 0x1000007) {
        id = 0x1000006;
    }
    PhTimerNode *head = this->timers.head;
    TimerIter_150 it(head);
    while (!(it++ == TimerIter_150(head->prev))) {
        if (id == it.p->id) return 1;
    }
    return 0;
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

struct PafWStr_6840 { u16 *data; s32 len; };
struct Obj_6840 {
    u8 pad[0xAC];
    PafWStr_6840 title;
    u8 padB4[0xEC - 0xB4];
    u8 *fEC;
    bool fF0;
    u8 padF1[3];
    s32 fF4;
    u8 padF8[8];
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

/* at 1.50-1.52 the rest is paf_071CC4 and the units behind it */
#if FW_VERSION < 150 || FW_VERSION >= 200
#if FW_VERSION >= 200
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

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992D0);
#endif

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992F8);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_001992FC);
#endif

#if FW_VERSION >= 150

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199304);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199308);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_0019930C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9540);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9788);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9810);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9898);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C98D8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C990C);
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9A10);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9A34);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9B0C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C9C60);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C36DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA1D0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA494);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA50C);
#endif

#if FW_VERSION >= 150
void func_000CA53C(s32 arg0, s32 arg1, struct PafWidget80 *arg2) {
    arg2->unk90 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA544);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA670);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA760);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CA850);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAAE4);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAB8C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAC40);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAC78);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073668);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073688);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD2C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD4C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAD94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CAF88);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB0D4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB1C8);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB2F0);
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6741C662);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox8SetColorEffff);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB92C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_09AC6844);
#endif

#if FW_VERSION >= 150
void func_000CB988(struct Unk_func_000CB988_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB990);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBAD0);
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBC88);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6840D208);
#endif

/* strings behind the jump table */

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CBF80);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_F1546D14);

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

INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_FE575092);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/paf_0C52B8", scePaf_6C3BBB68);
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC7C8);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC83C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC8B0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC94C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC9CC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCA8C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCB4C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCB88);

void func_000CCBE0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_000CCC00(void *p) {
    sce_paf_private_free(p);
}

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199360);

INCLUDE_RODATA("nonmatchings/paf_0C52B8", D_00199364);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCC1C);

void func_000CCE8C(float arg0) {
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCE94);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCEEC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCF10);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CCF44);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073B80);
#endif

#if FW_VERSION >= 150
void func_000CD02C(void) {
    ((void (*)(void))func_000D5CE4)();
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD048);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD0E4);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", PhiPostSystemEvent);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00075908);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD164);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD1A8);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD1F8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD248);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD2B0);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00073E44);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD388);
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

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD56C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD6C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD8B8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD96C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDA98);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDB14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDB84);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00074700);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDBF8);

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

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076730);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDC94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDE04);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDF74);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CDFD8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE03C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE0A8);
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE4E4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE548);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE5EC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE728);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE7E4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE8C4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CE9D0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEC8C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CECE4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CED9C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEE18);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000C82C8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEEAC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CEF14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CF368);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFA94);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFB7C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", _ZN3paf7PhSText15SetColumnOffsetEf);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFC48);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFCB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFD10);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFD84);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFDFC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CFE84);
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
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00076C80);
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

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0648);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078D18);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0580);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0648);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0724);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D07D8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0888);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0A50);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0C18);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0CD4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0D3C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000775A8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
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

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0EF0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0FC4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1098);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1390);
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1800);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1880);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1910);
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

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078150);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000781BC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00078228);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CB060);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D19EC);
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

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1B14);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1C10);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A5AC);
#endif

#if FW_VERSION >= 150
void func_000D1D28(s32 arg0) {
    func_000D1D44(arg0);
}

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1D44);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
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

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D1F58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000789B4);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AA64);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007AF84);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2030);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D21C0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D273C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D28C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2918);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D0788);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079210);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B2B8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2968);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2A84);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2BB0);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2C4C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CC374);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2D20);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D2F70);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_00079954);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BA70);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D30EC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3288);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D32DC);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3388);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007BC14);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A028);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C294);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3434);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3898);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3B54);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3CB4);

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

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007C4B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3D70);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3E2C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007A654);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000CD5F4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D3F3C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D402C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4204);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4488);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4664);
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
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D470C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D47C8);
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

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007CF9C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D018);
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
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D49F0);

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
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4CEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B35C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4D2C);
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

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B44C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D448);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B5D8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4304);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B64C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007B6E8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4EA4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D4F84);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D50E0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5170);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_0007D970);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D51C4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D527C);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D53C8);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5494);

INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5528);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5608);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5644);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D56A0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0C52B8", func_000D5720);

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
#endif
