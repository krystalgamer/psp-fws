/* lang: c++ */
/* compiler[100,150]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags[150,151,152]: -O2 -ffunction-sections -fno-merge-constants */ /* each function has its own 1.0f */
/* cflags: -O2 -ffunction-sections */
/* compiler[151]: 1.8.3 */
/* compiler[152]: 1.8.3 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"
#include "paf_mem_stream.h"

#if FW_VERSION < 200
struct K_4D040 {
    s32 a;
    s32 b;
};

struct Img_4D040 { s32 Method(const K_4D040 *key, const s32 *e, void *a3, K_4D040 *out); };

s32 Img_4D040::Method(const K_4D040 *key, const s32 *e, void *a3, K_4D040 *out) {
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
extern "C" s32 func_000496E4(void *, s32, s32);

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
#endif

#if FW_VERSION < 200
s32 func_0004E958(u16 a) {
    s32 r;
    switch (a) {
    case 0: r = 1; break;
    case 1: r = 2; break;
    default: r = 0; break;
    }
    return r;
}
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001717B4);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001270A0);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001270BC);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001270D8);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_00171704);
#endif



#if FW_VERSION < 200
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
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_0012713C);

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_0012715C);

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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern const char D_00127160[0xC] = "ScePafMutex";
#endif

#if FW_VERSION < 200
s32 func_0004EB38(void) {
    return 0;
}

s32 func_0004EB40(void) {
    return 0;
}

struct GimImg_4EB48 {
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
struct Buf_4EB48 {
    u32 f0, f4;
    s32 f8;
    s32 fC;
};
struct Info_4EB48 {
    u8 pad0[0x48];
    u16 f48;
    u16 f4A;
};
struct Pair_4EB48 {
    s32 a, b;
    Pair_4EB48(s32 x, s32 y) : a(x), b(y) {}
    bool operator!=(const Pair_4EB48 &o) const { return a != o.a || b != o.b; }
};
struct Img_4EB48 { s32 Method(Buf_4EB48 *imgBuf, Buf_4EB48 *palBuf, Info_4EB48 *info, const u8 *data, u32 size); };

s32 Img_4EB48::Method(Buf_4EB48 *imgBuf, Buf_4EB48 *palBuf, Info_4EB48 *info, const u8 *data, u32 size) {
    const void *imgPtr = 0;
    const void *palPtr = 0;
    if (func_0004E9EC(((s32)this), data, size, &imgPtr, &palPtr) == 0) {
        return 0;
    }
    const GimImg_4EB48 *imgHdr = (const GimImg_4EB48 *)imgPtr;
    if (imgHdr != 0) {
        if (Pair_4EB48(imgBuf->f8, imgBuf->fC) != Pair_4EB48(imgHdr->f2A, imgHdr->f2E)) {
            return 0;
        }
        if (info->f48 != imgHdr->fE || info->f4A != imgHdr->f10) {
            return 0;
        }
        const u32 *offs = (const u32 *)((const u8 *)imgHdr + imgHdr->offsetsOfs);
        for (s32 i = 0; i < imgBuf->f8 * imgBuf->fC; i++) {
            *(const u8 **)func_000498D8((Unk_func_000498D8_0 *)imgBuf, i) = (const u8 *)imgPtr + *offs++;
        }
    }
    const GimImg_4EB48 *palHdr = (const GimImg_4EB48 *)palPtr;
    if (palHdr != 0) {
        if (Pair_4EB48(palBuf->f8, palBuf->fC) != Pair_4EB48(palHdr->f2A, palHdr->f2E)) {
            return 0;
        }
        const u32 *offs = (const u32 *)((const u8 *)palHdr + palHdr->offsetsOfs);
        for (s32 i = 0; i < palBuf->f8 * palBuf->fC; i++) {
            *(const u8 **)func_000498D8((Unk_func_000498D8_0 *)palBuf, i) = (const u8 *)palPtr + *offs++;
        }
    }
    return 1;
}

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

extern "C" s32 func_0004EE30(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 >= 2U) {
        var_a2 = 1;
        if (((u8 *) arg0)[0] != 0xFF) {
            goto block_2;
        }
        if (((u8 *) arg0)[1] == 0xD8) {

        } else {
block_2:
            var_a2 = 0;
        }
    }
    return var_a2;
}

struct SemaLock_4EE70 {
    s32 *sema;
    SemaLock_4EE70(s32 *s) : sema(s) { sceKernelWaitSema(*sema, 1, 0); }
    ~SemaLock_4EE70() { sceKernelSignalSema(*sema, 1); }
};

struct Path_4EFA0 {
    const char *path;
    s32 len;
};

extern "C" {
s32 func_0003EB5C(void *, void *, void *, s32, s32, void *);
s32 func_0004F234(void *, void *);
s32 func_00037D88(s32);
extern s32 D_00138F60;
extern const char D_0012715C[];
}

struct Img_4EE70 { s32 Method(void *buf, u32 size, void *a3, s32 a4, s32 a5); };

s32 Img_4EE70::Method(void *buf, u32 size, void *a3, s32 a4, s32 a5) {
    SemaLock_4EE70 lock(&D_00138F60);
    if (buf == 0 || size == 0) {
        return 0;
    }
    if (__builtin_expect(a5 == 0, 0)) {
        return 0;
    }
    MemStream ms;
    ms.ptr = (u8 *)buf;
    ms.size = size;
    ms.pos = 0;
    if (func_0003EB5C(this, &ms, a3, a4, a5, 0) == 0) {
        func_0004F234(this, 0);
        return 0;
    }
    func_000496E4(a3, 1, 1);
    func_0004F234(this, 0);
    return 1;
}

struct Img_4EFA0 { s32 Method(Path_4EFA0 *p, s32 off, s32 a3, void *a4, s32 a5, s32 a6); };

s32 Img_4EFA0::Method(Path_4EFA0 *p, s32 off, s32 a3, void *a4, s32 a5, s32 a6) {
    SemaLock_4EE70 lock(&D_00138F60);
    if (p->len == 0) {
        return 0;
    }
    if (__builtin_expect(a6 == 0, 0)) {
        return 0;
    }
    void *fp = sce_paf_private_fopen(p->path, D_0012715C);
    if (fp == 0) {
        func_00037D88(5);
        return 0;
    }
    if (off != 0 && sce_paf_private_fseek(fp, off, 0) != 0) {
        sce_paf_private_fclose(fp);
        func_00037D88(6);
        return 0;
    }
    if (func_0003EB5C(this, 0, a4, a5, a6, fp) == 0) {
        func_0004F234(this, fp);
        return 0;
    }
    func_000496E4(a4, 1, 1);
    func_0004F234(this, fp);
    return 1;
}

enum ImgFmt_3EB5C { ImgFmt_3EB5C_Jpeg = 2 };
enum ImgMode_3EB5C { ImgMode_3EB5C_8888 = 3 };
enum ImgOrder_3EB5C { ImgOrder_3EB5C_Normal = 1 };
enum ImgAttr40_3EB5C { ImgAttr40_3EB5C_2 = 2 };
enum ImgAttr44_3EB5C { ImgAttr44_3EB5C_1 = 1 };

struct ImgAttr_3EB5C {
    paf::ImageExtent ext;
    paf::ImageExtent orig;
    paf::ImageRect clip;
    paf::ImageRect sub;
    s32 f30;
    ImgFmt_3EB5C fmt;
    ImgMode_3EB5C mode;
    ImgOrder_3EB5C order;
    ImgAttr40_3EB5C f40;
    ImgAttr44_3EB5C f44;
    u16 f48;
    u16 f4A;
};

struct JpegInfo_50924;
extern "C" {
void *func_0004AC94(void *);
void func_00043D70(void *, s32, s32);
s32 func_00050924(void *, JpegInfo_50924 *, void *);
void func_0008AE44(void *, void *);
s32 func_000440E0(void *, s32);
}

struct JpegDec_3EB5C {
    u8 pad0[4];
    void *err;
    u8 pad8[0x18];
    s32 imgW;
    s32 imgH;
    u8 pad28[0x1A8];
    void *errExit;
    u8 pad1D4[0x80];
    u8 jmpBuf[0x100];
    s32 ReadHeader(void *stream, s32, s32, ImgAttr_3EB5C *attr, void *mem);
};

s32 JpegDec_3EB5C::ReadHeader(void *stream, s32, s32, ImgAttr_3EB5C *attr, void *mem) {
    err = func_0004AC94(&errExit);
    errExit = (void *)func_0004EE0C;
    func_00037D88(1);
    s32 j = sce_paf_private_setjmp(jmpBuf);
    if (j != 0) {
        if (j == 0x3C || j == 0x20 || j == 0x44) {
            func_00037D88(2);
        } else {
            func_00037D88(3);
        }
        return 0;
    }
    func_00043D70(&err, 0x3E, 0x1CC);
    if (stream != 0) {
        if (func_00050924(this, (JpegInfo_50924 *)&err, stream) == 0) {
            return 0;
        }
    } else {
        func_0008AE44(&err, mem);
    }
    if (func_000440E0(&err, 1) != 1) {
        return 0;
    }
    if (attr != 0) {
        attr->ext.w = imgW;
        attr->ext.h = imgH;
        attr->clip = paf::ImageRect(0, 0, attr->ext.w, attr->ext.h);
        attr->fmt = ImgFmt_3EB5C_Jpeg;
        attr->mode = ImgMode_3EB5C_8888;
        attr->order = ImgOrder_3EB5C_Normal;
        attr->f40 = ImgAttr40_3EB5C_2;
        attr->f44 = ImgAttr44_3EB5C_1;
        attr->f48 = 1;
        attr->f4A = 1;
    }
    return 1;
}

extern "C" s32 func_0004F234(void *p, void *f);

s32 func_0004F234(void *p, void *f) {
    func_00043E98((char *)p + 4);
    if (f) sce_paf_private_fclose(f);
    return 1;
}

struct ImgInfo_4F270 {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    u8 pad10[0x10];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
};
struct S10_4F270 {
    s32 f00;
    s32 f04;
    s32 f08;
};
struct S20_4F270 {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
};

extern "C" {
s32 func_0003F0E8(void *, void *, s32, void *, s32, s32);
s32 func_0003F4E4(void *, void *, s32, void *, s32, s32);
}

extern "C" s32 func_0004F270(char *a0, void *a1, s32 a2, struct ImgInfo_4F270 *a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    SemaLock_4EE70 lock(&D_00138F60);
    if (a4 == 0 || a5 == 0 || a1 == 0 || a3 == 0) {
        return 0;
    }
    struct S10_4F270 s10;
    s10.f00 = a4;
    s10.f04 = a5;
    s10.f08 = 0;
    if (func_0003EB5C(a0, &s10, a1, a2, 0, 0) == 0) {
        func_0004F234(a0, 0);
        return 0;
    }
    struct S20_4F270 s20;
    s20.f00 = a3->f20;
    s20.f04 = a3->f24;
    s20.f08 = a3->f28;
    s20.f0C = a3->f2C;
    s20.f10 = 0;
    s20.f14 = 0;
    if (s20.f00 == 0 && s20.f04 == 0) {
        struct S20_4F270 s40;
        s40.f00 = 0;
        s40.f04 = 0;
        s40.f08 = s20.f08;
        s40.f0C = s20.f0C;
        s40.f10 = a3->f08;
        s40.f14 = a3->f0C;
        if (s40.f08 == s40.f10 && s40.f0C == s40.f14) {
            if (func_0003F0E8(a0, a1, a2, a3, a6, a7) != 0) {
                func_0004F234(a0, 0);
                return 1;
            }
            func_0004F234(a0, 0);
            return 0;
        }
    }
    if (func_0003F4E4(a0, a1, a2, a3, a6, a7) != 0) {
        func_0004F234(a0, 0);
        return 1;
    }
    func_0004F234(a0, 0);
    return 0;
}

extern "C" s32 func_0004F4A0(char *a0, void *a1, s32 a2, struct ImgInfo_4F270 *a3, Path_4EFA0 *p, s32 off, s32 a6, s32 a7, s32 a8) {
    SemaLock_4EE70 lock(&D_00138F60);
    if (p->len == 0) {
        return 0;
    }
    if (__builtin_expect(a1 == 0 || a3 == 0, 1)) {
        return 0;
    }
    void *f = sce_paf_private_fopen(p->path, D_0012715C);
    if (f == 0) {
        func_00037D88(5);
        return 0;
    }
    if (off != 0 && sce_paf_private_fseek(f, off, 0) != 0) {
        sce_paf_private_fclose(f);
        func_00037D88(6);
        return 0;
    }
    if (func_0003EB5C(a0, 0, a1, a2, 0, f) == 0) {
        func_0004F234(a0, f);
        return 0;
    }
    struct S20_4F270 s20;
    s20.f00 = a3->f20;
    s20.f04 = a3->f24;
    s20.f08 = a3->f28;
    s20.f0C = a3->f2C;
    s20.f10 = 0;
    s20.f14 = 0;
    if (s20.f00 == 0 && s20.f04 == 0) {
        struct S20_4F270 s40;
        s40.f00 = 0;
        s40.f04 = 0;
        s40.f08 = s20.f08;
        s40.f0C = s20.f0C;
        s40.f10 = a3->f08;
        s40.f14 = a3->f0C;
        if (s40.f08 == s40.f10 && s40.f0C == s40.f14) {
            if (func_0003F0E8(a0, a1, a2, a3, a7, a8) != 0) {
                func_0004F234(a0, f);
                return 1;
            }
            func_0004F234(a0, f);
            return 0;
        }
    }
    if (func_0003F4E4(a0, a1, a2, a3, a7, a8) != 0) {
        func_0004F234(a0, f);
        return 1;
    }
    func_0004F234(a0, f);
    return 0;
}

extern "C" {
void func_0008EBBC(void *);
s32 func_0004A074(void *, s32);
u32 func_00044724(void *, void *, u32);
}

struct JpegMemMgr_3F0E8 {
    void *f0;
    void *f4;
    u8 **(*alloc_sarray)(void *, s32, u32, u32);
};

struct JpegDec_3F0E8 {
    u8 pad0[4];
    void *err4;
    JpegMemMgr_3F0E8 *mem;
    u8 padC[0x34 - 0xC];
    u32 scale_num;
    u32 scale_denom;
    u8 pad3C[0x70 - 0x3C];
    u32 output_width;
    u32 output_height;
    u32 f78;
    u32 output_components;
    u8 pad80[0x8C - 0x80];
    u32 output_scanline;
    u8 pad90[0x254 - 0x90];
    u8 jmpbuf[0x80];
    u8 pad2D4[0x654 - 0x2D4];
    u32 scale654;
};

struct BufInfo_3F0E8 {
    u8 pad0[8];
    s32 f8;
    s32 fC;
};

struct BufData_3F0E8 {
    u8 *ptr;
    s32 size;
};

struct Img_3F0E8 : JpegDec_3F0E8 { s32 Method(BufInfo_3F0E8 *bufInfo, s32 a2, paf::ImageExtent *attr, s32 cancelCb_, void *cancelArg); };
#endif

#if FW_VERSION <= 152
s32 Img_3F0E8::Method(BufInfo_3F0E8 *bufInfo, s32 a2, paf::ImageExtent *attr, s32 cancelCb_, void *cancelArg) {
    bool (*cancelCb)(void *) = (bool (*)(void *))cancelCb_;
    func_00037D88(1);
    s32 jmp = sce_paf_private_setjmp((s32)this->jmpbuf);
    if (jmp != 0) {
        if (jmp == 0x3C || jmp == 0x20 || jmp == 0x44) {
            func_00037D88(2);
        } else {
            func_00037D88(3);
        }
        return 0;
    }
    if (bufInfo->f8 * bufInfo->fC != 1) {
        return 0;
    }
    BufData_3F0E8 *bd = (BufData_3F0E8 *)((void *(*)(void *))func_000498D8)(bufInfo);
    u8 *dst = bd->ptr;
    if ((bd->size < attr->w * attr->h * 4) | (dst == 0)) {
        return 0;
    }
    this->scale_num = 1;
    this->scale_denom = this->scale654;
    func_0008EBBC(&this->err4);
    func_0008A69C((s32)&this->err4);
    u32 w = this->output_width;
    u32 row_stride = w * this->output_components;
    u8 **rowbuf = this->mem->alloc_sarray(&this->err4, 1, row_stride, 1);
    s32 pad = func_0004A074(attr, 0) - w * 4;
    u32 x;
    u8 *src;
    if (this->output_components == 3) {
        while (this->output_scanline < this->output_height) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            for (x = 0; x < row_stride; x += 3) {
#if FW_VERSION >= 150
                *dst++ = *src++;
                *dst++ = *src++;
                *dst++ = *src++;
                *dst++ = 0xFF;
#else
                *dst++ = src[0];
                *dst++ = src[1];
                *dst++ = src[2];
                *dst++ = 0xFF;
                src += 3;
#endif
            }
            dst += pad;
        }
    } else if (this->output_components == 1) {
        while (this->output_scanline < this->output_height) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            for (x = 0; x < row_stride; x++) {
                *dst++ = src[0];
                *dst++ = src[0];
                *dst++ = src[0];
                *dst++ = 0xFF;
                src++;
            }
            dst += pad;
        }
    } else if (this->output_components == 4) {
        while (this->output_scanline < this->output_height) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            for (x = 0; x < this->output_width; x++) {
                *dst++ = (src[0] * src[3]) / 255;
                *dst++ = (src[1] * src[3]) / 255;
                *dst++ = (src[2] * src[3]) / 255;
                *dst++ = 0xFF;
                src += 4;
            }
            dst += pad;
        }
    } else {
        func_00037D88(2);
        return 0;
    }
    func_0008A588((s32)&this->err4);
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" float func_0010A634(float);

struct Attr_3F4E4 {
    paf::ImageExtent ext;
    paf::ImageExtent orig;
    paf::ImageRect clip;
    paf::ImageRect sub;
};

struct Img_3F4E4 : JpegDec_3F0E8 { s32 Method(BufInfo_3F0E8 *bufInfo, s32 a2, Attr_3F4E4 *attr, s32 cancelCb_, void *cancelArg); };
#endif

#if FW_VERSION == 100
s32 Img_3F4E4::Method(BufInfo_3F0E8 *bufInfo, s32 a2, Attr_3F4E4 *attr, s32 cancelCb_, void *cancelArg) {
    bool (*cancelCb)(void *) = (bool (*)(void *))cancelCb_;
    func_00037D88(1);
    s32 jmp = sce_paf_private_setjmp((s32)this->jmpbuf);
    if (jmp != 0) {
        if (jmp == 0x3C || jmp == 0x20 || jmp == 0x44) {
            func_00037D88(2);
        } else {
            func_00037D88(3);
        }
        return 0;
    }
    if (bufInfo->f8 * bufInfo->fC != 1) {
        return 0;
    }
    BufData_3F0E8 *bd = (BufData_3F0E8 *)((void *(*)(void *))func_000498D8)(bufInfo);
    u8 *dst = bd->ptr;
    if ((bd->size < attr->ext.w * attr->ext.h * 4) | (dst == 0)) {
        return 0;
    }
    this->scale_num = 1;
    this->scale_denom = this->scale654;
    paf::ImageRect sub = attr->sub;
    if (sub.w <= 0 || sub.h <= 0) {
        return 0;
    }
    paf::ImageRect sr;
    sr.x = (s32)func_0010A634((float)sub.x / (float)this->scale_denom);
    sr.y = (s32)func_0010A634((float)sub.y / (float)this->scale_denom);
    sr.w = (s32)func_0010A634((float)sub.w / (float)this->scale_denom);
    sr.h = (s32)func_0010A634((float)sub.h / (float)this->scale_denom);
    func_0008EBBC(&this->err4);
    func_0008A69C((s32)&this->err4);
    u32 row_stride = this->output_width * this->output_components;
    u8 **rowbuf = this->mem->alloc_sarray(&this->err4, 1, row_stride, 1);
    s32 pad = func_0004A074(attr, 0) - sr.w * 4;
    u32 endY = sr.y + sr.h;
    s32 x;
    u8 *src;
    if (this->output_components == 3) {
        while (this->output_scanline < (u32)sr.y) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
        while (this->output_scanline < endY) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            for (x = 0; x < sr.x; x++) {
                src += 3;
            }
            for (x = 0; x < sr.w; x++) {
                *dst++ = src[0];
                *dst++ = src[1];
                *dst++ = src[2];
                *dst++ = 0xFF;
                src += 3;
            }
            dst += pad;
        }
        while (this->output_scanline < this->output_height) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
    } else if (this->output_components == 1) {
        while (this->output_scanline < (u32)sr.y) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
        while (this->output_scanline < endY) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            for (x = 0; x < sr.x; x++) {
                src++;
            }
            for (x = 0; x < sr.w; x++) {
                *dst++ = src[0];
                *dst++ = src[0];
                *dst++ = src[0];
                *dst++ = 0xFF;
                src++;
            }
            dst += pad;
        }
        while (this->output_scanline < this->output_height) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
    } else if (this->output_components == 4) {
        while (this->output_scanline < (u32)sr.y) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
        while (this->output_scanline < endY) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            for (x = 0; x < sr.x; x++) {
                src += 4;
            }
            for (x = 0; x < sr.w; x++) {
                *dst++ = (src[0] * src[3]) / 255;
                *dst++ = (src[1] * src[3]) / 255;
                *dst++ = (src[2] * src[3]) / 255;
                *dst++ = 0xFF;
                src += 4;
            }
            dst += pad;
        }
        while (this->output_scanline < this->output_height) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
    } else {
        func_00037D88(2);
        return 0;
    }
    func_0008A588((s32)&this->err4);
    return 1;
}
#endif

#if FW_VERSION < 200
struct Pt3FD54 {
    s32 x, y;
    Pt3FD54(s32 x_, s32 y_) : x(x_), y(y_) {}
    bool operator==(const Pt3FD54 &o) const { return x == o.x && y == o.y; }
};

struct Size3FC04 {
    s32 w;
    s32 h;
    Size3FC04() {}
    Size3FC04(s32 w_, s32 h_) : w(w_), h(h_) {}
    bool isValid() const { return w > 0 && h > 0; }
    bool operator==(const Size3FC04 &o) const { return w == o.w && h == o.h; }
};

struct Rect3FD54 {
    Pt3FD54 pos;
    Size3FC04 ext;
};

struct Obj3FC04 {
    u8 pad[0x654];
    s32 scale654;
    Size3FC04 CalcSize(const Size3FC04 *src, const Size3FC04 *dst);
    s32 CalcSub(const Size3FC04 *orig, const Rect3FD54 *sub, const Size3FC04 *dst, Size3FC04 *out);
};
#endif

#if FW_VERSION == 100
Size3FC04 Obj3FC04::CalcSize(const Size3FC04 *src, const Size3FC04 *dst) {
    Size3FC04 res(0, 0);
    if (src->w < dst->w || src->h < dst->h) {
        return *src;
    }
    s32 sx = 1;
    do {
        if (src->w / (sx * 2) < dst->w) break;
        sx *= 2;
    } while (sx <= 8);
    if (sx > 8) sx = 8;

    s32 sy = 1;
    do {
        if (src->h / (sy * 2) < dst->h) break;
        sy *= 2;
    } while (sy <= 8);
    if (sy > 8) sy = 8;

    this->scale654 = (sx < sy) ? sx : sy;
    res.w = (s32)func_0010A634((float)src->w / (float)this->scale654);
    res.h = (s32)func_0010A634((float)src->h / (float)this->scale654);
    return res;
}

s32 Obj3FC04::CalcSub(const Size3FC04 *orig, const Rect3FD54 *sub, const Size3FC04 *dst, Size3FC04 *out) {
    if (!orig->isValid() || !dst->isValid() || !sub->ext.isValid()) {
        return 0;
    }
    if (sub->pos == Pt3FD54(0, 0) && sub->ext == *orig) {
        if (*orig == *dst) {
            *out = *orig;
            this->scale654 = 1;
            return 1;
        }
        *out = this->CalcSize(orig, dst);
        return 1;
    }
    if (sub->ext.w < dst->w || sub->ext.h < dst->h) {
        *out = sub->ext;
        this->scale654 = 1;
        return 1;
    }
    float rx = (float)dst->w / (float)sub->ext.w;
    float ry = (float)dst->h / (float)sub->ext.h;
    Size3FC04 scaled;
    scaled.w = (s32)func_0010A634((float)orig->w * rx);
    scaled.h = (s32)func_0010A634((float)orig->h * ry);

    s32 sx = 1;
    do {
        if (orig->w / (sx * 2) < scaled.w) break;
        sx *= 2;
    } while (sx <= 8);
    if (sx > 8) sx = 8;

    s32 sy = 1;
    do {
        if (orig->h / (sy * 2) < scaled.h) break;
        sy *= 2;
    } while (sy <= 8);
    if (sy > 8) sy = 8;

    this->scale654 = (sx < sy) ? sx : sy;
    out->w = (s32)func_0010A634((float)sub->ext.w / (float)this->scale654);
    out->h = (s32)func_0010A634((float)sub->ext.h / (float)this->scale654);
    return 1;
}
#endif

#if FW_VERSION < 200
struct JpegMem_50924 {
    void *(*alloc_small)(void *, s32, u32);
};

struct JpegSrc_50924 {
    u8 *next_input_byte;
    u32 bytes_in_buffer;
    void *init_source;
    void *fill_input_buffer;
    void *skip_input_data;
    void *resync_to_restart;
    void *term_source;
    MemStream *stream;
    u8 *buffer;
    s32 start_of_file;
};

struct JpegErr_50924 {
    void (*error_exit)(struct JpegInfo_50924 *);
    u8 pad4[0x10];
    s32 msg_code;
};

struct JpegInfo_50924 {
    JpegErr_50924 *err;
    JpegMem_50924 *mem;
    u8 pad8[0x10];
    JpegSrc_50924 *src;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
static inline void CeilDivU_3F4E4(s32 &out, s32 a, u32 b) {
    if (a % b == 0) {
        out = a / b;
    } else {
        out = (s32) ((float) a / (float) b + 1.0f);
    }
}
static inline bool IsEmptyRect_3F4E4(const paf::ImageRect &r) {
    return r.w <= 0 || r.h <= 0;
}
s32 Img_3F4E4::Method(BufInfo_3F0E8 *bufInfo, s32 a2, Attr_3F4E4 *attr, s32 cancelCb_, void *cancelArg) {
    bool (*cancelCb)(void *) = (bool (*)(void *))cancelCb_;
    func_00037D88(1);
    s32 jmp = sce_paf_private_setjmp((s32)this->jmpbuf);
    if (jmp != 0) {
        if (jmp == 0x3C || jmp == 0x20 || jmp == 0x44) {
            func_00037D88(2);
        } else {
            func_00037D88(3);
        }
        return 0;
    }
    if (bufInfo->f8 * bufInfo->fC != 1) {
        return 0;
    }
    BufData_3F0E8 *bd = (BufData_3F0E8 *)((void *(*)(void *))func_000498D8)(bufInfo);
    u8 *dst = bd->ptr;
    if ((bd->size < attr->ext.w * attr->ext.h * 4) | (dst == 0)) {
        return 0;
    }
    this->scale_num = 1;
    this->scale_denom = this->scale654;
    paf::ImageRect sub = attr->sub;
    if (IsEmptyRect_3F4E4(sub)) {
        return 0;
    }
    paf::ImageRect sr;
    CeilDivU_3F4E4(sr.x, sub.x, this->scale_denom);
    CeilDivU_3F4E4(sr.y, sub.y, this->scale_denom);
    CeilDivU_3F4E4(sr.w, sub.w, this->scale_denom);
    CeilDivU_3F4E4(sr.h, sub.h, this->scale_denom);
    func_0008EBBC(&this->err4);
    func_0008A69C((s32)&this->err4);
    u32 row_stride = this->output_width * this->output_components;
    u8 **rowbuf = this->mem->alloc_sarray(&this->err4, 1, row_stride, 1);
    s32 pad = func_0004A074(attr, 0) - sr.w * 4;
    u32 endX = sr.x + sr.w;
    u32 endY = sr.y + sr.h;
    if (this->output_height < endY) {
        sr.y -= endY - this->output_height;
        endY = this->output_height;
    }
    if (this->output_width < endX) {
        sr.x -= endX - this->output_width;
    }
    s32 x;
    u8 *src;
    if (this->output_components == 3) {
        while (this->output_scanline < (u32)sr.y) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
        while (this->output_scanline < endY) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            src += sr.x * 3;
            for (x = 0; x < sr.w; x++) {
                *dst++ = src[0];
                *dst++ = src[1];
                *dst++ = src[2];
                *dst++ = 0xFF;
                src += 3;
            }
            dst += pad;
        }
        func_0004EAC0((s32)&this->err4);
        return 1;
    } else if (this->output_components == 1) {
        while (this->output_scanline < (u32)sr.y) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
        while (this->output_scanline < endY) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            for (x = 0; x < sr.x; x++) {
                src++;
            }
            for (x = 0; x < sr.w; x++) {
                *dst++ = src[0];
                *dst++ = src[0];
                *dst++ = src[0];
                *dst++ = 0xFF;
                src++;
            }
            dst += pad;
        }
        while (this->output_scanline < this->output_height) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
    } else if (this->output_components == 4) {
        while (this->output_scanline < (u32)sr.y) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
        while (this->output_scanline < endY) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
            src = rowbuf[0];
            for (x = 0; x < sr.x; x++) {
                src += 4;
            }
            for (x = 0; x < sr.w; x++) {
                *dst++ = (src[0] * src[3]) / 255;
                *dst++ = (src[1] * src[3]) / 255;
                *dst++ = (src[2] * src[3]) / 255;
                *dst++ = 0xFF;
                src += 4;
            }
            dst += pad;
        }
        while (this->output_scanline < this->output_height) {
            if (cancelCb != 0 && cancelCb(cancelArg)) {
                func_00037D88(7);
                return 0;
            }
            func_00044724(&this->err4, rowbuf, 1);
        }
    } else {
        func_00037D88(2);
        return 0;
    }
    func_0008A588((s32)&this->err4);
    return 1;
}

/* quotient rounded up */
static inline void CeilDiv_3FC04(s32 &out, s32 a, s32 b) {
    if (a % b == 0) {
        out = a / b;
    } else {
        out = (s32) ((float) a / (float) b + 1.0f);
    }
}
Size3FC04 Obj3FC04::CalcSize(const Size3FC04 *src, const Size3FC04 *dst) {
    Size3FC04 res(0, 0);
    if (src->w < dst->w || src->h < dst->h) {
        return *src;
    }
    s32 sx = 1;
    do {
        if (src->w / (sx * 2) < dst->w) break;
        sx *= 2;
    } while (sx <= 8);
    if (sx > 8) sx = 8;

    s32 sy = 1;
    do {
        if (src->h / (sy * 2) < dst->h) break;
        sy *= 2;
    } while (sy <= 8);
    if (sy > 8) sy = 8;

    this->scale654 = (sx < sy) ? sx : sy;
    CeilDiv_3FC04(res.w, src->w, this->scale654);
    CeilDiv_3FC04(res.h, src->h, this->scale654);
    return res;
}

s32 Obj3FC04::CalcSub(const Size3FC04 *orig, const Rect3FD54 *sub, const Size3FC04 *dst, Size3FC04 *out) {
    if (!orig->isValid() || !dst->isValid() || !sub->ext.isValid()) {
        return 0;
    }
    if (sub->pos == Pt3FD54(0, 0) && sub->ext == *orig) {
        if (*orig == *dst) {
            *out = *orig;
            this->scale654 = 1;
            return 1;
        }
        *out = this->CalcSize(orig, dst);
        return 1;
    }
    if (sub->ext.w < dst->w || sub->ext.h < dst->h) {
        *out = sub->ext;
        this->scale654 = 1;
        return 1;
    }
    float rx = (float)dst->w / (float)sub->ext.w;
    float ry = (float)dst->h / (float)sub->ext.h;
    float fw = (float) orig->w * rx;
    float fh = (float) orig->h * ry;
    s32 iw = (s32) fw;
    s32 ih = (s32) fh;
    Size3FC04 scaled;
    if (fw - (float) iw == 0.0f) {
        scaled.w = iw;
    } else {
        scaled.w = (s32) (fw + 1.0f);
    }
    if (fh - (float) ih == 0.0f) {
        scaled.h = ih;
    } else {
        scaled.h = (s32) (fh + 1.0f);
    }

    s32 sx = 1;
    do {
        if (orig->w / (sx * 2) < scaled.w) break;
        sx *= 2;
    } while (sx <= 8);
    if (sx > 8) sx = 8;

    s32 sy = 1;
    do {
        if (orig->h / (sy * 2) < scaled.h) break;
        sy *= 2;
    } while (sy <= 8);
    if (sy > 8) sy = 8;

    this->scale654 = (sx < sy) ? sx : sy;
    CeilDiv_3FC04(out->w, sub->ext.w, this->scale654);
    CeilDiv_3FC04(out->h, sub->ext.h, this->scale654);
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_0005073C(MemStream *ms, void *dst, u32 len) {
    u32 n;
    u32 rem;
    if (ms == 0 || dst == 0) {
        return 0;
    }
    if (ms->ptr == 0) {
        return 0;
    }
    rem = ms->Left();
    if (len < rem) {
        n = len;
        ms->Get(dst, n);
    } else {
        n = rem;
        if (n == 0) {
            return 0;
        }
        ms->Get(dst, n);
    }
    return n;
}

void func_000507E8(struct Unk_func_000507E8_0 *arg0) {
    arg0->unk18->unk24 = 1;
}

/* fill_input_buffer: at the end of the stream a fake EOI marker is inserted */
extern "C" s32 func_000507F8(JpegInfo_50924 *cinfo) {
    JpegSrc_50924 *src = cinfo->src;
    s32 n = func_0005073C(src->stream, src->buffer, 0x1000);
    if (n == 0) {
        if (src->start_of_file) {
            cinfo->err->msg_code = 0x2A;
            cinfo->err->error_exit(cinfo);
        }
        src->buffer[0] = 0xFF;
        src->buffer[1] = 0xD9;
        n = 2;
    }
    src->bytes_in_buffer = n;
    src->next_input_byte = src->buffer;
    src->start_of_file = 0;
    return 1;
}

struct Img_50898 { static void Method(char *self, s32 n); };

void Img_50898::Method(char *self, s32 n) {
    s32 *p = *(s32 **) (self + 0x18);
    if (n > 0) {
        while (p[1] < n) {
            n -= p[1];
            func_000507F8((JpegInfo_50924 *)self);
        }
        p[1] -= n;
        p[0] += n;
    }
}

void func_0005091C(void) {
}

extern "C" void func_0008E728(void *);

struct Img_50924 { s32 Method(JpegInfo_50924 *cinfo, void *stream); };

s32 Img_50924::Method(JpegInfo_50924 *cinfo, void *stream) {
    if (cinfo->src == 0) {
        cinfo->src = (JpegSrc_50924 *)cinfo->mem->alloc_small(cinfo, 0, sizeof(JpegSrc_50924));
        JpegSrc_50924 *src = cinfo->src;
        src->buffer = (u8 *)cinfo->mem->alloc_small(cinfo, 0, 0x1000);
    }
    JpegSrc_50924 *src = cinfo->src;
    src->init_source = (void *)func_000507E8;
    src->fill_input_buffer = (void *)func_000507F8;
    src->skip_input_data = (void *)Img_50898::Method;
    src->resync_to_restart = (void *)func_0008E728;
    src->term_source = (void *)func_0005091C;
    src->stream = (MemStream *)stream;
    src->bytes_in_buffer = 0;
    src->next_input_byte = 0;
    return 1;
}

extern s32 D_00138F60;
#endif

#if FW_VERSION == 100
extern const char D_00127160[0x14] = "ScePafMutex";
#endif

#if FW_VERSION < 200
void func_00051204(s32 initialize_p, s32 priority) {
    if (priority == 0xFFFF && initialize_p == 1)
        D_00138F60 = sceKernelCreateSema((void *)D_00127160, 0x100, 1, 1, 0);
    if (priority == 0xFFFF && initialize_p == 0)
        sceKernelDeleteSema(D_00138F60);
}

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

#if FW_VERSION >= 150
extern const u32 k_vthdr_171880[2] = { 0, 0 };   /* vtable of Class_00171880: offset/typeinfo header, then the entries */
#endif
INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_00171880);

struct PngReader_4040C {
    u8 pad0[0x24];
    s32 w;
    s32 h;
    s32 bitDepth;
    s32 colorType;
    u8 pad34[8];
    s32 palEntries;
};

struct ImgAttr_4040C {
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

struct PngReader_52AF0;
extern "C" s32 func_00052AF0(void *);

extern "C" s32 func_0004040C(PngReader_4040C *png, s32 *outPitch, u32 *outFlags, void *a3, void *a4, ImgAttr_4040C *attr) {
    if (func_00052AF0(png) == 0) {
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
    func_000496E4(a3, 1, 1);
    if (pal > 0) {
        func_000496E4(a4, 1, 1);
        attr->palMode = 3;
    } else {
        attr->palMode = -1;
        attr->palCount = 0;
    }
    return 1;
}

/* vtable header (offset, typeinfo) following D_00127194 */

extern const u32 k_vthdr_4040C[2] = { 0, 0 };

struct S08_00052548 { unsigned char b; char p[0x13]; int a; int c; int d; char more[0x14]; };
struct S08_00052628 { unsigned char b; char p[0x13]; int a; int c; int d; char more[0x14]; };
extern "C" void func_00052548(S08_00052548 *o, int x, int y);
extern "C" void func_00052628(S08_00052628 *o, int x, int y);

struct Img_406B4 {
    u32 f00;
    u32 f04;
    s32 f08;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
};

s32 Img_406B4::Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    S08_00052548 g;
    func_00052548(&g, a1, a2);
    if (g.b != 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
#if FW_VERSION <= 152
    if (func_0004040C((PngReader_4040C *)&g, &this->f08, &this->f04, (void *)a3, (void *)a4, (ImgAttr_4040C *)a5) == 0) {
#else
    if (func_0004040C(&g, &this->f08, &this->f04, a3, a4, a5) == 0) {
#endif
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    func_000527D4((struct Unk_func_000527D4_0 *)&g);
    return 1;
}

struct Img_40750 {
    u32 f00;
    u32 f04;
    s32 f08;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
};

s32 Img_40750::Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    S08_00052628 g;
    func_00052628(&g, a1, a2);
    if (g.b != 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
#if FW_VERSION <= 152
    if (func_0004040C((PngReader_4040C *)&g, &this->f08, &this->f04, (void *)a4, (void *)a5, (ImgAttr_4040C *)a6) == 0) {
#else
    if (func_0004040C(&g, &this->f08, &this->f04, a4, a5, a6) == 0) {
#endif
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    func_000527D4((struct Unk_func_000527D4_0 *)&g);
    return 1;
}

struct PngCtx518A0 : PafPngCtxBase {
    s32 info;
    u8 padC[0x30 - 0xC];
    s32 f30;
    u32 f34;
    u8 *f38;
    s32 numEntries;
    s32 ReadPal(u8 *dst, u8 *src, s32 maxEntries);
};
extern "C" s32 func_00052C40(PngCtx518A0 *, int, int);

s32 PngCtx518A0::ReadPal(u8 *dst, u8 *src, s32 maxEntries) {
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
    if (func_00052C40(this, (int)&alpha, (int)&numAlpha) != 0) {
        for (s32 j = 0; j < numAlpha; j++) {
            dst[j * 4 + 3] = alpha[j];
        }
    }
    return 1;
}

struct Img_51D84 {
    u8 pad0[0x4C];
    s32 f4C;
};
struct PngDec_51D84 : PngCtx518A0 {
    s32 Decode(s32 a1, s32 flags_s, s32 a3, s32 a4, Img_51D84 *a5, s32 a6, s32 a7);
};
extern "C" {
s32 func_00052AF0(void *);
s32 func_0004A074(void *, s32);
s32 func_00052CB4(void *, void *, s32, void *, void *);
}

s32 PngDec_51D84::Decode(s32 a1, s32 flags_s, s32 a3, s32 a4, Img_51D84 *a5, s32 a6, s32 a7) {
    u32 flags = (u32)flags_s;
    if (func_00052AF0(this) == 0) {
        return 0;
    }
    if (this->f30 == 3) {
        if (this->numEntries <= 0) {
            return 0;
        }
        u8 *pal = *(u8 **)func_000498D8((Unk_func_000498D8_0 *)a4, 0);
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
    s32 stride = func_0004A074(a5, 0);
    if (__builtin_expect(flags & 1, 0)) {
        func_00052B98(this);
    }
    if (__builtin_expect(flags & 2, 0)) {
        func_00052BB4(this);
    }
    if (__builtin_expect(flags & 4, 0)) {
        ((void (*)(void *, s32, s32))func_00052BD0)(this, 0xFF, 1);
    }
    if (__builtin_expect(flags & 8, 0)) {
        func_00052BEC(this);
    }
    if (__builtin_expect(flags & 0x10, 0)) {
        func_00052C08(this);
    }
    if (__builtin_expect(flags & 0x20, 0)) {
        func_00052C24(this);
    }
    return func_00052CB4(this, *(void **)func_000498D8((Unk_func_000498D8_0 *)a3, 0), stride, (void *)a6, (void *)a7) != 0;
}

extern "C" s32 func_00051D84(void *, s32, s32, s32, s32, s32, s32, s32);

struct Img_40AAC {
    u32 f00;
    u32 f04;
    s32 f08;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
};

s32 Img_40AAC::Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    S08_00052548 g;
    func_00052548(&g, a4, a5);
    if (g.b != 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    if (func_00051D84(&g, this->f08, this->f04, a1, a2, a3, a6, a7) == 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    func_000527D4((struct Unk_func_000527D4_0 *)&g);
    return 1;
}

struct Img_40B68 {
    u32 f00;
    u32 f04;
    s32 f08;
    s32 Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
};

s32 Img_40B68::Method(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    S08_00052628 g;
    func_00052628(&g, a4, a5);
    if (g.b != 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    if (func_00051D84(&g, this->f08, this->f04, a1, a2, a3, a7, a8) == 0) {
        func_000527D4((struct Unk_func_000527D4_0 *)&g);
        return 0;
    }
    func_000527D4((struct Unk_func_000527D4_0 *)&g);
    return 1;
}

INCLUDE_RODATA("nonmatchings/paf_03E0CC", D_001718F0);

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
    s32 Init();
};
extern "C" void *png_create_info_struct(void *);

s32 PngDec_523A0::Init() {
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
        func_000A0664((Unk_func_000A0664_0 *)this->pngPtr, 0);
    }
}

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
struct S0_1E64C;
extern "C" s32 func_00052930(S0_1E64C *, int, int);
extern "C" void func_000524D8(S08_000524D8 *o, int x, int y);

extern "C" void func_000524D8(S08_000524D8 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_000524D8 *,int))func_000523A0)(o, x);
    if (__builtin_expect(!o->b, 0)) ((void(*)(S08_000524D8 *,int,int))func_00052930)(o, x, y);
}

extern "C" void func_00052548(S08_00052548 *o, int x, int y);

extern "C" void func_00052548(S08_00052548 *o, int x, int y) {
    int *q = &o->a;
    q[2] = 0; o->a = 0; q[1] = 0;
    ((void(*)(S08_00052548 *,int))func_000523A0)(o, x);
    if (__builtin_expect(!o->b, 0)) ((void(*)(S08_00052548 *,int,int))func_00052930)(o, x, y);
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

extern "C" void func_000528DC(char *png, void *data, s32 len) {
    void *fp = *(void **)(png + 0x414);
    if (sce_paf_private_fread(data, 1, len, fp) != len) png_error((int) png, (int) D_00171938);
}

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
    s32 Read();
};
extern "C" void png_read_info(void *png, void *info);
extern "C" u32 png_get_IHDR(void *png, void *info, u32 *w, u32 *h, s32 *depth, s32 *ctype, s32 *interlace, s32 *compression, s32 *filter);
extern "C" u32 png_get_PLTE(void *png, void *info, void **palette, s32 *num);

s32 PngReader_52AF0::Read() {
    s32 r = 0;
    s32 compression;
    s32 filter;
    if (this->opened != 0 && this->headerRead == 0) {
        if (sce_paf_private_setjmp((s32) this->png) != 0) {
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

void func_00052B98(struct PafPngCtxBase *arg0) {
    func_000A0B78((struct PafPngStruct *)arg0->png);
}

void func_00052BB4(struct PafPngCtxBase *arg0) {
    png_set_packing(arg0->png);
}

void func_00052BD0(struct Unk_func_00052BD0_0 *arg0) {
    func_000AC6C0(arg0->unk4);
}

void func_00052BEC(struct PafPngCtxBase *arg0) {
    func_000A0B68((struct PafPngStruct *)arg0->png);
}

void func_00052C08(struct PafPngCtxBase *arg0) {
    func_000A15F8((struct PafPngStruct *)arg0->png);
}

void func_00052C24(struct PafPngCtxBase *arg0) {
    func_000A15C8((struct PafPngStruct *)arg0->png);
}

extern "C" s32 png_get_tRNS(s32, s32, s32, s32, s32 *);

extern "C" s32 func_00052C40(PngCtx518A0 *o, s32 p, s32 q) {
    s32 sp0;
    s32 r = 0;
    if (func_0009DB78(o->png, (Unk_func_0009DB78_1 *) o->info, 0x10) != 0) {
        r = png_get_tRNS(o->png, o->info, p, q, &sp0);
    }
    return r;
}
#endif
