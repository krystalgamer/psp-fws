/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00057AD8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00057B90);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00057BBC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00057DEC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00057E74);

void func_00057F2C(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_00057AD8(arg0, 1);
    M2C_FIELD(temp_v0, s32 *, 0x14) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00057F60);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00058178);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_000583C8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_0005861C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_000589E4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00058A40);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00058AB8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00058B44);

void func_00058BBC(void *arg0) {
    func_00058D10(func_00055950(), (s32) M2C_FIELD(arg0, s16 *, 0xE));
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00058BEC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00058C54);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_x057AD8", func_00058D10);
#endif
