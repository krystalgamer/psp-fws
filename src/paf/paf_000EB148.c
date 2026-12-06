/* cflags: -O0 -gstabs */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_000EB148", func_000EB148);

INCLUDE_RODATA("nonmatchings/paf_000EB148", D_0019EE58);

INCLUDE_ASM("nonmatchings/paf_000EB148", func_000EB1C8);

INCLUDE_ASM("nonmatchings/paf_000EB148", func_000EB2CC);

INCLUDE_ASM("nonmatchings/paf_000EB148", func_000EB370);

INCLUDE_ASM("nonmatchings/paf_000EB148", func_000EB4C4);

INCLUDE_ASM("nonmatchings/paf_000EB148", func_000EB698);

void func_000EBC80(void) {
    u16 sp0;
    u16 sp2;

    sp0 = D_0017613E;
    if ((s16) D_0017613E != 0) {
        D_0017616C = 1;
    }
    if (!(D_0017810E & 4) && ((s16) D_0017613E == D_00177EA6)) {

    } else {
        func_000F0628();
    }
    if ((s16) D_0017613E != 0) {
        sp2 = D_0017613C;
        D_0017613C = D_0017613A; D_0017613E = func_000F0FCC((s16) D_0017613E); func_000F0008();
        D_0017613C = sp2;
    }
    if ((s16) D_0017613E != 0) {
        D_0017616C = 1;
    }
    if (((s16) D_0017613A == 0) && ((s16) D_0017613E == D_00177EA6)) {
        func_000F0628();
    }
    if ((s16) sp0 != (s16) D_0017613E) {
        func_000EF4D8((s16) D_0017613E);
    }
    if ((D_00177EA6 == 0) && ((s16) D_0017613A == 0)) {
        D_00176156 = 0; func_000EF684_v100();
    }
    func_000FA4F4();
}

void func_000EBE00_d(s32 arg0) __asm__("func_000EBE00");

void func_000EBE00_d(s32 arg0) {

    if ((D_0017613E == D_00177EA6) && (D_0017613C == D_0017613A)) {
        return;
    }
    if (*(s16 *)&D_0017616C != 0) {
        func_000EF4D8(D_0017613E);
    }
    func_000F0628();
    func_000F0008();
    if (arg0 != 0) {
        while (D_0017613E < D_00177EA6) {
            func_000F0008();
        }
    }
    if ((D_0017613A == 0) && (D_0017613E == D_00177EA6)) {
        func_000F0628();
    }
    if ((D_00177EA6 == 0) && (D_0017613A == 0)) {
        D_00176156 = 0;
    }
    func_000FA4F4();
}
#endif
