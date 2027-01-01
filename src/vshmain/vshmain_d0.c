/* cflags: -O2 -ffunction-sections -fno-schedule-insns2 */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

s32 func_00010088(VshDims *d, s32 *out) {
    s32 r = -0x425;
    if (d != 0) {
        s32 h = d->sectorCount, w = d->maxClusters;
        r = 0;
        *out = w * h * d->sectorSize;
    }
    return r;
}

s32 func_000100BC(VshDims *d, s32 *out) {
    s32 r = -0x425;
    if (d != 0) {
        s32 h = d->sectorCount, w = d->freeClusters;
        r = 0;
        *out = w * h * d->sectorSize;
    }
    return r;
}
