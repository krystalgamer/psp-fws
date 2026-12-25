/* compiler[100]: 1.5.1 */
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

#if FW_VERSION == 100
struct Job_B7EBC {
    s32 f00;
    void *f04;
    s32 f08;
    s32 f0C;
    void *f10;
    void (*cb)(s32, void *, Job_B7EBC *, void *);
    s32 state;
};
extern s32 D_001A5238;

extern "C" s32 Job_Cancel(s32 queueIdx, Job_B7EBC *job) {
    if (!func_000B77C4(queueIdx)) return 0;
    if (job->state == 0) {
        s32 n = func_000B7EBC(queueIdx);
        s32 i;
        for (i = 0; i < n; i++) {
            if (job == (Job_B7EBC *)func_000B81D4((Unk_func_000B81D4_0 *)func_000B81E8((M2C_UNK **)(D_001A523C + queueIdx * 8), i))) {
                break;
            }
        }
        if (i == n) return 0;
        void *arg = job->f04;
        job->cb(1, arg, job, job->f10);
        sce_paf_private_free(func_000B8224(D_001A523C + queueIdx * 8, i));
        return 1;
    } else {
        sceKernelWaitSema(D_001A5238, 1, 0);
        if (job->state == 1) {
            job->state = 3;
        }
        sceKernelSignalSema(D_001A5238, 1);
        return 1;
    }
}

extern "C" s32 Job_Cancel2(s32 queueIdx, Job_B7EBC *job) {
    if (!func_000B77C4(queueIdx)) return 0;
    if (job->state == 0) {
        s32 n = func_000B7EBC(queueIdx);
        s32 i;
        for (i = 0; i < n; i++) {
            if (job == (Job_B7EBC *)func_000B81D4((Unk_func_000B81D4_0 *)func_000B81E8((M2C_UNK **)(D_001A523C + queueIdx * 8), i))) {
                break;
            }
        }
        if (i == n) return 0;
        void *arg = job->f04;
        job->cb(1, arg, job, job->f10);
        sce_paf_private_free(func_000B8224(D_001A523C + queueIdx * 8, i));
        return 1;
    } else {
        sceKernelWaitSema(D_001A5238, 1, 0);
        if (job->state == 1) {
            job->state = 3;
        } else if (job->state == 2) {
            job->state = 4;
        }
        sceKernelSignalSema(D_001A5238, 1);
        return 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_000B7EBC", Job_Cancel);

INCLUDE_ASM("nonmatchings/paf_000B7EBC", Job_Cancel2);
#endif

s32 Job_isCanceled(struct Unk_scePaf_75062BCF_0 *arg0) {
    return arg0->unk18 == 3;
}
