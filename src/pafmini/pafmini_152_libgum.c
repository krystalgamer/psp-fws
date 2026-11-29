/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 */
/* SDK libgum.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/spaceinvaders/libgu.c */
#include "common.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000F7738);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000F7A30);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E2D58);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E3184);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E35A0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E38FC);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E3C9C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E434C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E4BA0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E4C20);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E4CA0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E4FD0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", sceGumRotateZ);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgum", D_000F907C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E57F4);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000F865C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/pafmini_152_libgum", func_000E5CD4);

void sceGumDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices)
{
	__checkUpdate();
	func_000F4FCC(prim, vtype, count, indices, vertices);
}
#endif

#if FW_VERSION == 152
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
