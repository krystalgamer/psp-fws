/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_libgu", func_00119884);

INCLUDE_ASM("nonmatchings/paf_libgu", func_00119900);

INCLUDE_ASM("nonmatchings/paf_libgu", func_00119930);

INCLUDE_ASM("nonmatchings/paf_libgu", func_00119960);

INCLUDE_ASM("nonmatchings/paf_libgu", func_001199B4);

INCLUDE_ASM("nonmatchings/paf_libgu", func_001199D4);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0015DA94);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0015DABC);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0015DC94);

void func_00119D60(void) {
    func_001199B4();
}

void func_00119D7C(s32 arg0, s32 arg1) {
    func_00119930(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0015DE14);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A2284);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A2584);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_00136E88);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_00136EA8);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_00136EC8);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A2958);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A299C);

INCLUDE_ASM("nonmatchings/paf_libgu", func_00119E44);

void func_00119F0C(void) {
    sceKernelDeleteEventFlag(D_0016B3F0);
    sceGeUnsetCallback(D_0016B3F4);
}

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A29C8);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A2A08);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_00136FAC);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_00137004);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_0013705C);

INCLUDE_ASM("nonmatchings/paf_libgu", func_00119F38);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A0B8);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A204);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A3BC);

void func_0015E5D8(void) {
    sceGeContinue();
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A474);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A588);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A680);

INCLUDE_ASM("nonmatchings/paf_libgu", sceGuDisable);

s32 func_0015EEC8(void) {
    return D_001D7A68;
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0015EED4);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011AAB0);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011ADA8);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0015F3E4);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011AF64);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0015F644);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011B2D8);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011B6E4);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011B718);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011B854);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011B87C);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011B8A4);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011B8CC);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011BB44);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011BC3C);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011BCA4);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011BD20);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011BDE0);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011BE48);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011BECC);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011BF60);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C02C_v100);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C074);

void func_0011C0B0(s32 arg0, s32 arg1) {
    func_00119930(0x36, (arg1 << 8) | arg0);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C0D4);

void func_0011C128(u32 arg0) {
    func_00119930(0x5C, arg0 & 0xFFFFFF);
    func_00119930(0x5D, (s32) (arg0 >> 0x18));
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C16C);

void func_0011C18C(s32 arg0) {
    func_00119930(0x53, arg0);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C1AC);

void func_0011C2A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00119930(0x54, arg0 & 0xFFFFFF);
    func_00119930(0x56, arg2 & 0xFFFFFF);
    func_00119930(0x55, arg1 & 0xFFFFFF);
    func_00119930(0x57, arg3 & 0xFFFFFF);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C32C);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C348);

void func_0011C37C(s32 arg0) {
    func_00119930(0x38, arg0);
}

INCLUDE_ASM("nonmatchings/paf_libgu", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C3D4);

void func_0011C484(s32 arg0) {
    func_00119930(0x5E, arg0 & 1);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C4A8);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C50C);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C588);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C674);

void func_0011C6E4(s32 arg0, s32 arg1) {
    func_00119930(0xC6, (arg1 << 8) | arg0);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C708);

void func_0011C758(s32 arg0) {
    func_00119930(0xCA, arg0 & 0xFFFFFF);
}

void func_0011C784(s32 arg0, s32 arg1) {
    func_00119930(0xC7, (arg1 << 8) | arg0);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C7A8);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C804);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C884);

void func_0011C8D4(void) {
    func_00119930(0xCC, 0);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C8F4);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C9CC);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011CA00);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011CA34);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011CA54);

void func_0011CA70(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00119930(0xC5, (arg3 << 0x10) | (arg2 << 8) | (arg1 * 4) | arg0);
}

void func_0011CAA8(s32 arg0, u32 arg1) {
    func_00119930(0xB0, arg1 & 0xFFFFFF);
    func_00119930(0xB1, (arg1 >> 8) & 0xF0000);
    func_00119930(0xC4, arg0);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011CB10);

void func_0011CB88(s32 arg0, s32 arg1, s32 arg2) {
    func_00119930(0xD8, arg0 & 3);
    func_00119930(0xD9, arg1 & 0xFFFFFF);
    func_00119930(0xDA, arg2 & 0xFFFFFF);
}

void func_0011CBF4(s32 arg0, s32 arg1, s32 arg2) {
    func_00119930(0xDB, ((arg2 & 0xFF) << 0x10) | ((arg1 & 0xFF) << 8) | arg0);
}

void func_0011CC2C(s32 arg0) {
    func_00119930(0xDE, arg0);
}

void func_0011CC4C(s32 arg0) {
    func_00119930(0xE7, arg0);
}

void func_0011CC6C(u32 arg0) {
    func_00119930(0xE8, arg0 & 0xFFFFFF);
    func_00119930(0xE9, (s32) (arg0 >> 0x18));
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011CCB0);

void func_0011CD88(s32 arg0) {
    func_00119930(0xE6, arg0 & 0xF);
}

void func_0011CDAC(s32 arg0, s32 arg1, s32 arg2) {
    func_00119930(0xDD, (arg2 << 0x10) | (arg1 << 8) | arg0);
}

void func_0011CDDC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00119930(0xDF, (arg0 << 8) | (arg2 * 0x10) | arg1);
    func_00119930(0xE0, arg3 & 0xFFFFFF);
    func_00119930(0xE1, arg4 & 0xFFFFFF);
}

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011CE54);

INCLUDE_ASM("nonmatchings/paf_libgu", func_001616A8);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011CF38);

s32 func_0011D0A0(s32 arg0, s32 arg1) {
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
