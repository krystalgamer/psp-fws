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

#if FW_VERSION >= 150 && FW_VERSION < 201
/* 16 ms timer: stops itself once the page is busy or no list item needs another update */
void func_00016D5C(paf::PhWidget *w, paf::PhTimer *, s32, Class_00024FA8 *o) {
    if (o == 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (o->owner->unk51) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000ABD8((SuStateObj *) o->owner->jobMgr) != 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (func_0000C620((SuStateObj *) o->owner->jobMgr) == 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (o->owner->unk53) {
        w->KillTimerCB(0x70);
        return;
    }
    s32 cnt = 0;
    VList::iterator it = o->list.begin();
    for (it = o->list.begin(); it != o->list.end(); it++) {
        if (((Class_00025160V *) *it)->vfunc0C() != 0) cnt++;
    }
    if (cnt == 0) {
        w->KillTimerCB(0x70);
    }
}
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
