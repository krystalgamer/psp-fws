/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
struct SemaBox {
    int id;
};

Class_00062E20::~Class_00062E20() {
    if (M2C_FIELD(this, SemaBox **, 0x84)) {
        SemaBox *p = M2C_FIELD(this, SemaBox **, 0x84);
        sceKernelDeleteSema(p->id);
        delete p;
        M2C_FIELD(this, SemaBox **, 0x84) = 0;
    }
}

__asm__(".globl _ZTV14Class_00062E20\n_ZTV14Class_00062E20 = D_0005E558 - 8\n");

__asm__(".globl func_00032538\nfunc_00032538 = _ZN14Class_00062E20D1Ev\n");

__asm__(".globl func_00032594\nfunc_00032594 = _ZN14Class_00062E20D0Ev\n");
#endif
