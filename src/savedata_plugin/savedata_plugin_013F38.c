/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_plugin_013F38", func_00013F38);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_00021530);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_0002153C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_00021558);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_00021564);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_00021588);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_00021598);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_000215A8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_000215C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_000215E0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_000215E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_013F38", D_00021608);

INCLUDE_ASM("nonmatchings/savedata_plugin_013F38", func_00014040);

s32 func_00014144(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_NEW_", a, b);
}

s32 func_00014174(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_OLD_", a, b);
}

s32 func_000141A4(s32 a, s32 b) {
    return func_000141D4(&D_000228C8, "_OWRITE_", a, b);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_013F38", func_000141D4);
#endif
