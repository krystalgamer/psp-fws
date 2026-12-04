/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void _ZdaPv(s32);

extern "C" void func_0003B498(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_a0 != 0) {
        _ZdaPv(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_a0_2 != 0) {
        _ZdaPv(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_a0_3 != 0) {
        _ZdaPv(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_a0_4 != 0) {
        _ZdaPv(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_a0_5 != 0) {
        _ZdaPv(temp_a0_5);
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x78) = -1;
    M2C_FIELD(arg0, s32 *, 0x84) = -1;
    M2C_FIELD(arg0, s32 *, 0x90) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = -1;
    M2C_FIELD(arg0, s32 *, 0x9C) = -1;
    M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = -1;
    M2C_FIELD(arg0, s32 *, 0xBC) = -1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F588);

__asm__(".globl _ZTV14Class_0005F588\n_ZTV14Class_0005F588 = D_0005F588 - 8\n");

__asm__(".globl _ZTV14Class_0005F588\n_ZTV14Class_0005F588 = D_0005F588 - 8\n");
#endif
