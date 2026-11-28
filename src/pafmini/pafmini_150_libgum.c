/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_150_libgum", __mulMatrix);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", __setMatrix);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", __checkUpdate);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", func_000F7738);

void sceGumUpdateMatrix(void) {
    __checkUpdate();
}

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumLoadContext);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumStoreContext);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", func_000F7A30);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumRotateX);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", func_000E5228);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", func_000E53A4);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumMultMatrix);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumPerspective);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumOrtho);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumLookAt);

INCLUDE_RODATA("nonmatchings/pafmini_150_libgum", D_0010D62C);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", func_000F865C);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/pafmini_150_libgum", sceGumStoreMatrix);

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
