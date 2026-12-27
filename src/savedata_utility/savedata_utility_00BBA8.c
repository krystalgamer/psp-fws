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

#if FW_VERSION < 201
s32 func_000136D8(s32 job) {
    if (job == 0) {
        return 1;
    }
    return Job_isCanceled(job) != 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BBD4);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BCA8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BBD4);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BCA8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BBD4);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BCA8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BBD4);

INCLUDE_ASM("nonmatchings/savedata_utility_00BBA8", func_0000BCA8);
#endif
