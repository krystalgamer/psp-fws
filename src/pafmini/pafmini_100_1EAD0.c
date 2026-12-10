/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct PngReader_1E80C;
extern "C" s32 func_0001E80C(PngReader_1E80C *);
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

INCLUDE_ASM("nonmatchings/pafmini_100_1EAD0", func_0001EBF4);

INCLUDE_ASM("nonmatchings/pafmini_100_1EAD0", func_0001EE00);

extern "C" s32 func_00042134(void *png, void *dst, s32 w, s32 h, s32 stride);

extern "C" s32 func_0003F764(char *self, void *dst, s32 stride) {
    if (*(u8 *)(self + 0x11) == 0 && func_0001E80C((PngReader_1E80C *) self) == 0) {
        return 0;
    }
    if (sce_paf_private_setjmp(*(void **)(self + 4)) != 0) {
        return 0;
    }
    if (dst == 0) {
        return 0;
    }
    png_start_read_image(*(struct Unk_scePaf_DB1549DF_0 **)(self + 4));
    if (func_00042134(*(void **)(self + 4), dst, *(s32 *)(self + 0x24), *(s32 *)(self + 0x28), stride) != 0) {
        return 0;
    }
    png_read_end(*(void **)(self + 4), *(void **)(self + 0xC));
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_1EAD0", D_000D1FF8);

INCLUDE_RODATA("nonmatchings/pafmini_100_1EAD0", D_000D2004);
#endif
