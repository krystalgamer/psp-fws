/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after video_plugin_00026F7C */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"


#if FW_VERSION == 100
Class_00043A60::~Class_00043A60() {
    s32 q = (s32) this;
    do {
        free_a(*(void **) (q + 0xB4));
        free_a(*(void **) (q + 0x10C));
        q += 0xC4;
    } while (q < (s32) this + 0x188);
}

__asm__(".globl _ZN11Cx_000440B8D1Ev\n_ZN11Cx_000440B8D1Ev = _ZN14Class_000440B8D2Ev\n");
__asm__(".globl _ZTV11Cx_00043A98\n_ZTV11Cx_00043A98 = D_00043A98 - 8\n");
__asm__(".globl func_00027504\nfunc_00027504 = _ZThn56_N14Class_00043A60D1Ev\n");
__asm__(".globl func_00027520\nfunc_00027520 = _ZThn56_N14Class_00043A60D0Ev\n");
#endif
