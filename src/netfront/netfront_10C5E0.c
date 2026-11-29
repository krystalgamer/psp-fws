/* compiler[282,303,311,340]: 1.9.2 */
/* cflags[282,303,311,340]: -O2 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* cflags: -O2 */
#include "common.h"
#include "netfront_decls.h"

void func_0010C5E0(void) {
    s32 temp_v0;

    temp_v0 = D_00134458 - 1;
    D_00134458 = temp_v0;
    if (temp_v0 != 0) {

    } else {
        sceKernelCpuResumeIntr(D_0013445C);
    }
}

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netfront_10C5E0", func_00108C5C);

INCLUDE_ASM("nonmatchings/netfront_10C5E0", func_00108CB0);

INCLUDE_ASM("nonmatchings/netfront_10C5E0", func_00108D44);
#endif
