/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
/* the focused list item */
void *func_00016CE0(Class_00024FA8 *o)
{
    VList::iterator it = o->list.begin();
    s32 idx = o->owner->list->GetFocus();
    s32 first = (*it)->unk10;
    it.advance(idx - first);
    return *it;
}

#endif
