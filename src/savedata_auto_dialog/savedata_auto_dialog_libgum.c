/* lang: c++ */
#include "common.h"
#include "savedata_auto_dialog_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumSetMatrixStack);

INCLUDE_RODATA("nonmatchings/savedata_auto_dialog_libgum", D_0004CEB0);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumRotateXYZ);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumRotateZYX);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumPerspective);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumOrtho);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumLookAt);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", func_00047104);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumStoreContext);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumLoadContext);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumRotateX);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumMultMatrix);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumMatrixMode);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumStoreMatrix);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumDrawArray);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumDrawArrayN);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumDrawBezier);

INCLUDE_ASM("nonmatchings/savedata_auto_dialog_libgum", sceGumDrawSpline);
#endif
