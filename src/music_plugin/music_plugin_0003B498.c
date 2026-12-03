/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003B498);

INCLUDE_RODATA("nonmatchings/music_plugin_0003B498", D_0005F588);

__asm__(".globl _ZTV14Class_0005F588\n_ZTV14Class_0005F588 = D_0005F588 - 8\n");

__asm__(".globl _ZTV14Class_0005F588\n_ZTV14Class_0005F588 = D_0005F588 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003B588);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003BC8C);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003BD78);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003BDF4);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003BE60);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003BECC);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003BF38);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003BFA4);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C010);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C128);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C194);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C200);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C26C);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C314);

Class_0005F628::Class_0005F628() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
}

Class_0005F628::~Class_0005F628() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C404);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C49C);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C534);

INCLUDE_ASM("nonmatchings/music_plugin_0003B498", func_0003C5A8);

Class_0005F638::~Class_0005F638() {
}

Class_0005F658::Class_0005F658() {
    this->unk84 = 0;
    this->unk80 = 1;
}
#endif
