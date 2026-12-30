/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00055BF0);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00055C64);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00055CD8_h);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051AA0);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051B14);

INCLUDE_ASM("nonmatchings/music_plugin_00051AA0", func_00051B88);
#endif

#if FW_VERSION == 100
Class_00060CE8_2::~Class_00060CE8_2() {
    delete[] this->f0C;
    delete[] this->f10;
}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_000656BC);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060CE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D20);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D58);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D70);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D88);
#endif

#if FW_VERSION == 152
Class_00060CE8_2::~Class_00060CE8_2() {
    delete[] this->f0C;
    delete[] this->f10;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00065054);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060CE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D20);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D58);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D70);

INCLUDE_RODATA("nonmatchings/music_plugin_00051AA0", D_00060D88);
#endif
