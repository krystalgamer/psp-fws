/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-reorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
void func_00016D5C(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg)
{
    Class_00024FA8 *o = (Class_00024FA8 *) arg;
    if (o == 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000ABD8((SuStateObj *)(((SuPageCtx *)(o->owner))->jobMgr)) != 0) goto kill;
    {
        u32 cnt = 0;
        VList::iterator it = o->list.begin();
        for (it = o->list.begin(); it != o->list.end(); it++) {
            cnt += ((Class_00025160V *) *it)->vfunc0C() != 0;
        }
        if (cnt != 0) {
            return;
        }
    }
kill:
    w->KillTimerCB(0x70);
}
#endif
