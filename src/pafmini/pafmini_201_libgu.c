/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_201_libgu", get_exp);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000C3580);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", reset_static_value);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E0CA8);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E0CD4);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuGetMemory);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", fonttex);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", initList);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000FABD0);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000FABF0);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000FAC10);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000E02D0);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000E0314);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuInit);

void func_000F4130(void) {
    sceKernelDeleteEventFlag(D_00118DD4);
}

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000E0340);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000DCC08);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000DCC1C);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000DCC74);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000DCCCC);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuStart);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuSetDither);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuFinish);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuFinishId);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuCallMode);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E1410);

void sceGuContinue(void) {
    sceGeContinue();
}

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuCallList);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000C2934);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000C29D8);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000C2A0C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000C2A1C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuSync);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuEnable);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDisable);

s32 sceGuGetAllStatus(void) {
    return __gu_status;
}

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000C4998);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuSetMatrix);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDrawArray);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDrawArrayN);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDrawBezier);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDrawSpline);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E26C0);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDrawSprite);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuSpriteMode);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuCopyImage);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuClearColor);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuClearStencil);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuClearDepth);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuClear);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDrawBuffer);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDrawBufferList);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDepthBuffer);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDispBuffer);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDisplay);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuSwapBuffers);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuViewport);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDepthRange);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDepthOffset);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuOffset);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuPatchDivide);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3570);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuAmbient);

void sceGuColor(s32 arg0) {
    func_000E3680(7, arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3650);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3680);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E372C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3774);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E37D8);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuFrontFace);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuLight);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3970);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3998);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3A0C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuLightColor);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3BCC);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexMode);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexFilter);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexFunc);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3D4C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexWrap);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E2050);

INCLUDE_RODATA("nonmatchings/pafmini_201_libgu", D_000DCCF0);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexMapMode);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexProjMapMode);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E3F0C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexImage);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexScale);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexOffset);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuTexFlush);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E40D4);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuClutMode);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuClutLoad);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E41A8);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E4228);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuAlphaFunc);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDepthFunc);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuDepthMask);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuPixelMask);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuScissor);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E441C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E4464);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E448C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuBlendFunc);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E4530);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000E4694);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", func_000F715C);

INCLUDE_ASM("nonmatchings/pafmini_201_libgu", sceGuSetCallback);
#endif
