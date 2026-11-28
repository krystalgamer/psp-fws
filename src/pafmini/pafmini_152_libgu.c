/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pafmini_152_libgu", get_exp);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000C3580);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", reset_static_value);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E0CA8);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E0CD4);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuGetMemory);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", fonttex);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", initList);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000FABD0);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000FABF0);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000FAC10);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000E02D0);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000E0314);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuInit);

void func_000F4130(void) {
    sceKernelDeleteEventFlag(D_00118DD4);
}

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000E0340);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_0010D510);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000FACF4);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000FAD4C);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000FADA4);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuStart);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E100C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000F4428);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E1410);

void sceGuContinue(void) {
    sceGeContinue();
}

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E14F8);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000F47AC);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuEnable);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDisable);

s32 sceGuGetAllStatus(void) {
    return __gu_status;
}

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000C4998);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuSetMatrix);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000F4FCC);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDrawArrayN);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000F5188);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDrawSpline);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E26C0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDrawSprite);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuSpriteMode);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E2B90);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuClearColor);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuClearStencil);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuClearDepth);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuClear);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDrawBuffer);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E30A0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDepthBuffer);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDispBuffer);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDisplay);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuSwapBuffers);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E331C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDepthRange);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDepthOffset);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E34EC);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3538);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3570);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E35E8);

void sceGuColor(s32 arg0) {
    func_000E3680(7, arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3650);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3680);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E372C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3774);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E37D8);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3804);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E38C0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3970);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3998);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3A0C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3AB0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3BCC);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuTexMode);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3CB0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3CE8);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3D4C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3D7C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E2050);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3E24);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3EA8);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3F0C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuTexImage);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuTexScale);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuTexOffset);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E40B4);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E40D4);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuClutMode);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuClutLoad);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E41A8);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4228);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E427C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGuDepthFunc);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E42F4);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4324);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4368);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E441C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4464);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E448C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E44CC);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4530);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4694);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000F715C);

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

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000F7738);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000F7A30);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E2D58);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3184);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E35A0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E38FC);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E3C9C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E434C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4BA0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4C20);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4CA0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E4FD0);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGumRotateZ);

INCLUDE_RODATA("nonmatchings/pafmini_152_libgu", D_000F907C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGumTranslate);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGumScale);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E57F4);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000F865C);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/pafmini_152_libgu", func_000E5CD4);

void sceGumDrawArray(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    __checkUpdate();
    func_000F4FCC(arg0, arg1, arg2, (s32) arg3, (s32) arg4);
}
#endif
