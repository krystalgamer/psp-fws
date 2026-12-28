/* compiler[100,150]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,150,151,152]: -O2 -ffunction-sections */
/* compiler[151]: 1.7.1 */
/* compiler[152]: 1.7.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
struct K_1C344 {
    s32 a;
    s32 b;
};

struct Img_1C344 { s32 Method(const K_1C344 *key, const s32 *e, void *a3, K_1C344 *out); };

s32 Img_1C344::Method(const K_1C344 *key, const s32 *e, void *a3, K_1C344 *out) {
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
#endif

#if FW_VERSION < 151
Class_000D1ED8_2::~Class_000D1ED8_2() {
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_03D91C", _ZN16Class_000D1ED8_2D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_03D91C", _ZN16Class_000D1ED8_2D0Ev);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_03D91C", D_000D1ED8);
#endif

#if FW_VERSION < 201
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
struct Img_1CE08 { s32 Method(Buf_1CE08 *imgBuf, Buf_1CE08 *palBuf, Info_1CE08 *info, const u8 *data, u32 size); };

s32 Img_1CE08::Method(Buf_1CE08 *imgBuf, Buf_1CE08 *palBuf, Info_1CE08 *info, const u8 *data, u32 size) {
    const void *imgPtr = 0;
    const void *palPtr = 0;
    if (func_0001CCAC(((s32)this), data, size, &imgPtr, &palPtr) == 0) {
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
#endif

#if FW_VERSION < 151
Class_000D1ED8_3::~Class_000D1ED8_3() {
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_03D91C", _ZN16Class_000D1ED8_3D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_03D91C", _ZN16Class_000D1ED8_3D0Ev);
#endif

#if FW_VERSION < 201
Class_000D1FB0::Class_000D1FB0() {
    this->unk4 = 0;
    this->unk8 = 0;
}
#endif

#if FW_VERSION < 151
Class_000D1ED8::~Class_000D1ED8() {
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_03D91C", _ZN14Class_000D1ED8D2Ev);

INCLUDE_ASM("nonmatchings/pafmini_03D91C", _ZN14Class_000D1ED8D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_03D91C", _ZN14Class_000D1ED8D0Ev);
#endif

#if FW_VERSION < 201
s32 func_0001D07C(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 8U) {
        var_v1 = png_sig_cmp(arg0, 0, (s32) arg1) == 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_03D91C", D_000D1F40);
#endif

#if FW_VERSION < 201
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
extern "C" s32 func_0001E80C(void *);

extern "C" s32 func_0003E114(PngReader_3E114 *png, s32 *outPitch, u32 *outFlags, void *a3, void *a4, ImgAttr_3E114 *attr) {
    if (func_0001E80C(png) == 0) {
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

#if FW_VERSION <= 152
/* vtable header (offset, typeinfo) following D_000FF86C */
extern const u32 k_vthdr_3E114[2] = { 0, 0 };
#endif

struct S08_0001E264 { unsigned char b; char p[0x13]; int a; int c; int d; char more[0x14]; };
struct S08_0001E344 { unsigned char b; char p[0x13]; int a; int c; int d; char more[0x14]; };
extern "C" void func_0001E264(S08_0001E264 *o, int x, int y);
extern "C" void func_0001E344(S08_0001E344 *o, int x, int y);

struct Img_3E3BC {
    u32 f00;
    u32 f04;
    s32 f08;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
};

s32 Img_3E3BC::Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    S08_0001E264 g;
    func_0001E264(&g, a1, a2);
    if (g.b != 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
#if FW_VERSION <= 152
    if (func_0003E114((PngReader_3E114 *)&g, &this->f08, &this->f04, (void *)a3, (void *)a4, (ImgAttr_3E114 *)a5) == 0) {
#else
    if (func_0003E114(&g, &this->f08, &this->f04, a3, a4, a5) == 0) {
#endif
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
    return 1;
}

struct Img_3E458 {
    u32 f00;
    u32 f04;
    s32 f08;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
};

s32 Img_3E458::Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    S08_0001E344 g;
    func_0001E344(&g, a1, a2);
    if (g.b != 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
#if FW_VERSION <= 152
    if (func_0003E114((PngReader_3E114 *)&g, &this->f08, &this->f04, (void *)a4, (void *)a5, (ImgAttr_3E114 *)a6) == 0) {
#else
    if (func_0003E114(&g, &this->f08, &this->f04, a4, a5, a6) == 0) {
#endif
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
    return 1;
}

struct PngCtx1D5BC : PafPngCtxBase {
    s32 info;
    u8 padC[0x30 - 0xC];
    s32 f30;
    u32 f34;
    u8 *f38;
    s32 numEntries;
    s32 ReadPal(u8 *dst, u8 *src, s32 maxEntries);
};
extern "C" s32 func_0001E95C(PngCtx1D5BC *, int, int);

s32 PngCtx1D5BC::ReadPal(u8 *dst, u8 *src, s32 maxEntries) {
    if (dst == 0 || src == 0) return 0;
    u8 *p = dst;
    s32 n = this->numEntries;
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
    if (func_0001E95C(this, (int)&alpha, (int)&numAlpha) != 0) {
        for (s32 j = 0; j < numAlpha; j++) {
            dst[j * 4 + 3] = alpha[j];
        }
    }
    return 1;
}

struct Img_1DAA0 {
    u8 pad0[0x4C];
    s32 f4C;
};
struct PngDec_1DAA0 : PngCtx1D5BC {
    s32 Decode(s32 a1, s32 flags_s, s32 a3, s32 a4, Img_1DAA0 *a5, s32 a6, s32 a7);
};
extern "C" {
s32 func_0001E80C(void *);
s32 func_000194EC(void *, s32);
s32 func_0001E9D0(void *, void *, s32, void *, void *);
}

s32 PngDec_1DAA0::Decode(s32 a1, s32 flags_s, s32 a3, s32 a4, Img_1DAA0 *a5, s32 a6, s32 a7) {
    u32 flags = (u32)flags_s;
    if (func_0001E80C(this) == 0) {
        return 0;
    }
    if (this->f30 == 3) {
        if (this->numEntries <= 0) {
            return 0;
        }
        u8 *pal = *(u8 **)func_00018D50((Unk_func_00018D50_0 *)a4, 0);
        if (pal == 0) {
            return 0;
        }
        if (this->f38 == 0) {
            return 0;
        }
        if (this->ReadPal(pal, this->f38, a5->f4C) == 0) {
            return 0;
        }
    }
    s32 stride = func_000194EC(a5, 0);
    if (__builtin_expect(flags & 1, 0)) {
        func_0001E8B4(this);
    }
    if (__builtin_expect(flags & 2, 0)) {
        func_0001E8D0(this);
    }
    if (__builtin_expect(flags & 4, 0)) {
        ((void (*)(void *, s32, s32))func_0001E8EC)(this, 0xFF, 1);
    }
    if (__builtin_expect(flags & 8, 0)) {
        func_0001E908(this);
    }
    if (__builtin_expect(flags & 0x10, 0)) {
        func_0001E924(this);
    }
    if (__builtin_expect(flags & 0x20, 0)) {
        func_0001E940(this);
    }
    return func_0001E9D0(this, *(void **)func_00018D50((Unk_func_00018D50_0 *)a3, 0), stride, (void *)a6, (void *)a7) != 0;
}

extern "C" s32 func_0001DAA0(void *, s32, s32, s32, s32, s32, s32, s32);

struct Img_3E7B4 {
    u32 f00;
    u32 f04;
    s32 f08;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
};

s32 Img_3E7B4::Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    S08_0001E264 g;
    func_0001E264(&g, a4, a5);
    if (g.b != 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    if (func_0001DAA0(&g, this->f08, this->f04, a1, a2, a3, a6, a7) == 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
    return 1;
}

struct Img_3E870 {
    u32 f00;
    u32 f04;
    s32 f08;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
};

s32 Img_3E870::Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    S08_0001E344 g;
    func_0001E344(&g, a4, a5);
    if (g.b != 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    if (func_0001DAA0(&g, this->f08, this->f04, a1, a2, a3, a7, a8) == 0) {
        func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
        return 0;
    }
    func_0001E4F0((struct Unk_func_0001E4F0_0 *)&g);
    return 1;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_03D91C", D_000D1FB0);
#endif

#if FW_VERSION < 201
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
    s32 Init();
};
extern "C" void *png_create_info_struct(void *);

s32 PngDec_1E0BC::Init() {
    this->err = 0;
    this->pngPtr = 0;
    this->endInfo = 0;
    this->infoPtr = 0;
    this->f11 = 0;
    this->f10 = 0;
    this->f3C = 0;
    this->f30 = 0;
    this->f2C = 0;
    this->f28 = 0;
    this->f24 = 0;
    this->f38 = 0;
    this->f20 = 0;
    this->pngPtr = ((void *(*)(const char *, void *, void *, void *))png_create_read_struct)("1.2.6", 0, 0, 0);
    this->infoPtr = png_create_info_struct(this->pngPtr);
    this->endInfo = png_create_info_struct(this->pngPtr);
    if (this->pngPtr == 0 || this->infoPtr == 0 || this->endInfo == 0) {
        this->err = 1;
        png_destroy_read_struct(&this->pngPtr, &this->infoPtr, &this->endInfo);
    } else {
        func_00022B5C((Unk_func_00022B5C_0 *)this->pngPtr, 0);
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
struct S0_1E64C;
extern "C" s32 func_0001E64C(S0_1E64C *, int, int);
extern "C" void func_0001E1F4(S08_0001E1F4 *o, int x, int y);

extern "C" void func_0001E1F4(S08_0001E1F4 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0001E1F4 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) func_0001E64C((S0_1E64C *)o, x, y);
}

extern "C" void func_0001E264(S08_0001E264 *o, int x, int y);

extern "C" void func_0001E264(S08_0001E264 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0001E264 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) func_0001E64C((S0_1E64C *)o, x, y);
}

struct S08_0003EB28 {
    unsigned char b;
    u8 pad1[3];
    void *png;
    void *info;
    void *endInfo;
    u8 ok;
    u8 pad11[3];
    int a;
    int c;
    int d;
    void *fp;
    void SetPath(int pathArg, int offset);
};
extern "C" void func_0001E694(S08_0003EB28 *, int, int);

extern "C" void func_0003EB28_h(S08_0003EB28 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0003EB28 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) func_0001E694(o, x, y);
}

extern "C" void func_0001E344(S08_0001E344 *o, int x, int y);

extern "C" void func_0001E344(S08_0001E344 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0001E344 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) func_0001E694((S08_0003EB28 *) o, x, y);
}

struct S08_0003EC08 { unsigned char b; char p[0x13]; int a; int c; int d; };
extern "C" void func_0001E788(char *, const char **);
extern "C" void func_0003EC08(S08_0003EC08 *o, int x);

extern "C" void func_0003EC08(S08_0003EC08 *o, int x) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_0003EC08 *,int))func_0001E0BC)(o, x);
    if (__builtin_expect(!o->b, 0)) func_0001E788((char *) o, (const char **) x);
}

extern "C" void func_0003EC68(char *t, s32 a);

extern "C" void func_0003EC68(char *t, s32 a) {
    s32 *p = (s32 *)(t + 0x14);
    p[2] = 0;
    *(s32 *)(t + 0x14) = 0;
    p[1] = 0;
    ((void(*)(void *,s32))func_0001E0BC)(t, a);
    if (*(u8 *)t == 0) func_0001E788(t, (const char **) a);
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
extern "C" void png_set_read_fn(void *, void *, void *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001E64C(S0_1E64C *o, int x, int y) {
    o->a = x;
    o->c = y;
    o->b = 0;
    png_set_read_fn(o->png, &o->a, (void *) func_0001E56C);
    s32 r = 1;
    o->flag = r;
    return r;
}
#endif

#if FW_VERSION < 201
extern const char D_000D2004[];
extern "C" s32 func_000376A4(s32);
#endif

#if FW_VERSION == 100
void S08_0003EB28::SetPath(int pathArg, int offset) {
    const char **path = (const char **) pathArg;
    const char *name = *path;
    void *f = sce_paf_private_fopen(name, D_000D2004);
    fp = f;
    if (f == 0) {
        func_000376A4(5);
        s32 one = 1;
        b = one;
        png_destroy_read_struct(&png, &info, &endInfo);
        return;
    }
    if (offset != 0) {
        sce_paf_private_fseek((s32) f, offset, 0);
    }
    png_set_read_fn(png, fp, (void *) func_0001E5F8);
    ok = 1;
}

extern "C" void func_0001E788(char *o, const char **path) {
    const char *name = *path;
    void *fp = sce_paf_private_fopen(name, D_000D2004);
    *(void **) (o + 0x20) = fp;
    if (fp == 0) {
        func_000376A4(5);
        s32 one = 1;
        *(u8 *) o = one;
        png_destroy_read_struct(o + 4, o + 8, o + 0xC);
        return;
    }
    png_set_read_fn(*(void **) (o + 4), fp, (void *) func_0001E5F8);
    o[0x10] = 1;
}
#endif

#if FW_VERSION < 201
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
    s32 Read();
};
extern "C" void png_read_info(void *png, void *info);
extern "C" u32 png_get_IHDR(void *png, void *info, u32 *w, u32 *h, s32 *depth, s32 *ctype, s32 *interlace, s32 *compression, s32 *filter);
extern "C" u32 png_get_PLTE(void *png, void *info, void **palette, s32 *num);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_03D91C", func_0001E64C);

INCLUDE_ASM("nonmatchings/pafmini_03D91C", func_0001E694);

INCLUDE_ASM("nonmatchings/pafmini_03D91C", func_0001E788);
#endif

#if FW_VERSION < 201
s32 PngReader_1E80C::Read() {
    s32 r = 0;
    s32 compression;
    s32 filter;
    if (this->opened != 0 && this->headerRead == 0) {
        if (sce_paf_private_setjmp(this->png) != 0) {
            return 0;
        }
        png_read_info(this->png, this->info);
        png_get_IHDR(this->png, this->info, &this->width, &this->height, &this->bitDepth, &this->colorType, &this->interlace, &compression, &filter);
        png_get_PLTE(this->png, this->info, &this->palette, &this->numPalette);
        this->headerRead = 1;
        r = 1;
    }
    return r;
}

void func_0001E8B4(struct PafPngCtxBase *arg0) {
    func_00023070((struct PafPngStruct *)arg0->png);
}

void func_0001E8D0(struct PafPngCtxBase *arg0) {
    png_set_packing(arg0->png);
}

void func_0001E8EC(struct Unk_func_0001E8EC_0 *arg0) {
    func_0002EBB8(arg0->unk4);
}

void func_0001E908(struct PafPngCtxBase *arg0) {
    func_00023060((struct PafPngStruct *)arg0->png);
}

void func_0001E924(struct PafPngCtxBase *arg0) {
    func_00023AF0((struct PafPngStruct *)arg0->png);
}

void func_0001E940(struct PafPngCtxBase *arg0) {
    func_00023AC0((struct PafPngStruct *)arg0->png);
}

extern "C" s32 png_get_tRNS(s32, s32, s32, s32, s32 *);

extern "C" s32 func_0001E95C(PngCtx1D5BC *o, s32 p, s32 q) {
    s32 sp0;
    s32 r = 0;
    if (func_00020070(o->png, (Unk_func_00020070_1 *) o->info, 0x10) != 0) {
        r = png_get_tRNS(o->png, o->info, p, q, &sp0);
    }
    return r;
}
#endif
