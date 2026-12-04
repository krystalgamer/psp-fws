/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after msvideo_plugin_00024EF0 */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void free_b(void *) __asm__("sce_paf_private_free");

Class_00064D88::~Class_00064D88() {
    s32 q = (s32) this;
    do {
        free_b(*(void **) (q + 0xB4));
        free_b(*(void **) (q + 0x10C));
        q += 0xC4;
    } while (q < (s32) this + 0x188);
}

__asm__(".globl _ZN11Cx_000418FCD1Ev\n_ZN11Cx_000418FCD1Ev = func_000418FC\n");
__asm__(".globl _ZTV11Cx_00064AD8\n_ZTV11Cx_00064AD8 = D_00064AD8 - 8\n");
__asm__(".globl func_00025478\nfunc_00025478 = _ZThn56_N14Class_00064D88D1Ev\n");
__asm__(".globl func_00025494\nfunc_00025494 = _ZThn56_N14Class_00064D88D0Ev\n");
#endif
