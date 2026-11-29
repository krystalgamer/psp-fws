/* compiler[250]: 1.6.1 */
/* cflags[250]: -O2 */
#include "common.h"

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumSetMatrixStack);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E2D58);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E3184);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumPerspective);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E38FC);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000C82DC);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000C834C);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000C836C);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E3C9C);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E434C);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumUpdateMatrix);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E4BA0);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E4C20);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E4CA0);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E57F4);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000CA2C8);

INCLUDE_RODATA("nonmatchings/pafmini_250_libgum", D_000DE97C);

INCLUDE_RODATA("nonmatchings/pafmini_250_libgum", D_000F907C);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumMatrixMode);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E5CD4);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumDrawArray);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumDrawArrayN);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumDrawBezier);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumDrawSpline);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", __checkUpdate);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E5F94);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000F8F1C);
#endif
