/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
Class_0005E500_2::~Class_0005E500_2() {
    if (M2C_FIELD(this, Class_0005D078 **, 0x6C)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x6C);
        M2C_FIELD(this, Class_0005D078 **, 0x6C) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x70)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x70);
        M2C_FIELD(this, Class_0005D078 **, 0x70) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x74)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x74);
        M2C_FIELD(this, Class_0005D078 **, 0x74) = 0;
    }
    if (M2C_FIELD(this, Class_0005D078 **, 0x78)) {
        delete M2C_FIELD(this, Class_0005D078 **, 0x78);
        M2C_FIELD(this, Class_0005D078 **, 0x78) = 0;
    }
}

__asm__(".globl _ZTV16Class_0005E500_2\n_ZTV16Class_0005E500_2 = D_0005E500 - 8\n");
#endif
