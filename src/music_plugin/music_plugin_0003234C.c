/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
Class_0005E548::~Class_0005E548() {
    if (M2C_FIELD(this, char **, 0xC)) {
        delete[] M2C_FIELD(this, char **, 0xC);
        M2C_FIELD(this, char **, 0xC) = 0;
        M2C_FIELD(this, s32 *, 0x18) = 0;
        M2C_FIELD(this, s32 *, 0x10) = 0;
    }
}

__asm__(".globl _ZTV14Class_0005E548\n_ZTV14Class_0005E548 = D_0005E548 - 8\n");
__asm__(".globl func_000323A4\nfunc_000323A4 = _ZN14Class_0005E548D1Ev\n");

__asm__(".globl func_000323FC\nfunc_000323FC = _ZN14Class_0005E548D0Ev\n");
#endif
