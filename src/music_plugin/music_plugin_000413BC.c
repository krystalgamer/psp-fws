/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_000413BC(s32 arg0, s32 arg1) {
    func_00040804(arg0 - 4, arg1);
}

void func_000413D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00040878(arg0 - 4, arg1, arg2);
}

void func_000413F4(s32 arg0, s32 arg1, s32 arg2) {
    func_00040B88(arg0 - 4, arg1, arg2);
}

void func_00041410(s32 arg0, s32 arg1, s32 arg2) {
    func_00040C64(arg0 - 4, arg1, arg2);
}

void func_0004142C(s32 arg0, s32 arg1, s32 arg2) {
    func_00040F30(arg0 - 4, arg1, arg2);
}

void func_00041448(s32 arg0, s32 arg1, s32 arg2) {
    func_000410C8(arg0 - 4, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041464);

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_000414F0);

s32 func_000415B0(s32 arg0) {
    return (arg0 & 0xFFE0) == 0xFFE0;
}

s32 func_000415C0(s32 arg0) {
    return (arg0 & 0xFFE00000) == 0xFFE00000;
}

s32 func_000415D4(s32 arg0) {
    return (4 - ((s32) (arg0 & 0x18) >> 3)) & 0xFF;
}

s32 func_000415EC(u32 arg0) {
    return (4 - ((arg0 >> 0x13) & 3)) & 0xFF;
}

s32 func_00041604(s32 arg0) {
    return (4 - ((s32) (arg0 & 6) >> 1)) & 0xFF;
}

s32 func_0004161C(u32 arg0) {
    return (4 - ((arg0 >> 0x11) & 3)) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041634);

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_000416E0);

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_0004178C);

s32 func_00041800(s32 arg0) {
    s32 temp_s0_2;
    s32 var_s2;
    u32 temp_s0;

    var_s2 = 0;
    if (arg0 & 0x300) {
        var_s2 = 1;
    }
    temp_s0_2 = func_0004178C();
    temp_s0 = temp_s0_2 * func_00041634(arg0);
    return ((u32) (temp_s0 / func_000416E0(arg0)) >> 3) + var_s2;
}

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041880);

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041948_h);

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041A1C);

void func_00041A60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
}

void func_00041A6C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
}

void func_00041A78(void) {

}

void func_00041A80(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041A88);

void func_00041AE4(s32 *arg0) {
    func_00041634(*arg0);
}

void func_00041B00(s32 *arg0) {
    func_000416E0(*arg0);
}

INCLUDE_RODATA("nonmatchings/music_plugin_000413BC", D_0005F880);

__asm__(".globl _ZTV14Class_0005F880\n_ZTV14Class_0005F880 = D_0005F880 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041B1C);

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041B78);

s32 func_00041BDC(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "VBRI", 4) == 0;
}

s32 func_00041C04(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 4) << 8) | M2C_FIELD(arg0, u8 *, 5);
}

s32 func_00041C18(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 6) << 8) | M2C_FIELD(arg0, u8 *, 7);
}

s32 func_00041C2C(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 8) << 8) | M2C_FIELD(arg0, u8 *, 9);
}

void func_00041C40(s32 arg0) {
    func_0001E000(arg0 + 0xA);
}

void func_00041C5C(s32 arg0) {
    func_0001E000(arg0 + 0xE);
}

void func_00041C78(s32 arg0) {
    func_0001E0C8(arg0 + 0x12);
}

void func_00041C94(s32 arg0) {
    func_0001E0C8(arg0 + 0x14);
}

void func_00041CB0(s32 arg0) {
    func_0001E0C8(arg0 + 0x16);
}

void func_00041CCC(s32 arg0) {
    func_0001E0C8(arg0 + 0x18);
}

INCLUDE_ASM("nonmatchings/music_plugin_000413BC", func_00041CE8);

u8 func_00041D4C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 26);
}
#endif
