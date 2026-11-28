/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 201
void func_000594A0(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_0006D9D4 == 0) {
        D_0006D9D8 = temp_a0;
    }
    D_0006D9D4 += 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl007340", func_000594DC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl007340", func_0005A424);
#endif
