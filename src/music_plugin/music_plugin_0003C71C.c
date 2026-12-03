/* cflags: -O2 -ffunction-sections */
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

__asm__(".globl _ZTV14Class_0005F600\n_ZTV14Class_0005F600 = D_0005F600 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F628);

__asm__(".globl _ZTV14Class_0005F628\n_ZTV14Class_0005F628 = D_0005F628 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F638);

__asm__(".globl _ZTV14Class_0005F638\n_ZTV14Class_0005F638 = D_0005F638 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F640);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F644);
#endif
