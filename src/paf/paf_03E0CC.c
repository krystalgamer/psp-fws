/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0003E0CC);

struct K_4D040 {
    s32 a;
    s32 b;
};

extern "C" s32 func_0004D040(void *self, const K_4D040 *key, const s32 *e, void *a3, K_4D040 *out) {
    K_4D040 tmp = { 0, 0 };
    if (e[0] != 0 || e[1] != 0) {
        return 0;
    }
    const K_4D040 *p = (const K_4D040 *) (e + 2);
    if (p->a == key->a && p->b == key->b) {
        *out = *key;
        return 1;
    }
    return 0;
}

Class_00171704_6::~Class_00171704_6() {
}

s32 func_0004D744(void) {
    return 0;
}

s32 func_0004E790(struct Unk_func_0004E790_0 *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if ((arg1 >= 0x10U) && (arg0->unk0 == 0x2E47494D)) {
        if (arg0->unk4 == 0x312E3030) {
            var_a2 = arg0->unk8 == 0x505350;
        }
    }
    return var_a2;
}

s32 func_0004E7DC(void) {
    return 0;
}

#if FW_VERSION == 100
struct GimImgHdr_4E7E4 {
    u16 f00;
    u16 f02;
    u16 format;
    u16 order;
    u16 w;
    u16 h;
    u16 bpp;
    u16 pitchAlign;
    u16 heightAlign;
    u16 f12;
    u8 pad14[0x14];
    u16 f28;
    u16 f2A;
    u16 f2C;
    u16 f2E;
};
struct GimInfo_4E7E4 {
    s32 w;
    s32 h;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 w2;
    s32 h2;
    u8 pad20[0x14];
    long f34;
    s32 format;
    s32 order;
    s32 f40;
    s32 f44;
    u16 pitchAlign;
    u16 heightAlign;
    s32 palW;
    s32 palFormat;
};
extern "C" s32 func_0004E9EC(s32, const u8 *, u32, const void **, const void **);
extern "C" s32 func_0004E97C(u16);
extern "C" s32 func_0004E958(u16);
extern "C" s32 func_0004E920(u16);
extern "C" s32 func_0004E948(s32);
extern "C" void func_000496E4(void *, s32, s32);

extern "C" s32 func_0004E7E4(s32 idx, const u8 *buf, u32 size, void *a3, void *a4, GimInfo_4E7E4 *info) {
    const GimImgHdr_4E7E4 *img = 0;
    const GimImgHdr_4E7E4 *pal = 0;
    if (func_0004E9EC(idx, buf, size, (const void **) &img, (const void **) &pal) == 0) {
        return 0;
    }
    if (img != 0) {
        s32 w = img->w;
        s32 h = img->h;
        s32 rect[4];
        info->w2 = w;
        info->h2 = h;
        info->w = w;
        info->h = h;
        info->f10 = 0;
        info->f14 = 0;
        info->f34 = 4;
        rect[0] = 0;
        rect[1] = 0;
        rect[2] = w;
        rect[3] = h;
        info->format = func_0004E97C(img->format);
        info->order = func_0004E958(img->order);
        info->f40 = func_0004E920(img->f28);
        info->f44 = func_0004E948(img->f2C);
        info->pitchAlign = img->pitchAlign;
        info->heightAlign = img->heightAlign;
        func_000496E4(a3, img->f2A, img->f2E);
    }
    if (pal != 0) {
        info->palW = pal->w;
        info->palFormat = func_0004E97C(pal->format);
        func_000496E4(a4, pal->f2A, pal->f2E);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0004E7E4);
#endif

extern "C" s32 func_0004E920(u16 x);

extern "C" s32 func_0004E920(u16 x) {
    s32 r;
    switch (x) {
    case 1: r = 1; break;
    case 2: r = 2; break;
    default: r = 0; break;
    }
    return r;
}

s32 func_0004E948(s32 arg0) {
    return (arg0 & 0xFFFF) == 3;
}

extern "C" s32 func_0004E958(u16 a);

s32 func_0004E958(u16 a) {
    s32 r;
    switch (a) {
    case 0: r = 1; break;
    case 1: r = 2; break;
    default: r = 0; break;
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001717B4);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001270A0);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001270BC);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001270D8);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_00171704);

extern "C" s32 func_0004E97C(u16 arg0) {
    s32 r;
    switch (arg0) {
    case 0: r = 0; break;
    case 1: r = 1; break;
    case 2: r = 2; break;
    case 3: r = 3; break;
    case 4: r = 4; break;
    case 5: r = 5; break;
    case 6: r = 6; break;
    case 7: r = 7; break;
    default: r = -1; break;
    }
    return r;
}

__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_0012713C);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_0012715C);

#if FW_VERSION == 100
struct GimChunk_4E9EC {
    u16 type;
    u16 unk2;
    u32 nextOffs;
    u32 childOffs;
    u32 dataOffs;
};
extern "C" s32 func_0004E9EC(s32 unused, const u8 *buf, u32 size, const void **outImg, const void **outPal) {
    const u32 *hdr = (const u32 *) buf;
    if (hdr[0] != 0x2E47494D) return 0;
    if (hdr[1] != 0x312E3030) return 0;
    if (hdr[2] != 0x00505350) return 0;
    const GimChunk_4E9EC *root = (const GimChunk_4E9EC *) (buf + 0x10);
    if (root->type != 2) return 0;
    if (size < root->nextOffs + 0x10) return 0;
    const u8 *end = (const u8 *) root + root->nextOffs;
    const u8 *p = (const u8 *) root + root->childOffs;
    s32 n = 0;
    while (p < end) {
        const GimChunk_4E9EC *c = (const GimChunk_4E9EC *) p;
        if (c->type == 3) {
            if (--n == -1) break;
        }
        p += c->nextOffs;
    }
    if (p == end) return 0;
    const GimChunk_4E9EC *pic = (const GimChunk_4E9EC *) p;
    end = p + pic->nextOffs;
    p = p + pic->childOffs;
    *outImg = 0;
    *outPal = 0;
    while (p < end) {
        const GimChunk_4E9EC *c = (const GimChunk_4E9EC *) p;
        const void *data = p + c->dataOffs;
        s32 t = c->type;
        if (t == 5) {
            if (*outPal == 0) *outPal = data;
        } else if (t < 6) {
            if (t == 4 && *outImg == 0) *outImg = data;
        }
        p += c->nextOffs;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0004E9EC);
#endif

s32 func_0004EB38(void) {
    return 0;
}

s32 func_0004EB40(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0004EB48);

Class_00171704_7::~Class_00171704_7() {
}

Class_00171880::Class_00171880() {
    this->unk654 = 1;
}

Class_00171704::~Class_00171704() {
}

void func_0004EE0C(void **arg0) {
    struct Unk_func_0004EE0C_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    sce_paf_private_longjmp((u8 *)temp_a0 + 0x84, temp_a0->unk14);
}

s32 func_0004EE30(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 >= 2U) {
        var_a2 = 1;
        if (M2C_FIELD(arg0, u8 *, 0) != 0xFF) {
            goto block_2;
        }
        if (M2C_FIELD(arg0, u8 *, 1) == 0xD8) {

        } else {
block_2:
            var_a2 = 0;
        }
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0004EE70);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0004EFA0);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0003EB5C);

extern "C" s32 func_0004F234(char *p, void *f);

s32 func_0004F234(char *p, void *f) {
    func_00043E98(p + 4);
    if (f) sce_paf_private_fclose(f);
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0004F270);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0004F4A0);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0003F0E8);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0003F4E4);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0003FC04);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0003FD54);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0005073C);

void func_000507E8(struct Unk_func_000507E8_0 *arg0) {
    arg0->unk18->unk24 = 1;
}

extern "C" s32 func_0005073C(s32, s32, s32);
extern "C" s32 func_000507F8(char *p);

extern "C" s32 func_000507F8(char *p) {
    char *st = *(char **)(p + 0x18);
    s32 r = func_0005073C(*(s32 *)(st + 0x1C), *(s32 *)(st + 0x20), 0x1000);
    if (r == 0) {
        if (__builtin_expect(*(s32 *)(st + 0x24) != 0, 0)) {
            char *o = *(char **)p;
            *(s32 *)(o + 0x14) = 0x2A;
            (*(void (**)(char *))o)(p);
        }
        **(s8 **)(st + 0x20) = -1;
        (*(s8 **)(st + 0x20))[1] = -0x27;
        r = 2;
    }
    *(s32 *)(st + 4) = r;
    *(s32 *)st = *(s32 *)(st + 0x20);
    *(s32 *)(st + 0x24) = 0;
    return 1;
}

extern "C" void func_00050898(char *self, s32 n) {
    s32 *p = *(s32 **) (self + 0x18);
    if (n > 0) {
        while (p[1] < n) {
            n -= p[1];
            func_000507F8(self);
        }
        p[1] -= n;
        p[0] += n;
    }
}

void func_0005091C(void) {
}

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00050924);

#if FW_VERSION == 100
extern s32 D_00138F60;
extern const char D_00127160[0x14] = "ScePafMutex";
void func_00051204(s32 initialize_p, s32 priority) {
    if (priority == 0xFFFF && initialize_p == 1)
        D_00138F60 = sceKernelCreateSema((void *)D_00127160, 0x100, 1, 1, 0);
    if (priority == 0xFFFF && initialize_p == 0)
        sceKernelDeleteSema(D_00138F60);
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00051204);
#endif

void func_00051290(void) {
    func_00051204(1, 0xFFFF);
}

void func_000512B0(void) {
    func_00051204(0, 0xFFFF);
}

Class_001718F0::Class_001718F0() {
    this->unk4 = 0;
    this->unk8 = 0;
}

Class_00171704_2::~Class_00171704_2() {
}

s32 func_00051360(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 8U) {
        var_v1 = func_0009CE3C(arg0, 0, (s32) arg1) == 0;
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_00171880);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0004040C);

struct S08_00052548 { unsigned char b; char p[0x13]; int a; int c; int d; char more[0x14]; };
struct S08_00052628 { unsigned char b; char p[0x13]; int a; int c; int d; char more[0x14]; };
extern "C" void func_00052548(S08_00052548 *o, int x, int y);
extern "C" void func_00052628(S08_00052628 *o, int x, int y);
extern "C" s32 func_0004040C(void *, void *, void *, s32, s32, s32);

extern "C" s32 func_000406B4(char *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    S08_00052548 g;
    func_00052548(&g, a1, a2);
    if (g.b != 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    if (func_0004040C(&g, self + 8, self + 4, a3, a4, a5) == 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    func_000527D4((struct Unk_func_000527D4_0 *)&g);
    return 1;
}

extern "C" s32 func_00040750(char *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    S08_00052628 g;
    func_00052628(&g, a1, a2);
    if (g.b != 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    if (func_0004040C(&g, self + 8, self + 4, a4, a5, a6) == 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    func_000527D4((struct Unk_func_000527D4_0 *)&g);
    return 1;
}

#if FW_VERSION == 100
struct PngCtx518A0 {
    u8 pad[0x3C];
    s32 numEntries;
};
extern "C" s32 func_00052C40(s32 *, int, int);

extern "C" s32 func_000518A0(PngCtx518A0 *self, u8 *dst, u8 *src, s32 maxEntries) {
    if (dst == 0 || src == 0) return 0;
    u8 *p = dst;
    s32 n = self->numEntries;
    s32 i;
    for (i = 0; i < n; i++) {
        *p++ = src[0];
        *p++ = src[1];
        *p++ = src[2];
        *p++ = 0xFF;
        src += 3;
    }
    for (; i < maxEntries; i++) {
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0xFF;
    }
    u8 *alpha;
    s32 numAlpha;
    if (func_00052C40((s32 *)self, (int)&alpha, (int)&numAlpha) != 0) {
        for (s32 j = 0; j < numAlpha; j++) {
            dst[j * 4 + 3] = alpha[j];
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_000518A0);
#endif

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00051D84);

#if FW_VERSION == 100
extern "C" s32 func_00051D84(void *, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 func_00040AAC(char *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    S08_00052548 g;
    func_00052548(&g, a4, a5);
    if (g.b != 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    if (func_00051D84(&g, *(s32 *) (self + 8), *(s32 *) (self + 4), a1, a2, a3, a6, a7) == 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    func_000527D4((struct Unk_func_000527D4_0 *)&g);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00040AAC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00040B68(char *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    S08_00052628 g;
    func_00052628(&g, a4, a5);
    if (g.b != 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    if (func_00051D84(&g, *(s32 *) (self + 8), *(s32 *) (self + 4), a1, a2, a3, a7, a8) == 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    func_000527D4((struct Unk_func_000527D4_0 *)&g);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00040B68);
#endif

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001718F0);

#if FW_VERSION == 100
struct PngDec_523A0 {
    u8 err;
    void *pngPtr;
    void *infoPtr;
    void *endInfo;
    u8 f10;
    u8 f11;
    u8 pad12[0xE];
    u32 f20;
    u32 f24;
    u32 f28;
    u32 f2C;
    u32 f30;
    u32 f34;
    u32 f38;
    u32 f3C;
};
extern "C" void *png_create_info_struct(void *);
extern "C" s32 func_000523A0(s32 self_s) {
    PngDec_523A0 *self = (PngDec_523A0 *)self_s;
    self->err = 0;
    self->pngPtr = 0;
    self->endInfo = 0;
    self->infoPtr = 0;
    self->f11 = 0;
    self->f10 = 0;
    self->f3C = 0;
    self->f30 = 0;
    self->f2C = 0;
    self->f28 = 0;
    self->f24 = 0;
    self->f38 = 0;
    self->f20 = 0;
    self->pngPtr = ((void *(*)(const char *, void *, void *, void *))png_create_read_struct)("1.2.6", 0, 0, 0);
    self->infoPtr = png_create_info_struct(self->pngPtr);
    self->endInfo = png_create_info_struct(self->pngPtr);
    if (self->pngPtr == 0 || self->infoPtr == 0 || self->endInfo == 0) {
        self->err = 1;
        png_destroy_read_struct(&self->pngPtr, &self->infoPtr, &self->endInfo);
    } else {
        func_000A0664((Unk_func_000A0664_0 *)self->pngPtr, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_000523A0);
#endif

void func_00040CE8(struct Unk_func_000524AC_0 *arg0) {
    struct Unk_func_000524AC_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_000524AC_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_000523A0((s32) arg0);
}

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_00171938);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001271EC);

void func_000524AC(struct Unk_func_000524AC_0 *arg0) {
    struct Unk_func_000524AC_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_000524AC_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_000523A0((s32) arg0);
}

struct S08_000524D8 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g2_524D8(S08_000524D8 *, int, int) __asm__("func_00052930");
extern "C" void func_000524D8(S08_000524D8 *o, int x, int y);

extern "C" void func_000524D8(S08_000524D8 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_000524D8 *,int))func_000523A0)(o, x);
    if (__builtin_expect(!o->b, 0)) g2_524D8(o, x, y);
}

extern "C" void g2_52548(S08_00052548 *, int, int) __asm__("func_00052930");
extern "C" void func_00052548(S08_00052548 *o, int x, int y);

extern "C" void func_00052548(S08_00052548 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_00052548 *,int))func_000523A0)(o, x);
    if (__builtin_expect(!o->b, 0)) g2_52548(o, x, y);
}

struct S08_00040E20 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void func_00040E20(S08_00040E20 *o, int x, int y);

extern "C" void func_00040E20(S08_00040E20 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_00040E20 *,int))func_000523A0)(o, x);
    if (__builtin_expect(!o->b, 0)) ((void(*)(S08_00040E20 *,int,int))func_00052978)(o, x, y);
}


extern "C" void func_00052628(S08_00052628 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_00052628 *,int))func_000523A0)(o, x);
    if (__builtin_expect(!o->b, 0)) ((void(*)(S08_00052628 *,int,int))func_00052978)(o, x, y);
}

extern "C" void func_00052A6C(char *, const char **);
extern "C" void func_00040F00(char *t, const char **a);

extern "C" void func_00040F00(char *t, const char **a) {
    s32 *p = (s32 *)(t + 0x14);
    p[2] = 0;
    *(s32 *)(t + 0x14) = 0;
    p[1] = 0;
    ((void(*)(void *,const char **))func_000523A0)(t, a);
    if (*(u8 *)t == 0) func_00052A6C(t, a);
}

extern "C" void func_00052A6C(char *, const char **);
extern "C" void func_00040F60(char *t, const char **a);

extern "C" void func_00040F60(char *t, const char **a) {
    s32 *p = (s32 *)(t + 0x14);
    p[2] = 0;
    *(s32 *)(t + 0x14) = 0;
    p[1] = 0;
    ((void(*)(void *,const char **))func_000523A0)(t, a);
    if (*(u8 *)t == 0) func_00052A6C(t, a);
}

void func_00040FC0(struct Unk_func_000527D4_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk0 == 0) {
        temp_v0 = arg0->unk20;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_fclose(temp_v0);
        }
        png_destroy_read_struct(&arg0->pad1[3], &arg0->pad1[7], &arg0->pad1[0xB]);
    }
}

void func_000527D4(struct Unk_func_000527D4_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk0 == 0) {
        temp_v0 = arg0->unk20;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_fclose(temp_v0);
        }
        png_destroy_read_struct(&arg0->pad1[3], &arg0->pad1[7], &arg0->pad1[0xB]);
    }
}

extern const char D_00171938[];
struct PngIo { char *base; int pos; int size; };
extern "C" void func_00052850(char *png, void *data, int len);

extern "C" void func_00052850(char *png, void *data, int len) {
    PngIo *io = *(PngIo **)(png + 0x414);
    if (io->size - io->pos < len) png_error((int) png, (int) D_00171938);
    sce_paf_private_memcpy(data, io->base, len);
    io->base = io->base + len;
    io->pos = io->pos + len;
}

#if FW_VERSION == 100
extern "C" void func_000528DC(char *png, void *data, s32 len) {
    void *fp = *(void **)(png + 0x414);
    if (sce_paf_private_fread(data, 1, len, fp) != len) png_error((int) png, (int) D_00171938);
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_000528DC);
#endif

struct S0_1E64C { char p0[4]; void *png; char p1[8]; unsigned char flag; int a; int b; int c; };
extern "C" void png_set_read_fn(void *, void *, void (*)(void));

extern "C" s32 func_00052930(S0_1E64C *o, int x, int y) {
    o->a = x;
    o->c = y;
    o->b = 0;
    png_set_read_fn(o->png, &o->a, ((void(*)(void))func_00052850));
    s32 r = 1;
    o->flag = r;
    return r;
}

#if FW_VERSION == 100
extern const char D_001271EC[];
extern "C" s32 func_00037D88(s32);
extern "C" void func_00052978(char *o, const char **path, s32 offset) {
    const char *name = *path;
    void *fp = sce_paf_private_fopen(name, D_001271EC);
    *(void **) (o + 0x20) = fp;
    if (fp == 0) {
        func_00037D88(5);
        s32 one = 1;
        *(u8 *) o = one;
        png_destroy_read_struct(o + 4, o + 8, o + 0xC);
        return;
    }
    if (offset != 0) {
        sce_paf_private_fseek((s32) fp, offset, 0);
    }
    png_set_read_fn(*(void **) (o + 4), *(void **) (o + 0x20), (void *) func_000528DC);
    o[0x10] = 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00052978);
#endif

#if FW_VERSION == 100
extern "C" void func_00052A6C(char *o, const char **path) {
    const char *name = *path;
    void *fp = sce_paf_private_fopen(name, D_001271EC);
    *(void **) (o + 0x20) = fp;
    if (fp == 0) {
        func_00037D88(5);
        s32 one = 1;
        *(u8 *) o = one;
        png_destroy_read_struct(o + 4, o + 8, o + 0xC);
        return;
    }
    png_set_read_fn(*(void **) (o + 4), fp, (void *) func_000528DC);
    o[0x10] = 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00052A6C);
#endif

#if FW_VERSION == 100
struct PngReader_52AF0 {
    u8 _0[4];
    void *png;
    void *info;
    u8 _c[4];
    u8 opened;
    u8 headerRead;
    u8 _12[0x12];
    u32 width;
    u32 height;
    s32 bitDepth;
    s32 colorType;
    s32 interlace;
    void *palette;
    s32 numPalette;
};
extern "C" void png_read_info(void *png, void *info);
extern "C" u32 png_get_IHDR(void *png, void *info, u32 *w, u32 *h, s32 *depth, s32 *ctype, s32 *interlace, s32 *compression, s32 *filter);
extern "C" u32 png_get_PLTE(void *png, void *info, void **palette, s32 *num);

extern "C" s32 func_00052AF0(PngReader_52AF0 *self) {
    s32 r = 0;
    s32 compression;
    s32 filter;
    if (self->opened != 0 && self->headerRead == 0) {
        if (sce_paf_private_setjmp((s32) self->png) != 0) {
            return 0;
        }
        png_read_info(self->png, self->info);
        png_get_IHDR(self->png, self->info, &self->width, &self->height, &self->bitDepth, &self->colorType, &self->interlace, &compression, &filter);
        png_get_PLTE(self->png, self->info, &self->palette, &self->numPalette);
        self->headerRead = 1;
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00052AF0);
#endif

void func_00052B98(struct Unk_func_00052B98_0 *arg0) {
    func_000A0B78(arg0->unk4);
}

void func_00052BB4(struct Unk_func_00052BB4_0 *arg0) {
    png_set_packing(arg0->unk4);
}

void func_00052BD0(struct Unk_func_00052BD0_0 *arg0) {
    func_000AC6C0(arg0->unk4);
}

void func_00052BEC(struct Unk_func_00052BEC_0 *arg0) {
    func_000A0B68(arg0->unk4);
}

void func_00052C08(struct Unk_func_00052C08_0 *arg0) {
    func_000A15F8(arg0->unk4);
}

void func_00052C24(struct Unk_func_00052C24_0 *arg0) {
    func_000A15C8(arg0->unk4);
}

extern "C" s32 png_get_tRNS(s32, s32, s32, s32, s32 *);

extern "C" s32 func_00052C40(s32 *o, s32 p, s32 q) {
    s32 sp0;
    s32 r = 0;
    if (func_0009DB78(o[1], (Unk_func_0009DB78_1 *) o[2], 0x10) != 0) {
        r = png_get_tRNS(o[1], o[2], p, q, &sp0);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00052CB4);

extern "C" s32 func_000AC698(void *);
extern "C" void func_0009F6F0(void *, void *, s32);
extern "C" void png_read_end(void *, void *);
extern "C" s32 func_00037D88(s32);
struct PngCtx_52DB4 { u8 _0[4]; void *png; u8 _8[4]; void *info; u8 _10[0x18]; s32 height; };
extern "C" s32 func_00052DB4(PngCtx_52DB4 *ctx, u8 *buf, s32 stride, s32 (*cb)(void *), void *arg) {
    if (sce_paf_private_setjmp((s32) ctx->png) != 0)
        return 0;
    s32 passes = func_000AC698(ctx->png);
    s32 pass = 0;
    png_start_read_image((struct Unk_scePaf_DB1549DF_0 *)ctx->png);
    if (passes > 0) {
        do {
            u8 *row = buf;
            s32 y = 0;
            if (ctx->height > 0) {
                do {
                    if (cb != 0 && cb(arg) != 0) {
                        func_00037D88(7);
                        return 0;
                    }
                    func_0009F6F0(ctx->png, row, 0);
                    row += stride;
                    y++;
                } while (y < ctx->height);
            }
            pass++;
        } while (pass < passes);
    }
    png_read_end(ctx->png, ctx->info);
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00052ED8);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_000530E4);

#if FW_VERSION == 100
extern "C" s32 func_00056170(void *png, void *dst, s32 w, s32 h, s32 stride);

extern "C" s32 func_00041A5C(char *self, void *dst, s32 stride) {
    if (*(u8 *)(self + 0x11) == 0 && func_00052AF0((PngReader_52AF0 *) self) == 0) {
        return 0;
    }
    if (sce_paf_private_setjmp(*(s32 *)(self + 4)) != 0) {
        return 0;
    }
    if (dst == 0) {
        return 0;
    }
    png_start_read_image(*(struct Unk_scePaf_DB1549DF_0 **)(self + 4));
    if (func_00056170(*(void **)(self + 4), dst, *(s32 *)(self + 0x24), *(s32 *)(self + 0x28), stride) != 0) {
        return 0;
    }
    png_read_end(*(void **)(self + 4), *(void **)(self + 0xC));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00041A5C);
#endif

extern "C" void func_00041B04(s32 *p);
void func_00041B04(s32 *p) { *p = (s32) &D_00171A5C; }

void func_00053690(s32 **arg0) {
    *arg0 = &D_00171A5C;
}

Class_00171704_3::~Class_00171704_3() {
}

s32 func_00055D34(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 >= 2U) {
        var_a2 = 1;
        if (M2C_FIELD(arg0, u8 *, 0) != 0x42) {
            goto block_2;
        }
        if (M2C_FIELD(arg0, u8 *, 1) == 0x4D) {

        } else {
block_2:
            var_a2 = 0;
        }
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00041BAC);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00041C90);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00041D40);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00041ED0);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00041FE0);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_000565E8);

struct Pal_56708 {
    u16 n;
    u16 pad;
    u8 *ent;
};

extern "C" s32 func_00056708(void *unused, u8 *dst, Pal_56708 *pal, s32 total);
extern "C" s32 func_00056708(void *unused, u8 *dst, Pal_56708 *pal, s32 total) {
    s32 i;
    if (dst == 0 || pal == 0 || total == 0) return 0;
    for (i = 0; i < pal->n; i++) {
        *dst++ = pal->ent[i * 4 + 2];
        *dst++ = pal->ent[i * 4 + 1];
        *dst++ = pal->ent[i * 4 + 0];
        *dst++ = 0xFF;
    }
    if (i < total) {
        i = total - i;
        do {
            *dst++ = 0;
            *dst++ = 0;
            *dst++ = 0;
            *dst++ = 0xFF;
            i--;
        } while (i != 0);
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_000567D4);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00056908);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00056B7C);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00056D04);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00056E58);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00057000);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_00057358);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_000575B0);

INCLUDE_ASM("nonmatchings/paf_03E0CC", func_0005765C);

s32 func_00043228(s32 arg0, s32 arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 var_a0;
    u32 temp_a1;
    u32 var_a4;

    var_a4 = arg4;
    temp_a1 = arg1 & arg3;
    var_a0 = 0;
    if (arg2 < var_a4) {
        do {
            var_a4 -= arg2;
            var_a0 |= temp_a1 << var_a4;
        } while (arg2 < var_a4);
    }
    if (var_a4 != 0) {
        var_a0 |= temp_a1 >> (arg2 - var_a4);
    }
    return var_a0;
}
#endif
