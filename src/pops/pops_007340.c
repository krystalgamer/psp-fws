/* compiler[302,303,310,311,330,340]: 1.9.2 */
/* cflags[302,303,310,311,330,340]: -O2 -mext */
#include "common.h"
#include "pops_decls.h"

#if FW_VERSION < 330
void func_00035298(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_00855570 == 0) {
        D_00855574 = temp_a0;
    }
    D_00855570 += 1;
}

INCLUDE_ASM("nonmatchings/pops_007340", func_000352D4);

INCLUDE_RODATA("nonmatchings/pops_007340", D_0010DB8C);
#endif
