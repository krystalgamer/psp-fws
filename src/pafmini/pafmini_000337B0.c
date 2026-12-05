/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern u8 *D_000E15C4;
extern "C" s32 func_000337B0(s32 idx) {
    s32 r = -1;
    if (__builtin_expect(func_000330B8(idx) != 0, 1)) r = func_00033AA0(D_000E15C4 + idx * 8);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000337B0", func_000337B0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000337B0", Job_Cancel);

INCLUDE_ASM("nonmatchings/pafmini_000337B0", Job_Cancel2);

s32 Job_isCanceled(struct Unk_scePaf_75062BCF_0 *arg0) {
    return arg0->unk18 == 3;
}
