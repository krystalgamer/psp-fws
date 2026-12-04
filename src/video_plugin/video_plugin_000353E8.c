/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after video_plugin_00035630 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
Class_00044EB8::~Class_00044EB8() {
    u8 *q = (u8 *) this + 0x78;
    for (s32 i = 3; i >= 0; i--) {
        void *p = *(void **) q;
        q += 0x28;
        if (__builtin_expect(p != 0, 0)) free_a(p);
    }
}

__asm__(".globl _ZN11Cx_000440B8D1Ev\n_ZN11Cx_000440B8D1Ev = _ZN14Class_000440B8D2Ev\n");
__asm__(".globl _ZTV11Cx_00043A98\n_ZTV11Cx_00043A98 = D_00043A98 - 8\n");
__asm__(".globl func_00035DB4\nfunc_00035DB4 = _ZThn56_N14Class_00044EB8D1Ev\n");
__asm__(".globl func_00035DD0\nfunc_00035DD0 = _ZThn56_N14Class_00044EB8D0Ev\n");
#endif
