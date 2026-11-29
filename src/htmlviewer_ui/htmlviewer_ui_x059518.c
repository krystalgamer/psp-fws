/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_00059518);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_000595D0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_000595FC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_0005982C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_000598B4);

void func_0005996C(s32 arg0, s32 arg1) {
    struct Unk_func_0005996C_temp_v0 *temp_v0;

    temp_v0 = func_00059518(arg0, 1);
    temp_v0->unk14 = arg1;
    temp_v0->unk10 = 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_000599A0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_00059BB8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_00059E08);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_0005A05C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", _sbrk_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", __sread);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", __swrite);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", __sseek);

void __sclose(struct Unk_func_0005A5FC_0 *arg0) {
    _close_r(func_00057374(), arg0->unkE);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", _write_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", func_0005A694);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x059518", _close_r);
#endif
