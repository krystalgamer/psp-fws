/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103,150,151,152,201,250,260]: -O2 -frename-registers -mulsw */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "syscon_decls.h"

INCLUDE_ASM("nonmatchings/syscon", sceSysconInit);

#if FW_VERSION == 100
s32 func_00000204(s32 ev, char *name, void *param) {
    u32 *p;
    volatile SceSysconSpiHw *spi;

    switch (ev) {
    case 0x402:
        return (sceSysconCmdSync(0, 1) == 0) - 1;
    case 0x4008:
        break;
    case 0x10008:
        spi = SYSCON_SPI;
        p = ((u32 **)param)[1];
        sceSysregSpiClkSelect(0, 1);
        sceSysregSpiClkEnable(0);
        sceSysregSpiIoEnable(0);
        SYSCON_SPI->unk0 = 0xCF;
        spi->unk4 = 4;
        spi->unk14 = 0;
        spi->unk24 = 0;
        sceGpioSetPortMode(3, 0);
        sceGpioSetPortMode(4, 1);
        sceGpioSetIntrMode(4, 3);
        D_00004600.unk28 = sceKernelGetSystemTimeLow();
        D_00004600.unk3C = 0;
        D_00004600.unk3D = __builtin_allegrex_ext(p[8], 21, 1);
        D_00004600.unk3E = __builtin_allegrex_ext(p[6], 1, 1);
        D_00004600.unk3F = 1;
        D_00004600.unk40 = 1;
        D_00004600.unk41 = 1;
        D_00004600.unk42 = 1;
        D_00004600.unk43 = __builtin_allegrex_ext(p[6], 2, 1);
        D_00004600.unk38 = __builtin_allegrex_ext(p[8], 15, 1);
        D_00004600.unk39 = __builtin_allegrex_ext(~p[8], 14, 1);
        D_00004600.unk3A = __builtin_allegrex_ext(~p[8], 13, 1);
        D_00004600.unk3B = __builtin_allegrex_ext(p[8], 20, 1);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/syscon", func_00000204);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", func_00000218);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/syscon", sceSysconResume);

INCLUDE_ASM("nonmatchings/syscon", func_000004C4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/syscon", D_00003E7C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003E80);

INCLUDE_RODATA("nonmatchings/syscon", D_00003E9C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003EB0);

INCLUDE_RODATA("nonmatchings/syscon", D_00003ED0);

INCLUDE_RODATA("nonmatchings/syscon", D_00003EE8);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F00);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F14);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F2C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F3C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F5C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F70);

INCLUDE_RODATA("nonmatchings/syscon", D_00004448);

INCLUDE_RODATA("nonmatchings/syscon", D_00004464);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/syscon", D_0000446C_v352);

INCLUDE_RODATA("nonmatchings/syscon", D_00004474_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/syscon", D_0000446C_v351);

INCLUDE_RODATA("nonmatchings/syscon", D_00004474_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/syscon", D_0000446C_v350);

INCLUDE_RODATA("nonmatchings/syscon", D_00004474_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/syscon", D_0000448C);

INCLUDE_RODATA("nonmatchings/syscon", D_00004494);

INCLUDE_RODATA("nonmatchings/syscon", D_000044B0);

INCLUDE_RODATA("nonmatchings/syscon", D_000044B8);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/syscon", func_00000360);
#endif

#if FW_VERSION < 103
s32 sceSysconCmdExec(SceSysconPacket *packet, u32 flags) {
    s32 ret;
    register s32 ie asm("$8");

    ret = 0x80000030;
    if (sceKernelIsIntrContext() != 0)
        return ret;
    asm volatile(".word 0x70080024 /* mfie $8 */" : "=r"(ie));
    if (ie == 0)
        return 0x80000031;
    ret = sceSysconCmdExecAsync(packet, flags, NULL, NULL);
    if (ret < 0)
        return ret;
    return sceSysconCmdSync(packet, 0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdExec);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdExecAsync);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdCancel);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/syscon", func_00000350);
#endif

INCLUDE_RODATA("nonmatchings/syscon", D_0000453C);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", func_00000580);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/syscon", func_00000544);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00000584);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/syscon", func_0000050C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdExec);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdExecAsync);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdCancel);
#endif

INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdSync);

s32 func_00001444(s32 *ptr, s32 cmd) {
    SceSysconPacket packet;
    s32 ret;
    s32 tmp;

    if (ptr == NULL)
        return 0x80000103;
    packet.tx[0] = cmd;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    if ((u8)(packet.rx[1] - 4) >= 4)
        return 0x80250001;
    tmp = 0;
    memcpy(&tmp, &packet.rx[3], packet.rx[1] - 3);
    *ptr = tmp;
    return 0;
}

s32 module_start(void) {
    sceSysconInit();
    return 0;
}

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000FF4(void) {
    D_00004600.unk30 = 1;
    if (sceSysconCmdSync(0, 1) != 0) {
        Kprintf("Syscon Cmd remained\n");
        while (sceSysconCmdSync(0, 1) != 0)
            sceKernelDelayThread(1000);
    }
    while (D_00004600.unk0 != 0)
        sceKernelDelayThread(100000);
    sceKernelUnregisterSysEventHandler(&D_000045C0);
    sceKernelDisableSubIntr(4, 4);
    sceKernelReleaseSubIntrHandler(4, 4);
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 350)
s32 module_reboot_before(void) {
    D_00004600.unk30 = 1;
    if (sceSysconCmdSync(0, 1) != 0) {
        Kprintf("Syscon Cmd remained\n");
        while (sceSysconCmdSync(0, 1) != 0)
            sceKernelDelayThread(1000);
    }
    while (D_00004600.unk0 != 0)
        sceKernelDelayThread(100000);
    sceKernelUnregisterSysEventHandler(&D_000045C0);
    sceKernelDisableSubIntr(4, 4);
    sceKernelReleaseSubIntrHandler(4, 4);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", module_reboot_before);
#else
s32 sceSysconEnd(void) {
    while (D_00004600.unk0 != 0)
        sceKernelDelayThread(100000);
    sceKernelUnregisterSysEventHandler(&D_000045C0);
    sceKernelDisableSubIntr(4, 4);
    sceKernelReleaseSubIntrHandler(4, 4);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", sceSysconEnd);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001120(void) {
    sceKernelDisableSubIntr(4, 4);
    return 0;
}

INCLUDE_ASM("nonmatchings/syscon", func_00001144);
#endif

#if FW_VERSION >= 350
s32 func_000016C0(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = D_00004628;
    }
    if (arg1 != NULL) {
        *arg1 = D_0000462C;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 sceSysconSuspend(void) {
    sceKernelDisableSubIntr(4, 4);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceSysconSuspend(void) {
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 300)
INCLUDE_ASM("nonmatchings/syscon", sceSysconResume);
#endif

#if FW_VERSION >= 310
s32 sceSysconSetDebugHandlers(s32 arg0) {
    D_00004454 = arg0;
    return 0;
}
#else
s32 sceSysconSetDebugHandlers(s32 arg0) {
    D_00004600.unk24 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconSetPollingMode(s32 arg0) {
    D_00004564 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
s32 sceSysconSetPollingMode(s32 arg0) {
    M2C_VFIELD(&D_00004600, s32, 0x128) = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceSysconSetAffirmativeRertyMode(s32 arg0) {
    M2C_VFIELD(&D_00004600, s32, 0x12C) = arg0;
    return 0;
}
#endif

#if FW_VERSION < 271
s32 _sceSysconGetBaryonVersion(void) {
    return M2C_VFIELD(&D_00004600, s32, 0x108);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 sceSysconSetPollingMode(s32 arg0) {
    D_00004600.unk134 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconSetAffirmativeRertyMode(s32 arg0) {
    D_00004568 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 sceSysconSetAffirmativeRertyMode(s32 arg0) {
    D_00004600.unk138 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 _sceSysconGetBaryonVersion(void) {
    return D_00004540;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 _sceSysconGetBaryonVersion(void) {
    return M2C_VFIELD(&D_00004600, s32, 0x110);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s32 _sceSysconGetBaryonVersion(void) {
    return D_00004600.unk10C;
}
#endif

#if FW_VERSION < 282
u64 _sceSysconGetBaryonTimeStamp(void) {
    return D_00004600.unk120;
}
#else
INCLUDE_ASM("nonmatchings/syscon", _sceSysconGetBaryonTimeStamp);
#endif

#if FW_VERSION >= 310
s32 func_000017C0(void) {
    return D_00004560;
}

INCLUDE_ASM("nonmatchings/syscon", _sceSysconGetUsbPowerType);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_000017C0(void) {
    return D_00004600.unk130;
}
#endif

#if FW_VERSION >= 282
void sceSysconSetGSensorCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0xA);
}
#endif

void sceSysconSetLowBatteryCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0);
}

void sceSysconSetPowerSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 1);
}

void sceSysconSetAlarmCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 2);
}

void sceSysconSetAcSupplyCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 3);
}

void sceSysconSetHPConnectCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 4);
}

void sceSysconSetHRPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 8);
}

#if FW_VERSION >= 310
s32 sceSysconSetHRWakeupCallback(s32 arg0, void *arg1) {
    return func_00001CA0(arg0, (s32) arg1, 0xE);
}
#endif

void sceSysconSetWlanSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 5);
}

void sceSysconSetWlanPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 9);
}

#if FW_VERSION >= 282
void sceSysconSetHddPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0xB);
}
#endif

#if FW_VERSION >= 300
void sceSysconSetBtSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0xD);
}
#endif

#if FW_VERSION >= 282
void sceSysconSetBtPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0xC);
}
#endif

void sceSysconSetHoldSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 6);
}

void sceSysconSetUmdSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 7);
}

s32 func_0000193C(u32 val, s32 cmd, s32 size) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = cmd;
    packet.tx[1] = size;
    packet.tx[2] = val;
    packet.tx[3] = val >> 8;
    packet.tx[4] = val >> 16;
    packet.tx[5] = val >> 24;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret >= 0)
        return 0;
    return ret;
}

#if FW_VERSION >= 310
s32 sceSysconGetBaryonStatus(void) {
    return (s32) D_0000447B;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk4A & 0xFF;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconGetBaryonStatus2(void) {
    return (s32) D_0000447D;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetBaryonStatus2);
#endif

#if FW_VERSION == 271
s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk46 & 0xFF;
}
#endif

#if FW_VERSION < 271
s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk45 & 0xFF;
}
#endif

#if FW_VERSION == 282
s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk48 & 0xFF;
}

s32 sceSysconGetBaryonStatus2(void) {
    return D_00004600.unk4A & 0xFF;
}
#endif

#if FW_VERSION >= 310
u32 sceSysconIsFalling(void) {
    return (u32) (s8) D_0000447B >> 0x1F;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconIsFalling);
#endif

#if FW_VERSION >= 310
u32 sceSysconIsLowBattery(void) {
    return __builtin_allegrex_ext(D_0000447B, 5, 1);
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconIsLowBattery);
#endif

#if FW_VERSION >= 310
u32 sceSysconGetPowerSwitch(void) {
    return __builtin_allegrex_ext(D_0000447B, 4, 1);
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetPowerSwitch);
#endif

#if FW_VERSION >= 310
u32 sceSysconIsAlarmed(void) {
    return __builtin_allegrex_ext(D_0000447B ^ 8, 3, 1);
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconIsAlarmed);
#endif

#if FW_VERSION == 271
s32 sceSysconIsAcSupplied(void) {
    return D_00004600.unk46 & 1;
}
#endif

#if FW_VERSION < 271
s32 sceSysconIsAcSupplied(void) {
    return D_00004600.unk45 & 1;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconIsAcSupplied(void) {
    return D_0000447B & 1;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 sceSysconIsAcSupplied(void) {
    return D_00004600.unk4A & 1;
}
#endif

#if FW_VERSION == 282
s32 sceSysconIsAcSupplied(void) {
    return D_00004600.unk48 & 1;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetHPConnect(void) {
    return D_00004468;
}
#else
s8 sceSysconGetHPConnect(void) {
    return (s8) D_00004600.unk38;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetWlanSwitch(void) {
    return D_00004469;
}
#else
s8 sceSysconGetWlanSwitch(void) {
    return (s8) D_00004600.unk39;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetBtSwitch(void) {
    return D_0000446A;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetBtSwitch(void) {
    return (s8) D_00004600.unk3A;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetHoldSwitch(void) {
    return D_0000446B;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetHoldSwitch(void) {
    return (s8) D_00004600.unk3B;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetUmdSwitch(void) {
    return D_0000446C;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetUmdSwitch(void) {
    return (s8) D_00004600.unk3C;
}
#endif

#if FW_VERSION < 300
s8 sceSysconGetHoldSwitch(void) {
    return (s8) D_00004600.unk3A;
}

s8 sceSysconGetUmdSwitch(void) {
    return (s8) D_00004600.unk3B;
}
#endif

#if FW_VERSION >= 310
u32 sceSysconGetHRPowerStatus(void) {
    return __builtin_allegrex_ext(D_0000447B, 2, 1);
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetHRPowerStatus);
#endif

#if FW_VERSION >= 310
u32 sceSysconGetHRWakeupStatus(void) {
    return __builtin_allegrex_ext(D_0000447D, 1, 1);
}

u32 sceSysconGetWlanPowerStatus(void) {
    return __builtin_allegrex_ext(D_0000447B, 1, 1);
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetWlanPowerStatus);
#endif

#if FW_VERSION >= 310
s32 sceSysconGetHddPowerStatus(void) {
    return D_0000447D & 1;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetHddPowerStatus);
#endif

#if FW_VERSION == 282
s32 sceSysconGetHddPowerStatus(void) {
    return D_00004600.unk4A & 1;
}
#endif

#if FW_VERSION >= 310
u32 sceSysconGetBtPowerStatus(void) {
    return __builtin_allegrex_ext(D_0000447D, 1, 1);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetBtPowerStatus);
#endif

#if FW_VERSION < 300
s32 func_00001AC0(s32 arg0) {
    D_00004600.unk3C = arg0;
    return 0;
}

s8 sceSysconGetLeptonPowerCtrl(void) {
    return (s8) D_00004600.unk3C;
}
#endif

#if FW_VERSION < 310
s32 func_00001AE8(s32 arg0) {
    D_00004600.unk3D = arg0;
    return 0;
}
#else
s8 sceSysconGetLeptonPowerCtrl(void) {
    return D_0000446E;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetLeptonPowerCtrl(void) {
    return (s8) D_00004600.unk3D;
}
#endif

#if FW_VERSION < 300
s8 sceSysconGetMsPowerCtrl(void) {
    return (s8) D_00004600.unk3D;
}
#endif

#if FW_VERSION < 310
s32 func_00001B10(s32 arg0) {
    D_00004600.unk3E = arg0;
    return 0;
}
#else
s8 sceSysconGetMsPowerCtrl(void) {
    return D_0000446F;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetMsPowerCtrl(void) {
    return (s8) D_00004600.unk3E;
}
#endif

#if FW_VERSION < 300
s8 sceSysconGetWlanPowerCtrl(void) {
    return (s8) D_00004600.unk3E;
}
#endif

#if FW_VERSION < 310
s32 func_00001B38(s32 arg0) {
    D_00004600.unk3F = arg0;
    return 0;
}
#else
s8 sceSysconGetWlanPowerCtrl(void) {
    return D_00004470;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetWlanPowerCtrl(void) {
    return (s8) D_00004600.unk3F;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetNandPowerCtrl(void) {
    return (s8) D_00004600.unk3F;
}
#endif

#if FW_VERSION < 271
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk3F;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetHddPowerCtrl(void) {
    return (s8) D_00004600.unk3F;
}
#endif

#if FW_VERSION < 310
s32 func_00001B60(s32 arg0) {
    D_00004600.unk40 = arg0;
    return 0;
}
#else
s8 sceSysconGetHddPowerCtrl(void) {
    return D_00004471;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetHddPowerCtrl(void) {
    return (s8) D_00004600.unk40;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk40;
}
#endif

#if FW_VERSION < 271
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk40;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetDvePowerCtrl(void) {
    return (s8) D_00004600.unk40;
}
#endif

#if FW_VERSION < 310
s32 func_00001B88(s32 arg0) {
    D_00004600.unk41 = arg0;
    return 0;
}
#else
s8 sceSysconGetDvePowerCtrl(void) {
    return D_00004472;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetDvePowerCtrl(void) {
    return (s8) D_00004600.unk41;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk41;
}
#endif

#if FW_VERSION < 271
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk41;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetBtPowerCtrl(void) {
    return (s8) D_00004600.unk41;
}
#endif

#if FW_VERSION < 310
s32 func_00001BB0(s32 arg0) {
    D_00004600.unk42 = arg0;
    return 0;
}
#else
s8 sceSysconGetBtPowerCtrl(void) {
    return D_00004473;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetBtPowerCtrl(void) {
    return (s8) D_00004600.unk42;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk42;
}
#endif

#if FW_VERSION < 271
s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk42;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk42;
}
#endif

#if FW_VERSION < 310
s32 func_00001BD8(s32 arg0) {
    D_00004600.unk43 = arg0;
    return 0;
}
#else
s8 sceSysconGetUsbPowerCtrl(void) {
    return D_00004474;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetUsbPowerCtrl(void) {
    return (s8) D_00004600.unk43;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk43;
}
#endif

#if FW_VERSION < 271
s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk43;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk43;
}
#endif

#if FW_VERSION < 310
s32 func_00001C00(s32 arg0) {
    D_00004600.unk44 = arg0;
    return 0;
}
#else
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return D_00004475;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk44;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk44;
}

INCLUDE_ASM("nonmatchings/syscon", func_000018C0);

s8 sceSysconGetWlanLedCtrl(void) {
    return (s8) D_00004600.unk45;
}
#endif

#if FW_VERSION < 271
s8 sceSysconGetWlanLedCtrl(void) {
    return (s8) D_00004600.unk44;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk44;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00001C28);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return D_00004476;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk45;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk45;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00001C50);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return D_00004477;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk46;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk46;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00001C78);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetLcdPowerCtrl(void) {
    return D_00004478;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk47;
}

INCLUDE_ASM("nonmatchings/syscon", func_00001C5C);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetHRPowerCtrl(void) {
    return D_00004479;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk48;
}

INCLUDE_ASM("nonmatchings/syscon", func_00001C84);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetWlanLedCtrl(void) {
    return D_0000447A;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetWlanLedCtrl);
#endif

#if FW_VERSION == 282
s8 sceSysconGetWlanLedCtrl(void) {
    return (s8) D_00004600.unk47;
}
#endif

INCLUDE_ASM("nonmatchings/syscon", func_00001CA0);

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/syscon", func_00001B18);
#else
INCLUDE_ASM("nonmatchings/syscon", func_00001D14);
#endif

INCLUDE_ASM("nonmatchings/syscon", func_00001E60);

s32 sceSysconGetTimeStamp(s8 *timeStamp) {
    SceSysconPacket packet;
    s32 ret;

    if (timeStamp == NULL)
        return 0x80000103;
    packet.tx[0] = 0x11;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    memcpy(timeStamp, &packet.rx[3], 12);
    timeStamp[12] = 0;
    return 0;
}

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetGValue);
#endif

s32 sceSysconWriteScratchPad(u32 dst, void *src, u32 size) {
    SceSysconPacket packet;
    s32 ret;
    u32 sizeCode;

    if (size != 1 && size != 2 && size != 4 && size != 8)
        return 0x80000104;
    if (dst % size != 0)
        return 0x80000102;
    if (dst + size > 0x20)
        return 0x80000102;
    sizeCode = size >> 1;
    if (sizeCode == 4)
        sizeCode = 3;
    packet.tx[0] = 0x23;
    packet.tx[1] = size + 3;
    packet.tx[2] = (dst << 2) | sizeCode;
    memcpy(&packet.tx[3], src, size);
    ret = sceSysconCmdExec(&packet, 0);
    if (ret >= 0)
        return 0;
    return ret;
}

s32 sceSysconReadScratchPad(u32 src, void *dst, u32 size) {
    SceSysconPacket packet;
    s32 ret;
    u32 sizeCode;

    if (size != 1 && size != 2 && size != 4 && size != 8)
        return 0x80000104;
    if (src % size != 0)
        return 0x80000102;
    if (src + size > 0x20)
        return 0x80000102;
    sizeCode = size >> 1;
    if (sizeCode == 4)
        sizeCode = 3;
    packet.tx[0] = 0x24;
    packet.tx[1] = 3;
    packet.tx[2] = (src << 2) | sizeCode;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    memcpy(dst, &packet.rx[3], size);
    return 0;
}

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", sceSysconSendSetParam);

INCLUDE_ASM("nonmatchings/syscon", sceSysconReceiveSetParam);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonWDT);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceSysconCtrlTachyonWDT(u32 arg0) {
    s32 v = 0;
    if (arg0 >= 0x80)
        return 0x800001FE;
    if (arg0 != 0)
        v = arg0 | 0x80;
    return func_0000193C(v, 0x31, 3);
}
#endif

#if FW_VERSION < 151
s32 sceSysconCtrlTachyonWDT(u32 arg0) {
    s32 var_v0;
    s32 var_v1;

    var_v1 = 0x800001FE;
    if (arg0 < 0x80U) {
        var_v0 = 0;
        if (arg0 != 0) {
            var_v0 = arg0 | 0x80;
        }
        var_v1 = func_0000193C(var_v0, 0x31, 3);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 310
s32 sceSysconResetDevice(s32 reset, s32 mode) {
    s32 ret;
    s32 val;

    val = reset;
    if (reset == 1) {
        if (mode == 1) {
        } else if (mode == 2) {
            val = 0x41;
        } else {
            return 0x80000107;
        }
    } else if (mode != 0) {
        val |= 0x80;
    }
    ret = func_0000193C(val, 0x32, 3);
    if (ret >= 0 && (reset == 4) & (mode == 0)) {
        if (sceSysconGetWlanLedCtrl() == 1)
            sceSysconCtrlLED(1, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/syscon", func_00001CF8);
#endif

#if FW_VERSION == 100
s32 sceSysconResetDevice(s32 reset, s32 mode) {
    if (reset == 1) {
        if (mode == 1) {
        } else if (mode == 2) {
            reset = 0x41;
        } else {
            return 0x80000107;
        }
    } else if (mode != 0) {
        reset |= 0x80;
    }
    return func_0000193C(reset, 0x32, 3);
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconResetDevice);
#endif

#if FW_VERSION == 100
s32 sceSysconPowerSuspend(u32 arg0) {
    u8 buf[4];
    s32 isNew;

    isNew = (_sceSysconGetBaryonVersion() & 0xFF) == 1;
    buf[0] = 0x36;
    buf[1] = 3;
    buf[2] = arg0;
    buf[3] = ~(arg0 + 0x39);
    sceKernelCpuSuspendIntr();
    memcpy((void *)0x10000, func_00003BC4, (u32)sceKernelCpuSuspendIntr - (u32)func_00003BC4);
    sceKernelDcacheWritebackAll();
    sceKernelIcacheInvalidateAll();
    ((void (*)(u8 *, s32))0x10000)(buf, isNew);
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/syscon", sceSysconPowerSuspend);
#endif

s32 sceSysconNop(void) {
    SceSysconPacket packet;

    packet.tx[0] = 0;
    packet.tx[1] = 2;
    return sceSysconCmdExec(&packet, 0);
}

s32 sceSysconGetBaryonVersion(s32 *arg0) {
    return func_00001444(arg0, 1);
}

#if FW_VERSION < 282
s32 sceSysconGetTachyonTemp(s32 *arg0) {
    return func_00001444(arg0, 5);
}
#endif

s32 sceSysconGetPowerSupplyStatus(s32 *arg0) {
    return func_00001444(arg0, 0xB);
}

#if FW_VERSION < 282
s32 sceSysconGetWakeUpFactor(s32 *arg0) {
    return func_00001444(arg0, 0xE);
}

s32 sceSysconGetWakeUpReq(s32 *arg0) {
    return func_00001444(arg0, 0xF);
}

s32 sceSysconReadClock(s32 *arg0) {
    return func_00001444(arg0, 9);
}

s32 sceSysconWriteClock(u32 arg0) {
    return func_0000193C(arg0, 0x20, 6);
}

s32 sceSysconReadAlarm(s32 *arg0) {
    return func_00001444(arg0, 0xA);
}

s32 sceSysconWriteAlarm(u32 arg0) {
    return func_0000193C(arg0, 0x22, 6);
}
#endif

#if FW_VERSION < 271
s32 sceSysconSendSetParam(u8 *param) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x25;
    packet.tx[1] = 0xA;
    memcpy(&packet.tx[2], param, 8);
    ret = sceSysconCmdExec(&packet, 0);
    if (ret >= 0)
        return 0;
    return ret;
}

s32 sceSysconReceiveSetParam(u8 *param) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x26;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    memcpy(param, &packet.rx[3], 8);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetFallingDetectTime);

s32 sceSysconGetWakeUpFactor(s32 *arg0) {
    return func_00001444(arg0, 0xE);
}

s32 sceSysconGetWakeUpReq(s32 *arg0) {
    return func_00001444(arg0, 0xF);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetVideoCable);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceSysconGetVideoCable(s32 *arg0) {
    return func_00001444(arg0, 0x12);
}
#endif

#if FW_VERSION >= 282
s32 sceSysconReadClock(s32 *arg0) {
    return func_00001444(arg0, 9);
}

s32 sceSysconWriteClock(u32 arg0) {
    return func_0000193C(arg0, 0x20, 6);
}

s32 sceSysconReadAlarm(s32 *arg0) {
    return func_00001444(arg0, 0xA);
}

s32 sceSysconWriteAlarm(u32 arg0) {
    return func_0000193C(arg0, 0x22, 6);
}

INCLUDE_ASM("nonmatchings/syscon", sceSysconSetUSBStatus);
#endif

s32 sceSysconGetTachyonWDTStatus(s32 *arg0) {
    return func_00001444(arg0, 0xC);
}

s32 sceSysconCtrlAnalogXYPolling(u32 arg0) {
    return func_0000193C(arg0, 0x33, 3);
}

#if FW_VERSION >= 310
s32 sceSysconCtrlHRPower(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0000193C(arg0, 0x34, 3);
    if (temp_v0 >= 0) {
        D_00004479 = (s8) arg0;
    }
    return temp_v0;
}
#endif

#if FW_VERSION < 271
s32 sceSysconCtrlHRPower(s32 power) {
    s32 ret;

    ret = func_0000193C(power, 0x34, 3);
    if (ret >= 0)
        func_00001BD8(power);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlHRPower);
#endif

#if FW_VERSION < 201
s32 sceSysconPowerStandby(void) {
    u8 buf[4];

    buf[0] = 0x35;
    buf[1] = 2;
    buf[2] = 0xC8;
    buf[3] = 0xFF;
    sceKernelCpuSuspendIntr();
    func_00003BC4(buf, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconPowerStandby);
#endif

#if FW_VERSION < 271
s32 sceSysconCtrlPower(u32 dev, u32 on) {
    u32 val;
    s32 ret;

    val = ((on & 1) << 23) | __builtin_allegrex_ext(dev, 0, 22);
    ret = func_0000193C(val, 0x45, 5);
    if (ret >= 0) {
        if (val & 0x200)
            func_00001AC0(on);
        else if (val & 0x1000)
            func_00001AE8(on);
        else if (val & 0x100000)
            func_00001B10(on);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlPower);
#endif

INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlLED);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlNandPower);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlDvePower);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlCharge);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonAvcPower);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/syscon", func_000029B8);

INCLUDE_ASM("nonmatchings/syscon", func_00002A40);
#endif

s32 sceSysconGetPommelVersion(s32 *arg0) {
    return func_00001444(arg0, 0x40);
}

s32 sceSysconGetPolestarVersion(s32 *arg0) {
    return func_00001444(arg0, 0x41);
}

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlVoltage);
#else
s32 sceSysconCtrlVoltage(s32 arg0, s32 arg1) {
#if FW_VERSION >= 201
    s32 data = ((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF);
    if (func_00002CE4() != 1 && (arg0 == 4 || arg0 == 5)) {
        return 0x80000004;
    }
    return func_0000193C(data, 0x42, 5);
#else
    return func_0000193C(((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF), 0x42, 5);
#endif
}
#endif

#if FW_VERSION >= 282
s32 sceSysconGetGSensorVersion(s32 *arg0) {
    return func_00001444(arg0, 0x43);
}
#endif

#if FW_VERSION >= 300
void sceSysconCtrlGSensor(s32 arg0, s32 arg1, s32 arg2) {
    func_0000193C(((arg1 & 0xFF) << 8) | (arg0 & 0xFF), 0x44, 4);
}
#endif

#if FW_VERSION == 282
void sceSysconCtrlGSensor(s32 arg0, s32 arg1, s32 arg2) {
    func_0000193C(((arg2 & 0xFF) << 0x10) | ((arg1 & 0xFF) << 8) | (arg0 & 0xFF), 0x44, 4);
}
#endif

s32 sceSysconGetPowerStatus(s32 *arg0) {
    return func_00001444(arg0, 0x46);
}

void sceSysconWritePommelReg(s32 arg0, s32 arg1) {
    func_0000193C(((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF), 0x48, 5);
}

s32 sceSysconReadPommelReg(u8 reg, u32 *val) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x49;
    packet.tx[1] = 3;
    packet.tx[2] = reg;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    *val = 0;
    memcpy(val, &packet.rx[3], 2);
    return 0;
}

#if FW_VERSION < 282
s32 sceSysconGetPowerError(s32 *arg0) {
    return func_00001444((s32) arg0, 0x4A);
}
#else
s32 sceSysconGetPowerError(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconCtrlLeptonPower(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0000193C(arg0, 0x4B, 3);
    if (temp_v0 >= 0) {
        D_0000446E = (s8) arg0;
    }
    return temp_v0;
}
#endif

#if FW_VERSION < 300
s32 sceSysconCtrlLeptonPower(s32 power) {
    s32 ret;

    ret = func_0000193C(power, 0x4B, 3);
    if (ret >= 0)
        func_00001AC0(power);
    return ret;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlLeptonPower);
#endif

#if FW_VERSION >= 310
s32 sceSysconCtrlMsPower(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0000193C(arg0, 0x4C, 3);
    if (temp_v0 >= 0) {
        D_0000446F = (s8) arg0;
    }
    return temp_v0;
}
#endif

#if FW_VERSION < 300
s32 sceSysconCtrlMsPower(s32 power) {
    s32 ret;

    ret = func_0000193C(power, 0x4C, 3);
    if (ret >= 0)
        func_00001AE8(power);
    return ret;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlMsPower);
#endif

#if FW_VERSION < 300
s32 sceSysconCtrlWlanPower(s32 power) {
    s32 ret;

    ret = func_0000193C(power, 0x4D, 3);
    if (ret >= 0) {
        func_00001B10(power);
        if (power != 0 && sceSysconGetWlanLedCtrl() == 1)
            sceSysconCtrlLED(1, 1);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlWlanPower);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlHddPower);
#endif

#if FW_VERSION >= 310
s32 sceSysconCtrlBtPower(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0000193C(arg0, 0x53, 3);
    if (temp_v0 >= 0) {
        D_00004473 = (s8) arg0;
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlBtPower);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlUsbPower);
#endif

#if FW_VERSION >= 310
s32 sceSysconPermitChargeBattery(void) {
    return sceSysconCtrlCharge(1U);
}

s32 sceSysconForbidChargeBattery(void) {
    return sceSysconCtrlCharge(0U);
}
#endif

#if FW_VERSION < 201
s32 sceSysconCtrlTachyonVmePower(s32 power) {
    s32 ret;

    ret = sceSysconCtrlPower(2, power);
    if (ret >= 0)
        func_00001B38(power);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonVmePower);
#endif

#if FW_VERSION < 201
s32 sceSysconCtrlTachyonAwPower(s32 power) {
    s32 ret;

    ret = sceSysconCtrlPower(4, power);
    if (ret >= 0)
        func_00001B60(power);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonAwPower);
#endif

#if FW_VERSION < 271
s32 sceSysconCtrlTachyonAvcPower(s32 power) {
    s32 ret;

    ret = sceSysconCtrlPower(8, power);
    if (ret >= 0)
        func_00001B88(power);
    return ret;
}

s32 sceSysconCtrlLcdPower(s32 power) {
    s32 ret;

    ret = sceSysconCtrlPower(0x80000, power);
    if (ret >= 0)
        func_00001BB0(power);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlLcdPower);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetGSensorCarib);

INCLUDE_ASM("nonmatchings/syscon", sceSysconGetScvCode);
#endif

void sceSysconWritePolestarReg(s32 arg0, s32 arg1) {
    func_0000193C(((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF), 0x4E, 5);
}

s32 sceSysconReadPolestarReg(u8 reg, u32 *val) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x4F;
    packet.tx[1] = 3;
    packet.tx[2] = reg;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    *val = 0;
    memcpy(val, &packet.rx[3], 2);
    return 0;
}

#if FW_VERSION >= 282
void sceSysconWriteGSensorReg(s32 arg0, s32 arg1) {
    func_0000193C(((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF), 0x50, 5);
}

INCLUDE_ASM("nonmatchings/syscon", sceSysconReadGSensorReg);
#endif

#if FW_VERSION < 310
s32 sceSysconPermitChargeBattery(void) {
    s32 ret;
    u32 val;

    ret = rdPolestar(2, &val);
    if (ret < 0)
        return ret;
    val &= ~0x200;
    ret = wrPolestar(2, val);
    return ret;
}

s32 sceSysconForbidChargeBattery(void) {
    s32 ret;
    u32 val;

    ret = rdPolestar(2, &val);
    if (ret < 0)
        return ret;
    val |= 0x200;
    ret = wrPolestar(2, val);
    return ret;
}
#endif

s32 sceSysconBatteryGetStatusCap(s32 *status, s32 *cap) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x61;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    if (status != NULL)
        *status = packet.rx[3];
    if (cap != NULL)
        *cap = (packet.rx[5] << 8) | packet.rx[4];
    return 0;
}

s32 sceSysconBatteryGetInfo(s32 *info) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x6D;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    if (info != NULL) {
        info[0] = (packet.rx[4] << 8) | packet.rx[3];
        info[1] = packet.rx[5];
        info[2] = packet.rx[6];
        info[3] = packet.rx[7];
    }
    return 0;
}

s32 sceSysconBatteryWriteNVM(u32 addr, u16 data) {
    SceSysconPacket packet;
    s32 ret;

    if (addr >= 0x80)
        return 0x80000102;
    packet.tx[0] = 0x73;
    packet.tx[1] = 5;
    packet.tx[2] = addr;
    packet.tx[3] = data;
    packet.tx[4] = data >> 8;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret >= 0)
        return 0;
    return ret;
}

s32 sceSysconBatteryReadNVM(u32 addr) {
    SceSysconPacket packet;
    s32 ret;

    if (addr >= 0x80)
        return 0x80000102;
    packet.tx[0] = 0x74;
    packet.tx[1] = 3;
    packet.tx[2] = addr;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    return (packet.rx[5] << 8) | packet.rx[4];
}

s32 sceSysconBatteryAuth(void) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x7F;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    if ((s8)packet.rx[3] < 0)
        return 1;
    return 0;
}

s32 sceSysconBatteryNop(void) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x60;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret >= 0)
        return 0;
    return ret;
}

void sceSysconBatteryGetTemp(s32 arg0) {
    func_000038C4(0x62, arg0);
}

void sceSysconBatteryGetVolt(s32 arg0) {
    func_000038C4(0x63, arg0);
}

void sceSysconBatteryGetElec(s32 arg0) {
    func_000038C4(0x64, arg0);
}

void sceSysconBatteryGetRCap(s32 arg0) {
    func_000038C4(0x65, arg0);
}

void sceSysconBatteryGetCap(s32 arg0) {
    func_000038C4(0x66, arg0);
}

void sceSysconBatteryGetFullCap(s32 arg0) {
    func_000038C4(0x67, arg0);
}

void sceSysconBatteryGetIFC(s32 arg0) {
    func_000038C4(0x68, arg0);
}

void sceSysconBatteryGetLimitTime(s32 arg0) {
    func_000038C4(0x69, arg0);
}

s32 sceSysconBatteryGetStatus(s32 *status) {
    u8 buf[16];
    s32 ret;

    ret = func_000038C4(0x6A, buf);
    if (ret < 0)
        return ret;
    if (status != NULL)
        *status = buf[0];
    return 0;
}

void sceSysconBatteryGetCycle(s32 arg0) {
    func_000038C4(0x6B, arg0);
}

void sceSysconBatteryGetSerial(s32 arg0) {
    func_000038C4(0x6C, arg0);
}

void sceSysconBatteryGetTempAD(s32 arg0) {
    func_000038C4(0x6E, arg0);
}

void sceSysconBatteryGetVoltAD(s32 arg0) {
    func_000038C4(0x6F, arg0);
}

void sceSysconBatteryGetElecAD(s32 arg0) {
    func_000038C4(0x70, arg0);
}

void sceSysconBatteryGetTotalElec(s32 arg0) {
    func_000038C4(0x71, arg0);
}

void sceSysconBatteryGetChargeTime(s32 arg0) {
    func_000038C4(0x72, arg0);
}

INCLUDE_ASM("nonmatchings/syscon", func_000038C4);

#if FW_VERSION < 201
s32 sceSysconCtrlTachyonVoltage(s32 voltage) {
    s32 status;
    s32 ret;
    s32 mask;

    ret = sceSysconGetPowerStatus(&status);
    if (ret < 0)
        return ret;
    mask = 0;
    if ((status & 8) == 0)
        mask = 8;
    if ((status & 4) == 0)
        mask |= 4;
    if ((status & 2) == 0)
        mask |= 2;
    if (mask != 0) {
        ret = sceSysconCtrlPower(mask, 1);
        if (ret < 0)
            return ret;
    }
    ret = sceSysconCtrlVoltage(1, voltage);
    if (mask != 0)
        sceSysconCtrlPower(mask, 0);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonVoltage);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/syscon", func_00002CF4);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/syscon", sceSyscon_driver_9C4E3CA9);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00002CE4(void) {
    s32 ver = _sceSysconGetBaryonVersion();
    if (__builtin_allegrex_ext(ver, 16, 8) < 0x10) {
        return __builtin_allegrex_ext(ver, 8, 8) != 1;
    }
    return 2;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/syscon", func_00002CE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00003078(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 1) || (__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 0x11)) {
        var_s0 = 1;
    }
    return var_s0;
}
#endif

#if FW_VERSION == 271
s32 func_00003424(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 1) || (__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 0x11)) {
        var_s0 = 1;
    }
    return var_s0;
}
#endif

#if FW_VERSION < 201
s32 func_00002CE4(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 1) || (__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 0x11)) {
        var_s0 = 1;
    }
    return var_s0;
}

s32 func_00002D34(void) {
    return __builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) != 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", func_00003AB0);
#endif

#if FW_VERSION == 282
s32 func_00003B1C(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 1) || (__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 0x11)) {
        var_s0 = 1;
    }
    return var_s0;
}
#endif

s32 sceSysconGetDigitalKey(s8 *key) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 2;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    memcpy(key, &packet.rx[3], 2);
    return 0;
}

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/syscon", func_00003968);

INCLUDE_ASM("nonmatchings/syscon", func_00003A78);
#endif

#if FW_VERSION < 271
s32 sceSysconMsOn(void) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x1C;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret >= 0)
        func_00001AE8(1);
    return ret;
}

s32 sceSysconMsOff(void) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x1D;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret >= 0)
        func_00001AE8(0);
    return ret;
}

s32 sceSysconWlanOn(void) {
    SceSysconPacket packet;

    packet.tx[0] = 0x1E;
    packet.tx[1] = 2;
    return sceSysconCmdExec(&packet, 0);
}

s32 sceSysconWlanOff(void) {
    SceSysconPacket packet;

    packet.tx[0] = 0x1F;
    packet.tx[1] = 2;
    return sceSysconCmdExec(&packet, 0);
}
#endif

#if FW_VERSION < 330
INCLUDE_ASM("nonmatchings/syscon", func_00003BC4);
#endif

INCLUDE_ASM("nonmatchings/syscon", func_00003D18);
