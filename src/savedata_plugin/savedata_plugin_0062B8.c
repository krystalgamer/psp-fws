/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
void func_000062B8(void *arg0, void *arg1, s32 arg2) {
    if (arg2 != 0) {
        func_00006504((void *) arg2);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0062B8", func_000062B8);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00020CFC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00021FAC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00022088);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_000221AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_000221BC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00022200);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00020DB4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_0002221C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_0002223C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00022254);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00022270);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00022294);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_000222B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_000222D4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_000222F4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_0062B8", D_00022348);
#endif
