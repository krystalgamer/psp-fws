/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F6E8::~Class_0005F6E8() {
    if (unk80) {
        delete (Class_0005D078 *) unk80;
        unk80 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003D498", D_0005F658);

__asm__(".globl _ZTV14Class_0005F658\n_ZTV14Class_0005F658 = D_0005F658 - 8\n");
#endif
