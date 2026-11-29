/* compiler[282,303,311,340]: 1.9.2 */
/* cflags[282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os -mext */
/* cflags: -Os */
#include "common.h"
#include "netfront_decls.h"

void func_0010C5A4(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_00134458 == 0) {
        D_0013445C = temp_a0;
    }
    D_00134458 += 1;
}
