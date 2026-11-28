/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0F7300", __mulMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", __setMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", __checkUpdate);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", func_000F7738);

void sceGumUpdateMatrix(void) {
    __checkUpdate();
}

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumLoadContext);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumStoreContext);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", func_000F7A30);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumRotateX);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumRotateY);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumRotateXYZ);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumRotateZYX);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumTranslate);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumScale);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumMultMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumPerspective);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumOrtho);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumLookAt);

INCLUDE_RODATA("nonmatchings/pafmini_0F7300", D_0010D62C);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", func_000F865C);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0F7300", sceGumStoreMatrix);

void sceGumDrawArray(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    __checkUpdate();
    func_000F4FCC(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

void sceGumDrawArrayN(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    __checkUpdate();
    sceGuDrawArrayN(arg0, arg1, arg2, arg3, arg4, arg5);
}

void sceGumDrawBezier(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    __checkUpdate();
    func_000F5188(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}

void sceGumDrawSpline(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    __checkUpdate();
    sceGuDrawSpline(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}
#endif
