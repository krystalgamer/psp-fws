/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100,102,103]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
s32 func_0000F968(SuStateObj *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_utility_00F968", func_00016D5C);
#endif

#if FW_VERSION < 150
void func_0000F970(Class_00025348 *o)
{
    VList::iterator it = o->list.begin();
    sce_paf_private_printf(D_0001FBF8);
    for (; it != o->list.end(); it++) {
        Class_00025160 *j = (Class_00025160 *) *it;
        sce_paf_private_printf(D_0001FC18, j->unk10, j->unk14, j->state);
    }
    sce_paf_private_printf(D_0001FC30);
}
#endif
