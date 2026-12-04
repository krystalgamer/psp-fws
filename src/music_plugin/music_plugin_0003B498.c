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
#endif
