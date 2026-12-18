/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct K_1C344 {
    s32 a;
    s32 b;
};

extern "C" s32 func_0001C344(void *self, const K_1C344 *key, const s32 *e, void *a3, K_1C344 *out) {
    K_1C344 tmp = { 0, 0 };
    if (e[0] != 0 || e[1] != 0) {
        return 0;
    }
    const K_1C344 *p = (const K_1C344 *) (e + 2);
    if (p->a == key->a && p->b == key->b) {
        *out = *key;
        return 1;
    }
    return 0;
}

Class_000D1ED8_2::~Class_000D1ED8_2() {
}

s32 func_0001CA48(void) {
    return 0;
}

s32 func_0001CA50(struct Unk_func_0001CA50_0 *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if ((arg1 >= 0x10U) && (arg0->unk0 == 0x2E47494D)) {
        if (arg0->unk4 == 0x312E3030) {
            var_a2 = arg0->unk8 == 0x505350;
        }
    }
    return var_a2;
}

s32 func_0001CA9C(void) {
    return 0;
}

struct GimImgHdr_1CAA4 {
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
struct GimInfo_1CAA4 {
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
extern "C" s32 func_0001CCAC(s32, const u8 *, u32, const void **, const void **);
extern "C" s32 func_0001CC3C(u16);
extern "C" s32 func_0001CC18(u16);
extern "C" int func_0001CBE0(u32);
extern "C" s32 func_0001CC08(s32);
extern "C" s32 func_00018B5C(void *, s32, s32);

extern "C" s32 func_0001CAA4(s32 idx, const u8 *buf, u32 size, void *a3, void *a4, GimInfo_1CAA4 *info) {
    const GimImgHdr_1CAA4 *img = 0;
    const GimImgHdr_1CAA4 *pal = 0;
    if (func_0001CCAC(idx, buf, size, (const void **) &img, (const void **) &pal) == 0) {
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
        info->format = func_0001CC3C(img->format);
        info->order = func_0001CC18(img->order);
        info->f40 = func_0001CBE0(img->f28);
        info->f44 = func_0001CC08(img->f2C);
        info->pitchAlign = img->pitchAlign;
        info->heightAlign = img->heightAlign;
        func_00018B5C(a3, img->f2A, img->f2E);
    }
    if (pal != 0) {
        info->palW = pal->w;
        info->palFormat = func_0001CC3C(pal->format);
        func_00018B5C(a4, pal->f2A, pal->f2E);
    }
    return 1;
}

extern "C" int func_0001CBE0(u32 a);

extern "C" int func_0001CBE0(u32 a) {
    int r;
    switch ((u16)a) {
    case 1: r = 1; break;
    case 2: r = 2; break;
    default: r = 0;
    }
    return r;
}

s32 func_0001CC08(s32 arg0) {
    return (arg0 & 0xFFFF) == 3;
}

s32 func_0001CC18(u16 a) {
    s32 r;
    switch (a) {
    case 0: r = 1; break;
    case 1: r = 2; break;
    default: r = 0; break;
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/pafmini_03D91C", D_000D1ED8);

extern "C" s32 func_0001CC3C(u16 arg0) {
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

struct GimChunk_1CCAC {
    u16 type;
    u16 unk2;
    u32 nextOffs;
    u32 childOffs;
    u32 dataOffs;
};

extern "C" s32 func_0001CCAC(s32 unused, const u8 *buf, u32 size, const void **outImg, const void **outPal) {
    const u32 *hdr = (const u32 *) buf;
    if (hdr[0] != 0x2E47494D) return 0;
    if (hdr[1] != 0x312E3030) return 0;
    if (hdr[2] != 0x00505350) return 0;
    const GimChunk_1CCAC *root = (const GimChunk_1CCAC *) (buf + 0x10);
    if (root->type != 2) return 0;
    if (size < root->nextOffs + 0x10) return 0;
    const u8 *end = (const u8 *) root + root->nextOffs;
    const u8 *p = (const u8 *) root + root->childOffs;
    s32 n = 0;
    while (p < end) {
        const GimChunk_1CCAC *c = (const GimChunk_1CCAC *) p;
        if (c->type == 3) {
            if (--n == -1) break;
        }
        p += c->nextOffs;
    }
    if (p == end) return 0;
    const GimChunk_1CCAC *pic = (const GimChunk_1CCAC *) p;
    end = p + pic->nextOffs;
    p = p + pic->childOffs;
    *outImg = 0;
    *outPal = 0;
    while (p < end) {
        const GimChunk_1CCAC *c = (const GimChunk_1CCAC *) p;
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

s32 func_0001CDF8(void) {
    return 0;
}

s32 func_0001CE00(void) {
    return 0;
}

#if FW_VERSION == 100
struct GimImg_1CE08 {
    u8 pad0[0xE];
    u16 fE;
    u16 f10;
    u8 pad12[6];
    u32 offsetsOfs;
    u8 pad1C[0xE];
    u16 f2A;
    u16 pad2C;
    u16 f2E;
};
struct Buf_1CE08 {
    u32 f0, f4;
    s32 f8;
    s32 fC;
};
struct Info_1CE08 {
    u8 pad0[0x48];
    u16 f48;
    u16 f4A;
};
struct Pair_1CE08 {
    s32 a, b;
    Pair_1CE08(s32 x, s32 y) : a(x), b(y) {}
    bool operator!=(const Pair_1CE08 &o) const { return a != o.a || b != o.b; }
};
extern "C" s32 func_0001CE08(s32 self, Buf_1CE08 *imgBuf, Buf_1CE08 *palBuf, Info_1CE08 *info, const u8 *data, u32 size) {
    const void *imgPtr = 0;
    const void *palPtr = 0;
    if (func_0001CCAC(self, data, size, &imgPtr, &palPtr) == 0) {
        return 0;
    }
    const GimImg_1CE08 *imgHdr = (const GimImg_1CE08 *)imgPtr;
    if (imgHdr != 0) {
        if (Pair_1CE08(imgBuf->f8, imgBuf->fC) != Pair_1CE08(imgHdr->f2A, imgHdr->f2E)) {
            return 0;
        }
        if (info->f48 != imgHdr->fE || info->f4A != imgHdr->f10) {
            return 0;
        }
        const u32 *offs = (const u32 *)((const u8 *)imgHdr + imgHdr->offsetsOfs);
        for (s32 i = 0; i < imgBuf->f8 * imgBuf->fC; i++) {
            *(const u8 **)func_00018D50((Unk_func_00018D50_0 *)imgBuf, i) = (const u8 *)imgPtr + *offs++;
        }
    }
    const GimImg_1CE08 *palHdr = (const GimImg_1CE08 *)palPtr;
    if (palHdr != 0) {
        if (Pair_1CE08(palBuf->f8, palBuf->fC) != Pair_1CE08(palHdr->f2A, palHdr->f2E)) {
            return 0;
        }
        const u32 *offs = (const u32 *)((const u8 *)palHdr + palHdr->offsetsOfs);
        for (s32 i = 0; i < palBuf->f8 * palBuf->fC; i++) {
            *(const u8 **)func_00018D50((Unk_func_00018D50_0 *)palBuf, i) = (const u8 *)palPtr + *offs++;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_03D91C", func_0001CE08);
#endif

Class_000D1ED8_3::~Class_000D1ED8_3() {
}

Class_000D1FB0::Class_000D1FB0() {
    this->unk4 = 0;
    this->unk8 = 0;
}

Class_000D1ED8::~Class_000D1ED8() {
}

s32 func_0001D07C(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 8U) {
        var_v1 = png_sig_cmp(arg0, 0, (s32) arg1) == 0;
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/pafmini_03D91C", D_000D1F40);

#if FW_VERSION == 100
struct PngReader_3E114 {
    u8 pad0[0x24];
    s32 w;
    s32 h;
    s32 bitDepth;
    s32 colorType;
    u8 pad34[8];
    s32 palEntries;
};

struct ImgAttr_3E114 {
    paf::ImageExtent ext;
    paf::ImageExtent orig;
    paf::ImageRect clip;
    paf::ImageRect sub;
    s32 f30;
    long f34;
    long mode;
    s32 order;
    s32 f40;
    s32 f44;
    u16 f48;
    u16 f4A;
    s32 palCount;
    long palMode;
};

struct PngReader_1E80C;
extern "C" s32 func_0001E80C(PngReader_1E80C *);

extern "C" s32 func_0003E114(PngReader_3E114 *png, s32 *outPitch, u32 *outFlags, void *a3, void *a4, ImgAttr_3E114 *attr) {
    if (func_0001E80C((PngReader_1E80C *)png) == 0) {
        return 0;
    }
    s32 w = png->w;
    s32 h = png->h;
    s32 pal = 0;
    paf::ImageExtent ext;
    ext.w = w;
    ext.h = h;
    paf::ImageRect rect;
    rect.x = 0;
    rect.y = 0;
    rect.w = w;
    rect.h = h;
    attr->ext = ext;
    attr->clip = rect;
    s32 bitDepth = png->bitDepth;
    attr->f34 = 1;
    s32 colorType = png->colorType;
    *outFlags = 0;
    if (bitDepth == 16) {
        *outFlags = 8;
    }
    switch (colorType) {
    case 0:
        if (bitDepth < 8) {
            *outFlags |= 0x20;
        }
        *outFlags |= 4;
        /* fall through */
    case 4:
        *outFlags |= 0x10;
        *outPitch = w * 4;
        attr->mode = 3;
        break;
    case 2:
        *outFlags |= 4;
        /* fall through */
    case 6:
        *outPitch = w * 4;
        attr->mode = 3;
        break;
    case 3:
        pal = png->palEntries;
        if (pal <= 0) {
            return 0;
        }
        switch (bitDepth) {
        case 1:
            if (pal > 2) {
                return 0;
            }
            {
                u32 fl = *outFlags;
                attr->mode = 5;
                *outFlags = fl | 2;
            }
            attr->palCount = 0x100;
            *outPitch = w;
            break;
        case 2:
            if (pal > 4) {
                return 0;
            }
            attr->palCount = 0x10;
            *outPitch = (w + 3) / 4;
            attr->mode = 4;
            break;
        case 4:
            if (pal > 16) {
                return 0;
            }
            attr->palCount = 0x10;
            attr->mode = 4;
            *outPitch = (w + 1) / 2;
            break;
        case 8:
            if (pal > 0x100) {
                return 0;
            }
            attr->palCount = 0x100;
            *outPitch = w;
            attr->mode = 5;
            break;
        default:
            return 0;
        }
        break;
    default:
        return 0;
    }
    attr->f40 = 2;
    attr->order = 1;
    attr->f44 = 1;
    attr->f48 = 1;
    attr->f4A = 1;
    func_00018B5C(a3, 1, 1);
    if (pal > 0) {
        func_00018B5C(a4, 1, 1);
        attr->palMode = 3;
    } else {
        attr->palMode = -1;
        attr->palCount = 0;
    }
    return 1;
}
/* vtable header (offset, typeinfo) following D_000FF86C */
extern const u32 k_vthdr_3E114[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_03D91C", func_0003E114);
#endif

struct S08_0001E264 { unsigned char b; char p[0x13]; int a; int c; int d; char more[0x14]; };
struct S08_0001E344 { unsigned char b; char p[0x13]; int a; int c; int d; char more[0x14]; };
extern "C" void func_0001E264(S08_0001E264 *o, int x, int y);
extern "C" void func_0001E344(S08_0001E344 *o, int x, int y);
#if FW_VERSION != 100
extern "C" s32 func_0003E114(void *, void *, void *, s32, s32, s32);
#endif

extern "C" s32 func_0003E3BC(char *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    S08_0001E264 g;
    func_0001E264(&g, a1, a2);
    if (g.b != 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
#if FW_VERSION == 100
    if (func_0003E114((PngReader_3E114 *)&g, (s32 *)(self + 8), (u32 *)(self + 4), (void *)a3, (void *)a4, (ImgAttr_3E114 *)a5) == 0) {
#else
    if (func_0003E114(&g, self + 8, self + 4, a3, a4, a5) == 0) {
#endif
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
    return 1;
}

extern "C" s32 func_0003E458(char *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    S08_0001E344 g;
    func_0001E344(&g, a1, a2);
    if (g.b != 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
#if FW_VERSION == 100
    if (func_0003E114((PngReader_3E114 *)&g, (s32 *)(self + 8), (u32 *)(self + 4), (void *)a4, (void *)a5, (ImgAttr_3E114 *)a6) == 0) {
#else
    if (func_0003E114(&g, self + 8, self + 4, a4, a5, a6) == 0) {
#endif
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
    return 1;
}

struct PngCtx1D5BC {
    u8 pad[0x3C];
    s32 numEntries;
};
extern "C" s32 func_0001E95C(s32 *, int, int);

extern "C" s32 func_0001D5BC(PngCtx1D5BC *self, u8 *dst, u8 *src, s32 maxEntries) {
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
    if (func_0001E95C((s32 *)self, (int)&alpha, (int)&numAlpha) != 0) {
        for (s32 j = 0; j < numAlpha; j++) {
            dst[j * 4 + 3] = alpha[j];
        }
    }
    return 1;
}

#if FW_VERSION == 100
struct PngDec_1DAA0 {
    u8 pad0[0x30];
    s32 f30;
    u32 f34;
    u8 *f38;
    s32 f3C;
};
struct Img_1DAA0 {
    u8 pad0[0x4C];
    s32 f4C;
};
struct PngReader_1E80C;
extern "C" {
s32 func_0001E80C(PngReader_1E80C *);
s32 func_000194EC(void *, s32);
s32 func_0001E9D0(void *, void *, s32, void *, void *);
}
extern "C" s32 func_0001DAA0(void *self_s, s32 a1, s32 flags_s, s32 a3, s32 a4, s32 a5_s, s32 a6, s32 a7) {
    PngDec_1DAA0 *self = (PngDec_1DAA0 *)self_s;
    u32 flags = (u32)flags_s;
    Img_1DAA0 *a5 = (Img_1DAA0 *)a5_s;
    if (func_0001E80C((PngReader_1E80C *)self) == 0) {
        return 0;
    }
    if (self->f30 == 3) {
        if (self->f3C <= 0) {
            return 0;
        }
        u8 *pal = *(u8 **)func_00018D50((Unk_func_00018D50_0 *)a4, 0);
        if (pal == 0) {
            return 0;
        }
        if (self->f38 == 0) {
            return 0;
        }
        if (func_0001D5BC((PngCtx1D5BC *)self, pal, self->f38, a5->f4C) == 0) {
            return 0;
        }
    }
    s32 stride = func_000194EC(a5, 0);
    if (__builtin_expect(flags & 1, 0)) {
        func_0001E8B4((Unk_func_0001E8B4_0 *)self);
    }
    if (__builtin_expect(flags & 2, 0)) {
        func_0001E8D0((Unk_func_0001E8D0_0 *)self);
    }
    if (__builtin_expect(flags & 4, 0)) {
        ((void (*)(void *, s32, s32))func_0001E8EC)(self, 0xFF, 1);
    }
    if (__builtin_expect(flags & 8, 0)) {
        func_0001E908((Unk_func_0001E908_0 *)self);
    }
    if (__builtin_expect(flags & 0x10, 0)) {
        func_0001E924((Unk_func_0001E924_0 *)self);
    }
    if (__builtin_expect(flags & 0x20, 0)) {
        func_0001E940((Unk_func_0001E940_0 *)self);
    }
    return func_0001E9D0(self, *(void **)func_00018D50((Unk_func_00018D50_0 *)a3, 0), stride, (void *)a6, (void *)a7) != 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_03D91C", func_0001DAA0);
#endif

extern "C" s32 func_0001DAA0(void *, s32, s32, s32, s32, s32, s32, s32);

extern "C" s32 func_0003E7B4(char *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    S08_0001E264 g;
    func_0001E264(&g, a4, a5);
    if (g.b != 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    if (func_0001DAA0(&g, *(s32 *) (self + 8), *(s32 *) (self + 4), a1, a2, a3, a6, a7) == 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
    return 1;
}

extern "C" s32 func_0003E870(char *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    S08_0001E344 g;
    func_0001E344(&g, a4, a5);
    if (g.b != 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    if (func_0001DAA0(&g, *(s32 *) (self + 8), *(s32 *) (self + 4), a1, a2, a3, a7, a8) == 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_03D91C", D_000D1FB0);

struct PngDec_1E0BC {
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

extern "C" s32 func_0001E0BC(s32 self_s) {
    PngDec_1E0BC *self = (PngDec_1E0BC *)self_s;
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
        func_00022B5C((Unk_func_00022B5C_0 *)self->pngPtr, 0);
    }
}

void func_0003E9F0(struct Unk_func_0001E1C8_0 *arg0) {
    struct Unk_func_0001E1C8_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_0001E1C8_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_0001E0BC((s32) arg0);
}

void func_0001E1C8(struct Unk_func_0001E1C8_0 *arg0) {
    struct Unk_func_0001E1C8_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_0001E1C8_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_0001E0BC((s32) arg0);
}

struct S08_0001E1F4 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g2_1E1F4(S08_0001E1F4 *, int, int) __asm__("func_0001E64C");
extern "C" void func_0001E1F4(S08_0001E1F4 *o, int x, int y);

extern "C" void func_0001E1F4(S08_0001E1F4 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0001E1F4 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) g2_1E1F4(o, x, y);
}

extern "C" void g2_1E264(S08_0001E264 *, int, int) __asm__("func_0001E64C");
extern "C" void func_0001E264(S08_0001E264 *o, int x, int y);

extern "C" void func_0001E264(S08_0001E264 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0001E264 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) g2_1E264(o, x, y);
}

struct S08_0003EB28 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void func_0001E694(S08_0003EB28 *, int, int);

extern "C" void func_0003EB28_h(S08_0003EB28 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0003EB28 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) func_0001E694(o, x, y);
}

extern "C" void g2_1E344(S08_0001E344 *, int, int) __asm__("func_0001E694");
extern "C" void func_0001E344(S08_0001E344 *o, int x, int y);

extern "C" void func_0001E344(S08_0001E344 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0001E344 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) g2_1E344(o, x, y);
}

struct S08_0003EC08 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void g2_3EC08(S08_0003EC08 *, int) __asm__("func_0001E788");
extern "C" void func_0003EC08(S08_0003EC08 *o, int x);

extern "C" void func_0003EC08(S08_0003EC08 *o, int x) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0003EC08 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) g2_3EC08(o, x);
}

extern "C" void k2_3EC68(void *, s32) __asm__("func_0001E788");
extern "C" void func_0003EC68(char *t, s32 a);

extern "C" void func_0003EC68(char *t, s32 a) {
    s32 *p = (s32 *)(t + 0x14);
    p[2] = 0;
    *(s32 *)(t + 0x14) = 0;
    p[1] = 0;
    ((void(*)(void *,s32))func_0001E0BC)(t, a);
    if (*(u8 *)t == 0) k2_3EC68(t, a);
}

void func_0003ECC8(struct Unk_func_0001E4F0_0 *arg0) {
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

void func_0001E4F0(struct Unk_func_0001E4F0_0 *arg0) {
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

extern const char D_000D1FF8[];
struct PngIo { char *base; int pos; int size; };

extern "C" void func_0001E56C(char *png, void *data, int len) {
    PngIo *io = *(PngIo **)(png + 0x414);
    if (io->size - io->pos < len) png_error((int) png, (int) D_000D1FF8);
    sce_paf_private_memcpy(data, io->base, len);
    io->base = io->base + len;
    io->pos = io->pos + len;
}

extern const char D_000D1FF8[];

extern "C" void func_0001E5F8(char *png, void *data, s32 len) {
    void *fp = *(void **) (png + 0x414); s32 r = sce_paf_private_fread(data, 1, len, fp); if (r != len) ((void(*)(void *,const char *))png_error)(png, D_000D1FF8);
}

struct S0_1E64C { char p0[4]; void *png; char p1[8]; unsigned char flag; int a; int b; int c; };
extern "C" void cpng(void *, void *, void (*)(void)) __asm__("png_set_read_fn");

extern "C" s32 func_0001E64C(S0_1E64C *o, int x, int y) {
    o->a = x;
    o->c = y;
    o->b = 0;
    cpng(o->png, &o->a, func_0001E56C);
    s32 r = 1;
    o->flag = r;
    return r;
}

extern const char D_000D2004[];
extern "C" void *fo1E788(const char *, const char *) __asm__("sce_paf_private_fopen");
extern "C" s32 er1E788(s32) __asm__("func_000376A4");
extern "C" void rf1E788(void *, void *, void *) __asm__("png_set_read_fn");

extern "C" void func_0001E694(S08_0003EB28 *self, int pathArg, int offset) {
    char *o = (char *) self;
    const char **path = (const char **) pathArg;
    const char *name = *path;
    void *fp = fo1E788(name, D_000D2004);
    *(void **) (o + 0x20) = fp;
    if (fp == 0) {
        er1E788(5);
        s32 one = 1;
        *(u8 *) o = one;
        png_destroy_read_struct(o + 4, o + 8, o + 0xC);
        return;
    }
    if (offset != 0) {
        sce_paf_private_fseek((s32) fp, offset, 0);
    }
    rf1E788(*(void **) (o + 4), *(void **) (o + 0x20), (void *) func_0001E5F8);
    o[0x10] = 1;
}

extern "C" void func_0001E788(char *o, const char **path) {
    const char *name = *path;
    void *fp = fo1E788(name, D_000D2004);
    *(void **) (o + 0x20) = fp;
    if (fp == 0) {
        er1E788(5);
        s32 one = 1;
        *(u8 *) o = one;
        png_destroy_read_struct(o + 4, o + 8, o + 0xC);
        return;
    }
    rf1E788(*(void **) (o + 4), fp, (void *) func_0001E5F8);
    o[0x10] = 1;
}

struct PngReader_1E80C {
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

extern "C" s32 func_0001E80C(PngReader_1E80C *self) {
    s32 r = 0;
    s32 compression;
    s32 filter;
    if (self->opened != 0 && self->headerRead == 0) {
        if (sce_paf_private_setjmp(self->png) != 0) {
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

void func_0001E8B4(struct Unk_func_0001E8B4_0 *arg0) {
    func_00023070(arg0->unk4);
}

void func_0001E8D0(struct Unk_func_0001E8D0_0 *arg0) {
    png_set_packing(arg0->unk4);
}

void func_0001E8EC(struct Unk_func_0001E8EC_0 *arg0) {
    func_0002EBB8(arg0->unk4);
}

void func_0001E908(struct Unk_func_0001E908_0 *arg0) {
    func_00023060(arg0->unk4);
}

void func_0001E924(struct Unk_func_0001E924_0 *arg0) {
    func_00023AF0(arg0->unk4);
}

void func_0001E940(struct Unk_func_0001E940_0 *arg0) {
    func_00023AC0(arg0->unk4);
}

extern "C" s32 png_get_tRNS(s32, s32, s32, s32, s32 *);

extern "C" s32 func_0001E95C(s32 *o, s32 p, s32 q) {
    s32 sp0;
    s32 r = 0;
    if (func_00020070(o[1], (Unk_func_00020070_1 *) o[2], 0x10) != 0) {
        r = png_get_tRNS(o[1], o[2], p, q, &sp0);
    }
    return r;
}
#endif
