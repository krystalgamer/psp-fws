/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern u8 *D_001A523C;
extern "C" s32 func_000B81AC(u8 *);
extern "C" s32 func_000B7EBC(s32 idx) {
    s32 r = -1;
    if (__builtin_expect(func_000B77C4(idx) != 0, 1)) r = func_000B81AC(D_001A523C + idx * 8);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_000B7EBC", func_000B7EBC);
#endif

INCLUDE_ASM("nonmatchings/paf_000B7EBC", Job_Cancel);

INCLUDE_ASM("nonmatchings/paf_000B7EBC", Job_Cancel2);

s32 Job_isCanceled(struct Unk_scePaf_75062BCF_0 *arg0) {
    return arg0->unk18 == 3;
}
