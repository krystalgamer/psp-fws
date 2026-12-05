/* lang: c++ */
/* cflags[100]: -O2 */
/* cflags: -Os */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0340C4", func_000340C4);
#endif

s32 func_00034114(void) {
    sceCtrlReadBufferPositive(&D_000E164C, 1);
    return D_000E164C.unk4;
}

#if FW_VERSION == 100
extern "C" s32 func_00034148_c(s32 *arg0, s32 *arg1) __asm__("func_00034148");
extern "C" s32 func_00034148_c(s32 *arg0, s32 *arg1) {
    u8 *p = (u8 *) &D_000E164C;
    *arg0 = p[8] - 0x80;
    *arg1 = p[9] - 0x80;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0340C4", func_00034148);
#endif

#if FW_VERSION == 100
extern "C" void hI2(void (*)(void)) __asm__("InputDevice_PspPad_SetDigitalHandler");
extern "C" void fI2(void) __asm__("func_00034114");
extern s32 g_i2a __asm__("D_000E1608");
extern s32 g_i2b __asm__("D_000E160C");
extern s32 g_i2c[13] __asm__("D_000E1610");
extern s32 g_i2d __asm__("D_000E1644");
extern "C" s32 dI2(void) __asm__("func_00034170");
extern "C" s32 dI2(void) {
    g_i2a = 0;
    g_i2b = 0;
    for (u32 i = 0; i < 13; i++) g_i2c[i] = 0;
    g_i2d = 0;
    hI2(fI2);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0340C4", func_00034170);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0340C4", func_000341CC);

s32 func_00034590(void) {
    return 1;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0340C4", InputDevice_PspPad_IsAnalogMode);

INCLUDE_ASM("nonmatchings/pafmini_0340C4", InputDevice_PspPad_EnableAnalog);
#else
s32 InputDevice_PspPad_EnableAnalog(void) {
    s32 temp_v0;

    temp_v0 = sceCtrlSetSamplingMode(1U);
    if (temp_v0 >= 0) {
        D_0010F200 = 1;
    }
    if (D_0010F20C != 0) {

    } else {
        InputDevice_PspPad_SetAnalogHandler((s32) &func_00034148);
    }
    return temp_v0;
}
#endif

void InputDevice_PspPad_EnableAnalogThreshold(s32 arg0) {
    D_000E072C = arg0 * arg0;
    InputDevice_PspPad_EnableAnalog();
}
