/* cflags: -O2 -ffunction-sections -freorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00003A40(void *);
extern "C" void func_000061EC(paf::PhWidget *w, s32 a, s32 b, void *o) {
    if (o == NULL) { w->KillTimerCB(0x78); return; }
    if (func_0000BC04(M2C_FIELD(M2C_FIELD(o, void **, 0x38), void **, 0x18)) != 0) { w->KillTimerCB(0x78); return; }
    if (func_00003A40(M2C_FIELD(o, void **, 0x58)) == 0) { w->KillTimerCB(0x78); return; }
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_0061EC", D_00020CB0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0061EC", D_00020CB8);
#endif
