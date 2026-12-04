/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after video_plugin_00036F5C */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
Class_00044FE8::~Class_00044FE8() {
}

__asm__(".globl _ZN11Cx_000440B8D1Ev\n_ZN11Cx_000440B8D1Ev = _ZN14Class_000440B8D2Ev\n");
__asm__(".globl _ZTV11Cx_00043A98\n_ZTV11Cx_00043A98 = D_00043A98 - 8\n");
__asm__(".globl func_00038E2C\nfunc_00038E2C = _ZThn56_N14Class_00044FE8D1Ev\n");
__asm__(".globl func_00038E48\nfunc_00038E48 = _ZThn56_N14Class_00044FE8D0Ev\n");
#endif
