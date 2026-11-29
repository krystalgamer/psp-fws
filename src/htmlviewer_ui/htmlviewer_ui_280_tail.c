/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00053EC4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000541D8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000542A0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005436C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005E910);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005E914);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005E918);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EC30);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005449C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000547EC);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005ECF8);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005ED04);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00054910);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005ED48);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005ED54);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00054A30);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EDA4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000551F0);

s32 func_000552C4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000552CC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000552E0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000553BC);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EDE0_v280);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EDE8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000553D0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000554E8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00055508);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00055524);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00055570);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00055950);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00055978);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00055A80);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", memset);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00055E38);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056390);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000563E4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056478);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005669C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056710);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056728);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056848);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056944);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005699C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056A10);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056AF4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056B14);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056B38);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056BBC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056E38);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00056F74);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005707C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000571E4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005740C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00057954);

void func_00057A60(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_0006BB58 == 0) {
        D_0006BB5C = temp_a0;
    }
    D_0006BB58 += 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00057A9C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00057AD8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00057B90);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00057BBC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00057DEC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00057E74);

void func_00057F2C(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_00057AD8(arg0, 1);
    M2C_FIELD(temp_v0, s32 *, 0x14) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00057F60);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058178);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000583C8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005861C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000589E4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058A40);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058AB8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058B44);

void func_00058BBC(void *arg0) {
    func_00058D10(func_00055950(), (s32) M2C_FIELD(arg0, s16 *, 0xE));
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058BEC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058C54);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058D10);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058D6C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058DD0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00058E38);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000589C4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005AEB4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_00054170);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_000544E8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005B49C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005B4D0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005B548);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005B60C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005B63C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005B8A4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_280_tail", func_0005B9B8);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EE0C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EE10);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EE20);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EF38);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EF3C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EF40_v280);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EF44);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_00059940);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_280_tail", D_0005EB30);
#endif
