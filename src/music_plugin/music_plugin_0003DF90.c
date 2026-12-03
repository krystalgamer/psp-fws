/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F758::~Class_0005F758() {
    if (unk80) {
        delete (Class_0005D078 *) unk80;
        unk80 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF90", D_0005F6E8);

__asm__(".globl _ZTV14Class_0005F6E8\n_ZTV14Class_0005F6E8 = D_0005F6E8 - 8\n");

__asm__(".globl _ZTV14Class_0005F6E8\n_ZTV14Class_0005F6E8 = D_0005F6E8 - 8\n");
#endif
