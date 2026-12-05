/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_0001C7B4(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10) & ~8;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF08);

__asm__(".globl _ZTV14Class_0005CF08\n_ZTV14Class_0005CF08 = D_0005CF08 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF20);

__asm__(".globl _ZTV14Class_0005CF20\n_ZTV14Class_0005CF20 = D_0005CF20 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF38);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF3C);

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CF48);

__asm__(".globl _ZTV14Class_0005CF48\n_ZTV14Class_0005CF48 = D_0005CF48 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0001C7B4", D_0005CFA0);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001C7C4);

s32 func_0001C8A8(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 1) & 1;
}
#endif
