/* cflags: -O0 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00101838);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001019E0);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00101F5C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00102058);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_0010219C_v100);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001021DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00102270);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001022D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_0010273C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00102B50_v100);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103160);

void func_00103404(s32 arg0) {
    func_00100A98(arg0);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103434);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001036EC);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103A08);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103A6C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103AE0);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103C6C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103D38);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103E90);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00103F00);

s32 func_0010407C(s32 arg0, s32 arg1) {
    return (arg1 * 8) + arg0 + 4;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001040B4);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_0010410C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104150);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001041B0);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104200);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001042D0);

s32 func_0010434C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    if (arg3 == 0) {
        sp10 = 0;
    } else if (func_00104200(arg0, arg1, arg2, arg3) != arg2) {
        sp10 = 0;
    } else {
        sp10 = 1;
    }
    return sp10;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001043CC);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104414);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104460);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001044F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104544);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104660);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001047F8);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001049F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104BEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104DA8);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104F6C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00104FB4);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105008);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105570);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_0010566C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001056C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105748);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001057F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105860);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001058D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_0010597C);

s32 func_00105A28(s32 arg0, s32 arg1, u8 arg2, u8 arg3, s32 arg4) {
    s32 sp10;
    if (arg1 < 2) {
        sp10 = 0;
    } else {
        sp10 = func_00105B10_v100(arg0, arg1, arg2, arg3, arg4);
    }
    return sp10;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105AA8);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105B10_v100);

s32 func_00105C48(s32 arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 sp10;
    s32 sp14;
    sp10 = 0;
    if (arg2 == NULL) {
        sp14 = 0;
    } else {
        if (arg1 == 3) {
        } else {
            sp10 = func_00105CF0(arg0 + 3, arg1 - 3, arg2 + 1, *arg2 & 0xF, arg3);
        }
        sp14 = sp10;
    }
    return sp14;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105CF0);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105DE4);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00105E60);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00106024);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_001066C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00106878);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00106A80);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00106BD8);

INCLUDE_ASM("nonmatchings/paf_13BBE8_c", func_00106DB8);
#endif
