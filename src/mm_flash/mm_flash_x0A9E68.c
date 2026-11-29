/* compiler[303,340]: 1.9.2 */
/* cflags[303,340]: -O2 -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
#include "common.h"
#include "mm_flash_decls.h"

void func_000AA148(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_000CD314 == 0) {
        D_000CD318 = temp_a0;
    }
    D_000CD314 += 1;
}

void func_000AA184(void) {
    s32 temp_v0;

    temp_v0 = D_000CD314 - 1;
    D_000CD314 = temp_v0;
    if (temp_v0 != 0) {

    } else {
        sceKernelCpuResumeIntr(D_000CD318);
    }
}
