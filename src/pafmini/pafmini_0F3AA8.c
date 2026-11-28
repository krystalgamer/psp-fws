/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", callback_sig);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", callback_fin);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", send_commandi);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", send_commandi_stall);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", send_commandf);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", draw_region);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", get_exp);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000C3580);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", reset_static_value);

void sceGuSendCommandf(void) {
    send_commandf();
}

void sceGuSendCommandi(s32 arg0, s32 arg1) {
    send_commandi(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuGetMemory);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", fonttex);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", initList);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", tbpcmd_tbl);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", tbwcmd_tbl);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", tsizecmd_tbl);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", D_000E02D0);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", D_000E0314);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuInit);

void func_000F4130(void) {
    sceKernelDeleteEventFlag(D_0012B378);
    sceGeUnsetCallback(intrCode);
}

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", D_000E0340);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", D_0010D510);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", D_0010D524);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", D_0010D57C);

INCLUDE_RODATA("nonmatchings/pafmini_0F3AA8", D_0010D5D4);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuStart);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuSetDither);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F4428);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F45E0);

void sceGuContinue(void) {
    sceGeContinue();
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F4698);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F47AC);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuEnable);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDisable);

s32 sceGuGetAllStatus(void) {
    return __gu_status;
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000C4998);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuSetMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F4FCC);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDrawArrayN);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F5188);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDrawSpline);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDrawSprite);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuSpriteMode);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuCopyImage);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuClearColor);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuClearStencil);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuClearDepth);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuClear);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDrawBuffer);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDrawBufferList);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDepthBuffer);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDispBuffer);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDisplay);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuSwapBuffers);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuViewport);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDepthRange);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuDepthOffset);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuOffset);

void sceGuPatchDivide(s32 arg0, s32 arg1) {
    send_commandi(0x36, (arg1 << 8) | arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuPatchPrim);

void sceGuAmbient(u32 arg0) {
    send_commandi(0x5C, arg0 & 0xFFFFFF);
    send_commandi(0x5D, (s32) (arg0 >> 0x18));
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F6390);

void sceGuColorMaterial(s32 arg0) {
    send_commandi(0x53, arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuMaterial);

void sceGuModelColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    send_commandi(0x54, arg0 & 0xFFFFFF);
    send_commandi(0x56, arg2 & 0xFFFFFF);
    send_commandi(0x55, arg1 & 0xFFFFFF);
    send_commandi(0x57, arg3 & 0xFFFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuSpecular);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuFrontFace);

void sceGuPatchFrontFace(s32 arg0) {
    send_commandi(0x38, arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuLight);

void sceGuLightMode(s32 arg0) {
    send_commandi(0x5E, arg0 & 1);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuLightAtt);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuLightSpot);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuLightColor);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexMode);

void sceGuTexFilter(s32 arg0, s32 arg1) {
    send_commandi(0xC6, (arg1 << 8) | arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexFunc);

void sceGuTexEnvColor(s32 arg0) {
    send_commandi(0xCA, arg0 & 0xFFFFFF);
}

void sceGuTexWrap(s32 arg0, s32 arg1) {
    send_commandi(0xC7, (arg1 << 8) | arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexLevelMode);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexMapMode);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexProjMapMode);

void sceGuTexSync(void) {
    send_commandi(0xCC, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexImage);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexScale);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexOffset);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexFlush);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuTexSlope);

void sceGuClutMode(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    send_commandi(0xC5, (arg3 << 0x10) | (arg2 << 8) | (arg1 * 4) | arg0);
}

void sceGuClutLoad(s32 arg0, u32 arg1) {
    send_commandi(0xB0, arg1 & 0xFFFFFF);
    send_commandi(0xB1, (arg1 >> 8) & 0xF0000);
    send_commandi(0xC4, arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuFog);

void sceGuColorFunc(s32 arg0, s32 arg1, s32 arg2) {
    send_commandi(0xD8, arg0 & 3);
    send_commandi(0xD9, arg1 & 0xFFFFFF);
    send_commandi(0xDA, arg2 & 0xFFFFFF);
}

void sceGuAlphaFunc(s32 arg0, s32 arg1, s32 arg2) {
    send_commandi(0xDB, ((arg2 & 0xFF) << 0x10) | ((arg1 & 0xFF) << 8) | arg0);
}

void sceGuDepthFunc(s32 arg0) {
    send_commandi(0xDE, arg0);
}

void sceGuDepthMask(s32 arg0) {
    send_commandi(0xE7, arg0);
}

void sceGuPixelMask(u32 arg0) {
    send_commandi(0xE8, arg0 & 0xFFFFFF);
    send_commandi(0xE9, (s32) (arg0 >> 0x18));
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F6ED4);

void sceGuLogicalOp(s32 arg0) {
    send_commandi(0xE6, arg0 & 0xF);
}

void sceGuStencilOp(s32 arg0, s32 arg1, s32 arg2) {
    send_commandi(0xDD, (arg2 << 0x10) | (arg1 << 8) | arg0);
}

void sceGuBlendFunc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    send_commandi(0xDF, (arg0 << 8) | (arg2 * 0x10) | arg1);
    send_commandi(0xE0, arg3 & 0xFFFFFF);
    send_commandi(0xE1, arg4 & 0xFFFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuBoneMatrix);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", sceGuMorphWeight);

INCLUDE_ASM("nonmatchings/pafmini_0F3AA8", func_000F715C);

s32 sceGuSetCallback(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg0 != 1) {
        if (arg0 == 4) {
            var_a2 = M2C_VFIELD(&D_0012B34C, s32, 4);
            M2C_VFIELD(&D_0012B34C, s32, 4) = arg1;
        }
    } else {
        var_a2 = M2C_VFIELD(&D_0012B34C, s32, 0);
        M2C_VFIELD(&D_0012B34C, s32, 0) = arg1;
    }
    return var_a2;
}
#endif
