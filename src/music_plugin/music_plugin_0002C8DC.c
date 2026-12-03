/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002C8DC(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80070057;
    if (arg1 != 0) {
        sce_paf_private_strncpy(arg0 + 0xC, arg1, 0x400);
        M2C_FIELD(arg0, s8 *, 0x40C) = 0;
        var_v1 = 0;
    }
    return var_v1;
}

Class_0005E020::Class_0005E020() {
    unk4 = 2;
}

Class_0005E020::~Class_0005E020() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002C8DC", func_0002CA1C);

s32 func_0002CA9C(s32 arg0) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002C8DC", D_0005DFA0);

__asm__(".globl _ZTV14Class_0005DFA0\n_ZTV14Class_0005DFA0 = D_0005DFA0 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002C8DC", D_0005DFF8);

__asm__(".globl _ZTV14Class_0005DFF8\n_ZTV14Class_0005DFF8 = D_0005DFF8 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_0002C8DC", func_0002CAA4);

void func_0002CB18(s32 *arg0) {
    *arg0 = 0;
}

void func_0002CB20(s32 *arg0) {
    *arg0 = 0;
}

void func_0002CB28(s32 arg0) {
    func_0002CBBC(arg0);
}

void func_0002CB44(s32 arg0) {
    func_0002CBBC(arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002C8DC", func_0002CB60);
#endif
