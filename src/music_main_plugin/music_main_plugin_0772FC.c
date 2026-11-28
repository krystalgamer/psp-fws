/* lang: c++ */
#include "common.h"
#include "music_main_plugin_decls.h"

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000772FC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000773B8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077474);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077530);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000775EC);

s32 func_000776B0(struct Unk_func_000776B0_0 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if ((arg0->unk14 >= 0) && (func_000535DC((u8 *)arg0 + 0xC) != 0)) {
        if ((func_00052AC4((u8 *)arg0 + 4) != 0) && (func_000535DC((u8 *)arg0 + 0x2C) != 0)) {
            var_s1 = func_00052AC4((u8 *)arg0 + 0x24) != 0;
        }
    }
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007772C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007776C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007787C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077964);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000779E8);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077A1C);
#else
void func_00077A1C(s32 arg0, s32 arg1, s32 arg2) {
    func_000535E8((s32) &D_000A5670);
    D_000A5680 = D_000A3F6C;
    D_000A3F78 = arg1;
    D_000A3F7C = arg2;
    func_00052B7C((s32) &D_000A5678, D_000A3F84);
    func_00053624((s32) &D_000A5670);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077A9C);
#else
void func_00077A9C(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A5670);
    D_000A5680 = D_000A3F6D;
    D_000A3F78 = arg1;
    func_00052B7C((s32) &D_000A5678, D_000A3F88);
    func_00053624((s32) &D_000A5670);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077B08);
#else
void func_00077B08(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A5670);
    D_000A5680 = D_000A3F6E;
    D_000A3F78 = arg1;
    func_00052B7C((s32) &D_000A5678, D_000A3F8C);
    func_00053624((s32) &D_000A5670);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077B74);
#else
void func_00077B74(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A5670);
    D_000A5680 = D_000A3F6F;
    D_000A3F78 = arg1;
    func_00052B7C((s32) &D_000A5678, D_000A3F90);
    func_00053624((s32) &D_000A5670);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077BE0);
#else
void func_00077BE0(s32 arg0, s32 arg1, s32 arg2) {
    func_000535E8((s32) &D_000A5670);
    D_000A5680 = D_000A3F70;
    D_000A3F74 = arg1;
    D_000A3F78 = arg2;
    func_00052B7C((s32) &D_000A5678, D_000A3F94);
    func_00053624((s32) &D_000A5670);
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077C60);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077D68);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00077F08);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007811C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078280);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078360);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078504);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078620);

s32 func_00078640(void) {
    return (D_000A565C != 0) ? 0 : 0x8010961D;
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078658);
#else
s32 func_00078658(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1680);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1700);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A171C);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1734);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1758);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1778);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078664);

void func_00078718(void) {
    func_00078664(1, 0xFFFF);
}

void func_00078738(void) {
    func_00078664(0, 0xFFFF);
}

Class_000A1800::Class_000A1800() {
}

Class_000A1800::~Class_000A1800() {
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000787C0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078924);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000789A4);

void func_00078A20(void) {
    func_000789A4(1, 0xFFFF);
}

void func_00078A40(void) {
    func_000789A4(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078A60);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078AD4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078B48);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078BCC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078C50);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078CDC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00078E60);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079060);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000790D8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079150);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000791B8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000792C4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007932C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079370);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A17D0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1800);

__asm__(".globl _ZTV14Class_000A1800\n_ZTV14Class_000A1800 = D_000A1800 - 8\n");

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000797A4);

void func_000799C4(s32 arg0) {
    func_00078BCC(arg0 - 4);
}

void func_000799E0(s32 arg0) {
    func_00078C50(arg0 - 4);
}

s32 func_000799FC(void) {
    return 0;
}

s32 func_00079A04(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079A0C);

s32 func_00079A24(struct Unk_func_00079A24_0 *arg0) {
    return arg0->unk3C;
}

s32 func_00079A2C(struct Unk_func_00079A2C_0 *arg0) {
    return arg0->unk44;
}

s32 func_00079A34(struct Unk_func_00079A34_0 *arg0) {
    return arg0->unk48;
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079A3C);
#else
s32 func_00079A3C(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

void func_00079A48(s32 arg0) {
    func_000505F8(arg0 + 4);
}

void func_00079A64(s32 arg0) {
    func_00079A48(arg0 - 4);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079A80);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079B3C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079BF8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079CB4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079D70);

s32 func_00079E34(struct Unk_func_00079E34_0 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if ((arg0->unk14 >= 0) && (func_000535DC((u8 *)arg0 + 0xC) != 0)) {
        if ((func_00052AC4((u8 *)arg0 + 4) != 0) && (func_000535DC((u8 *)arg0 + 0x2C) != 0)) {
            var_s1 = func_00052AC4((u8 *)arg0 + 0x24) != 0;
        }
    }
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079EB0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00079EF0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A000);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A0F0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A174);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A1A8);
#else
void func_0007A1A8(s32 arg0, s32 arg1, s32 arg2) {
    func_000535E8((s32) &D_000A56A0);
    D_000A56B0 = D_000A3F98;
    D_000A3FA4 = arg1;
    D_000A3FA8 = arg2;
    func_00052B7C((s32) &D_000A56A8, D_000A3FB0);
    func_00053624((s32) &D_000A56A0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A228);
#else
void func_0007A228(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A56A0);
    D_000A56B0 = D_000A3F99;
    D_000A3FA4 = arg1;
    func_00052B7C((s32) &D_000A56A8, D_000A3FB4);
    func_00053624((s32) &D_000A56A0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A294);
#else
void func_0007A294(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A56A0);
    D_000A56B0 = D_000A3F9A;
    D_000A3FA4 = arg1;
    func_00052B7C((s32) &D_000A56A8, D_000A3FB8);
    func_00053624((s32) &D_000A56A0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A300);
#else
void func_0007A300(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A56A0);
    D_000A56B0 = D_000A3F9B;
    D_000A3FA4 = arg1;
    func_00052B7C((s32) &D_000A56A8, D_000A3FBC);
    func_00053624((s32) &D_000A56A0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A36C);
#else
void func_0007A36C(s32 arg0, s32 arg1, s32 arg2) {
    func_000535E8((s32) &D_000A56A0);
    D_000A56B0 = D_000A3F9C;
    D_000A3FA0 = arg1;
    D_000A3FA4 = arg2;
    func_00052B7C((s32) &D_000A56A8, D_000A3FC0);
    func_00053624((s32) &D_000A56A0);
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A3EC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A500);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A6C0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007A8F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007AA78);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007AB74);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007AD38);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007AE8C);

s32 func_0007AEAC(void) {
    return (D_000A568C != 0) ? 0 : 0x8010961D;
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007AEC4);
#else
s32 func_0007AEC4(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1818);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1898);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A18B4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A18CC);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A18F0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1910);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007AED0);

void func_0007AF84(void) {
    func_0007AED0(1, 0xFFFF);
}

void func_0007AFA4(void) {
    func_0007AED0(0, 0xFFFF);
}

Class_000A1998::Class_000A1998() {
}

Class_000A1998::~Class_000A1998() {
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B02C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B348);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B404);

void func_0007B480(void) {
    func_0007B404(1, 0xFFFF);
}

void func_0007B4A0(void) {
    func_0007B404(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B4C0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B528);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B590);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B614);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B698);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B724);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007B8A0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007BA80);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007BAF8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007BB70);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007BBE8);

void func_0007BD04(struct Unk_func_0007BD04_0 *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    arg0->unk58 = 0;
}

s32 func_0007BD10(struct Unk_func_0007BD10_0 *arg0) {
    return arg0->unk54;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007BD18);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007BE40);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1968);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1998);

__asm__(".globl _ZTV14Class_000A1998\n_ZTV14Class_000A1998 = D_000A1998 - 8\n");

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007BE84);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C1B8);

s32 func_0007C308(void) {
    return 0;
}

void func_0007C310(s32 arg0) {
    func_0007B614(arg0 - 4);
}

void func_0007C32C(s32 arg0) {
    func_0007B698(arg0 - 4);
}

s32 func_0007C348(void) {
    return 0;
}

s32 func_0007C350(struct Unk_func_0007C350_0 *arg0) {
    return arg0->unk3C;
}

s32 func_0007C358(struct Unk_func_0007C358_0 *arg0) {
    return arg0->unk40;
}

void func_0007C360(s32 arg0) {
    func_000505F8(arg0 + 4);
}

void func_0007C37C(s32 arg0) {
    func_0007C360(arg0 - 4);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C398);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C454);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C510);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C5CC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C688);

s32 func_0007C74C(struct Unk_func_0007C74C_0 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if ((arg0->unk14 >= 0) && (func_000535DC((u8 *)arg0 + 0xC) != 0)) {
        if ((func_00052AC4((u8 *)arg0 + 4) != 0) && (func_000535DC((u8 *)arg0 + 0x2C) != 0)) {
            var_s1 = func_00052AC4((u8 *)arg0 + 0x24) != 0;
        }
    }
    return var_s1;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C7C8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C808);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C918);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007C9E4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CA68);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CAAC);
#else
void func_0007CAAC(s32 arg0, s32 arg1, s32 arg2) {
    func_000535E8((s32) &D_000A56D0);
    D_000A56E0 = D_000A3FC4;
    D_000A3FD0 = arg1;
    D_000A3FD4 = arg2;
    func_00052B7C((s32) &D_000A56D8, D_000A3FDC);
    func_00053624((s32) &D_000A56D0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CB2C);
#else
void func_0007CB2C(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A56D0);
    D_000A56E0 = D_000A3FC5;
    D_000A3FD0 = arg1;
    func_00052B7C((s32) &D_000A56D8, D_000A3FE0);
    func_00053624((s32) &D_000A56D0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CB98);
#else
void func_0007CB98(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A56D0);
    D_000A56E0 = D_000A3FC6;
    D_000A3FD0 = arg1;
    func_00052B7C((s32) &D_000A56D8, D_000A3FE4);
    func_00053624((s32) &D_000A56D0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CC04);
#else
void func_0007CC04(s32 arg0, s32 arg1) {
    func_000535E8((s32) &D_000A56D0);
    D_000A56E0 = D_000A3FC7;
    D_000A3FD0 = arg1;
    func_00052B7C((s32) &D_000A56D8, D_000A3FE8);
    func_00053624((s32) &D_000A56D0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CC70);
#else
void func_0007CC70(s32 arg0, s32 arg1, s32 arg2) {
    func_000535E8((s32) &D_000A56D0);
    D_000A56E0 = D_000A3FC8;
    D_000A3FCC = arg1;
    D_000A3FD0 = arg2;
    func_00052B7C((s32) &D_000A56D8, D_000A3FEC);
    func_00053624((s32) &D_000A56D0);
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CCF0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CE1C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007CFA0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007D1A8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007D2F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007D3D0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007D568);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007D688);

s32 func_0007D6A8(void) {
    return (D_000A56BC != 0) ? 0 : 0x8010961D;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007D6C0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A19C0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1A40);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1A5C);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1A78);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1A9C);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1AC0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007D768);

void func_0007D81C(void) {
    func_0007D768(1, 0xFFFF);
}

void func_0007D83C(void) {
    func_0007D768(0, 0xFFFF);
}

Class_000A1B58::Class_000A1B58() {
    this->unk4 = 0;
}

Class_000A1B58::~Class_000A1B58() {
}

M2C_UNK *func_0007D8CC(void) {
    return &D_000A56E8;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007D8D8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007DD58);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007DE50);

void func_0007DECC(void) {
    func_0007DE50(1, 0xFFFF);
}

void func_0007DEEC(void) {
    func_0007DE50(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1B18);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1B58);

__asm__(".globl _ZTV14Class_000A1B58\n_ZTV14Class_000A1B58 = D_000A1B58 - 8\n");

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007DF0C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007DF80);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007DFF4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E068);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E0DC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E168);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E1F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E288);

s32 func_0007E4CC(void) {
    return 0;
}

void func_0007E4D4(struct Unk_func_0007E4D4_0 *arg0, s32 arg1) {
    arg0->unk48 = arg1;
}

s32 func_0007E4DC(struct Unk_func_0007E4DC_0 *arg0) {
    return arg0->unk48;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E4E4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E560);

s32 func_0007E5DC(struct Unk_func_0007E5DC_0 *arg0) {
    return arg0->unk4C;
}

s32 func_0007E5E4(struct Unk_func_0007E5E4_0 *arg0) {
    return arg0->unk50;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E5EC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E6A0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E70C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E758);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007E794);

s32 func_0007EE78(struct Unk_func_0007EE78_0 *arg0, M2C_UNK arg1) {
    s32 temp_s1;

    func_0007F1CC(arg0->unk68);
    temp_s1 = func_0007F834(arg0->unk68, arg1);
    func_0007F1E8(arg0->unk68);
    return temp_s1;
}

void func_0007EEC8(s32 arg0) {
    func_0007E168(arg0 - 4);
}

void func_0007EEE4(s32 arg0) {
    func_0007E1F4(arg0 - 4);
}

void func_0007EF00(s32 arg0) {
    func_000505F8(arg0 + 4);
}

void func_0007EF1C(s32 arg0) {
    func_0007EF00(arg0 - 4);
}

s32 func_0007EF38(void) {
    return 0;
}

s32 func_0007EF40(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007EF48);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007EFDC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F070);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F0D8);

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F140);
#else
void func_0007F140(M2C_UNK **arg0) {
    *arg0 = &D_000A1C40;
    func_00090DB4((s32) ((u8 *) arg0 + 4));
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F168);
#else
void func_0007F168(M2C_UNK **arg0) {
    *arg0 = &D_000A1C40;
    func_00090DB4((s32) ((u8 *) arg0 + 4));
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F190);
#else
void func_0007F190(M2C_UNK **arg0) {
    *arg0 = &D_000A1C40;
    func_00090DB4((s32) ((u8 *) arg0 + 4));
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F1CC);
#else
s32 func_0007F1CC(s32 arg0) {
    return func_00090E78(arg0 + 4);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F1E8);
#else
s32 func_0007F1E8(s32 arg0) {
    return func_00090F10(arg0 + 4);
}
#endif

void func_0007F204(s32 arg0) {
    func_00090F98(arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F220);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F304);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00066E90);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00066F90);
#else
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F358);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F3D0);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F438);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F4B0);

void func_0007F524(s32 arg0, s32 arg1, s32 arg2) {
    func_0007F658(arg0, 0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F548);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F580);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F5B8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F658);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F834);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1B90);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F8C8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007FDD4);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1C40);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080048);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000800C8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080148);

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0005B8B4);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000801E4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080268);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000802CC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080310);

s32 func_00080380(void) {
    return 0;
}

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00096300);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00096314);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00096554);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
Class_000BB2F8::Class_000BB2F8() {
}

Class_000BB2F8::~Class_000BB2F8() {
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000957DC);
#endif

#if FW_VERSION >= 301
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080388);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00095D04);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080478);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000804B0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000804E8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000BB2D8);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000BB2DC);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000BB2E0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000BB2E4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000BB2E8);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000BB2EC);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000BB2F8);

__asm__(".globl _ZTV14Class_000BB2F8\n_ZTV14Class_000BB2F8 = D_000BB2F8 - 8\n");
#endif

#if FW_VERSION >= 271 && FW_VERSION < 301
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080388);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000681B8);
#endif

#if FW_VERSION < 301
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080400);

Class_000A1E50::~Class_000A1E50() {
    func_000810C4((s32) this);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00068350);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00068D64);
#endif

#if FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1C40);
#endif

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1C48);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_0009E934);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_0009E948);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_0009E96C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00095F60);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096008);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096104);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096188);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096224);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_0009623C);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000962C0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096380);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096404);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096494);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000964F4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096560);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000965CC);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096668);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096764);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096800);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000968FC);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096974);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096A1C);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096AB8);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096B54);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096BCC);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096C74);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1C4C);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1C60);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1C84);
#endif

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1D9C);

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069108);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000691F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069258);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000692BC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069320);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069384);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000693E4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000694F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069560);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000695CC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069748);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000697AC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069818);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069900);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1E50);

__asm__(".globl _ZTV14Class_000A1E50\n_ZTV14Class_000A1E50 = D_000A1E50 - 8\n");

void func_000699EC(s32 arg0) {
    func_000810C4(arg0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000810C4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069BB8);

void func_00069C64(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00096D80;
    if (temp_a0 != 0) {
        _ZdaPv(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_a0_2 != 0) {
        _ZdaPv(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_a0_3 != 0) {
        _ZdaPv(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_a0_4 != 0) {
        _ZdaPv(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_a0_5 != 0) {
        _ZdaPv(temp_a0_5);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_00069D20(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00096D80;
    if (temp_a0 != 0) {
        _ZdaPv(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_a0_2 != 0) {
        _ZdaPv(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_a0_3 != 0) {
        _ZdaPv(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_a0_4 != 0) {
        _ZdaPv(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_a0_5 != 0) {
        _ZdaPv(temp_a0_5);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_00069DDC(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00096D80;
    if (temp_a0 != 0) {
        _ZdaPv(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_a0_2 != 0) {
        _ZdaPv(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_a0_3 != 0) {
        _ZdaPv(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_a0_4 != 0) {
        _ZdaPv(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_a0_5 != 0) {
        _ZdaPv(temp_a0_5);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    _ZN14Class_00094D20D2Ev((s32) arg0);
    _ZdlPv(arg0);
}

void func_00069EA0(s32 arg0) {
    func_00069EBC(arg0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069EBC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00069FB0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006A730);

void func_0006A81C(s32 arg0) {
    func_000568B0(arg0 + 0x10);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006A838_v260);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006A8F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006A960);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006A9CC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006AA38);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006AAA4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096D80);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006ABBC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006AC28);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006AC94_v260);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006AD00);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006AD78);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006AE9C);

void func_0006AF48(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00096DF8;
    if (temp_a0 != 0) {
        _ZdaPv(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_a0_2 != 0) {
        _ZdaPv(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_a0_3 != 0) {
        _ZdaPv(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_a0_4 != 0) {
        _ZdaPv(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_a0_5 != 0) {
        _ZdaPv(temp_a0_5);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_0006B004(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00096DF8;
    if (temp_a0 != 0) {
        _ZdaPv(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_a0_2 != 0) {
        _ZdaPv(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_a0_3 != 0) {
        _ZdaPv(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_a0_4 != 0) {
        _ZdaPv(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_a0_5 != 0) {
        _ZdaPv(temp_a0_5);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_0006B0C0(void *arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00096DF8;
    if (temp_a0 != 0) {
        _ZdaPv(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_a0_2 != 0) {
        _ZdaPv(temp_a0_2);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_a0_3 != 0) {
        _ZdaPv(temp_a0_3);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_a0_4 != 0) {
        _ZdaPv(temp_a0_4);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_a0_5 != 0) {
        _ZdaPv(temp_a0_5);
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    _ZN14Class_00094D20D2Ev((s32) arg0);
    _ZdlPv(arg0);
}

void func_0006B184(s32 arg0) {
    func_0006B1A0(arg0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006B1A0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006B294);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006B770);

void func_0006B85C(s32 arg0) {
    func_000568B0(arg0 + 0x10);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006B878);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006B8F0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006B95C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006B9C8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006BA34);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006BAA0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096DF8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006BBB8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006BC24);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006BC90);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006BCFC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006BD74);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080388);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006BE64);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080478);

void func_0006BF14(M2C_UNK **arg0) {
    *arg0 = &D_00096E98;
    func_0006CA5C((s32) arg0);
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_0006BF4C(M2C_UNK **arg0) {
    *arg0 = &D_00096E98;
    func_0006CA5C((s32) arg0);
    _ZN14Class_00094D20D2Ev((s32) arg0);
    _ZdlPv(arg0);
}
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080528);

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080634);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080698);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000806FC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080760);

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000966B0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F818);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006C218);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000807C4);
#endif

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080834);

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00096894);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00096900);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0009696C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00096AE8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00096B54);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00096BB8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007F998);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006C3E8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080944);
#endif

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000809B0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080A1C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080B98);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080C04);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007FCBC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080C68);
#endif

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080CD4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007FD94);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1E50);

__asm__(".globl _ZTV14Class_000A1E50\n_ZTV14Class_000A1E50 = D_000A1E50 - 8\n");
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006C8F0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096E98);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00080D40);
#endif

void func_000810A0(struct Unk_vt_func_000810A0_arg0 **arg0) {
    (*arg0)->unk1C();
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000810C4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000801FC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006CA5C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006CB90);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0008120C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081270);

void func_00081368(struct Unk_func_00081368_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk14 = (s32) arg0->unk10;
    func_00081500((u8 *)arg0 + 4);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081394);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081438);

void func_000814C8(void) {
    func_00081624();
}

void func_000814E4(void) {
    func_0008167C();
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081500);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000815BC);

s32 *func_000815EC(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_00081824(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081624);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0008167C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000816A8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081824);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000818A4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000819DC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081A30);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081A84);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void func_00081A84(struct Unk_func_00081A84_0 *arg0) {
    func_0001B678();
    arg0->unk28 = 4;
    arg0->unk0 = &D_000A1E88;
    arg0->unk54 = 0;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081AC0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void func_00081AC0(struct Unk_func_00081AC0_0 *arg0) {
    func_0001B678();
    arg0->unk28 = 4;
    arg0->unk0 = &D_000A1E88;
    arg0->unk54 = 0;
}
#endif

#if FW_VERSION == 260
void func_00081AFC(s32 **arg0) {
    *arg0 = &D_00096F10;
    func_00080478((s32) arg0);
}
#endif

#if FW_VERSION >= 282
Class_00097AA8::~Class_00097AA8() {
}
#endif

#if FW_VERSION == 260
void func_00081B24(s32 **arg0) {
    *arg0 = &D_00096F10;
    func_00080478((s32) arg0);
}

void func_00081B4C(s32 **arg0) {
    *arg0 = &D_00096F10;
    func_00080478((s32) arg0);
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00097AD4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00097B58);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00066984);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006CC68);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006CCA8);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096ED0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006D40C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006D930);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006DA08);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006DBC0);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096F10);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006DE5C);

void func_0006DED8(s32 arg0) {
    func_000568B0(arg0 + 0x10);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006DEF4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006DF60);

void func_0006DFCC(M2C_UNK **arg0) {
    *arg0 = &D_00096FA8;
    func_0006E6E4((s32) arg0);
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_0006E004(M2C_UNK **arg0) {
    *arg0 = &D_00096FA8;
    func_0006E6E4((s32) arg0);
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_0006E03C(M2C_UNK **arg0) {
    *arg0 = &D_00096FA8;
    func_0006E6E4((s32) arg0);
    _ZN14Class_00094D20D2Ev((s32) arg0);
    _ZdlPv(arg0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006E07C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006E6E4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006E7C8);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00096FA8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006E8C4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006E920);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006E97C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006E9D8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EA34);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EA98);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EAFC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EB60);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EBBC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EC20);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EC84);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006ECE8);

void func_0006ED4C(s32 arg0) {
    func_000568B0(arg0 + 0x10);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006ED68);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EDCC);

void func_0006EE30(M2C_UNK **arg0) {
    *arg0 = &D_00097010;
    func_0006F818((s32) arg0);
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_0006EE68(M2C_UNK **arg0) {
    *arg0 = &D_00097010;
    func_0006F818((s32) arg0);
    _ZN14Class_00094D20D2Ev((s32) arg0);
}

void func_0006EEA0(M2C_UNK **arg0) {
    *arg0 = &D_00097010;
    func_0006F818((s32) arg0);
    _ZN14Class_00094D20D2Ev((s32) arg0);
    _ZdlPv(arg0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006EEE0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F360);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00097010);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00097030);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00097038);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F43C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F498);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F4F4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F550);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F5AC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F610);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F674);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F6D8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F734);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F798);

void func_0006F7FC(s32 arg0) {
    func_0006F818(arg0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F818);

void func_0006F8F4(s32 arg0) {
    func_000568B0(arg0 + 0x10);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F910);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F964);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006F9B8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006FAB4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006FBB0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006FCB4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006FE6C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0006FF5C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007011C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000705E4);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00097098);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00097100);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00070948);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00070A04);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00070C28);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00070CBC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00070D78);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00070E74);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00070F28);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000710BC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000710FC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071140);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071184);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071200);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007127C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071300);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000716F4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081B84);
#endif

#if FW_VERSION == 260
s32 func_00081B84(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    switch (arg2) {                                 /* irregular */
    default:
        var_v0 = 0;
        break;
    case 1:
        var_v0 = func_000717F4(arg0, arg1);
        break;
    case 16:
        var_v0 = func_0001C038(arg0, arg1);
        break;
    case 9:
        var_v0 = func_00081C7C(arg0, arg1);
        break;
    case 8:
        var_v0 = func_00071964(arg0, arg1);
        break;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000717F4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081C08);
#endif

#if FW_VERSION == 260 || (FW_VERSION >= 282 && FW_VERSION < 330)
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081C7C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071964);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071B50);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071C30);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071CAC);

void func_00071E74(void *arg0, s32 arg1, s32 arg2) {
    func_00053B30(M2C_FIELD(arg0, s32 *, 0x14), arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071E90);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071F40);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00097138);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00097190);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00071FC8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00072058);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000720C0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00072128);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00072218);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00072308);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00072400);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000971CC);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000971E8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00072E54);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00072F50);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007309C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073148);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000731AC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073210);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073274);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000733F0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007356C);

s32 func_00081D88(void) {
    return 0x80070005;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 func_00081D88(void) {
    return 0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073684);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_00097270);

void func_00073980(void *arg0) {
    func_0001B678();
    M2C_FIELD(arg0, s32 *, 0x28) = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000972E8;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000739BC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073A14);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073A6C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073ACC);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000972E8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073E84);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073ED0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073F40);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00073FA4);

s32 func_000740B0(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000740BC);

void func_000742B8(void *arg0, s32 arg1, s32 arg2) {
    func_00053B30(M2C_FIELD(arg0, s32 *, 0x14), arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000742D4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074300);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081D90);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void func_00081D90(struct Unk_func_00081D90_0 *arg0) {
    arg0->unk8 = 0xFF;
    arg0->unk0 = &D_000A1EF8;
    arg0->unk4 = 0;
}
#endif

#if FW_VERSION == 260
void func_00083124(s32 **arg0) {
    *arg0 = &D_000A1F60;
    func_00074474((s32) arg0);
}

void func_00083134(s32 **arg0) {
    *arg0 = &D_000A1F60;
    func_00074474((s32) arg0);
    _ZdlPv(arg0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000743B4);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074474);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000744F0);
#endif

#if FW_VERSION >= 282
void func_00081DAC(struct Unk_func_00081DAC_0 *arg0) {
    arg0->unk8 = 0xFF;
    arg0->unk0 = &D_000A1EF8;
    arg0->unk4 = 0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081DC8);
#endif

#if FW_VERSION >= 282
void func_00081DC8(struct Unk_func_00081DC8_0 *arg0, s32 arg1) {
    arg0->unk0 = &D_000A1EF8;
    arg0->unk4 = arg1;
    arg0->unk8 = 0xFF;
}
#endif

#if FW_VERSION == 260
void func_00074550(M2C_UNK **arg0) {
    *arg0 = &D_000A1F70;
    func_00074700((s32) arg0);
}

void func_00074578(M2C_UNK **arg0) {
    *arg0 = &D_000A1F70;
    func_00074700((s32) arg0);
    _ZdlPv(arg0);
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000745B0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074618);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074644);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074670);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000746B8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074700);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074728);

void func_00074750(M2C_UNK **arg0) {
    *arg0 = &D_000A1F80;
    _ZN14Class_00094DD0D2Ev((s32) arg0);
    _ZdlPv(arg0);
}

s32 func_00074788(s32 arg0) {
    s32 temp_v0;
    s32 var_a2;

    temp_v0 = func_00056AC8(arg0, 0x4000);
    var_a2 = temp_v0;
    if (temp_v0 >= 0) {
        var_a2 = 0x8000FFFF;
        if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) && (M2C_FIELD(arg0, s32 *, 0x10) == 0x4000)) {
            M2C_FIELD(arg0, s32 *, 0x18) = func_00056C70(arg0, 0x10);
            M2C_FIELD(arg0, s32 *, 0x1C) = func_00056C70(arg0, 0x12);
            M2C_FIELD(arg0, s32 *, 0x20) = func_00056C70(arg0, 0x14);
            M2C_FIELD(arg0, s32 *, 0x24) = func_00056C70(arg0, 0x16);
            M2C_FIELD(arg0, s32 *, 0x28) = func_00056CAC(arg0, 0x18);
            var_a2 = 0;
        }
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074834);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0007485C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074884);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074A14);

void func_00074B04(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000A1EF8;
    M2C_FIELD(arg0, s32 *, 4) = 0xFF;
}
#endif

#if FW_VERSION >= 282
void func_00081DE4(struct Unk_func_00081DE4_0 *arg0, s32 arg1) {
    arg0->unk0 = &D_000A1EF8;
    arg0->unk4 = arg1;
    arg0->unk8 = 0xFF;
}
#endif

#if FW_VERSION != 271
Class_000A1EF8::~Class_000A1EF8() {
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074B64);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00074BAC);
#endif

#if FW_VERSION >= 282
s32 func_00081E48(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081E50);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00081F70);

void func_0008209C(struct Unk_func_0008209C_0 *arg0) {
    arg0->unk0 = &D_000A1F08;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

Class_000A1F08::Class_000A1F08(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}

Class_000A1F08::~Class_000A1F08() {
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0008212C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0008234C);

void func_0008249C(struct Unk_func_0008249C_0 *arg0) {
    arg0->unk0 = &D_000A1F18;
    arg0->unk10 = -1;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
}

Class_000A1F18::Class_000A1F18(s32 arg1, s32 arg2) {
    this->unk10 = -1;
    this->unk14 = arg1;
    this->unk18 = arg2;
}

Class_000A1F18::~Class_000A1F18() {
}

s32 func_00082544(s32 arg0) {
    return arg0 + 4;
}

s32 func_0008254C(struct Unk_func_0008254C_0 *arg0) {
    return arg0->unk10;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082554);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0008261C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000826F8);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082974);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000829CC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082A30);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082A94);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082ABC);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082AE4);

s32 func_00082B20(struct Unk_func_00082B20_0 *arg0) {
    return (u32) (arg0->unk10 - 1) < 2U;
}

s32 func_00082B30(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_00082B38(s32 arg0) {
    return arg0 + 0x24;
}

s32 func_00082B40(s32 arg0) {
    return arg0 + 4;
}

s32 func_00082B48(s32 arg0) {
    return arg0 + 0x14;
}

s32 func_00082B50(s32 arg0) {
    return arg0 + 0x1C;
}

s32 func_00082B58(s32 arg0) {
    return arg0 + 0x10;
}

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082B60);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082DA0);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00082F4C);

void func_000830C0(struct Unk_func_000830C0_0 *arg0) {
    arg0->unk0 = &D_000A1F60;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
}

void func_000830DC(struct Unk_func_000830DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk0 = &D_000A1F60;
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = arg3;
}

void func_000830F8(struct Unk_func_000830F8_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk0 = &D_000A1F60;
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = arg3;
}

void func_00083114(M2C_UNK **arg0) {
    *arg0 = &D_000A1F60;
}

void func_00083124(M2C_UNK **arg0) {
    *arg0 = &D_000A1F60;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_00083134);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00083134(M2C_UNK **arg0) {
    *arg0 = &D_000A1F60;
    _ZdlPv(arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1E50);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 301
__asm__(".globl _ZTV14Class_000A1E50\n_ZTV14Class_000A1E50 = D_000A1E50 - 8\n");
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1E78);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1E88);

__asm__(".globl _ZTV14Class_00097AA8\n_ZTV14Class_00097AA8 = D_000A1E88 - 8\n");

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1EE8);

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1EF8);

__asm__(".globl _ZTV14Class_000A1EF8\n_ZTV14Class_000A1EF8 = D_000A1EF8 - 8\n");

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1F08);

__asm__(".globl _ZTV14Class_000A1F08\n_ZTV14Class_000A1F08 = D_000A1F08 - 8\n");

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1F18);

__asm__(".globl _ZTV14Class_000A1F18\n_ZTV14Class_000A1F18 = D_000A1F18 - 8\n");

INCLUDE_RODATA("nonmatchings/music_main_plugin_0772FC", D_000A1F28);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_0008315C);

INCLUDE_ASM("nonmatchings/music_main_plugin_0772FC", func_000836C0);
#endif
