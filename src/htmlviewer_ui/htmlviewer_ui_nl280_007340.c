/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 280
void func_00057A60(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_0006BB58 == 0) {
        D_0006BB5C = temp_a0;
    }
    D_0006BB58 += 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl280_007340", func_00057A9C);
#endif
