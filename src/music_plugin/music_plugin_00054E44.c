/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sceAudiocodecReleaseEDRAM(void *);
extern "C" s32 func_00054E44(u8 *arg0) {
    if (arg0[0x4132] != 0) {
        if (sceAudiocodecReleaseEDRAM(*(void **)(arg0 + 0x44)) < 0) return -1;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00060EB8);

__asm__(".globl _ZTV14Class_00060EB8\n_ZTV14Class_00060EB8 = D_00060EB8 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00054E44", func_00054E84);
#endif
