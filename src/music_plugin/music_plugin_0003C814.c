/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003C814);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D094);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D164);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D234);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D2C8);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D3B0);

Class_0005F6E8::Class_0005F6E8() {
    this->unk80 = 0;
    this->unk58 = 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", _ZN14Class_0005F6E8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", _ZN14Class_0005F6E8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", _ZN14Class_0005F6E8D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C814", D_0005F658);

__asm__(".globl _ZTV14Class_0005F658\n_ZTV14Class_0005F658 = D_0005F658 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D5A8);
#endif
