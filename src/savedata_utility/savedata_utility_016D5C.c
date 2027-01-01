/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 150
/* 16 ms timer: stops itself once the page is busy or no list item needs another update */
void func_00016D5C(paf::PhWidget *w, paf::PhTimer *, s32, Class_00024FA8 *o) {
    if (o == 0) {
        w->KillTimerCB(0x70);
        return;
    }
#if FW_VERSION >= 102
    if (o->owner->unk51) {
        w->KillTimerCB(0x70);
        return;
    }
#endif
    if (func_0000ABD8((SuStateObj *) o->owner->jobMgr) != 0) {
        w->KillTimerCB(0x70);
        return;
    }
#if FW_VERSION >= 102
    if (func_0000B554((SuStateObj *) o->owner->jobMgr) == 0) {
        w->KillTimerCB(0x70);
        return;
    }
    if (o->owner->unk53) {
        w->KillTimerCB(0x70);
        return;
    }
#endif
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
