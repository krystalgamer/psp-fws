/* cflags: -O2 -fno-if-conversion */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_000AE670(void *arg0) {
    s32 temp_v0;

    func_000AF230(arg0);
    temp_v0 = ((struct PafPngCtx *) arg0)->unkDB4;
    if (temp_v0 != 0) {
        ((struct PafPngCtx *) arg0)->free_fn(arg0, temp_v0);
        ((struct PafPngCtx *) arg0)->unkDB4 = 0;
        ((struct PafPngCtx *) arg0)->unkDB8 = 0;
    }
    if ((void *) D_000E2220 == arg0) {
        D_000E2220 = NULL;
    }
    return 0;
}

s32 func_00096654(void) {
    return 0;
}

#if FW_VERSION == 100
struct Sub_AE6DC {
    u16 f00[5];
    u8 pad0A[2];
    u8 *f0C;
    u8 pad10[0x0C];
    u8 *f1C;
    u8 pad20[4];
    u8 *f24;
    u16 f28;
    u8 pad2A[2];
    s32 f2C;
    u16 f30[10];
    u8 pad44[0x3C4 - 0x44];
    u8 f3C4[4];
};
struct Ctx_AE6DC {
    u8 pad[0xDB4];
    Sub_AE6DC *sub;
};
extern "C" s32 func_000DB114(s32, s32, void *);
extern "C" void func_000DB384(void *);
extern "C" s32 func_000AE6DC(Ctx_AE6DC *ctx) {
    Sub_AE6DC *s = ctx->sub;
    s->f2C = 0;
    s->f00[0] = 0; s->f00[1] = 0; s->f00[2] = 0; s->f00[3] = 0; s->f00[4] = 0;
    s->f28 = 0;
    s->f30[0] = 0; s->f30[1] = 0; s->f30[2] = 0; s->f30[3] = 0; s->f30[4] = 0;
    s->f30[5] = 0; s->f30[6] = 0; s->f30[7] = 0; s->f30[8] = 0; s->f30[9] = 0;
    s->f1C[0] = 0;
    s->f0C[0] = 0;
    s->f24[0] = 0;
    ((void (*)(Sub_AE6DC *, s32, s32, s32, void *))func_000972A8)(s, 0x108, 0, 0, ctx->sub->f3C4);
    ((void (*)(Sub_AE6DC *, s32, s32, s32, void *))func_000972A8)(s, 0x1A, 0, 0, ctx->sub->f3C4);
    u8 buf[0x70];
    if (func_000DB114(0, 1, buf) > 0) {
        func_000DB384(buf);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_AE670", func_000AE6DC);
#endif
#endif
