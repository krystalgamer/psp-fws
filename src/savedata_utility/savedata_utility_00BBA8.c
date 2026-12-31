/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

template <> paf::SurfaceRCPtr<Rc_000156E0> &paf::SurfaceRCPtr<Rc_000156E0>::operator=(Rc_000156E0 *p);

/* the module's instance of the paf smart pointer for Rc_000156E0 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_000156E0>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000156E0>::SurfaceRCPtr(Rc_000156E0 *p);
#include "paf.h"

#if FW_VERSION < 250
s32 func_000136D8(s32 job) {
    if (job == 0) {
        return 1;
    }
    return Job_isCanceled(job) != 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BBD4);
#endif

#if FW_VERSION == 102
void SdPreviewLoader::Start(SuPageCtx *p, void *q, s32 idx) {
    func_00013458((SuStateObj *)(this), idx, 1);
#if FW_VERSION >= 103
    if (p != 0) {
        if (p->unk53 == 0) {
            if (p->unk51 == 0 && func_0000BA4C((SuStateObj *)(this)) == 0 && q != 0) {
                void *w;
                this->owner = p;
                this->item = q;
                func_0000B978((SuStateObj *)(this), 2);
                w = p->jobMgr;
                this->jobId = Job_Start(0, (M2C_UNK *) func_0000BD50, this, -1, -1, (M2C_UNK *) func_0000BDD0);
                func_000126C0(w, this->jobId);
                func_00012714((struct SdMgr12714 *)this->owner->jobMgr, this->jobId, 2);
            }
        }
    }
#else
    if (func_0000BA4C((SuStateObj *)(this)) != 0) {
#if FW_VERSION == 100
        sce_paf_private_printf("ignore job.\n");
#endif
        return;
    }
#if FW_VERSION == 102
    if (p->unk51 != 0) {
        return;
    }
#endif
    if (p == 0) {
        return;
    }
    if (q != 0) {
        void *w;
        this->owner = p;
        this->item = q;
        func_0000B978((SuStateObj *)(this), 2);
        w = p->jobMgr;
        this->jobId = Job_Start(0, (M2C_UNK *) func_0000BD50, this, -1, -1, (M2C_UNK *) func_0000BDD0);
        func_000126C0(w, this->jobId);
        func_00012714((struct SdMgr12714 *)this->owner->jobMgr, this->jobId, 2);
    }
#endif
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BCA8);
#endif
