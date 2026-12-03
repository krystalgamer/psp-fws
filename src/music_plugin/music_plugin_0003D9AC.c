/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", func_0003D9AC);

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", func_0003DA10);

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", func_0003DB2C);

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", func_0003DBC0);

void func_0003DD94(void *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = M2C_FIELD(arg0, void **, 0x10);
    if (var_a0 == NULL) {
        var_a0 = arg0 + 0x14;
    }
    func_00033DB0((s32) var_a0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", func_0003DDC0);

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", func_0003DE7C);

Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", _ZN14Class_0005F758D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", _ZN14Class_0005F758D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", _ZN14Class_0005F758D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_0003D9AC", D_0005F6E8);

__asm__(".globl _ZTV14Class_0005F6E8\n_ZTV14Class_0005F6E8 = D_0005F6E8 - 8\n");

__asm__(".globl _ZTV14Class_0005F6E8\n_ZTV14Class_0005F6E8 = D_0005F6E8 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0003D9AC", func_0003E0A0);
#endif
