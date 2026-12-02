/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00011004(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    return 0;
}

s32 func_00011024(s32 arg0, s32 arg1) {
    func_00018D78(arg0, arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00011044);

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_000110B0);

void func_00011110(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (M2C_FIELD(temp_s1, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    } else {
        ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_00013680(temp_s1);
}

void func_00011160(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_00018DC4((s32) arg0, arg1);
}

s32 func_0001351C(s32 arg0) {
    return ((Vec12 *) (arg0 + 0x20))->back().unk0;
}
#endif
