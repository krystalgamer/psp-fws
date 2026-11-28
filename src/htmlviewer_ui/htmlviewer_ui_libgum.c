/* compiler[280,282,303,311,340]: 1.9.2 */
/* cflags[280,282,303,311,340]: -Os */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os */
/* cflags: -Os */
#include "common.h"
#include "htmlviewer_ui_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumSetMatrixStack);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_libgum", D_0005FB0C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_libgum", D_0005FB18);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumRotateXYZ);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumRotateZYX);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumPerspective);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumOrtho);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", func_00043AD0_v201);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", func_00044180);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumStoreContext);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumLoadContext);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumRotateX);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumMultMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumMatrixMode);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumStoreMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumDrawArray);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumDrawArrayN);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumDrawBezier);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", sceGumDrawSpline);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_libgum", _sceGumCheckUpdate);
#endif
