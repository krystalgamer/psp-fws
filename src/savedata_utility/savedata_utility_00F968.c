/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
s32 func_0000F968(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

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
