/* lang: c++ */
/* cflags: -O0 */
#include "common.h"
#include "game_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0000A14C(s32 arg0) {
    s32 sp4;
    if (arg0 != 0x101) {
        sp4 = -1;
    } else {
        sp4 = 0;
    }
    return sp4;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A14C);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A190);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A618);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A7F8);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AC58);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AAE0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AC68);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000ADD8);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000B054);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A8A4);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AA58);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000ABE0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AD50);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AFCC);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000B7C0);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000B48C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C1A8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000A614);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000BE40);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C120);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C28C);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000BAB0);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000AFE0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C5D0);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C868);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C1EC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CD0C);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CE14);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D184);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D270);

#if FW_VERSION == 100
s32 func_0000D3F0(void *arg0, void *arg1) {
    s32 sp8;
    s32 spC;
    s32 sp10;
    sp8 = LE32(arg0, 0x4);
    spC = LE32(arg1, 0x4);
    if (sp8 == 0) {
        sp10 = 1;
    } else if (spC == 0) {
        sp10 = -1;
    } else {
        sp10 = func_0000FE38(sp8, spC);
    }
    return sp10;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D3F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CD64);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C1FC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D488);
#endif

#if FW_VERSION == 100
void func_0000D650(s32 arg0, void *arg1) {
    s32 sp8;
    void *spC;
    sp8 = arg0;
    spC = arg1;
    func_0000FE38(sp8, LE32(spC, 0x4));
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D650);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CF84);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C504);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D6A8);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D720);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D06C);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D0F8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C640);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000C744);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D790);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D81C);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D9A4);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D414);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000CC24);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000DB38);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000DCB8);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D78C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000D0C8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000DEB0);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000DFC8);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E0DC);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E5A0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E964);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000EA38);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E6B8);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E780);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E8D8);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E3F0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E50C);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000E710);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000EDDC);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000EEA4);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000EFFC);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F100);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_00968C_o0", D_00012788);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_00968C_o0", D_000122C8);

INCLUDE_RODATA("nonmatchings/game_plugin_00968C_o0", D_000122D0);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F2C8);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F580);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F650);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F72C);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_000103FC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F934);
#endif

#if FW_VERSION == 100
s32 func_0000F9A8(s32 arg0) {
    s32 sp4;
    sp4 = sceKernelCreateVpl("sceLibSysfile", 2, 0U, arg0 + 0x100, NULL);
    return sp4;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F9A8);
#endif

#if FW_VERSION == 100
void func_0000F9FC(s32 arg0) {
    if (arg0 > 0) {
        sceKernelDeleteVpl(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000F9FC);
#endif

#if FW_VERSION == 100
s32 func_0000FA38(s32 arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    spC = arg0 + 0x20;
    sp4 = func_0000F9A8(spC);
    if (sp4 < 0) {
        sp18 = 0;
    } else {
        sp8 = sceKernelTryAllocateVpl(sp4, (u32) spC, &sp10);
        if (sp8 < 0) {
            sp10 = 0;
        } else {
            sp14 = sp10;
            func_0000FD64(sp14, (s32) &D_000122F8);
            M2C_AT(sp14, s32, 0x4) = sp4;
            sp10 += 0x20;
        }
        sp18 = sp10;
    }
    return sp18;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FA38);
#endif

#if FW_VERSION == 100
s32 func_0000FAF4(void *arg0) {
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    spC = (s32) (arg0 - 0x20);
    if (func_0000FE38(spC, (s32) &D_000122F8) != 0) {
        sp10 = -1;
    } else {
        sp4 = M2C_AT(spC, s32, 0x4);
        arg0 -= 0x20;
        sp8 = sceKernelFreeVpl(sp4, arg0);
        func_0000F9FC(sp4);
        sp10 = sp8;
    }
    return sp10;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FAF4);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FB88);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FC1C);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FC94);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FD64);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FDD8);

#if FW_VERSION == 100
s32 func_0000FE38(u8 *arg0, u8 *arg1) {
    u8 *sp8;
    u8 *spC;
    s32 sp10;
    s32 sp14;
    sp8 = arg0;
    spC = arg1;
loop_1:
    sp10 = *sp8 - *spC;
    if (sp10 != 0) {
        sp14 = sp10;
    } else if (*sp8 == 0) {
        sp14 = 0;
    } else {
        sp8 += 1;
        spC += 1;
        goto loop_1;
    }
    return sp14;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FE38);
#endif

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FED4);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_0000FFC4);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_000100C8);

INCLUDE_ASM("nonmatchings/game_plugin_00968C_o0", func_00010238);
