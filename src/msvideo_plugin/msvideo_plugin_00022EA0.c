/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after msvideo_plugin_000230E8 */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void free_b(void *) __asm__("sce_paf_private_free");

Class_00064BB8::~Class_00064BB8() {
    u8 *q = (u8 *) this + 0x78;
    for (s32 i = 3; i >= 0; i--) {
        void *p = *(void **) q;
        q += 0x28;
        if (__builtin_expect(p != 0, 0)) free_b(p);
    }
}

__asm__(".globl _ZN11Cx_000418FCD1Ev\n_ZN11Cx_000418FCD1Ev = func_000418FC\n");
__asm__(".globl _ZTV11Cx_00064AD8\n_ZTV11Cx_00064AD8 = D_00064AD8 - 8\n");
__asm__(".globl func_0002386C\nfunc_0002386C = _ZThn56_N14Class_00064BB8D1Ev\n");
__asm__(".globl func_00023888\nfunc_00023888 = _ZThn56_N14Class_00064BB8D0Ev\n");
#endif
