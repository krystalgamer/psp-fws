/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumSetMatrixStack);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011D80C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109630);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109A5C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109E78);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010A1D4_v152);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010A574);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010AC24);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumSetCurMatrix);

void func_0010ADE0(void) {
    func_001653F4();
}

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B478);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B4F8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B578);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B8A8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_001690E8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00169128);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumRotateZ);

INCLUDE_RODATA("nonmatchings/paf_152_libgum", D_00122B84);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C0CC);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011E438);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C5AC);

void sceGumDrawArray(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    func_001653F4();
    func_0011ADA8(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

void func_00165280(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_001653F4();
    func_0015F3E4(arg0, arg1, arg2, arg3, arg4, arg5);
}

void sceGumDrawBezier(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    func_001653F4();
    func_0011AF64(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

void func_00165368(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_001653F4();
    func_0015F644(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_001653F4);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010BEEC);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165520);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011E914);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C2B4);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C400);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C460);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011EBC8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011EBFC);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011F28C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165DC4);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165E34);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C8B0);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165E9C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165F04);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011EE60);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C9E8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CA84);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CB08);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CB68);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CBC8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CC0C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CC44);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CC80);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010AE58);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011F664);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CE7C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011F8F8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011FA3C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011FCD8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_001201F0);

void sceRegExit(void) {
}

void sceRegOpenRegistry(void) {
}

void sceRegCloseRegistry(void) {
}

void sceRegRemoveRegistry(void) {
}

void sceRegOpenCategory(void) {
}

void sceRegCloseCategory(void) {
}

void sceRegFlushRegistry(void) {
}

void sceRegFlushCategory(void) {
}

void sceRegCreateKey(void) {
}

void sceRegSetKeyValue(void) {
}

void sceRegGetKeyInfo(void) {
}

void sceRegGetKeyValue(void) {
}

void sceRegGetKeysNum(void) {
}

void sceRegGetKeys(void) {
}

void sceRegRemoveCategory(void) {
}
#endif
