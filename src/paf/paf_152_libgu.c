/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00119884);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00119900);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0015DA94);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0015DABC);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0015DC94);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00106BC0);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00106BEC);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0015DE14);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A2284);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A2584);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_00124F58);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_00124FC8);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_00124FE8);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001247D8);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001247F8);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_00124818);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A2958);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A299C);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuInit);

void func_00119F0C(void) {
    sceKernelDeleteEventFlag(D_0016B3F0);
    sceGeUnsetCallback(D_0016B3F4);
}

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A29C8);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A2A08);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001248FC);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_00124954);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001249AC);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuStart);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00106F64);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0011A204);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00107368);

void func_0015E5D8(void) {
    sceGeContinue();
}

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00107450);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0011A588);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuEnable);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDisable);

s32 func_0015EEC8(void) {
    return D_001D7A68;
}

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0015EED4);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuSetMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0011ADA8);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0015F3E4);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0011AF64);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0015F644);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuEndObject);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDrawSprite);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuSpriteMode);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00108AE8);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuClearColor);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuClearStencil);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuClearDepth);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuClear);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDrawBuffer);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00108FF8);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDepthBuffer);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDispBuffer);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDisplay);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuSwapBuffers);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109274);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010931C);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDepthOffset);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109444);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109490);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_001094C8);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109540);

void sceGuColor(s32 arg0) {
    sceGuMaterial(7, arg0);
}

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_001095A8);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuMaterial);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuAmbientColor);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_001096CC);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuSpecular);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010975C);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109818);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuLightMode);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_001098F0);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109964);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109A08);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109B24);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuTexMode);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109C08);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109C40);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109CA4);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109CD4);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00107EB8);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuTexMapMode);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109E00);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_00109E64);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuTexImage);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuTexScale);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuTexOffset);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010A00C);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010A02C);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuClutMode);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuClutLoad);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010A100);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010A180);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010A1D4);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDepthFunc);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuDepthMask);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuPixelMask);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuScissor);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuStencilFunc);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010A3BC);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0010A3E4);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuBlendFunc);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuBoneMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgu", sceGuMorphWeight);

INCLUDE_ASM("nonmatchings/paf_152_libgu", func_0011CF38);

s32 sceGuSetCallback(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg0 != 1) {
        if (arg0 == 4) {
            var_a2 = M2C_VFIELD(&D_0016B3C4, s32, 4);
            M2C_VFIELD(&D_0016B3C4, s32, 4) = arg1;
        }
    } else {
        var_a2 = M2C_VFIELD(&D_0016B3C4, s32, 0);
        M2C_VFIELD(&D_0016B3C4, s32, 0) = arg1;
    }
    return var_a2;
}

#endif
