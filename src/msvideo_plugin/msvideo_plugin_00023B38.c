/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after msvideo_plugin_00023CCC */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
__asm__(".globl func_000249F4\nfunc_000249F4 = _ZThn56_N14Class_00064CE0D1Ev\n");
__asm__(".globl func_00024A10\nfunc_00024A10 = _ZThn56_N14Class_00064CE0D0Ev\n");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_00064CE0::~Class_00064CE0() {
}

__asm__(".globl _ZN11Cx_000418FCD1Ev\n_ZN11Cx_000418FCD1Ev = func_000418FC\n");
__asm__(".globl _ZTV11Cx_00064AD8\n_ZTV11Cx_00064AD8 = D_00064AD8 - 8\n");
__asm__(".globl func_000249F4\nfunc_000249F4 = _ZThn56_N14Class_00064CE0D1Ev\n");
__asm__(".globl func_00024A10\nfunc_00024A10 = _ZThn56_N14Class_00064CE0D0Ev\n");
#endif
