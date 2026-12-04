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

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001C8B8);

s32 func_0001C918(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x10) & ~8;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    var_v1 = temp_v0;
    if (arg1 & 0xFF) {
        var_v1 = temp_v0 | 8;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_v1;
    func_0001C7C4(arg0, func_0001C7B4(arg0));
    return 0;
}

s32 func_0001C970(s32 arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x10) >> 3) & 1;
}

s32 func_0001C980(s32 arg0, s32 arg1) {
    D_00061FD4 = arg1;
    return 0;
}

s32 func_0001C990(s32 arg0, s32 arg1) {
    D_00061FC4 = arg1;
    return 0;
}

s32 func_0001C9A0(s32 arg0, s32 arg1) {
    D_00061FC8 = arg1;
    return 0;
}

s32 func_0001C9B0(s32 arg0, s32 arg1) {
    D_00061FCC = arg1;
    return 0;
}

s32 func_0001C9C0(s32 arg0, s32 arg1) {
    D_00061FD0 = arg1;
    return 0;
}

void func_0001C9D0(void) {
    func_0001E9D4();
}

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001C9EC);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001CBE0);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001CCB0);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001CD80);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001CE3C);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001CEF0);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001CFA0);

void func_0001D038(void *arg0, s32 arg1, s32 arg2) {
    func_00016728(M2C_FIELD(arg0, s32 *, 4), func_0001689C(M2C_FIELD(arg0, s32 *, 4), arg1), arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001D07C);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001D0D4);

INCLUDE_ASM("nonmatchings/music_plugin_0001C7B4", func_0001D144);
#endif
