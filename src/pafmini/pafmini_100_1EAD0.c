/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,150,151,152]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_0001E80C(void *);
extern "C" void func_000376A4(s32);
struct PngCtx_1EAD0 { u8 _0[4]; void *png; u8 _8[4]; void *info; u8 _10[0x18]; s32 height; };

extern "C" s32 func_0001EAD0(PngCtx_1EAD0 *ctx, u8 *buf, s32 stride, s32 (*cb)(void *), void *arg) {
    if (sce_paf_private_setjmp(ctx->png) != 0)
        return 0;
    s32 passes = func_0002EB90(ctx->png);
    s32 pass = 0;
    png_start_read_image((struct Unk_scePaf_DB1549DF_0 *)ctx->png);
    if (passes > 0) {
        do {
            u8 *row = buf;
            s32 y = 0;
            if (ctx->height > 0) {
                do {
                    if (cb != 0 && cb(arg) != 0) {
                        func_000376A4(7);
                        return 0;
                    }
                    func_00021BE8(ctx->png, row, 0);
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

struct PngCtx_1EBF4 { u8 _0[4]; void *png; u8 _8[4]; void *info; u8 _10[0x14]; u32 width; u32 height; };

extern "C" s32 func_0001EBF4(PngCtx_1EBF4 *ctx, u8 *buf, s32 stride, s32 (*cb)(void *), void *arg) {
    if (sce_paf_private_setjmp(ctx->png) != 0)
        return 0;
    u32 w = ctx->width;
    u32 rowBytes = (w + 3) >> 2;
    s32 rowStep = stride - ((w + 1) >> 1);
    u8 *tmp = (u8 *) sce_paf_private_malloc(rowBytes);
    if (tmp == 0)
        return 0;
    s32 passes = func_0002EB90(ctx->png);
    s32 pass = 0;
    png_start_read_image((struct Unk_scePaf_DB1549DF_0 *)ctx->png);
    if (passes > 0) {
        do {
            u8 *row = buf;
            u32 y = 0;
            if (ctx->height != 0) {
                do {
                    if (cb != 0 && cb(arg) != 0) {
                        sce_paf_private_free(tmp);
                        func_000376A4(7);
                        return 0;
                    }
                    func_00021BE8(ctx->png, tmp, 0);
                    u32 x;
                    for (x = 0; x < (ctx->width >> 2); x++) {
                        u8 *p = tmp + x;
                        *row++ = ((*p & 0xC0U) >> 6) | (*p & 0x30);
                        *row++ = ((*p & 0x0CU) >> 2) | ((*p & 0x03) << 4);
                    }
                    u32 rem = ctx->width & 3;
                    if (rem != 0) {
                        u8 *p = tmp + x;
                        *row++ = ((*p & 0xC0U) >> 6) | (*p & 0x30);
                        if (rem >= 3) {
                            *row++ = ((*p & 0x0CU) >> 2) | ((*p & 0x03) << 4);
                        }
                    }
                    row += rowStep;
                    y++;
                } while (y < ctx->height);
            }
            pass++;
        } while (pass < passes);
    }
    sce_paf_private_free(tmp);
    png_read_end(ctx->png, ctx->info);
    return 1;
}

extern "C" s32 func_0001EE00(PngCtx_1EBF4 *ctx, u8 *buf, s32 stride, s32 (*cb)(void *), void *arg) {
    if (sce_paf_private_setjmp(ctx->png) != 0)
        return 0;
    s32 passes = func_0002EB90(ctx->png);
    u32 rowBytes = (ctx->width + 1) >> 1;
    u8 *tmp = (u8 *) sce_paf_private_malloc(rowBytes);
    s32 rowStep = stride - rowBytes;
    if (tmp == 0)
        return 0;
    png_start_read_image((struct Unk_scePaf_DB1549DF_0 *)ctx->png);
    for (s32 pass = 0; pass < passes; pass++) {
        u8 *row = buf;
        for (u32 y = 0; y < ctx->height; y++) {
            if (cb != 0 && cb(arg) != 0) {
                sce_paf_private_free(tmp);
                func_000376A4(7);
                return 0;
            }
            func_00021BE8(ctx->png, tmp, 0);
            for (u32 x = 0; x < rowBytes; x++) {
                u8 b = tmp[x];
                *row++ = (b >> 4) | ((b << 4) & 0xF0);
            }
            row += rowStep;
        }
    }
    sce_paf_private_free(tmp);
    png_read_end(ctx->png, ctx->info);
    return 1;
}

extern "C" s32 func_00042134(void *png, void *dst, s32 w, s32 h, s32 stride);

struct PngReader_3F764 {
    u8 pad0[4];
    struct Unk_scePaf_DB1549DF_0 *png;
    u8 pad8[4];
    void *info;
    u8 pad10;
    u8 ready;
    u8 pad12[0x24 - 0x12];
    s32 w;
    s32 h;
    s32 Read(void *dst, s32 stride);
};

s32 PngReader_3F764::Read(void *dst, s32 stride) {
    if (ready == 0 && func_0001E80C(this) == 0) {
        return 0;
    }
    if (sce_paf_private_setjmp((void *)png) != 0) {
        return 0;
    }
    if (dst == 0) {
        return 0;
    }
    png_start_read_image(png);
    if (func_00042134(png, dst, w, h, stride) != 0) {
        return 0;
    }
    png_read_end(png, info);
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_1EAD0", D_000D1FF8);

INCLUDE_RODATA("nonmatchings/pafmini_100_1EAD0", D_000D2004);
#endif
