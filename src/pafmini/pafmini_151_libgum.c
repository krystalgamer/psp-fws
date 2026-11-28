/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/pafmini_151_libgum", __mulMatrix);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", __setMatrix);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", __checkUpdate);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", func_000F7738);

void sceGumUpdateMatrix(void) {
    __checkUpdate();
}

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumLoadContext);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumStoreContext);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", func_000F7A30);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumRotateX);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", func_000E5228);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", func_000E53A4);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumMultMatrix);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumPerspective);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumOrtho);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumLookAt);

INCLUDE_RODATA("nonmatchings/pafmini_151_libgum", D_000F907C);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", func_000F865C);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/pafmini_151_libgum", sceGumStoreMatrix);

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
