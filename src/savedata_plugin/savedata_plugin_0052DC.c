/* cflags: -O2 -ffunction-sections -freorder-blocks */
/* cflags[100,102,103,150,152]: -O2 -ffunction-sections -freorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
extern "C" void func_00005358(paf::PhWidget *w, void *o, s32 a);

extern "C" void func_000052DC(paf::PhWidget *w, s32 a, s32 b, SuPageCtx *obj) {
    SuListPage *l = obj->pageMgr;
    SdPreviewLoader *x = l->unk50;
    if (obj->unk51 != 0) {
        w->KillTimerCB(0xCB);
        return;
    }
    if (func_0000CA3C((SuStateObj *)(x)) != 0) {
        func_00005358(w, obj, x->unk18);
        w->KillTimerCB(0xCB);
    }
}
#endif
