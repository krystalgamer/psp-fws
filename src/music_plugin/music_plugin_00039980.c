/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00039980(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 >= 0) {
        *arg1 = arg0;
        *arg2 = 0;
        return;
    }
    *arg1 = -arg0;
    *arg2 = 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_000399A4);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00039A18);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F588D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F588D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", _ZN14Class_0005F588D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_00039DD0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005E860);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005E878);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005E920);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EA10);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EA94);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EB24);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EB3C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EBC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EC80);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005ECF8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005ED88);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EE54);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005EF44);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F034);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F1B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F22C);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F2D4);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F358);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F3DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F454);

INCLUDE_RODATA("nonmatchings/music_plugin_00039980", D_0005F4FC);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003A8FC);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003A9E8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AA4C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AAB0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AB14);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AB78);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003ABD8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003ACE8);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AD54);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003ADC0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AE4C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AEB0);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003AF1C);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003B014);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003B104);

INCLUDE_ASM("nonmatchings/music_plugin_00039980", func_0003B1B0);
#endif
