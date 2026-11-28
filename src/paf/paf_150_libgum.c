/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011D0DC);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011D460);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_001653F4);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011D514);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011D6CC);

void func_0010ADE0(void) {
    func_001653F4();
}

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011D70C);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011D78C);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011D80C);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011D868);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_001690E8);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0010B010);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_00169128);

INCLUDE_ASM("nonmatchings/paf_150_libgum", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0010B180);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0010B2FC);

INCLUDE_ASM("nonmatchings/paf_150_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/paf_150_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011DEE4);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011DF2C);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011E040);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011E120);

INCLUDE_RODATA("nonmatchings/paf_150_libgum", D_001370B4);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011E438);

INCLUDE_ASM("nonmatchings/paf_150_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/paf_150_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011E548);

INCLUDE_ASM("nonmatchings/paf_150_libgum", func_0011E598);

void sceGumDrawArray(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    func_001653F4();
    func_0011ADA8(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

void func_00165280(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_001653F4();
    func_0015F3E4(arg0, arg1, arg2, arg3, arg4, arg5);
}

void func_001652FC(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    func_001653F4();
    func_0011AF64(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

void func_00165368(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_001653F4();
    func_0015F644(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}
#endif
