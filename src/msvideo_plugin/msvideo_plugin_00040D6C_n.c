/* cflags[100]: -O2 -fno-reorder-blocks */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" u32 func_00040D6C(s32 a0, s32 a1) {
    if (a1 == 0) return 0;
    u32 t = func_0005A1D0(a0, a1, "M4V?nnnn.MP4");
    if (t >= 10000) t = 0;
    return t;
}
#endif
