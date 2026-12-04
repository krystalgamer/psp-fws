/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after video_plugin_000279E4 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"


#if FW_VERSION == 100
Class_00043B00::~Class_00043B00() {
}

__asm__(".globl _ZN11Cx_000440B8D1Ev\n_ZN11Cx_000440B8D1Ev = _ZN14Class_000440B8D2Ev\n");
__asm__(".globl _ZTV11Cx_00043A98\n_ZTV11Cx_00043A98 = D_00043A98 - 8\n");
__asm__(".globl func_0002870C\nfunc_0002870C = _ZThn56_N14Class_00043B00D1Ev\n");
__asm__(".globl func_00028728\nfunc_00028728 = _ZThn56_N14Class_00043B00D0Ev\n");
#endif
