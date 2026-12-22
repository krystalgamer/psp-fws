/* cflags: -O2 -ffunction-sections -freorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00005358(paf::PhWidget *w, void *o, s32 a);
extern "C" void func_000052DC(paf::PhWidget *w, s32 a, s32 b, void *o) {
    SuPageCtx *obj = (SuPageCtx *)o;
    void *l = obj->pageMgr;
    void *x = M2C_FIELD(l, void **, 0x50);
    if (obj->unk51 != 0) {
        w->KillTimerCB(0xCB);
        return;
    }
    if (func_0000CA3C((SuStateObj *)(x)) != 0) {
        func_00005358(w, o, M2C_FIELD(x, s32 *, 0x18));
        w->KillTimerCB(0xCB);
    }
}
#endif
