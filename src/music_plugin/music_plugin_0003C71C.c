/* cflags: -O2 -ffunction-sections */
/* data-align: 16 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F658::~Class_0005F658() {
    if (unk84) {
        delete[] (char *) unk84;
        unk84 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F600);


INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F628);


INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F638);


INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F640);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F644);
#endif
