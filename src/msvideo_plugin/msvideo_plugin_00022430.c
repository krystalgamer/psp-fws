/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after msvideo_plugin_00022594 */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
Class_00048C70::~Class_00048C70() {
}

__asm__(".globl _ZN11Cx_000418FCD1Ev\n_ZN11Cx_000418FCD1Ev = func_000418FC\n");
__asm__(".globl _ZTV11Cx_00064AD8\n_ZTV11Cx_00064AD8 = D_00064AD8 - 8\n");
__asm__(".globl func_00022C0C\nfunc_00022C0C = _ZThn56_N14Class_00048C70D1Ev\n");
__asm__(".globl func_00022C28\nfunc_00022C28 = _ZThn56_N14Class_00048C70D0Ev\n");
#endif
