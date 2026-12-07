/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-schedule-insns2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

s32 func_00010088(VshDims *d, s32 *out) {
    s32 r = -0x425;
    if (d != 0) {
        s32 h = d->unk10, w = d->unk0;
        r = 0;
        *out = w * h * d->unkC;
    }
    return r;
}

s32 func_000100BC(VshDims *d, s32 *out) {
    s32 r = -0x425;
    if (d != 0) {
        s32 h = d->unk10, w = d->unk4;
        r = 0;
        *out = w * h * d->unkC;
    }
    return r;
}
