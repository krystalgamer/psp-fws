/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000250C0(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_00064D88);

extern "C" void png_error(s32, s32);

extern "C" void func_000254CC(s32 a0, s32 a1, s32 a2) {
    s32 *p = *(s32 **)(a0 + 0x414);
    if ((u32)p[2] < (u32)(p[1] + a2)) {
        p[3] = 1;
        png_error(a0, (s32)"Read Error");
    } else {
        sce_paf_private_memcpy(a1, p[0], a2);
        p[0] = p[0] + a2;
        p[1] = p[1] + a2;
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_00048E5C);

extern "C" {
void *png_create_read_struct(const char *, void *, void *, void *);
void *png_create_info_struct(void *);
s32 sce_paf_private_setjmp(void *);
void png_destroy_read_struct(void **, void **, void **);
void png_set_read_fn(void *, void *, void (*)(s32, s32, s32));
void png_set_sig_bytes(void *, s32);
void png_read_info(void *, void *);
u32 png_get_IHDR(void *, void *, u32 *, u32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
void png_set_packswap(void *);
u32 png_get_PLTE(void *, void *, void **, s32 *);
u32 png_get_tRNS(void *, void *, void **, s32 *, void **);
void png_read_update_info(void *, void *);
void png_read_image(void *, u8 **);
void png_read_end(void *, void *);
extern u8 *D_0004E528[];
}

struct PngReadCtx {
    const u8 *buf;
    u32 pos;
    u32 size;
    s32 err;
};

struct PngColor {
    u8 r, g, b;
};

struct PngClutMap {
    s32 v[16];
};

extern const PngClutMap D_00048E5C;

struct PngDecodeOut {
    u32 width;
    u32 height;
    u32 unk8;
    struct {
        u8 r, g, b, a;
    } clut[16];
    u32 pad4C;
    u32 bufSize;
};

extern "C" s32 func_0002554C(const u8 *src, u8 *dst, u32 srcSize, PngDecodeOut *out) {
    PngReadCtx ctx;
    PngColor plte[16];
    u8 trns[16];
    PngClutMap map;
    u32 width, height;
    s32 bitDepth, colorType, interlace;
    void *pltePtr;
    s32 numPlte;
    void *trnsPtr;
    s32 numTrns;
    void *trnsColor;
    void *pngPtr;
    void *infoPtr;
    s32 ret = 0;

    ctx.buf = src;
    ctx.pos = 0;
    ctx.size = srcSize;
    ctx.err = 0;

    pngPtr = png_create_read_struct("1.2.6", 0, 0, 0);
    if (pngPtr == 0) {
        return -1;
    }
    infoPtr = png_create_info_struct(pngPtr);
    if (infoPtr == 0) {
        ret = -1;
        goto done;
    }
    if (sce_paf_private_setjmp(pngPtr) != 0) {
        ret = -1;
        goto done;
    }
    png_set_read_fn(pngPtr, &ctx, func_000254CC);
    png_set_sig_bytes(pngPtr, 0);
    png_read_info(pngPtr, infoPtr);
    png_get_IHDR(pngPtr, infoPtr, &width, &height, &bitDepth, &colorType, &interlace, 0, 0);
    out->width = width;
    out->height = height;
    png_set_packswap(pngPtr);
    png_get_PLTE(pngPtr, infoPtr, &pltePtr, &numPlte);
    sce_paf_private_memcpy(plte, pltePtr, numPlte * 3);
    png_get_tRNS(pngPtr, infoPtr, &trnsPtr, &numTrns, &trnsColor);
    sce_paf_private_memcpy(trns, trnsPtr, numTrns);
    map = D_00048E5C;
    s32 i;
    for (i = 0; i < 16; i++) {
        s32 idx = map.v[i];
        out->clut[i].r = plte[idx].r;
        out->clut[i].g = plte[idx].g;
        out->clut[i].b = plte[idx].b;
        out->clut[i].a = trns[idx];
    }
    png_read_update_info(pngPtr, infoPtr);
    {
        u8 **rowPtrs = D_0004E528;
        for (i = 0; i < (s32)height; i++) {
            rowPtrs[i] = dst + ((width + 1) >> 1) * i;
        }
        png_read_image(pngPtr, rowPtrs);
    }
    png_read_end(pngPtr, infoPtr);
done:
    png_destroy_read_struct(&pngPtr, &infoPtr, 0);
    out->bufSize = (height * width) >> 1;
    return ret;
}
#endif

#if FW_VERSION == 100
extern const u32 D_00048EA4[3] = { 0, 0, 0 };
#endif

#if FW_VERSION < 201
extern "C" void func_000257D8(u16 *a0, u16 *a1);
#endif

#if FW_VERSION == 100
void func_000257D8(u16 *a0, u16 *a1) {
    u32 i = 0;
    do {
        i += 2;
        *a1++ = a0[0];
        *a1++ = a0[1];
        *a1++ = *a0++;
        *a1++ = *a0++;
    } while (i < 0x800u);
}
#endif

#if FW_VERSION < 201
extern "C" s32 D_00048EB0;
extern "C" u8 D_0004ED40[];
extern "C" void func_00022C60(void *a0);
#endif

#if FW_VERSION == 100
void Class_00048EB0::InitC2() {
    func_00022C60(this);
    *(s32 *)this = (s32)&D_00048EB0;
    *(s32 *)((char *)this + 0x38) = (s32)&D_00048EB0 + 0x28;
    sce_paf_private_memset(&D_0004ED40, 0, 0x4000);
}

void Class_00048EB0::InitC1() {
    func_00022C60(this);
    *(s32 *)this = (s32)&D_00048EB0;
    *(s32 *)((char *)this + 0x38) = (s32)&D_00048EB0 + 0x28;
    sce_paf_private_memset(&D_0004ED40, 0, 0x4000);
}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 sceAudiocodecReleaseEDRAM(void *);
extern u8 D_0004ED40[];
extern u8 D_0004ECC0[];
#endif

#if FW_VERSION == 100
Class_00048EB0::~Class_00048EB0() {
    sce_paf_private_memset(D_0004ED40, 0, 0x4000);
    sceAudiocodecReleaseEDRAM(D_0004ECC0);
}
#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern "C" {
s32 sceAudiocodecCheckNeedMem(void *, s32);
s32 sceAudiocodecGetEDRAM(void *, s32);
s32 sceAudiocodecInit(void *, s32);
s32 sceAudiocodecReleaseEDRAM(void *);
s32 sceAudiocodecDecode(void *, s32);
void func_000257D8(u16 *, u16 *);
void func_000247F4(u8 *a0, void *);
}
extern u8 D_0004ECC0[];
extern u8 D_0004ED40[];

struct MvSlot {
    void *buf;
    s32 size;
    s32 cap;
    s32 used;
    u8 pad10[0x28 - 0x10];
};

struct Mv259DC {
    u8 pad0[0x44];
    CMutex mtx;
    u8 pad4C[0x78 - 0x4C];
    MvSlot slots[4];
    s32 Method_259DC();
};
#endif

#if FW_VERSION == 100
s32 Mv259DC::Method_259DC() {
    s32 ret = 0;
    u8 *codec;
    s32 i;
    this->mtx.Lock();
    if (*((u8 *) this + 0x4C) == 0) {
        *((u8 *) this + 0x4C) = 1;
        codec = D_0004ECC0;
        sceAudiocodecCheckNeedMem(codec, 0x1003);
        if (sceAudiocodecGetEDRAM(codec, 0x1003) < 0) {
            sceAudiocodecReleaseEDRAM(codec);
        }
        *(s32 *) (codec + 0x28) = 0x5DC0;
        ret = sceAudiocodecInit(codec, 0x1003);
        if (ret < 0) {
            ret = sceAudiocodecReleaseEDRAM(codec);
        }
        for (i = 0; i < 4; i++) {
            this->slots[i].buf = sce_paf_private_memalign(0x40, 0x4000);
            this->slots[i].size = 0x4000;
            this->slots[i].cap = 0x4000;
            this->slots[i].used = 0;
        }
    }
    this->mtx.Unlock();
    return ret;
}
#endif

#if FW_VERSION < 201
struct Mv25AE4Node {
    u8 pad0[0x18];
    Mv25AE4Node *next;
};

struct Mv25AE4VObj {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50();
    virtual s32 v54();
    virtual void v58();
    virtual void v5C(Mv25AE4Node *);
};

struct Mv25AE4Out {
    bool b0;
    bool b1;
    u8 pad2[2];
    s32 f4;
    long f8;
    long fC;
    void *f10;
    u8 pad14[0xC];
    long f20;
};

struct Mv25AE4Src {
    u8 pad0[0x10];
    void *f10;
};

struct Mv25AE4In {
    bool b0;
    u8 pad1[3];
    s32 f4;
    s32 f8;
    s32 fC;
    Mv25AE4Src *p10;
};

struct Mv25AE4Pool {
    Mv25AE4Out **arr;
    s32 f4;
    volatile u32 used;
    u32 cap;
    u8 pad10[8];
    u8 mtx[0x8];
    Mv25AE4Out *Alloc() {
        Mv25AE4Out *r;
        ((void (*)(void *))func_000250D4)(mtx);
        if (used < cap) {
            r = arr[used++];
        } else {
            r = 0;
        }
        ((void (*)(void *))func_000250F0)(mtx);
        return r;
    }
    void Free(Mv25AE4Out *p) {
        ((void (*)(void *))func_000250D4)(mtx);
        for (u32 i = 0; i < used; i++) {
            if (arr[i] == p) {
                Mv25AE4Out *last = arr[used - 1];
                used--;
                arr[i] = last;
                arr[used] = p;
                break;
            }
        }
        ((void (*)(void *))func_000250F0)(mtx);
    }
};

struct Mv25AE4Obj {
    u8 pad0[0x40 + LAYOUT_103_P4];
    Mv25AE4VObj *p40;
    u8 pad44[0xC];
    u32 f50;
    u32 f54;
    u32 f58;
    bool f5C;
    bool f5D;
    u8 pad5E[2 + LAYOUT_103_P16];
    Mv25AE4Node *head60;
    Mv25AE4Node **tail64;
    u8 pad68[0xA0];
    Mv25AE4Pool pool108;
    u8 q128[0x10];
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad14C[8];
    CMutex mtx154;
#endif
    s32 Method_25AE4(Mv25AE4In *in);
};
#endif

#if FW_VERSION == 100
s32 Mv25AE4Obj::Method_25AE4(Mv25AE4In *in) {
    Mv25AE4Src *src = in->p10;
    Mv25AE4Out *out = this->pool108.Alloc();
    if (in->b0) {
        this->f5C = false;
        out->f4 = in->f4;
        this->f58 = in->f4;
        if (this->f50 < 0xF00) {
            this->f50 = 0xF00;
        }
    } else {
        this->f58 += 0xF00;
        out->f4 = in->f4;
    }
    out->b1 = false;
    out->b0 = in->b0;
    out->f8 = in->f8;
    out->fC = 0xBB80;
    out->f20 = 0xF00;
    u8 *codec = D_0004ECC0;
    *(u32 *)(codec + 0x20) = (u32)D_0004ED40;
    *(u32 *)(codec + 0x18) = (u32)src->f10;
    if (sceAudiocodecDecode(codec, 0x1003) < 0) {
        *(s32 *)(codec + 0x28) = 0x5DC0;
        if (sceAudiocodecInit(codec, 0x1003) < 0) {
            sceAudiocodecReleaseEDRAM(codec);
        }
        return 0;
    }
    func_000257D8(*(u16 **)(codec + 0x20), (u16 *)out->f10);
    if (this->f50 < 0xBBB) {
        if (this->f5D) {
            this->f5D = false;
            out->b0 = true;
        }
        if (this->f54 == 0) {
            return 0;
        }
        if (this->f54 <= 0xF00) {
            out->b1 = true;
            this->p40->v54();
            while (this->head60 != 0) {
                this->p40->v5C(this->head60);
                this->head60 = this->head60->next;
            }
            this->tail64 = &this->head60;
            this->f54 = 0;
        } else {
            this->f54 -= 0xF00;
        }
        func_000247F4(this->q128, out);
    } else {
        this->f5D = true;
        this->pool108.Free(out);
        if (this->f50 < 0xF00) {
            this->f50 = 0;
        } else {
            this->f50 -= 0xF00;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00028678(void) {
    D_00081240 = 0;
    D_00081242 = 0;
}

extern "C" void func_0002868C(s16 *in, s16 *out) {
    *out++ = (in[0] + D_00081240) >> 1;
    *out++ = (in[1] + D_00081242) >> 1;
    u32 i = 0;
    s16 *p = in;
    for (; i < 0x7FE; i += 2) {
        *out++ = p[0];
        *out++ = p[1];
        *out++ = (p[0] + p[2]) >> 1;
        *out++ = (p[1] + p[3]) >> 1;
        p += 2;
    }
    s16 *last = in + 0x7FE;
    out[0] = last[0];
    out[1] = last[1];
    D_00081240 = last[0];
    D_00081242 = last[1];
}

/* the part of the audiocodec work area used here */
struct AudiocodecCtx {
    u8 pad00[0x18];
    void *in;
    u8 pad1C[4];
    u16 *out;
    u8 pad24[4];
    s32 unk28;
};
#endif

#if FW_VERSION == 103
extern "C" char D_0004B7DC[];
extern "C" u8 D_0007C340[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" char D_0004C644[];
extern "C" u8 D_0007D240[];
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0004B7F8::Class_0004B7F8()

#if FW_VERSION == 103
    : m154(D_0004B7DC) {
    sce_paf_private_memset(D_0007C340, 0, 0x4000);
#else
    : m154(D_0004C644) {
    sce_paf_private_memset(D_0007D240, 0, 0x4000);
#endif
}

extern "C" {
s32 sceAudiocodecCheckNeedMem(void *, s32);
s32 sceAudiocodecGetEDRAM(void *, s32);
s32 sceAudiocodecInit(void *, s32);
s32 sceAudiocodecReleaseEDRAM(void *);
#if FW_VERSION == 103
void func_00027B00(void);
s32 func_0002B2F4(s32);
extern u8 D_0007C340[];
extern AudiocodecCtx D_0007C2C0;
#else
void func_00028678(void);
s32 func_0002BE6C(s32);
extern u8 D_0007D240[];
extern AudiocodecCtx D_0007D1C0;
#endif
}

Class_0004B7F8::~Class_0004B7F8() {
    func_000250D4((VideoStateObj *) &this->m154);
#if FW_VERSION == 103
    sce_paf_private_memset(D_0007C340, 0, 0x4000);
    sceAudiocodecReleaseEDRAM(&D_0007C2C0);
#else
    sce_paf_private_memset(D_0007D240, 0, 0x4000);
    sceAudiocodecReleaseEDRAM(&D_0007D1C0);
#endif
    func_000250F0((VideoStateObj *) &this->m154);
}

s32 Class_0004B7F8::InitAudio() {
    s32 ret = 0;

    func_000250D4((VideoStateObj *) &this->m154);
    if (!this->f4C) {
        this->f4C = true;
#if FW_VERSION == 103
        AudiocodecCtx *buf = &D_0007C2C0;
        if (sceAudiocodecCheckNeedMem(buf, 0x1003) < 0) {
            func_0002B2F4(this->pad40);
        }
        if (sceAudiocodecGetEDRAM(buf, 0x1003) < 0) {
            func_0002B2F4(this->pad40);
        }
        buf->unk28 = 0x5DC0;
        ret = sceAudiocodecInit(buf, 0x1003);
        if (ret < 0) {
            ret = sceAudiocodecReleaseEDRAM(buf);
            func_0002B2F4(this->pad40);
        }
#else
        AudiocodecCtx *buf = &D_0007D1C0;
        if (sceAudiocodecCheckNeedMem(buf, 0x1003) < 0) {
            func_0002BE6C(this->pad40);
        }
        if (sceAudiocodecGetEDRAM(buf, 0x1003) < 0) {
            func_0002BE6C(this->pad40);
        }
        buf->unk28 = 0x5DC0;
        ret = sceAudiocodecInit(buf, 0x1003);
        if (ret < 0) {
            ret = sceAudiocodecReleaseEDRAM(buf);
            func_0002BE6C(this->pad40);
        }
#endif
        for (s32 i = 0; i < 4; i++) {
            this->m68[i].f10 = (s32) sce_paf_private_memalign(0x40, 0x4000);
            this->m68[i].f14 = 0x4000;
            this->m68[i].f18 = 0x4000;
            this->m68[i].f1C = 0;
        }
    }
#if FW_VERSION == 103
    func_00027B00();
#else
    func_00028678();
#endif
    func_000250F0((VideoStateObj *) &this->m154);
    return ret;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0002BE6C(s32);

s32 Mv25AE4Obj::Method_25AE4(Mv25AE4In *in) {
    Mv25AE4Src *src = in->p10;
    this->mtx154.Lock();
    Mv25AE4Out *out = this->pool108.Alloc();
    if (in->b0) {
        this->f5C = false;
        out->f4 = in->f4;
        this->f58 = in->f4;
        if (this->f50 < 0xF00) {
            if (this->f54 > 0xF00) {
                u32 rest = 0xF00 - this->f50;
                if (this->f54 >= rest) {
                    this->f54 -= rest;
                } else {
                    this->f54 = 0;
                }
                this->f50 = 0xF00;
            }
        }
    } else {
        this->f58 += 0xF00;
        out->f4 = in->f4;
    }
    out->b1 = false;
    out->b0 = in->b0;
    out->f8 = in->f8;
    out->fC = 0xBB80;
    out->f20 = 0xF00;
    if (in->b0) {
        func_00028678();
    }
    AudiocodecCtx *codec = &D_0007C2C0;
    codec->in = src->f10;
    codec->out = (u16 *)D_0007C340;
    if (sceAudiocodecDecode(codec, 0x1003) < 0) {
        sceAudiocodecReleaseEDRAM(codec);
        func_0002BE6C((s32)this->p40);
    } else {
        func_0002868C((s16 *)codec->out, (s16 *)out->f10);
        if (this->f50 < 0xBBB) {
            if (this->f5D) {
                this->f5D = false;
                out->b0 = true;
            }
            if (this->f54 != 0) {
                if (this->f54 <= 0xF00) {
                    out->b1 = true;
                    this->p40->v54();
                    while (this->head60 != 0) {
                        this->p40->v5C(this->head60);
                        this->head60 = this->head60->next;
                    }
                    this->tail64 = &this->head60;
                    this->f54 = 0;
                } else {
                    this->f54 -= 0xF00;
                }
                func_000247F4(this->q128, out);
            }
        } else {
            this->f5D = true;
            this->pool108.Free(out);
            if (this->f50 < 0xF00) {
                this->f50 = 0;
            } else {
                this->f50 -= 0xF00;
            }
        }
    }
    this->mtx154.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Mv25AE4Obj::Method_25AE4(Mv25AE4In *in) {
    Mv25AE4Src *src = in->p10;
    this->mtx154.Lock();
    Mv25AE4Out *out = this->pool108.Alloc();
    if (in->b0) {
        this->f5C = false;
        out->f4 = in->f4;
        this->f58 = in->f4;
        if (this->f50 < 0xF00) {
            if (this->f54 > 0xF00) {
                u32 rest = 0xF00 - this->f50;
                if (this->f54 >= rest) {
                    this->f54 -= rest;
                } else {
                    this->f54 = 0;
                }
                this->f50 = 0xF00;
            }
        }
    } else {
        this->f58 += 0xF00;
        out->f4 = in->f4;
    }
    out->b1 = false;
    out->b0 = in->b0;
    out->f8 = in->f8;
    out->fC = 0xBB80;
    out->f20 = 0xF00;
    if (in->b0) {
        func_00028678();
    }
    AudiocodecCtx *codec = &D_0007D1C0;
    codec->in = src->f10;
    codec->out = (u16 *)D_0007D240;
    if (sceAudiocodecDecode(codec, 0x1003) < 0) {
        sceAudiocodecReleaseEDRAM(codec);
        func_0002BE6C((s32)this->p40);
    } else {
        func_0002868C((s16 *)codec->out, (s16 *)out->f10);
        if (this->f50 < 0xBBB) {
            if (this->f5D) {
                this->f5D = false;
                out->b0 = true;
            }
            if (this->f54 != 0) {
                if (this->f54 <= 0xF00) {
                    out->b1 = true;
                    this->p40->v54();
                    while (this->head60 != 0) {
                        this->p40->v5C(this->head60);
                        this->head60 = this->head60->next;
                    }
                    this->tail64 = &this->head60;
                    this->f54 = 0;
                } else {
                    this->f54 -= 0xF00;
                }
                func_000247F4(this->q128, out);
            }
        } else {
            this->f5D = true;
            this->pool108.Free(out);
            if (this->f50 < 0xF00) {
                this->f50 = 0;
            } else {
                this->f50 -= 0xF00;
            }
        }
    }
    this->mtx154.Unlock();
    return 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004C644);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004C660);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004C6A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004C6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004C6E4);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004B7DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004B7F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004B838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004B870);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_0004B87C);
#endif
