/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_000405EC(s32 arg0) {
    func_0004D018(arg0 + 8);
}

s32 func_00040608(s32 arg0) {
    return func_0004CF60(arg0 + 8);
}

void func_00040624(s32 arg0) {
    func_0004CFC8(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_00040640);

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_000406EC);

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_00040770);

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_00040804);

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F758);

__asm__(".globl _ZTV14Class_0005F758\n_ZTV14Class_0005F758 = D_0005F758 - 8\n");

__asm__(".globl _ZTV14Class_0005F758\n_ZTV14Class_0005F758 = D_0005F758 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F7B8);

__asm__(".globl _ZTV14Class_0005F7B8\n_ZTV14Class_0005F7B8 = D_0005F7B8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F7C8);

__asm__(".globl _ZTV14Class_0005F7C8\n_ZTV14Class_0005F7C8 = D_0005F7C8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F800);

__asm__(".globl _ZTV14Class_0005F800\n_ZTV14Class_0005F800 = D_0005F800 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F848);

__asm__(".globl _ZTV14Class_0005F848\n_ZTV14Class_0005F848 = D_0005F848 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_000405EC", D_0005F860);

__asm__(".globl _ZTV14Class_0005F860\n_ZTV14Class_0005F860 = D_0005F860 - 8\n");

__asm__(".globl _ZTV14Class_0005F860\n_ZTV14Class_0005F860 = D_0005F860 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_000405EC", func_00041260);
#endif
