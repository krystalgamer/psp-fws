/* compiler[250]: 1.6.1 */
/* cflags[250]: -O2 */
/* SDK libgum.o (cc1 1.6.1), after psp-compiler-ground decomp_src/htmlviewer/htmlviewer/libgum.c */
#include "common.h"

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumSetMatrixStack);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_250_libgum", D_0005FB0C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_250_libgum", D_0005FB18);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumRotateXYZ);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumRotateZYX);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumPerspective);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumOrtho);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", func_000472B8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", func_00044180);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumStoreContext);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumLoadContext);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumRotateX);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumMultMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumMatrixMode);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumStoreMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumDrawArray);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumDrawArrayN);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumDrawBezier);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", sceGumDrawSpline);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_250_libgum", _sceGumCheckUpdate);
#endif
