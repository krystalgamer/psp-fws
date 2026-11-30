/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F7738);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F7A30);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E2D58);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E3184);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E35A0);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E38FC);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E3C9C);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E434C);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000C7CB0);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000C7D08);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E4BA0);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E4C20);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E4CA0);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E4FD0);

INCLUDE_RODATA("nonmatchings/pafmini_0C5C84", D_000DCD3C);

INCLUDE_RODATA("nonmatchings/pafmini_0C5C84", D_000F907C);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceGumTranslate);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceGumScale);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E57F4);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F865C);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E5CD4);

void sceGumDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices)
{
	__checkUpdate();
	sceGuDrawArray(prim, vtype, count, indices, vertices);
}

void sceGumDrawArrayN(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    __checkUpdate();
    sceGuDrawArrayN(arg0, arg1, arg2, arg3, arg4, arg5);
}

void sceGumDrawBezier(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    __checkUpdate();
    sceGuDrawBezier(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

void sceGumDrawSpline(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    __checkUpdate();
    sceGuDrawSpline(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", __checkUpdate);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E5F94);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F8F1C);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceWaveSetVoice);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceWaveSetVolume);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E62B4);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000C9558);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E6400);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E6460);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceWaveGetStat);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F8CB8);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceWavePlayEx);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceWaveStop);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F8FDC);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F90D8);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F91D8);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceWaveSetLoopMode);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceWavePause);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceWaveReplay);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E6A3C);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E6A74);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E6B38);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000E6C54);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000F9824);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000CA134);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000CA3E0);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000FA11C);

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

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", sceRegRemoveKey);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000CCB10);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000CCB88);

INCLUDE_ASM("nonmatchings/pafmini_0C5C84", func_000CCCF0);
#endif
