/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0004DD00);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00058288);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00058384);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_000583DC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00058450);

void func_00058534(s32 arg0) {
    func_000589B4(arg0, (s32) &func_00058288);
}

void func_00058554(void) {
    func_00058534(D_00061498);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00058578);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0004E180);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00058878);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_000589B4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00058ABC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00058C24);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00058E4C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00059394);

void func_000594A0(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if (D_0006D9D4 == 0) {
        D_0006D9D8 = temp_a0;
    }
    D_0006D9D4 += 1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_000594DC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A424);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A480);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A4F8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A584);

void func_0005A5FC(struct Unk_func_0005A5FC_0 *arg0) {
    func_0005A750(D_00061498, arg0->unkE);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A62C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A750);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A7AC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A810);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005A878);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0004F4A0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00000098);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_nl003FA4", D_000548EC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00000290);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00000380);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_00000424);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_000004C8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0000054C);

s32 func_0004FB48(void) {
    return 1;
}

void func_0004FB50(void) {
    sceIoRename();
}

s32 func_0004FB6C(void) {
    return -1;
}

s32 func_0004FB74(void) {
    return -1;
}

s32 func_0004FB7C(void) {
    return -1;
}

s32 func_0004FB84(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0004FB8C);

s32 func_0004FBE0(void) {
    return -1;
}

s32 func_0004FBE8(void) {
    return -1;
}

s32 func_0004FBF0(void) {
    return -1;
}

s32 func_0004FBF8(void) {
    return -1;
}

void func_0004FC00_v201(void) {
    sceKernelLibcClock();
}

void func_0004FC1C(void) {
    sceKernelLibcTime();
}

void func_0004FC38(void) {
    sceKernelLibcGettimeofday();
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005AEB4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005B49C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005B4D0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005B548);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005B60C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005B63C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005B8A4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_nl003FA4", func_0005B9B8);
#endif
