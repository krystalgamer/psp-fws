/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" s32 dS2(void) __asm__("InputDevice_PspPad_DisableAnalog");
extern "C" s32 dS2(void) {
    s32 r = sceCtrlSetSamplingMode(0);
    if (r >= 0) D_0010F200 = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", InputDevice_PspPad_DisableAnalog);
#endif

#if FW_VERSION == 100
struct I4E { s32 a, b; };
extern s32 g_i4 __asm__("D_000E1648");
extern I4E t_i4[13] __asm__("D_000E06C0");
extern "C" void dI4(s32 f) __asm__("InputDevice_PspPad_SetKeyAssign");
extern "C" void dI4(s32 f) {
    s32 p = 0x2000, q = 0x4000;
    g_i4 = f;
    if (f) {
        p = 0x4000;
        q = 0x2000;
    }
    for (u32 i = 0; i < 13; i++) {
        s32 v = t_i4[i].b;
        if (v == p) t_i4[i].a = 0x1A;
        else if (v == q) t_i4[i].a = 0x1B;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", InputDevice_PspPad_SetKeyAssign);
#endif

s32 InputDevice_PspPad_GetKeyAssign(void) {
    return D_000E1648;
}

#if FW_VERSION == 100
void InputDevice_PspPad_Lock(void) {
    D_000E1644 += 1;
}
#else
void InputDevice_PspPad_Lock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_000E1644 += 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION == 100
void InputDevice_PspPad_Unlock(void) {
    D_000E1644 -= 1;
}
#else
void InputDevice_PspPad_Unlock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_000E1644 -= 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION == 100
extern s32 g_h5[4] __asm__("D_000E0730");
extern "C" s32 dH5(s32 key, u32 i) __asm__("InputDevice_PspPad_SetModifierKey");
extern "C" s32 dH5(s32 key, u32 i) {
    s32 r = -1;
    if (i < 4) {
        r = g_h5[i];
        g_h5[i] = key;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", InputDevice_PspPad_SetModifierKey);
#endif

#if FW_VERSION < 282
void InputDevice_PspPad_SetDigitalHandler(s32 arg0) {
    D_0010F208 = arg0;
}

void InputDevice_PspPad_SetAnalogHandler(s32 arg0) {
    D_0010F20C = arg0;
}
#else
void InputDevice_PspPad_SetDigitalHandler(s32 arg0) {
    D_000E15F8 = arg0;
}

void InputDevice_PspPad_SetAnalogHandler(s32 arg0) {
    D_000E15FC = arg0;
}

void scePaf_17BC4F41(s32 arg0) {
    D_000E1600 = arg0;
}

void scePaf_C2911954(s32 arg0) {
    D_000E1604 = arg0;
}
#endif

s32 InputDevice_PspPad_Get(void) {
    return D_000E1608;
}

s32 func_00034834(void) {
    return 0;
}

#if FW_VERSION == 100
extern "C" void hI3(void (*)(void)) __asm__("InputDevice_PspHprm_SetDigitalHandler");
extern "C" void fI3(void) __asm__("func_00034834");
extern s32 g_i3a __asm__("D_000E1664");
extern s32 g_i3b __asm__("D_000E1668");
extern s32 g_i3c[6] __asm__("D_000E166C");
extern s32 g_i3d __asm__("D_000E1684");
extern "C" s32 dI3(void) __asm__("func_0003483C");
extern "C" s32 dI3(void) {
    g_i3a = 0;
    g_i3b = 0;
    for (u32 i = 0; i < 6; i++) g_i3c[i] = 0;
    g_i3d = 0;
    hI3(fI3);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003483C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034898);

s32 func_00034B84(void) {
    return 1;
}

#if FW_VERSION == 100
void InputDevice_PspHprm_Lock(void) {
    D_000E1684 += 1;
}
#else
void InputDevice_PspHprm_Lock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_000E1684 += 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

#if FW_VERSION == 100
void InputDevice_PspHprm_Unlock(void) {
    D_000E1684 -= 1;
}
#else
void InputDevice_PspHprm_Unlock(void) {
    s32 temp_a0;

    temp_a0 = sceKernelSuspendDispatchThread();
    D_000E1684 -= 1;
    sceKernelResumeDispatchThread(temp_a0);
}
#endif

void InputDevice_PspHprm_SetDigitalHandler(s32 arg0) {
    D_000E165C = arg0;
}

s32 InputDevice_PspHprm_Get(void) {
    return D_000E1664;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf12FormatStringEPKwS1_S1_S1_S1_S1_S1_S1_S1_S1_);

void _ZN3paf23SetFormatStringCallbackEPFPKwwE(s32 arg0) {
    D_000E1688 = arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_8D3B3587);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034EA4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034F70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003504C);

void func_000350D4(struct Unk_func_000350D4_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a2;
    struct Unk_func_000350D4_temp_v1 *temp_v1;

    var_a2 = arg0->unk4;
    temp_v0 = arg0->unk8;
    if (temp_v0 < (var_a2 + 1)) {
        func_00035168((s32) arg0, temp_v0 + 0xA);
        var_a2 = arg0->unk4;
    }
    temp_v1 = arg0->unk0 + (var_a2 * 0xC);
    if (temp_v1 != NULL) {
        temp_v1->unk0 = &D_000E6030;
        temp_v1->unk4 = 0;
        func_00002F1C((s32) temp_v1, arg1);
        var_a2 = arg0->unk4;
    }
    arg0->unk4 = (s32) (var_a2 + 1);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035168);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontNewLib);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D375C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontDoneLib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0009EE28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034A68);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034B44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3770);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3784);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3798);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37AC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37C0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D53AC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37D8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D53D4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D37EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3800);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3814);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3828);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D383C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5430);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3848_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3854);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D386C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3878);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3884);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D388C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3894);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38A4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38B4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38BC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38C8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38D0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38DC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38EC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D38F8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3908);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3914);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5508);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3920_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3934);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3940);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D395C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3968);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5564);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D397C_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3990);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D39A4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D39B8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D39CC);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontDoneLib);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0009EE28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033774);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033850);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033870);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033BCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033EAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033ED8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00033FC0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontOpenUserFile);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034134);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontClose);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetFontInfo);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetCharInfo);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00034598);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetCharGlyphImage);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000349FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000373B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003743C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000374C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000374FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003507C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003509C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000350CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000351A8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035264);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035380);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000353C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000355B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003562C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035690);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000356E4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036ABC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035768_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035C34);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035DC0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035E10);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036074);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003632C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000365E8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036B30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036B80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036BD0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036D50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037298);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003777C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037AC4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037CF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037E38);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037EF4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038220);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038434);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038554);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000388B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038B78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038C70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038CCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038D44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038D7C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038E60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000390F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039164);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000393CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000393EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039528);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039570);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000397A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039838);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039970);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039A24);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039A60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039B88);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000356F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035750);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003582C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6D80);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6D9C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6DB0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6DC4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6DD8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6DEC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E00);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E14);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E28);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E2C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E40);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E54);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E68);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E7C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E90);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EA4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EB0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EBC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6ED4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EE0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EEC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EF4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6EFC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F0C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F24);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F30);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F38);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F44);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F54);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F60);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F70);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F7C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F88);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F9C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FA8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FC4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FD0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FE4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6FF8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D700C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7020);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7034);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003584C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035BFC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00035FE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontOpenUserFile);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036154);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000361C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036210);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036278);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontClose);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetFontInfo);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetCharInfo);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036878);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", sceFontGetCharGlyphImage);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00036DB0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000373B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003743C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000374C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000374FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037530);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037550);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037580);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037848);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000379D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037AE4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037BC4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037CE4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037DF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00037E3C);

s32 func_00038028(struct Unk_func_00038028_0 *arg0) {
    s32 temp_v0;
    struct Unk_func_00038028_temp_v1 *temp_v1;
    struct Unk_func_00038028_temp_v1_2 *temp_v1_2;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        temp_v1 = arg0->unk4->unk48;
        temp_v1->unk10(temp_v1->unk0, temp_v0);
    }
    arg0->unk8 = 0;
    if (arg0->unkC == 0) {
        arg0->unkC = 0;
    } else {
        temp_v1_2 = arg0->unk4->unk48;
        temp_v1_2->unk10(temp_v1_2->unk0, arg0->unkC);
        arg0->unkC = 0;
    }
    return 0;
}

s32 func_000380A4(struct Unk_func_000380A4_0 *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->unk4 > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            sceFontClose(arg0->unk2C + var_s1);
            var_s1 += 0x4C;
        } while (var_s2 < arg0->unk4);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038108);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003815C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000381E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038710);

s32 func_0003889C(struct Unk_func_0003889C_0 *arg0, struct Unk_func_0003889C_1 *arg1) {
    arg0->unk0 = (u8) arg1->unk0;
    arg0->unk1 = (u8) arg1->unk1;
    arg0->unk2 = (u16) arg1->unk2;
    arg0->unk4 = (u8) arg1->unk4;
    arg0->unk5 = (u8) arg1->unk5;
    arg0->unk6 = (u8) arg1->unk6;
    arg0->unk7 = (u8) arg1->unk7;
    arg0->unk8 = (u16) arg1->unk8;
    arg0->unkA = (u16) arg1->unkA;
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000388EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038B50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00038E08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000390C4);

s32 func_0003960C(struct Unk_func_0003960C_0 *arg0, s32 *arg1) {
    s32 temp_v1;
    u8 temp_a2;

    temp_v1 = ((u32) ((arg0->unk1E8 * arg0->unk1E4) + 7) >> 3) * 2;
    *arg1 = temp_v1;
    temp_a2 = arg0->unk1EA;
    *arg1 = ((s32) ((temp_v1 + temp_a2) - 1) / (s32) temp_a2) * temp_a2;
    return 0;
}

s32 func_0003965C(struct Unk_func_0003965C_0 *arg0, s32 *arg1) {
    s32 temp_v1;
    u8 temp_a2;

    temp_v1 = ((u32) ((arg0->unk1F0 * arg0->unk1EC) + 7) >> 3) * 2;
    *arg1 = temp_v1;
    temp_a2 = arg0->unk1F2;
    *arg1 = ((s32) ((temp_v1 + temp_a2) - 1) / (s32) temp_a2) * temp_a2;
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000396AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003982C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00039D74);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003A2AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003A5E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003A810);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003AA74);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003AC40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003ACFC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003AFA8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003B1B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003B2C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003B744);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003B94C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BA44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BA90);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BB74);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BE04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003BE78);

s32 func_0003C0E0(void) {
    sceRegCloseRegistry();
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C100);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C23C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C284);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C4B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C54C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C684);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C738);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C774);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C89C);

s32 func_0003C8FC(u8 *arg0) {
    s32 var_a1;

    var_a1 = -3;
    if (D_000E1748 == 0) {
        D_000E174C = (s32) *arg0;
        var_a1 = 0;
        D_000E1748 = 1;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C92C);

s32 func_0003C994(void) {
    s32 var_v1;

    var_v1 = -2;
    if (D_000E1748 != 0) {
        D_000E1748 = 0;
        D_000E174C = -1;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003C9C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003CA60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003CB0C);
#endif

M2C_UNK * paf::PhAppear::ShadowRender() {
    return &D_000E1750;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhAppear18SetShadowBlendModeEi);
#endif

#if FW_VERSION == 282
s32 paf::PhAppear::SetShadowBlendMode(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = D_000E093C;
    D_000E093C = arg0;
    return temp_v0;
}
#else
int paf::PhSRender::SetStyle(int id, int v) {
    u32 *p8 = (u32 *) ((u8 *) this + 8);
    u32 *pC = (u32 *) ((u8 *) this + 0xC);

    int r = -1;

    if (id < 12) {
        switch (id) {
        case 6:
            *p8 = (*p8 & 0xFFFF0000) | v;
            break;
        case 7:
            *pC = (*pC & ~0xFF) | v;
            break;
        case 8:
            *pC = (*pC & 0xFFFF00FF) | (v << 8);
            break;
        case 9:
            *pC = (*pC & 0xFFFF) | (v << 16);
            break;
        }
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhSRender8SetStyleEii);
#endif

s32 paf::PhSRender::SetStyle(int cxxp1, bool cxxp2) {
    return -1;
}

s32 paf::PhSRender::SetStyle(int cxxp1, float cxxp2) {
    return -1;
}

s32 paf::PhSRender::SetStyle(int cxxp1, vec4 const& cxxp2) {
    return -1;
}

int paf::PhSRender::GetStyle(int id, int &v) const {
    int r = -1;

    if (id < 12) {
        switch (id) {
        case 6:
            v = *(u16 *) ((u8 *) this + 8);
            break;
        case 7:
            v = *((u8 *) this + 0xC);
            break;
        case 8:
            v = *((u8 *) this + 0xD);
            break;
        case 9:
            v = *(u16 *) ((u8 *) this + 0xE);
            break;
        }
        r = 0;
    }
    return r;
}

s32 paf::PhSRender::GetStyle(int cxxp1, bool& cxxp2) const {
    return -1;
}

s32 paf::PhSRender::GetStyle(int cxxp1, float& cxxp2) const {
    return -1;
}

s32 paf::PhSRender::GetStyle(int cxxp1, vec4& cxxp2) const {
    return -1;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEif);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000550F4);

#if FW_VERSION == 100
extern "C" int func_000551B8_s92(int *p, int s, bool v) __asm__("func_000551B8");
extern "C" int func_000551B8_s92(int *p, int s, bool v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::SetStyle(s, v);
    if (s == 0xD) { *(char *)(p + 3) = v; return 0; }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000551B8);
#endif

#if FW_VERSION == 100
extern "C" int func_00055204_s92(int *p, int s, float v) __asm__("func_00055204");
extern "C" int func_00055204_s92(int *p, int s, float v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::SetStyle(s, v);
    if (s == 0x14) { *(float *)(p + 4) = v; return 0; }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055204);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7064);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim8SetStyleEiRK4vec4);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiRf);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf7PhSPrim8GetStyleEiR4vec4);
#else
#if FW_VERSION == 100
extern "C" s32 gs5537C(void *, s32, s32 *) __asm__("_ZNK3paf9PhSRender8GetStyleEiRi");
extern "C" s32 x5537Cx(char *o, s32 k, s32 *out) __asm__("func_0005537C");
extern "C" s32 x5537Cx(char *o, s32 k, s32 *out) {
    if (k < 13) return gs5537C(*(void **)(o + 8), k, out);
    register s32 v __asm__("$2");
    switch (k) {
    case 14: v = *(u16 *)(o + 0x60); break;
    case 15: v = *(u8 *)(o + 0x62); break;
    case 24: v = *(s32 *)(o + 0xB0); break;
    default: return -1;
    }
    *out = v;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005537C);
#endif

#if FW_VERSION == 100
extern "C" int func_000553F0_s92(int *p, int s, bool *v) __asm__("func_000553F0");
extern "C" int func_000553F0_s92(int *p, int s, bool *v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::GetStyle(s, *v);
    if (s == 0xD) { *v = *(bool *)(p + 3); return 0; }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000553F0);
#endif

#if FW_VERSION == 100
extern "C" int func_00055438_s92(int *p, int s, float *v) __asm__("func_00055438");
extern "C" int func_00055438_s92(int *p, int s, float *v) {
    if (s < 0xD) return ((paf::PhSRender *)p[2])->paf::PhSRender::GetStyle(s, *v);
    if (s == 0x14) { *v = *(float *)(p + 4); return 0; }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055438);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055480);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005558C);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void x556C4d(s32) __asm__("sceGuEnable");
extern "C" void x556C4e(s32) __asm__("sceGuDisable");
extern "C" void x556C4a(void) __asm__("func_0005558C");
extern "C" s32 x556C4b(void *, float, float, float, float) __asm__("func_0008EC24");
extern "C" s32 x556C4c(char *self, void **o, float *v) __asm__("func_000556C4");
extern "C" s32 x556C4c(char *self, void **o, float *v) {
    x556C4a();
    if (*o) {
        if (x556C4b(*o, v[0], v[1], v[2], v[3]) == 0) {
            x556C4d(9);
            return 1;
        }
    }
    x556C4e(9);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000556C4);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003D130);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf9PhSRender12SetupTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEERK4vec4);
#endif

#if FW_VERSION == 100
extern const u32 d_k_3D330[1] __asm__("D_00104350") = {0x3F800000};
extern const float k_3D330 __asm__("D_00104350");
void p_3D330(int) __asm__("func_0005558C");
int q_3D330(void *, float, float, float, float) __asm__("func_0008EC24");
void ge_3D330(int) __asm__("sceGuEnable");
void gd_3D330(int) __asm__("sceGuDisable");
int func_0003D330_s(int a, void **p) __asm__("func_0003D330");
int func_0003D330_s(int a, void **p) {
    p_3D330(a);
    void *o = *p;
    if (o && !q_3D330(o, 0.0f, 0.0f, k_3D330, k_3D330)) {
        ge_3D330(9);
        return 1;
    }
    gd_3D330(9);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003D330);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrimC2ERNS_9PhSRenderE);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000557A4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrimC1ERNS_9PhSRenderE);

void func_0003D5A4(struct Unk_func_0003D5A4_0 *arg0, s32 *arg1, s32 arg2) {
    func_0000AC60((u8 *)arg0 + 0x64, *arg1);
    arg0->unk60 = arg2;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim11SetupMatrixEPKNS_8PhWidgetE);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000559E8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim6RenderEPKNS_8PhWidgetERK4vec4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4);

#if FW_VERSION == 100
struct R0003DD14 { float a, b, c, d[3], pad[2]; };
struct O0003DD14 { const void *vt; char pad0[0x64]; s32 n68; char pad1[0x50]; R0003DD14 r[3][8]; };
extern const u32 dk0003DD14[1] __asm__("D_0010437C") = {0x3F800000};
extern const float kk0003DD14 __asm__("D_0010437C");
extern "C" void xa0003DD14(void *) __asm__("func_000557A4");
extern "C" void xb0003DD14(void *) __asm__("func_0003E468");
extern char xv0003DD14[] __asm__("D_000D7508");
extern "C" void xc0003DD14(O0003DD14 *o) __asm__("func_0003DD14");
extern "C" void xc0003DD14(O0003DD14 *o) {
    xa0003DD14(o);
    o->vt = xv0003DD14;
    o->n68 = 3;
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 3; j++) {
            o->r[2][i].d[j] = 0;
            o->r[1][i].d[j] = 0;
            o->r[0][i].d[j] = 0;
        }
    }
    for (s32 i = 0; i < 8; i++) {
        o->r[2][i].b = 0;
        o->r[1][i].b = 0;
        o->r[0][i].b = 0;
        o->r[2][i].a = 0;
        o->r[1][i].a = 0;
        o->r[0][i].a = 0;
        o->r[2][i].c = kk0003DD14;
        o->r[1][i].c = kk0003DD14;
        o->r[0][i].c = kk0003DD14;
    }
    xb0003DD14(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DD14);
#endif

#if FW_VERSION == 100
struct R0003DDCC { float a, b, c, d[3], pad[2]; };
struct O0003DDCC { const void *vt; char pad0[0x64]; s32 n68; char pad1[0x50]; R0003DDCC r[3][8]; };
extern const u32 dk0003DDCC[1] __asm__("D_00104380") = {0x3F800000};
extern const float kk0003DDCC __asm__("D_00104380");
extern "C" void xa0003DDCC(void *) __asm__("func_000557A4");
extern "C" void xb0003DDCC(void *) __asm__("func_0003E468");
extern char xv0003DDCC[] __asm__("D_000D7508");
extern "C" void xc0003DDCC(O0003DDCC *o) __asm__("func_0003DDCC");
extern "C" void xc0003DDCC(O0003DDCC *o) {
    xa0003DDCC(o);
    o->vt = xv0003DDCC;
    o->n68 = 3;
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 3; j++) {
            o->r[2][i].d[j] = 0;
            o->r[1][i].d[j] = 0;
            o->r[0][i].d[j] = 0;
        }
    }
    for (s32 i = 0; i < 8; i++) {
        o->r[2][i].b = 0;
        o->r[1][i].b = 0;
        o->r[0][i].b = 0;
        o->r[2][i].a = 0;
        o->r[1][i].a = 0;
        o->r[0][i].a = 0;
        o->r[2][i].c = kk0003DDCC;
        o->r[1][i].c = kk0003DDCC;
        o->r[0][i].c = kk0003DDCC;
    }
    xb0003DDCC(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DDCC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DE84);

#if FW_VERSION == 100
extern "C" int g_0003DEDC(int *, int, int *) __asm__("func_0005537C");
extern "C" int func_0003DEDC_s92(int *p, int a, int *b) __asm__("func_0003DEDC");
extern "C" int func_0003DEDC_s92(int *p, int a, int *b) {
    if (a == 0x19) { *b = p[0x68 / 4]; return 0; }
    return g_0003DEDC(p, a, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DEDC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DF18);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E294);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E468);

#if FW_VERSION == 100
struct O_3E584 { const void *vt; u32 a; u32 b; u32 c; u32 d; };
extern O_3E584 x3E584o __asm__("D_000E1750");
extern char x3E584k[] __asm__("D_000D1930");
extern "C" void x3E584x(u32 a, u32 b) __asm__("func_0003E584");
extern "C" void x3E584x(u32 a, u32 b) {
    if (b == 0xFFFF && a == 1) {
        x3E584o.vt = x3E584k;
        x3E584o.a = 1;
        x3E584o.b = 1;
        x3E584o.c = 0x1110140;
        x3E584o.d = 0;
    }
    if (b == 0xFFFF && a == 0) {
        x3E584o.vt = x3E584k;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E584);
#endif

void func_0003E5F0(void) {
    func_0003E584(1, 0xFFFF);
}

void func_0003E610(void) {
    func_0003E584(0, 0xFFFF);
}

#if FW_VERSION == 100
extern M2C_UNK D_000D7548;
extern M2C_UNK D_000D7588;

extern "C" void func_0003E630(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_000D7548;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            register void **vt __asm__("$2") = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_000D7588;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E630);

#endif
#if FW_VERSION == 100
extern M2C_UNK D_000D7548;
extern M2C_UNK D_000D7588;

extern "C" void func_0003E69C(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_000D7548;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            register void **vt __asm__("$2") = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_000D7588;
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E69C);

#endif
#if FW_VERSION == 100
extern M2C_UNK D_000D7548;
extern M2C_UNK D_000D7588;

extern "C" void func_0003E710(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_000D7548;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            register void **vt __asm__("$2") = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_000D7588;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E710);

#endif
#if FW_VERSION == 100
extern M2C_UNK D_000D7548;
extern M2C_UNK D_000D7588;

extern "C" void func_0003E77C(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_000D7548;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            register void **vt __asm__("$2") = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_000D7588;
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E77C);

#endif
#if FW_VERSION == 100
void func_0003E7F0(s32 arg0, s32 arg1, s32 arg2) {
    func_000551B8(arg0, arg1, arg2 & 0xFF);
}
#else
void func_0003E7F0(s32 arg0, s32 arg1, s32 arg2) {
    _ZN3paf7PhSPrim8SetStyleEib(arg0, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION == 100
void func_0003E80C(void*arg0, s32 arg1, float arg2) {
    func_00055204((s32) arg0, arg1);
}
#else
void func_0003E80C(void*arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}
#endif

void func_0003E828(void* arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

#if FW_VERSION == 100
void func_0003E844(void*arg0, s32 arg1, bool*arg2) {
    func_000553F0((s32) arg0, arg1);
}
#else
void func_0003E844(void*arg0, s32 arg1, bool*arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0003E860(void*arg0, s32 arg1, float*arg2) {
    func_00055438((s32) arg0, arg1);
}
#else
void func_0003E860(void*arg0, s32 arg1, float*arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0003E87C(void *arg0, s32 arg1, void *arg2) {
    func_00055480((s32) arg0, arg1);
}
#else
void func_0003E87C(void *arg0, s32 arg1, void *arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

Class_000D7588::~Class_000D7588() {
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E8D0);

#if FW_VERSION == 100
extern "C" void *nw__0003E954(unsigned) __asm__("_Znwj");
extern "C" void c1__0003E954(void *, int, int, int, int, int, int) __asm__("func_000A80E4");
extern "C" void *rc__0003E954(void *, void *) __asm__("func_0000AC60");
extern "C" int sceDisplaySetMode(int, int, int);
extern "C" void e__0003E954(void *) __asm__("func_0003EA60");
extern char Dq_E17B4_0003E954[] __asm__("D_000E17B4");
extern char Dq_75B0_0003E954[] __asm__("D_000D75B0");
extern "C" void fq_0003E954(char **t) __asm__("func_0003E954");
extern "C" void fq_0003E954(char **t) {
    *t = Dq_75B0_0003E954;
    void *p = nw__0003E954(0x7C);
    c1__0003E954(p, 0x1E0, 0x110, 3, 2, 0x64, 0);
    rc__0003E954(Dq_E17B4_0003E954, p);
    sceDisplaySetMode(0, 0x1E0, 0x110);
    e__0003E954(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E954);
#endif

#if FW_VERSION == 100
extern "C" void g1_0003E9D8(void *, int) __asm__("func_0000AC60");
extern "C" void g2_0003E9D8(void *) __asm__("func_0003EA60");
extern int D_000D75B0;
extern int D_000E17B4;
extern "C" void func_0003E9D8_s92(int *r, int *a) __asm__("func_0003E9D8");
extern "C" void func_0003E9D8_s92(int *r, int *a) {
    int x = a[0];
    r[0] = (int)&D_000D75B0;
    g1_0003E9D8(&D_000E17B4, x);
    g2_0003E9D8(r);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E9D8);
#endif

#if FW_VERSION == 100
extern "C" void g1_0003EA1C(void *, int) __asm__("func_0000AC60");
extern "C" void g2_0003EA1C(void *) __asm__("func_0003EA60");
extern int D_000D75B0;
extern int D_000E17B4;
extern "C" void func_0003EA1C_s92(int *r, int *a) __asm__("func_0003EA1C");
extern "C" void func_0003EA1C_s92(int *r, int *a) {
    int x = a[0];
    r[0] = (int)&D_000D75B0;
    g1_0003EA1C(&D_000E17B4, x);
    g2_0003EA1C(r);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EA1C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7540);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7548);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7588);

__asm__(".globl _ZTV14Class_000D7588\n_ZTV14Class_000D7588 = D_000D7588 - 8\n");

#if FW_VERSION == 100
extern s32 D_000E1784;
extern const char D_000D7598[0x18] __asm__("D_000D7598") = "phi_manager";

extern "C" void func_0003EA60(void) {
    s32 temp_v0;

    temp_v0 = _Znwj(0x330);
    _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE(temp_v0, 0, 0);
    D_000E1784 = temp_v0;
    func_00002464(temp_v0 + 4, D_000D7598);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EA60);

#endif
Class_000D75B0::~Class_000D75B0() {
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EAF8);
#else
void func_0003EAF8(void) {
    ((paf::PhWidget *) (D_000E1784))->paf::PhWidget::DestroyWidget();
    func_00069C78(D_000E1784);
    sceDisplayWaitVblankStart();
    D_000E1784 = 0;
    D_000E1788 = 0;
    D_000E178C = 0;
    func_000F4130();
}
#endif

#if FW_VERSION == 100
extern s32 x3EB54a __asm__("D_0010F2E8");
extern s32 x3EB54b __asm__("D_0010F2EC");
extern s32 x3EB54f __asm__("D_0010ED2C");
extern char x3EB54k[] __asm__("D_0010F2F8");
extern "C" void x3EB54i(void) __asm__("sceGuInit");
extern "C" void x3EB54d(s32) __asm__("sceGuDisplay");
extern "C" void x3EB54n(void *, s32, s32, s32, s32) __asm__("func_000F7738");
extern "C" s32 x3EB54x(s32 a, s32 b, u8 c) __asm__("func_0003EB54");
extern "C" s32 x3EB54x(s32 a, s32 b, u8 c) {
    if (a == 0 || b == 0) {
        return -1;
    }
    x3EB54a = a;
    x3EB54b = b;
    if (c) {
        x3EB54f |= 0x12;
    } else {
        x3EB54i();
        x3EB54d(1);
        x3EB54n(x3EB54k, 6, 6, 0xC, 4);
        x3EB54f &= ~0x10;
        x3EB54f &= ~2;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EB54);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication13StartDispListEv);
#else
void paf::PhApplication::StartDispList() {
    sceGuStart(0, D_000E17A8, D_000E17AC);
}
#endif

#if FW_VERSION < 201
void paf::PhApplication::FinishDispList() {
    func_000F4428();
    func_000F47AC(0, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication14FinishDispListEv);
#endif

#if FW_VERSION == 282
void paf::PhApplication::FinishDispList() {
    sceGuFinish();
    sceGuSync(0, 0);
}
#endif

#if FW_VERSION == 100
void g1_0003EC3C(void *, int) __asm__("func_0000AC60");
int func_0003EC3C_s(int *a) __asm__("func_0003EC3C");
int func_0003EC3C_s(int *a) {
    int v = *a;
    if (__builtin_expect(*(int *)&D_000E17B0 != v, 0)) {
        g1_0003EC3C(&D_000E17B0, v);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EC3C);
#endif

M2C_UNK *func_00056F9C(void) {
    return &D_000E17B0;
}

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication14GetRootSurfaceEv);
#endif

#if FW_VERSION == 100
s32 *func_00056FA8(void) {
    return &D_000E17B4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
M2C_UNK *func_00056FA8(void) {
    return &D_000E17B4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication25SetRootSurfaceClearPolicyEi);
#endif

#if FW_VERSION < 201
void func_00056FB4(s32 arg0) {
    D_0010ED30 = arg0;
}
#endif

#if FW_VERSION == 282
M2C_UNK * paf::PhApplication::GetRootSurface() {
    return &D_000E17B4;
}

void paf::PhApplication::SetRootSurfaceClearPolicy(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    D_000E1044 = arg0;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003ECA4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EDF4);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication11CancelEventEPKNS_7PhEventEj);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058298);
#endif

#if FW_VERSION == 100
extern char D_000E1790[];
extern "C" void ph3EF(void *) __asm__("_ZN3paf7PhEventC1Ev");
extern "C" void a3ECA4(void *) __asm__("func_0003ECA4");
extern "C" s32 a48B70(void *, void *) __asm__("func_00048B70");
extern "C" s32 func_0003EFA4() {
    u32 ev[8];
    ph3EF(ev);
    while (a48B70(&D_000E1790, ev) != 0) {
        a3ECA4(ev);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EFA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005839C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057268);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EFF4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F07C);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056B48);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058744_v150);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F38C);
#endif

#if FW_VERSION == 100
struct O3F408 { void **vt; };
extern "C" void d3F408(void) __asm__("func_0003F408");
extern "C" void d3F408(void) {
    O3F408 *o;
    sceDisplayWaitVblankStart();
    o = (O3F408 *) D_000E17B4;
    if (__builtin_expect(o != 0, 0)) ((void (*)(O3F408 *)) o->vt[3])(o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F408);
#endif

#if FW_VERSION == 100
struct T_0003F458 { int *a; int n; };
extern T_0003F458 D_000E1764;
extern "C" int func_0003F458_s92(int i) __asm__("func_0003F458");
extern "C" int func_0003F458_s92(int i) {
    if (i < D_000E1764.n) return *(int *)((char *)D_000E1764.a + (i << 2));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F458);
#endif

s32 func_0003F488(void) {
    return D_000E1768;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F494);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F504);

#if FW_VERSION == 100
extern "C" void g_0003F58C(void *, void *) __asm__("func_0003FC48");
extern "C" void func_0003F58C_s92(int a) __asm__("func_0003F58C");
extern "C" void func_0003F58C_s92(int a) {
    g_0003F58C(&D_000E1764, &a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F58C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F5B4);

s32 func_0003F624(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000E1788;
    D_000E1788 = arg0;
    return temp_v0;
}

#if FW_VERSION == 100
extern "C" s32 func_0003F634(s32 a, u8 f) {
    if (D_000E1788 == 0) return 0;
    if (a == 0 || a == D_000E1788) {
        D_000E1788 = 0;
        if (f) D_000E178C = 0;
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F634);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000578E4);
#endif

#if FW_VERSION < 250
s32 func_000578E4(s32 arg0) {
    s32 temp_s0;

    temp_s0 = D_000E178C;
    D_000E178C = arg0;
    if (temp_s0 != arg0) {
        func_0007E9F8(arg0);
    }
    return temp_s0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf13PhApplication25SetInitialShadowBlendModeEi);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F674);

s32 paf::PhApplication::SetInitialShadowBlendMode(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = D_000E1048;
    D_000E1048 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION == 100
extern s32 D_000E178C;

extern "C" s32 func_0003F754(s32 arg0) {
    if (D_000E178C == 0) return 0;
    if (arg0 != 0 && arg0 != D_000E178C) return -1;
    D_000E178C = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F754);

#endif
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F784);

void func_0003F904(void) {
    func_0003F784(1, 0xFFFF);
}

void func_0003F924(void) {
    func_0003F784(0, 0xFFFF);
}

#if FW_VERSION == 100
struct S_0003F944 { void *p; s32 n; s32 z; };
extern "C" void fr_0003F944(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0003F944_s92(S_0003F944 *t) __asm__("func_0003F944");
extern "C" void func_0003F944_s92(S_0003F944 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_0003F944(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F944);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003F998);

#if FW_VERSION == 100
struct V_FB5C { void **d; int n; int cap; };
struct It_FB5C { void **p; It_FB5C(void **q) : p(q) {} It_FB5C(const It_FB5C &o) : p(o.p) {}
    int operator-(const It_FB5C &o) const { return p - o.p; }
    It_FB5C operator+(int n) const { return It_FB5C(p + n); } };
extern "C" void gr_FB5C(V_FB5C *, int) __asm__("func_0003FDCC");
extern "C" It_FB5C er_FB5C(V_FB5C *a, const It_FB5C &first, const It_FB5C &last) __asm__("func_0003FB5C");
extern "C" It_FB5C er_FB5C(V_FB5C *a, const It_FB5C &first, const It_FB5C &last) {
    typedef void *T;
    It_FB5C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        gr_FB5C(a, a->cap - 10);
    }
    return It_FB5C(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FB5C);
#endif

#if FW_VERSION == 100
struct E_FC48 { void *a; };
struct V_FC48 { E_FC48 *d; int n; int cap; };
extern "C" void gr_FC48(V_FC48 *, int) __asm__("func_0003FDCC");
extern "C" void fp_FC48(V_FC48 *v, E_FC48 *x) __asm__("func_0003FC48");
extern "C" void fp_FC48(V_FC48 *v, E_FC48 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_FC48(v, v->cap + 10);
    E_FC48 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FC48);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FCBC);

#if FW_VERSION == 100
struct V_0003FDCC { void **d; int n; int cap; };
extern "C" void *ma_0003FDCC(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_0003FDCC(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_0003FDCC(V_0003FDCC *, int) __asm__("func_0003FDCC");
extern "C" void gr_0003FDCC(V_0003FDCC *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_0003FDCC(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_0003FDCC(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        fr_0003FDCC(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FDCC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FE8C);

void func_0003FEF8(struct Unk_func_0003FEF8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct S_0003FF08 { void *p; s32 n; };
extern "C" void fr_0003FF08(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0003FF08_s92(S_0003FF08 *t) __asm__("func_0003FF08");
extern "C" void func_0003FF08_s92(S_0003FF08 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_0003FF08(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FF08);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FF48);
#else
Class_000D75C0::~Class_000D75C0() {
    func_0003FE8C((s32) ((u8 *) (u8 *) this + 4));
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FF70);
#endif

s32 func_0003FFAC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E104C != arg1) {
        var_v0 = func_00042B80(arg0, arg1);
    }
    return var_v0;
}

s32 func_0003FFD8(void) {
    return D_000E104C;
}

s32 func_0003FFE4(void) {
    return D_000E104C;
}

#if FW_VERSION == 100
extern char D_000D75E8[];
extern "C" void g_0003FFF0(int *, int) __asm__("func_00042BAC");
extern "C" void h_0003FFF0(int *, void *) __asm__("func_000408D0");
extern "C" void func_0003FFF0_s92(int *r) __asm__("func_0003FFF0");
extern "C" void func_0003FFF0_s92(int *r) { int t[2]; g_0003FFF0(r, 0); r[0] = (int)D_000D75E8; r[0x1B0 / 4] = 0; h_0003FFF0(r + 0x1B4 / 4, t); r[0x1C4 / 4] = 0; r[0x1C8 / 4] = 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003FFF0);
#endif

#if FW_VERSION == 100
extern char D_000D75E8[];
extern "C" void g_0004003C(int *, int) __asm__("func_00042BAC");
extern "C" void h_0004003C(int *, void *) __asm__("func_000408D0");
extern "C" void func_0004003C_s92(int *r) __asm__("func_0004003C");
extern "C" void func_0004003C_s92(int *r) { int t[2]; g_0004003C(r, 0); r[0] = (int)D_000D75E8; r[0x1B0 / 4] = 0; h_0004003C(r + 0x1B4 / 4, t); r[0x1C4 / 4] = 0; r[0x1C8 / 4] = 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004003C);
#endif

#if FW_VERSION == 100
extern "C" void j1_40088(void *) __asm__("func_000408E0");
extern "C" void j2_40088(void *) __asm__("func_00042D04");
extern "C" void j3_40088(char *t) __asm__("func_00040088");
extern "C" void j3_40088(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    j1_40088(t + 0x1B4);
    j2_40088(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040088);
#endif

#if FW_VERSION == 100
extern "C" void j1_400E8(void *) __asm__("func_000408E0");
extern "C" void j2_400E8(void *) __asm__("func_00042D04");
extern "C" void j3_400E8(char *t) __asm__("func_000400E8");
extern "C" void j3_400E8(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    j1_400E8(t + 0x1B4);
    j2_400E8(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000400E8);
#endif

#if FW_VERSION == 100
extern "C" void j1_40148(void *) __asm__("func_000408E0");
extern "C" void j2_40148(void *) __asm__("func_00042D04");
extern "C" void j3_40148(char *t) __asm__("func_00040148");
extern "C" void j3_40148(char *t) {
    *(void **)t = &D_000D75E8;
    s32 ***o = *(s32 ****)(t + 0x1C8);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[1])(o);
    j1_40148(t + 0x1B4);
    j2_40148(t);
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040148);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf12PhDispatcher14SetEventIgnoreEifb);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75B0);

__asm__(".globl _ZTV14Class_000D75B0\n_ZTV14Class_000D75B0 = D_000D75B0 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75C0);

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_000D75C0\n_ZTV14Class_000D75C0 = D_000D75C0 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004028C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf12PhDispatcher9EventExecEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000403DC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040514);

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_00058918(s32 *self, s32 idx) {
    if (idx < self[0x1B8 / 4]) {
        s32 off = idx << 2;
        s32 base = self[0x1B4 / 4];
        return *(s32 *) (base + off);
    }
    return 0;
}
#else
#if FW_VERSION == 100
extern "C" s32 dA3(char *p, s32 i) __asm__("func_00058918");
extern "C" s32 dA3(char *p, s32 i) {
    s32 r = 0;
    if (i < *(s32 *)(p + 0x1B8)) r = *(s32 *)((char *)*(s32 **)(p + 0x1B4) + (i << 2));
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058918);
#endif
#endif
#endif

s32 func_00040774(struct Unk_func_00040774_0 *arg0) {
    return arg0->unk1B8;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004077C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040808);

#if FW_VERSION == 100
void func_000408AC(void *arg0, s32 arg1) {
    func_00040A0C((char *) arg0 + 0x1B4, &arg1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000408AC);
#endif

void func_000408D0(struct Unk_func_000408D0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct S_000408E0 { void *p; s32 n; };
extern "C" void fr_000408E0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000408E0_s92(S_000408E0 *t) __asm__("func_000408E0");
extern "C" void func_000408E0_s92(S_000408E0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_000408E0(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000408E0);
#endif

#if FW_VERSION == 100
struct V_0920 { void **d; int n; int cap; };
struct It_0920 { void **p; It_0920(void **q) : p(q) {} It_0920(const It_0920 &o) : p(o.p) {}
    int operator-(const It_0920 &o) const { return p - o.p; }
    It_0920 operator+(int n) const { return It_0920(p + n); } };
extern "C" void gr_0920(V_0920 *, int) __asm__("func_00040A80");
extern "C" It_0920 er_0920(V_0920 *a, const It_0920 &first, const It_0920 &last) __asm__("func_00040920");
extern "C" It_0920 er_0920(V_0920 *a, const It_0920 &first, const It_0920 &last) {
    typedef void *T;
    It_0920 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        gr_0920(a, a->cap - 10);
    }
    return It_0920(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040920);
#endif

#if FW_VERSION == 100
struct E_0A0C { void *a; };
struct V_0A0C { E_0A0C *d; int n; int cap; };
extern "C" void gr_0A0C(V_0A0C *, int) __asm__("func_00040A80");
extern "C" void fp_0A0C(V_0A0C *v, E_0A0C *x) __asm__("func_00040A0C");
extern "C" void fp_0A0C(V_0A0C *v, E_0A0C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_0A0C(v, v->cap + 10);
    E_0A0C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040A0C);
#endif

#if FW_VERSION == 100
struct V_00040A80 { void **d; int n; int cap; };
extern "C" void *ma_00040A80(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_00040A80(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_00040A80(V_00040A80 *, int) __asm__("func_00040A80");
extern "C" void gr_00040A80(V_00040A80 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_00040A80(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_00040A80(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        fr_00040A80(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040A80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003DB7C);
#endif

#if FW_VERSION == 282
void func_00040B40(struct Unk_func_00040B40_0 *arg0) {
    arg0->unk18 = 1;
}
#endif

s32 func_00040B4C(void) {
    return 0;
}

paf::PhEvent::PhEvent() {
    this->type = 0x110000;
    this->unk8 = 0;
    this->unk1C = 0;
}

paf::PhEvent::PhEvent(u32 arg1, s32 arg2) {
    this->type = (arg1 & 0xFFFF) | 0x410000;
    this->unk8 = 0;
    this->unk1C = arg2;
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040BE4);
#else
paf::PhEvent::PhEvent(u32 arg1, u32 arg2, u32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    this->type = (arg2 & 0xFFFF0000) | (arg1 & 0xFFFF);
    this->unk8 = arg3;
    this->unkC = arg4;
    this->unk10 = arg5;
    this->unk14 = arg6;
    this->unk1C = 0;
    this->unk18 = arg7;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhEventC1Ejjjiiii);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040C54);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040CD0);
#else
void func_00040CD0(s32 arg0, s32 arg1) {
    if (Heap_Alloc(D_000E1F08, 0, arg1) != 0) {

    } else {
        func_00088178(D_000E1F00, 1);
        Heap_Alloc(D_000E1F08, 0, arg1);
    }
}
#endif

void func_00040D38(s32 arg0) {
    Heap_Alloc(D_000E1F08, 0, arg0);
}

#if FW_VERSION == 100
extern "C" void c_00040D60(void *, int, void *) __asm__("Heap_Free");
extern "C" void func_00040D60_s92(int a, void *b) __asm__("func_00040D60");
extern "C" void func_00040D60_s92(int a, void *b) { c_00040D60(D_000E1F08, 0, b); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040D60);
#endif

#if FW_VERSION == 100
extern "C" void c_00040D88(void *, int, void *) __asm__("Heap_Free");
extern "C" void func_00040D88_s92(void *b) __asm__("func_00040D88");
extern "C" void func_00040D88_s92(void *b) { c_00040D88(D_000E1F08, 0, b); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040D88);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D75E8);

#if FW_VERSION == 100
extern "C" void *fopen_(const char *, const char *) __asm__("sce_paf_private_fopen");
extern const char D_001044D8[2] __asm__("D_001044D8") = "r";
extern "C" s32 func_00040DB0(s32 unused, char *path, s32 *out) {
    s32 fp = (s32) fopen_(path, D_001044D8);
    if (fp != 0) *out = 0;
    else *out = 0x80460005;
    return fp;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040DB0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040DF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040E24);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040E84);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059090);
#endif

#if FW_VERSION == 100
s32 func_00059090(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    D_0010ED38 = 1;
    temp_v0_2 = sce_paf_private_memalign(0x10, arg0);
    D_0010FA1C = temp_v0_2;
    if (temp_v0_2 != 0) {
        D_000E1F08 = Heap_Create(0, arg0, temp_v0_2);
    }
    temp_v0_3 = func_00087FF4((s32) &D_0010ED3C, 0x47);
    D_000E1F00 = temp_v0_3;
    M2C_VFIELD(&D_0010ED48, s32, 8) = func_0009E02C(temp_v0_3);
    temp_v0 = func_0009EA14((s32) &D_0010ED48, &sp0);
    D_000E1EBC = temp_v0;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00059090(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v1;

    D_0010ED38 = 1;
    D_000FD210 = 0;
    D_000FD224 = 0;
    temp_v0 = sce_paf_private_memalign(0x10, arg0);
    D_0010FA1C = temp_v0;
    if (temp_v0 != 0) {
        D_000E1F08 = Heap_Create(0, arg0, temp_v0);
    }
    temp_v0_2 = func_00087FF4((s32) &D_000FC528, 0x47);
    D_000E1F00 = temp_v0_2;
    M2C_VFIELD(&D_000FC534, s32, 8) = func_0009E02C(temp_v0_2);
    temp_v0_3 = func_0009EA14((s32) &D_000FC534, &sp0);
    D_000E1EBC = temp_v0_3;
    var_v1 = 1;
    if (temp_v0_3 == 0) {
        var_v1 = 0;
        D_000FD224 |= 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0005913C(void) {
    sceFontDoneLib(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4(D_000E1F00);
        D_000E1F00 = 0;
    }
    if (D_000E1F08 != 0) {
        Heap_Destroy(D_000E1F08);
        D_000E1F08 = 0;
    }
    if (D_000DE8A4 != 0) {
        sce_paf_private_free(D_000DE8A4);
        D_000DE8A4 = 0;
    }
}
#endif

#if FW_VERSION < 201
void func_0005913C(void) {
    func_0009ED0C(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4(D_000E1F00);
        D_000E1F00 = 0;
    }
    if (D_000E1F08 != 0) {
        Heap_Destroy(D_000E1F08);
        D_000E1F08 = 0;
    }
    if (D_0010FA1C != 0) {
        sce_paf_private_free(D_0010FA1C);
        D_0010FA1C = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhFont14GetNumFontListEv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E0E8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E13C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E18C);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct S591E0 { s32 a; s32 b; };
extern S591E0 D_0010FA0C;
extern S591E0 D_0010FA14;
extern "C" void func_000591E0(s32 a, s32 b, s32 c, s32 d) {
    D_0010FA0C.a = a;
    D_0010FA14.a = c;
    D_0010FA0C.b = b;
    D_0010FA14.b = d;
    D_0010ED38 = (a | c) == 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000591E0);
#endif

#if FW_VERSION == 100
extern "C" s32 hB3(s32) __asm__("func_00059A5C");
extern "C" void dB3(u32 *d, u32 *s) __asm__("func_00059214");
extern "C" void dB3(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    hB3((s32)d);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059214);
#endif

#if FW_VERSION == 100
extern "C" s32 hB3b(s32) __asm__("func_00059A5C");
extern "C" void dB3b(u32 *d, u32 *s) __asm__("func_0005924C");
extern "C" void dB3b(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    hB3b((s32)d);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005924C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040EB8);

void func_00040FEC(void) {
    if (D_000E1ECC != NULL) {
        func_00041A98(*D_000E1ECC);
        sce_paf_private_free(D_000E1ECC);
        D_000E1ECC = NULL;
    }
    sceFontDoneLib(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4(D_000E1F00);
        D_000E1F00 = 0;
    }
    if (D_000E1F08 != 0) {
        Heap_Destroy(D_000E1F08);
        D_000E1F08 = 0;
    }
    if (D_000E1EFC != NULL) {
        sce_paf_private_free(D_000E1EFC);
        D_000E1EFC = NULL;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhFont14GetNumFontListEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000410FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004115C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000411AC);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7634);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7640);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7650);

#if FW_VERSION == 100
extern "C" void func_000411FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000411FC);
#endif

#if FW_VERSION == 100
extern "C" void func_00041250(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041250);
#endif

#if FW_VERSION == 100
extern "C" void dB1(s32 *p) __asm__("func_000412A4");
extern "C" void dB1(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000412A4);
#endif

#if FW_VERSION == 100
extern "C" void dB2(s32 *p) __asm__("func_0004132C");
extern "C" void dB2(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004132C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000413B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000414B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041604);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003E6FC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041728);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004175C);
#else
void func_0004175C(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0x10) = fparg0;
    func_00059A5C((s32) arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004177C);
#endif

#if FW_VERSION < 201
void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_00059A5C((s32) arg0);
}
#endif

#if FW_VERSION == 282
void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1) {
    arg0->unk10 = (s32) arg1->unk0;
    arg0->unk14 = (s32) arg1->unk4;
    arg0->unk18 = (s32) arg1->unk8;
    func_00041BE0();
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000417AC_s209(void *arg0, s32 arg1) __asm__("func_000417AC");
extern "C" s32 func_000417AC_s209(void *arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;

    if (__builtin_expect((arg1 != 0), 0)) {
        var_a0 = M2C_FIELD(arg0, s32 **, 4);
    } else {
        var_a0 = M2C_FIELD(arg0, s32 **, 0);
    }
    var_v0 = 0;
    if (var_a0 != NULL) {
        var_v0 = *var_a0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000417AC);

#endif
#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059784);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000417D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004190C);
#endif

#if FW_VERSION == 100
extern char D_000E1EC0;
struct R_41A98 { int *p; int q; int cnt; };
void a_41A98(void *, void *) __asm__("func_000421A8");
void b_41A98(void *) __asm__("func_0009F8B8");
void f_41A98(void *) __asm__("sce_paf_private_free");
void func_00041A98_s(R_41A98 *o) __asm__("func_00041A98");
void func_00041A98_s(R_41A98 *o) {
    if (o) {
        if (--o->cnt <= 0) {
            if (o->p) {
                b_41A98(o->p);
            }
            int t = o->q;
            a_41A98(&D_000E1EC0, &t);
            f_41A98(o);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041A98);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000599A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EB28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003EBC4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059A5C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041B10);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041BE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041C8C);
#endif

#if FW_VERSION == 100
void func_00041D80(void *arg0) {
    func_00041E00(M2C_FIELD(arg0, float *, 0x10));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041D80);
#endif

#if FW_VERSION == 100
extern "C" float func_000373B0(s32, s32 *);
extern "C" float func_00041DA0(void) {
    s32 x;
    float r = func_000373B0(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041DA0);
#endif

#if FW_VERSION == 100
extern "C" float func_0003743C(s32, s32 *);
extern "C" float func_00041DD0(void) {
    s32 x;
    float r = func_0003743C(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041DD0);
#endif

#if FW_VERSION == 100
extern "C" float func_000374C8(s32, s32 *);
extern "C" float dE00(void) __asm__("func_00041E00");
extern "C" float dE00(void) {
    s32 x;
    float r = func_000374C8(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041E00);
#endif

#if FW_VERSION == 100
extern "C" float func_000374FC(s32, s32 *);
extern "C" float func_00041E30(void) {
    s32 x;
    float r = func_000374FC(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041E30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0003ED98);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_462E5873);

s32 func_00041E6C(s32 arg0) {
    return func_00041E8C(arg0 & 0xFFFF) == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041E8C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00041F6C);
#endif

#if FW_VERSION == 100
extern char x42054o[] __asm__("D_000E1EC0");
extern s32 x42054s __asm__("D_000E1ED0");
extern char x42054k[] __asm__("D_000D7634");
extern "C" void x42054a(void *, void *) __asm__("func_00042A08");
extern "C" void x42054b(void *) __asm__("func_00042A7C");
extern "C" s32 x42054c(const char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" s32 x42054d(s32) __asm__("sceKernelDeleteSema");
extern "C" void x42054x(u32 a, u32 b) __asm__("func_00042054");
extern "C" void x42054x(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        x42054a(x42054o, t);
        x42054s = x42054c(x42054k, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        x42054d(x42054s);
        x42054b(x42054o);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042054);
#endif

void func_00042100(void) {
    func_00042054(1, 0xFFFF);
}

void func_00042120(void) {
    func_00042054(0, 0xFFFF);
}

s32 *func_00042140(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_000421EC(arg1, arg2);
    return arg0;
}

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059DF0);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042178);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void *g_000421A8(void *, const char *) __asm__("func_000421EC");
extern "C" void c_000421A8(void *, void *) __asm__("func_00059F30");
extern "C" void func_000421A8_s92(void *t, const char *s) __asm__("func_000421A8");
extern "C" void func_000421A8_s92(void *t, const char *s) { void *r = g_000421A8(t, s); if (r) c_000421A8(t, r); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000421A8);
#endif
#else
void func_000421A8(s32 arg0, s32 arg1) {
    struct Unk_func_000421A8_temp_v0 *temp_v0;

    temp_v0 = func_000421EC(arg0, arg1);
    if (temp_v0->unk15 != 0) {

    } else {
        func_000423B4(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000421EC(s32 arg0, s32 arg1) {
    void *n = *(void **) arg0;
    u32 key;
    u32 k;
    s32 pad;

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = M2C_FIELD(n, u32 *, 0xC);
            if (key < k) {
                n = M2C_FIELD(n, void **, 4);
            } else if (k < key) {
                n = M2C_FIELD(n, void **, 8);
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    __asm__ volatile("" : "=m"(pad));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000421EC);
#endif
#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00040414);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct It_00059EEC { void *n; It_00059EEC(void *p) : n(p) {} It_00059EEC(const It_00059EEC &o) : n(o.n) {} };
struct Pr_00059EEC { It_00059EEC first; bool second; Pr_00059EEC(const It_00059EEC &a, const bool &b) : first(a), second(b) {} Pr_00059EEC(const Pr_00059EEC &o) : first(o.first), second(o.second) {} };
extern "C" void *ins_00059EEC(void *, void *, bool *) __asm__("func_0005A080");
extern "C" Pr_00059EEC f_00059EEC(void *t, void *k) __asm__("func_00059EEC");
extern "C" Pr_00059EEC f_00059EEC(void *t, void *k) {
    bool b;
    It_00059EEC it(ins_00059EEC(t, k, &b));
    return Pr_00059EEC(it, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059EEC);
#endif
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059F30);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000406C8);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A080);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A1EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A25C);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A440);
#endif

#if FW_VERSION < 282
void func_0005A5B4(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0005A5F4(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042244);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000423B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000425E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042718);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042798);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042960);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000429B4);
#endif

void func_00042A08(s32 *arg0) {
    func_00042A24(arg0);
}

#if FW_VERSION == 100
void func_00042A24(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042A24);
#endif

void func_00042A7C(void) {
    func_00042A98();
}

#if FW_VERSION == 100
void func_00042A98(void) {
    func_0005A694();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042A98);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A694);

void *func_0005A71C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042AC4);
#endif

s32 func_00042B80(s32 arg0, s32 arg1) {
    return D_000E1090 == arg1;
}

s32 func_00042B94(void) {
    return D_000E1090;
}

s32 func_00042BA0(void) {
    return D_000E1090;
}

#if FW_VERSION == 100
extern "C" void xa00042BAC(void *, void *) __asm__("func_00044510");
extern "C" void xb00042BAC(void *, void *) __asm__("func_00044560");
extern "C" void xc00042BAC(char *self, s32 a1) __asm__("func_00042BAC");
extern "C" void xc00042BAC(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = &D_000D7690;
    *(const void **)(self + 4) = &D_000E6030;
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    xa00042BAC(self + 0x150, t1);
    xa00042BAC(self + 0x160, t1);
    xa00042BAC(self + 0x170, t1);
    xa00042BAC(self + 0x180, t1);
    xa00042BAC(self + 0x190, t1);
    xb00042BAC(self + 0x1A0, t2);
    __asm__("" : : "r"(pad));
    *(s32 *)(self + 0x1AC) = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042BAC);
#endif

#if FW_VERSION == 100
extern "C" void xa00042C58(void *, void *) __asm__("func_00044510");
extern "C" void xb00042C58(void *, void *) __asm__("func_00044560");
extern "C" void xc00042C58(char *self, s32 a1) __asm__("func_00042C58");
extern "C" void xc00042C58(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = &D_000D7690;
    *(const void **)(self + 4) = &D_000E6030;
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    xa00042C58(self + 0x150, t1);
    xa00042C58(self + 0x160, t1);
    xa00042C58(self + 0x170, t1);
    xa00042C58(self + 0x180, t1);
    xa00042C58(self + 0x190, t1);
    xb00042C58(self + 0x1A0, t2);
    __asm__("" : : "r"(pad));
    *(s32 *)(self + 0x1AC) = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042C58);
#endif

#if FW_VERSION == 100
extern "C" void s1_42D04(void *) __asm__("func_0004459C");
extern "C" void s2_42D04(void *) __asm__("func_00044520");
extern "C" void s3_42D04(void *) __asm__("func_000021EC");
extern "C" void s4_42D04(char *t) __asm__("func_00042D04");
extern "C" void s4_42D04(char *t) {
    *(void **)t = &D_000D7690;
    s1_42D04(t + 0x1A0);
    s2_42D04(t + 0x190);
    s2_42D04(t + 0x180);
    s2_42D04(t + 0x170);
    s2_42D04(t + 0x160);
    s2_42D04(t + 0x150);
    s3_42D04(t + 4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042D04);
#endif

#if FW_VERSION == 100
extern "C" void s1_42D70(void *) __asm__("func_0004459C");
extern "C" void s2_42D70(void *) __asm__("func_00044520");
extern "C" void s3_42D70(void *) __asm__("func_000021EC");
extern "C" void s4_42D70(char *t) __asm__("func_00042D70");
extern "C" void s4_42D70(char *t) {
    *(void **)t = &D_000D7690;
    s1_42D70(t + 0x1A0);
    s2_42D70(t + 0x190);
    s2_42D70(t + 0x180);
    s2_42D70(t + 0x170);
    s2_42D70(t + 0x160);
    s2_42D70(t + 0x150);
    s3_42D70(t + 4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042D70);
#endif

#if FW_VERSION == 100
extern "C" void s1_42DDC(void *) __asm__("func_0004459C");
extern "C" void s2_42DDC(void *) __asm__("func_00044520");
extern "C" void s3_42DDC(void *) __asm__("func_000021EC");
extern "C" void s4_42DDC(char *t) __asm__("func_00042DDC");
extern "C" void s4_42DDC(char *t) {
    *(void **)t = &D_000D7690;
    s1_42DDC(t + 0x1A0);
    s2_42DDC(t + 0x190);
    s2_42DDC(t + 0x180);
    s2_42DDC(t + 0x170);
    s2_42DDC(t + 0x160);
    s2_42DDC(t + 0x150);
    s3_42DDC(t + 4);
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00042DDC);
#endif

#if FW_VERSION < 282
void func_00042E4C(struct Unk_vt_func_00042E4C_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), (0x14 + LAYOUT_201_P4))();
}
#else
void func_00042E4C(struct Unk_vt_func_00042E4C_arg0 **arg0) {
    (*arg0)->unk18();
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11HandlerProcEPNS_7PhEventE);

#if FW_VERSION < 201
int paf::PhHandler::HandleFocusEvent(paf::PhEvent *e) {
    switch ((u32) *(u16 *) ((u8 *) e + 4)) {
    case 0x81:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x30)(this, e);
        return 1;
    case 0x82:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x2C)(this, e);
        return 1;
    case 0x83:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x28)(this, e);
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler16HandleFocusEventEPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043008);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004316C);

#if FW_VERSION < 282
int paf::PhHandler::HandleKeycodeEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x11:
        DoCallBack(0x10001, e);
        break;
    case 0x12:
        DoCallBack(0x10002, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler18HandleKeycodeEventEPNS_7PhEventE);
#endif

#if FW_VERSION < 282
int paf::PhHandler::HandleAnalogEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x21:
        DoCallBack(0x10006, e);
        break;
    case 0x22:
        DoCallBack(0x10007, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler17HandleAnalogEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler16HandlePointEventEPNS_7PhEventE);
#endif

#if FW_VERSION < 282
s32 paf::PhHandler::HandlePointEvent(paf::PhEvent* cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    u32 temp_a0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x1000B, (paf::PhEvent*) (arg1));
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x40000);
    }
    return 1;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler16HandleStateEventEPNS_7PhEventE);

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler18HandleCommandEventEPNS_7PhEventE);
#else
s32 paf::PhHandler::HandleCommandEvent(paf::PhEvent* cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    u32 temp_a0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x2000E, (paf::PhEvent*) (arg1));
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}

int paf::PhHandler::HandleSystemEvent(paf::PhEvent* cxxp1) {
    void *self = (void *) this;
    void *arg1 = (void *) cxxp1;
    u32 temp_a0;

    _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE((s32) self, 0x20000, (s32) arg1);
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler17HandleSystemEventEPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043550);

int paf::PhHandler::IsCallBack(int id) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_00043550(this, id, &first, &last) < 0) {
        return 0;
    }
    for (; first != last; first++) {
        if (first.p->id == id) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043A40);

void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x100000, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (arg1), (void*) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043CC0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00043DB4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_DDA68BE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler11KillTimerCBEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler9IsTimerCBEi);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CF6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000440BC);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7678);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D034);

s32 paf::PhHandler::PauseTimerAll() {
    struct Unk_scePaf_01CF521E_0 *arg0 = (struct Unk_scePaf_01CF521E_0 *) this;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk10;
    var_a1 = 1;
    if ((((u32) temp_v0 >> 0x10) & 1) == 0) {
        arg0->unk10 = temp_v0 | 0x10000;
        var_a1 = 0;
    }
    return var_a1;
}

s32 paf::PhHandler::StartTimerAll() {
    void *arg0 = (void *) this;
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 & 0xFFFEFFFF);
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D198);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D268);

void func_0005D2EC(void) {
    func_0005D268(1, 0xFFFF);
}

void func_0005D30C(void) {
    func_0005D268(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D32C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BC24);

s32 func_0005BD9C(void *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if (((temp_v0 >> 0x10) & 1) == 0) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 | 0x10000);
        var_a1 = 0;
    }
    return var_a1;
}

s32 func_0005BDC8(void *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 & 0xFFFEFFFF);
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044194);

s32 paf::PhHandler::PauseTimerAll() {
    struct Unk_scePaf_01CF521E_0 *arg0 = (struct Unk_scePaf_01CF521E_0 *) this;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = arg0->unk10;
    var_a1 = 1;
    if (__builtin_allegrex_ext(temp_v0, 0x10, 1) == 0) {
        arg0->unk10 = (s32) (temp_v0 | 0x10000);
        var_a1 = 0;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhHandler13StartTimerAllEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000442F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000443B8);

void func_00044450(void) {
    func_000443B8(1, 0xFFFF);
}

void func_00044470(void) {
    func_000443B8(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044490);
#endif

void func_00044510(struct Unk_func_00044510_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct S_00044520 { void *p; s32 n; };
extern "C" void fr_00044520(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00044520_s92(S_00044520 *t) __asm__("func_00044520");
extern "C" void func_00044520_s92(S_00044520 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00044520(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044520);
#endif

#if FW_VERSION == 100
struct N_00044560 { N_00044560 *a; N_00044560 *b; };
struct H_00044560 { N_00044560 *a; N_00044560 *b; };
extern "C" void *m_00044560(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00044560_s92(H_00044560 *t) __asm__("func_00044560");
extern "C" void func_00044560_s92(H_00044560 *t) {
    t->b = 0;
    t->a = (N_00044560 *) m_00044560(0x38);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044560);
#endif

#if FW_VERSION == 100
extern "C" void x4459Ca(void *) __asm__("sce_paf_private_free2");
extern "C" const u32 x4459Cv __asm__("D_000D7F58");
extern "C" void x4459Cx(char **self) __asm__("func_0004459C");
extern "C" void x4459Cx(char **self) {
    char *head = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        *(const u32 **)(n + 0xC) = &x4459Cv;
        char *next = *(char **)(n + 4);
        x4459Ca(n);
        n = next;
        head = self[0];
    }
    x4459Ca(head);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004459C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D4A0);
#endif

#if FW_VERSION == 100
struct H_4604 { int a, b, c; };
struct E_4604 { int a, b, c; unsigned char d; };
struct V_4604 { E_4604 *d; int n; int cap; };
extern "C" void gr_4604(V_4604 *, int) __asm__("func_000448F4");
extern "C" void fp_4604(V_4604 *v, E_4604 *x) __asm__("func_00044604");
extern "C" void fp_4604(V_4604 *v, E_4604 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_4604(v, v->cap + 10);
    E_4604 *p = v->d + v->n;
    if (p) { *(H_4604 *)p = *(H_4604 *)x; p->d = x->d; }
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044604);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044698);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000447A0);

#if FW_VERSION == 100
extern M2C_UNK D_000D7F58;
extern "C" void free2_44880(void *) __asm__("sce_paf_private_free2");

extern "C" void ***func_00044880(void ***arg0, void *arg1, void **arg2) {
    void **n = (void **) *arg2;
    void **next = (void **) n[1];
    void **prev = (void **) n[0];

    n[3] = &D_000D7F58;
    *next = prev;
    ((void **) n[0])[1] = next;
    free2_44880(n);
    *arg0 = next;
    ((s32 *) arg1)[1] = ((s32 *) arg1)[1] - 1;
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044880);

#endif
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000448F4);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D8F8);

void ***func_0005D9A4(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    temp_a1 = M2C_FIELD(temp_v1, void **, 0);
    *temp_s0 = temp_a1;
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA0C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA48);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000449D0);

void ***func_00044A7C(void ***arg0, struct Unk_func_00044A7C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00044A7C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044AE4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044B20);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7690);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D76D8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044B78);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D76F0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7700);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7710);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3CA8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7720);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7724);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3CB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F1D6C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001045A4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7730);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7758);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D775C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7764);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7768);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D776C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00044E40);

#if FW_VERSION == 100
extern "C" void r48020(char *) __asm__("func_00048020");
extern "C" void r47FD0(char *) __asm__("func_00047FD0");
extern "C" void rA8F8(char *) __asm__("func_0000A8F8");
extern "C" void func_00045088(char *o) {
    void (*cb)(void *) = *(void (**)(void *)) (o + 0xE0);
    if (__builtin_expect(cb != 0, 0)) cb(*(void **) (o + 0xF4));
    r48020(o + 0xC8);
    r47FD0(o + 0xB8);
    rA8F8(o + 0xAC);
    rA8F8(o + 0xA0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045088);
#endif

#if FW_VERSION == 100
extern "C" void func_00045110(char *o) {
    void (*cb)(void *) = *(void (**)(void *)) (o + 0xE0);
    if (__builtin_expect(cb != 0, 0)) cb(*(void **) (o + 0xF4));
    r48020(o + 0xC8);
    r47FD0(o + 0xB8);
    rA8F8(o + 0xAC);
    rA8F8(o + 0xA0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045110);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045198);

#if FW_VERSION == 100
struct T_000451D8; struct W_000451D8;
extern "C" void st_000451D8(void *, int, float, void (*)(W_000451D8 *, T_000451D8 *, int, void *), void *) __asm__("_ZN3paf8PhWidget10SetTimeoutEifPFvPS0_PNS_7PhTimerEiPvES4_");
extern "C" void cb_000451D8(W_000451D8 *, T_000451D8 *, int, void *) __asm__("func_00046540");
extern "C" void func_000451D8_s92(char *o, void *a) __asm__("func_000451D8");
extern "C" void func_000451D8_s92(char *o, void *a) { st_000451D8(*(void **)(o + 0x80), 0, *(float *)(*(char **)(o + 0xEC) + 0x64), cb_000451D8, a); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000451D8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004520C);

#if FW_VERSION < 282
void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, u8 *), (0x94 + LAYOUT_201_P4))(temp_a0, 0x12, &arg0->pad0[0x60]);
}
#else
void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    struct Unk_vt_func_000452E0_temp_a0 **temp_a0;

    temp_a0 = arg0->unk8C;
    (*temp_a0)->unk98(temp_a0, 0x12, (u8 *)arg0 + 0x60);
}
#endif

#if FW_VERSION == 100
extern "C" float dA1(char *p) __asm__("func_00045310");
extern "C" float dA1(char *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)(p + 0x98)) {
        f = *(float *)(*(char **)(p + 0xEC) + 0x54);
        v[1] = f;
    }
    __asm__ volatile("" : : "r"(v));
    return f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045310);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045334);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004540C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045560);

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 c_0005D0C4(void *) __asm__("_ZNK3paf6PhText12GetLineCountEv");
extern "C" s32 func_0005D0C4_s92(char *p) __asm__("func_0005D0C4");
extern "C" s32 func_0005D0C4_s92(char *p) { return (u32) c_0005D0C4(*(void **)(p + 0x8C)) < 2; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D0C4);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000428FC);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D0E4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045AD0);
#endif

#if FW_VERSION == 100
struct T_x45D94; struct W_x45D94;
extern "C" void sf45D94x(void *, float, bool, int) __asm__("_ZN3paf8PhWidget8ShowFadeEfbi");
extern "C" void st45D94x(void *, int, float, void (*)(W_x45D94 *, T_x45D94 *, int, void *), void *) __asm__("_ZN3paf8PhWidget10SetTimeoutEifPFvPS0_PNS_7PhTimerEiPvES4_");
extern "C" void cb45D94x(W_x45D94 *, T_x45D94 *, int, void *) __asm__("func_00045E0C");
extern "C" void x45D94x(void *w, int, int, char *o) __asm__("func_00045D94");
extern "C" void x45D94x(void *w, int, int, char *o) {
    sf45D94x(*(void **)(o + 0x84), *(float *)(*(char **)(o + 0xEC) + 0x64), true, 0);
    st45D94x(w, 1, 0.0f, 0, 0);
    register char *q __asm__("$3") = *(char **)(o + 0xEC);
    st45D94x(*(void **)(o + 0x80), 2, *(float *)(q + 0x64), cb45D94x, o);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045D94);
#endif

#if FW_VERSION == 100
struct T_00045E0C; struct W_00045E0C;
extern "C" void st_00045E0C(void *, int, float, void (*)(W_00045E0C *, T_00045E0C *, int, void *), void *) __asm__("_ZN3paf8PhWidget10SetTimeoutEifPFvPS0_PNS_7PhTimerEiPvES4_");
extern "C" void func_00045E0C_s92(void *o, int a, int b, char *d) __asm__("func_00045E0C");
extern "C" void func_00045E0C_s92(void *o, int a, int b, char *d) { d[0xF0] = 1; st_00045E0C(o, 2, 0.0f, 0, 0); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E0C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E3C);
#else
void func_00045E3C(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x90) = 0;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045E44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00045F70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046060);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046150);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F0A0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046280);
#endif

void func_000463D4(void) {
}

void func_000463DC(void) {
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000463E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004648C);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046540);
#else
void func_00046540(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg3, s32 *, 0x80);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046578);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F444);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F464);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004662C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004664C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046694);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046888);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000469D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046AC8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046BF0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00046D58);

void func_00047124(s32 arg0) {
    func_000481B0(arg0 + 0xAC);
    func_0004540C(arg0);
}

#if FW_VERSION == 100
struct V_6741 { float x, y; s32 z; float w; char b; };
extern "C" void c_4540C_6741(void *) __asm__("func_0004540C");
extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    c_4540C_6741(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_6741C662);

#endif
#if FW_VERSION < 201
void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    s32 p = *(s32 *) ((u8 *) this + 0x88);

    if (p != 0) {
        vec4 color(r, g, b, a);

        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x50)(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10MessageBox8SetColorEffff);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E584);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004722C);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_09AC6844);
#else
void scePaf_09AC6844(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xE8) = fparg0;
    func_0004540C((s32) arg0);
}
#endif

void func_00047288(struct Unk_func_00047288_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047290);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000473D0);

#if FW_VERSION < 201
int paf::MessageBox::HideDelete() {
    s32 p = *(s32 *) ((u8 *) this + 0x90);

    if (p != 0) {
        ((paf::PhHandler *) p)->SetCallBack(0x100001, 0, 0);
        if (*(u32 *) (*(u8 **) ((u8 *) this + 0x80) + 0x14) & 0x80) {
            (*(paf::PhWidget **) ((u8 *) this + 0x90))->SetFocus(0, true);
        }
    }
    func_000473D0(this);
    return func_000451D8(this, this);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10MessageBox10HideDeleteEv);
#endif

void func_00047530(struct Unk_func_00047530_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00047588(arg0, arg1, arg2, 0, arg3, (s32) &D_000E1094, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00047588(arg0, arg1, arg2, arg3, arg4, (s32) &D_000E1094, arg5);
}

#if FW_VERSION == 100
extern "C" s32 c_x47588x(s32, s32, s32, s32, s32, s32, s32, s32, float, s32) __asm__("scePaf_6840D208");
extern const char k_x47588x __asm__("D_000E1094");
extern "C" s32 x47588x(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) __asm__("func_00047588");
extern "C" s32 x47588x(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return c_x47588x(a, b, c, d, e, (s32)&k_x47588x, 0, 0, 0.0f, g);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047588);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_6840D208);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060588);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060590);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000605A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000605B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000605D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000605EC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EB2C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EB34);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EB44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EB54);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EB74);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047880);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005ED00);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_F1546D14);

void _ZN3paf10MessageBox25SetQueryButtonInfoHandlerEPFbNS0_10ButtonTypeEPNS0_10ButtonInfoEE(s32 arg0) {
    D_000E1100 = arg0;
}

void func_00047BB4(s32 arg0) {
    D_000E1F28 = arg0;
}

void _ZN3paf10MessageBox30SetQueryProgressBarInfoHandlerEPFvPNS0_15ProgressBarInfoEE(s32 arg0) {
    D_000E1F2C = arg0;
}

void _ZN3paf10MessageBox25SetMessageBoxSoundHandlerEPFvNS0_9SoundTypeEE(s32 arg0) {
    D_000E1F30 = arg0;
}

void func_00047BD8(struct Unk_func_00047BD8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_000E1094;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_FE575092);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_6C3BBB68);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_FA05BF7B);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047F00);

void func_00047F80(void) {
    func_00047F00(1, 0xFFFF);
}

void func_00047FA0(void) {
    func_00047F00(0, 0xFFFF);
}

void func_00047FC0(struct Unk_func_00047FC0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct S_00047FD0 { void *p; s32 n; };
extern "C" void fr_00047FD0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00047FD0_s92(S_00047FD0 *t) __asm__("func_00047FD0");
extern "C" void func_00047FD0_s92(S_00047FD0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00047FD0(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00047FD0);
#endif

void func_00048010(struct Unk_func_00048010_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct S_00048020 { void *p; s32 n; };
extern "C" void fr_00048020(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00048020_s92(S_00048020 *t) __asm__("func_00048020");
extern "C" void func_00048020_s92(S_00048020 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00048020(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048020);
#endif

void ***func_00048060(void ***arg0, struct Unk_func_00048060_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00048060_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION == 100
struct E_80C8 { void *a; };
struct V_80C8 { E_80C8 *d; int n; int cap; };
extern "C" void gr_80C8(V_80C8 *, int) __asm__("func_000482CC");
extern "C" void fp_80C8(V_80C8 *v, E_80C8 *x) __asm__("func_000480C8");
extern "C" void fp_80C8(V_80C8 *v, E_80C8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_80C8(v, v->cap + 10);
    E_80C8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000480C8);
#endif

#if FW_VERSION == 100
struct E_813C { void *a; };
struct V_813C { E_813C *d; int n; int cap; };
extern "C" void gr_813C(V_813C *, int) __asm__("func_0004838C");
extern "C" void fp_813C(V_813C *v, E_813C *x) __asm__("func_0004813C");
extern "C" void fp_813C(V_813C *v, E_813C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_813C(v, v->cap + 10);
    E_813C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004813C);
#endif

#if FW_VERSION == 100
struct Ss_81B0 { char *d; int n; };
extern "C" void fs_81B0(void *) __asm__("sce_paf_private_free2");
extern "C" void *ms_81B0(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void cs_81B0(void *, void *, unsigned) __asm__("sce_paf_private_memcpy");
extern "C" Ss_81B0 *fz_81B0(Ss_81B0 *t, Ss_81B0 *o) __asm__("func_000481B0");
extern "C" Ss_81B0 *fz_81B0(Ss_81B0 *t, Ss_81B0 *o) {
    if (t->d != (char*)&D_000E6034) fs_81B0(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_000E6034;
        t->n = 0;
        return t;
    }
    char *p = (char *)ms_81B0((n + 1) << 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    cs_81B0(p, o->d, m * 2 + 2);
    return t;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000481B0);
#endif

#if FW_VERSION == 100
struct N_0004824C { N_0004824C *a; N_0004824C *b; s32 v; };
struct H_0004824C { N_0004824C *h; s32 n; };
extern "C" void *ma_0004824C(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004824C_s92(H_0004824C *t, s32 *s) __asm__("func_0004824C");
extern "C" void func_0004824C_s92(H_0004824C *t, s32 *s) {
    N_0004824C *n = (N_0004824C *) ma_0004824C(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004824C);
#endif

#if FW_VERSION == 100
struct V_000482CC { void **d; int n; int cap; };
extern "C" void *ma_000482CC(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_000482CC(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_000482CC(V_000482CC *, int) __asm__("func_000482CC");
extern "C" void gr_000482CC(V_000482CC *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_000482CC(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_000482CC(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        fr_000482CC(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000482CC);
#endif

#if FW_VERSION == 100
struct V_0004838C { void **d; int n; int cap; };
extern "C" void *ma_0004838C(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_0004838C(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_0004838C(V_0004838C *, int) __asm__("func_0004838C");
extern "C" void gr_0004838C(V_0004838C *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_0004838C(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_0004838C(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        fr_0004838C(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004838C);
#endif

#if FW_VERSION == 100
struct N_0004844C { N_0004844C *a; N_0004844C *b; };
struct H_0004844C { N_0004844C *a; N_0004844C *b; };
extern "C" void *sce_paf_private_malloc2_0004844C(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004844C_s92(H_0004844C *t) __asm__("func_0004844C");
extern "C" void func_0004844C_s92(H_0004844C *t) {
    t->b = 0;
    t->a = (N_0004844C *) sce_paf_private_malloc2_0004844C(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004844C);
#endif

#if FW_VERSION == 100
struct N_00048488 { N_00048488 *a; N_00048488 *b; };
struct H_00048488 { N_00048488 *a; N_00048488 *b; };
extern "C" void fr_00048488(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00048488_s92(H_00048488 *t) __asm__("func_00048488");
extern "C" void func_00048488_s92(H_00048488 *t) {
    N_00048488 *h = t->a;
    N_00048488 *n = h->b;
    while (n != h) {
        N_00048488 *nx = n->b;
        fr_00048488(n);
        n = nx;
        h = t->a;
    }
    fr_00048488(h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048488);
#endif

void func_000484E0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_00048500(void) {
    sce_paf_private_free();
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004851C);

void func_0004874C(float arg0) {
}

#if FW_VERSION == 100
extern s32 D_000E1F34;
extern "C" void e1_48754() __asm__("func_00049444");
extern "C" void e2_48754(s32) __asm__("func_00057268");
extern "C" void e3_48754(s32) __asm__("func_0003F07C");
extern "C" void e4_48754(float x) __asm__("func_00048754");
extern "C" void e4_48754(float x) {
    e1_48754();
    func_000515BC(x);
    func_0003EFA4();
    e2_48754(D_000E1F34);
    e3_48754(D_000E1F34);
    func_00069C78(D_000E1784);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048754);
#endif

#if FW_VERSION == 100
extern "C" void g_000487AC(s32) __asm__("func_0003F408");
extern "C" void func_000487AC_s92() __asm__("func_000487AC");
extern s32 D_000E1F34;
extern "C" void func_000487AC_s92() {
    g_000487AC(D_000E1F34);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000487AC);
#endif

#if FW_VERSION == 100
extern "C" void c1_000487D0(void) __asm__("func_0004874C");
extern "C" void c2_000487D0(float) __asm__("func_00048754");
extern "C" void c3_000487D0(float) __asm__("func_000487AC");
extern "C" void func_000487D0_s92(float x) __asm__("func_000487D0");
extern "C" void func_000487D0_s92(float x) { c1_000487D0(); c2_000487D0(x); c3_000487D0(x); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000487D0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048804);

#if FW_VERSION == 100
void func_0005FAC4(void) {
    func_00051570();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005FAC4);
#endif

void func_000488EC(float arg0) {
    func_000515A4(arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048908);

#if FW_VERSION == 100
extern "C" void ph489(void *, u32, u32, u32, s32, s32, s32, s32) __asm__("_ZN3paf7PhEventC1Ejjjiiii");
extern "C" void a3EDF4(void *) __asm__("func_0003EDF4");
extern "C" void func_000489A4(u32 type, s32 a, s32 b, s32 c) {
    u32 ev[8];
    ph489(ev, type, 0x100000, 0, a, b, c, 0);
    a3EDF4(ev);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000489A4);
#endif

#if FW_VERSION == 100
extern "C" void xEvC1_PS(void *, u32, u32, u32, s32, s32, s32, s32) __asm__("_ZN3paf7PhEventC1Ejjjiiii");
extern "C" void xEDF4_PS(void *) __asm__("func_0003EDF4");
extern "C" void dPS(u32 a, s32 b, s32 c) __asm__("PhiPostSystemEvent");
extern "C" void dPS(u32 a, s32 b, s32 c) {
    char ev[0x20];
    xEvC1_PS(ev, a, 0x200000, 0, b, c, 0, 0);
    xEDF4_PS(ev);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", PhiPostSystemEvent);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000616A4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048A24);
#endif

#if FW_VERSION == 100
extern char D_75C0_00048A68[] __asm__("D_000D75C0");
extern "C" void g_00048A68(int *, void *) __asm__("func_00048DE8");
extern "C" void h_00048A68(int *, void *) __asm__("func_00048DF8");
extern "C" void func_00048A68_s92(int *r, void *a) __asm__("func_00048A68");
extern "C" void func_00048A68_s92(int *r, void *a) { int t[2]; r[0] = (int)D_75C0_00048A68; g_00048A68(r + 1, t); h_00048A68(r + 1, a); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048A68);
#endif

#if FW_VERSION == 100
extern char D_75C0_00048AB8[] __asm__("D_000D75C0");
extern "C" void g_00048AB8(int *, void *) __asm__("func_00048DE8");
extern "C" void h_00048AB8(int *, void *) __asm__("func_00048DF8");
extern "C" void func_00048AB8_s92(int *r, void *a) __asm__("func_00048AB8");
extern "C" void func_00048AB8_s92(int *r, void *a) { int t[2]; r[0] = (int)D_75C0_00048AB8; g_00048AB8(r + 1, t); h_00048AB8(r + 1, a); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048AB8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048B08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048B70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005FD88);

#if FW_VERSION == 100
extern "C" void func_00049178(s32, s32);
extern "C" s32 func_00048C48(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_00049178(a + 4, b);
        r = 1;
    }
    return r;
}
#else
#if FW_VERSION == 100
extern "C" void hB1(char *) __asm__("func_00049178");
extern "C" s32 dB1(char *p, s32 f) __asm__("func_00048C48");
extern "C" s32 dB1(char *p, s32 f) {
    register s32 r __asm__("$3") = 0;
    if (__builtin_expect(f, 1)) {
        hB1(p + 4);
        r = 1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048C48);
#endif
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048C78);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006196C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048CEC);
#endif

void func_00048DE8(struct Unk_func_00048DE8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00048DF8(struct Unk_func_00048DF8_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_0004922C((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048E2C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048F80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049178);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004922C);

#if FW_VERSION == 100
extern "C" void c49358a(void) __asm__("func_00067028");
extern "C" void c49358b(void *, void *) __asm__("func_000509A0");
extern "C" void c49358c(void *) __asm__("func_00050A30");
extern void *x49358g __asm__("D_0010FA50");
extern void *x49358h __asm__("D_0010FA6C");
extern "C" s32 x49358x(void *a, void *b) __asm__("func_00049358");
extern "C" s32 x49358x(void *a, void *b) {
    x49358h = a;
    c49358a();
    void *g = x49358g;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        c49358b(g, b);
        x49358g = g;
        if (!g) return -1;
    }
    c49358c(g);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049358);
#endif

#if FW_VERSION == 100
extern void *x493D4d __asm__("D_0010FA50");
extern s32 x493D4e __asm__("D_0010FA6C");
extern "C" void x493D4a(void *) __asm__("func_0006793C");
extern "C" void x493D4c(void) __asm__("func_00067078");
extern "C" s32 x493D4b(void) __asm__("func_000493D4");
extern "C" s32 x493D4b(void) {
    x493D4a(x493D4d);
    if (x493D4d) {
        (*(void (**)(void *))(*(char **)x493D4d + 4))(x493D4d);
    }
    x493D4d = 0;
    x493D4c();
    x493D4e = 0;
    func_0005913C();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000493D4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049444);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060518);
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
extern "C" s32 g1_00060560 __asm__("D_0010EDE8");
extern "C" s32 g2_00060560 __asm__("D_0010EDEC");
extern "C" void func_00060560_s92(s32 a, s32 b) __asm__("func_00060560");
extern "C" void func_00060560_s92(s32 a, s32 b) { g1_00060560 = a; g2_00060560 = b; }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060560);
#endif
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000494B8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77D0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77D4);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3D60);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3DE0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3E68);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3EA0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3F1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D3F9C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4024);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5C44);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D405C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104640);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F1E8C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104740);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104774);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001047EC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2038);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F20BC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2130);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0370);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F20F0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001046BC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104740);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104774);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001047EC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104868);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001048EC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104920);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D77E0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7860);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D78E8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7920);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D799C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7A1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7AA4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7ADC);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7B58);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000621EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006235C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000624CC);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060610);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006075C);

#if FW_VERSION == 100
void fn_A8F8_608A8(void *) __asm__("func_0000A8F8");
extern char k1_608A8[] __asm__("D_000D7C38");
extern char k2_608A8[] __asm__("D_000D7588");
extern "C" void func_000608A8(void *p) {
    char *t = (char *)p;
    *(void **)t = k1_608A8;
    func_0004C4D8((s32)t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    func_0004CDAC(t + 0x178);
    func_0004C884(t + 0x16C);
    func_0004132C(t + 0x40);
    fn_A8F8_608A8(t + 0x34);
    *(void **)t = k2_608A8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000608A8);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049554);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000496C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049834);
#endif

#if FW_VERSION == 100
extern "C" void o1_49898(void *) __asm__("func_0004C4D8");
extern "C" void o2_49898(void *) __asm__("func_0004CDAC");
extern "C" void o3_49898(void *) __asm__("func_0004C884");
extern "C" void o4_49898(void *) __asm__("func_0004132C");
extern "C" void o5_49898(void *) __asm__("func_0000A8F8");
extern "C" void o6_49898(char *t) __asm__("func_00049898");
extern "C" void o6_49898(char *t) {
    *(void **)t = &D_000D7C38;
    o1_49898(t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    o2_49898(t + 0x178);
    o3_49898(t + 0x16C);
    o4_49898(t + 0x40);
    o5_49898(t + 0x34);
    *(void **)t = &D_000D7588;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049898);
#endif

#if FW_VERSION == 100
extern "C" void o1_498FC(void *) __asm__("func_0004C4D8");
extern "C" void o2_498FC(void *) __asm__("func_0004CDAC");
extern "C" void o3_498FC(void *) __asm__("func_0004C884");
extern "C" void o4_498FC(void *) __asm__("func_0004132C");
extern "C" void o5_498FC(void *) __asm__("func_0000A8F8");
extern "C" void o6_498FC(char *t) __asm__("func_000498FC");
extern "C" void o6_498FC(char *t) {
    *(void **)t = &D_000D7C38;
    o1_498FC(t);
    sceKernelDeleteSema(*(s32 *)(t + 0x18C));
    o2_498FC(t + 0x178);
    o3_498FC(t + 0x16C);
    o4_498FC(t + 0x40);
    o5_498FC(t + 0x34);
    *(void **)t = &D_000D7588;
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000498FC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049968);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062660);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060A3C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000499C8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049D40);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060D80);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049DA4);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062A40);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060DE4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049E08);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E4C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E54);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E68);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060E80);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049EAC);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060F8C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060FAC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00049FE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A0A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A184);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062E78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062E88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062E98);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062EA8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062EB8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006121C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006122C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006123C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006124C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006125C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A290);

#if FW_VERSION == 100
extern "C" void hI7a(char *) __asm__("func_0004177C");
extern "C" float hI7b(char *) __asm__("func_00041D80");
extern "C" void hI7c(char *) __asm__("func_0004C594");
extern "C" void hI7d(char *, s32) __asm__("func_000494B8");
extern "C" s32 dI7(char *p) __asm__("func_0004A54C");
extern "C" s32 dI7(char *p) {
    hI7a(p + 0x40);
    *(float *)(p + 0x154) = hI7b(p + 0x40);
    hI7c(p);
    hI7d(p, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A54C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A5A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A65C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A6D8);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000474A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A76C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A7D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004AC28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B354);

#if FW_VERSION == 100
extern "C" void hF4(char *) __asm__("func_0004C594");
extern "C" void dF4(char *p, float x) __asm__("func_0004B43C");
extern "C" void dF4(char *p, float x) {
    if (x < 0.0f) x = 0.0f;
    if (*(float *)(p + 0x14C) != x) {
        *(float *)(p + 0x14C) = x;
        hF4(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B43C);
#endif

#if FW_VERSION < 201
int paf::PhSText::SetColumnOffset(float off) {
    /* typed fields change the code (one lhu for both flags, other scheduling): offsets as in the asm */
    if (*(float *) ((u8 *) this + 0x148 + PAF_P4_150) != off) {
        *(float *) ((u8 *) this + 0x148 + PAF_P4_150) = off;
        func_000494B8(this, (*((u8 *) this + 0x7C) != 0 || *((u8 *) this + 0x7D) != 0) ? 1 : 2);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhSText15SetColumnOffsetEf);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B508);
#else
s32 func_0004B508(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = -1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x38) >= arg1) {
        if (M2C_FIELD(arg0, u32 *, 0x158) != arg1) {
            goto block_3;
        }
        if (M2C_FIELD(arg0, s32 *, 0x184) & 0x20) {
block_3:
            M2C_FIELD(arg0, u32 *, 0x158) = arg1;
            M2C_FIELD(arg0, s32 *, 0x184) = (s32) (M2C_FIELD(arg0, s32 *, 0x184) & ~0x20);
            func_0004C5FC((s32) arg0);
        }
        D_0010FA54 = 0;
        var_a2 = 0;
    }
    return var_a2;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B570);

#if FW_VERSION == 100
extern s32 x4B5D0a __asm__("D_0010FA54");
extern "C" void x4B5D0b(char *) __asm__("func_0004C5FC");
extern "C" s32 x4B5D0c(char *self, u32 n) __asm__("func_0004B5D0");
extern "C" s32 x4B5D0c(char *self, u32 n) {
    if (*(u32 *)(self + 0x184) & 0x20) return -2;
    if (n == 0) return 0;
    u32 cur = *(u32 *)(self + 0x158);
    u32 lim = *(u32 *)(self + 0x38);
    if (lim < cur + n) n = lim - cur;
    *(u32 *)(self + 0x158) = cur + n;
    x4B5D0b(self);
    x4B5D0a = 0;
    return n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B5D0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B644);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B6BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B744);

#if FW_VERSION == 100
void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x158), arg1);
}
#else
void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((s32) arg0, arg0->unk15C, arg1);
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B8A0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B99C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B9F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BB04);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062BC4);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BC50);
#endif

#if FW_VERSION == 100
s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x184) == 0;
}
#else
s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0) {
    return arg0->unk188 == 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00048B34);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BF08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064AB4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062E08);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BE40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BF08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004BFE4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C098);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C148);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C310);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C4D8);

#if FW_VERSION == 100
extern "C" float x4C594a(float) __asm__("sce_paf_private_floorf");
extern "C" void x4C594b(char *self) __asm__("func_0004C594");
extern "C" void x4C594b(char *self) {
    float fl = x4C594a(*(float *)(self + 0x14C));
    float fr = *(float *)(self + 0x14C) - fl;
    float w = *(float *)(self + 0x154);
    float t = w * fr;
    if (0.0f < w) {
        float k = *(float *)(self + 0x78);
        *(float *)(self + 0x150) = (*(float *)(self + 0x124) + k + t) / (w + k);
    } else {
        *(float *)(self + 0x150) = 0.0f;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C594);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C5FC);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000634EC);
#endif

#if FW_VERSION == 100
void func_00063564(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065238);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065274);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C6E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C754);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C790);
#endif

void func_0004C7A0(struct Unk_func_0004C7A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C7B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C884);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C958);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065614);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000638DC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CC50);

#if FW_VERSION == 100
struct N_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
struct H_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
extern "C" void *sce_paf_private_malloc2_0004CD70(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004CD70_s92(H_0004CD70 *t) __asm__("func_0004CD70");
extern "C" void func_0004CD70_s92(H_0004CD70 *t) {
    t->b = 0;
    t->a = (N_0004CD70 *) sce_paf_private_malloc2_0004CD70(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CD70);
#endif

#if FW_VERSION == 100
struct N_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
struct H_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
extern "C" void fr_0004CDAC(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0004CDAC_s92(H_0004CDAC *t) __asm__("func_0004CDAC");
extern "C" void func_0004CDAC_s92(H_0004CDAC *t) {
    N_0004CDAC *h = t->a;
    N_0004CDAC *n = h->b;
    while (n != h) {
        N_0004CDAC *nx = n->b;
        fr_0004CDAC(n);
        n = nx;
        h = t->a;
    }
    fr_0004CDAC(h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CDAC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CE04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CE60);

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063DD0);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063D0C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004CF60);
#endif

void ***func_0004D058(void ***arg0, struct Unk_func_0004D058_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0004D058_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION == 100
struct N_0004D0C0 { N_0004D0C0 *a; N_0004D0C0 *b; s32 v; };
struct H_0004D0C0 { N_0004D0C0 *h; s32 n; };
extern "C" void *ma_0004D0C0(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004D0C0_s92(H_0004D0C0 *t, s32 *s) __asm__("func_0004D0C0");
extern "C" void func_0004D0C0_s92(H_0004D0C0 *t, s32 *s) {
    N_0004D0C0 *n = (N_0004D0C0 *) ma_0004D0C0(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D0C0);
#endif

#if FW_VERSION == 100
struct Ndq_0004D140 { Ndq_0004D140 *prev; Ndq_0004D140 *next; int val; };
struct Lsq_0004D140 { Ndq_0004D140 *head; int n; };
struct Itq_0004D140 { Ndq_0004D140 *p; };
extern "C" void *mq_0004D140(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" Itq_0004D140 *fq_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x) __asm__("func_0004D140");
extern "C" Itq_0004D140 *fq_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x) {
    Ndq_0004D140 *at = pos->p;
    Ndq_0004D140 *n = (Ndq_0004D140 *)mq_0004D140(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_0004D140 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D140);
#endif

#if FW_VERSION == 100
extern "C" void x4D1D0a(void *) __asm__("sce_paf_private_free2");
extern "C" char **x4D1D0b(char **self) __asm__("func_0004D1D0");
extern "C" char **x4D1D0b(char **self) {
    register char *head __asm__("$3") = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        x4D1D0a(n);
        head = self[0];
        n = next;
    }
    __asm__("" : "+r"(head));
    *(char **)(head + 4) = head;
    self[1] = 0;
    __asm__ volatile("" ::: "memory");
    register char **r __asm__("$2") = (char **)self[0];
    *r = (char *)r;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D1D0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D22C);

#if FW_VERSION == 100
s32 func_00064054(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0 & 0xFFFF;
    switch (var_a0) {                               /* irregular */
    case 0:
        var_a0 = 0x25C1;
        break;
    case 10:
        var_a0 = 0x21E9;
        break;
    }
    return var_a0;
}
#endif

#if FW_VERSION < 282
void func_00064074(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00064084(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064094);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064100);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006416C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004A240);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066028);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064310);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D2AC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D364);

void func_0004D3B4(struct Unk_func_0004D3B4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_0004D3C4(struct Unk_func_0004D3C4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D3D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D4D0);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066348);
#else
void func_000645FC(void) {
    func_0004D604();
}
#endif

void func_0004D5E8(void) {
    func_0004D604();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D604);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000663F8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000646A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D67C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7C38);

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104A88);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F22E8);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104B18);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104B1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104B7C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7D38);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104BB4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D818);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000648F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066800);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066D20);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064A90);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064F98);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004D8F0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004DA80);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004DFFC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E188);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E1D8);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065154);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067054);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065258);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E228);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E344);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E470);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E50C);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004B554);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000672F0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065504);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E5E0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E830);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000677C0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000659E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006780C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065A54);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E9AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EB48);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EB9C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004EC48);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000679B0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065BF0);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065F6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068030);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006623C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004ECF4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F158);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F414);
#endif

#if FW_VERSION == 100
extern "C" void q1_4F574(void *, s32) __asm__("func_00050290");
extern "C" s32 q2_4F574(u32 *t, u32 x, s32 unused, u32 y) __asm__("func_0004F574");
extern "C" s32 q2_4F574(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[7] < x;
    if (x < t[8]) t[8] += y;
    if (x < t[7]) t[7] += y;
    q1_4F574(t, 0);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F574);
#endif

#if FW_VERSION == 100
s32 func_0004F5D4(struct Unk_func_0004F5D4_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    if ((var_v1 < arg2) && (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x20))) {
        func_00050290(arg0, 3);
        var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    }
    return var_v1 < arg1;
}
#else
s32 func_0004F5D4(struct Unk_func_0004F5D4_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = arg0->unk10;
    if ((var_v1 < arg2) && (arg1 < (u32) arg0->unk14)) {
        func_00050290(arg0, 3);
        var_v1 = arg0->unk10;
    }
    return var_v1 < arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006824C);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000663D0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F630);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F6EC);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066598);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004C7D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068500);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066680);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F7FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004F8EC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FAC4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FD48);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FF24);
#endif

#if FW_VERSION == 100
void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {

    } else {
        func_000F6390(arg2);
        sceGuDisable(9);
        func_00065898(M2C_FIELD(arg0, s32 *, 0x14), arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg0->unk8 == 0) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_00065898(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

#if FW_VERSION == 282
void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if ((arg0->unk8 == 0) || (arg0->unk44 == 0)) {

    } else {
        sceGuColor(arg2);
        sceGuDisable(9);
        func_0004E9AC(arg0->unk8, arg3, arg1, arg4, arg5, arg6);
    }
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004FFCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050088);

#if FW_VERSION == 100
void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) arg1->unk4;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) arg1->unk8;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) arg1->unkC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    arg0->unk30 = arg1->unk0;
    arg0->unk34 = arg1->unk4;
    arg0->unk38 = arg1->unk8;
    arg0->unk3C = arg1->unkC;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068D38);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068DB4);
#endif

#if FW_VERSION == 282
void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    arg0->unk30 = (s32) arg1->unk0;
    arg0->unk34 = (s32) arg1->unk4;
    arg0->unk38 = (s32) arg1->unk8;
    arg0->unk3C = (s32) arg1->unkC;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066EB8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00066F64);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050168);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000501E4);
#endif

s32 func_00050290(struct Unk_func_0004F5D4_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}

#if FW_VERSION < 282
void func_00067028(void) {
    void *temp_v0;

    if (D_0010FA70 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00064084(temp_v0);
        D_0010FA70 = temp_v0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067078);

void func_000670C8(void) {
    if (D_0010FA70 != NULL) {
        M2C_FIELD(D_0010FA70, s32 *, 8) = 0;
    }
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000502B0);

void func_000503E0(void) {
    func_000502B0(1, 0xFFFF);
}

void func_00050400(void) {
    func_000502B0(0, 0xFFFF);
}

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050420);

void func_0005045C(void **arg0) {
    void *temp_s0;
    struct Unk_func_0005045C_var_a0 *var_a0;
    struct Unk_func_0005045C_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free(var_a0);
}

void func_000504B4(struct Unk_func_000504B4_0 *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_000504B4_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050510);
#endif

void func_0005059C(struct Unk_func_0005059C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct S_000505AC { void *p; s32 n; };
extern "C" void fr_000505AC(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000505AC_s92(S_000505AC *t) __asm__("func_000505AC");
extern "C" void func_000505AC_s92(S_000505AC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_000505AC(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000505AC);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct S_000672A0 { void *p; s32 n; s32 z; };
extern "C" void fr_000672A0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000672A0_s92(S_000672A0 *t) __asm__("func_000672A0");
extern "C" void func_000672A0_s92(S_000672A0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_000672A0(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000672A0);
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000505EC);
#endif

#if FW_VERSION == 100
struct E_06E0 { float a[3]; };
struct V_06E0 { E_06E0 *d; int n; int cap; };
extern "C" void gr_06E0(V_06E0 *, int) __asm__("func_0006762C");
extern "C" void fp_06E0(V_06E0 *v, E_06E0 *x) __asm__("func_000506E0");
extern "C" void fp_06E0(V_06E0 *v, E_06E0 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_06E0(v, v->cap + 10);
    E_06E0 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000506E0);
#endif

#if FW_VERSION < 282
void func_00067380(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct S_00067390 { void *p; s32 n; };
extern "C" void fr_00067390(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00067390_s92(S_00067390 *t) __asm__("func_00067390");
extern "C" void func_00067390_s92(S_00067390 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00067390(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067390);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000691E4);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct S_000673D0 { void *p; s32 n; s32 z; };
extern "C" void fr_000673D0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000673D0_s92(S_000673D0 *t) __asm__("func_000673D0");
extern "C" void func_000673D0_s92(S_000673D0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_000673D0(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000673D0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067424);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct E_751C { void *a; };
struct V_751C { E_751C *d; int n; int cap; };
extern "C" void gr_751C(V_751C *, int) __asm__("func_00050844");
extern "C" void fp_751C(V_751C *v, E_751C *x) __asm__("func_0006751C");
extern "C" void fp_751C(V_751C *v, E_751C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_751C(v, v->cap + 10);
    E_751C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006751C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00069358);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00067590_v100);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006762C);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050764);
#endif

#if FW_VERSION == 100
struct V_00050844 { void **d; int n; int cap; };
extern "C" void *ma_00050844(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_00050844(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_00050844(V_00050844 *, int) __asm__("func_00050844");
extern "C" void gr_00050844(V_00050844 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_00050844(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_00050844(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        fr_00050844(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050844);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000695A0_h);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void c_A4810(void *, s32, s32, s32) __asm__("func_000A4810");
extern "C" void c_50EC8(void *, void *) __asm__("func_00050EC8");
extern "C" s32 c_Sema(char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" void c_A46F8(void *, void *, void *) __asm__("func_000A46F8");
extern "C" char D_000D7E50[], D_000D7E5C[];
struct S_677D0 {
    char *vt;
    s32 p4;
    char f8[12];
    char f14[12];
    s32 f20, f24;
    char f28[8];
    char f30;
};
extern "C" void func_000677D0(S_677D0 *self, s32 a1) {
    char t[16];
    c_A4810(self, a1, 0x1000, 0);
    self->vt = (char *)&D_000D7E70;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = c_Sema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    c_A46F8(self->f28, sp_, D_000D7E5C);
    self->f30 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000677D0);
#endif
#endif

#if FW_VERSION == 100
extern "C" void x509A0x(S_677D0 *self, s32 a1) __asm__("func_000509A0");
extern "C" void x509A0x(S_677D0 *self, s32 a1) {
    char t[16];
    c_A4810(self, a1, 0x1000, 0);
    self->vt = (char *)&D_000D7E70;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = c_Sema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    c_A46F8(self->f28, sp_, D_000D7E5C);
    self->f30 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000509A0);
#endif

#if FW_VERSION == 100
extern "C" s32 hF6a(s32, s32, s32) __asm__("sceKernelWaitSema");
extern "C" void hF6b(char *) __asm__("func_000A49CC");
extern "C" s32 hF6c(s32, s32) __asm__("sceKernelSignalSema");
extern "C" s32 dF6(char *p) __asm__("func_00050A30");
extern "C" s32 dF6(char *p) {
    s32 *volatile sem = (s32 *)(p + 0x24);
    hF6a(*(s32 *)(p + 0x24), 1, 0);
    hF6b(p);
    hF6c(*sem, 1);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050A30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006970C);
#endif

#if FW_VERSION == 100
s32 func_0006793C(void *arg0) {
    sceKernelWaitSema(M2C_FIELD(arg0, s32 *, 0x24), 1, NULL);
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    func_000A47CC(arg0 + 0x28);
    sceKernelSignalSema(M2C_FIELD(arg0, s32 *, 0x24), 1);
    func_000A4A14(arg0);
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050A84);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050B3C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050C88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050D54);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050DE8);

#if FW_VERSION == 100
struct N_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
struct H_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
extern "C" void *sce_paf_private_malloc2_00050EC8(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00050EC8_s92(H_00050EC8 *t) __asm__("func_00050EC8");
extern "C" void func_00050EC8_s92(H_00050EC8 *t) {
    t->b = 0;
    t->a = (N_00050EC8 *) sce_paf_private_malloc2_00050EC8(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050EC8);
#endif

#if FW_VERSION == 100
extern "C" void f2_50F04(void *) __asm__("sce_paf_private_free2");
extern "C" void f1_50F04(s32 *t) __asm__("func_00050F04");
extern "C" void f1_50F04(s32 *t) {
    if (t[1] != 0) {
        s32 **n = *(s32 ***)t;
        s32 **node = (s32 **)n[1];
        s32 **prev = (s32 **)node[1];
        prev[0] = node[0];
        ((s32 **)node[0])[1] = (s32 *)prev;
        f2_50F04(node);
        t[1]--;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050F04);
#endif

#if FW_VERSION == 100
struct N_00050F60 { N_00050F60 *a; N_00050F60 *b; s32 v; };
struct H_00050F60 { N_00050F60 *h; s32 n; };
extern "C" void *ma_00050F60(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00050F60_s92(H_00050F60 *t, s32 *s) __asm__("func_00050F60");
extern "C" void func_00050F60_s92(H_00050F60 *t, s32 *s) {
    N_00050F60 *n = (N_00050F60 *) ma_00050F60(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050F60);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00050FE0);

void ***func_0005106C(void ***arg0, struct Unk_func_0005106C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0005106C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void *const k_g1[] __asm__("D_000D7E70");
extern "C" void hG1a(char *) __asm__("func_000A4750");
extern "C" s32 hG1b(s32) __asm__("sceKernelDeleteSema");
extern "C" void hG1c(char *) __asm__("func_00051184");
extern "C" void hG1d(char *) __asm__("_ZN14Class_000DAFE8D2Ev");
extern "C" void dG1(char *p) __asm__("func_000510D4");
extern "C" void dG1(char *p) {
    *(const void *const **)p = k_g1;
    hG1a(p + 0x28);
    hG1b(*(s32 *)(p + 0x24));
    hG1c(p + 0x14);
    hG1c(p + 8);
    hG1d(p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000510D4);
#endif
#else
void func_000510D4(struct Unk_func_000510D4_0 *arg0) {
    arg0->unk0 = &D_000D7E70;
    ((paf::Cond *) ((Unk_scePaf_1B043852_0*) ((u8 *)arg0 + 0x28)))->paf::Cond::~Cond();
    sceKernelDeleteSema(arg0->unk24);
    func_00051184((s32) ((u8 *)arg0 + 0x14));
    func_00051184((s32) ((u8 *)arg0 + 8));
    _ZN3paf6ThreadD2Ev((s32) arg0);
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void i1_51128(void *) __asm__("func_000A4750");
extern "C" void i2_51128(void *) __asm__("func_00051184");
extern "C" void i3_51128(void *) __asm__("_ZN14Class_000DAFE8D2Ev");
extern "C" void i4_51128(void *arg0) __asm__("func_00051128");
extern "C" void i4_51128(void *arg0) {
    *(void **)arg0 = &D_000D7E70;
    i1_51128((char *)arg0 + 0x28);
    sceKernelDeleteSema(*(s32 *)((char *)arg0 + 0x24));
    i2_51128((char *)arg0 + 0x14);
    i2_51128((char *)arg0 + 8);
    i3_51128(arg0);
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051128);
#endif
#else
void func_00051128(struct Unk_func_00051128_0 *arg0) {
    arg0->unk0 = &D_000D7E70;
    ((paf::Cond *) ((Unk_scePaf_1B043852_0*) ((u8 *)arg0 + 0x28)))->paf::Cond::~Cond();
    sceKernelDeleteSema(arg0->unk24);
    func_00051184((s32) ((u8 *)arg0 + 0x14));
    func_00051184((s32) ((u8 *)arg0 + 8));
    _ZN3paf6ThreadD2Ev((s32) arg0);
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION == 100
struct N_00051184 { N_00051184 *a; N_00051184 *b; };
struct H_00051184 { N_00051184 *a; N_00051184 *b; };
extern "C" void fr_00051184(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00051184_s92(H_00051184 *t) __asm__("func_00051184");
extern "C" void func_00051184_s92(H_00051184 *t) {
    N_00051184 *h = t->a;
    N_00051184 *n = h->b;
    while (n != h) {
        N_00051184 *nx = n->b;
        fr_00051184(n);
        n = nx;
        h = t->a;
    }
    fr_00051184(h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051184);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7CA0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7CA4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7CA8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7D08);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7D38);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7D40);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7DC0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7E50);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7E5C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7E70);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E1C4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00068010);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000511DC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000512A8);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0004E3A0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000681A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000513B8);
#endif

#if FW_VERSION == 100
extern const u32 d_k_h4a[1] __asm__("D_000D7E84") = {0x3A83126F};
extern const u32 d_k_h4b[1] __asm__("D_000D7E88") = {0x3F800000};
extern const float k_h4a __asm__("D_000D7E84");
extern const float k_h4b __asm__("D_000D7E88");
extern float D_000E1210, D_000E1214, D_000E1218;
extern "C" void dH4(float x) __asm__("func_00051570");
extern "C" void dH4(float x) {
    x *= k_h4a;
    D_000E1218 = x;
    D_000E1210 = x;
    D_000E1214 = k_h4b / x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051570);
#endif

#if FW_VERSION == 100
void func_000515A4(float arg0) {
    D_000E1218 = arg0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515A4);
#endif

#if FW_VERSION == 100
float func_000515B0(void) {
    return D_000E1210;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515BC);
#endif

#if FW_VERSION == 100
void func_000515BC(float fparg0) {
    D_000E121C = fparg0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515C8);
#endif

#if FW_VERSION == 100
float func_000515C8(void) {
    return D_000E121C;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000515D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051794);

#if FW_VERSION == 100
extern const u32 d_k_h1[1] __asm__("D_00104D08") = {0x3F800000};
extern const float k_h1 __asm__("D_00104D08");
extern "C" void hH1(float) __asm__("func_00051894");
extern "C" void dH1(void *o, s32 f) __asm__("func_000517D8");
extern "C" void dH1(void *o, s32 f) {
    if (__builtin_expect(f != 0, 1)) hH1(k_h1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000517D8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EDC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EE0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EE4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EE8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EEC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EF0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EF4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EF8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7EFC);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6068);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4480);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2550);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0790);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2510);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104D30);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F00);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000517FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051894);

#if FW_VERSION == 100
extern const float k_c1 __asm__("D_000D7EE0");
extern "C" float dC1(float x) __asm__("func_00051A70");
extern "C" float dC1(float x) {
    if (x >= k_c1) return k_c1;
    if (x <= 0.0f) return 0.0f;
    return x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051A70);
#endif

#if FW_VERSION == 100
extern const float k_e3 __asm__("D_000D7EE4");
extern "C" float hE3(float) __asm__("sce_paf_private_sqrtf");
extern "C" float dE3(float x) __asm__("func_00051AA8");
extern "C" float dE3(float x) {
    if (x >= k_e3) return k_e3;
    if (x <= 0.0f) return 0.0f;
    return hE3(x);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051AA8);
#endif

#if FW_VERSION == 100
extern const float k_c2 __asm__("D_000D7EE8");
extern "C" float dC2(float x) __asm__("func_00051AE8");
extern "C" float dC2(float x) {
    if (x >= k_c2) return k_c2;
    if (x <= 0.0f) return 0.0f;
    return x * x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051AE8);
#endif

#if FW_VERSION == 100
extern const float k1_x51B20x __asm__("D_000D7EEC");
extern const float kh_x51B20x __asm__("D_000D7EF0");
extern const float kp_x51B20x __asm__("D_000D7EF4");
extern "C" float sn_x51B20x(float) __asm__("sce_paf_private_sinf");
extern "C" float x51B20x(float x) __asm__("func_00051B20");
extern "C" float x51B20x(float x) {
    if (x >= k1_x51B20x) return k1_x51B20x;
    if (x <= 0.0f) return 0.0f;
    return (sn_x51B20x((x - kh_x51B20x) * kp_x51B20x) + k1_x51B20x) * kh_x51B20x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051B20);
#endif

#if FW_VERSION == 100
extern "C" float r1_51B94(void *, float, float) __asm__("func_000515C8");
extern "C" float r2_51B94(void *, float, float) __asm__("func_00051BF8");
extern "C" float r3_51B94(char *t, float a, float b) __asm__("func_00051B94");
extern "C" float r3_51B94(char *t, float a, float b) {
    s32 n = (s32)r1_51B94(t, a, b);
    float x = *(float *)(t + 0x10);
    for (; n > 0; n--) x = r2_51B94(t, x, b);
    return x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051B94);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00051BF8);

Class_000D7F58::~Class_000D7F58() {
}

void func_00051C58(void) {
}

s32 paf::PhWidget::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1220 != arg1) {
        var_v0 = func_0003FFAC(arg0, arg1);
    }
    return var_v0;
}

s32 func_00051C8C(void) {
    return D_000E1220;
}

s32 paf::PhWidget::WidgetType() {
    return D_000E1220;
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F58);

__asm__(".globl _ZTV14Class_000D7F58\n_ZTV14Class_000D7F58 = D_000D7F58 - 8\n");
__asm__(".globl _ZTVN3paf7PhTimerE\n_ZTVN3paf7PhTimerE = D_000D7F58 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F68);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F74);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D60E8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4500);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F25D0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0810);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2590);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00104DB0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D7F80);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidgetD2Ev);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000523E0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000524CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget13DestroyWidgetEv);

#if FW_VERSION < 201
void func_00069474(char *p, s32 v) {
    s32 *o = *(s32 **)(p + 0x1E8);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[1](o);
    *(s32 *)(p + 0x1E8) = v;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget13SetAppearanceEPNS_8PhAppearE);
#endif

int paf::PhWidget::GetChild(int i) const {
    if (i < *(s32 *) ((u8 *) this + 0x1DC)) {
        return (*(PafArray<s32> const *) ((u8 *) this + 0x1D8))[i];
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11RemoveChildEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11RemoveChildEPKS0_);

void paf::PhWidget::RegistChild(paf::PhWidget *child) {
    func_00040A0C((u8 *) this + 0x1D8, &child);
    UpdateCameras();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget9FindChildEPKci);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00052A78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget15ReorderChildrenEPKS0_S2_i);

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget13UpdateDestroyEv);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00069C78);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00052F88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11UpdateStateEv);

#if FW_VERSION < 201
void paf::PhWidget::DrawThis() {
    if (*((u8 *) this + 0x1FE) != 0) {
        s32 p = *(s32 *) ((u8 *) this + 0x1E8);

        if (p != 0) {
            M2C_FIELD(*(void **) p, void (**)(s32), 0x8C)(p);
            *(s32 *) ((u8 *) this + 0x204) &= ~4;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8DrawThisEv);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053194);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006BE50);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053224);
#endif

void paf::PhWidget::PauseAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BD9C(this);
#else
    ((paf::PhHandler *) this)->PauseTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->PauseAnim(true);
        }
    }
}

void paf::PhWidget::StartAnim(bool recurse) {
#if FW_VERSION == 100
    func_0005BDC8(this);
#else
    ((paf::PhHandler *) this)->StartTimerAll();
#endif
    if (recurse) {
        PafArray<paf::PhWidget *> &children = *(PafArray<paf::PhWidget *> *) ((u8 *) this + 0x1D8);
        for (PafPtrIter<paf::PhWidget *> it(children.data); it != PafPtrIter<paf::PhWidget *>(*(paf::PhWidget ***) ((u8 *) this + 0x1D8) + children.count); it++) {
            (*it)->StartAnim(true);
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget20SetMetaAlpha_ontimerEfb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000534E0);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006A348);
#endif

void paf::PhWidget::SetPos_ontimer(vec4 const &pos, paf::PhWidget *rel) {
    if (rel != 0) {
        *(vec4 *) ((u8 *) this + 0x220) = rel->GetPos(*(paf::PhWidget **) ((u8 *) this + 0x1CC), pos);
    } else {
        *(vec4 *) ((u8 *) this + 0x220) = pos;
    }
    func_00054270((s32) this, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget6GetPosEPS0_RK4vec4);

void paf::PhWidget::SetScale_ontimer(vec4 const& cxxp1) {
    struct Unk_scePaf_58BFC2AC_0 *arg0 = (struct Unk_scePaf_58BFC2AC_0 *) this;
    struct Unk_scePaf_58BFC2AC_1 *arg1 = (struct Unk_scePaf_58BFC2AC_1 *) &cxxp1;
    arg0->unk230 = (s32) arg1->unk0;
    arg0->unk234 = (s32) arg1->unk4;
    arg0->unk238 = (s32) arg1->unk8;
    arg0->unk23C = (s32) arg1->unkC;
    func_00054270((s32) arg0, 1);
}

void paf::PhWidget::SetSize_ontimer(vec4 const &size) {
    s32 p;

    *(vec4 *) ((u8 *) this + 0x320) = size;
    p = *(s32 *) ((u8 *) this + 0x1E8);
    if (p != 0) {
        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x6C)(p, size);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget14SetRot_ontimerERK4vec4PS0_i);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000539F8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget6GetRotEPS0_RK4vec4i);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053B60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006A948);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget6LookAtEPS0_RK4vec4S1_S4_);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00053FF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054270);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054334);

s32 paf::PhWidget::HandleFocusSwitchEvent(paf::PhEvent* cxxp1) {
    struct Unk_func_0005D398_0 *arg0 = (struct Unk_func_0005D398_0 *) this;
    struct Unk_func_0005D398_1 *arg1 = (struct Unk_func_0005D398_1 *) cxxp1;
    u8 temp_a2;

    func_00043008();
    temp_a2 = arg1->unk8;
    if ((u32) (temp_a2 - 1) >= 4U) {
        if (arg0->unk1D4 == 0) {

        } else {
            func_00054964(arg0, 0, temp_a2);
        }
    }
    return 1;
}

#if FW_VERSION != 201
int paf::PhWidget::HandleFocusInEvent(paf::PhEvent *e) {
    return SetFocus(e, false);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget18HandleFocusInEventEPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget11SetDispatchEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget12ReleaseFocusEb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054964);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000549FC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054A94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054B30);

#if FW_VERSION == 100
extern "C" void d1_54BCC(s32 *, s32 *, float, s32 *) __asm__("func_0008CE5C");
extern "C" void d2_54BCC(s32 *, s32 *) __asm__("func_0008CD8C");
extern "C" void d3_54BCC(s32 *, s32 *, s32) __asm__("func_000539F8");
extern "C" void d4_54BCC(s32 *a, float *b, s32 c, s32 *d) __asm__("func_00054BCC");
extern "C" void d4_54BCC(s32 *a, float *b, s32 c, s32 *d) {
    s32 t1[4];
    s32 t2[4];
    d1_54BCC(t2, d, b[4], d + 4);
    d2_54BCC(t1, t2);
    d3_54BCC(a, t1, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054BCC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054C28);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054CC4);

#if FW_VERSION == 100
extern const u32 d_k_f2[1] __asm__("D_00104E10") = {0x3F800000};
extern const float k_f2 __asm__("D_00104E10");
extern "C" void dF2(char **o, float *p, s32 unused, float *v) __asm__("func_00054D58");
extern "C" void dF2(char **o, float *p, s32 unused, float *v) {
    float t = p[4];
    typedef void (*Fn)(void *, float, s32);
    ((Fn) * (void **)(*(char **)o + 0x54))(o, v[0] * (k_f2 - t) + v[4] * t, 1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054D58);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054DA0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00054E40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8ShowFadeEfbi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget8HideFadeEfbi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhWidget7SetAnimEiffiRK4vec4);

int paf::PhWidget::SetInterval(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000515D4(&timer, 0x100, t, 0.0f);
    return func_00043DB4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetTimeout(int id, float t, void (*cb)(paf::PhWidget*, paf::PhTimer*, int, void*), void *data) {
    paf::PhTimer timer;

    func_000515D4(&timer, 0, t, 0.0f);
    return func_00043DB4(this, id, &timer, cb, data);
}

int paf::PhWidget::SetStyle(int id, bool v) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, int, bool), 0x2C)(p, id, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32), 0x30)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, float cxxp2) {
    s32 self = (s32) this;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), 0x34)(p);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, vec4 const& cxxp2) {
    s32 self = (s32) this;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32), 0x38)(p);
    }
    return r;
}

int paf::PhWidget::SetStyle(int id, int s, bool v) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, int, int, bool), 0x3C)(p, id, s, v);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, int cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 a3 = (s32) cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, s32), 0x40)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, float cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    float a3 = (float) cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, float), 0x44)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetStyle(int cxxp1, int cxxp2, vec4 const& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    void * a3 = (void *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, void *), 0x48)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, bool& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    bool * a2 = (bool *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, bool *), 0x4C)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 * a2 = (s32 *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32 *), 0x50)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, float& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    float * a2 = (float *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, float *), 0x54)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, vec4& cxxp2) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    void * a2 = (void *) &cxxp2;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, void *), 0x58)(p, a1, a2);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, bool& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    bool * a3 = (bool *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, bool *), 0x5C)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, int& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    s32 * a3 = (s32 *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, s32 *), 0x60)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, float& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    float * a3 = (float *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, float *), 0x64)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::GetStyle(int cxxp1, int cxxp2, vec4& cxxp3) {
    void * self = (void *) this;
    s32 a1 = (s32) cxxp1;
    s32 a2 = (s32) cxxp2;
    void * a3 = (void *) &cxxp3;
    s32 r = 0;
    s32 p = M2C_FIELD(self, s32 *, 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, s32 (**)(s32, s32, s32, void *), 0x68)(p, a1, a2, a3);
    }
    return r;
}

int paf::PhWidget::SetTexture(paf::SurfaceRCPtr<paf::Surface> const &tex, int id) {
    int r = 0;
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = M2C_FIELD(*(void **) p, int (**)(s32, paf::SurfaceRCPtr<paf::Surface> const &, int), 0x70)(p, tex, id);
        func_00052F88(this);
    }
    return r;
}

int paf::PhWidget::GetTexture(paf::SurfaceRCPtr<paf::Surface>& cxxp1, int cxxp2) const {
    Class_000D8898 *arg0 = (Class_000D8898 *) this;
    s32 var_v0;
    struct Unk_vt_scePaf_4EA868E6_temp_v1 **temp_v1;

    var_v0 = -1;
    temp_v1 = arg0->unk1E8;
    if (temp_v1 != NULL) {
        var_v0 = (*temp_v1)->unk74(temp_v1);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_DB230BE1);

s32 scePaf_C2E4423A(Class_000D8898 *arg0) {
    s32 var_v0;
    struct Unk_vt_scePaf_C2E4423A_temp_v1 **temp_v1;

    var_v0 = -1;
    temp_v1 = arg0->unk1E8;
    if (temp_v1 != NULL) {
        var_v0 = (*temp_v1)->unk7C(temp_v1);
    }
    return var_v0;
}

void paf::PhWidget::UpdateCameras() {
    struct Unk_scePaf_86B41BA3_0 *arg0 = (struct Unk_scePaf_86B41BA3_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1D0;
    if (temp_v0 == 0) {

    } else {
        func_000671E0(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005597C);

s32 func_00055A8C(Class_000D8898 *arg0) {
    return arg0->unk1D4;
}

#if FW_VERSION == 100
extern const u32 d_x55A94[3] __asm__("D_000D7FF4") = {0x3F800000, 0, 0};
extern const float k_x55A94 __asm__("D_000D7FF4");
vec4 clamp4(const vec4 &, float, float);
extern "C" void x55A94x(char *self, const vec4 *v) __asm__("func_00055A94");
extern "C" void x55A94x(char *self, const vec4 *v) {
    *(vec4 *)(self + 0x210) = clamp4(*v, 0.0f, k_x55A94);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055A94);
#endif

s32 func_00055AE8(Class_000D8898 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

void func_00055AF4(struct Unk_func_00055AF4_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
}

void func_00055B10(struct Unk_func_00055B10_0 *arg0) {
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
    operator delete((void *) (arg0));
}

void func_00055B44(struct Unk_func_00055B44_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

#if FW_VERSION == 100
extern "C" s32 SetStyle_b(void *, int, bool) __asm__("_ZN3paf9PhSRender8SetStyleEib");

void func_00055B4C(void *arg0, int arg1, bool arg2) {
    SetStyle_b((char *) arg0 + 8, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055B4C);
#endif

void func_00055B6C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

#if FW_VERSION == 100
extern "C" s32 SetStyle_f(void *, int, float) __asm__("_ZN3paf9PhSRender8SetStyleEif");

void func_00055B88(void *arg0, int arg1, float arg2) {
    SetStyle_f((char *) arg0 + 8, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055B88);
#endif

#if FW_VERSION == 100
extern "C" s32 SetStyle_v(void *, int, void *) __asm__("_ZN3paf9PhSRender8SetStyleEiRK4vec4");

void func_00055BA4(void *arg0, int arg1, void *arg2) {
    SetStyle_v((char *) arg0 + 8, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055BA4);
#endif

#if FW_VERSION == 100
extern "C" int func_00055BC0_s92(int *self, int a, int b, unsigned char c) __asm__("func_00055BC0");
extern "C" int func_00055BC0_s92(int *self, int a, int b, unsigned char c) {
    if (a != 0) return -1;
    return ((int (*)(int *, int, int))((int *)self[0])[3])(self, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055BC0);
#endif

#if FW_VERSION == 100
struct V_00055C04 { void **vt; };
extern "C" s32 func_00055C04_s92(V_00055C04 *self, s32 a, s32 b, s32 c) __asm__("func_00055C04");
extern "C" s32 func_00055C04_s92(V_00055C04 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055C04 *, s32, s32)) self->vt[4])(self, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055C04);
#endif

#if FW_VERSION == 100
extern "C" s32 dH2(char **o, s32 a, s32 b) __asm__("func_00055C44");
extern "C" s32 dH2(char **o, s32 a, s32 b) {
    register s32 r __asm__("$6") = -1;
    if (__builtin_expect(a == 0, 1)) r = ((s32 (*)(void *, s32, s32))*(void **)(*o + 0x14))(o, b, -1);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055C44);
#endif

#if FW_VERSION == 100
struct V_00055C80 { void **vt; };
extern "C" s32 func_00055C80_s92(V_00055C80 *self, s32 a, s32 b, s32 c) __asm__("func_00055C80");
extern "C" s32 func_00055C80_s92(V_00055C80 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055C80 *, s32, s32)) self->vt[6])(self, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055C80);
#endif

#if FW_VERSION == 100
struct V_00055CC0 { void **vt; };
extern "C" void func_00055CC0_s92(V_00055CC0 *self, s32 a, u8 b) __asm__("func_00055CC0");
extern "C" void func_00055CC0_s92(V_00055CC0 *self, s32 a, u8 b) { ((void (*)(V_00055CC0 *, s32, s32)) self->vt[0xC / 4])(self, a, b); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055CC0);
#endif

void func_00055CE4(struct Unk_vt_func_00055CE4_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_00055D08(struct Unk_vt_func_00055D08_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_00055D2C(struct Unk_vt_func_00055D2C_arg0 **arg0) {
    (*arg0)->unk18();
}

#if FW_VERSION == 100
struct V_00055D50 { void **vt; };
extern "C" void func_00055D50_s92(V_00055D50 *self, s32 a, s32 b, u8 c) __asm__("func_00055D50");
extern "C" void func_00055D50_s92(V_00055D50 *self, s32 a, s32 b, u8 c) { ((void (*)(V_00055D50 *, s32, s32, s32)) self->vt[0x1C / 4])(self, a, b, c); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055D50);
#endif

void func_00055D74(struct Unk_vt_func_00055D74_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_00055D98(struct Unk_vt_func_00055D98_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_00055DBC(struct Unk_vt_func_00055DBC_arg0 **arg0) {
    (*arg0)->unk28();
}

#if FW_VERSION == 100
extern "C" s32 GetStyle_b(void *, int, void *) __asm__("_ZNK3paf9PhSRender8GetStyleEiRb");

void func_00055DE0(void *arg0, int arg1, void *arg2) {
    GetStyle_b((char *) arg0 + 8, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055DE0);
#endif

void func_00055DFC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

#if FW_VERSION == 100
extern "C" s32 GetStyle_f(void *, int, void *) __asm__("_ZNK3paf9PhSRender8GetStyleEiRf");

void func_00055E18(void *arg0, int arg1, void *arg2) {
    GetStyle_f((char *) arg0 + 8, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055E18);
#endif

#if FW_VERSION == 100
struct V_00055E34;
extern "C" int g_00055E34(char *, int, V_00055E34 *) __asm__("_ZNK3paf9PhSRender8GetStyleEiR4vec4");
extern "C" int func_00055E34_s92(char *o, int a, V_00055E34 *v) __asm__("func_00055E34");
extern "C" int func_00055E34_s92(char *o, int a, V_00055E34 *v) { return g_00055E34(o + 8, a, v); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055E34);
#endif

#if FW_VERSION == 100
struct V_00055E50 { void **vt; };
extern "C" s32 func_00055E50_s92(V_00055E50 *self, s32 a, s32 b, s32 c) __asm__("func_00055E50");
extern "C" s32 func_00055E50_s92(V_00055E50 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055E50 *, s32, s32)) self->vt[19])(self, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055E50);
#endif

#if FW_VERSION == 100
struct V_00055E90 { void **vt; };
extern "C" s32 func_00055E90_s92(V_00055E90 *self, s32 a, s32 b, s32 c) __asm__("func_00055E90");
extern "C" s32 func_00055E90_s92(V_00055E90 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055E90 *, s32, s32)) self->vt[20])(self, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055E90);
#endif

#if FW_VERSION == 100
struct V_00055ED0 { void **vt; };
extern "C" s32 func_00055ED0_s92(V_00055ED0 *self, s32 a, s32 b, s32 c) __asm__("func_00055ED0");
extern "C" s32 func_00055ED0_s92(V_00055ED0 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055ED0 *, s32, s32)) self->vt[21])(self, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055ED0);
#endif

#if FW_VERSION == 100
struct V_00055F10 { void **vt; };
extern "C" s32 func_00055F10_s92(V_00055F10 *self, s32 a, s32 b, s32 c) __asm__("func_00055F10");
extern "C" s32 func_00055F10_s92(V_00055F10 *self, s32 a, s32 b, s32 c) {
    if (a != 0) return -1;
    return ((s32 (*)(V_00055F10 *, s32, s32)) self->vt[22])(self, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00055F10);
#endif

void func_00055F50(void) {
}

s32 func_00055F58(void) {
    return -1;
}

s32 func_00055F60(void) {
    return -1;
}

s32 func_00055F68(void) {
    return -1;
}

s32 func_00055F70(void) {
    return -1;
}

s32 func_00055F78(void) {
    return 0;
}

s32 func_00055F80(void) {
    return 0;
}

s32 func_00055F88(void) {
    return 1;
}

void func_00055F90(void) {
}

s32 paf::PhButton::IsInherit(char const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1224 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00055FC4(void) {
    return D_000E1224;
}

s32 paf::PhButton::WidgetType() {
    return D_000E1224;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButtonC2EPNS_8PhWidgetEPNS_8PhAppearE);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButtonC1EPNS_8PhWidgetEPNS_8PhAppearE);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006CDC0);
#endif

Class_000D8188::~Class_000D8188() {
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButton18HandleKeycodeEventEPNS_7PhEventE);

s32 paf::PhButton::HandleFocusSwitchEvent(paf::PhEvent *e) {
    u8 dir = *((u8 *) e + 8);

    if (dir != 0) {
        if (dir < 3) {
            goto one;
        }
        if (dir < 5) {
            *((u8 *) this + 0x330) = 2;
        }
    }
    goto done;
one:
    *((u8 *) this + 0x330) = 1;
done:
    ((paf::PhWidget *) this)->paf::PhWidget::HandleFocusSwitchEvent(e);
    *((u8 *) this + 0x330) = 0;
    return 0;
}

#if FW_VERSION < 201
int paf::PhButton::HandleFocusOutEvent(paf::PhEvent *e) {
    s8 state = *(s8 *) ((u8 *) this + 0x330);

    if (state == 1) {
        ((paf::PhHandler *) this)->DoCallBack(0x80005, e);
    } else if (state == 2) {
        ((paf::PhHandler *) this)->DoCallBack(0x80006, e);
    }
    ((paf::PhWidget *) this)->SetStyle(2, 0xD, false);
    ((paf::PhHandler *) this)->KillTimerCB(0x1000009);
    return ((paf::PhHandler *) this)->paf::PhHandler::HandleFocusOutEvent(e);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButton19HandleFocusOutEventEPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhButton8SetFocusEPNS_7PhEventEb);

#if FW_VERSION == 100
struct V_000564BC { char pad[0x80]; void (*fn)(V_000564BC **, int, int, float); };
extern "C" void func_000564BC_s92(V_000564BC **o, char *b) __asm__("func_000564BC");
extern "C" void func_000564BC_s92(V_000564BC **o, char *b) { (*o)->fn(o, 2, 0x14, *(float *)(b + 0x10)); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000564BC);
#endif

s32 func_000564E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1228 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00056514(void) {
    return D_000E1228;
}

s32 func_00056520(void) {
    return D_000E1228;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005652C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000565C0);

#if FW_VERSION == 100
extern int D_000D82C0;
extern "C" void func_00056654_s92(int *r) __asm__("func_00056654");
extern "C" void func_00056654_s92(int *r) {
    r[0] = (int)&D_000D82C0;
    int *x = (int *)r[0x34 / 4];
    if (x) {
        int c = x[1] - 1;
        x[1] = c;
        if (c <= 0) ((void (*)(int *))((int *)x[0])[1])(x);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056654);
#endif

#if FW_VERSION == 100
extern int D_000D82C0;
extern "C" void func_000566A8_s92(int *r) __asm__("func_000566A8");
extern "C" void func_000566A8_s92(int *r) {
    r[0] = (int)&D_000D82C0;
    int *x = (int *)r[0x34 / 4];
    if (x) {
        int c = x[1] - 1;
        x[1] = c;
        if (c <= 0) ((void (*)(int *))((int *)x[0])[1])(x);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000566A8);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_000D82C0;
extern "C" void d6D418(void *arg0) __asm__("func_0006D418");
extern "C" void d6D418(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000D82C0;
    if (temp_v1 != NULL) {
        temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1;
        M2C_FIELD(temp_v1, s32 *, 4) = temp_v0;
        if (temp_v0 <= 0) {
            register void **vt __asm__("$2") = *(void ***) temp_v1;
            ((void (*)(void *)) vt[1])(temp_v1);
        }
    }
    _ZdlPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006D418);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8000);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D80D8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8168);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8174);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8188);

__asm__(".globl _ZTV14Class_000D8188\n_ZTV14Class_000D8188 = D_000D8188 - 8\n");

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8258);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8264);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056764);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006D5D4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056A48);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056BD8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056C30);

#if FW_VERSION == 100
extern "C" void m1_56C88(void *, void *) __asm__("func_00067120");
extern "C" void m2_56C88(void *) __asm__("func_000573D8");
extern "C" void m3_56C88(void *) __asm__("func_00057360");
extern "C" void m4_56C88(void *) __asm__("func_000566A8");
extern "C" void m5_56C88(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void m6_56C88(char *t) __asm__("func_00056C88");
extern "C" void m6_56C88(char *t) {
    void *o = *(void **)(t + 0x1D0);
    *(void **)t = &D_000D82D0;
    m1_56C88(o, t);
    m2_56C88(t + 0x470);
    m3_56C88(t + 0x460);
    m4_56C88(t + 0x420);
    m5_56C88(t);
    _ZdlPv(t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056C88);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhCamera16SetVirtualScreenEfff);
#else
void paf::PhCamera::SetVirtualScreen(float cxxp1, float cxxp2, float cxxp3) {
    void *arg0 = (void *) this;
    float fparg0 = (float) cxxp1;
    float fparg1 = (float) cxxp2;
    float fparg2 = (float) cxxp3;
    M2C_FIELD(arg0, float *, 0x330) = fparg0;
    M2C_FIELD(arg0, float *, 0x334) = fparg1;
    if (fparg2 > 0.0f) {
        M2C_FIELD(arg0, float *, 0x338) = fparg2;
    }
    func_00056EE8((s32) arg0);
}
#endif

void func_00056D1C(void *arg0, float *arg1, float *arg2, float *arg3) {
    *arg1 = M2C_FIELD(arg0, float *, 0x330);
    *arg2 = M2C_FIELD(arg0, float *, 0x334);
    *arg3 = M2C_FIELD(arg0, float *, 0x338);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056D38);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056EE8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00056FC8);

#if FW_VERSION == 100
struct x57048T { float a, b, c, d; };
struct x57048U { char *p; float f; };
extern "C" void x57048a(x57048T *, char *, char *) __asm__("func_0008B328");
extern "C" void x57048b(void *, x57048U *) __asm__("func_00057510");
extern "C" void x57048c(char *a, char *b, void *c) __asm__("func_00057048");
extern "C" void x57048c(char *a, char *b, void *c) {
    x57048T t;
    x57048U u;
    x57048a(&t, a + 0x390, b + 0x2D0);
    *(float *)(b + 0x1F8) = t.c;
    u.p = b;
    u.f = t.c + *(float *)(b + 0x1F4);
    x57048b(c, &u);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057048);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000570B0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000571F4);

#if FW_VERSION == 100
struct N_00057324 { N_00057324 *a; N_00057324 *b; };
struct H_00057324 { N_00057324 *a; N_00057324 *b; };
extern "C" void *m_00057324(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00057324_s92(H_00057324 *t) __asm__("func_00057324");
extern "C" void func_00057324_s92(H_00057324 *t) {
    t->b = 0;
    t->a = (N_00057324 *) m_00057324(0x18);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057324);
#endif

#if FW_VERSION == 100
extern "C" void x57360a(void *) __asm__("func_000573D8");
extern "C" void x57360b(void *) __asm__("sce_paf_private_free2");
extern "C" void x57360c(char **self) __asm__("func_00057360");
extern "C" void x57360c(char **self) {
    char *head = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        x57360a(n + 8);
        x57360b(n);
        head = self[0];
        n = next;
    }
    x57360b(head);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057360);
#endif

void func_000573C8(struct Unk_func_000573C8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct S_000573D8 { void *p; s32 n; };
extern "C" void fr_000573D8(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000573D8_s92(S_000573D8 *t) __asm__("func_000573D8");
extern "C" void func_000573D8_s92(S_000573D8 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_000573D8(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000573D8);
#endif

#if FW_VERSION == 100
extern "C" void x57418c(void *) __asm__("sce_paf_private_free2");
extern "C" void x57418a(void *) __asm__("func_000573D8");
extern "C" char **x57418b(char **self) __asm__("func_00057418");
extern "C" char **x57418b(char **self) {
    register char *head __asm__("$2") = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        x57418a(n + 8);
        x57418c(n);
        head = self[0];
        n = next;
    }
    __asm__("" : "+r"(head));
    *(char **)(head + 4) = head;
    self[1] = 0;
    __asm__ volatile("" ::: "memory");
    register char **r __asm__("$2") = (char **)self[0];
    *r = (char *)r;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057418);
#endif

#if FW_VERSION == 100
struct Ndq_00057484 { Ndq_00057484 *prev; Ndq_00057484 *next; };
struct Lsq_00057484 { Ndq_00057484 *head; int n; };
extern "C" void *mq_00057484(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void cq_00057484(void *, void *) __asm__("func_00057818");
extern "C" void fq_00057484(Lsq_00057484 *l, void *x) __asm__("func_00057484");
extern "C" void fq_00057484(Lsq_00057484 *l, void *x) {
    Ndq_00057484 *n = (Ndq_00057484 *)mq_00057484(0x18);
    void *p = (char *)n + 8;
    if (p) cq_00057484(p, x);
    n->prev = l->head;
    l->n = l->n + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057484);
#endif

#if FW_VERSION == 100
struct E_7510 { float a[2]; };
struct V_7510 { E_7510 *d; int n; int cap; };
extern "C" void gr_7510(V_7510 *, int) __asm__("func_000578B0");
extern "C" void fp_7510(V_7510 *v, E_7510 *x) __asm__("func_00057510");
extern "C" void fp_7510(V_7510 *v, E_7510 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_7510(v, v->cap + 10);
    E_7510 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057510);
#endif

#if FW_VERSION == 100
struct Ndq_0005758C { Ndq_0005758C *prev; Ndq_0005758C *next; };
struct Lsq_0005758C { Ndq_0005758C *head; int n; };
extern "C" void *mq_0005758C(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void cq_0005758C(void *, void *) __asm__("func_00057818");
extern "C" void fq_0005758C(Lsq_0005758C *l, void *x) __asm__("func_0005758C");
extern "C" void fq_0005758C(Lsq_0005758C *l, void *x) {
    Ndq_0005758C *n = (Ndq_0005758C *)mq_0005758C(0x18);
    void *p = (char *)n + 8;
    if (p) cq_0005758C(p, x);
    n->prev = l->head->prev;
    l->n = l->n + 1;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005758C);
#endif

#if FW_VERSION == 100
struct Nd_7618 { Nd_7618 *prev; Nd_7618 *next; char v[12]; };
struct It_7618 { Nd_7618 *n; };
struct Ls_7618 { Nd_7618 *head; int cnt; };
extern "C" void *mn_7618(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" void ct_7618(void *, void *) __asm__("func_00057818");
extern "C" It_7618 *fn_7618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x) __asm__("func_00057618");
extern "C" It_7618 *fn_7618(It_7618 *out, Ls_7618 *l, It_7618 *pos, void *x) {
    Nd_7618 *at = pos->n;
    Nd_7618 *n = (Nd_7618 *)mn_7618(0x18);
    void *p = n->v;
    if (p) ct_7618(p, x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057618);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000576B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057818);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000578B0);

s32 func_00057978(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E122C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000579A4(void) {
    return D_000E122C;
}

#if FW_VERSION < 282
s32 paf::PhClock::WidgetType() {
    return D_000E122C;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006E704);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClockC1EPNS_8PhWidgetE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006E884);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006E92C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006E9D4);
#else
s32 paf::PhInfoList::WidgetType() {
    return D_000E122C;
}
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82AC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D82D0);

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001051B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_16033F84);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006F4B8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006F568);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock7SetTimeERKNS0_10datetime_tE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock7GetTimeERNS0_10datetime_tE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00071604);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000716D8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007175C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000718A8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006F70C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006F7E0);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001051FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4970);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105208);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105228);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F29EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A00);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_0010522C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A08);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105230);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A10);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock9SetFormatEii);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00070328(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00071FA8(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D65A8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D49C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A48);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006F864);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006F998);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhClock13SetDateFormatEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_C6CF9352);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006FFE8);

s32 func_0007003C(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x354);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x358);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00070054(void *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, (0x3C8 + LAYOUT_150_P4));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xBC)(temp_v0, 0, 0);
    } else {
        func_000706E4((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION < 201
void func_00070054(void *arg0) {
    void **temp_v0;

    temp_v0 = M2C_FIELD(arg0, void ***, (0x3C8 + LAYOUT_150_P4));
    if (temp_v0 != NULL) {
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(temp_v0, 0, 0);
    } else {
        func_000706E4((s32) arg0, 1);
    }
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007009C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000700F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A48);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0D70);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A5C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2A7C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105268);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000701D8);

void func_00070260(s32 arg0) {
    func_0007028C(arg0);
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007028C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072318);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000706DC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000707B4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070818);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070820);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070828);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070868);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000568CC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072358);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000723BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072430);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072494);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007249C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000724A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000724E4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000703AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000704A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070508);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070510);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070518);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070520);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070560);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000705A0);
#endif

#if FW_VERSION < 201
s32 func_000705E0(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x330) != 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x35C);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000705F8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000706E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000708DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000709CC);
#endif

#if FW_VERSION == 100
void func_000709CC(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000709EC);
#endif

#if FW_VERSION == 100
void func_000709EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070A18);
#endif

#if FW_VERSION == 100
void func_00070A18(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070A44);
#endif

#if FW_VERSION == 100
void func_00070A44(void **arg0, s32 arg1, void **arg2) {
    if (func_000705E0(arg2) != 0) {

    } else {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK), 0xBC)(arg0, 1);
        M2C_FIELD(*arg2, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(arg2, 0, 0);
    }
}

void func_00070AB4(s32 arg0, s32 arg1, s32 arg2) {
    func_000705F8(arg2, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070AB4);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void c_00070AD4(s32, s32) __asm__("func_000705F8");
extern "C" void func_00070AD4_s92(s32 a, s32 b, s32 c) __asm__("func_00070AD4");
extern "C" void func_00070AD4_s92(s32 a, s32 b, s32 c) { c_00070AD4(c, 1); }
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070AD4);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070AF4);
#endif

#if FW_VERSION == 100
void func_00070AF4(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, -1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070B14);
#endif

#if FW_VERSION == 100
void func_00070B14(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070B34);
#endif

#if FW_VERSION == 100
void func_00070B34(s32 arg0, void *arg1, s32 arg2) {
    func_000708DC(arg2, M2C_FIELD(arg1, s32 *, 0xC));
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070B54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070BAC);
#endif

#if FW_VERSION == 100
void func_00070BAC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070BD8);
#endif

#if FW_VERSION == 100
void func_00070BD8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070C04);
#endif

#if FW_VERSION == 100
void func_00070C04(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION < 282
s32 func_00070C30(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF10 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00070C5C(void) {
    return D_0010EF10;
}

s32 paf::PhInfoList::WidgetType() {
    return D_0010EF10;
}
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83A0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83AC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83B0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83B8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83C0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D83C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000579BC);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoListC1EPNS_8PhWidgetEPNS_8PhAppearE);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00070D2C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057B5C);
#else
Class_000D8450::~Class_000D8450() {
    func_0005A984((s32) ((u8 *) (u8 *) this + 0x370));
    func_00073454((s32) ((u8 *) (u8 *) this + 0x360));
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057BA0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057BE4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057C30);

#if FW_VERSION == 100
extern "C" void h1_57D80(void *, void *) __asm__("_ZN3paf8PhWidget11RemoveChildEPKS0_");
extern "C" void h2_57D80(char *t, s32 ***c) __asm__("func_00057D80");
extern "C" void h2_57D80(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    h1_57D80(t, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057D80);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007101C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057738);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057780);
#endif

#if FW_VERSION < 201
s32 func_0007136C(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        M2C_FIELD(arg0, s32 *, 0x354) = arg2;
        func_00072EFC((s32) arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00057DDC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005816C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000581C0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058228);

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058280);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000582CC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058318);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058354);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005854C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058744);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058938);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058B30);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058D14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00058FCC);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList6CreateEif);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000721B4);

int paf::PhInfoList::SetItemNum(int n) {
    s32 cur;

    if (*((u8 *) this + 0x330) == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    cur = *(s32 *) ((u8 *) this + 0x374);
    if (cur < n) {
        func_0005976C(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_00059AB4(this, cur - n);
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList10SetItemNumEi);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007236C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059350);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhInfoList21SetPrivateSurfacePoolEPNS_11SurfacePoolE);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059600);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005976C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059AB4);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000590D4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059310);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000594C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000596F4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072B0C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072D04);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00072EFC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059BE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059E1C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059FCC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A200);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A2DC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A55C);

#if FW_VERSION == 100
extern const u32 d_x5A5ECx[1] __asm__("D_001053AC") = {0x3F800000};
extern const float k_x5A5ECx __asm__("D_001053AC");
extern "C" void c5A5ECa(char *) __asm__("func_00072EFC");
extern "C" void c5A5ECb(char *) __asm__("func_0005A2DC");
extern "C" void x5A5ECx(char *self, char *p) __asm__("func_0005A5EC");
extern "C" void x5A5ECx(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < k_x5A5ECx) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    c5A5ECa(self);
    c5A5ECb(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A5EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059B44);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00059C44);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern const u32 d_k_73310[1] __asm__("D_001053B0") = {0x3F800000};
extern const float k_73310 __asm__("D_001053B0");
struct V73310 { float x, y, z, w; };
extern "C" void h73310(void *, s32, V73310 *) __asm__("func_000767EC");
extern "C" void d73310(void *a0, float *a1, void *a2, s32 *a3) __asm__("func_00073310");
extern "C" void d73310(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = k_73310;
    V73310 v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    h73310(a0, a3[1], &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00073310);
#endif

#if FW_VERSION == 100
extern const u32 d_k_7334C[1] __asm__("D_001053B4") = {0x3F800000};
extern const float k_7334C __asm__("D_001053B4");
struct V7334C { float x, y, z, w; };
extern "C" void h7334C(void *, s32, V7334C *) __asm__("func_000767EC");
extern "C" void d7334C(void *a0, float *a1, void *a2, s32 *a3) __asm__("func_0007334C");
extern "C" void d7334C(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = k_7334C;
    V7334C v = {one, one, one, one - w};
    h7334C(a0, a3[1], &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007334C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A650);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A750);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A8BC);

void func_0005A954(void) {
    func_0005A8BC(1, 0xFFFF);
}

void func_0005A974(struct Unk_func_0005A974_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION < 282
#if FW_VERSION == 100
struct S_00073454 { void *p; s32 n; };
extern "C" void fr_00073454(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00073454_s92(S_00073454 *t) __asm__("func_00073454");
extern "C" void func_00073454_s92(S_00073454 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00073454(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00073454);
#endif

void func_00073494(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A984);

#if FW_VERSION == 282
void func_0005A9E8(struct Unk_func_0005A9E8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005A9F8);
#endif

#if FW_VERSION == 100
struct S_0005AA38 { void *p; s32 n; s32 z; };
extern "C" void fr_0005AA38(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0005AA38_s92(S_0005AA38 *t) __asm__("func_0005AA38");
extern "C" void func_0005AA38_s92(S_0005AA38 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_0005AA38(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AA38);
#endif

#if FW_VERSION == 100
struct E_AA8C { int a[3]; };
struct V_AA8C { E_AA8C *d; int n; int cap; };
extern "C" void gr_AA8C(V_AA8C *, int) __asm__("func_0005AD94");
extern "C" void fp_AA8C(V_AA8C *v, E_AA8C *x) __asm__("func_0005AA8C");
extern "C" void fp_AA8C(V_AA8C *v, E_AA8C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_AA8C(v, v->cap + 10);
    E_AA8C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AA8C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AB20);

#if FW_VERSION == 100
struct S_0005AB94 { void *p; s32 n; };
extern "C" void fr_0005AB94(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0005AB94_s92(S_0005AB94 *t) __asm__("func_0005AB94");
extern "C" void func_0005AB94_s92(S_0005AB94 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_0005AB94(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AB94);
#endif

#if FW_VERSION == 100
struct E_ABD4 { int a[4]; };
struct V_ABD4 { E_ABD4 *d; int n; int cap; };
extern "C" void gr_ABD4(V_ABD4 *, int) __asm__("func_0005AE7C");
extern "C" void ct_ABD4(void *, void *) __asm__("func_0005AC54");
extern "C" void fp_ABD4(V_ABD4 *v, E_ABD4 *x) __asm__("func_0005ABD4");
extern "C" void fp_ABD4(V_ABD4 *v, E_ABD4 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_ABD4(v, v->cap + 10);
    E_ABD4 *p = v->d + v->n;
    if (p) ct_ABD4(p, x);
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005ABD4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AC54);

void func_0005ACE4(struct Unk_func_0005ACE4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_0005AB94((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10);
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0005AE7C((s32) arg0, temp_v0 - 0xA);
    }
}

void func_0005AD50(struct Unk_func_0005AD50_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0005AD94((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AD94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AE7C);

s32 func_0005AF6C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1230 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005AF98(void) {
    return D_000E1230;
}

s32 paf::PhIPAddr::WidgetType() {
    return D_000E1230;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005AFB0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B034);

#if FW_VERSION == 100
extern char x5B0B8a[] __asm__("D_00105508");
extern char x5B0B8b[] __asm__("D_000D1930");
extern "C" void x5B0B8c(void *) __asm__("func_00049968");
extern "C" void x5B0B8d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void x5B0B8e(char *self) __asm__("func_0005B0B8");
extern "C" void x5B0B8e(char *self) {
    *(char **)self = x5B0B8a;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        x5B0B8c(*p);
        p++;
    }
    x5B0B8c(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = x5B0B8b;
    x5B0B8d(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B0B8);
#endif

#if FW_VERSION == 100
extern char x5B154a[] __asm__("D_00105508");
extern char x5B154b[] __asm__("D_000D1930");
extern "C" void x5B154c(void *) __asm__("func_00049968");
extern "C" void x5B154d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void x5B154e(char *self) __asm__("func_0005B154");
extern "C" void x5B154e(char *self) {
    *(char **)self = x5B154a;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        x5B154c(*p);
        p++;
    }
    x5B154c(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = x5B154b;
    x5B154d(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B154);
#endif

#if FW_VERSION == 100
extern "C" void x5B1F0f(void *) __asm__("_ZdlPv");
extern char x5B1F0a[] __asm__("D_00105508");
extern char x5B1F0b[] __asm__("D_000D1930");
extern "C" void x5B1F0c(void *) __asm__("func_00049968");
extern "C" void x5B1F0d(void *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void x5B1F0e(char *self) __asm__("func_0005B1F0");
extern "C" void x5B1F0e(char *self) {
    *(char **)self = x5B1F0a;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        x5B1F0c(*p);
        p++;
    }
    x5B1F0c(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = x5B1F0b;
    x5B1F0d(self);
    x5B1F0f(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B1F0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8450);

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_000D8450\n_ZTV14Class_000D8450 = D_000D8450 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8520);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00073CE8);
#else
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D852C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005B294);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhIPAddr8SetValueEPh);

#if FW_VERSION < 282
int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00074754(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhIPAddr8GetValueEPhi);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf8PhIPAddr15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074654);

void func_00074754(void *arg0) {
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 3;
    do {
        var_a1 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x338) = (s32) M2C_FIELD(M2C_FIELD(var_a0, void **, 0x390), s32 *, 0x344);
        var_a0 += 4;
    } while (var_a1 >= 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BB18);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BBEC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BC9C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BCDC);
#endif

#if FW_VERSION < 282
void func_0005BCDC(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    void *var_s0;

    var_s1 = 3;
    var_s0 = arg0;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x390);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0x338);
        var_s1 -= 1;
        var_s0 += 4;
        ((paf::PhSpin *) (temp_a0))->paf::PhSpin::SetSelected((int) (temp_a1));
    } while (var_s1 >= 0);
}
#else
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8540);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8548);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D854C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8550);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8554);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8558);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D855C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8560);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8564);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8568);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D856C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000747C0);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BDA4);
#endif

s32 func_0005BF74(struct Unk_func_0005BF74_0 *arg0) {
    return arg0->unk330 == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005BF80);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C1A8);
#else
void func_0005C1A8(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 0) != -1) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80003, (paf::PhEvent*) ((s32) arg1));
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C234);
#else
void func_0005C234(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C260);
#else
void func_0005C260(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80007, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074BF8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00074CF0);
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C28C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C2E4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C33C);
#else
void func_0005C33C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20003, (paf::PhEvent*) (arg1));
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C368);
#else
void func_0005C368(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20004, (paf::PhEvent*) (arg1));
}
#endif

void func_0005C394(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_0005C3C0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

#if FW_VERSION < 282
void func_0005C3EC(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 0) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C3EC);
#endif

#if FW_VERSION < 282
void func_0005C460(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 1) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C460);
#endif

void func_0005C4D4(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C55C(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0005BF80(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

void func_0005C5C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007502C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D686C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6950);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4C84);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4D68);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2D1C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2DF8);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F0F5C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F1038);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2CDC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2DB8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001054F4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001055D0);
#endif

#if FW_VERSION < 282
void func_000750DC(void) {
    func_0007502C(1, 0xFFFF);
}

s32 func_000750FC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF18 != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_00075128(void) {
    return D_0010EF18;
}

s32 paf::PhItemSpin::WidgetType() {
    return D_0010EF18;
}

#if FW_VERSION == 100
extern "C" void g1_00075140(void *) __asm__("func_00067C90");
extern "C" void g2_00075140(void *, void *) __asm__("func_0007610C");
extern int D_00105610;
extern "C" void func_00075140_s92(int *p) __asm__("func_00075140");
extern "C" void func_00075140_s92(int *p) {
    int t;
    g1_00075140(p);
    p[0] = (int)&D_00105610;
    *(char *)(p + 0x674 / 4) = 0;
    g2_00075140(p + 0x678 / 4, &t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075140);
#endif

#if FW_VERSION == 100
extern "C" void g1_00075180(void *) __asm__("func_00067C90");
extern "C" void g2_00075180(void *, void *) __asm__("func_0007610C");
extern int D_00105610;
extern "C" void func_00075180_s92(int *p) __asm__("func_00075180");
extern "C" void func_00075180_s92(int *p) {
    int t;
    g1_00075180(p);
    p[0] = (int)&D_00105610;
    *(char *)(p + 0x674 / 4) = 0;
    g2_00075180(p + 0x678 / 4, &t);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075180);
#endif

Class_00105610::~Class_00105610() {
    func_0005AB94((s32) ((u8 *) this + 0x678));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007527C);

#if FW_VERSION == 100
extern "C" s32 d756E4(void **arg0, s32 arg1, s32 arg2) __asm__("func_000756E4");
extern "C" s32 d756E4(void **arg0, s32 arg1, s32 arg2) {
    register s32 m __asm__("$3");
    s32 temp_s0;
    func_00068F38();
    m = ~0xF0;
    temp_s0 = arg2 & m;
    if (arg1 == 0xE) {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 8, 0xE, temp_s0);
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, temp_s0 | 0x30);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000756E4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075778);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075880);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075988);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075A8C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075B94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075C8C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075D84);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00075E44);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CA88);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076094);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105610);

__asm__(".globl _ZTV14Class_00105610\n_ZTV14Class_00105610 = D_00105610 - 8\n");
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6A58);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D4E70);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2F08);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F1148);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F2EC8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001056E0);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8678);

__asm__(".globl _ZTV14Class_000D8678\n_ZTV14Class_000D8678 = D_000D8678 - 8\n");

void func_0007610C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076548);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007611C);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct V_00076214 { void **d; int n; int cap; };
extern "C" void *ma_00076214(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_00076214(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_00076214(V_00076214 *, int) __asm__("func_00076214");
extern "C" void gr_00076214(V_00076214 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_00076214(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_00076214(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        fr_00076214(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00076214);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0007838C(s32 arg0, s32 arg1, s32 arg2) {
    func_00068EE0(arg0, arg1, arg2 & 0xFF);
}
#endif

s32 func_0005C5F4(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1234 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C620(void) {
    return D_000E1234;
}

s32 func_0005C62C(void) {
    return D_000E1234;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C638);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000763DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000764A0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150
Class_000D8678::~Class_000D8678() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CFC8);
#endif

#if FW_VERSION == 282
void func_0005C7C8(struct Unk_func_0005C7C8_0 *arg0) {
    func_0007499C(arg0->unk1E8);
}

s32 func_0005C7E4(struct Unk_func_0005C7E4_0 *arg0) {
    return arg0->unk1E8->unk20->unk148;
}

void func_0005C7F4(struct Unk_func_0005C7F4_0 *arg0) {
    func_0004A6D8(arg0->unk1E8->unk20);
}

void paf::PhLabelText::ReleaseSurface() {
    struct Unk_scePaf_6E1B5B50_0 *arg0 = (struct Unk_scePaf_6E1B5B50_0 *) this;
    func_0004BF08(arg0->unk1E8->unk20);
}

void func_0005C834(struct Unk_func_0005C834_0 *arg0) {
    func_0004BE40(arg0->unk1E8->unk20);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C854);

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    _ZN3paf7PhSText15SetColumnOffsetEf(arg0->unk1E8->unk20);
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf11PhLabelText12GetTextWidthEv);

void func_0005C894(struct Unk_func_0005C894_0 *arg0) {
    func_0004C754(arg0->unk1E8->unk20);
}

void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_7116224C_0 *arg0 = (struct Unk_scePaf_7116224C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    arg0->unk1E8->unk20->unk194 = arg1;
}

void func_0005C8C4(struct Unk_func_0005C8C4_0 *arg0, s32 arg1, s32 arg2) {
    func_0004A76C(arg0->unk1E8->unk20, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION >= 150
s32 func_0005C8E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1238 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C914(void) {
    return D_000E1238;
}

s32 func_0005C920(void) {
    return D_000E1238;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007656C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00078828);

Class_001057D8::~Class_001057D8() {
}

s32 func_000767DC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), s32 *, (0x144 + LAYOUT_150_P4));
}

void func_000767EC(void *arg0) {
    func_0004A6D8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, 0x1C));
}

void paf::PhLabelText::ReleaseSurface() {
    struct Unk_scePaf_6E1B5B50_0 *arg0 = (struct Unk_scePaf_6E1B5B50_0 *) this;
    func_0004BF08(M2C_FIELD(arg0->unk1E8, s32 *, 0x1C));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D2D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007682C);

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    _ZN3paf7PhSText15SetColumnOffsetEf(M2C_FIELD(arg0->unk1E8, s32 *, 0x1C));
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf11PhLabelText12GetTextWidthEv);

void func_00078940(void *arg0, s32 arg1) {
    func_00065238(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, 0x1C), arg1);
}

void paf::PhLabelText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_7116224C_0 *arg0 = (struct Unk_scePaf_7116224C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    M2C_FIELD(M2C_FIELD(arg0->unk1E8, void **, 0x1C), s32 *, 0x194) = arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D368);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0007686C(void *arg0, s32 arg1) {
    func_0008B798(M2C_FIELD(arg0, s32 *, 0x1E8), arg1);
}

s32 func_00076888(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF24 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000768B4(void) {
    return D_0010EF24;
}

s32 func_000768C0(void) {
    return D_0010EF24;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8580);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8590);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8660);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_001057D8);

__asm__(".globl _ZTV14Class_001057D8\n_ZTV14Class_001057D8 = D_001057D8 - 8\n");
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8678);

__asm__(".globl _ZTV14Class_000D8678\n_ZTV14Class_000D8678 = D_000D8678 - 8\n");
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D874C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D504C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5068);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D5084);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D50A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6CA4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D50BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F3094);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F30B0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F30CC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F30E8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F3104);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8754);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8774);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8794);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D87B4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D87D4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D87F4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005C92C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005CBB4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN14Class_000D8898D2Ev);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN14Class_000D8898D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN14Class_000D8898D0Ev);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D2AC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList22HandleFocusSwitchEventEPNS_7PhEventE);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
s32 func_0005D398(Class_000D8898 *arg0, struct Unk_func_0005D398_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) ((Unk_func_0005D398_0*) arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk331 = 0U;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DEAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DF68);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList11RemoveChildEPKNS_8PhWidgetE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077374);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000774F4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D3E4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D4A0);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D560);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000776C8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8DrawThisEv);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D5BC);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D81C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00079AB0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D8B4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D980);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8GetStyleEiRi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList8GetStyleEiRf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00077A00(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, s32 *, (0x360 + LAYOUT_150_P4));
    }
    return var_a5;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077A00);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005D9E4);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E4EC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E7C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EA94);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005ED68);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F03C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077A78);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077D2C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00077FE0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00078290);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00078544);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007AA1C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DA6C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005DD40);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E014);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E2E8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005E5BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005EC2C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12SetShowStateEii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12GetShowStateEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007AF38);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F20C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F2A4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F498);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList10SetItemNumEi);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12PushBackItemEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList10SetItemNumEi);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12PushBackItemEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060190);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_86926BB9);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007B4D0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0005F800);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList18PushBackLabelImageEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList19PushBackLabelShadowEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList12PopBackLabelEi);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000600A4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf6PhList6RedrawEv);
#endif

#if FW_VERSION == 282
void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = arg0->unk348;
    if (arg0->unk34C < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            arg0->unk0->unkD0(arg0, temp_a1);
        } while (arg0->unk34C >= var_s0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = arg0->unk348;
    if (arg0->unk34C < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            M2C_FIELD(arg0->unk0, M2C_UNK (**)(struct Unk_scePaf_44EB8C62_0 *, s32), 0xCC)(arg0, temp_a1);
        } while (arg0->unk34C >= var_s0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007B794);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007B9EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007BAB8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060EB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007BC60);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060358);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060508);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000607D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061240);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007BE88);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007C004);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006089C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000609D0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060BA0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060D24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00079EC8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00060FD4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000610A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061A60);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061A70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061AD4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A8A8_v152);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A8A8_v151);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00079FE0);
#endif

#if FW_VERSION == 282
void func_000610F4(struct Unk_func_000610F4_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061104);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061168);
#endif

#if FW_VERSION >= 150
#if FW_VERSION == 100
struct S_0006129C { void *p; s32 n; s32 z; };
extern "C" void fr_0006129C(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0006129C_s92(S_0006129C *t) __asm__("func_0006129C");
extern "C" void func_0006129C_s92(S_0006129C *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_0006129C(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006129C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000612F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007C764);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0007C7D8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00040A80((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0007C7D8(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00076214((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061D18);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061E08);
#endif

#if FW_VERSION == 282
void func_00061368(struct Unk_func_00061368_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00040A80((s32) arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000613AC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006149C);
#endif

#if FW_VERSION >= 150
s32 func_0006152C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E123C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00061558(void) {
    return D_000E123C;
}

s32 func_00061564(void) {
    return D_000E123C;
}

void scePaf_6DD28F44(void) {
    func_00074B60();
}

void func_0006158C(struct Unk_func_0006158C_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_a2;

    var_a2 = arg2;
    if (var_a2 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x70)));
        func_00074BEC(temp_v0, arg0);
        var_a2 = temp_v0;
    }
    _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE(arg0, arg1, var_a2);
    arg0->unk0 = &D_000D8990;
    arg0->unk14 = 0x100;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf7PhMiconC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A33C);

Class_000D8990::~Class_000D8990() {
}

void _ZN3paf7PhMicon8SetMovieERKNS_10MiconRCPtrINS_13MovieResourceEEE(struct Unk_scePaf_95708BC0_0 *arg0) {
    func_00074E7C(arg0->unk1E8);
}

void _ZNK3paf7PhMicon8GetMovieERNS_10MiconRCPtrINS_13MovieResourceEEE(struct Unk_scePaf_DEF9EBE7_0 *arg0) {
    func_00074E84(arg0->unk1E8);
}

void _ZN3paf7PhMicon8SetMusicERKNS_10MiconRCPtrINS_13MusicResourceEEE(struct Unk_scePaf_C85155C9_0 *arg0) {
    func_00074E8C(arg0->unk1E8);
}

void _ZNK3paf7PhMicon8GetMusicERNS_10MiconRCPtrINS_13MusicResourceEEE(struct Unk_scePaf_F23F3226_0 *arg0) {
    func_00074E94(arg0->unk1E8);
}

void paf::PhMicon::SetBGColor(vec4 const &c) {
    func_00074E9C(*(void **) ((u8 *) this + 0x1E8), c);
}

void paf::PhMicon::GetBGColor() const {
    struct Unk_scePaf_86A5AE7D_0 *arg0 = (struct Unk_scePaf_86A5AE7D_0 *) this;
    func_00074EA4(arg0->unk1E8);
}

void paf::PhMicon::IsPlaying(int cxxp1) const {
    struct Unk_scePaf_5A8D4BDB_0 *arg0 = (struct Unk_scePaf_5A8D4BDB_0 *) this;
    func_00074ED8(arg0->unk1E8);
}

void paf::PhMicon::Play() {
    func_00074EE0(*(void **) ((u8 *) this + 0x1E8));
}

void paf::PhMicon::Stop() {
    func_00074EE8(*(void **) ((u8 *) this + 0x1E8));
}

void paf::PhMicon::SetChannels(int n) {
    func_00074EF0(*(void **) ((u8 *) this + 0x1E8), n);
}

void paf::PhMicon::GetChannels() const {
    struct Unk_scePaf_05073826_0 *arg0 = (struct Unk_scePaf_05073826_0 *) this;
    func_00074EF8(arg0->unk1E8);
}

void paf::PhMicon::SetRepeat(int n) {
    func_00074F00(*(void **) ((u8 *) this + 0x1E8), n);
}

void paf::PhMicon::GetRepeat() const {
    struct Unk_scePaf_224C33F0_0 *arg0 = (struct Unk_scePaf_224C33F0_0 *) this;
    func_00074F08(arg0->unk1E8);
}

void paf::PhMicon::SetVolume(float v) {
    func_00074F10(*(void **) ((u8 *) this + 0x1E8), v);
}

void paf::PhMicon::GetVolume() const {
    struct Unk_scePaf_FA78AF39_0 *arg0 = (struct Unk_scePaf_FA78AF39_0 *) this;
    func_00074F18(arg0->unk1E8);
}

void paf::PhMicon::SetLoop(float a, float b) {
    func_00074F24(*(void **) ((u8 *) this + 0x1E8), a, b);
}

void paf::PhMicon::GetLoop() const {
    struct Unk_scePaf_DE75C2BA_0 *arg0 = (struct Unk_scePaf_DE75C2BA_0 *) this;
    func_00074F2C(arg0->unk1E8);
}

void paf::PhMicon::Enable(int id, bool on) {
    func_00074F34(*(void **) ((u8 *) this + 0x1E8), id, on);
}

void paf::PhMicon::IsEnabled(int cxxp1) const {
    struct Unk_scePaf_8A51BA1E_0 *arg0 = (struct Unk_scePaf_8A51BA1E_0 *) this;
    func_00074F3C(arg0->unk1E8);
}

void paf::PhMicon::GetWidth() const {
    struct Unk_scePaf_0FFA3ECE_0 *arg0 = (struct Unk_scePaf_0FFA3ECE_0 *) this;
    func_00074F44(arg0->unk1E8);
}

void paf::PhMicon::GetHeight() const {
    struct Unk_scePaf_89582FD0_0 *arg0 = (struct Unk_scePaf_89582FD0_0 *) this;
    func_00074F4C(arg0->unk1E8);
}

void paf::PhMicon::GetTime() const {
    struct Unk_scePaf_84913A3A_0 *arg0 = (struct Unk_scePaf_84913A3A_0 *) this;
    func_00074F54(arg0->unk1E8);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006381C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006393C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf10PhMenuList9IsInheritEPKc);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZNK3paf10PhMenuList13GetWidgetTypeEv);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061978);

void func_00061A98(M2C_UNK **arg0) {
    *arg0 = &D_000D8A68;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00061AC0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1240 != arg1) {
        var_v0 = func_00076888(arg0, arg1);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 func_00061AC0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1240 != arg1) {
        var_v0 = func_0005C8E8(arg0, arg1);
    }
    return var_v0;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
s32 func_00061AEC(void) {
    return D_000E1240;
}
#endif

#if FW_VERSION >= 150
s32 paf::PhMenuList::WidgetType() {
    return D_000E1240;
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8884);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8898);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8970);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E48);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6E50);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8978);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8980);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8990);

__asm__(".globl _ZTV14Class_000D8990\n_ZTV14Class_000D8990 = D_000D8990 - 8\n");
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F38);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A68);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A74);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D6F50);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuListC2EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000F3360);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8A80);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061B04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007A8A8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuListC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 150
Class_000D8BF8::~Class_000D8BF8() {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList18HandleKeycodeEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList19HandleFocusOutEventEPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetFocusEPNS_7PhEventEb);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList11UpdateStateEv);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEif);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEiib);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEiii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEiif);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8SetStyleEiiRK4vec4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList10SetTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEEi);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", scePaf_D44604DD);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList15SetSize_ontimerERK4vec4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList6CreateEiiii);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList10UpdateItemEi);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00061F7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007AD30);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062134);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007D664);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007D970);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0007D970(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a4;
    s32 var_v0;

    temp_a4 = arg2 & 0xFF;
    if (arg1 != 0x32) {
        var_v0 = func_00079AB0(arg0, arg1, temp_a4);
    } else {
        M2C_FIELD(arg0, s8 *, 0x6C8) = (s8) temp_a4;
        func_0007EA14(arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062488);

s32 func_00062764(Class_000D8BF8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_a4;
    s32 var_v0;

    temp_a4 = arg2 & 0xFF;
    if (arg1 != 0x33) {
        var_v0 = func_0005D8B4(arg0, arg1, temp_a4);
    } else {
        arg0->unk6C8 = (s8) temp_a4;
        func_00063A1C(arg0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000627A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000627A0(s32 arg0, s32 arg1, s32 arg2) {
    struct Unk_scePaf_86B41BA3_0 *temp_v0;

    func_00079AB0(arg0, arg1, arg2);
    switch (arg1) {                                 /* irregular */
    case 48:
        temp_v0 = M2C_FIELD(arg0, struct Unk_scePaf_86B41BA3_0 **, 0x700);
        M2C_FIELD(temp_v0, s8 *, 0x1FE) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x1FF) = 0;
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::UpdateCameras();
        break;
    case 14:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(s32, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, arg2 & ~0xF0);
        func_00063994(arg0);
        break;
    }
    return 0;
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062840);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000628D8);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" int g_00062914(int *, int, int, int) __asm__("func_00077A78");
extern "C" int func_00062914_s92(int *p, int a, int b, unsigned char c) __asm__("func_00062914");
extern "C" int func_00062914_s92(int *p, int a, int b, unsigned char c) {
    if ((unsigned short)a == 0xA) {
        int *o = (int *)p[0x6FC / 4];
        return ((int (*)(int *, int, int))((int *)o[0])[0x68 / 4])(o, b, c);
    }
    return g_00062914(p, a, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062914);
#endif
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062968);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00062968(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00077D2C((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x6C)(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION == 282
void func_00062968(struct Unk_func_00062968_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Unk_vt_func_00062968_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_0005DD40(arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk70(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000629B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000629B4(struct Unk_func_000629B4_0 *arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00077FE0((s32) arg0, arg1, arg2);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32), 0x70)(temp_v0, arg2);
    }
}
#endif

#if FW_VERSION == 282
void func_000629B4(struct Unk_func_000629B4_0 *arg0, s32 arg1, s32 arg2) {
    struct Unk_vt_func_000629B4_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_0005E014(arg0, arg1, arg2);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk74(temp_v0, arg2);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000629FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000629FC(struct Unk_func_000629FC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_v0;

    if ((arg1 & 0xFFFF) != 0xA) {
        func_00078290((s32) arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, s32, s32), 0x74)(temp_v0, arg2, arg3);
    }
}
#endif

#if FW_VERSION == 282
void func_000629FC(struct Unk_func_000629FC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct Unk_vt_func_000629FC_temp_v0 **temp_v0;

    if ((arg1 & 0xFFFF) != 8) {
        func_0005E2E8(arg0, arg1, arg2, arg3);
    } else {
        temp_v0 = arg0->unk700;
        (*temp_v0)->unk78(temp_v0, arg2, arg3);
    }
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" int g_00062A48(int *, int, int) __asm__("func_00078544");
extern "C" int func_00062A48_s92(int *p, int a, int c) __asm__("func_00062A48");
extern "C" int func_00062A48_s92(int *p, int a, int c) {
    if ((unsigned short)c == 0xA) {
        int *o = (int *)p[0x6FC / 4];
        return ((int (*)(int *, int, int))((int *)o[0])[0xA8 / 4])(o, a, 0);
    }
    return g_00062A48(p, a, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062A48);
#endif

#if FW_VERSION == 100
extern "C" int g_00062A90(int *, int, int) __asm__("func_00078838_v100");
extern "C" int func_00062A90_s92(int *p, int a, int c) __asm__("func_00062A90");
extern "C" int func_00062A90_s92(int *p, int a, int c) {
    if ((unsigned short)c == 0xA) {
        int *o = (int *)p[0x6FC / 4];
        return ((int (*)(int *, int, int))((int *)o[0])[0xB0 / 4])(o, a, 0);
    }
    return g_00062A90(p, a, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062A90);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007DCAC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007DD7C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007DE30);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062AD8);

s32 scePaf_6141934B(struct Unk_scePaf_6141934B_0 *arg0, s32 arg1) {
    s32 var_v0;

    if ((arg1 & 0xFFFF) != 8) {
        var_v0 = func_0005F20C(arg0, arg1);
    } else {
        var_v0 = arg0->unk700;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062BD8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062C8C);

s32 paf::PhMenuList::SetItemNum(int cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = ((s32) ((paf::PhList *) (arg0))->paf::PhList::SetItemNum((int) (arg1)));
    if (temp_v0 >= 0) {
        ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x0100000C);
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00062F70);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList11SetSelectedEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E298);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf10PhMenuList8ShowItemEii);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E6D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063D34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E764);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007E844);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000632C8);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000636C0);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063750);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063850);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063994);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007EA14);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007EC3C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065D4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007EE64);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063A1C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063C64);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00063E8C);

void func_00063FE4(void) {
    func_0005D9E4();
}
#endif

#if FW_VERSION >= 150
s32 func_00064000(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E126C != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_0006402C(void) {
    return D_000E126C;
}

s32 paf::PhNumSpin::WidgetType() {
    return D_000E126C;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064044);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpinC1EPNS_8PhWidgetEPNS_8PhAppearE);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006420C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000642C4);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006437C);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8BE8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8BF8);

__asm__(".globl _ZTV14Class_000D8BF8\n_ZTV14Class_000D8BF8 = D_000D8BF8 - 8\n");
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_00105D50);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CD0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CD4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CD8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CDC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CE0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CE4);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CE8);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CEC);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CF0);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CF4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0346A8", D_000D8CF8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0006443C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064AA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007CAD0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064B74);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064BBC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064CF0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064D3C);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064E20);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00064F08);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000650BC);

INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_000651A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_0007D0C8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpin6CreateEiibiPPNS_7PhSTextEPKi);

int paf::PhNumSpin::SetDigitMaxTbl(int const *tbl) {
    int r = -1;
    u32 i;

    if (*((u8 *) this + 0x332) != 0) {
        if (tbl != 0) {
            PafArray<u8> *digits = (PafArray<u8> *) ((u8 *) this + 0x6C4);

            for (i = 0; i < (u32) digits->count; i++) {
                (*(PafArray<u8> *) ((u8 *) this + 0x6C4))[i] = *tbl++;
            }
            r = 0;
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpin15SetVisibleDigitEi);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0346A8", _ZN3paf9PhNumSpin15SetShadowRenderEPNS_9PhSRenderE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_0346A8", func_00065908);
#endif
