/* compiler[303]: 1.6.1 */
/* cflags[303]: -O2 */
#include "common.h"

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveInit);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_00053FF8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_000541F0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveGetVolumeEx);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveGetRestByte);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveGetStat);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_0005443C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveStop);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_0005472C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveAudioSetVolume);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveAudioWrite);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveAudioWriteBlocking);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveStart);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveEnd);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveExit);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_00054A44);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWavePause);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveReplay);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveAllStop);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveAudioSetFormat);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", sceWaveAudioGetRestSample);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_303_libwave", D_0006041C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_303_libwave", D_00060438);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_00054BF0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_00054C94);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_00054DAC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_00054F94);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_000550CC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_303_libwave", func_00055378);
#endif
