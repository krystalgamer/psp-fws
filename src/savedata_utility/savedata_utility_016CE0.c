/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-cse-skip-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
void *func_00016CE0(Class_00024FA8 *o)
{
    s32 idx = -1;
    VList::iterator it = o->list.begin();
    if (M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x330) != 0) {
        idx = M2C_FIELD(M2C_FIELD(o->owner, void **, 0x38), s32 *, 0x33C);
    }
    s32 first = ((Class_00025160 *) *it)->unk10;
    it.advance(idx - first);
    return *it;
}

#endif
