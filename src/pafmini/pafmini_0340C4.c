/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 */
/* cflags[151]: -O2 */
/* cflags[150]: -O2 */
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

#if FW_VERSION < 201
extern "C" s32 func_00034148(s32 *arg0, s32 *arg1) {
    u8 *p = (u8 *) &D_000E164C;
    *arg0 = p[8] - 0x80;
    *arg1 = p[9] - 0x80;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0340C4", func_00034148);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00034170(void);

extern "C" s32 func_00034170(void) {
    D_000E1608 = 0;
    D_000E160C = 0;
    for (u32 i = 0; i < 13; i++) D_000E1610[i] = 0;
    D_000E1644 = 0;
    InputDevice_PspPad_SetDigitalHandler((s32)((void(*)(void))func_00034114));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0340C4", func_00034170);
#endif

#if FW_VERSION < 201
struct KeyMap_341CC {
    u32 key;
    u32 mask;
};

extern "C" {
extern KeyMap_341CC D_000E06C0[13];
extern float D_0010E5D0;
extern s32 D_0010F204;
void func_00048908(s32, s32, s32, u32, u32);
void func_000489A4(s32, s32, s32, s32);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000341CC(s32 *arg0) {
    if (D_000E1644 == 0) {
        long ax = 0;
        long ay = 0;
        u32 mods = 0;
        u32 buttons = 0;
        u32 i;
        if (D_0010F208 != 0) {
            buttons = ((u32 (*)(void))D_0010F208)();
        }
        if (D_0010F20C != 0) {
            ((void (*)(s32 *, s32 *))D_0010F20C)((s32 *)&ax, (s32 *)&ay);
        }
        D_000E1608 = buttons;
        for (i = 0; i < 13; i++) {
            u32 m = D_000E06C0[i].mask;
            if (buttons & m) {
                for (u32 j = 0; j < 4; j++) {
                    if (D_000E06C0[i].key == (u32)D_000E0730[j]) {
                        mods |= (1 << j);
                        buttons &= ~m;
                        break;
                    }
                }
            }
        }
        if (arg0 != 0 && *arg0 == 0) goto analog;
        {
            u32 rel, press, held, mask;
            rel = ~buttons & D_000E160C;
            if (rel != 0) {
                for (i = 0; i < 13; i++) {
                    mask = D_000E06C0[i].mask;
                    if (rel & mask) {
                        func_00048908(0x12, 0, 0, mods, D_000E06C0[i].key);
                        D_000E160C &= ~mask;
                        ((float *)D_000E1610)[i] = 0.0f;
                        goto key_sent;
                    }
                }
            }
            press = buttons & ~D_000E160C;
            if (press != 0) {
                for (i = 0; i < 13; i++) {
                    mask = D_000E06C0[i].mask;
                    if (press & mask) {
                        func_00048908(0x11, 0, 0, mods, D_000E06C0[i].key);
                        D_000E160C |= mask;
                        ((float *)D_000E1610)[i] = -1.0f;
                        goto key_sent;
                    }
                }
            }
            held = buttons & D_000E160C;
            if (held != 0) {
                for (i = 0; i < 13; i++) {
                    if (held & D_000E06C0[i].mask) {
                        if (((float *)D_000E1610)[i] < 0.0f) {
                            ((float *)D_000E1610)[i] -= D_0010E5D0;
                            if (((float *)D_000E1610)[i] <= -200.0f) {
                                func_00048908(0x11, 0, 0, mods | 0x80, D_000E06C0[i].key);
                                ((float *)D_000E1610)[i] = 0.0f;
                                goto key_sent;
                            }
                        } else {
                            ((float *)D_000E1610)[i] += D_0010E5D0;
                            if (((float *)D_000E1610)[i] >= 49.90000153f) {
                                func_00048908(0x11, 0, 0, mods | 0x80, D_000E06C0[i].key);
                                ((float *)D_000E1610)[i] = 0.0f;
                                goto key_sent;
                            }
                        }
                    }
                }
            }
            goto analog;
        key_sent:
            if (arg0 != 0) {
                *arg0 = 0;
            }
        }
    analog:
        if (D_0010F200 != 0) {
            if (ax * ax > D_000E072C || ay * ay > D_000E072C) {
                func_000489A4(0x21, ax, ay, 0);
                D_0010F204 = 1;
            } else if (D_0010F204 == 1) {
                func_000489A4(0x22, 0, 0, 0);
                D_0010F204 = 0;
            }
        }
    }
#if FW_VERSION >= 150
    else if (D_0010F208 != 0) {
        ((u32 (*)(void))D_0010F208)();
    }
#endif
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0340C4", func_000341CC);
#endif

s32 func_00034590(void) {
    return 1;
}

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 sceCtrlGetSamplingMode(s32 *);
extern "C" s32 InputDevice_PspPad_IsAnalogMode(void) {
    s32 mode;
    s32 r = sceCtrlGetSamplingMode(&mode);
    if (r < 0) {
        return r;
    }
    return mode == 1;
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0340C4", InputDevice_PspPad_IsAnalogMode);
#endif

#if FW_VERSION >= 201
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
