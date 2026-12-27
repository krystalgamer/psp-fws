/* cflags: -O2 -ffunction-sections -freorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_00003A40(SdPreviewLoader *);
#endif

#if FW_VERSION == 100
extern "C" void func_000061EC(paf::PhWidget *w, s32 a, s32 b, SuPageCtx *o) {
    if (o == NULL) { w->KillTimerCB(0x78); return; }
    if (func_0000BC04((SuStateObj *)(((SuPageCtx *)(((SuListPage *)(o))->ctx))->jobMgr)) != 0) { w->KillTimerCB(0x78); return; }
    if (func_00003A40((SdPreviewLoader *)o->unk58) == 0) { w->KillTimerCB(0x78); return; }
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0061EC", D_00020CB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0061EC", D_00020CB8);
#endif
