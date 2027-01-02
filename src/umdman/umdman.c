/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

#if FW_VERSION < 150
s32 sceUmdManGpioSetup(void)
{
    s32 ret;

    ret = ((s32 (*)(void))func_0000C370)();
    if (ret < 0)
        return ret;
    ret = ((s32 (*)(void))func_0000C31C)();
    if (ret < 0)
        return ret;
    if (func_0000222C() != 0) {
        while (((s32 (*)(void))sceUmdManLPNAssertWakeup)() != 0)
            ;
    } else {
        while (((s32 (*)(void))sceUmdManLPNNegateWakeup)() != 0)
            ;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManInit(s32 mode) {
    s32 ret;

    func_000001C8();
    ret = sceUmdManGpioSetup();
    if (ret != 0) {
        return ret;
    }
    if (mode == 0xB0) {
        ret = sceUmdManPowerOnOff(1, 0);
        if (ret != 0) {
            return ret;
        }
        if (func_0000222C() != 0) {
            while (sceUmdManLPNAssertWakeup() != 0) {
            }
        } else {
            while (sceUmdManLPNNegateWakeup() != 0) {
            }
        }
        sceAtaEnableClkIo(0x80);
        sceAtaAhbSetAtaBlock(1, 0x20, 0, 1, 1, 2);
    } else if (mode == 0xC0) {
        sceAtaEnableClkIo(0x80);
        sceAtaAhbSetAtaBlock(1, 0x20, 0, 1, 1, 1);
    } else {
        return 0x80211005;
    }
    ret = func_0000BF5C();
    if (ret != 0) {
        return ret;
    }
    ret = func_000055F4(mode);
    if (ret != 0) {
        return ret;
    }
    if (mode == 0xB0) {
        while (sceUmdManLPNReadAlive() == 0) {
        }
        sceUmdManGpioIntrStart();
        ret = sceUmdManSPKAuthentication();
    }
    func_00000270();
    return ret;
}
#elif FW_VERSION < 150
s32 sceUmdManInit(s32 mode) {
    s32 ret;

    func_000001C8();
    if (mode == 0xB0) {
#if FW_VERSION == 102
        ret = sceUmdManGpioSetup();
        if (ret != 0) {
            return ret;
        }
        ret = sceUmdManPowerOnOff(-1, 0);
#else
        ret = sceUmdManPowerOnOff(-1, 0);
        if (ret != 0) {
            return ret;
        }
        ret = sceUmdManGpioSetup();
#endif
        if (ret != 0) {
            return ret;
        }
        if (func_0000222C() != 0) {
            while (sceUmdManLPNAssertWakeup() != 0) {
            }
        } else {
            while (sceUmdManLPNNegateWakeup() != 0) {
            }
        }
        sceAtaEnableClkIo(0x80);
        sceAtaAhbSetAtaBlock(1, 0x20, 0, 1, 1, 2);
    } else if (mode == 0xC0) {
        sceAtaEnableClkIo(0x80);
        sceAtaAhbSetAtaBlock(1, 0x20, 0, 1, 1, 1);
    } else {
        return 0x80211005;
    }
    ret = func_0000BF5C();
    if (ret != 0) {
        return ret;
    }
    ret = func_000055F4(mode);
    if (ret != 0) {
        return ret;
    }
    if (mode == 0xB0) {
        ret = 1000000;
        for (;;) {
            if (sceUmdManLPNReadAlive() == 0)
                break;
            if (ret == 0)
                break;
            ret--;
        }
        sceUmdManGpioIntrStart();
        ret = sceUmdManSPKAuthentication();
    }
    func_00000270();
    return ret;
}
#elif FW_VERSION < 201
static inline void umdInitDrives(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        (&D_000187CC)[i].ataDrive = NULL;
        (&D_000187CC)[i].unk4 = -1;
        (&D_000187CC)[i].unkC = -1;
        (&D_000187CC)[i].unk14 = -1;
        (&D_000187CC)[i].unk10 = -1;
        (&D_000187CC)[i].unk20b = 0;
        (&D_000187CC)[i].unk24b = 0;
        memset((&D_000187CC)[i].sense, 0, 0x18);
    }
}

s32 sceUmdManInit(s32 mode) {
    s32 ret;
    s32 i;
    s32 intr;

    umdInitDrives();
    if (mode == 0xB0) {
        D_0000EB80 = 0;
        ret = func_00008F04(-1, 0);
        if (ret != 0) {
            Kprintf("%sERROR: %s: _sceUmdManPowerOnOff(%x)\n", "umdman: ", "sceUmdManInit", ret);
            return ret;
        }
        ret = func_00009E54();
        if (ret < 0) {
            Kprintf("%sERROR: %s: _sceUmdManGpioSetupInit(%x)\n", "umdman: ", "sceUmdManInit", ret);
            goto power_off;
        }
        if (func_0000B620(0) != 0)
            sceUmdManLPNAssertWakeup();
        else
            sceUmdManLPNNegateWakeup();
        sceAtaEnableClkIo(0x80);
        sceAtaAhbSetAtaBlock(1, 0x20, 0, 1, 1, 2);
    } else if (mode == 0xC0) {
        func_00009C78(1);
        sceAtaEnableClkIo(0x80);
        sceAtaAhbSetAtaBlock(1, 0x20, 0, 1, 1, 1);
    } else {
        return 0x80211005;
    }
    ret = func_00009D60();
    if (ret != 0)
        goto gpio_end;
    ret = func_000055F4(mode);
    if (ret != 0)
        goto task_end;
    if (mode == 0xB0) {
        i = 1000000000;
        for (;;) {
            if (func_00008D08() != 0)
                break;
            if (i == 0) {
                ret = 0x80211022;
                func_00007B94();
                goto task_end;
            }
            i--;
        }
        func_0000AB98();
        func_00007660();
    }
    sceUmdRegisterMediaPresentCallBack(sceUmdManMediaPresent, NULL);
    sceUmdRegisterActivateCallBack(func_0000B39C, NULL);
    sceUmdRegisterDeactivateCallBack(func_0000B500, NULL);
    sceUmdRegisterGetUMDInfoCallBack(sceUmdManGetDiscInfo, &D_0001884C);
    sceAta_driver_638EEA14(func_0000B620);
    intr = sceKernelCpuSuspendIntr();
    D_000187C8 = 0x80210001;
    sceKernelCpuResumeIntr(intr);
    return 0;

task_end:
    func_0000AAC8();
gpio_end:
    func_0000A938();
power_off:
    func_00008F04(0, 0);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManInit);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000002AC(s32 stat) {
    SceUID cb;

    cb = sceUmdGetDetectUMDCallBackId();
    if (stat & 0x30) {
        func_0000BA48(1);
        sceKernelSetEventFlag(D_000187C0, 1);
    } else if (stat & 9) {
        func_0000BA48(0);
        sceKernelSetEventFlag(D_000187C0, 1);
#if FW_VERSION < 152
        if (stat & 8)
            func_0000A6E4(0);
#endif
    }
    if (sceKernelGetThreadmanIdType(cb) == 8) {
        if (func_0000C1B8() == 1) {
            if (stat & 0x20)
                sceKernelNotifyCallback(cb, stat | 0x10);
            else if (!(stat & 0x10))
                sceKernelNotifyCallback(cb, stat);
        } else {
            sceKernelNotifyCallback(cb, stat);
        }
    }
    sceUmdSetDriveStatus(stat);
    return 0;
}

s32 func_000003B0(void) {
    SceUmdDrive *drive;
    volatile u8 stat;
    s32 ret;

    if (sceAtaIsUmdDrive() != 0)
        func_0000A2EC();
    sceAta_driver_4D225674();
    sceAtaAhbSetupBus();
    if (sceAtaIsUmdDrive() != 0) {
        sceKernelDelayThread(300000);
    } else {
        sceKernelDelayThread(2000);
        for (;;) {
            stat = *(volatile u8 *)0xBD70000E;
            if ((stat & 0x80) == 0)
                break;
            sceKernelDelayThread(1);
        }
    }
    sceAtaWaitBusBusy1();
    drive = sceUmdManStart(0);
    if (drive == NULL) {
        Kprintf("%sERROR: %s: sceUmdManStart\n", "umdman: ", "_sceUmdManInitTask");
        return 0x8021100B;
    }
    sceAtaScanDevice(drive->ataDrive);
    sceAtaSelectDevice(drive->ataDrive->driveId);
    sceAta_driver_C144826E(func_00001CAC);
    if ((sceUmdManGetIntrStateFlag() & 4) == 0) {
        ret = func_00007A74();
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceUmdManStartStep0(%x)\n", "umdman: ", "_sceUmdManInitTask", ret);
            return ret;
        }
        func_00008D94(drive);
    }
    D_0000EB20 = 1;
    ret = func_0000BD00();
    if (ret < 0)
        Kprintf("%sERROR: %s: cannot start DVD thread: 0x%08x\n", "umdman: ", "_sceUmdManInitTask", ret);
    if (func_0000B620(0) == 0)
        sceSysregAtaBusClockDisable();
    return 0;
}
#endif

#if FW_VERSION < 150
void func_000001C8(void) {
    s32 i;

    D_0000E950 = 1;
    for (i = 0; i < 2; i++) {
        D_0000E9C0[i].ataDrive = NULL;
        D_0000E9C0[i].unk4 = -1;
        D_0000E9C0[i].unkC = -1;
        D_0000E9C0[i].unk14 = -1;
        D_0000E9C0[i].unk10 = -1;
        D_0000E9C0[i].semaId = -1;
        D_0000E9C0[i].cmd = (SceAtaCmd *)-1;
        D_0000E9C0[i].unk20 = 0;
        *(s32 *)&D_0000E9C0[i].pad24[0] = 0;
        memset(D_0000E9C0[i].sense, 0, 0x18);
    }
    sceUmdMan_driver_43255AD6(0x80211014);
}

s32 func_00000270(void) {
    if (sceKernelDipswAll() & 0x10000) {
        sceUmd_F6AC1DBA(func_00001E70, NULL);
        sceUmdRegisterActivateDVDCallBack(func_000027F4, NULL);
    } else {
        sceUmdRegisterGetUMDInfoCallBack(sceUmdManGetDiscInfo, &D_0000EA40);
    }
    sceAta_driver_638EEA14(func_0000222C);
    sceUmdRegisterGetUMDPowerOnOffCallBack(sceUmdManGetPower, NULL);
    sceUmdRegisterPowerOnOffUMDCallBack(sceUmdManPowerOnOff, NULL);
    D_0000E960 = sceUmdRegisterInsertEjectUMDCallBack(sceUmdManInsertEjectMedia, NULL);
    D_0000E980 = sceUmdRegisterSuspendResumeUMDCallBack(func_00001D04, &D_0000EA50, 0x10000);
    D_0000E970 = sceUmdRegisterSuspendResumeUMDCallBack(func_00001D04, &D_0000EA50, 0x20000);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManUMDDriveStart(void) {
    s32 evf;

    func_0000272C();
    func_00002714();
    evf = func_00002738();
    sceKernelSetEventFlag(sceUmd_0F7E578A(), 0x40000);
    if (func_0000222C() != 0) {
        sceUmdMan_driver_7E2A680C(0x40);
        sceKernelSetEventFlag(evf, 0x40);
    } else {
        sceUmdMan_driver_7E2A680C(0x800);
        sceKernelSetEventFlag(evf, 0x800);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUmdManUMDDriveStart(void) {
    s32 evf;

    func_0000272C();
    func_00002714();
    evf = func_00002738();
    sceKernelClearEventFlag(sceUmd_0F7E578A(), ~0x40000);
    if (func_0000222C() != 0) {
        sceUmdMan_driver_7E2A680C(0x40);
        sceKernelClearEventFlag(evf, ~0x40);
        sceKernelSetEventFlag(evf, 0x40);
    } else {
        sceUmdMan_driver_7E2A680C(0x800);
        sceKernelClearEventFlag(evf, ~0x800);
        sceKernelSetEventFlag(evf, 0x800);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManSyncState(void) {
    u32 bits;
    s32 evf1;
    s32 state1;
    s32 state2;
    s32 evf2;

    evf1 = func_00002744();
    state1 = sceUmdMan_driver_C634697D();
    state2 = sceUmdMan_driver_1CB85F05();
    evf2 = sceUmd_0F7E578A();

    if (sceKernelDipswAll() & 0x10000) {
        if (func_00002670() != 0 || state1 == 2 || state1 == 0x80000) {
            if (state2 == 0) {
                return 0;
            }
            return state2;
        }
    } else if (func_00002670() == 0) {
        sceKernelWaitEventFlag(evf2, 0x370000, 1, &bits, NULL);
        state1 = sceUmdMan_driver_C634697D();
        state2 = sceUmdMan_driver_1CB85F05();
        if (state1 == 2) {
            return state2;
        }
    } else {
        if (func_00002670() != 0 || state1 == 2) {
            return state2;
        }
        if (state1 == 0x10) {
            return 0x80010001;
        }
    }

    sceKernelWaitEventFlag(evf1, 2, 1, &bits, NULL);
    return sceUmdMan_driver_1CB85F05();
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSyncState(void) {
    u32 bits;
    s32 evf1;
    s32 state1;
    s32 state2;
    s32 evf2;

    evf1 = func_00002744();
    state1 = sceUmdMan_driver_C634697D();
    state2 = sceUmdMan_driver_1CB85F05();
    evf2 = sceUmd_0F7E578A();

    if (sceKernelDipswAll() & 0x10000) {
        if (func_00002670() != 0 || state1 == 2 || state1 == 0x80000) {
            if (state2 == 0) {
                return 0;
            }
            sceKernelDelayThread(100);
            return state2;
        }
    } else if (func_00002670() == 0) {
        sceKernelWaitEventFlag(evf2, 0x370000, 1, &bits, NULL);
        state1 = sceUmdMan_driver_C634697D();
        state2 = sceUmdMan_driver_1CB85F05();
        if (state1 == 2) {
            return state2;
        }
    } else {
        if (func_00002670() != 0 || state1 == 2) {
            sceKernelDelayThread(100);
            return state2;
        }
        if (state1 == 0x10) {
            return 0x80010001;
        }
    }

    sceKernelWaitEventFlag(evf1, 2, 1, &bits, NULL);
    return sceUmdMan_driver_1CB85F05();
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSyncState(void) {
    u32 bits;
    s32 evf1;
    s32 state1;
    s32 state2;
    s32 evf2;

    state2 = sceUmdMan_driver_1CB85F05();
    evf1 = func_00002744();
    state1 = sceUmdMan_driver_C634697D();
    evf2 = sceUmd_0F7E578A();

    if (sceKernelDipswAll() & 0x10000) {
        if (func_00002670() != 0 || state1 == 2 || state1 == 0x80000) {
            if (state2 == 0) {
                return 0;
            }
            sceKernelDelayThread(100);
            return state2;
        }
    } else if (func_00002670() == 0) {
        sceKernelWaitEventFlag(evf2, 0x370000, 1, &bits, NULL);
        if (state1 == 2) {
            return state2;
        }
        sceKernelDelayThread(100);
        return state2;
    } else {
        if (func_00002670() != 0 || state1 == 2) {
            return state2;
        }
        if (state1 == 0x10) {
            return 0x80010001;
        }
    }

    sceKernelWaitEventFlag(evf1, 2, 1, &bits, NULL);
    return sceUmdMan_driver_1CB85F05();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_000002E4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_000109C4);

INCLUDE_RODATA("nonmatchings/umdman", D_000109D0);

INCLUDE_RODATA("nonmatchings/umdman", D_000109E0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_000003B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManActivate(void) {
    s32 intr;
    s32 ret;

    if (func_00009CAC() == 0)
        return 0xC0210006;
    if (sceUmdManMediaPresent(0) == 0)
        return 0x80210003;
    intr = sceKernelCpuSuspendIntr();
    if (sceUmdManGetIntrStateFlag() & 2) {
        sceKernelClearEventFlag(D_000187C0, ~1);
        sceKernelCpuResumeIntr(intr);
        ret = sceKernelWaitEventFlag(D_000187C0, 1, 1, NULL, NULL);
        if (ret < 0) {
            Kprintf("%sERROR: %s: Waiting for end of DETECT task : 0x%08x\n", "umdman: ", "sceUmdManActivate", ret);
            return ret;
        }
    } else {
        sceKernelCpuResumeIntr(intr);
    }
    ret = 0;
    if (sceUmdManGetReadyFlag() != 1)
        ret = D_000187C8;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManActivate);
#endif

#if FW_VERSION < 150
static inline s32 createUmdSync(SceUmdDrive *drive) {
    s32 id;

    id = sceKernelCreateSema("SceUmdMan", 0, 1, 1, NULL);
    if (id < 0)
        return id;
    drive->semaId = id;
    id = sceKernelCreateEventFlag("SceUmdMan", 0, 0xFFFF, NULL);
    if (id < 0) {
        sceKernelDeleteSema(drive->ataDrive->semaId);
        return id;
    }
    *(SceUID *)&drive->cmd = id;
    return 0;
}

SceUmdDrive *sceUmdManStart(s32 driveNo) {
    SceUmdDrive *drive;
    SceAtaDrive *ata;

    sceAta_driver_4222D6F3();
    drive = sceUmdManGetUmdDrive(driveNo);
    if (drive == NULL)
        return NULL;
    ata = sceAtaStart(driveNo);
    drive->ataDrive = ata;
    if (ata == NULL)
        return NULL;
    *(u8 *)ata = driveNo;
    drive->ataDrive->unk8 |= sceUmdManGetDriveMode();
    if (createUmdSync(drive) != 0)
        return NULL;
    if (sceAtaSetupAtaBlock(drive->ataDrive) != 0)
        return NULL;
    return drive;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceUmdDrive *sceUmdManStart(s32 driveNo) {
    SceUmdDrive *drive;
    SceAtaDrive *ata;
    s32 ret;

    drive = sceUmdManGetUmdDrive(driveNo);
    if (drive == NULL) {
        Kprintf("%sERROR: %s: sceUmdManGetUmdDrive()\n", "umdman: ", "sceUmdManStart");
        return NULL;
    }
    ata = sceAtaStart(driveNo);
    drive->ataDrive = ata;
    if (ata == NULL) {
        Kprintf("%sERROR: %s: sceAtaStart()\n", "umdman: ", "sceUmdManStart");
        return NULL;
    }
    *(u8 *)ata = driveNo;
    drive->ataDrive->unk8 |= func_000008D0();
    ret = sceAtaSetupAtaBlock(drive->ataDrive);
    if (ret != 0) {
        Kprintf("%sERROR: %s: sceAtaSetupAtaBlock(%x)\n", "umdman: ", "sceUmdManStart", ret);
        return NULL;
    }
    return drive;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManStart);
#endif

#if FW_VERSION < 150
void sceUmdManStop(s32 mode) {
    u32 stat;
    s32 i;

    switch (mode) {
    case 0:
    default:
        sceAta_driver_76C0923D(&stat);
        if (stat & 1) {
            sceAta_driver_E3E1EED7(0);
            func_000058D8();
        }
        sceAtaStop(0);
        D_0000E9C0[0].ataDrive->driveStat = 0;
        sceKernelDeleteSema(D_0000E9C0[0].semaId);
        sceKernelDeleteEventFlag((SceUID)D_0000E9C0[0].cmd);
        break;
    case 1:
        sceAta_driver_76C0923D(&stat);
        if (stat & 1) {
            sceAta_driver_E3E1EED7(0);
            func_000058D8();
        }
        sceAtaStop(0);
        D_0000E9C0[1].ataDrive->driveStat = 0;
        sceKernelDeleteSema(D_0000E9C0[1].semaId);
        sceKernelDeleteEventFlag((SceUID)D_0000E9C0[1].cmd);
        break;
    case 0x10:
        sceAta_driver_76C0923D(&stat);
        if (stat & 1) {
            sceAta_driver_E3E1EED7(0);
            func_000058D8();
        }
        sceAtaStop(0x80);
        for (i = 0; i < 2; i++) {
            D_0000E9C0[i].ataDrive->driveStat = 0;
            sceKernelDeleteSema(D_0000E9C0[i].semaId);
            sceKernelDeleteEventFlag((SceUID)D_0000E9C0[i].cmd);
        }
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceUmdManStop(s32 mode) {
    u32 stat[4];
    s32 i;

    switch (mode) {
    case 0:
    default:
        sceAta_driver_76C0923D(stat);
        func_00005E08();
        func_000058D8();
        sceAtaStop(0);
        (&D_000187CC)[0].ataDrive->driveStat = 0;
        break;
    case 1:
        func_00005E08();
        func_000058D8();
        sceAtaStop(0);
        (&D_000187CC)[1].ataDrive->driveStat = 0;
        break;
    case 0x10:
        func_00005E08();
        func_000058D8();
        sceAtaStop(0x80);
        for (i = 0; i < 2; i++)
            (&D_000187CC)[i].ataDrive->driveStat = 0;
        break;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManStop);
#endif

#if FW_VERSION == 103
s32 module_reboot_before(void) {
    if (func_00001968() > 0 && sceUmdManGetPower(0) == 1) {
        if (sceUmd_3CE40626() < 0)
            sceAtaDoSoftResetBit();
    }
    return 0;
}

s32 func_00001968(void) {
    return D_0000E940;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdMan_driver_F6BE91FC);
#elif FW_VERSION >= 150
/* change the priorities of the three umdman threads together; returns the old
   priority, or puts everything back when one of them fails */
s32 sceUmdMan_driver_F6BE91FC(s32 prio) {
    s32 old;
    s32 ret;
    s32 oldPrio;

    ret = func_0000E3CC(prio);
    old = ret;
    if (ret < 0)
        return ret;
    oldPrio = old;
    ret = func_0000EAC4(prio + 1);
    if (ret < 0)
        goto restore;
    ret = func_0000C410(prio - 1);
    if (ret < 0) {
        func_0000EAC4(old + 1);
        goto restore;
    }
    return oldPrio;
restore:
    func_0000E3CC(oldPrio);
    return ret;
}
#else
SceUmdDrive *sceUmdManGetUmdDrive(s32 id) {
    SceUmdDrive *drive;

    if ((u32)id >= 2)
        return NULL;
    drive = &D_0000E9C0[id];
    drive->ataDrive = sceAtaGetAtaDrive(id);
    if (drive->ataDrive == NULL)
        return NULL;
    return drive;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceUmdDrive *sceUmdManGetUmdDrive(s32 id) {
    if (id != 0)
        return NULL;
    D_000187CC.ataDrive = sceAtaGetAtaDrive(id);
    if (D_000187CC.ataDrive == NULL)
        return NULL;
    return &D_000187CC;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetUmdDrive);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000008D0(void) {
    return func_00007954();
}
#endif

#if FW_VERSION < 150
s32 sceUmdManGetDriveMode(void) {
    return func_0000A084();
}
#endif

#if FW_VERSION >= 201
void func_00000968(s32 arg0, s32 arg1) {
    func_00007A30(arg0, arg1);
}
#endif

#if FW_VERSION == 100
s32 sceUmdManCheckDeviceReady(SceUmdDrive *drive) {
    SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0) {
        sceUmdMan_driver_815AA6D3(drive);
        return ret;
    }
    drive->ataDrive->protocol = 1;
    drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
    state.driveStat = stat;
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0, NULL);
    if (ret != 0) {
        sceUmdMan_driver_815AA6D3(drive);
        return ret;
    }
    sceUmdMan_driver_815AA6D3(drive);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 sceUmdManCheckDeviceReady(SceUmdDrive *drive) {
    SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0) {
        sceUmdMan_driver_815AA6D3(drive);
        return ret;
    }
    drive->ataDrive->protocol = 1;
    drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
    state.driveStat = stat;
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0, NULL);
    if (ret != 0) {
        sceUmdMan_driver_815AA6D3(drive);
        return ret;
    }
    sceUmdMan_driver_815AA6D3(drive);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManCheckDeviceReady(SceUmdDrive *drive) {
    SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    stat = 1;
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0) {
        func_00005338(drive, ret);
        return ret;
    }
    drive->ataDrive->protocol = stat;
    drive->ataDrive->cmdState = &state;
    state.driveStat = stat;
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0, NULL);
    if (ret != 0) {
        func_00005338(drive, ret);
        return ret;
    }
    func_00005338(drive, 0);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManCheckDeviceReady(SceUmdDrive *drive) {
    SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    stat = 1;
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0) {
        sceUmdMan_driver_815AA6D3(drive, ret);
        return ret;
    }
    drive->ataDrive->protocol = stat;
    drive->ataDrive->cmdState = &state;
    state.driveStat = stat;
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0, NULL);
    if (ret != 0) {
        sceUmdMan_driver_815AA6D3(drive, ret);
        return ret;
    }
    sceUmdMan_driver_815AA6D3(drive, 0);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManCheckDeviceReady);
#endif

#if FW_VERSION == 100
s32 sceUmdManGetInquiry(SceUmdDrive *drive, u8 len, void *buf) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    param[2] = len;
    param[0] = 0;
    param[1] = 0;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecInquiryCmd(drive, param, buf);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceUmdManGetInquiry(SceUmdDrive *drive, u8 len, void *buf) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    param[2] = len;
    param[0] = 0;
    param[1] = 0;
    alarm = sceUmdManSetAlarm(2000000);
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecInquiryCmd(drive, param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(10000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetInquiry);
#endif

#if FW_VERSION < 103
s32 sceUmdManSetUnCachedRead(SceUmdDrive *drive) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    cmd.flags = 8;
    cmd.page = 8;
    cmd.len = 0x16;
    for (;;) {
        ret = sceUmdExecModSenseCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(3000);
    }
    if (buf[0xA] & 1) {
        return 0;
    }
    buf[0xA] |= 1;
    cmd.flags = 0x10;
    for (;;) {
        ret = sceUmdExecModSelectCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(3000);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManSetUnCachedRead(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x18];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() != 0)
        return 0;
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    alarm = sceUmdManSetAlarm(20000000);
    while ((ret = sceUmdExecModSenseCmd(drive, &param, buf)) != 0) {
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(3000);
    }
    if (buf[0xA] & 1)
        return 0;
    buf[0xA] |= 1;
    param.unk0 = 0x10;
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSetUnCachedRead(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x18];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceKernelDipswAll() & 0x10000)
        return 0;
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    sceUmdMan_driver_43AA300A();
    alarm = sceUmdManSetAlarm(20000000);
    while ((ret = sceUmdExecModSenseCmd(drive, &param, buf)) != 0) {
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(3000);
    }
    if (buf[0xA] & 1)
        return 0;
    buf[0xA] |= 1;
    param.unk0 = 0x10;
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetUnCachedRead);
#endif

#if FW_VERSION < 103
s32 sceUmdManSetCachedRead(SceUmdDrive *drive) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    cmd.flags = 8;
    cmd.page = 8;
    cmd.len = 0x16;
    for (;;) {
        ret = sceUmdExecModSenseCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(3000);
    }
    if ((buf[0xA] & 1) == 0) {
        return 0;
    }
    cmd.flags = 0x10;
    for (;;) {
        ret = sceUmdExecModSelectCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(3000);
    }
    return 0;
}

s32 sceUmdManSetEnableReadAhead(SceUmdDrive *drive) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    cmd.flags = 8;
    cmd.page = 8;
    cmd.len = 0x16;
    for (;;) {
        ret = sceUmdExecModSenseCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(3000);
    }
    if ((buf[0x14] & 0x20) == 0) {
        return 0;
    }
    buf[0x14] &= ~0x20;
    cmd.flags = 0x10;
    for (;;) {
        ret = sceUmdExecModSelectCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(3000);
    }
    return 0;
}
#elif FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManSetCachedRead(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x18];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() != 0)
        return 0;
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    if (!(buf[0xA] & 1))
        return 0;
    param.unk0 = 0x10;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}
#elif FW_VERSION == 103
s32 sceUmdManSetCachedRead(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x18];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceKernelDipswAll() & 0x10000)
        return 0;
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    sceUmdMan_driver_43AA300A();
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    if (!(buf[0xA] & 1)) {
        sceUmdMan_driver_10089E13();
        return 0;
    }
    param.unk0 = 0x10;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetCachedRead);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManSetEnableReadAhead(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x18];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() != 0)
        return 0;
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    if ((buf[0x14] & 0x20) == 0)
        return 0;
    buf[0x14] &= ~0x20;
    param.unk0 = 0x10;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSetEnableReadAhead(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x18];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceKernelDipswAll() & 0x10000)
        return 0;
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    sceUmdMan_driver_43AA300A();
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    if ((buf[0x14] & 0x20) == 0) {
        sceUmdMan_driver_10089E13();
        return 0;
    }
    buf[0x14] &= ~0x20;
    param.unk0 = 0x10;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetEnableReadAhead);
#endif

#if FW_VERSION < 103
s32 sceUmdManSetReadAheadSize(SceUmdDrive *drive, u32 a1, u32 a2, u32 a3) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    __builtin_memset(buf, 0, 0x16);
    cmd.flags = 8;
    cmd.page = 8;
    cmd.len = 0x16;
    for (;;) {
        ret = sceUmdExecModSenseCmd(drive, &cmd, buf);
        if (ret == 0 && (buf[8] & 8) != 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(3000);
    }
    buf[0xC] = a1 >> 8;
    buf[0xD] = a1;
    buf[0xE] = a2 >> 8;
    buf[0xF] = a2;
    buf[0x10] = a3 >> 8;
    buf[0x11] = a3;
    cmd.flags = 0x10;
    for (;;) {
        ret = sceUmdExecModSelectCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(1000);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManSetReadAheadSize(SceUmdDrive *drive, u32 a1, u32 a2, u32 a3) {
    SceUmdModeParam param;
    u8 buf[0x16];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() != 0)
        return 0;
    memset(buf, 0, sizeof(buf));
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0 && (buf[8] & 8))
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    buf[0xC] = a1 >> 8;
    buf[0xD] = a1;
    buf[0xE] = a2 >> 8;
    buf[0xF] = a2;
    buf[0x10] = a3 >> 8;
    buf[0x11] = a3;
    param.unk0 = 0x10;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSetReadAheadSize(SceUmdDrive *drive, u32 a1, u32 a2, u32 a3) {
    SceUmdModeParam param;
    u8 buf[0x16];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceKernelDipswAll() & 0x10000)
        return 0;
    memset(buf, 0, sizeof(buf));
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    sceUmdMan_driver_43AA300A();
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0 && (buf[8] & 8))
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(3000);
    }
    sceUmdManCancelAlarm(alarm);
    buf[0xC] = a1 >> 8;
    buf[0xD] = a1;
    buf[0xE] = a2 >> 8;
    buf[0xF] = a2;
    buf[0x10] = a3 >> 8;
    buf[0x11] = a3;
    param.unk0 = 0x10;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetReadAheadSize);
#endif

#if FW_VERSION < 103
s32 sceUmdManSetDisableReadAhead(SceUmdDrive *drive) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        return 0;
    }
    cmd.flags = 8;
    cmd.page = 8;
    cmd.len = 0x16;
    for (;;) {
        ret = sceUmdExecModSenseCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(1000);
    }
    if (buf[0x14] & 0x20) {
        return 0;
    }
    buf[0x14] |= 0x20;
    cmd.flags = 0x10;
    for (;;) {
        ret = sceUmdExecModSelectCmd(drive, &cmd, buf);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(1000);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManSetDisableReadAhead(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x18];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() != 0)
        return 0;
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021101D || ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    if (buf[0x14] & 0x20)
        return 0;
    buf[0x14] |= 0x20;
    param.unk0 = 0x10;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1)
            return 0x8001006E;
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        else if (ret == 0x80211020)
            return 0x80210001;
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSetDisableReadAhead(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x18];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceKernelDipswAll() & 0x10000)
        return 0;
    param.unk0 = 8;
    param.pageCode = 8;
    param.size = 0x16;
    sceUmdMan_driver_43AA300A();
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    if (buf[0x14] & 0x20) {
        sceUmdMan_driver_10089E13();
        return 0;
    }
    buf[0x14] |= 0x20;
    param.unk0 = 0x10;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceUmdMan_driver_10089E13();
            return 0x8001006E;
        }
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    sceUmdMan_driver_10089E13();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetDisableReadAhead);
#endif

#if FW_VERSION == 100
s32 sceUmdManGetDiscInfo(s32 *info) {
    u32 v;

    if (info == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        if (func_00001E70(0) == 0) {
            info[1] = 0;
        } else {
            info[1] = 0;
            v = sceUmdManGetUmdDiscInfo()->unk68;
            if (v == 0) {
                info[1] = 0;
            } else {
                if (v & 1) {
                    info[1] |= 0x10;
                }
                if (v & 2) {
                    info[1] |= 0x20;
                }
                if (v & 4) {
                    info[1] |= 0x40;
                }
                if (v & 8) {
                    info[1] |= 0x80;
                }
            }
        }
    } else {
        if (func_0000222C() == 0) {
            info[1] = 0;
        } else {
            v = func_0000A30C();
            info[1] = v & 0xFFFF0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUmdManGetDiscInfo(s32 *info) {
    u32 v;

    if (info == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        if (func_00001E70(0) == 0) {
            info[1] = 0;
        } else {
            info[1] = 0;
            v = sceUmdManGetUmdDiscInfo()->unk6C;
            if (v == 0) {
                info[1] = 0;
            } else {
                if (v & 1) {
                    info[1] |= 0x10;
                }
                if (v & 2) {
                    info[1] |= 0x20;
                }
                if (v & 4) {
                    info[1] |= 0x40;
                }
                if (v & 8) {
                    info[1] |= 0x80;
                }
            }
        }
    } else {
        if (func_0000222C() == 0) {
            info[1] = 0;
        } else {
            v = func_0000A30C();
            info[1] = v & 0xFFFF0;
        }
    }
    return 0;
}

s32 sceUmdManGetDiscInfo4VSH(s32 *info) {
    u32 v;

    if (info == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        info[1] = 0;
        if (func_00001E70(0) == 0) {
            info[1] = 0;
        } else {
            v = sceUmdManGetUmdDiscInfo()->unk6C;
            if (v == 0) {
                info[1] = 0;
            } else {
                if (v & 1) {
                    info[1] |= 0x1010;
                }
                if (v & 2) {
                    info[1] |= 0x4020;
                }
                if (v & 4) {
                    info[1] |= 0x2040;
                }
                if (v & 8) {
                    info[1] |= 0x80;
                }
            }
        }
    } else {
        if (func_0000222C() != 0) {
            v = func_0000A30C();
            info[1] = v & 0xFFFF0;
            info[2] = v & 0xF;
        } else {
            info[2] = -1;
            info[1] = 0;
        }
    }
    return 0;
}

s32 func_0000124C(SceSize args, void *argp)
{
    s32 ret;

    if (sceKernelDipswAll() & 0x10000) {
        ret = sceUmdManInit(0xC0);
        if (ret != 0) {
            Kprintf("ERROR: UmdMan Initialize Error [%x]!!\n", ret);
            return 1;
        }
    } else {
        ret = sceUmdManInit(0xB0);
        if (ret != 0) {
            Kprintf("ERROR: UmdMan Initialize Error [%x]!!\n", ret);
            return 1;
        }
        sceUmdEnableUMDDetectIntr();
    }
    sceAta_driver_4222D6F3();
    if (sceUmdManCreateStateManThread() != 0) {
        func_00001A44();
        sceUmdManGpioIntrStop();
        func_0000C2C8();
        func_00007B94();
        sceUmdManPowerOnOff(0, 0);
        sceUmdManDeleteStateManThread();
        D_0000E950 = 0;
        return 1;
    }
    D_0000E940 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/umdman", D_000101A0);

INCLUDE_RODATA("nonmatchings/umdman", D_000101A4);

INCLUDE_RODATA("nonmatchings/umdman", D_000101C4);

INCLUDE_RODATA("nonmatchings/umdman", D_000101D8);

INCLUDE_RODATA("nonmatchings/umdman", D_000101EC);

INCLUDE_RODATA("nonmatchings/umdman", D_00010204);

INCLUDE_RODATA("nonmatchings/umdman", D_0001021C);

INCLUDE_RODATA("nonmatchings/umdman", D_00010238);

INCLUDE_RODATA("nonmatchings/umdman", D_0001024C);

INCLUDE_RODATA("nonmatchings/umdman", D_00010260);

INCLUDE_RODATA("nonmatchings/umdman", D_00010278);

INCLUDE_RODATA("nonmatchings/umdman", D_00010290);

INCLUDE_RODATA("nonmatchings/umdman", D_000102A4);

INCLUDE_RODATA("nonmatchings/umdman", D_000102BC);

INCLUDE_RODATA("nonmatchings/umdman", D_000102D4);

INCLUDE_RODATA("nonmatchings/umdman", D_000102EC);

INCLUDE_RODATA("nonmatchings/umdman", D_00010300);

INCLUDE_RODATA("nonmatchings/umdman", D_0001030C);

INCLUDE_RODATA("nonmatchings/umdman", D_0001031C);

INCLUDE_RODATA("nonmatchings/umdman", D_0001033C);

INCLUDE_RODATA("nonmatchings/umdman", D_00010350);

INCLUDE_RODATA("nonmatchings/umdman", D_00010680);

INCLUDE_RODATA("nonmatchings/umdman", D_0001068C);

INCLUDE_RODATA("nonmatchings/umdman", D_000106B4);

INCLUDE_RODATA("nonmatchings/umdman", D_000106B8);

INCLUDE_RODATA("nonmatchings/umdman", D_000106BC);

INCLUDE_RODATA("nonmatchings/umdman", D_000106D8);

INCLUDE_RODATA("nonmatchings/umdman", D_000106E4);

INCLUDE_RODATA("nonmatchings/umdman", D_00010760);

INCLUDE_RODATA("nonmatchings/umdman", D_0001076C);

INCLUDE_RODATA("nonmatchings/umdman", D_0001081C);

INCLUDE_RODATA("nonmatchings/umdman", D_00010824);

INCLUDE_RODATA("nonmatchings/umdman", D_00010828);

INCLUDE_RODATA("nonmatchings/umdman", D_0001083C);

INCLUDE_RODATA("nonmatchings/umdman", D_00010840);

INCLUDE_RODATA("nonmatchings/umdman", D_00010848);

INCLUDE_RODATA("nonmatchings/umdman", D_00010854);

INCLUDE_RODATA("nonmatchings/umdman", D_00010860);
#endif

#if FW_VERSION == 100
s32 sceUmdManGetDiscInfo4VSH(s32 *info) {
    u32 v;

    if (info == NULL) {
        return 0x80010016;
    }
    if (sceKernelDipswAll() & 0x10000) {
        info[1] = 0;
        if (func_00001E70(0) == 0) {
            info[1] = 0;
        } else {
            v = sceUmdManGetUmdDiscInfo()->unk68;
            if (v == 0) {
                info[1] = 0;
            } else {
                if (v & 1) {
                    info[1] |= 0x10;
                }
                if (v & 2) {
                    info[1] |= 0x20;
                }
                if (v & 4) {
                    info[1] |= 0x40;
                }
                if (v & 8) {
                    info[1] |= 0x80;
                }
            }
        }
    } else {
        if (func_0000222C() != 0) {
            v = func_0000A30C();
            info[1] = v & 0xFFFF0;
            info[2] = v & 0xF;
        } else {
            info[2] = -1;
            info[1] = 0;
        }
    }
    return 0;
}

s32 module_start(SceSize args, void *argp)
{
    s32 ret;

    if (sceKernelDipswAll() & 0x10000) {
        ret = sceUmdManInit(0xC0);
        if (ret != 0) {
            Kprintf("ERROR: UmdMan Initialize Error [%x]!!\n", ret);
            return 1;
        }
    } else {
        ret = sceUmdManInit(0xB0);
        if (ret != 0) {
            Kprintf("ERROR: UmdMan Initialize Error [%x]!!\n", ret);
            return 1;
        }
        sceUmdEnableUMDDetectIntr();
    }
    sceAta_driver_4222D6F3();
    if (sceUmdManCreateStateManThread() != 0) {
        func_00001A44();
        sceUmdManGpioIntrStop();
        func_0000C2C8();
        func_00007B94();
        sceUmdManPowerOnOff(0, 0);
        sceUmdManDeleteStateManThread();
        D_0000E950 = 0;
        return 1;
    }
    D_0000E940 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 module_start(SceSize args, void *argp) {
    s32 ret;

    func_0000BA08(0);
    func_0000BA48(0);
    D_0000EB20 = 0;
    func_0000D2DC(0);
    ret = sceKernelCreateEventFlag("SceUmdManState", 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: cannot create event flag: 0x%x\n", "umdman: ", "sceUmdManEntry", ret);
        return 1;
    }
    D_000187C0 = ret;
    if (sceAtaIsDvdDrive() != 0)
        ret = sceUmdManInit(0xC0);
    else
        ret = sceUmdManInit(0xB0);
    if (ret != 0) {
        Kprintf("%sERROR: %s: UmdMan Initialize Error: 0x%x\n", "umdman: ", "sceUmdManEntry", ret);
        goto err_flag;
    }
    if (func_0000E784() < 0) {
        Kprintf("%sERROR: %s: cannot start thread for remount\n", "umdman: ", "sceUmdManEntry");
        goto err_init;
    }
    if (func_0000D944(sceAtaIsDvdDrive() != 0 ? func_0000C184 : func_0000D00C, 0) < 0)
        goto err_task;
    func_0000BFF0(0x10);
    func_0000DBC0(0x10, -1);
    if (sceAtaIsUmdDrive() != 0) {
        if (func_0000B620(0) != 0) {
            func_0000BFF0(2);
            func_0000DBC0(2, -1);
        }
    }
    return 0;
err_task:
    func_0000EA44();
err_init:
    sceAta_driver_B5982381();
    sceUmdUnRegisterMediaPresentCallBack();
    sceUmdUnRegisterActivateCallBack();
    sceUmdUnRegisterGetUMDInfoCallBack();
    func_0000A938();
    func_0000AAC8();
    func_00007B94();
    func_00008F04(0, 0);
err_flag:
    sceKernelDeleteEventFlag(D_000187C0);
    return 1;
}
#endif

#if FW_VERSION == 152
s32 module_start(SceSize args, void *argp) {
    s32 ret;
    s32 bootFrom;

    bootFrom = sceKernelBootFrom();
    func_00001BE4(bootFrom);
    if (bootFrom == 0x30 || bootFrom == 0x40)
        D_0001A47C = 0;
    else
        D_0001A47C = 1;
    func_0000BA08(0);
    func_0000BA48(0);
    D_0000EB20 = 0;
    func_0000D2DC(0);
    ret = sceKernelCreateEventFlag("SceUmdManState", 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: cannot create event flag: 0x%x\n", "umdman: ", "sceUmdManEntry", ret);
        return 1;
    }
    D_000187C0 = ret;
    if (sceAtaIsDvdDrive() != 0)
        ret = sceUmdManInit(0xC0);
    else
        ret = sceUmdManInit(0xB0);
    if (ret != 0) {
        Kprintf("%sERROR: %s: UmdMan Initialize Error: 0x%x\n", "umdman: ", "sceUmdManEntry", ret);
        goto err_flag;
    }
    if (func_0000E784() < 0) {
        Kprintf("%sERROR: %s: cannot start thread for remount\n", "umdman: ", "sceUmdManEntry");
        goto err_init;
    }
    if (func_0000D944(sceAtaIsDvdDrive() != 0 ? func_0000C184 : func_0000D00C, 0) < 0)
        goto err_task;
    func_0000BFF0(0x10);
    func_0000DBC0(0x10, -1);
    if (sceAtaIsUmdDrive() != 0) {
        if (func_0000B620(0) != 0) {
            func_0000BFF0(2);
            func_0000DBC0(2, -1);
        }
    }
    return 0;
err_task:
    func_0000EA44();
err_init:
    sceAta_driver_B5982381();
    sceUmdUnRegisterMediaPresentCallBack();
    sceUmdUnRegisterActivateCallBack();
    sceUmdUnRegisterGetUMDInfoCallBack();
    func_0000A938();
    func_0000AAC8();
    func_00007B94();
    func_00008F04(0, 0);
err_flag:
    sceKernelDeleteEventFlag(D_000187C0);
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", module_start);
#endif

#if FW_VERSION < 150
s32 func_000012D4(SceUmdDrive *drive) {
    SceUmdEventCmd cmd;
    u8 resp[0x20];
    s32 ret;
    SceUID evf;
    u32 bit;

    cmd.unk3 = 1;
    cmd.len = 8;
    cmd.unk2 = 0x10;
    __builtin_memset(resp, 0, sizeof(resp));
    while (1) {
        ret = sceUmdExecGetEventStatusCmd(drive, &cmd, resp);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(1000);
    }
    if ((sceKernelDipswAll() & 0x10000) && ret == 0) {
        evf = func_00002738();
        bit = (resp[5] >> 1) & 1;
        if (D_0000D880 == -1) {
            if (bit == 0) {
                sceKernelSetEventFlag(evf, 0x40000);
                D_0000D880 = 0;
            } else {
                sceKernelSetEventFlag(evf, 0x20000);
                D_0000D880 = 1;
            }
        } else if (D_0000D880 == 1) {
            if (bit == 0) {
                sceKernelSetEventFlag(evf, 0x40000);
                D_0000D880 = 0;
            }
        } else {
            if (bit != 0) {
                sceKernelSetEventFlag(evf, 0x20000);
                D_0000D880 = 1;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_000016C8(s32 arg0, SceUmdDrive *drive) {
    u16 buf[2];
    void *data;
    const char *ver;
    s32 dipsw;
    SceUID alarm;
    s32 ret;

    data = func_0000B634();
    ver = (const char *)sceUmdManLPNGetVersion();
    dipsw = sceKernelDipswAll();
    if (drive == NULL) {
        return 0x80010016;
    }
    if ((dipsw & 0x10000) == 0) {
        goto check_ver;
    }
    return 0;
check_ver:
    if (strncmp(ver, "1.090", 5) != 0) {
        return 0;
    }
    buf[1] = 0x100;
    buf[0] = 0;
    alarm = sceUmdManSetAlarm(30000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x8001006E;
            break;
        }
        ret = sceUmdExecAdjustDataCmd(arg0, drive, buf, data);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000016C8(SceUmdDrive *drive, void *param) {
    u16 adjust[2];
    void *common;
    char *version;
    s32 alarm;
    s32 ret;

    common = func_0000B634();
    version = (char *)func_00008E58();
    if (param == NULL)
        return 0x80010016;
    if (likely(sceAtaIsDvdDrive() != 0))
        return 0;
    if (strncmp(version, "1.090", 5) != 0)
        return 0;
    adjust[1] = 0x100;
    adjust[0] = 0;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            ret = 0x802110A0;
            sceAtaDoSoftResetBit();
            break;
        }
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecAdjustDataCmd(drive, param, adjust, common);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(param, (u8 *)param + 0x28, 0x12);
        sceKernelDelayThread(500);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000016C8(s32 arg0, SceUmdDrive *drive) {
    u16 buf[2];
    void *data;
    const char *ver;
    s32 dipsw;
    SceUID alarm;
    s32 ret;

    data = func_0000B634();
    ver = (const char *)sceUmdManLPNGetVersion();
    dipsw = sceKernelDipswAll();
    if (drive == NULL) {
        return 0x80010016;
    }
    if ((dipsw & 0x10000) == 0) {
        goto check_ver;
    }
    return 0;
check_ver:
    if (strncmp(ver, "1.090", 5) != 0) {
        return 0;
    }
    buf[1] = 0x100;
    buf[0] = 0;
    alarm = sceUmdManSetAlarm(12000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x8001006E;
            break;
        }
        ret = sceUmdExecAdjustDataCmd(arg0, drive, buf, data);
        if (ret == 0) {
            break;
        }
        if (ret == (s32)0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(500);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_000016C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00001748(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x20];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    param.unk0 = 8;
    param.size = 0x1C;
    param.pageCode = 0x1A;
    alarm = sceUmdManSetAlarm(40000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            break;
        }
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    buf[0xF] = 6;
    buf[0x17] = 4;
    buf[0x1B] = 4;
    param.unk0 = 0x11;
    param.size = 0x1C;
    param.pageCode = 0;
    alarm = sceUmdManSetAlarm(30000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            ret = 0x802110A0;
            sceAtaDoSoftResetBit();
            break;
        }
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_00001748(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x20];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    param.unk0 = 8;
    param.size = 0x1C;
    param.pageCode = 0x1A;
    alarm = sceUmdManSetAlarm(40000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            break;
        }
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    buf[0xF] = 6;
    buf[0x17] = 4;
    buf[0x1B] = 4;
    param.unk0 = 0x10;
    param.size = 0x1C;
    param.pageCode = 0;
    alarm = sceUmdManSetAlarm(30000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            ret = 0x802110A0;
            sceAtaDoSoftResetBit();
            break;
        }
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00001910(SceUmdDrive *drive) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    param[0] = 1;
    param[1] = 1;
    param[2] = 0x80;
    param[3] = 0;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            ret = 0x802110A0;
            sceAtaDoSoftResetBit();
            break;
        }
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_0000191C(SceUmdDrive *drive) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    param[0] = 1;
    param[1] = 1;
    param[2] = 0x80;
    param[3] = 0;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            ret = 0x802110A0;
            sceAtaDoSoftResetBit();
            break;
        }
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00001564(SceUmdDrive *drive) {
    SceUmdModeParam param;
    u8 buf[0x20];
    s32 alarm;
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    param.unk0 = 8;
    param.size = 0x1C;
    param.pageCode = 0x1A;
    alarm = sceUmdManSetAlarm(0x2625A00);
    while (sceUmdManGetCommandTimerFlag() != 1) {
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);

    buf[0x0F] = 6;
    buf[0x17] = 4;
    buf[0x1B] = 4;
    param.unk0 = 0x11;
    param.size = 0x1C;
    param.pageCode = 0;
    alarm = sceUmdManSetAlarm(0x1C9C380);
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x8001006E;
            break;
        }
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_000016C0(SceUmdDrive *drive) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    param[0] = 1;
    param[1] = 1;
    param[2] = 0x80;
    param[3] = 0;
    alarm = sceUmdManSetAlarm(30000000);
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_000016C0(SceUmdDrive *drive) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    param[0] = 1;
    param[1] = 1;
    param[2] = 0x80;
    param[3] = 0;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(100);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_000016C0(SceUmdDrive *drive) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    param[0] = 1;
    param[1] = 1;
    param[2] = 0x80;
    param[3] = 0;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUmdManValidateUMD(s32 unused, s32 *param) {
    s32 ret;

    if (param == NULL)
        return 0x80010016;
    ret = 1;
    if (!(sceKernelDipswAll() & 0x10000)) {
        ret = 0;
        if (func_0000222C() != 0)
            ret = func_00007E38(param[1], param[2]);
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00001894(SceUmdDrive *drive) {
    SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    drive->ataDrive->protocol = 1;
    drive->ataDrive->cmdState = &state;
    state.driveStat = 1;
    ret = sceAtaExecPacketCmdIE(drive->ataDrive, 1, 0x2000, 0, 0, 0, NULL);
    if (ret != 0) {
        sceUmdMan_driver_815AA6D3(drive);
        return ret;
    }
    sceUmdMan_driver_815AA6D3(drive);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00001894(SceUmdDrive *drive) {
    SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    drive->ataDrive->protocol = 1;
    drive->ataDrive->cmdState = &state;
    state.driveStat = 1;
    ret = sceAtaExecPacketCmdIE(drive->ataDrive, 1, 0x2000, 0, 0, 0, NULL);
    if (ret != 0) {
        sceUmdMan_driver_815AA6D3(drive, ret);
        return ret;
    }
    sceUmdMan_driver_815AA6D3(drive, 0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUmdManUMDDrivePreStart(void) {
    s32 temp_s0;

    func_00002714();
    temp_s0 = func_00002738();
    sceUmd_0F7E578A();
    sceUmdMan_driver_7E2A680C(0x800);
    sceKernelClearEventFlag(temp_s0, ~0x800U);
    sceKernelSetEventFlag(temp_s0, 0x800U);
    return 0;
}

s32 sceUmdManUMDDrivePostStart(void) {
    s32 temp_s0;

    func_00002714();
    temp_s0 = func_00002738();
    sceUmd_0F7E578A();
    sceUmdMan_driver_7E2A680C(0x1000);
    sceKernelClearEventFlag(temp_s0, ~0x1000U);
    return sceKernelSetEventFlag(temp_s0, 0x1000U);
}

s32 sceUmdManDVDDriveStart(void) {
    s32 temp_s0;

    temp_s0 = func_0000272C();
    sceUmd_0F7E578A();
    sceKernelWaitSema(temp_s0, 1, NULL);
    temp_s0 = func_00002738();
    sceUmdMan_driver_7E2A680C(0x80);
    sceKernelClearEventFlag(temp_s0, ~0x80U);
    sceKernelSetEventFlag(temp_s0, 0x80U);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00001834);
#endif

#if FW_VERSION == 100
s32 sceUmdManValidateUMD(s32 unused, s32 *param) {
    s32 ret;

    if (param == NULL)
        return 0x80010016;
    ret = 0;
    if (func_0000222C() != 0)
        ret = func_00007E38(param[1], param[2]);
    return ret;
}
#endif

#if FW_VERSION >= 150
s32 sceUmdManValidateUMD(s32 unused, s32 *param) {
    s32 ret;

    if (param == NULL)
        return 0x80010016;
    ret = 1;
    if (sceAtaIsDvdDrive() == 0) {
        ret = 0;
        if (sceUmdManMediaPresent(0) != 0)
            ret = func_00007E38(param[1], param[2]);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001A9C(SceUmdDrive *drive) {
    SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    drive->ataDrive->protocol = 1;
    drive->ataDrive->cmdState = &state;
    state.driveStat = 1;
    ret = sceAtaExecPacketCmdIE(drive->ataDrive, 1, 0x2000, 0, 0, 0, NULL);
    if (ret != 0) {
        func_00005338(drive, ret);
        return ret;
    }
    func_00005338(drive, 0);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceUmdMan_driver_EFD566A8(void) {
    s32 intr = sceKernelCpuSuspendIntr();
    s32 stat;

    if (D_0001A47C != 0)
        goto out;
    stat = sceUmdGetDriveStatus();
    if (stat & 2) {
        if (stat & 8) {
            func_0000BFF0(2);
            func_0000DBC0(2, -1);
        }
    }
    D_0001A47C = 1;
out:
    sceKernelCpuResumeIntr(intr);
    return 0;
}

void func_00001BE4(s32 arg0) {
    D_00011014 = arg0;
}

s32 func_00001BF0(SceUmdDrive *drive, u32 limit) {
    SceUmdAccessLimitParam param;
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() != 0)
        return 0;
    param.unk6 = 1;
    param.limit = limit;
    param.unk7 = 0;
    param.unk4 = 0;
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            ret = 0x802110A0;
            sceAtaDoSoftResetBit();
            break;
        }
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x8001006E;
            break;
        }
        ret = sceUmdExecSetAccessLimitCmd(drive, (u8 *)&param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(500);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001B54(void) {
    return D_000187C0;
}

s32 sceUmdManGetErrorStatus(void) {
    return D_000187C8;
}

void func_00001B6C(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if ((u32) (arg0 + 0x7FDEEF60) < 2U) {
        D_000187C8 = 0x80210003;
    } else {
        D_000187C8 = arg0;
    }
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION == 100
s32 sceUmdManUMDDrivePreStart(void) {
    s32 temp_s0;

    func_00002714();
    temp_s0 = func_00002738();
    sceKernelSetEventFlag(sceUmd_0F7E578A(), 0x40000U);
    sceUmdMan_driver_7E2A680C(0x800);
    sceKernelSetEventFlag(temp_s0, 0x800U);
    sceKernelClearEventFlag(temp_s0, -0x801U);
    return 0;
}

s32 sceUmdManUMDDrivePostStart(void) {
    s32 temp_s0;

    func_00002714();
    temp_s0 = func_00002738();
    sceKernelSetEventFlag(sceUmd_0F7E578A(), 0x40000U);
    sceUmdMan_driver_7E2A680C(0x1000);
    sceKernelSetEventFlag(temp_s0, 0x1000U);
    return 0;
}

s32 sceUmdManDVDDriveStart(void) {
    s32 temp_s0;

    sceKernelWaitSema(func_0000272C(), 1, NULL);
    temp_s0 = func_00002738();
    sceUmdMan_driver_7E2A680C(0x80);
    sceKernelSetEventFlag(temp_s0, 0x80U);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00001B8C);

void func_00001C40(s32 arg0) {
    D_00012BDC = arg0;
}

INCLUDE_ASM("nonmatchings/umdman", func_00001C4C);

s32 func_00001D7C(void) {
    return D_00011B40;
}

s32 sceUmdManGetErrorStatus(void) {
    return D_00011B48;
}

void func_00001D94(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if ((u32) (arg0 + 0x7FDEEF60) < 2U) {
        D_00011B48 = 0x80210003;
    } else {
        D_00011B48 = arg0;
    }
    sceKernelCpuResumeIntr(temp_a0);
}

s32 func_00001DF4(void) {
    return D_00011B44;
}

void func_00001E00(s32 arg0) {
    if (arg0 < 0) {
        D_00011B44 = 0;
    }
    D_00011B44 = arg0;
}

s32 func_00001E18(void) {
    return D_00012BE0;
}

void func_00001E24(s32 arg0) {
    D_00012BE0 = arg0;
}
#endif

#if FW_VERSION < 150
s32 sceUmdManTerm(void) {
    func_00001A44();
    sceUmdManGpioIntrStop();
    func_0000C2C8();
    func_00007B94();
    sceUmdManPowerOnOff(0, 0);
    sceUmdManDeleteStateManThread();
    D_0000E950 = 0;
    return 0;
}
#endif

#if FW_VERSION < 103
s32 module_reboot_before(void) {
    if (D_0000E940 > 0)
        sceAtaDoSoftResetBit();
    return 0;
}

s32 func_00001968(void) {
    return D_0000E940;
}
#endif

#if FW_VERSION < 150
s32 sceUmdMan_driver_F6BE91FC(s32 prio) {
    s32 thid = func_00002714();
    s32 old = func_00002720();
    s32 ret;

    ret = sceKernelChangeThreadPriority(thid, prio);
    if (ret < 0)
        return ret;
    func_00001CF8(prio);
    return old;
}

void func_000019DC(s32 arg0) {
    if (arg0 < 0) {
        D_0000E940 = 0;
    }
    D_0000E940 = arg0;
}

s32 sceUmdManGetXferStat(void) {
    s32 temp_s0;

    temp_s0 = func_00007B48();
    return func_00007B34() - temp_s0;
}

s32 sceUmdManDriveStop(void) {
    return 0;
}

void sceUmdManGetMediaFormat(void) {
    func_0000A30C();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001BB0(void *func, void *arg) {
    if (func == NULL)
        return 0x80010016;
    D_000131A0 = pspGetGp();
    D_000131B0 = (s32)arg;
    D_000131C0 = (s32)func;
    return 0;
}

void func_00001BE4(void) {
    D_000131A0 = 0;
    D_000131B0 = 0;
    D_000131C0 = 0;
}

s32 func_00001C00(void) {
    s32 ret; /* sic: not set without a callback */

    if (D_000131C0 != 0) {
        u32 oldGp = pspSetGp(D_000131A0);

        ret = ((s32 (*)(s32))D_000131C0)(D_000131B0);
        pspSetGp(oldGp);
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00001A44(void) {
    s32 dipsw = sceKernelDipswAll();

    sceAta_driver_B5982381();
    if ((dipsw & 0x10000) != 0) {
        sceUmd_F8FD25E7();
        sceUmdUnRegisterActivateDVDCallBack();
    } else {
        sceUmdUnRegisterGetUMDInfoCallBack();
    }
    sceUmdUnRegisterPowerOnOffUMDCallBack();
    sceUmdUnRegisterGetUMDPowerOnOffCallBack();
    sceUmdUnRegisterInsertEjectUMDCallBack(D_0000E960);
    sceUmdUnRegisterSuspendResumeUMDCallBack(D_0000E980);
    sceUmdUnRegisterSuspendResumeUMDCallBack(D_0000E970);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 sceUmdManCreateStateManThread(void) {
    s32 ret;

    func_00001CF8(0x26);
    ret = sceKernelCreateThread("SceUmdManState", func_00002848, D_0000EB80, 0x1800, 0x200001, NULL);
    if (ret < 0)
        return ret;
    D_0000EB20 = ret;
    ret = sceKernelCreateSema("SceUmdManState0", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB30 = ret;
    ret = sceKernelCreateSema("SceUmdManState1", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB40 = ret;
    ret = sceKernelCreateEventFlag("SceUmdManState", 0, 0, NULL);
    if (ret < 0) {
        sceKernelDeleteThread(D_0000EB20);
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        return ret;
    }
    D_0000EB60 = ret;
    ret = sceKernelCreateEventFlag("SceUmdManStateUser", 0x200, 0, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        sceKernelDeleteEventFlag(D_0000EB60);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB70 = ret;
    ret = sceKernelCreateSema("SceUmdManDVD", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        sceKernelDeleteEventFlag(D_0000EB60);
        sceKernelDeleteEventFlag(D_0000EB70);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB50 = ret;
    sceUmdMan_driver_7E2A680C(2);
    D_00013280 = 0;
    sceKernelStartThread(D_0000EB20, 0, NULL);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManCreateStateManThread(void) {
    s32 ret;

    func_00001CF8(0x26);
    ret = sceKernelCreateThread("SceUmdManState", func_00002848, D_0000EB80, 0x1800, 0x200001, NULL);
    if (ret < 0)
        return ret;
    D_0000EB20 = ret;
    ret = sceKernelCreateSema("SceUmdManState0", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB30 = ret;
    ret = sceKernelCreateSema("SceUmdManCmd", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteThread(D_0000EB20);
        sceKernelDeleteSema(D_0000EB30);
        return ret;
    }
    D_000179A0 = ret;
    ret = sceKernelCreateSema("SceUmdManState1", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_000179A0);
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB40 = ret;
    ret = sceKernelCreateEventFlag("SceUmdManState", 0, 0, NULL);
    if (ret < 0) {
        sceKernelDeleteThread(D_0000EB20);
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        return ret;
    }
    D_0000EB60 = ret;
    ret = sceKernelCreateEventFlag("SceUmdManStateUser", 0x200, 0, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        sceKernelDeleteEventFlag(D_0000EB60);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB70 = ret;
    ret = sceKernelCreateSema("SceUmdManDVD", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        sceKernelDeleteEventFlag(D_0000EB60);
        sceKernelDeleteEventFlag(D_0000EB70);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB50 = ret;
    sceUmdMan_driver_7E2A680C(2);
    D_00013280 = 0;
    sceKernelStartThread(D_0000EB20, 0, NULL);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManCreateStateManThread(void) {
    s32 ret;

    func_00001CF8(0x26);
    ret = sceKernelCreateThread("SceUmdManState", func_00002848, D_0000EB80, 0x1800, 0x200001, NULL);
    if (ret < 0)
        return ret;
    D_0000EB20 = ret;
    ret = sceKernelCreateSema("SceUmdManState0", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB30 = ret;
    ret = sceKernelCreateSema("SceUmdManState1", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB40 = ret;
    ret = sceKernelCreateEventFlag("SceUmdManState", 0x200, 0, NULL);
    if (ret < 0) {
        sceKernelDeleteThread(D_0000EB20);
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        return ret;
    }
    D_0000EB60 = ret;
    ret = sceKernelCreateEventFlag("SceUmdManStateUser", 0x200, 0, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        sceKernelDeleteEventFlag(D_0000EB60);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB70 = ret;
    ret = sceKernelCreateSema("SceUmdManDVD", 0, 1, 1, NULL);
    if (ret < 0) {
        sceKernelDeleteSema(D_0000EB30);
        sceKernelDeleteSema(D_0000EB40);
        sceKernelDeleteEventFlag(D_0000EB60);
        sceKernelDeleteEventFlag(D_0000EB70);
        sceKernelDeleteThread(D_0000EB20);
        return ret;
    }
    D_0000EB50 = ret;
    sceUmdMan_driver_7E2A680C(2);
    sceKernelStartThread(D_0000EB20, 0, NULL);
    return 0;
}
#endif

#if FW_VERSION < 150
void sceUmdMan_driver_7E2A680C(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000EB00 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

void func_00001CF8(s32 arg0) {
    D_0000EB80 = arg0;
}
#endif

#if FW_VERSION == 100
s32 func_00001D04(u32 a0, s32 a1) {
    u32 outBits;
    SceUID evf;

    evf = sceUmd_0F7E578A();
    if (a0 == 0x10000) {
        func_0000255C(a1);
        sceAtaSetIntrFlag(0x10);
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x21);
        sceUmdMan_driver_7E2A680C(0x10);
        sceKernelSetEventFlag(D_0000EB60, 0x10);
        sceKernelWaitEventFlag(D_0000EB60, 0x2000000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x2000000);
        sceKernelClearEventFlag(evf, ~0x100000);
    } else if (a0 == 0x20000) {
        func_00002568(a1);
        sceAtaSetIntrFlag(0x20);
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x21);
        sceUmdMan_driver_7E2A680C(0x20);
        sceKernelSetEventFlag(D_0000EB60, 0x20);
        sceKernelClearEventFlag(D_0000EB70, ~2);
        sceKernelWaitEventFlag(D_0000EB60, 0x4000000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x4000000);
        func_00002550();
    }
    return D_0000EB10;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001D04(u32 a0, s32 a1) {
    u32 outBits;
    SceUID evf;

    evf = sceUmd_0F7E578A();
    if (a0 == 0x10000) {
        sceUmdManSPKStopCmd();
        func_0000255C(a1);
        sceAtaSetIntrFlag(0x10);
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x21);
        sceUmdMan_driver_7E2A680C(0x10);
        sceKernelClearEventFlag(D_0000EB60, ~0x10);
        sceKernelSetEventFlag(D_0000EB60, 0x10);
        sceUmdManSPKStopCmd();
        sceKernelWaitEventFlag(D_0000EB60, 0x2000000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x2000000);
        sceKernelClearEventFlag(evf, ~0x100000);
    } else if (a0 == 0x20000) {
        func_00002568(a1);
        sceAtaSetIntrFlag(0x20);
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x21);
        sceUmdMan_driver_7E2A680C(0x20);
        sceKernelClearEventFlag(D_0000EB60, ~0x10);
        sceKernelClearEventFlag(D_0000EB70, ~2);
        sceKernelSetEventFlag(D_0000EB60, 0x20);
        sceKernelWaitEventFlag(D_0000EB60, 0x4000000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x4000000);
        sceUmdManSPKStopCmd();
        sceKernelSetEventFlag(evf, 0x200000);
        func_00002550();
    }
    return D_0000EB10;
}
#endif

#if FW_VERSION < 150
s32 func_00001E70(s32 arg) {
    SceUmdEventCmd cmd;
    u8 resp[0x20];
    SceUmdDrive *drive;
    s32 ret;
#if FW_VERSION >= 102
    s32 i = 0;
#endif

    sceKernelWaitSema(D_0000EB50, 1, NULL);
    if (func_00001968() == 0) {
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x40);
        drive = sceUmdManStart(0);
        if (drive == NULL) {
            sceKernelSignalSema(D_0000EB50, 1);
            return 0;
        }
        sceAtaDoSoftResetBit();
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(*(s8 *)drive->ataDrive);
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
#if FW_VERSION >= 102
        drive = sceUmdManGetUmdDrive(0);
#endif
        sceAtaClearDriveStat(0, 0x40);
        sceAtaSetDriveStat(0, 0x10);
        func_000019DC(1);
    }
#if FW_VERSION >= 102
    else
#endif
        drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL) {
        sceKernelSignalSema(D_0000EB50, 1);
        return 0;
    }
    *(s8 *)drive->ataDrive = 0;
    cmd.unk3 = 1;
    cmd.len = 8;
    cmd.unk2 = 0x10;
#if FW_VERSION < 102
    for (;;) {
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, resp);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
#else
    for (;;) {
#if FW_VERSION == 102
        func_00003800(0);
#endif
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, resp);
        if (ret == 0) {
            if (i == 3)
                break;
            i++;
        } else if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(50);
    }
#endif
    ret = (resp[5] >> 1) & 1;
    sceKernelSignalSema(D_0000EB50, 1);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00003800(s32 unit) {
    u8 sense[18];
    SceUmdDrive *drive;
    s32 dipsw;
    s32 noDiscOk;
    s32 alarm;
    s32 ret;

    dipsw = sceKernelDipswAll();
    drive = sceUmdManGetUmdDrive(unit);
    alarm = sceUmdManSetAlarm(10000000);
    noDiscOk = dipsw & 0x10000;
    memset(sense, 0, sizeof(sense));
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            noDiscOk = sceKernelCpuSuspendIntr(); /* reused for the interrupt state: reproduces the original source */
            ret = 0x802110B1;
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(noDiscOk);
            break;
        }
        if (noDiscOk == 0 && func_0000222C() == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
        ret = sceUmdManCheckDeviceReady(drive);
        if (ret == 0)
            break;
        sceKernelDelayThread(50000);
        if (sceUmdExecReqSenseCmd(drive, sense, sizeof(sense)) == 0) {
            if ((sense[2] & 0xF) == 2 && sense[12] == 0x3A) {
                drive->unk10 = 0x20;
                drive->unkC = 0x10;
            }
        }
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceUmdManInsertEjectMedia(s32 mode) {
    u32 outBits;
    SceUmdDrive *drive;
    s32 driveId;

    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL || drive->ataDrive == NULL) {
        return 0x80010016;
    }
    driveId = drive->ataDrive->driveId;
#if FW_VERSION >= 102
    sceUmdManSPKStopCmd();
#endif
    if (mode == 2) {
        sceKernelWaitSema(D_0000EB30, 1, 0);
#if FW_VERSION >= 102
        sceUmdManSPKStopCmd();
#endif
        sceAtaClearDriveStat(driveId, 0x10);
        sceAtaSetDriveStat(driveId, 0x21);
        sceKernelClearEventFlag(D_0000EB70, ~2);
        drive->unk10 = 0x10;
        sceAtaSetIntrFlag(1);
#if FW_VERSION >= 102
        sceUmdManSPKStopCmd();
#endif
        sceUmdMan_driver_7E2A680C(8);
#if FW_VERSION >= 102
        sceKernelClearEventFlag(D_0000EB60, ~8);
#endif
        sceKernelSetEventFlag(D_0000EB60, 8);
#if FW_VERSION >= 102
        sceUmdManSPKStopCmd();
#endif
        sceKernelWaitEventFlag(D_0000EB60, 0x400000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x400000);
        sceKernelSignalSema(D_0000EB30, 1);
    } else if (mode == 1) {
        sceKernelWaitSema(D_0000EB30, 1, 0);
        sceAtaClearDriveStat(driveId, 0x10);
        sceAtaSetDriveStat(driveId, 0x21);
        sceKernelClearEventFlag(D_0000EB70, ~2);
        drive->unk10 = 0x20;
        sceAtaSetIntrFlag(2);
#if FW_VERSION == 100
        sceUmdManSPKStopCmd();
#endif
        sceUmdMan_driver_7E2A680C(4);
#if FW_VERSION >= 102
        sceKernelClearEventFlag(D_0000EB60, ~4);
#endif
        sceKernelSetEventFlag(D_0000EB60, 4);
#if FW_VERSION >= 102
        sceUmdManSPKStopCmd();
#endif
        sceKernelWaitEventFlag(D_0000EB60, 0x800000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x800000);
        sceKernelSignalSema(D_0000EB30, 1);
    } else if (mode == 0x100) {
        sceKernelWaitSema(D_0000EB30, 1, 0);
#if FW_VERSION >= 102
        sceUmdManSPKStopCmd();
#endif
        sceAtaClearDriveStat(driveId, 0x10);
        sceAtaSetDriveStat(driveId, 0x21);
        sceAtaSetIntrFlag(0x40);
        while (sceUmdManLPNAssertWakeup() != 0) {
        }
        driveId = drive->ataDrive->driveId;
        sceAtaClearDriveStat(driveId, 0x10);
        sceAtaSetDriveStat(driveId, 0x21);
        sceUmdMan_driver_7E2A680C(0x400);
        drive->unk10 = 0x10;
        sceKernelClearEventFlag(D_0000EB70, ~2);
#if FW_VERSION >= 102
        sceKernelClearEventFlag(D_0000EB60, ~0x400);
#endif
        sceKernelSetEventFlag(D_0000EB60, 0x400);
#if FW_VERSION >= 102
        sceUmdManSPKStopCmd();
#endif
        sceKernelWaitEventFlag(D_0000EB60, 0x1000000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x1000000);
        sceKernelSignalSema(D_0000EB30, 1);
    }
    return D_0000EB10;
}
#endif

#if FW_VERSION < 150
s32 func_0000222C(void) {
    s32 temp_s1;
    s32 var_s0;
    u32 temp_s0;

    var_s0 = 1;
    if (!(sceKernelDipswAll() & 0x10000)) {
        temp_s1 = sceKernelCpuSuspendIntr();
        temp_s0 = sceGpioPortRead();
        sceKernelCpuResumeIntr(temp_s1);
        var_s0 = (temp_s0 >> 0x1A) & 1;
    }
    return var_s0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002724_v102(void) {
    SceUmdDrive *drive;
    s32 dipsw;
    s32 ret;

    if (func_00001968() == 0) {
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x40);
        drive = sceUmdManStart(0);
#if FW_VERSION == 103
        if (drive == NULL) {
            return 0x80010016;
        }
#endif
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(*(s8 *)drive->ataDrive);
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
    }
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL) {
        return 0x80010016;
    }
    sceUmd_0F7E578A();
#if FW_VERSION == 102
    sceUmdManSPKStopCmd();
    sceAtaDoSoftResetBit();
#endif
    for (;;) {
        sceUmdManSPKStopCmd();
        ret = sceKernelPollSema(drive->semaId, 1);
        if (ret == 0) {
            break;
        }
        sceKernelDelayThread(1000);
    }
    sceKernelSignalSema(drive->semaId, 1);
    dipsw = sceKernelDipswAll();
#if FW_VERSION == 102
    sceAtaDoSoftResetBit();
    sceAtaWaitBusBusyIE();
#else
    sceKernelWaitSema(D_000179A0, 1, NULL);
    sceUmdManSPKStopCmd();
    sceAtaDoSoftResetBit();
#endif
    if (dipsw & 0x10000) {
        sceAtaDisableClkIo(0x80);
    } else {
        func_000016C8(0xFC, drive);
        sceUmdManPowerOnOff(0, 0);
        sceUmdDisableUMDDetectIntr();
    }
    for (;;) {
        sceUmdManSPKStopCmd();
        ret = sceKernelPollSema(drive->semaId, 1);
        if (ret == 0) {
            break;
        }
        sceKernelDelayThread(1000);
    }
    D_00013280 = 0;
    if (dipsw & 0x10000) {
        sceKernelSignalSema(D_0000EB50, 1);
    } else {
        while (sceUmdManLPNNegateWakeup() != 0) {
        }
    }
    return ret;
}

s32 func_000028D0(void) {
    SceAtaAhbBlock *ahb;
    SceUmdDrive *drive;
    s32 dipsw;
    s32 ret;

    ahb = sceAtaAhbGetAtaBlock();
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL) {
        return 0x80010016;
    }
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) == 0) {
        while (sceUmdManLPNNegateWakeup() != 0) {
        }
        sceUmdManGpioSetup();
    }
    sceKernelSignalSema(drive->semaId, 1);
#if FW_VERSION == 103
    if (sceUmd_3CE40626() == 3) {
        sceKernelSignalSema(D_000179A0, 1);
        return 0;
    }
#endif
    sceUmdManPowerOnOff(-1, 0);
#if FW_VERSION == 103
    if (sceUmd_3CE40626() == 3) {
        sceUmdManPowerOnOff(0x1000, 0);
        sceKernelSignalSema(D_000179A0, 1);
        return 0;
    }
#endif
    sceAtaEnableClkIo(0x80);
    if (dipsw & 0x10000) {
        func_0000B128(0xC0);
    } else {
        func_0000B128(0xB0);
    }
#if FW_VERSION == 103
    if (sceUmd_3CE40626() == 3) {
        sceUmdManPowerOnOff(0x2000, 0);
        sceKernelSignalSema(D_000179A0, 1);
        return 0;
    }
#endif
    sceAta_driver_4222D6F3();
    sceUmd_9DCB2DA6(0);
#if FW_VERSION == 103
    sceUmdUseUMDDetectIntr();
    sceUmdEnableUMDDetectIntr();
    if (func_0000222C() != 0) {
        sceKernelDelayThread(4300000);
    } else {
        sceKernelDelayThread(2000000);
    }
#else
    sceKernelDelayThread(4500000);
#endif
    sceAtaAhbSetPioTiming(ahb->mode, ahb->pio);
    if (ahb->dma & 0x20) {
        sceAtaAhbSetMDMATiming(ahb->mode, ahb->dma & 7);
    } else if (ahb->dma & 0x40) {
        sceAtaAhbSetUDMATiming(ahb->mode, 0);
    }
    if (ahb->pioCtl != 0) {
        sceAtaAhbSetPioCtl(ahb->pioCtl, 1, 2);
    } else {
        sceAtaAhbSetPioCtl(0, 0, 0);
    }
    sceAtaAhbSetAHBCtl(ahb->ahb0, ahb->ahb1, ahb->ahb2);
    sceAtaDoSoftResetBit();
#if FW_VERSION == 102
    sceAtaWaitBusBusyIE();
#endif
    if (dipsw & 0x10000) {
        ret = func_00002BC4();
    } else {
        func_000016C8(0xFD, drive);
        sceUmdUseUMDDetectIntr();
        sceUmdEnableUMDDetectIntr();
        if (func_0000222C() != 0) {
            while (sceUmdManLPNAssertWakeup() != 0) {
            }
        }
        sceUmdMan_driver_7E2A680C(0x400);
#if FW_VERSION == 103
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x40);
#endif
        ret = func_00002884();
        if (ret == 0) {
            D_00013280 = 1;
        } else if (ret == 0x802110B1) {
            drive = sceUmdManGetUmdDrive(0);
#if FW_VERSION == 103
            sceAtaDoSoftResetBit();
            func_0000CCC0(drive, 0x20);
#endif
            func_000016C0(drive);
#if FW_VERSION == 103
            sceAtaClearDriveStat(0, 0x10);
            sceAtaSetDriveStat(0, 0x40);
#endif
            ret = func_00002884();
            if (ret == 0) {
                D_00013280 = 1;
            } else {
                if (ret == 0x802110B1)
                    ret = 0xC0210004;
                D_00013280 = 0;
            }
        } else {
            D_00013280 = 0;
        }
    }
    sceAtaDoSoftResetBit();
#if FW_VERSION == 102
    sceAtaWaitBusBusyIE();
#else
    sceKernelSignalSema(D_000179A0, 1);
#endif
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00002294(void) {
    SceUmdDrive *drive;
    SceUID evf;
    s32 ret;

    if (func_00001968() == 0) {
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x40);
        drive = sceUmdManStart(0);
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(*(s8 *)drive->ataDrive);
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
    }
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL) {
        return 0x80010016;
    }
    evf = sceUmd_0F7E578A();
    sceKernelSetEventFlag(evf, 0x100000);
    for (;;) {
        sceUmdManSPKStopCmd();
        if (sceKernelPollSema(drive->semaId, 1) == 0) {
            break;
        }
        sceKernelDelayThread(1000);
    }
    sceKernelClearEventFlag(evf, ~0x100000);
    sceKernelSignalSema(drive->semaId, 1);
    func_000016C8(0xFC, drive);
    sceUmdManPowerOnOff(0, 0);
    sceUmdDisableUMDDetectIntr();
    do {
        ret = sceKernelPollSema(drive->semaId, 1);
        if (ret != 0) {
            sceKernelDelayThread(1000);
        }
    } while (ret != 0);
    return ret;
}

s32 func_000023D0(void) {
    u32 *ataBlk;
    SceUmdDrive *drive;
    s32 ret;

    ataBlk = (u32 *)sceAtaAhbGetAtaBlock();
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL) {
        return 0x80010016;
    }
    sceAtaEnableClkIo(0x80);
    sceAtaDoSoftResetBit();
    sceKernelSignalSema(drive->semaId, 1);
    ret = ((s32 (*)(void))func_0000C370)();
    if (ret < 0) {
        return ret;
    }
    ret = ((s32 (*)(void))func_0000C31C)();
    if (ret < 0) {
        return ret;
    }
    ret = sceUmdManPowerOnOff(1, 0);
    if (ret < 0) {
        return ret;
    }
    if (sceKernelDipswAll() & 0x10000) {
        func_00007DC0(0xC0);
    } else {
        func_00007DC0(0xB0);
    }
    sceAta_driver_4222D6F3();
    sceKernelDelayThread(3000000);
    sceAtaEnableClkIo(0x80);
    sceAtaAhbSetPioTiming(ataBlk[0], ataBlk[1]);
    if (ataBlk[2] & 0x20) {
        sceAtaAhbSetMDMATiming(ataBlk[0], ataBlk[2] & 7);
    } else if (ataBlk[2] & 0x40) {
        sceAtaAhbSetUDMATiming(ataBlk[0], 0);
    }
    if (ataBlk[3] != 0) {
        sceAtaAhbSetPioCtl(ataBlk[3], 1, 2);
    } else {
        sceAtaAhbSetPioCtl(0, 0, 0);
    }
    sceAtaAhbSetAHBCtl(ataBlk[4], ataBlk[5], ataBlk[6]);
    while (sceUmdManLPNNegateWakeup() != 0) {
    }
    func_000016C8(0xFD, drive);
    sceUmdMan_driver_7E2A680C(0x400);
    return func_00002884();
}
#endif

#if FW_VERSION < 150
s32 func_00002550(void) {
    return D_0000EB90;
}

void func_0000255C(s32 arg0) {
    D_0000EBA0 = arg0;
}

void func_00002568(s32 arg0) {
    D_0000EBA0 = arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002B40(void) {
    SceAtaAhbBlock *ahb;

    ahb = sceAtaAhbGetAtaBlock();
    sceAta_driver_4D225674();
    sceAta_driver_4222D6F3();
    sceKernelDelayThread(4500000);
    sceAtaEnableClkIo(0x80);
    sceAtaAhbSetPioTiming(ahb->mode, ahb->pio);
    if (ahb->dma & 0x20) {
        sceAtaAhbSetMDMATiming(ahb->mode, ahb->dma & 7);
    } else if (ahb->dma & 0x40) {
        sceAtaAhbSetUDMATiming(ahb->mode, 0);
    }
    if (ahb->pioCtl != 0) {
        sceAtaAhbSetPioCtl(ahb->pioCtl, 1, 2);
    } else {
        sceAtaAhbSetPioCtl(0, 0, 0);
    }
    sceAtaAhbSetAHBCtl(ahb->ahb0, ahb->ahb1, ahb->ahb2);
}
#endif

#if FW_VERSION < 150
UmdManDiscInfo *sceUmdManGetUmdDiscInfo(void) {
    return &D_0000EA80;
}

s32 sceUmdManReset(void) {
    void *sp0;
    sceUmdMan_driver_7E2A680C(0x8000);
    sceKernelWaitEventFlag(D_0000EB60, 2U, 1, &sp0, NULL);
    return 0;
}

s32 sceUmdManAbort(void) {
    u32 stat;
    u32 bits;

    sceAta_driver_76C0923D(&stat);
    if ((stat & 1) != 0) {
        sceAta_driver_E3E1EED7(0);
        func_000058D8();
    }
    sceUmdMan_driver_7E2A680C(0x4000);
    sceKernelWaitEventFlag(D_0000EB60, 2, 1, &bits, NULL);
    return 0;
}
#endif

#if FW_VERSION == 103
void sceUmdManDeleteStateManThread(void) {
    sceKernelDeleteSema(D_0000EB50);
    sceKernelDeleteSema(D_000179A0);
    sceKernelDeleteSema(D_0000EB30);
    sceKernelDeleteEventFlag(D_0000EB60);
    sceKernelDeleteThread(D_0000EB20);
}
#endif

#if FW_VERSION < 103
void sceUmdManDeleteStateManThread(void) {
    sceKernelDeleteSema(D_0000EB50);
    sceKernelDeleteSema(D_0000EB30);
    sceKernelDeleteEventFlag(D_0000EB60);
    sceKernelDeleteThread(D_0000EB20);
}
#endif

#if FW_VERSION < 150
s32 func_00002670(void) {
    return sceKernelGetThreadId() == D_0000EB20;
}

s32 sceUmdMan_driver_1CB85F05(void) {
    return D_0000EB10;
}

s32 sceUmdMan_driver_C634697D(void) {
    return D_0000EB00;
}

void sceUmdMan_driver_43255AD6(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    if ((u32) (arg0 + 0x7FDEEF60) < 2U) {
        D_0000EB10 = 0x80210003;
    } else {
        D_0000EB10 = arg0;
    }
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION < 201
s32 func_00002714(void) {
    return D_0000EB20;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001BD8(s32 arg0) {
    if (arg0 < 0) {
        D_0000EB20 = 0;
    }
    D_0000EB20 = arg0;
}
#endif

#if FW_VERSION < 201
s32 func_00002720(void) {
    return D_0000EB80;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002DC0(s32 priority) {
    return sceKernelChangeThreadPriority(D_0000EB20, priority);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000272C(s32 v) {
    D_0000EB80 = v;
}
#endif

#if FW_VERSION < 150
s32 func_0000272C(void) {
    return D_0000EB30;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdManTerm(void) {
    sceAta_driver_B5982381();
    sceUmdUnRegisterMediaPresentCallBack();
    sceUmdUnRegisterActivateCallBack();
    sceUmdUnRegisterGetUMDInfoCallBack();
    func_0000A938();
    func_0000AAC8();
    func_00007B94();
    func_00008F04(0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 sceUmdManTerm(void) {
    sceAta_driver_B5982381();
    sceUmdUnRegisterReplaceCallBack();
    sceUmdUnRegisterMediaPresentCallBack();
    sceUmdUnRegisterActivateCallBack();
    sceUmdUnRegisterGetUMDInfoCallBack();
    func_0000AF50();
    func_0000B0E0();
    func_00007B94();
    func_000090B8(0, 0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001C64(void) {
    s32 temp_s0;

    temp_s0 = func_00007B48();
    return func_00007B34() - temp_s0;
}
#endif

#if FW_VERSION < 150
s32 func_00002738(void) {
    return D_0000EB60;
}

s32 func_00002744(void) {
    return D_0000EB70;
}

s32 func_00002750(void) {
    return sceKernelPollSema(D_0000EB50, 1);
}

s32 func_00002774(void) {
    return sceKernelWaitSema(D_0000EB50, 1, NULL);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000279C(void) {
    func_0000A30C();
}
#endif

#if FW_VERSION == 152
s32 sceUmdManGetBootFrom(void) {
    return D_00011014;
}
#endif

#if FW_VERSION < 150
void func_0000279C(void) {
    sceKernelSignalSema(D_0000EB50, 1);
}
#endif

#if FW_VERSION == 103
void sceUmdMan_driver_43AA300A(void) {
    sceKernelWaitSema(D_000179A0, 1, NULL);
}

void func_0000310C(void) {
    sceKernelPollSema(D_000179A0, 1);
}

void sceUmdMan_driver_10089E13(void) {
    sceKernelSignalSema(D_000179A0, 1);
}
#endif

#if FW_VERSION < 150
s32 sceUmdManLeptonAliveOnOff(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceGpioPortRead();
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}

s32 func_000027F4(void) {
    s32 temp_s0;

    sceKernelWaitSema(D_0000EB50, 1, NULL);
    temp_s0 = func_00002BC4();
    sceKernelSignalSema(D_0000EB50, 1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002F04(s32 arg0) {
    D_00013280 = arg0;
}

s32 func_00002F10(void) {
    return D_00013280;
}
#endif

#if FW_VERSION == 103
s32 sceUmdMan_driver_94A857C1(void) {
    s32 ret = 0;

    if ((sceKernelDipswAll() & 0x10000) == 0) {
        ret = func_00002884();
        sceUmdMan_driver_7E2A680C(2);
    }
    return ret;
}
#endif

#if FW_VERSION < 150
void func_00002848(void) {
    s32 dipsw = sceKernelDipswAll();
    SceUmdDrive *drive = sceUmdManGetUmdDrive(0);

    if ((dipsw & 0x10000) == 0)
        goto loop;
    func_00002DF4(drive);
loop:
    func_00003188();
}
#endif

#if FW_VERSION < 150
static inline void set_umd_err_3188(s32 err) {
    s32 intr = sceKernelCpuSuspendIntr();
    if (err == (s32)0x802110A0 || err == (s32)0x802110A1) {
        D_0000EB10 = 0x80210003;
    } else {
        D_0000EB10 = err;
    }
    sceKernelCpuResumeIntr(intr);
}

s32 func_00002884(void) {
    SceUmdDrive *drv;
    s32 unit = -1;
    s32 ret;

    sceKernelWaitSema(D_0000EB40, 1, NULL);
#if FW_VERSION == 100
    if (func_00001968() == 0 && sceAtaGetIntrFlag() != 0x20) {
#else
    if (func_00001968() == 0) {
#endif
        drv = sceUmdManStart(0);
        if (drv == NULL) {
            ret = 0x8021100B;
            set_umd_err_3188(ret);
            goto cleanup;
        }
#if FW_VERSION != 102
        sceAtaDoSoftResetBit();
#endif
        drv->ataDrive->driveId = 0;
        drv->ataDrive->state = 2;
        sceAtaSelectDevice(drv->ataDrive->driveId);
        ret = sceUmdManSPKStartStep0();
        if (ret != 0) {
            set_umd_err_3188(0xC021A007);
            goto cleanup;
        }
        func_000019DC(1);
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
        drv = sceUmdManGetUmdDrive(0);
        /* (u8): the field is signed everywhere else; reproduces the original source */
        unit = (u8)drv->ataDrive->driveId;
        sceAtaClearDriveStat(unit, 0x10);
        sceAtaSetDriveStat(unit, 0x40);
        ret = func_00003800(0);
        if (ret != 0) {
            set_umd_err_3188(ret);
            goto cleanup;
        }
        sceUmdManLPNSetVersion(drv);
    } else {
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
        drv = sceUmdManGetUmdDrive(0);
        /* (u8): the field is signed everywhere else; reproduces the original source */
        unit = (u8)drv->ataDrive->driveId;
#if FW_VERSION != 103
        sceAtaClearDriveStat(unit, 0x10);
        sceAtaSetDriveStat(unit, 0x40);
#endif
        ret = func_00003800(0);
        if (ret != 0) {
            set_umd_err_3188(ret);
            goto cleanup;
        }
    }
#if FW_VERSION == 103
    if (sceAtaGetIntrFlag() == 3) {
        ret = 0;
        set_umd_err_3188(ret);
        goto cleanup;
    }
#endif
    if (func_0000222C() != 0) {
        while (sceUmdManLPNAssertWakeup() != 0) {
        }
        drv->unk10 = 0x10;
        drv->unkC = 0x20;
    } else {
        while (sceUmdManLPNNegateWakeup() != 0) {
        }
        drv->unk10 = 0x20;
        drv->unkC = 0x10;
        set_umd_err_3188(0x802110A0);
        goto cleanup;
    }
#if FW_VERSION >= 102
    if (sceUmd_3CE40626() == 3 || sceUmd_3CE40626() == 4) {
#if FW_VERSION == 102
        ret = 0x80211017;
        set_umd_err_3188(ret);
#else
        ret = 0;
        set_umd_err_3188(ret);
        goto cleanup;
#endif
    }
    sceAtaDoSoftResetBit();
    sceKernelDelayThread(100);
#endif
    ret = func_00003994();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
#if FW_VERSION == 103
    sceKernelDelayThread(100);
#endif
    ret = sceUmdManSPKStartStep1();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
#if FW_VERSION >= 102
    sceKernelDelayThread(100);
#endif
    ret = sceUmdManSPKStartStep2();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
#if FW_VERSION >= 102
    sceKernelDelayThread(100);
#endif
    ret = sceUmdManSPKStartStep3();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
#if FW_VERSION >= 102
    sceKernelDelayThread(100);
#endif
#if FW_VERSION == 103
    ret = sceUmdManSPKStartStep4(sceUmdManGetUmdDrive(0), 0, 8, 1, 0x10, 0);
#else
    ret = sceUmdManSPKStartStep4(sceUmdManGetUmdDrive(0), 0, 2, 1, 0x16, 0);
#endif
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
#if FW_VERSION >= 102
    sceKernelDelayThread(100);
#endif
    ret = sceUmdManSPKStartStep5();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
    func_00002D1C();
    drv = sceUmdManGetUmdDrive(0);
    ret = func_00001564(drv);
cleanup:
    set_umd_err_3188(ret);
    sceAtaClearDriveStat(unit, 0x40);
    sceAtaClearDriveStat(unit, 0x21);
    func_000019DC(1);
    sceKernelSignalSema(D_0000EB40, 1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00002BC4(void) {
    SceUmdDrive *drv;
    s8 unit;
    s32 ret;
    s32 intr;

    sceKernelWaitSema(D_0000EB40, 1, NULL);
    if (func_00001968() == 0) {
        drv = sceUmdManStart(0);
        sceAtaScanDevice(drv->ataDrive);
        sceAtaSelectDevice(drv->ataDrive->driveId);
        func_000019DC(1);
    }
    drv = sceUmdManGetUmdDrive(0);
    unit = drv->ataDrive->driveId;
    sceAtaClearDriveStat(unit, 0x10);
    sceAtaSetDriveStat(unit, 0x40);
    sceAta_driver_C144826E(sceUmdManRandTranslationReply);
    sceUmdManGetUmdDrive(0);
    ret = func_00003800(0);
    if (__builtin_expect(ret != 0, 0)) {
        intr = sceKernelCpuSuspendIntr();
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            D_0000EB10 = 0x80210003;
        } else {
            D_0000EB10 = ret;
        }
        sceKernelCpuResumeIntr(intr);
    } else {
        intr = sceKernelCpuSuspendIntr();
        D_0000EB10 = 0;
        sceKernelCpuResumeIntr(intr);
    }
    sceAtaClearDriveStat(unit, 0x40);
    sceAtaSetDriveStat(unit, 0x10);
    func_000019DC(1);
    sceKernelSignalSema(D_0000EB40, 1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00002D1C(void) {
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;
    s32 intr;

    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(40000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x8001006E;
            sceKernelCpuResumeIntr(intr);
            return 0x80211007;
        }
        ret = sceUmdExecSetLockLengthCmd(drive, 0x40);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002D1C(void) {
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;
    s32 intr;

    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(40000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x8001006E;
            ret = 0x80211007;
            sceKernelCpuResumeIntr(intr);
            break;
        }
        ret = sceUmdExecSetLockLengthCmd(drive, 0x40);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 100
void func_00002DF4(SceUmdDrive *drive) {
    SceUID userEvf;
    s32 state = 0x80000;

    userEvf = sceUmdGetUserEventFlagId();
    while (1) {
        u32 outBits = 0;
        u32 timeout = 3300000;
        s32 ret;

        ret = sceKernelWaitEventFlag(D_0000EB60, 0x60080, 1, &outBits, &timeout);
        if (ret == 0) {
            if (outBits & 0x80) {
                sceUmdMan_driver_7E2A680C(0x80);
                state = 0x80;
                sceKernelClearEventFlag(D_0000EB60, ~0x80);
            } else if (outBits & 0x20000) {
                sceUmdMan_driver_7E2A680C(0x20000);
                state = 0x20000;
                sceKernelClearEventFlag(D_0000EB60, ~0x20000);
            } else if (outBits & 0x40000) {
                sceUmdMan_driver_7E2A680C(0x40000);
                state = 0x40000;
                sceKernelClearEventFlag(D_0000EB60, ~0x40000);
            } else {
                sceUmdMan_driver_7E2A680C(0x80000);
                state = 0x80000;
                sceKernelClearEventFlag(D_0000EB60, ~outBits);
            }
        } else if (ret == (s32)0x800201A8) {
            sceUmdMan_driver_7E2A680C(0x80000);
            state = 0x80000;
            sceKernelClearEventFlag(D_0000EB60, ~outBits);
        }

        switch (state) {
        case 0x80: {
            s32 res;
            s32 intr;

            sceKernelWaitSema(D_0000EB50, 1, NULL);
            res = func_00002BC4();
            sceKernelSignalSema(D_0000EB50, 1);
            intr = sceKernelCpuSuspendIntr();
            if (res == (s32)0x802110A0 || res == (s32)0x802110A1) {
                D_0000EB10 = 0x80210003;
            } else {
                D_0000EB10 = res;
            }
            sceKernelCpuResumeIntr(intr);
            sceAtaClearDriveStat(0, 0x40);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceUmdMan_driver_7E2A680C(2);
            sceKernelSignalSema(D_0000EB30, 1);
            break;
        }
        case 0x20000: {
            SceUID cbid = sceUmdGetDetectUMDCallBackId();
            if (sceKernelGetThreadmanIdType(cbid) == 8) {
                sceKernelNotifyCallback(cbid, 0x12);
            }
            sceUmdClearDriveStatus(9);
            sceUmdSetDriveStatus(0x12);
            sceKernelSetEventFlag(userEvf, 0x12);
            if (sceUmdGetAssignedFlag() == 1 || sceUmdGetAssignedFlag() == 2) {
                cbid = sceUmdGetDetectUMDCallBackId();
                if (sceKernelGetThreadmanIdType(cbid) == 8) {
                    sceKernelNotifyCallback(cbid, 0x22);
                }
                sceKernelSetEventFlag(userEvf, 0x22);
            }
            sceUmdMan_driver_7E2A680C(2);
            break;
        }
        case 0x40000: {
            SceUID cbid = sceUmdGetDetectUMDCallBackId();
            if (sceKernelGetThreadmanIdType(cbid) == 8) {
                sceKernelNotifyCallback(cbid, 1);
            }
            sceUmdClearDriveStatus(0x12);
            sceKernelSetEventFlag(userEvf, 1);
            sceUmdSetDriveStatus(1);
            if (sceUmdGetAssignedFlag() == 1 || sceUmdGetAssignedFlag() == 2) {
                cbid = sceUmdGetDetectUMDCallBackId();
                if (sceKernelGetThreadmanIdType(cbid) == 8) {
                    sceKernelNotifyCallback(cbid, 9);
                }
                sceKernelSetEventFlag(userEvf, 0xA);
            }
            sceUmdMan_driver_7E2A680C(2);
            break;
        }
        default:
            if (sceKernelWaitSema(D_0000EB50, 1, NULL) >= 0) {
                func_00004890(0);
                sceKernelSignalSema(D_0000EB50, 1);
                sceUmdMan_driver_7E2A680C(0x80000);
            }
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002DF4(SceUmdDrive *drive) {
    SceUID evf;
    SceUID userEvf;
    s32 state = 0x80000;

    evf = sceUmd_0F7E578A();
    userEvf = sceUmdGetUserEventFlagId();
    while (1) {
        u32 outBits = 0;
        u32 timeout = 3300000;
        s32 ret;

        ret = sceKernelWaitEventFlag(D_0000EB60, 0x600B0, 1, &outBits, &timeout);
        if (ret == 0) {
            if (outBits & 0x10) {
                state = 0x10;
                sceKernelClearEventFlag(D_0000EB60, ~0x10);
            } else if (outBits & 0x20) {
                state = 0x20;
                sceKernelClearEventFlag(D_0000EB60, ~0x20);
            } else if (outBits & 0x80) {
                evf = sceUmd_0F7E578A();
                sceUmdMan_driver_7E2A680C(0x80);
                state = 0x80;
                sceKernelClearEventFlag(D_0000EB60, ~0x80);
            } else if (outBits & 0x20000) {
                sceUmdMan_driver_7E2A680C(0x20000);
                state = 0x20000;
                sceKernelClearEventFlag(D_0000EB60, ~0x20000);
            } else if (outBits & 0x40000) {
                sceUmdMan_driver_7E2A680C(0x40000);
                state = 0x40000;
                sceKernelClearEventFlag(D_0000EB60, ~0x40000);
            } else {
                sceUmdMan_driver_7E2A680C(0x80000);
                state = 0x80000;
                sceKernelClearEventFlag(D_0000EB60, ~outBits);
            }
        } else if (ret == (s32)0x800201A8) {
            sceUmdMan_driver_7E2A680C(0x80000);
            state = 0x80000;
            sceKernelClearEventFlag(D_0000EB60, ~outBits);
        }

        switch (state) {
        case 0x10: {
            s32 res;
            s32 intr;

            sceUmdManSPKStopCmd();
            res = func_00002724_v102();
            intr = sceKernelCpuSuspendIntr();
            if (res == (s32)0x802110A0 || res == (s32)0x802110A1) {
                D_0000EB10 = 0x80210003;
            } else {
                D_0000EB10 = res;
            }
            sceKernelCpuResumeIntr(intr);
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB60, 0x2000000);
            sceKernelClearEventFlag(D_0000EB60, ~outBits);
            sceUmdMan_driver_7E2A680C(2);
            break;
        }
        case 0x20: {
            s32 res;
            s32 intr;

            sceKernelWaitSema(D_0000EB50, 1, NULL);
            res = func_000028D0();
            sceKernelSignalSema(D_0000EB50, 1);
            intr = sceKernelCpuSuspendIntr();
            if (res == (s32)0x802110A0 || res == (s32)0x802110A1) {
                D_0000EB10 = 0x80210003;
            } else {
                D_0000EB10 = res;
            }
            sceKernelCpuResumeIntr(intr);
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x4000000);
            sceUmdMan_driver_7E2A680C(2);
            break;
        }
        case 0x80: {
            s32 res;
            s32 intr;

            sceKernelWaitSema(D_0000EB50, 1, NULL);
            res = func_00002BC4();
            sceKernelSignalSema(D_0000EB50, 1);
            intr = sceKernelCpuSuspendIntr();
            if (res == (s32)0x802110A0 || res == (s32)0x802110A1) {
                D_0000EB10 = 0x80210003;
            } else {
                D_0000EB10 = res;
            }
            sceKernelCpuResumeIntr(intr);
            sceAtaClearDriveStat(0, 0x40);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
            sceKernelSetEventFlag(evf, 0x40000);
            sceUmdMan_driver_7E2A680C(2);
            sceKernelSignalSema(D_0000EB30, 1);
            break;
        }
        case 0x20000: {
            SceUID cbid = sceUmdGetDetectUMDCallBackId();
            if (sceKernelGetThreadmanIdType(cbid) == 8) {
                sceKernelNotifyCallback(cbid, 0x12);
            }
            sceUmdClearDriveStatus(9);
            sceUmdSetDriveStatus(0x12);
            sceKernelSetEventFlag(userEvf, 0x12);
            if (sceUmdGetAssignedFlag() == 1 || sceUmdGetAssignedFlag() == 2) {
                cbid = sceUmdGetDetectUMDCallBackId();
                if (sceKernelGetThreadmanIdType(cbid) == 8) {
                    sceKernelNotifyCallback(cbid, 0x22);
                }
                sceKernelSetEventFlag(userEvf, 0x22);
            }
            sceUmdMan_driver_7E2A680C(2);
            break;
        }
        case 0x40000: {
            SceUID cbid = sceUmdGetDetectUMDCallBackId();
            if (sceKernelGetThreadmanIdType(cbid) == 8) {
                sceKernelNotifyCallback(cbid, 1);
            }
            sceUmdClearDriveStatus(0x12);
            sceKernelSetEventFlag(userEvf, 1);
            sceUmdSetDriveStatus(1);
            if (sceUmdGetAssignedFlag() == 1 || sceUmdGetAssignedFlag() == 2) {
                cbid = sceUmdGetDetectUMDCallBackId();
                if (sceKernelGetThreadmanIdType(cbid) == 8) {
                    sceKernelNotifyCallback(cbid, 9);
                }
                sceKernelSetEventFlag(userEvf, 0xA);
            }
            sceUmdMan_driver_7E2A680C(2);
            break;
        }
        case 0x80000:
        default:
            if (sceKernelWaitSema(D_0000EB50, 1, NULL) >= 0) {
                func_00004890(0);
                sceKernelSignalSema(D_0000EB50, 1);
                sceUmdMan_driver_7E2A680C(0x80000);
            }
            break;
        }
    }
}
#endif

#if FW_VERSION == 100
s32 func_00002294(void);
s32 func_000023D0(void);
s32 func_00002884(void);
s32 func_00003E58(s32);
s32 func_00004084(u32);
s32 func_000041E0(void);
s32 func_0000452C(void);
s32 func_00004720(void);

void func_00003188(void) {
    u32 bits;
    s32 cmd;
    s32 ret;

    while (1) {
        sceKernelWaitEventFlag(D_0000EB60, 0x47E, 1, &bits, NULL);
        if (bits & 0x10) {
            sceKernelClearEventFlag(D_0000EB60, ~0x10);
            sceKernelClearEventFlag(D_0000EB60, ~bits);
        } else if (bits & 0x20) {
            sceKernelClearEventFlag(D_0000EB60, ~0x20);
        } else if (bits & 0x40) {
            sceKernelClearEventFlag(D_0000EB60, ~0x40);
        }

        if (bits & 0x8) {
            cmd = 0x8;
            goto dispatch;
        }
        if (bits & 0x4) {
            cmd = 0x4;
            goto dispatch;
        }
        if (bits & 0x400) {
            cmd = 0x400;
            sceKernelClearEventFlag(D_0000EB60, ~0x400);
            goto dispatch;
        }
        if (bits & 0x800) {
            cmd = 0x800;
            sceKernelClearEventFlag(D_0000EB60, ~0x800);
            goto dispatch;
        }
        if (bits & 0x1000) {
            cmd = 0x1000;
            sceKernelClearEventFlag(D_0000EB60, ~0x1000);
        } else {
            cmd = D_0000EB00;
            sceKernelClearEventFlag(D_0000EB60, ~0x2);
        }
    dispatch:

        switch (cmd) {
        case 0x2:
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            break;
        case 0x10:
            ret = func_00002294();
            set_umd_err_3188(ret);
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB60, 0x2000000);
            sceUmdMan_driver_7E2A680C(2);
            break;
        case 0x20:
            ret = func_000023D0();
            set_umd_err_3188(ret);
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x4000000);
            sceUmdMan_driver_7E2A680C(2);
            break;
        case 0x40:
            ret = func_000041E0();
            if (ret == (s32)0x802110B1) {
                func_000016C0(sceUmdManGetUmdDrive(0));
                ret = func_00002884();
                if (ret == (s32)0x802110B1) {
                    ret = 0xC0210004;
                }
            }
            set_umd_err_3188(ret);
            sceKernelClearEventFlag(D_0000EB60, ~0x40);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
            sceKernelSignalSema(D_0000EB30, 1);
            break;
        case 0x4:
            ret = func_00003E58(0);
            sceKernelClearEventFlag(D_0000EB60, ~0x4);
            if (ret == 0x5000) {
                s32 intr = sceKernelCpuSuspendIntr();
                D_0000EB10 = ret;
                sceKernelCpuResumeIntr(intr);
            } else {
                set_umd_err_3188(ret);
                sceAtaClearDriveStat(0, 0x21);
            }
            sceAtaSetDriveStat(0, 0x10);
            sceKernelSetEventFlag(D_0000EB60, 0x800000);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceUmdMan_driver_7E2A680C(2);
            sceAtaSetIntrFlag(4);
            break;
        case 0x8:
            ret = func_00004084(0);
            sceKernelClearEventFlag(D_0000EB60, ~0x8);
            if (ret != 0) {
                set_umd_err_3188(ret);
                sceAtaClearDriveStat(0, 0x21);
                sceAtaSetIntrFlag(4);
                sceUmdMan_driver_7E2A680C(2);
                sceKernelSetEventFlag(D_0000EB70, 2);
                sceKernelSetEventFlag(D_0000EB60, 0x400000);
            } else {
                sceUmdMan_driver_7E2A680C(0x400);
                ret = func_00002884();
                set_umd_err_3188(ret);
                sceAtaSetDriveStat(0, 0x10);
                sceAtaSetIntrFlag(4);
                sceUmdMan_driver_7E2A680C(2);
                sceKernelSetEventFlag(D_0000EB60, 0x400000);
                sceKernelSetEventFlag(D_0000EB70, 2);
            }
            break;
        case 0x400:
            sceUmdMan_driver_7E2A680C(0x400);
            ret = func_00002884();
            if (ret == (s32)0x802110B1) {
                func_000016C0(sceUmdManGetUmdDrive(0));
                ret = func_00002884();
                if (ret == (s32)0x802110B1) {
                    ret = 0xC0210004;
                }
            }
            set_umd_err_3188(ret);
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
            sceUmdMan_driver_7E2A680C(2);
            sceKernelSignalSema(D_0000EB30, 1);
            break;
        case 0x800:
            ret = func_0000452C();
            set_umd_err_3188(ret);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
            break;
        case 0x1000:
            ret = func_00004720();
            sceKernelSetEventFlag(D_0000EB60, 2);
            set_umd_err_3188(ret);
            sceKernelClearEventFlag(D_0000EB60, ~0x1000);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* the UMD task: waits for a command event, runs it and reports through the error word and the event flags */
void func_00003188(void) {
    u32 bits;
    s32 cmd;
    s32 ret;
#if FW_VERSION == 103
    SceUmdDrive *drive;
#endif
    SceUID evf = 0;

    while (1) {
        sceKernelWaitEventFlag(D_0000EB60, 0x47E, 1, &bits, NULL);
        if (bits & 0x10) {
            cmd = 0x10;
        } else if (bits & 0x20) {
            cmd = 0x20;
            sceKernelClearEventFlag(D_0000EB60, ~0x20);
        } else if (bits & 0x40) {
            cmd = 0x40;
            sceKernelClearEventFlag(D_0000EB60, ~0x40);
            evf = sceUmd_0F7E578A();
        } else if (bits & 0x8) {
            cmd = 0x8;
            sceKernelClearEventFlag(D_0000EB60, ~0x8);
        } else if (bits & 0x4) {
            cmd = 0x4;
            sceKernelClearEventFlag(D_0000EB60, ~0x4);
        } else if (bits & 0x400) {
            cmd = 0x400;
            evf = sceUmd_0F7E578A();
            sceKernelClearEventFlag(D_0000EB60, ~0x400);
        } else if (bits & 0x800) {
            cmd = 0x800;
            sceKernelClearEventFlag(D_0000EB60, ~0x800);
            evf = sceUmd_0F7E578A();
        } else if (bits & 0x1000) {
            cmd = 0x1000;
            sceKernelClearEventFlag(D_0000EB60, ~0x1000);
            evf = sceUmd_0F7E578A();
        } else {
            cmd = D_0000EB00;
            sceKernelClearEventFlag(D_0000EB60, ~bits);
        }

        switch (cmd) {
        case 0x2:
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            break;
        case 0x800:
#if FW_VERSION == 103
            sceKernelWaitSema(D_000179A0, 1, NULL);
#endif
            ret = func_0000452C();
            set_umd_err_3188(ret);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
#if FW_VERSION == 103
            sceUmdMan_driver_7E2A680C(2);
            sceKernelSignalSema(D_000179A0, 1);
#endif
            break;
        case 0x1000:
#if FW_VERSION == 103
            sceKernelWaitSema(D_000179A0, 1, NULL);
#endif
            ret = func_00004720();
            sceKernelSetEventFlag(D_0000EB60, 2);
            set_umd_err_3188(ret);
            sceKernelClearEventFlag(D_0000EB60, ~0x1000);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
#if FW_VERSION == 103
            sceUmdMan_driver_7E2A680C(2);
            sceKernelSignalSema(D_000179A0, 1);
#endif
            break;
        case 0x40:
#if FW_VERSION == 103
            if (sceUmd_3CE40626() == 3) {
                D_00013280 = 0;
                sceUmdMan_driver_7E2A680C(2);
                set_umd_err_3188(0);
                sceAtaClearDriveStat(0, 0x21);
                sceAtaSetDriveStat(0, 0x10);
                sceAtaSetIntrFlag(4);
                sceKernelSetEventFlag(D_0000EB70, 2);
                break;
            }
            sceKernelWaitSema(D_000179A0, 1, NULL);
#endif
            if (D_00013280 <= 0)
                ret = func_00004DF4();
            else
                ret = 0;
            if (ret == 0) {
                D_00013280 = 1;
            } else if (ret == (s32)0x802110B1) {
#if FW_VERSION == 103
                drive = sceUmdManGetUmdDrive(0);
                sceAtaDoSoftResetBit();
                func_0000CCC0(drive, 0x20);
                func_000016C0(drive);
                sceAtaClearDriveStat(0, 0x10);
                sceAtaSetDriveStat(0, 0x40);
                ret = func_00002884();
                if (ret == 0)
                    D_00013280 = 1;
                else if (ret == (s32)0x802110B1)
                    ret = 0xC0210004;
#else
                func_000016C0(sceUmdManGetUmdDrive(0));
                ret = func_00002884();
                if (ret == (s32)0x802110B1)
                    ret = 0xC0210004;
#endif
                D_00013280 = 0;
            } else {
                D_00013280 = 0;
            }
            set_umd_err_3188(ret);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceUmdMan_driver_7E2A680C(2);
#if FW_VERSION == 102
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
#endif
            sceKernelSetEventFlag(evf, 0x40000);
#if FW_VERSION == 103
            sceKernelSignalSema(D_000179A0, 1);
#endif
            sceKernelSignalSema(D_0000EB30, 1);
            break;
        case 0x4:
#if FW_VERSION == 103
            sceKernelWaitSema(D_000179A0, 1, NULL);
#endif
            ret = func_00004738(0);
            set_umd_err_3188(ret);
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceKernelSetEventFlag(D_0000EB60, 0x800000);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceUmdMan_driver_7E2A680C(2);
            sceAtaSetIntrFlag(4);
#if FW_VERSION == 103
            sceKernelSignalSema(D_000179A0, 1);
#endif
            break;
        case 0x8:
#if FW_VERSION == 103
            sceKernelWaitSema(D_000179A0, 1, NULL);
#endif
            ret = func_00004A74(0);
            if (ret != 0) {
                set_umd_err_3188(ret);
                sceAtaClearDriveStat(0, 0x21);
                sceAtaSetIntrFlag(4);
                sceUmdMan_driver_7E2A680C(2);
                sceKernelSetEventFlag(D_0000EB70, 2);
                sceKernelSetEventFlag(D_0000EB60, 0x400000);
            } else {
                sceUmdMan_driver_7E2A680C(0x400);
#if FW_VERSION == 103
                sceAtaClearDriveStat(0, 0x10);
                sceAtaSetDriveStat(0, 0x40);
#endif
                ret = func_00002884();
                if (ret == 0)
                    D_00013280 = 1;
                else
                    D_00013280 = 0;
                set_umd_err_3188(ret);
                sceAtaClearDriveStat(0, 0x21);
                sceAtaSetDriveStat(0, 0x10);
                sceAtaSetIntrFlag(4);
                sceUmdMan_driver_7E2A680C(2);
                sceKernelSetEventFlag(D_0000EB60, 0x400000);
                sceKernelSetEventFlag(D_0000EB70, 2);
            }
#if FW_VERSION == 103
            sceKernelSignalSema(D_000179A0, 1);
#endif
            break;
        case 0x400:
#if FW_VERSION == 103
            if (sceUmd_3CE40626() == 3) {
                D_00013280 = 0;
                sceUmdMan_driver_7E2A680C(2);
                set_umd_err_3188(0);
            } else {
                sceKernelWaitSema(D_000179A0, 1, NULL);
                sceUmdMan_driver_7E2A680C(0x400);
                sceAtaClearDriveStat(0, 0x10);
                sceAtaSetDriveStat(0, 0x40);
                ret = func_00002884();
                if (ret == 0) {
                    D_00013280 = 1;
                } else if (ret == (s32)0x802110B1) {
                    D_00013280 = 0;
                    drive = sceUmdManGetUmdDrive(0);
                    sceAtaDoSoftResetBit();
                    func_0000CCC0(drive, 0x20);
                    func_000016C0(drive);
                    if (sceUmd_3CE40626() != 3) {
                        sceAtaClearDriveStat(0, 0x10);
                        sceAtaSetDriveStat(0, 0x40);
                        ret = func_00002884();
                    }
                    if (ret == 0) {
                        D_00013280 = 1;
                    } else if (ret == (s32)0x802110B1) {
                        ret = 0xC0210004;
                        D_00013280 = 0;
                    } else {
                        D_00013280 = 0;
                    }
                } else {
                    D_00013280 = 0;
                }
                sceKernelSignalSema(D_000179A0, 1);
                sceUmdMan_driver_7E2A680C(2);
                set_umd_err_3188(ret);
            }
#else
            sceUmdMan_driver_7E2A680C(0x400);
            ret = func_00002884();
            if (ret == 0) {
                D_00013280 = 1;
            } else if (ret == (s32)0x802110B1) {
                D_00013280 = 0;
                func_000016C0(sceUmdManGetUmdDrive(0));
                ret = func_00002884();
                if (ret == 0) {
                    D_00013280 = 1;
                } else if (ret == (s32)0x802110B1) {
                    ret = 0xC0210004;
                    D_00013280 = 0;
                } else {
                    D_00013280 = 0;
                }
            } else {
                D_00013280 = 0;
            }
            set_umd_err_3188(ret);
#endif
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x1000000);
#if FW_VERSION == 102
            sceUmdMan_driver_7E2A680C(2);
#endif
            break;
        case 0x10:
            sceUmdManSPKStopCmd();
            ret = 0;
            if (sceUmdManGetPower(0) == 1)
                ret = func_00002724_v102();
            set_umd_err_3188(ret);
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB60, 0x2000000);
            sceKernelClearEventFlag(D_0000EB60, ~bits);
            sceUmdMan_driver_7E2A680C(2);
            break;
        case 0x20:
            ret = 0;
            if (sceUmd_3CE40626() != 3)
                ret = func_000028D0();
            set_umd_err_3188(ret);
            sceAtaClearDriveStat(0, 0x21);
            sceAtaSetDriveStat(0, 0x10);
            sceAtaSetIntrFlag(4);
            sceKernelSetEventFlag(D_0000EB70, 2);
            sceKernelSetEventFlag(D_0000EB60, 0x4000000);
            sceUmdMan_driver_7E2A680C(2);
            break;
        }
    }
}
#endif

#if FW_VERSION == 100
/* waits up to 30 s until the drive is ready; the sense data tells a missing disc (2/3A) from an incompatible one (9/5) */

s32 func_00003800(s32 unit) {
    u8 sense[18];
    SceUmdDrive *drive;
    s32 dipsw;
    s32 noDiscOk;
    s32 alarm;
    s32 ret;
    s32 key;

    dipsw = sceKernelDipswAll();
    drive = sceUmdManGetUmdDrive(unit);
    alarm = sceUmdManSetAlarm(30000000);
    noDiscOk = dipsw & 0x10000;
    memset(sense, 0, sizeof(sense));
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            key = sceKernelCpuSuspendIntr(); /* reused for the interrupt state: reproduces the original source */
            ret = 0x8001006E;
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(key);
            break;
        }
        if (noDiscOk == 0 && func_0000222C() == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
        ret = sceUmdManCheckDeviceReady(drive);
        if (ret == 0)
            break;
        key = sceUmdExecReqSenseCmd(drive, sense, sizeof(sense));
        if (key == 0) {
            key = sense[2] & 0xF;
            if (key == 2 && sense[12] == 0x3A) {
                drive->unk10 = 0x20;
                drive->unkC = 0x10;
                ret = 0x802110A0;
                break;
            }
            if (key == 9 && sense[12] == 5) {
                ret = 0x80211009;
                break;
            }
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_00003800(s32 unit) {
    u8 sense[18];
    SceUmdDrive *drive;
    s32 dipsw;
    s32 noDiscOk;
    s32 alarm;
    s32 ret;

    dipsw = sceKernelDipswAll();
    drive = sceUmdManGetUmdDrive(unit);
    alarm = sceUmdManSetAlarm(20000000);
    noDiscOk = dipsw & 0x10000;
    memset(sense, 0, sizeof(sense));
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            noDiscOk = sceKernelCpuSuspendIntr(); /* reused for the interrupt state: reproduces the original source */
            ret = 0x802110B1;
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(noDiscOk);
            break;
        }
        if (noDiscOk == 0 && func_0000222C() == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
        ret = sceUmdManCheckDeviceReady(drive);
        if (ret == 0)
            break;
        sceKernelDelayThread(50000);
        if (sceUmdExecReqSenseCmd(drive, sense, sizeof(sense)) == 0) {
            if ((sense[2] & 0xF) == 2 && sense[12] == 0x3A) {
                drive->unk10 = 0x20;
                drive->unkC = 0x10;
            }
        }
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 100
static inline s32 get24(u8 *p) {
    return ((p[0] << 16) | (p[1] << 8) | p[2]) & 0xFFFFFF;
}

s32 func_00003994(void) {
    SceUmdRead10Param cmd;
    SceUmdAllocParam alloc;
    u8 buf[0x20];
    SceUmdDrive *drive;
    s32 alarm;
    s32 intr;
    s32 key;
    s32 ret;
    s32 err;

    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    cmd.lba = 0;
    cmd.sectors = 0x20;
    cmd.unkA = 0;
    cmd.unkE = 0;
    cmd.unkD = 0;
    cmd.unkB = 0;
    cmd.unkC = 0;
    cmd.unkF = 0;
    memset(buf, 0, sizeof(buf));
    alarm = sceUmdManSetAlarm(20000000);
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x80211007;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x8001006E;
            sceKernelCpuResumeIntr(intr);
            sceUmdManCancelAlarm(alarm);
            return ret;
        }
        ret = sceUmdExecReadUMDStructureCmd(drive, &cmd, buf);
        if (ret == 0 && (s8)buf[4] < 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 18);
        key = drive->sense[2] & 0xF;
        if (key == 9 && drive->sense[12] == 5) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x80210001;
            sceKernelCpuResumeIntr(intr);
            sceUmdManCancelAlarm(alarm);
            return 0x80210001;
        }
        if ((key == 2 && drive->sense[12] == 0x3A) || func_0000222C() == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x80210003;
            sceKernelCpuResumeIntr(intr);
            sceUmdManCancelAlarm(alarm);
            return 0x802110A0;
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    D_0000EA80.partVersion = buf[4] & 0xF;
    D_0000EA80.bookType = buf[4] >> 4;
    D_0000EA80.trackPath = (buf[6] >> 4) & 1;
    D_0000EA80.density = buf[7];
    D_0000EA80.numLayers = (buf[6] >> 5) & 3;
    D_0000EA80.unk68 = buf[17];
    if (D_0000EA80.numLayers != 0) {
        s32 start1;

        if (D_0000EA80.trackPath != 0) {
            s32 last0;
            s32 last1;

            alloc.unk6 = 4;
            alloc.unk0 = 0;
            alloc.unk4 = 0;
            last0 = get24(&buf[17]);
            start1 = ~last0 & 0xFFFFFF;
            last1 = get24(&buf[13]);
            D_0000EA80.unk6C = last0 - 0x30000;
            D_0000EA80.unk70 = D_0000EA80.unk6C + (last1 - start1) - 1;
        } else {
            s32 last0;

            alloc.unk6 = 2;
            alloc.unk0 = 0;
            alloc.unk4 = 0;
            last0 = get24(&buf[13]);
            start1 = ~last0 & 0xFFFFFF;
            D_0000EA80.unk6C = last0 - 0x30000;
            D_0000EA80.unk70 = D_0000EA80.unk6C + (last0 - start1) - 1;
        }
    } else {
        alloc.unk6 = 1;
        alloc.unk0 = 0;
        alloc.unk4 = 0;
        D_0000EA80.unk6C = D_0000EA80.unk70 = get24(&buf[13]) - 0x30000;
    }
    alarm = sceUmdManSetAlarm(28000000);
    while (1) {
        if (func_0000222C() == 0) {
            while (sceUmdManLPNNegateWakeup() != 0)
                ;
            err = 0x802110A0;
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x80210003;
            sceKernelCpuResumeIntr(intr);
            ret = err;
            break;
        }
        if (sceUmdManGetCommandTimerFlag() == 1) {
            err = 0x802110B1;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x8001006E;
            sceKernelCpuResumeIntr(intr);
            return err;
        }
        ret = sceUmdExecAllocateFromReadCmd(drive, &alloc);
        if (ret == 0) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0;
            sceKernelCpuResumeIntr(intr);
            break;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 18);
        if ((drive->sense[2] & 0xF) == 9 && drive->sense[12] == 5) {
            err = 0x80210001;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x80210001;
            sceKernelCpuResumeIntr(intr);
            ret = err;
            break;
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
#define GET24(p, i) ((((p)[i] << 16) | ((p)[(i) + 1] << 8) | (p)[(i) + 2]) & 0xFFFFFF)

s32 func_00003994(void) {
    SceUmdRead10Param cmd;
    SceUmdAllocParam alloc;
    u8 buf[0x20];
    SceUmdDrive *drive;
    s32 alarm;
    s32 intr;
    s32 key;
    s32 ret;
    s32 err;

    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    cmd.lba = 0;
    cmd.sectors = 0x20;
    cmd.unkA = 0;
    cmd.unkE = 0;
    cmd.unkD = 0;
    cmd.unkB = 0;
    cmd.unkC = 0;
    cmd.unkF = 0;
    memset(buf, 0, sizeof(buf));
#if FW_VERSION == 102
    alarm = sceUmdManSetAlarm(8000000);
#else
    alarm = sceUmdManSetAlarm(20000000);
#endif
    while (1) {
        if (func_0000222C() != 0) {
            while (sceUmdManLPNAssertWakeup() != 0)
                ;
            drive->unk10 = 0x10;
            drive->unkC = 0x20;
        }
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
#if FW_VERSION == 102
            sceAtaWaitBusBusyIE();
#endif
            ret = 0x802110B1;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
#if FW_VERSION == 102
        ret = func_00009298(drive, &cmd, buf);
#else
        ret = sceUmdExecReadUMDStructureCmd(drive, &cmd, buf);
#endif
        if (ret == 0) {
            if ((s8)buf[4] < 0)
                break;
        } else if (ret == 0xC021A004) {
#if FW_VERSION == 102
            ret = 0x802110B1;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(intr);
            sceUmdManCancelAlarm(alarm);
            return ret;
#else
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x802110B1;
            sceKernelCpuResumeIntr(intr);
            continue;
#endif
        } else if (ret == 0x8021100F) {
            sceKernelDelayThread(100);
            func_00009154(drive, drive->sense, 18);
            key = drive->sense[2] & 0xF;
            if (key == 9 && drive->sense[12] == 5) {
                ret = 0x80210001;
                intr = sceKernelCpuSuspendIntr();
                D_0000EB10 = ret;
                sceKernelCpuResumeIntr(intr);
                sceUmdManCancelAlarm(alarm);
                return ret;
            }
            if (unlikely((key == 2 && drive->sense[12] == 0x3A) || func_0000222C() == 0)) {
                drive->unk10 = 0x20;
                drive->unkC = 0x10;
                intr = sceKernelCpuSuspendIntr();
                D_0000EB10 = 0x80210003;
                sceKernelCpuResumeIntr(intr);
                sceUmdManCancelAlarm(alarm);
                return 0x802110A0;
            }
        }
        if (sceUmd_3CE40626() == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            sceUmdManCancelAlarm(alarm);
            return 0x802110A0;
        }
        sceKernelDelayThread(10000);
    }
    sceUmdManCancelAlarm(alarm);
    D_0000EA80.partVersion = buf[4] & 0xF;
    D_0000EA80.bookType = buf[4] >> 4;
    D_0000EA80.trackPath = (buf[6] >> 4) & 1;
    D_0000EA80.density = buf[7];
    D_0000EA80.numLayers = (buf[6] >> 5) & 3;
    D_0000EA80.unk6C = ((s8)buf[17] & 0xFF) | (buf[22] << 8);
    if (D_0000EA80.numLayers != 0) {
        s32 start1;

        if (D_0000EA80.trackPath != 0) {
            s32 last0;
            s32 last1;

            alloc.unk6 = 4;
            alloc.unk0 = 0;
            alloc.unk4 = 0;
            last0 = GET24(buf, 17);
            start1 = ~last0 & 0xFFFFFF;
            last1 = GET24(buf, 13);
            D_0000EA80.unk70 = last0 - 0x30000;
            D_0000EA80.unk74 = D_0000EA80.unk70 + (last1 - start1) - 1;
        } else {
            s32 last0;

            alloc.unk6 = 2;
            alloc.unk0 = 0;
            alloc.unk4 = 0;
            last0 = GET24(buf, 13);
            start1 = ~last0 & 0xFFFFFF;
            D_0000EA80.unk70 = last0 - 0x30000;
            D_0000EA80.unk74 = D_0000EA80.unk70 + (last0 - start1) - 1;
        }
    } else {
        alloc.unk6 = 1;
        alloc.unk0 = 0;
        alloc.unk4 = 0;
        D_0000EA80.unk70 = D_0000EA80.unk74 = GET24(buf, 13) - 0x30000;
    }
    alarm = sceUmdManSetAlarm(28000000);
    while (1) {
        if (func_0000222C() == 0) {
            while (sceUmdManLPNNegateWakeup() != 0)
                ;
            err = 0x802110A0;
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x80210003;
            sceKernelCpuResumeIntr(intr);
            ret = err;
            break;
        }
        while (sceUmdManLPNAssertWakeup() != 0)
            ;
        drive->unk10 = 0x10;
        drive->unkC = 0x20;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            err = 0x802110B1;
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x8001006E;
            sceKernelCpuResumeIntr(intr);
            ret = err;
            break;
        }
        ret = sceUmdExecAllocateFromReadCmd(drive, &alloc);
        if (ret == 0) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0;
            sceKernelCpuResumeIntr(intr);
            break;
        }
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 18);
            if ((drive->sense[2] & 0xF) == 9 && drive->sense[12] == 5) {
                err = 0x80210001;
                intr = sceKernelCpuSuspendIntr();
                D_0000EB10 = 0x80210001;
                sceKernelCpuResumeIntr(intr);
                ret = err;
                break;
            }
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00004738(s32 driveNo) {
    SceUmdDrive *drv;
    s32 ret;
    s32 alarm;
    s32 intr;
    s32 key;
    u8 stat;

    sceUmd_0F7E578A();
    if (func_00001968() == 0) {
        drv = sceUmdManStart(0);
        if (drv == NULL) {
            intr = sceKernelCpuSuspendIntr();
            ret = 0x8021100B;
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceAtaScanDevice(drv->ataDrive);
        sceAtaSelectDevice(drv->ataDrive->driveId);
        ret = sceUmdManSPKStartStep0();
        if (ret != 0) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0xC021A007;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
    }
    sceAta_driver_C144826E(sceUmdManRandTranslationReply);
    drv = sceUmdManGetUmdDrive(0);
    for (;;) {
        sceUmdManSPKStopCmd();
        ret = sceKernelPollSema(drv->semaId, 1);
        if (ret == 0) {
            break;
        }
        sceKernelDelayThread(100);
    }
    sceKernelSignalSema(drv->semaId, 1);
    sceAtaDoSoftResetBit();
    alarm = sceUmdManSetAlarm(5000000);
#if FW_VERSION == 102
    sceAtaWaitBusBusyIE();
#endif
    for (;;) {
        memset(drv->sense, 0, 18);
        sceKernelDelayThread(50000);
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
#if FW_VERSION == 102
            sceAtaWaitBusBusyIE();
#endif
            alarm = sceUmdManSetAlarm(500000);
        }
        ret = func_00001894(drv);
#if FW_VERSION == 102
        if (ret == 0x80210003 || ret == 0x802110A0 || ret == 0x802110A1) {
#else
        if (ret == 0x80210003 || ret == 0x802110A0 || ret == 0x80010016 || ret == 0x802110A1) {
            if (ret == 0x80010016) {
                func_000019DC(0);
                sceUmdMan_driver_7E2A680C(0x40);
            }
#endif
            ret = 0;
            drv->unk10 = 0x20;
            drv->unkC = 0x10;
            break;
        }
        sceKernelDelayThread(50000);
        func_00009154(drv, drv->sense, 18);
        stat = *(volatile u8 *)0xBD70000E;
        key = drv->sense[2] & 0xF;
        if (key == 2 && *(u16 *)&drv->sense[12] == 0x23A && (stat & 0x80) == 0) {
            ret = 0;
            drv->unk10 = 0x20;
            drv->unkC = 0x10;
            break;
        }
        if (func_0000222C() != 0) {
            drv->unk10 = 0x10;
            drv->unkC = 0x20;
            ret = 0;
            while (sceUmdAssertLeptonWakeup() != 0)
                ;
            break;
        }
        if (sceUmd_3CE40626() == 1) {
            drv->unk10 = 0x10;
            drv->unkC = 0x20;
            ret = 0x80211017;
            break;
        }
        if (sceUmd_3CE40626() == 3 || sceUmd_3CE40626() == 4) {
            ret = 0x80211017;
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    sceAtaDoSoftResetBit();
    if (func_00001968() == 0) {
        ret = sceUmdManSPKStartStep0();
        if (ret != 0) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0xC021A007;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceUmdManLPNSetVersion(drv);
        func_000019DC(1);
    }
    return ret;
}

s32 func_00004A74(u32 driveNo) {
    u8 sense[0x20];
    SceUmdDrive *drive;
    s32 ret;
    s32 alarm;
    s32 intr;
    s32 key;
    s32 asc;
#if FW_VERSION == 102
    s32 count = 0;
#endif

    sceUmd_0F7E578A();
    if (func_00001968() == 0) {
        drive = sceUmdManStart(0);
        if (drive == NULL) {
            intr = sceKernelCpuSuspendIntr();
            ret = 0x8021100B;
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(drive->ataDrive->driveId);
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
    }
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL || drive->ataDrive == NULL) {
        return 0x80010016;
    }
    for (;;) {
        sceUmdManSPKStopCmd();
        ret = sceKernelPollSema(drive->semaId, 1);
        if (ret == 0) {
            break;
        }
        sceKernelDelayThread(100);
    }
    sceKernelSignalSema(drive->semaId, 1);
    sceAtaDoSoftResetBit();
#if FW_VERSION == 102
    sceAtaWaitBusBusyIE();
#endif
    while (sceUmdAssertLeptonWakeup() != 0)
        ;
    sceKernelDelayThread(10000);
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        memset(sense, 0, 18);
        if (sceUmd_3CE40626() == 0) {
            ret = 0x802110A0;
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            break;
        }
        if (sceUmd_3CE40626() == 3 || sceUmd_3CE40626() == 4) {
            ret = 0x80211017;
            break;
        }
        sceKernelDelayThread(50000);
#if FW_VERSION == 102
        if (sceUmdManGetCommandTimerFlag() == 1 || count > 50) {
            if (count > 50) {
                sceAtaExecPSPResetCmd(drive->ataDrive, 0x41);
                count = 0;
                sceUmdManCancelAlarm(alarm);
            }
            sceAtaDoSoftResetBit();
            sceAtaWaitBusBusyIE();
            alarm = sceUmdManSetAlarm(5000000);
        }
#else
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(5000000);
        }
#endif
        func_00001894(drive);
        sceKernelDelayThread(50000);
        func_00009154(drive, sense, 18);
        key = sense[2] & 0xF;
        asc = sense[12];
        if (key == 9 && asc == 5) {
            ret = 0x80211009;
            break;
        }
        if (key == 4 && asc == 8) {
            ret = 0x80211017;
            break;
        }
        if (key == 2) {
            if (asc == 0x3A || asc == 4) {
                if (unlikely(func_0000222C() == 0)) {
                    while (sceUmdManLPNNegateWakeup() != 0)
                        ;
                    ret = 0x802110A0;
                    drive->unk10 = 0x20;
                    drive->unkC = 0x10;
                    break;
                }
                while (sceUmdAssertLeptonWakeup() != 0)
                    ;
                drive->unk10 = 0x10;
                drive->unkC = 0x20;
#if FW_VERSION == 102
                count++;
#endif
                sceKernelDelayThread(50000);
                continue;
            }
        }
        ret = 0;
        break;
    }
    sceUmdManCancelAlarm(alarm);
    sceAtaDoSoftResetBit();
#if FW_VERSION == 102
    sceAtaWaitBusBusyIE();
#endif
    if (func_00001968() == 0) {
        ret = sceUmdManSPKStartStep0();
        if (ret != 0) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0xC021A007;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceUmdManLPNSetVersion(drive);
        func_000019DC(1);
    }
    return ret;
}

s32 func_00004DF4(void) {
    SceUmdDrive *drv;
    s8 unit = -1;
    s32 ret;

    sceKernelWaitSema(D_0000EB40, 1, NULL);
    if (func_00001968() == 0) {
        drv = sceUmdManStart(0);
        if (drv == NULL) {
            ret = 0x8021100B;
            set_umd_err_3188(ret);
            goto fail;
        }
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x40);
        sceAtaSetIntrFlag(1);
#if FW_VERSION == 103
        sceAtaDoSoftResetBit();
#endif
        sceAtaScanDevice(drv->ataDrive);
        sceAtaSelectDevice(drv->ataDrive->driveId);
        ret = sceUmdManSPKStartStep0();
        if (ret != 0) {
            set_umd_err_3188(0xC021A007);
            goto fail;
        }
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
        drv = sceUmdManGetUmdDrive(0);
        ret = func_00003800(0);
        if (ret != 0) {
            set_umd_err_3188(ret);
            goto fail;
        }
        sceUmdManLPNSetVersion(drv);
        func_000019DC(1);
        unit = drv->ataDrive->driveId;
    } else {
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x40);
        sceAtaSetIntrFlag(1);
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
        drv = sceUmdManGetUmdDrive(0);
        ret = func_00003800(0);
        if (ret != 0) {
            set_umd_err_3188(ret);
            goto fail;
        }
        unit = drv->ataDrive->driveId;
    }
    if (func_0000222C() != 0) {
        drv->unk10 = 0x10;
        drv->unkC = 0x20;
        while (sceUmdManLPNAssertWakeup() != 0) {
        }
    } else {
        drv->unk10 = 0x20;
        ret = 0x802110A0;
        set_umd_err_3188(ret);
        while (sceUmdManLPNNegateWakeup() != 0) {
        }
        goto fail;
    }
    if (drv->unk10 == 0x20) {
        ret = 0x802110A0;
        set_umd_err_3188(ret);
        goto fail;
    }
    if (unlikely(sceUmd_3CE40626() == 3 || sceUmd_3CE40626() == 4)) {
        ret = 0x80211017;
        set_umd_err_3188(ret);
    }
#if FW_VERSION == 103
    sceKernelDelayThread(100);
#endif
    ret = func_00003994();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto fail;
    }
#if FW_VERSION == 103
    sceKernelDelayThread(100);
#endif
    ret = sceUmdManSPKStartStep1();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto fail;
    }
#if FW_VERSION == 103
    sceKernelDelayThread(100);
#endif
    ret = sceUmdManSPKStartStep2();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto fail;
    }
#if FW_VERSION == 103
    sceKernelDelayThread(100);
#endif
    ret = sceUmdManSPKStartStep3();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto fail;
    }
#if FW_VERSION == 103
    sceKernelDelayThread(100);
#endif
#if FW_VERSION == 102
    ret = sceUmdManSPKStartStep4(sceUmdManGetUmdDrive(0), 0, 2, 1, 0x16, 0);
#else
    ret = sceUmdManSPKStartStep4(sceUmdManGetUmdDrive(0), 0, 8, 1, 0x10, 0);
#endif
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto fail;
    }
#if FW_VERSION == 103
    sceKernelDelayThread(100);
#endif
    ret = sceUmdManSPKStartStep5();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto fail;
    }
    func_00002D1C();
    drv = sceUmdManGetUmdDrive(0);
    ret = func_00001564(drv);
    set_umd_err_3188(ret);
    func_000019DC(1);
#if FW_VERSION == 103
    goto cleanup;
#endif

fail:
#if FW_VERSION == 103
    sceUmdManStop(0);
    func_000019DC(0);
cleanup:
#endif
    sceAtaClearDriveStat(unit, 0x40);
    sceAtaSetDriveStat(unit, 0x10);
    sceUmdMan_driver_7E2A680C(2);
    sceKernelSignalSema(D_0000EB40, 1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00003E58(s32 driveNo) {
    s32 ret;
    SceUmdDrive *drv;
    s32 alarm;
    s32 intr;

    if (func_00001968() == 0) {
        drv = sceUmdManStart(0);
        if (drv == NULL) {
            intr = sceKernelCpuSuspendIntr();
            ret = 0x8021100B;
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceAtaScanDevice(drv->ataDrive);
        sceAtaSelectDevice(drv->ataDrive->driveId);
        ret = sceUmdManSPKStartStep0();
        if (ret != 0) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0xC021A007;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
        drv = sceUmdManGetUmdDrive(0);
        sceUmdManLPNSetVersion(drv);
        func_000019DC(1);
    } else {
        drv = sceUmdManGetUmdDrive(driveNo);
    }
    for (;;) {
        sceUmdManSPKStopCmd();
        ret = sceKernelPollSema(drv->semaId, 1);
        if (ret == 0) {
            break;
        }
        sceKernelDelayThread(100);
    }
    sceKernelSignalSema(drv->semaId, 1);
    sceKernelDelayThread(10000);
    sceAtaDoSoftResetBit();
    sceKernelDelayThread(10000);
    alarm = sceUmdManSetAlarm(28000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x80211007;
            break;
        }
        ret = sceUmdManCheckDeviceReady(drv);
        if (ret == (s32)0x8021100F) {
            ret = sceUmdExecReqSenseCmd(drv, drv->sense, 0x12);
            if (ret == 0 && (drv->sense[2] & 0xF) == 2 && *(u16 *)&drv->sense[12] == 0x23A) {
                ((u32 *)drv)[4] = 0x20;
                ((u32 *)drv)[3] = 0x10;
                break;
            }
        }
        if (func_0000222C() != 0) {
            ((u32 *)drv)[4] = 0x10;
            ((u32 *)drv)[3] = 0x20;
            ret = 0x5000;
            break;
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}

s32 func_00004084(u32 driveNo) {
    SceUmdDrive *drive;
    s32 ret;
    s32 intr;
    u8 unused[0x20];

    if (func_00001968() == 0) {
        drive = sceUmdManStart(0);
        if (drive == NULL) {
            intr = sceKernelCpuSuspendIntr();
            ret = 0x8021100B;
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(drive->ataDrive->driveId);
        ret = sceUmdManSPKStartStep0();
        if (ret != 0) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0xC021A007;
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
        drive = sceUmdManGetUmdDrive(0);
        sceUmdManLPNSetVersion(drive);
        func_000019DC(1);
    } else {
        drive = sceUmdManGetUmdDrive(driveNo);
        if (drive == NULL || drive->ataDrive == NULL) {
            return 0x80010016;
        }
    }
    while (1) {
        sceUmdManSPKStopCmd();
        ret = sceKernelPollSema(drive->semaId, 1);
        if (ret == 0) {
            break;
        }
        sceKernelDelayThread(1000);
    }
    sceKernelSignalSema(drive->semaId, 1);
    sceKernelDelayThread(10000);
    sceAtaDoSoftResetBit();
    sceKernelDelayThread(10000);
    return ret;
}

s32 func_000041E0(void) {
    SceUmdDrive *drv;
    s8 unit = -1;
    s32 ret = 0;

    sceKernelWaitSema(D_0000EB40, 1, NULL);
    if (func_00001968() == 1) {
        set_umd_err_3188(0);
        goto cleanup;
    }
    drv = sceUmdManStart(0);
    if (drv == NULL) {
        ret = 0x8021100B;
        set_umd_err_3188(ret);
        goto cleanup;
    }
    sceAtaScanDevice(drv->ataDrive);
    sceAtaSelectDevice(drv->ataDrive->driveId);
    ret = sceUmdManSPKStartStep0();
    if (ret != 0) {
        set_umd_err_3188(0xC021A007);
        goto cleanup;
    }
    sceAta_driver_C144826E(sceUmdManRandTranslationReply);
    drv = sceUmdManGetUmdDrive(0);
    ret = func_00003800(0);
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
    sceUmdManLPNSetVersion(drv);
    func_000019DC(1);
    unit = drv->ataDrive->driveId;
    sceAtaClearDriveStat(unit, 0x10);
    sceAtaSetDriveStat(unit, 0x40);
    sceAtaSetIntrFlag(1);
    if (func_0000222C() != 0) {
        ((u32 *)drv)[4] = 0x10;
        ((u32 *)drv)[3] = 0x20;
        while (sceUmdManLPNAssertWakeup() != 0) {
        }
    } else {
        ((u32 *)drv)[4] = 0x20;
        ret = 0x802110A0;
        set_umd_err_3188(ret);
        while (sceUmdManLPNNegateWakeup() != 0) {
        }
        goto cleanup;
    }
    if (((u32 *)drv)[4] == 0x20) {
        ret = 0x802110A0;
        set_umd_err_3188(ret);
        goto cleanup;
    }
    ret = func_00003994();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
    ret = sceUmdManSPKStartStep1();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
    ret = sceUmdManSPKStartStep2();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
    ret = sceUmdManSPKStartStep3();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
    ret = sceUmdManSPKStartStep4(sceUmdManGetUmdDrive(0), 0, 2, 1, 0x16, 0);
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
    ret = sceUmdManSPKStartStep5();
    if (ret != 0) {
        set_umd_err_3188(ret);
        goto cleanup;
    }
    func_00002D1C();
    ret = func_00001564(sceUmdManGetUmdDrive(0));
    set_umd_err_3188(ret);
    func_000019DC(1);

cleanup:
    sceAtaClearDriveStat(unit, 0x40);
    sceAtaSetDriveStat(unit, 0x10);
    sceUmdMan_driver_7E2A680C(2);
    sceKernelSignalSema(D_0000EB40, 1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_0000452C(void) {
    SceUmdDrive *drv;
    s8 unit = -1;
    s32 ret;
    s32 intr;

    sceKernelWaitSema(D_0000EB40, 1, NULL);
    if (func_00001968() == 0) {
        drv = sceUmdManStart(0);
        if (drv == NULL) {
            intr = sceKernelCpuSuspendIntr();
            ret = 0x8021100B;
            D_0000EB10 = ret;
            sceKernelCpuResumeIntr(intr);
            goto cleanup;
        }
        sceAtaScanDevice(drv->ataDrive);
        sceAtaSelectDevice(drv->ataDrive->driveId);
        ret = sceUmdManSPKStartStep0();
        if (ret != 0) {
            intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0xA007;
            sceKernelCpuResumeIntr(intr);
            goto cleanup;
        }
        sceUmdManLPNSetVersion(drv);
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
        func_000019DC(1);
    }
    drv = sceUmdManGetUmdDrive(0);
    unit = drv->ataDrive->driveId;
    sceAta_driver_C144826E(sceUmdManRandTranslationReply);
    sceAtaClearDriveStat(unit, 0x10);
    sceAtaSetDriveStat(unit, 0x40);
    if (func_0000222C() != 0) {
        ((u32 *)drv)[4] = 0x10;
        ((u32 *)drv)[3] = 0x20;
        while (sceUmdManLPNAssertWakeup() != 0) {
        }
    } else {
        ((u32 *)drv)[4] = 0x20;
        while (sceUmdManLPNNegateWakeup() != 0) {
        }
        ret = 0x802110A0;
        goto cleanup;
    }
    ret = func_00003800(unit);
    if (ret == 0) {
        if (((u32 *)drv)[4] == 0x20) {
            ret = 0x802110A0;
            goto cleanup;
        }
        intr = sceKernelCpuSuspendIntr();
        D_0000EB10 = 0;
        sceKernelCpuResumeIntr(intr);
    }
cleanup:
    sceAtaClearDriveStat(unit, 0x40);
    sceAtaSetDriveStat(unit, 0x10);
    sceUmdMan_driver_7E2A680C(2);
    func_000019DC(1);
    sceKernelSignalSema(D_0000EB40, 1);
    return ret;
}
#endif

#if FW_VERSION < 103
s32 func_00004720(void) {
    SceUmdDrive *drv;
    s8 unit;
    s32 ret;
    s32 intr;

    sceKernelWaitSema(D_0000EB40, 1, NULL);
    unit = sceUmdManGetUmdDrive(0)->ataDrive->driveId;
    sceAtaSetDriveStat(unit, 0x40);
    sceAtaClearDriveStat(unit, 0x10);
    ret = func_00003994();
    if (ret != 0) {
        goto done;
    }
    ret = sceUmdManSPKStartStep1();
    if (ret != 0) {
        goto done;
    }
    ret = sceUmdManSPKStartStep2();
    if (ret != 0) {
        goto done;
    }
    ret = sceUmdManSPKStartStep3();
    if (ret != 0) {
        goto done;
    }
    drv = sceUmdManGetUmdDrive(0);
    ret = sceUmdManSPKStartStep4(drv, 0, 2, 1, 0x16, 0);
    if (ret != 0) {
        goto done;
    }
    ret = sceUmdManSPKStartStep5();
done:
    if (__builtin_expect(ret != 0, 0)) {
        intr = sceKernelCpuSuspendIntr();
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            D_0000EB10 = 0x80210003;
        } else {
            D_0000EB10 = ret;
        }
        sceKernelCpuResumeIntr(intr);
    } else {
        intr = sceKernelCpuSuspendIntr();
        D_0000EB10 = 0;
        sceKernelCpuResumeIntr(intr);
    }
    sceAtaClearDriveStat(unit, 0x40);
    sceAtaSetDriveStat(unit, 0x10);
    sceUmdMan_driver_7E2A680C(2);
    sceKernelSignalSema(D_0000EB40, 1);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_00004720(void) {
    SceUmdDrive *drv;
    s8 unit;
    s32 ret;
    s32 intr;

    sceKernelWaitSema(D_0000EB40, 1, NULL);
    unit = sceUmdManGetUmdDrive(0)->ataDrive->driveId;
    sceAtaSetDriveStat(unit, 0x40);
    sceAtaClearDriveStat(unit, 0x10);
    sceKernelDelayThread(100);
    ret = func_00003994();
    if (ret != 0) {
        goto done;
    }
    ret = sceUmdManSPKStartStep1();
    if (ret != 0) {
        goto done;
    }
    ret = sceUmdManSPKStartStep2();
    if (ret != 0) {
        goto done;
    }
    ret = sceUmdManSPKStartStep3();
    if (ret != 0) {
        goto done;
    }
    drv = sceUmdManGetUmdDrive(0);
    ret = sceUmdManSPKStartStep4(drv, 0, 8, 1, 0x10, 0);
    if (ret != 0) {
        goto done;
    }
    ret = sceUmdManSPKStartStep5();
done:
    if (__builtin_expect(ret != 0, 0)) {
        intr = sceKernelCpuSuspendIntr();
        if (ret == (s32)0x802110A0 || ret == (s32)0x802110A1) {
            D_0000EB10 = 0x80210003;
        } else {
            D_0000EB10 = ret;
        }
        sceKernelCpuResumeIntr(intr);
    } else {
        intr = sceKernelCpuSuspendIntr();
        D_0000EB10 = 0;
        sceKernelCpuResumeIntr(intr);
    }
    sceAtaClearDriveStat(unit, 0x40);
    sceAtaSetDriveStat(unit, 0x10);
    sceUmdMan_driver_7E2A680C(2);
    sceKernelSignalSema(D_0000EB40, 1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00004890(s32 driveNo) {
    SceUmdDrive *drive;
    SceUID alarm;
    s32 ret;

    if (func_00001968() == 0) {
        sceAtaClearDriveStat(0, 0x10);
        sceAtaSetDriveStat(0, 0x40);
        drive = sceUmdManStart(driveNo);
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(*(s8 *)drive->ataDrive);
        sceAta_driver_C144826E(sceUmdManRandTranslationReply);
        sceAtaClearDriveStat(0, 0x40);
        sceAtaSetDriveStat(0, 0x10);
        func_000019DC(1);
    }
    drive = sceUmdManGetUmdDrive(driveNo);
    alarm = sceUmdManSetAlarm(60000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            s32 intr = sceKernelCpuSuspendIntr();
            D_0000EB10 = 0x8001006E;
            sceKernelCpuResumeIntr(intr);
            ret = 0xC021A004;
            break;
        }
        ret = func_000012D4(drive);
        if (ret == 0) {
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceUmdManRandTranslationReply(SceUmdDrive *drive, s32 a1, void *a2)
{
    s32 ret = 0;
    u32 t = func_00001FD0(a1);

    if (t == 1) {
        func_000057A0(a1, drive, a2);
    } else if (t == 8) {
        ret = func_00004BB4(a1, drive, a2);
    } else if (t == 2) {
        ret = func_00004C0C(a1, drive, a2);
    } else if (t == 4) {
        ret = func_00004B24(a1, drive, a2);
    } else if (t != 0x10) {
        return 0x8021101D;
    }
    return ret;
}
#else
s32 func_00001E94(void) {
    s32 temp_s0;

    temp_s0 = func_00007B48();
    return func_00007B34() - temp_s0;
}

void func_00001EC0(void) {
    func_00007C78();
}

s32 sceUmdManGetBootFrom(void) {
    return D_00012BDC;
}
#endif

#if FW_VERSION >= 271
void sceUmdMan_driver_528503B3(void) {
    sceAta_driver_BE07B3A7();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00001EE8);

u32 func_00001FD0(s32 cmd) {
    u32 i;

    if (cmd >= 0xF0) {
        for (i = 0; i < UMD_VCMD_TABLE_NUM; i++) {
            if (D_00010D68[i].cmd == cmd)
                return D_00010D68[i].protocol;
        }
    } else {
        for (i = 0; i < UMD_CMD_TABLE_NUM; i++) {
            if (D_00010C90[i].cmd == cmd)
                return D_00010C90[i].protocol;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/umdman", func_00002050);

INCLUDE_ASM("nonmatchings/umdman", func_00002100);

INCLUDE_ASM("nonmatchings/umdman", func_00002178);

INCLUDE_ASM("nonmatchings/umdman", func_00002348);

INCLUDE_ASM("nonmatchings/umdman", func_0000239C);

INCLUDE_ASM("nonmatchings/umdman", func_000023D0);

INCLUDE_ASM("nonmatchings/umdman", func_00002404);

INCLUDE_ASM("nonmatchings/umdman", func_00002430);

INCLUDE_ASM("nonmatchings/umdman", func_00002480);

INCLUDE_ASM("nonmatchings/umdman", func_000024E8);

INCLUDE_ASM("nonmatchings/umdman", func_00002548);

INCLUDE_ASM("nonmatchings/umdman", func_0000259C);

INCLUDE_ASM("nonmatchings/umdman", func_000025F8);

INCLUDE_ASM("nonmatchings/umdman", func_0000275C);

INCLUDE_ASM("nonmatchings/umdman", func_00002790);

INCLUDE_ASM("nonmatchings/umdman", func_000027F8);

INCLUDE_ASM("nonmatchings/umdman", func_00002884);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00010C90);

INCLUDE_RODATA("nonmatchings/umdman", D_00010D68);

INCLUDE_RODATA("nonmatchings/umdman", D_00010E10);

INCLUDE_RODATA("nonmatchings/umdman", D_00010E28);

INCLUDE_ASM("nonmatchings/umdman", func_00002050);

INCLUDE_ASM("nonmatchings/umdman", func_00002100);

INCLUDE_ASM("nonmatchings/umdman", func_00002178);

s32 func_00002358(SceUmdDrive *drive, SceUmdModeParam *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x55;
    ret = 0;
    drive->cmd->buf[1] = param->unk0;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param->size >> 8;
    drive->cmd->buf[8] = param->size;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000242C(SceUmdDrive *drive, u32 size) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL)
        goto end;
        drive->cmd->buf[0] = 0xBD;
        ret = 0;
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[2] = 0;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = 0;
        drive->cmd->buf[5] = 0;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = 0;
        drive->cmd->buf[8] = size >> 8;
        drive->cmd->buf[9] = size;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
end:
    return ret;
}

s32 func_000024E4(SceUmdDrive *drive, u32 size) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL)
        goto end;
        drive->cmd->buf[0] = 0x23;
        ret = 0;
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[2] = 0;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = 0;
        drive->cmd->buf[5] = 0;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = size >> 8;
        drive->cmd->buf[8] = size;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
end:
    return ret;
}

s32 func_000025A0(SceUmdDrive *drive, u32 size) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL)
        goto end;
        drive->cmd->buf[0] = 3;
        ret = 0;
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[2] = 0;
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = size;
        drive->cmd->buf[5] = 0;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = 0;
        drive->cmd->buf[8] = 0;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
end:
    return ret;
}

s32 func_00002654(SceUmdDrive *drive, u8 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x12;
    ret = 0;
    drive->cmd->buf[1] = param[0];
    drive->cmd->buf[2] = param[1];
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = param[2];
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = 0;
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_00002724(SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x46;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[4];
    drive->cmd->buf[2] = param[1] >> 8;
    drive->cmd->buf[3] = param[1];
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param[0] >> 8;
    drive->cmd->buf[8] = param[0];
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_00002800(SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x4A;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[3] & 1;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = ((u8 *)param)[2];
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param[0] >> 8;
    drive->cmd->buf[8] = param[0];
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_000028D8(SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0xB6;
    ret = 0;
    drive->cmd->buf[1] = 0;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = 0;
    drive->cmd->buf[8] = ((u8 *)param)[1];
    drive->cmd->buf[9] = param[3] >> 8;
    drive->cmd->buf[10] = param[3];
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_000029AC(SceUmdDrive *drive, SceUmdModeParam *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0x5A;
    ret = 0;
    drive->cmd->buf[1] = param->unk0;
    drive->cmd->buf[2] = param->pageCode;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param->size >> 8;
    drive->cmd->buf[8] = param->size;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", func_00002A84);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_00002D30);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/umdman", func_00002F0C);

INCLUDE_ASM("nonmatchings/umdman", func_00002FEC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00002D00(s32 op, SceUmdDrive *drive) {
    s32 i;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL)
        return 0x80010016;
    drive->cmd->buf[0] = op;
    for (i = 1; i < 12; i++)
        drive->cmd->buf[i] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00002D54);

s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(3, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 3, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(27, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 27, param);
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(18, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 18, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
            }
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecRead10Cmd);

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecReadMKICmd);

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecTestCmd);

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecAllocateFromReadCmd);

s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(cmd, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, cmd, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(90, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 90, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(85, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 85, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(74, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 74, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[0]);
            }
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(189, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 189, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(0x1E, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x1E, &param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(52, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 52, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecReadUMDStructureCmd);

s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(242, drive);
    if (ret != 0)
        goto end;
    {
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->byteLimit = sceAtaGetByteLimitCount(param[2]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF2, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(244, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive == NULL)
            goto end;
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)sceAtaGetByteLimitCount(size), 0, 0, 0xF4, &len);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(0xF7, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF7, &length);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0 || param[6] == 0)
        goto end;
    ret = func_00005358(246, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 246, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(248, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 248, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(243, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 243, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    ret = func_00005024(drive);
    if (ret != 0)
        return ret;
    ret = func_00005358(0x2B, drive);
    if (ret != 0)
        goto end;
    {
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x2B, &lba);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005050(drive, ret);
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecGetErrorLogCmd);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecSetCDSpeedCmd);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/umdman", func_00004CEC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecSetStreamingCmd);

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecAdjustDataCmd);

s32 func_00005024(SceUmdDrive *drive) {
    if (drive == NULL)
        return 0x80010016;
    sceSysregAtaBusClockEnable();
    return 0;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 300) || (FW_VERSION >= 301 && FW_VERSION < 310)
s32 func_00005050(SceUmdDrive *drive, s32 ret) {
    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive()) {
        if (ret == 0x80010074 || ret == 0x80210001)
            goto reset;
    } else {
        if (ret == 0x802110D0 || ret == 0x80010074 || ret == 0x80210001)
            goto reset;
    }
    goto done;
reset:
    sceAtaWaitBusBusyIE();
    (void)*(volatile u8 *)0xBD70000E;
    sceAtaDoSoftResetBit();
done:
    sceSysregAtaBusClockDisable();
    return 0;
}
#endif

#if FW_VERSION == 300 || FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/umdman", func_00005050);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000510C);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecReadDiscInfoCmd);

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecGetConfigurationCmd);

INCLUDE_ASM("nonmatchings/umdman", sceUmdManExecAtaCmd);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_00005444);

INCLUDE_ASM("nonmatchings/umdman", func_00005574);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00005358);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/umdman", D_00010C90);

INCLUDE_RODATA("nonmatchings/umdman", D_00010D68);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_000053F0);

INCLUDE_ASM("nonmatchings/umdman", func_000055F4);

INCLUDE_ASM("nonmatchings/umdman", func_000057C0);

INCLUDE_ASM("nonmatchings/umdman", func_00005828);

s32 func_000058D8(void) {
    __asm__ volatile("sync");
    if (*(volatile u32 *)0xBDF00008 == 0) {
        *(volatile u32 *)0xBDF00008 |= 1;
        __asm__ volatile("sync");
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000590C);

INCLUDE_ASM("nonmatchings/umdman", func_0000599C);

INCLUDE_ASM("nonmatchings/umdman", func_00005AC0);

INCLUDE_ASM("nonmatchings/umdman", func_00005B6C);

u32 func_00005BD0(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF0001C;
    __asm__ volatile("sync");
    if (v & 1)
        return 1;
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_00005BE8);

INCLUDE_ASM("nonmatchings/umdman", func_00005CBC);

INCLUDE_ASM("nonmatchings/umdman", func_00005DCC);

void func_00005F0C(u32 *out) {
    __asm__ volatile("sync");
    *out = *(volatile u32 *)0xBDF00020;
    __asm__ volatile("sync");
}

INCLUDE_ASM("nonmatchings/umdman", func_00005F2C);

INCLUDE_ASM("nonmatchings/umdman", func_0000606C);

INCLUDE_ASM("nonmatchings/umdman", func_0000617C);

s32 func_00006250(s32 *p) {
    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_000062B0);

INCLUDE_ASM("nonmatchings/umdman", func_00006384);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/umdman", func_00006CF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/umdman", func_0000643C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_000065E8);

INCLUDE_ASM("nonmatchings/umdman", func_00006874);

INCLUDE_ASM("nonmatchings/umdman", func_000068F8);

INCLUDE_ASM("nonmatchings/umdman", func_000069A8);

INCLUDE_ASM("nonmatchings/umdman", func_00006A68);

INCLUDE_ASM("nonmatchings/umdman", func_00006C50);

s32 func_00006CE0(void) {
    u8 reply[0x10];
    s32 ret;

    func_0000745C(0xF0003);
    ret = func_0000599C(0xB);
    if (ret != 0)
        return ret;
    return func_00005B6C(0xB, reply, 0);
}

M2C_UNK *func_00006D30(void) {
    return &D_00011A80;
}

M2C_UNK *func_00006D3C(void) {
    return &D_00012C40;
}

s32 func_00006D48(void) {
    return 0;
}

s32 func_00006D50(void) {
    return 0;
}

s32 func_00006D58(void) {
    return 0;
}

M2C_UNK *func_00006D60(void) {
    return &D_00012C80;
}

INCLUDE_ASM("nonmatchings/umdman", func_00006D6C);

INCLUDE_ASM("nonmatchings/umdman", func_00006D78);

void func_00007148(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00012CD0 |= arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

INCLUDE_ASM("nonmatchings/umdman", func_00007184);

s32 func_000072E0(void) {
    s32 var_v0;

    sceKernelDisableSubIntr(6, 1);
    sceKernelDisableSubIntr(6, 2);
    sceKernelDisableSubIntr(6, 3);
    sceKernelDisableSubIntr(6, 4);
    sceKernelDisableSubIntr(6, 5);
    sceKernelDisableSubIntr(6, 6);
    sceKernelDisableSubIntr(6, 7);
    var_v0 = sceKernelReleaseSubIntrHandler(6, 1);
    if (var_v0 >= 0) {
        var_v0 = sceKernelReleaseSubIntrHandler(6, 2);
        if (var_v0 >= 0) {
            var_v0 = sceKernelReleaseSubIntrHandler(6, 3);
            if (var_v0 >= 0) {
                var_v0 = sceKernelReleaseSubIntrHandler(6, 4);
                if (var_v0 >= 0) {
                    var_v0 = sceKernelReleaseSubIntrHandler(6, 5);
                    if (var_v0 >= 0) {
                        var_v0 = sceKernelReleaseSubIntrHandler(6, 6);
                        if (var_v0 >= 0) {
                            var_v0 = __builtin_allegrex_min(sceKernelReleaseSubIntrHandler(6, 7), 0);
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

s32 func_000073D4(s32 unused, s32 *arg) {
    void *sp0;
    u32 sp4;
    s32 temp_a1;

    func_0000590C(&sp0);
    temp_a1 = *arg;
    if ((((temp_a1 == 8) | (temp_a1 == 0xA)) != 0) || ((u32) (temp_a1 - 6) >= 2U)) {

    } else if (func_0000599C(0xC) != 0) {
        func_0000590C(&sp4);
    }
    sceKernelSetEventFlag(D_00012C00, 0x400U);
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000745C);

s32 func_00007480(void) {
    u8 buf[0x10];
    s32 ret = 0;

    if (*(volatile u32 *)0xBDF0001C < 0x11) {
        func_0000745C(0xF0003);
        ret = func_0000599C(2);
        if (ret != 0)
            ret = func_0000590C(buf);
        else
            ret = func_00005B6C(2, buf, 0);
    }
    return ret;
}

void func_000074F4(void) {
    u32 v = *(volatile u32 *)0xBDF00038;

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00038 = v | 4;
    __asm__ volatile("sync");
}

INCLUDE_ASM("nonmatchings/umdman", sceUmdManSPKRestart);

s32 func_000076B4(void) {
    return D_00012D00[0].numKeys; /* the format version */
}

void func_000076C0(s32 arg0) {
    D_00012CD4 = arg0 + 0x30000;
}
#endif

#if FW_VERSION >= 260
s32 sceUmdManGetFmtVersion(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_000076B4();
    var_v0 = 1;
    if (!(temp_v0 & 0x10000)) {
        var_v0 = !(temp_v0 & 0x10100) ? 0 : 2;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_000076D4);

s32 func_000079A4(void) {
    return 0;
}

SceUmdKeyRecHdr *sceUmdManSPKGetMKI(void) {
    return D_00012D00;
}

SceUmdDevKeyTbl *func_000079B8(void) {
    return &D_0001AD8C;
}

void func_000079C4(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = v;
    __asm__ volatile("sync");
}

s32 func_000079E0(u32 *out) {
    if (out == NULL)
        return 0x80010016;
    __asm__ volatile("sync");
    *out = *(volatile u32 *)0xBDF0001C;
    __asm__ volatile("sync");
    return 0;
}

u32 func_00007A0C(void) {
    __asm__ volatile("sync");
    return *(volatile u32 *)0xBDF00000;
}

u32 func_00007A1C(void) {
    __asm__ volatile("sync");
    return *(volatile u32 *)0xBDF00004;
}

INCLUDE_ASM("nonmatchings/umdman", func_00007A30);

INCLUDE_ASM("nonmatchings/umdman", func_00007A58);

void func_00007AF0(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00028 = v & 0xFFFF;
    __asm__ volatile("sync");
}

void func_00007B10(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00024 |= mask;
    __asm__ volatile("sync");
}

s32 func_00007B34(void) {
    __asm__ volatile("sync");
    return *(volatile s32 *)0xBDF00044;
}

s32 func_00007B48(void) {
    __asm__ volatile("sync");
    return *(volatile s32 *)0xBDF000B8;
}

s32 func_00007B5C(void) {
    s32 ret = func_000057C0();

    if (ret < 0)
        return ret;
    return func_00005828(ret);
}

s32 func_00007B94(void) {
    s32 temp_s0;

    temp_s0 = func_00006CE0();
    sceKernelDeleteSema(D_00012C10);
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/umdman", func_00007BC8);

void func_00007C08(s32 arg0, s32 arg1) {
    func_00007F24(arg0, arg1);
}

M2C_UNK *func_00007C24(void) {
    return &D_00012C20;
}

M2C_UNK *func_00007C30(void) {
    return &D_00012C00;
}

void func_00007C3C(u32 v) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00094 = v & 1;
    __asm__ volatile("sync");
}

void func_00007C5C(void) {
    func_00006D6C();
}

s32 func_00007C78(void) {
    return D_00012CD0;
}

void func_00007C84(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF0002C |= mask;
    __asm__ volatile("sync");
}

void func_00007CA8(void) {
    sceKernelWaitSema(D_00012C10, 1, NULL);
}

void func_00007CD0(void) {
    sceKernelSignalSema(D_00012C10, 1);
}

INCLUDE_ASM("nonmatchings/umdman", func_00007CF4);

INCLUDE_ASM("nonmatchings/umdman", func_00007DC0);

s32 func_00007E38(s32 a, s32 b)
{
    SceUmdKeyRecHdr *mki = D_00012D00;
    s32 n = mki[1].numKeys;
    s32 r = func_00008374((SceUmdDiscKeyTbl *)&mki[2], n, a, b);
    if (r != 1)
        r = 0;
    return r;
}

s32 sceUmdManSPKCheckAuth(void) {
    s32 cmp_tmp = func_000076B4() > 0x10001;
    return cmp_tmp == 0;
}

s32 sceUmdMan_driver_65D0DEC6(void) {
    return D_00012CD4 + 0xFFFD0000;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetFmtVersion);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00007EDC);

INCLUDE_ASM("nonmatchings/umdman", func_00007F24);
#endif

#if FW_VERSION == 102
/* Wait until command cmd is done and return its error code (a2 is not used). Commands 8 and 10 (spin-up) get a deadline that
   depends on the sector position; the others a fixed one. The status check stands after the retry loop, and
   the fixed-timeout commands jump to it. The 30-second alarm call is written twice, once per failing condition: reproduces
   the original source. */
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00007FC8);

s32 func_000081EC(void *buf) {
    u8 reply[0x10];
    s32 ret;

    if (buf == NULL)
        return 0x80010016;
    func_0000745C(0xF0003);
    ret = func_00005F2C(1, 0, buf);
    if (ret != 0)
        return ret;
    ret = func_0000599C(1);
    if (ret != 0)
        return ret;
    return func_00005B6C(1, reply, 0);
}

s32 func_00008274(s32 arg0) {
    return (arg0 != 0) ? 0 : 0x80010016;
}

s32 func_00008284(void) {
    sceKernelSetEventFlag(D_00012C00, 0x10U);
    return 0;
}

s32 func_000082AC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x20U);
    return 0;
}

s32 func_000082D4(void) {
    sceKernelSetEventFlag(D_00012C00, 0x40U);
    return 0;
}

s32 func_000082FC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x80U);
    return 0;
}

s32 func_00008324(void) {
    sceKernelSetEventFlag(D_00012C00, 0x100U);
    return 0;
}

s32 func_0000834C(void) {
    sceKernelSetEventFlag(D_00012C00, 0x200U);
    return 0;
}

s32 func_00008374(SceUmdDiscKeyTbl *tbl, s32 n, s32 a, s32 b) {
    u32 i;
    SceUmdDiscKeyEnt *ent = tbl->ent;

    for (i = 0; i < n; i++) {
        if (func_000084A0(ent[i].idWords, a, b) == 1) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_00008410);

s32 func_000084A0(UmdLbaKey entry, s32 arg2, s32 arg3) {
    if (entry.w.hi >= 0) {
        return 0;
    }
    return (arg2 | arg3) == entry.w.lo;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/umdman", func_000083FC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/umdman", func_00008410_v271);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/umdman", func_0000852C);

INCLUDE_ASM("nonmatchings/umdman", func_000085C4);

INCLUDE_ASM("nonmatchings/umdman", func_0000860C);

INCLUDE_ASM("nonmatchings/umdman", func_0000868C);

INCLUDE_ASM("nonmatchings/umdman", func_000086CC);

INCLUDE_ASM("nonmatchings/umdman", func_00008734);

INCLUDE_ASM("nonmatchings/umdman", func_000087AC);

INCLUDE_ASM("nonmatchings/umdman", func_00008840);

INCLUDE_ASM("nonmatchings/umdman", func_000088B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00010F9C);

INCLUDE_RODATA("nonmatchings/umdman", D_00010FB4);

INCLUDE_ASM("nonmatchings/umdman", func_000084C0);

s32 func_000085D8(s32 op, SceUmdDrive *drive, u32 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = op;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[0];
    drive->cmd->buf[2] = ((u16 *)param)[1] >> 8;
    drive->cmd->buf[3] = ((u8 *)param)[2];
    drive->cmd->buf[4] = ((u8 *)param)[7];
    drive->cmd->buf[5] = param[1] >> 16;
    drive->cmd->buf[6] = param[1] >> 8;
    drive->cmd->buf[7] = ((u8 *)param)[4];
    drive->cmd->buf[8] = ((u8 *)param)[11];
    drive->cmd->buf[9] = param[2] >> 16;
    drive->cmd->buf[10] = param[2] >> 8;
    drive->cmd->buf[11] = ((u8 *)param)[8];
    return ret;
}

s32 func_000086D0(s32 op, SceUmdDrive *drive, u16 *param) {
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = op;
    ret = 0;
    drive->cmd->buf[1] = 0;
    drive->cmd->buf[2] = 0;
    drive->cmd->buf[3] = 0;
    drive->cmd->buf[4] = 0;
    drive->cmd->buf[5] = 0;
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = param[1] >> 8;
    drive->cmd->buf[8] = param[1];
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000879C(SceUmdDrive *drive, u16 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->unk20 == 0 || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0xF2;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[6] & 3;
    drive->cmd->buf[2] = param[2] >> 8;
    drive->cmd->buf[3] = param[2];
    drive->cmd->buf[4] = param[0] >> 8;
    drive->cmd->buf[5] = param[0];
    drive->cmd->buf[6] = param[1] >> 8;
    drive->cmd->buf[7] = param[1];
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

s32 func_0000888C(SceUmdDrive *drive, u8 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF4;
                ret = 0;
                drive->cmd->buf[1] = *param;
                drive->cmd->buf[2] = 0;
                drive->cmd->buf[3] = 0;
                drive->cmd->buf[4] = 0;
                drive->cmd->buf[5] = 0;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_00008958(SceUmdDrive *drive, SceUmdCmdParam7 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF3;
                ret = 0;
                drive->cmd->buf[1] = param->unk6;
                drive->cmd->buf[2] = param->unk0 >> 8;
                drive->cmd->buf[3] = param->unk0;
                drive->cmd->buf[4] = param->unk2 >> 8;
                drive->cmd->buf[5] = param->unk2;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_00008A3C(SceUmdDrive *drive, u32 *param)
{
    s32 ret = 0x80010016;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || param == NULL)
        return ret;
    drive->cmd->buf[0] = 0xF0;
    ret = 0;
    drive->cmd->buf[1] = ((u8 *)param)[6];
    drive->cmd->buf[2] = ((u16 *)param)[2] >> 8;
    drive->cmd->buf[3] = ((u8 *)param)[4];
    drive->cmd->buf[4] = ((u8 *)param)[3];
    drive->cmd->buf[5] = param[0] >> 16;
    drive->cmd->buf[6] = param[0] >> 8;
    drive->cmd->buf[7] = ((u8 *)param)[0];
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", func_00008B28);

s32 func_00008CA0(SceUmdDrive *drive, SceUmdCmdParam7 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF1;
                ret = 0;
                drive->cmd->buf[1] = param->unk4;
                drive->cmd->buf[2] = param->unk5;
                drive->cmd->buf[3] = 0;
                drive->cmd->buf[4] = param->unk0 >> 8;
                drive->cmd->buf[5] = param->unk0;
                drive->cmd->buf[6] = param->unk2 >> 8;
                drive->cmd->buf[7] = param->unk2;
                drive->cmd->buf[8] = param->unk6;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}

s32 func_00008D8C(SceUmdDrive *drive, SceUmdCmdParam4 *param) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        SceAtaCmd *cmd = drive->cmd;
        if (cmd != NULL) {
            u8 *buf = cmd->buf;
            if (((buf == NULL) | (param == NULL)) == 0) {
                buf[0] = 0xF9;
                ret = 0;
                drive->cmd->buf[1] = param->unk0;
                drive->cmd->buf[2] = param->unk2 >> 8;
                drive->cmd->buf[3] = param->unk2;
                drive->cmd->buf[4] = 0;
                drive->cmd->buf[5] = 0;
                drive->cmd->buf[6] = 0;
                drive->cmd->buf[7] = 0;
                drive->cmd->buf[8] = 0;
                drive->cmd->buf[9] = 0;
                drive->cmd->buf[10] = 0;
                drive->cmd->buf[11] = 0;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManLPNAssertWakeup);
#endif

#if FW_VERSION >= 271
s32 func_00008EC4(void) {
    return __builtin_allegrex_ext(sceGpioPortRead(), 0x18, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_00008EC4(void) {
    return (sceGpioPortRead() >> 0x18) & 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManLPNNegateWakeup);

INCLUDE_ASM("nonmatchings/umdman", func_00008F50);

M2C_UNK *func_00008FE8(void) {
    return &D_0001BD00;
}

INCLUDE_ASM("nonmatchings/umdman", func_00008FF4);

M2C_UNK *func_000090AC(void) {
    return &D_0001BD38;
}

INCLUDE_ASM("nonmatchings/umdman", func_000090B8);

INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetPowerStat);

INCLUDE_ASM("nonmatchings/umdman", sceUmdManChangePowerMode);

INCLUDE_ASM("nonmatchings/umdman", func_00009814);

INCLUDE_ASM("nonmatchings/umdman", func_00009A68);

INCLUDE_ASM("nonmatchings/umdman", sceUmdMan_driver_F4AFF62D);

void func_00009F10(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BE38 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManLeptonReset(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;

    sceSysconResetDevice(2, 1);
    sceClockgenLeptonClkDisable();
    sceKernelDelayThread(0x2710U);
    sceSysconCtrlLeptonPower(0);
    sceKernelDelayThread(0x2710U);
    temp_v0 = sceSysconCtrlLeptonPower(1);
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        sceKernelDelayThread(0x2710U);
        temp_v0_2 = sceClockgenLeptonClkEnable();
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            sceKernelDelayThread(0x2710U);
            temp_v0_3 = sceSysconResetDevice(2, 0);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                sceUmdManSPKRestart(0xB0);
            }
        }
    }
    return var_s0;
}

s32 func_00009FE8(void) {
    return D_0001BE38;
}

s32 func_00009FF4(s32 type, u32 a, u32 b, u32 c, u32 d, u8 *out) {
    out[0xB] = 2;
    out[0xC] = a >> 24;
    out[0xD] = a >> 16;
    out[0xE] = a >> 8;
    out[0xF] = a;
    if (type == 0xB0) {
        out[0x14] = b >> 24;
        out[0x15] = b >> 16;
        out[0x16] = b >> 8;
        out[0x17] = b;
        out[0x18] = c >> 24;
        out[0x19] = c >> 16;
        out[0x1A] = c >> 8;
        out[0x1B] = c;
    } else if (type == 0xC0) {
        out[0x10] = d >> 24;
        out[0x11] = d >> 16;
        out[0x12] = d >> 8;
        out[0x13] = d;
    } else
        return 0x80010016;
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/umdman", D_000119A8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/umdman", func_00009C00);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/umdman", func_00009B2C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/umdman", func_00009B40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_0000A3F0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/umdman", func_0000A4E4);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/umdman", func_00009C3C);
#endif

#if FW_VERSION == 271
s32 func_00009C3C(void) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = sceKernelRegisterSubIntrHandler(4, 0x18, func_0000B344, 0);
    if (var_s0 >= 0) {
        temp_v0 = sceKernelRegisterSubIntrHandler(4, 0x1A, func_0000A358, 0);
        var_s0 = temp_v0;
        if (temp_v0 >= 0) {
            func_0000A6CC();
        }
    }
    return var_s0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
void func_00009CA8(void) {
    func_0000A7EC();
    func_0000A96C();
    func_0000A8DC();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00011054);

INCLUDE_RODATA("nonmatchings/umdman", D_00011060);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00011A0C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/umdman", func_0000A09C);

INCLUDE_ASM("nonmatchings/umdman", func_0000A190);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_000110B4);

INCLUDE_RODATA("nonmatchings/umdman", D_000110C0);

INCLUDE_RODATA("nonmatchings/umdman", D_000110D4);

INCLUDE_RODATA("nonmatchings/umdman", D_00011104);

INCLUDE_RODATA("nonmatchings/umdman", D_0001112C);

INCLUDE_ASM("nonmatchings/umdman", func_0000A1D8);

INCLUDE_ASM("nonmatchings/umdman", func_0000A28C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000A358);

INCLUDE_ASM("nonmatchings/umdman", func_0000A420);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00011254);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_0000A654);
#endif

#if FW_VERSION >= 271
s32 func_0000A654(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelEnableSubIntr(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION == 201
s32 func_0000A654(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelEnableSubIntr(4, 0x1A);
    if (temp_v0 < 0) {
        Kprintf(&D_00011254, &D_000110B4, "_sceUmdManEnableUMDDetectIntr", temp_v0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_000112A0);

INCLUDE_ASM("nonmatchings/umdman", func_0000A6CC);
#endif

#if FW_VERSION >= 271
s32 func_0000A6CC(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelDisableSubIntr(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_000112EC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000A744);

s32 func_0000A7EC(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x1A, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00011330);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000A834);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
s32 func_0000A8DC(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x18, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 201
s32 func_0000A924(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x19, 0);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
s32 func_0000A96C(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x19, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManRegisterInsertEjectUMDCallBack);

INCLUDE_ASM("nonmatchings/umdman", sceUmdManUnRegisterInsertEjectUMDCallBack);

INCLUDE_ASM("nonmatchings/umdman", func_0000AB38);

INCLUDE_ASM("nonmatchings/umdman", func_0000AB68);

void func_0000AC20(s32 arg0) {
    D_0001BE90 = arg0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000AC2C);

u32 sceUmdManGetIntrStateFlag(void) {
    return sceAtaGetIntrStateFlag();
}

void func_0000AD5C(u32 flag) {
    sceAtaSetIntrStateFlag(flag);
}

void func_0000AD78(void) {
    sceAtaClearIntrStateFlag();
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/umdman", func_0000A618);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_0000AD94);
#endif

#if FW_VERSION >= 201
s32 sceUmdManCancelAlarm(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BE6C = 0;
    sceKernelCpuResumeIntr(temp_a0);
    return sceKernelCancelAlarm(arg0);
}

void func_0000AEA4(s32 arg0) {
    D_0001BE68 = 0;
    sceKernelCancelAlarm(arg0);
}

s32 sceUmdManSetAlarm(u32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BE6C = 0;
    sceKernelCpuResumeIntr(temp_a0);
    return sceKernelSetAlarm(arg0, (s32) &func_0000B2FC, NULL);
}

void func_0000AF0C(u32 arg0) {
    D_0001BE68 = 0;
    sceKernelSetAlarm(arg0, (s32) &func_0000B330, NULL);
}

s32 func_0000AF38(void) {
    return D_0001BE68;
}

s32 sceUmdManGetCommandTimerFlag(void) {
    return D_0001BE6C;
}
#endif

#if FW_VERSION >= 271
s32 func_0000AF50(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    sceKernelDisableSubIntr(4, 0x18);
    temp_s0 = sceKernelDisableSubIntr(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 310
s32 func_0000A838(void) {
    s32 temp_s0;
    s32 temp_s1;

    func_0000A7EC();
    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x18, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 271
s32 func_0000A7AC(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    temp_s0 = sceKernelReleaseSubIntrHandler(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

void func_0000A800(s32 arg0) {
    func_00007AF0(~arg0 & 0xFFFF);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_0001140C);

INCLUDE_RODATA("nonmatchings/umdman", D_0001142C);

INCLUDE_ASM("nonmatchings/umdman", func_0000AF50);

INCLUDE_ASM("nonmatchings/umdman", func_0000B008);

INCLUDE_ASM("nonmatchings/umdman", func_0000B0C0);
#endif

#if FW_VERSION >= 310
void func_0000B0E0(void) {
    s32 temp_s0;

    func_0000AB38();
    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelReleaseSubIntrHandler(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s0);
    func_0000A838();
    func_000072E0();
    sceKernelReleaseIntrHandler(6);
    sceKernelUnregisterSysEventHandler(&D_00010C00);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_0000B0E0(void) {
    s32 temp_s0;

    func_0000AB38();
    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelReleaseSubIntrHandler(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s0);
    func_00009CA8();
    func_000072E0();
    sceKernelReleaseIntrHandler(6);
    sceKernelUnregisterSysEventHandler(&D_00010B80);
    sceKernelDisableIntr(6);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_0000B0E0);
#endif

#if FW_VERSION == 201
void func_0000B0E0(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    func_0000AB38();
    temp_s0 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelReleaseSubIntrHandler(4, 0x18);
    if (temp_v0 >= 0) {

    } else {
        Kprintf(&D_00011490, &D_000110B4, &D_00011478, temp_v0);
    }
    temp_v0_2 = sceKernelReleaseSubIntrHandler(4, 0x1A);
    if (temp_v0_2 < 0) {
        Kprintf(&D_00011490, &D_000110B4, &D_00011478, temp_v0_2);
    }
    sceKernelCpuResumeIntr(temp_s0);
    func_0000A28C();
    func_000072E0();
    sceKernelUnregisterSysEventHandler(&D_00011ACC);
    sceKernelDisableIntr(6);
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
void func_0000B0E0(void) {
    s32 temp_s0;

    func_0000AB38();
    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelReleaseSubIntrHandler(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s0);
    func_00009CA8();
    func_000072E0();
    sceKernelReleaseIntrHandler(6);
    sceKernelUnregisterSysEventHandler(&D_00010AC0);
    sceKernelDisableIntr(6);
}
#endif

#if FW_VERSION == 271
void func_0000B0E0(void) {
    s32 temp_s0;

    func_0000AB38();
    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelReleaseSubIntrHandler(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s0);
    func_00009CA8();
    func_000072E0();
    sceKernelUnregisterSysEventHandler(&D_000109C0);
    sceKernelDisableIntr(6);
}
#endif

#if FW_VERSION >= 271
s32 func_0000A890(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelEnableSubIntr(4, 0x18);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

s32 func_0000A8D8(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelDisableSubIntr(4, 0x18);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 310
s32 func_0000A8DC(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x18, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

s32 func_0000A96C(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x19, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00011478);

INCLUDE_RODATA("nonmatchings/umdman", D_00011490);

INCLUDE_ASM("nonmatchings/umdman", func_0000B1B0);

INCLUDE_ASM("nonmatchings/umdman", func_0000B228);
#endif

#if FW_VERSION >= 201
s32 func_0000B2A0(void) {
    return D_0001BE90;
}
#endif

#if FW_VERSION >= 271
s32 func_0000A92C(s32 arg0, s32 arg1, s32 arg2) {
    func_0000B378(arg0, arg1, arg2);
    return -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000B2AC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_0000B378(arg0, arg1, arg2);
    if (temp_v0 == 0) {

    } else {
        Kprintf("%sERROR: %s: sceUmdManIntrCallSubIntr(%x)\n", &D_000110B4, "SPKCallIntrHandler", temp_v0);
    }
    return -1;
}
#endif

#if FW_VERSION >= 201
u32 func_0000B2FC(void *common) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BE6C = 1;
    sceKernelCpuResumeIntr(temp_a0);
    return 0U;
}

u32 func_0000B330(void *common) {
    D_0001BE68 = 1;
    return 0;
}

s32 func_0000B344(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceGpioPortRead();
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000B378);

INCLUDE_ASM("nonmatchings/umdman", module_reboot_before);

INCLUDE_ASM("nonmatchings/umdman", func_0000B924);

INCLUDE_ASM("nonmatchings/umdman", func_0000BAA8);

INCLUDE_ASM("nonmatchings/umdman", sceUmdManMediaPresent);

void func_0000BBC8(void) {
    if (sceAtaIsDvdDrive() != 0) {
        func_0000CD24();
    } else {
        func_0000E0C4();
    }
}

INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetDiscInfo);

INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetDiscInfo4VSH);

INCLUDE_ASM("nonmatchings/umdman", func_0000BCBC);

INCLUDE_ASM("nonmatchings/umdman", func_0000BECC);

INCLUDE_ASM("nonmatchings/umdman", func_0000BF1C);

INCLUDE_ASM("nonmatchings/umdman", func_0000BF6C);

void func_0000BFD0(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BF14 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 func_0000C004(void) {
    return D_0001BF14;
}

void func_0000C010(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BF18 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGetReadyFlag(void) {
    return D_0001BF18;
}

UmdManDiscInfo *sceUmdManGetUmdDiscInfo(void) {
    return &D_0001BE94;
}
#endif

#if FW_VERSION >= 271
s32 sceUmdMan_driver_85AEA6C5(void) {
    return D_0001ADF0;
}

void sceUmdMan_driver_5FB669CE(s32 arg0) {
    D_0001ADF0 = arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000C05C);

INCLUDE_ASM("nonmatchings/umdman", func_0000C124);

INCLUDE_ASM("nonmatchings/umdman", func_0000C1D8);

void func_0000C2BC(s32 arg0) {
    D_0001BF1C = arg0;
}

s32 func_0000C2C8(void) {
    return D_0001BF1C;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000C2D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_0000C38C);

INCLUDE_ASM("nonmatchings/umdman", func_0000C3E8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000C450);

INCLUDE_ASM("nonmatchings/umdman", sceUmdMan_driver_77E6C03A);

INCLUDE_ASM("nonmatchings/umdman", func_0000C5F0);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/umdman", func_0000BBCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_000115D8);

INCLUDE_RODATA("nonmatchings/umdman", D_000115E4);

INCLUDE_RODATA("nonmatchings/umdman", D_00011618);

INCLUDE_ASM("nonmatchings/umdman", func_0000C6E4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000C7E0);

INCLUDE_ASM("nonmatchings/umdman", func_0000C874);

INCLUDE_ASM("nonmatchings/umdman", func_0000C934);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/umdman", func_0000D010);

INCLUDE_ASM("nonmatchings/umdman", func_0000D3F8);
#endif

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/umdman", D_000108C8);

INCLUDE_RODATA("nonmatchings/umdman", D_00011060);

INCLUDE_ASM("nonmatchings/umdman", func_0000C8D4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000CCBC);

s32 func_0000CD24(void) {
    return D_00011B0C;
}

void sceUmdMan_driver_A869CAB3(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BF3C = 0;
    D_0001BF40 = 0;
    D_0001BF24 = 0;
    sceKernelCpuResumeIntr(temp_a0);
}

INCLUDE_ASM("nonmatchings/umdman", sceUmdManRegisterImposeCallBack);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", sceUmdManUnRegisterImposeCallBack);
#endif

#if FW_VERSION >= 271
s32 sceUmdManUnRegisterImposeCallBack(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BF28 = 0;
    D_0001BF2C = 0;
    D_0001BF30 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    return 0;
}

s32 func_0000CADC(void) {
    return D_0001AE1C;
}

void func_0000CAE8(s32 arg0) {
    D_0001AE1C = arg0;
}

void sceUmdManIsDvdDrive(void) {
    sceAtaIsDvdDrive();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000CE20);

INCLUDE_ASM("nonmatchings/umdman", func_0000D028);

INCLUDE_ASM("nonmatchings/umdman", func_0000D094);

INCLUDE_ASM("nonmatchings/umdman", func_0000D104);

INCLUDE_ASM("nonmatchings/umdman", func_0000D4E4);

INCLUDE_ASM("nonmatchings/umdman", func_0000D7EC);

INCLUDE_ASM("nonmatchings/umdman", func_0000DA78);

INCLUDE_ASM("nonmatchings/umdman", func_0000DE54);

s32 func_0000E0AC(void) {
    return D_0001BF48;
}

void func_0000E0B8(s32 arg0) {
    D_0001BF48 = arg0;
}
#endif

#if FW_VERSION >= 271
s32 func_0000E0C4(void) {
    s32 temp_s1;
    u32 temp_s0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioPortRead();
    sceKernelCpuResumeIntr(temp_s1);
    return __builtin_allegrex_ext(temp_s0, 0x1A, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000E0C4(void) {
    s32 temp_s1;
    u32 temp_s0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioPortRead();
    sceKernelCpuResumeIntr(temp_s1);
    return (temp_s0 >> 0x1A) & 1;
}
#endif

#if FW_VERSION >= 271
void sceUmdMan_driver_1DA9276A(void) {
    sceAtaWaitBusBusyIE();
    sceAtaDoSoftResetBit();
}

void sceUmdManSoftReset(void) {
    sceAtaDoSoftResetBit();
}

void sceUmdManIsUmdDrive(void) {
    sceAtaIsUmdDrive();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/umdman", func_0000DF84);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000E10C);

INCLUDE_ASM("nonmatchings/umdman", func_0000E66C);

INCLUDE_RODATA("nonmatchings/umdman", D_00011704);

INCLUDE_RODATA("nonmatchings/umdman", D_0001170C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/umdman", func_0000E650);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/umdman", func_0000E45C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_0000E754);

INCLUDE_RODATA("nonmatchings/umdman", D_00011774);

INCLUDE_RODATA("nonmatchings/umdman", D_00011780);

INCLUDE_RODATA("nonmatchings/umdman", D_00011794);

INCLUDE_RODATA("nonmatchings/umdman", D_000117C0);

INCLUDE_RODATA("nonmatchings/umdman", D_000117F0);

INCLUDE_RODATA("nonmatchings/umdman", D_00011820);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000E9D0);

INCLUDE_ASM("nonmatchings/umdman", func_0000EDD4);
#endif

#if FW_VERSION >= 271
void sceUmdManWaitSema(void) {
    sceKernelLockMutex(D_0001AF24, 1, NULL);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void sceUmdManWaitSema(void) {
    sceKernelWaitSema(D_0001C048, 1, NULL);
}
#endif

#if FW_VERSION >= 271
void sceUmdManPollSema(void) {
    sceKernelTryLockMutex(D_0001AF24, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void sceUmdManPollSema(void) {
    sceKernelPollSema(D_0001C048, 1);
}
#endif

#if FW_VERSION >= 271
void sceUmdManSignalSema(void) {
    sceKernelUnlockMutex(D_0001AF24, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void sceUmdManSignalSema(void) {
    sceKernelSignalSema(D_0001C048, 1);
}
#endif

#if FW_VERSION >= 271
void func_0000F020(s32 arg0) {
    sceKernelCancelMutex(D_0001AF24, arg0, NULL);
}
#endif

#if FW_VERSION >= 201
s32 sceUmdManGetProcessingTaskId(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_0001BF54 != NULL) {
        var_v0 = *D_0001BF54;
    }
    return var_v0;
}

s32 sceUmdManTaskIsInQueue(s32 arg0) {
    return (D_0001C034 & arg0) != 0;
}

s32 sceUmdManGetQueueingTask(void) {
    return D_0001C034;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000F49C);

void func_0000F4F8(void) {
}

INCLUDE_ASM("nonmatchings/umdman", func_0000F500);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/umdman", func_0000F11C);

INCLUDE_ASM("nonmatchings/umdman", func_0000F1CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_0001190C);

INCLUDE_ASM("nonmatchings/umdman", func_0000F534);

INCLUDE_ASM("nonmatchings/umdman", func_0000F60C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000F700);

INCLUDE_ASM("nonmatchings/umdman", func_0000F818);

INCLUDE_ASM("nonmatchings/umdman", func_0000F854);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_000119C0);

INCLUDE_RODATA("nonmatchings/umdman", D_000119CC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000F964);

void func_0000FB08(void) {
    sceKernelTerminateDeleteThread(D_0001C050);
    sceKernelDeleteEventFlag(D_0001C058);
}

INCLUDE_ASM("nonmatchings/umdman", func_0000FB38);

void func_0000FB64(void) {
    sceKernelTerminateThread(D_0001C050);
}

INCLUDE_ASM("nonmatchings/umdman", func_0000FB88);

INCLUDE_ASM("nonmatchings/umdman", func_0000FBE4);

INCLUDE_ASM("nonmatchings/umdman", sceUmdMan_driver_EFD566A8);

s32 func_0000FD1C(void) {
    sceUmdRegisterReplaceCallBack(func_0000FD4C);
    LoadExecForKernel_11412288(func_0000FBE4);
    return 0;
}

void func_0000FD4C(s32 arg0) {
    if (arg0 != 2) {
        func_0000FD80();
    } else {
        func_0000FBE4();
    }
}

s32 func_0000FD80(void) {
    s32 temp_s1;
    s32 var_s0;

    var_s0 = 0;
    temp_s1 = sceKernelCpuSuspendIntr();
    if (D_0001C05C == 2) {
        if (!(sceUmdGetDriveStatus() & 0x20)) {
            var_s0 = 0x80210001;
        } else {
            D_0001C05C = 1;
            sceKernelSetAllowReplaceUmd(0U);
        }
    }
    sceKernelCpuResumeIntr(temp_s1);
    return var_s0;
}
#endif
