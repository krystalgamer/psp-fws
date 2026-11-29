/* compiler[270,271,280]: 1.6.1 */
/* cflags[270,271,280]: -O2 */
/* SDK libgu.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/spaceinvaders/libgu.c */
#include "common.h"

#if FW_VERSION == 270 || FW_VERSION == 271 || FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuDispBuffer);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuDisplay);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuSwapBuffers);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuViewport);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuDepthRange);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuDepthOffset);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuOffset);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuPatchDivide);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_001094C8);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuAmbient);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuColor);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_001095A8);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuMaterial);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0015F2B8);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_001096CC);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuSpecular);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuFrontFace);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuLight);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuLightMode);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_001098F0);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_00109964);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuLightColor);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0015F72C);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexMode);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexFilter);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexFunc);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexEnvColor);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexWrap);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_00107EB8);

INCLUDE_RODATA("nonmatchings/paf_lib3_libgu", D_001A05A0);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexMapMode);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexProjMapMode);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_00109E64);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexImage);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexScale);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexOffset);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuTexFlush);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010A02C);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuClutMode);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuClutLoad);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0015FC98);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010A180);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuAlphaFunc);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuDepthFunc);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuDepthMask);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuPixelMask);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuScissor);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuStencilFunc);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010A3BC);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010A3E4);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuBlendFunc);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuBoneMatrix);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuMorphWeight);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuDebugPrint);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGuSetCallback);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumSetMatrixStack);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_00109630);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_00109A5C);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumPerspective);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0015A0B8);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010A574);

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_00162E04);

#endif
INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010AC24);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumSetCurMatrix);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumUpdateMatrix);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010B478);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010B4F8);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010B578);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumRotateY);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumTranslate);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumScale);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010C0CC);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0015FC60);

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_lib3_libgu", D_001A05F4);
#endif
#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_lib3_libgu", D_001A15C4);
#endif
#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_lib3_libgu", D_001A2758);
#endif

INCLUDE_RODATA("nonmatchings/paf_lib3_libgu", D_001A0610);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumMatrixMode);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", func_0010C5AC);

INCLUDE_ASM("nonmatchings/paf_lib3_libgu", sceGumDrawArray);
#endif
