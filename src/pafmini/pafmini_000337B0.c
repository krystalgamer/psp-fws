/* compiler[100]: 1.5.1 */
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

#if FW_VERSION == 100
struct Job_337B0 {
    s32 f00;
    void *f04;
    s32 f08;
    s32 f0C;
    void *f10;
    void (*cb)(s32, void *, Job_337B0 *, void *);
    s32 state;
};

extern "C" s32 Job_Cancel(s32 queueIdx, Job_337B0 *job) {
    if (!func_000330B8(queueIdx)) return 0;
    if (job->state == 0) {
        s32 n = func_000337B0(queueIdx);
        s32 i;
        for (i = 0; i < n; i++) {
            if (job == (Job_337B0 *)func_00033AC8((Unk_func_00033AC8_0 *)func_00033ADC((M2C_UNK **)(D_000E15C4 + queueIdx * 8), i))) {
                break;
            }
        }
        if (i == n) return 0;
        void *arg = job->f04;
        job->cb(1, arg, job, job->f10);
        sce_paf_private_free((void *)func_00033B18((s32)(D_000E15C4 + queueIdx * 8), i));
        return 1;
    } else {
        sceKernelWaitSema(D_000E15C0, 1, 0);
        if (job->state == 1) {
            job->state = 3;
        }
        sceKernelSignalSema(D_000E15C0, 1);
        return 1;
    }
}

extern "C" s32 Job_Cancel2(s32 queueIdx, Job_337B0 *job) {
    if (!func_000330B8(queueIdx)) return 0;
    if (job->state == 0) {
        s32 n = func_000337B0(queueIdx);
        s32 i;
        for (i = 0; i < n; i++) {
            if (job == (Job_337B0 *)func_00033AC8((Unk_func_00033AC8_0 *)func_00033ADC((M2C_UNK **)(D_000E15C4 + queueIdx * 8), i))) {
                break;
            }
        }
        if (i == n) return 0;
        void *arg = job->f04;
        job->cb(1, arg, job, job->f10);
        sce_paf_private_free((void *)func_00033B18((s32)(D_000E15C4 + queueIdx * 8), i));
        return 1;
    } else {
        sceKernelWaitSema(D_000E15C0, 1, 0);
        if (job->state == 1) {
            job->state = 3;
        } else if (job->state == 2) {
            job->state = 4;
        }
        sceKernelSignalSema(D_000E15C0, 1);
        return 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000337B0", Job_Cancel);

INCLUDE_ASM("nonmatchings/pafmini_000337B0", Job_Cancel2);
#endif

s32 Job_isCanceled(struct Unk_scePaf_75062BCF_0 *arg0) {
    return arg0->unk18 == 3;
}
