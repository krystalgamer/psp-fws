/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "clockgen_decls.h"

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/clockgen", sceClockgenSetup);
#else
INCLUDE_RODATA("nonmatchings/clockgen", D_000007A8);

s32 sceClockgenInit(void) {
    u8 recv[16];
    u8 trsm[1];
    s32 ret;
    s32 i;

    sceI2cSetClock(4, 4);
    ret = sceKernelCreateSema("SceClockgen", 1, 1, 1, NULL);
    if (ret < 0)
        return ret;
    D_00000930.mutex = ret;
    sceKernelRegisterSysEventHandler(&D_0000093C);
    trsm[0] = 0;
    ret = sceI2cMasterTransmitReceive(0xD2, trsm, 1, 0xD2, recv, 16);
    if (ret < 0) {
        sceKernelDeleteSema(D_00000930.mutex);
        D_00000930.mutex = -1;
        return ret;
    }
    for (i = 0; i < recv[0] && i < 3; i++)
        ((volatile ClockgenContext *)&D_00000930)->curReg[i] = recv[i + 1];
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/clockgen", sceClockgenSetSpectrumSpreading);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/clockgen", module_start);
#else
s32 module_start(void) {
    sceClockgenInit();
    return 0;
}
#endif

#if FW_VERSION < 310
s32 module_reboot_before(void) {
    if (D_00000930.mutex >= 0) {
        sceKernelDeleteSema(D_00000930.mutex);
        D_00000930.mutex = -1;
    }
    sceKernelUnregisterSysEventHandler(&D_0000093C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/clockgen", module_reboot_before);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/clockgen", sceClockgenInit);
#endif

#if FW_VERSION < 310
s32 sceClockgenEnd(void) {
    if (D_00000930.mutex >= 0) {
        sceKernelDeleteSema(D_00000930.mutex);
        D_00000930.mutex = -1;
    }
    sceKernelUnregisterSysEventHandler(&D_0000093C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/clockgen", sceClockgenEnd);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/clockgen", sceClockgenSetProtocol);
#endif

#if FW_VERSION < 282
s32 func_00000318(void) {
    return 0;
}
#else
s32 func_00000414(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000041C(void) {
    func_000006C0(1, M2C_VFIELD(&D_00000930.mutex, u8, 5) & 0xFF);
    func_000006C0(2, M2C_VFIELD(&D_00000930.mutex, u8, 6) & 0xFF);
    sceKernelSignalSema(M2C_VFIELD(&D_00000930.mutex, s32, 0), 1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/clockgen", func_0000041C);
#endif

#if FW_VERSION == 100
s32 func_0000041C(void) {
    func_000006C0(1, M2C_VFIELD(&D_00000930.mutex, u8, 5) & 0xFF);
    func_000006C0(2, M2C_VFIELD(&D_00000930.mutex, u8, 6) & 0xFF);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/clockgen", sceClockgenGetRevision);
#else
s32 sceClockgenGetRevision(void) {
    return M2C_VFIELD(&D_00000930.mutex, u8, 4) & 0xFF;
}
#endif

#if FW_VERSION < 350
s32 sceClockgenGetRegValue(u32 idx) {
    s32 ret = 0x80000102;
    if (idx < 3)
        ret = (u8)((volatile ClockgenContext *)&D_00000930)->curReg[idx];
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/clockgen", sceClockgenGetRegValue);
#endif

s32 sceClockgenAudioClkSetFreq(u32 freq) {
    s32 mode;

    switch (freq) {
    case 44100:
        mode = 0;
        break;
    case 48000:
        mode = 1;
        break;
    default:
        return 0x800001FE;
    }
    return func_00000614(1, mode);
}

void sceClockgenAudioClkEnable(void) {
    func_00000614(0x10, 1);
}

void sceClockgenAudioClkDisable(void) {
    func_00000614(0x10, 0);
}

void sceClockgenLeptonClkEnable(void) {
    func_00000614(8, 1);
}

void sceClockgenLeptonClkDisable(void) {
    func_00000614(8, 0);
}

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/clockgen", func_0000047C);
#endif

#if FW_VERSION == 100
s32 func_00000468(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x400:
        break;
    case 0x100000:
        func_000006C0(1, M2C_VFIELD(&D_00000930.mutex, u8, 5) & 0xFF);
        func_000006C0(2, M2C_VFIELD(&D_00000930.mutex, u8, 6) & 0xFF);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/clockgen", func_00000578);
#endif

#if FW_VERSION < 310
s32 func_00000614(s32 bus, s32 mode) {
    s32 ret;
    s32 old;
    u8 regClk;

    ret = sceKernelWaitSema(D_00000930.mutex, 1, NULL);
    if (ret < 0)
        return ret;
    old = (u8)((volatile ClockgenContext *)&D_00000930)->curReg[1];
    ret = (old & bus) != 0;
    if (!mode)
        regClk = old & ~bus;
    else
        regClk = old | bus;
    if (regClk != old) {
        ((volatile ClockgenContext *)&D_00000930)->curReg[1] = regClk;
        func_000006C0(1, regClk);
    }
    sceKernelSignalSema(D_00000930.mutex, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/clockgen", func_00000614);
#endif

s32 func_000006C0(u32 idx, s32 val) {
    u8 trsm[16];
    s32 ret;

    if (idx >= 3)
        return 0x80000102;
    trsm[0] = idx - 0x80;
    trsm[1] = val;
    ret = sceI2cMasterTransmit(0xD2, trsm, 2);
    if (ret < 0)
        return ret;
    return 0;
}

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/clockgen", D_00000820);

INCLUDE_RODATA("nonmatchings/clockgen", D_00000824);

INCLUDE_RODATA("nonmatchings/clockgen", D_0000083C);

INCLUDE_RODATA("nonmatchings/clockgen", D_00000858);

INCLUDE_RODATA("nonmatchings/clockgen", D_00000868);

INCLUDE_RODATA("nonmatchings/clockgen", D_00000888);

INCLUDE_RODATA("nonmatchings/clockgen", D_0000089C);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 282) || FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/clockgen", D_000008FC);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/clockgen", D_00000910);

INCLUDE_RODATA("nonmatchings/clockgen", D_0000091C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/clockgen", D_00000908);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/clockgen", D_0000090C);

INCLUDE_RODATA("nonmatchings/clockgen", D_00000918);
#endif
