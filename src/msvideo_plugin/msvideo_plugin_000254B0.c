/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000250C0(arg0 - 0x38, arg1, arg2, arg3);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000254B0", D_00064D88);


#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_000254CC);
#endif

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

extern const u32 D_00048EA4[3] = { 0, 0, 0 };

#if FW_VERSION == 100
extern "C" void func_000257D8(u16 *a0, u16 *a1);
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_000257D8);
#endif

#if FW_VERSION == 100
extern "C" s32 D_00048EB0;
extern "C" s32 D_0004ED40;
extern "C" void func_00022C60(void *a0);
extern "C" void func_00025828(char *self) {
    func_00022C60(self);
    *(s32 *)self = (s32)&D_00048EB0;
    *(s32 *)(self + 0x38) = (s32)&D_00048EB0 + 0x28;
    sce_paf_private_memset(&D_0004ED40, 0, 0x4000);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_00025828);
#endif

#if FW_VERSION == 100
extern "C" void func_00025874(char *self) {
    func_00022C60(self);
    *(s32 *)self = (s32)&D_00048EB0;
    *(s32 *)(self + 0x38) = (s32)&D_00048EB0 + 0x28;
    sce_paf_private_memset(&D_0004ED40, 0, 0x4000);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000254B0", func_00025874);
#endif
#endif
