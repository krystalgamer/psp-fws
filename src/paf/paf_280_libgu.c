/* compiler[280]: 1.6.1 */
/* cflags[280]: -O2 */
/* SDK libgu.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/spaceinvaders/libgu.c */
#include "common.h"

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuDispBuffer);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuDisplay);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuSwapBuffers);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuViewport);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuDepthRange);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuDepthOffset);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuOffset);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuPatchDivide);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_001094C8);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuAmbient);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuColor);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_001095A8);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuMaterial);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0015F2B8);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_001096CC);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuSpecular);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuFrontFace);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuLight);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuLightMode);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_001098F0);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_00109964);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuLightColor);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0015F72C);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexMode);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexFilter);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexFunc);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexEnvColor);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexWrap);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_00107EB8);

INCLUDE_RODATA("nonmatchings/paf_280_libgu", D_001A05A0);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexMapMode);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexProjMapMode);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_00109E64);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexImage);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexScale);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexOffset);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuTexFlush);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010A02C);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuClutMode);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuClutLoad);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0015FC98);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010A180);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuAlphaFunc);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuDepthFunc);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuDepthMask);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuPixelMask);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuScissor);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuStencilFunc);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010A3BC);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010A3E4);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuBlendFunc);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuBoneMatrix);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuMorphWeight);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuDebugPrint);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGuSetCallback);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumSetMatrixStack);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_00109630);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_00109A5C);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumPerspective);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0015A0B8);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010A574);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_00162E04);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010AC24);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumSetCurMatrix);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumUpdateMatrix);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010B478);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010B4F8);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010B578);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumRotateY);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumTranslate);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumScale);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010C0CC);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0015FC60);

INCLUDE_RODATA("nonmatchings/paf_280_libgu", D_001A2758);

INCLUDE_RODATA("nonmatchings/paf_280_libgu", D_001A0610);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumMatrixMode);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/paf_280_libgu", func_0010C5AC);

INCLUDE_ASM("nonmatchings/paf_280_libgu", sceGumDrawArray);
#endif
