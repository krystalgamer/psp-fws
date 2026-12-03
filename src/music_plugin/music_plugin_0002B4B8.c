/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005DFA0::~Class_0005DFA0() {
    if (M2C_FIELD(this, Class_0005D078 **, 0x94)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x94);
        M2C_FIELD(this, Class_0005D078 **, 0x94) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x98)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x98);
        M2C_FIELD(this, Class_0005D078 **, 0x98) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x9C)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x9C);
        M2C_FIELD(this, Class_0005D078 **, 0x9C) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0xA0)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0xA0);
        M2C_FIELD(this, Class_0005D078 **, 0xA0) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0xA4)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0xA4);
        M2C_FIELD(this, Class_0005D078 **, 0xA4) = 0;
    }
    if (M2C_FIELD(this, char **, 0x8C)) {
        delete[] M2C_FIELD(this, char **, 0x8C);
        M2C_FIELD(this, char **, 0x8C) = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002B4B8", D_0005DE90);

__asm__(".globl _ZTV14Class_0005DE90\n_ZTV14Class_0005DE90 = D_0005DE90 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_0002B4B8", D_0005DEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002B4B8", D_0005DEF0);
#endif
