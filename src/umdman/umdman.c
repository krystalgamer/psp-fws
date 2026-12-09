/* compiler[280]: 1.9.2 */
/* cflags[280]: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "umdman_decls.h"

#if FW_VERSION == 152
#define UMD_ERR_INTR 0x1017 /* 1.52 drops the error prefix */
#else
#define UMD_ERR_INTR 0x80211017
#endif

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
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManInit);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_000002AC);

INCLUDE_RODATA("nonmatchings/umdman", D_0000F554);

INCLUDE_RODATA("nonmatchings/umdman", D_0000F560);

INCLUDE_RODATA("nonmatchings/umdman", D_0000F570);

INCLUDE_ASM("nonmatchings/umdman", func_000003B0);
#endif

#if FW_VERSION == 100
void func_000001C8(void) {
    s32 i;

    D_0000E950 = 1;
    for (i = 0; i < 2; i++) {
        D_0000E9C0[i].ataDrive = NULL;
        *(s32 *)&D_0000E9C0[i].pad4[0] = -1;
        *(s32 *)&D_0000E9C0[i].pad4[8] = -1;
        *(s32 *)&D_0000E9C0[i].pad4[0x10] = -1;
        *(s32 *)&D_0000E9C0[i].pad4[0xC] = -1;
        D_0000E9C0[i].semaId = -1;
        D_0000E9C0[i].cmd = (SceAtaCmd *)-1;
        D_0000E9C0[i].unk20 = 0;
        *(s32 *)&D_0000E9C0[i].pad24[0] = 0;
        memset(D_0000E9C0[i].sense, 0, 0x18);
    }
    sceUmdMan_driver_43255AD6(0x80211014);
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_000001C8);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00000270);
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

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSyncState);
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdManActivate);
#endif

#if FW_VERSION == 100
static inline s32 createUmdSync(SceUmdDrive *drive) {
    s32 id;

    id = sceKernelCreateSema("SceUmdMan", 0, 1, 1, NULL);
    if (id < 0)
        return id;
    drive->semaId = id;
    id = sceKernelCreateEventFlag("SceUmdMan", 0, 0xFFFF, NULL);
    if (id < 0) {
        sceKernelDeleteSema(*(SceUID *)((u8 *)drive->ataDrive + 0x10));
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
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManStart);
#endif

#if FW_VERSION == 100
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
#else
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdMan_driver_F6BE91FC);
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
void func_000008D0(s32 arg0, s32 arg1) {
    func_00007954();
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

#if FW_VERSION >= 103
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

#if FW_VERSION == 100
typedef struct {
    u8 flags;
    u8 page;
    u8 pad2[2];
    u16 len;
    u8 pad6[10];
} SceUmdModCmd;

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
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetUnCachedRead);

INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetCachedRead);

INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetEnableReadAhead);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetReadAheadSize);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSetDisableReadAhead);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetDiscInfo);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00001144);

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
    if (func_00001CF0() != 0) {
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
INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetDiscInfo4VSH);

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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/umdman", module_start);
#elif FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/umdman", func_000012D4);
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
#else
INCLUDE_ASM("nonmatchings/umdman", func_000016C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_00001748);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/umdman", func_00001910);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", func_0000191C);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00001564);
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
INCLUDE_ASM("nonmatchings/umdman", func_00001828);

INCLUDE_ASM("nonmatchings/umdman", func_00001894);

INCLUDE_ASM("nonmatchings/umdman", func_00001948);

INCLUDE_ASM("nonmatchings/umdman", func_0000199C);

INCLUDE_ASM("nonmatchings/umdman", func_000019EC);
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
INCLUDE_ASM("nonmatchings/umdman", func_00001A9C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", sceUmdMan_driver_EFD566A8);

void func_00001BE4(s32 arg0) {
    D_00011014 = arg0;
}

INCLUDE_ASM("nonmatchings/umdman", func_00001BF0);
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
INCLUDE_ASM("nonmatchings/umdman", func_00001BB0);

INCLUDE_ASM("nonmatchings/umdman", func_00001BE4);

INCLUDE_ASM("nonmatchings/umdman", func_00001C00);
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

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00001CF0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/umdman", sceUmdManCreateStateManThread);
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
#else
INCLUDE_ASM("nonmatchings/umdman", func_00001D04);
#endif

#if FW_VERSION == 100
s32 func_00001E70(s32 arg) {
    SceUmdEventCmd cmd;
    u8 resp[0x20];
    SceUmdDrive *drive;
    s32 ret;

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
        sceAtaClearDriveStat(0, 0x40);
        sceAtaSetDriveStat(0, 0x10);
        func_000019DC(1);
    }
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL) {
        sceKernelSignalSema(D_0000EB50, 1);
        return 0;
    }
    *(s8 *)drive->ataDrive = 0;
    cmd.unk3 = 1;
    cmd.len = 8;
    cmd.unk2 = 0x10;
    for (;;) {
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, resp);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
    ret = (resp[5] >> 1) & 1;
    sceKernelSignalSema(D_0000EB50, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/umdman", func_00001E70);
#endif
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/umdman", func_00003800);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 sceUmdManInsertEjectMedia(s32 mode) {
    u32 outBits;
    SceUmdDrive *drive;
    s32 driveId;

    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL || drive->ataDrive == NULL) {
        return 0x80010016;
    }
    driveId = drive->ataDrive->driveId;
    if (mode == 2) {
        sceKernelWaitSema(D_0000EB30, 1, 0);
        sceAtaClearDriveStat(driveId, 0x10);
        sceAtaSetDriveStat(driveId, 0x21);
        sceKernelClearEventFlag(D_0000EB70, ~2);
        *(u32 *)&drive->pad4[0xC] = 0x10;
        sceAtaSetIntrFlag(1);
        sceUmdMan_driver_7E2A680C(8);
        sceKernelSetEventFlag(D_0000EB60, 8);
        sceKernelWaitEventFlag(D_0000EB60, 0x400000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x400000);
        sceKernelSignalSema(D_0000EB30, 1);
    } else if (mode == 1) {
        sceKernelWaitSema(D_0000EB30, 1, 0);
        sceAtaClearDriveStat(driveId, 0x10);
        sceAtaSetDriveStat(driveId, 0x21);
        sceKernelClearEventFlag(D_0000EB70, ~2);
        *(u32 *)&drive->pad4[0xC] = 0x20;
        sceAtaSetIntrFlag(2);
        sceUmdManSPKStopCmd();
        sceUmdMan_driver_7E2A680C(4);
        sceKernelSetEventFlag(D_0000EB60, 4);
        sceKernelWaitEventFlag(D_0000EB60, 0x800000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x800000);
        sceKernelSignalSema(D_0000EB30, 1);
    } else if (mode == 0x100) {
        sceKernelWaitSema(D_0000EB30, 1, 0);
        sceAtaClearDriveStat(driveId, 0x10);
        sceAtaSetDriveStat(driveId, 0x21);
        sceAtaSetIntrFlag(0x40);
        while (sceUmdManLPNAssertWakeup() != 0) {
        }
        driveId = drive->ataDrive->driveId;
        sceAtaClearDriveStat(driveId, 0x10);
        sceAtaSetDriveStat(driveId, 0x21);
        sceUmdMan_driver_7E2A680C(0x400);
        *(unsigned long *)&drive->pad4[0xC] = 0x10;
        sceKernelClearEventFlag(D_0000EB70, ~2);
        sceKernelSetEventFlag(D_0000EB60, 0x400);
        sceKernelWaitEventFlag(D_0000EB60, 0x1000000, 1, &outBits, 0);
        sceKernelClearEventFlag(D_0000EB60, ~0x1000000);
        sceKernelSignalSema(D_0000EB30, 1);
    }
    return D_0000EB10;
}
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManInsertEjectMedia);
#endif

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
INCLUDE_ASM("nonmatchings/umdman", func_00002724_v102);

INCLUDE_ASM("nonmatchings/umdman", func_000028D0);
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
INCLUDE_ASM("nonmatchings/umdman", func_00002B40);
#endif

#if FW_VERSION < 150
s32 *sceUmdManGetUmdDiscInfo(void) {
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
INCLUDE_ASM("nonmatchings/umdman", func_00002DC0);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_00001CAC);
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
INCLUDE_ASM("nonmatchings/umdman", sceUmdMan_driver_94A857C1);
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

INCLUDE_ASM("nonmatchings/umdman", func_00002884);

INCLUDE_ASM("nonmatchings/umdman", func_00002BC4);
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
INCLUDE_ASM("nonmatchings/umdman", func_00002D1C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00002DF4);

INCLUDE_ASM("nonmatchings/umdman", func_00003188);
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
INCLUDE_ASM("nonmatchings/umdman", func_00003800);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00003994);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00004738);

INCLUDE_ASM("nonmatchings/umdman", func_00004A74);

INCLUDE_ASM("nonmatchings/umdman", func_00004DF4);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/umdman", func_00003E58);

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

INCLUDE_ASM("nonmatchings/umdman", func_000041E0);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_0000452C);

INCLUDE_ASM("nonmatchings/umdman", func_00004720);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/umdman", func_00004890);
#endif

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
#endif

#if FW_VERSION >= 201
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
#endif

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

#if FW_VERSION < 150
s32 func_00004B24(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0x55:
        ret = func_00002358(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0xB6:
        ret = func_000028D8(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0xF5:
    case 0xFB:
    case 0xFD:
        ret = sceUmdManLPNCreateCmd(cmd, drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    default:
        return 0x8021101D;
    }
}

s32 func_00004BB4(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;
    switch (cmd) {
    case 0x28:
        ret = func_000054FC(cmd, drive, param);
        break;
    case 0xF1:
        ret = sceUmdManLPNCreateCmd(cmd, drive, param);
        break;
    default:
        return 0x8021101D;
    }
    if (ret != 0) {
        return ret;
    }
    return 0;
}

#if FW_VERSION == 100
s32 func_00004C0C(s32 cmd, SceUmdDrive *drive, void *param) {
    s32 ret;

    switch (cmd) {
    case 0x03:
        ret = func_000025A0(drive, *(u32 *)param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x12:
        ret = func_00002654(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x23:
        ret = func_000024E4(drive, *(u32 *)param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x25:
        ret = func_00002D00(cmd, drive);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x28:
    case 0xAD:
        ret = func_000054FC(cmd, drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x46:
        ret = func_00002724(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x4A:
        ret = func_00002800(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0x5A:
        ret = func_000029AC(drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0xBD:
        ret = func_0000242C(drive, *(u32 *)param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    case 0xF0:
    case 0xF2:
    case 0xF4:
    case 0xF5:
    case 0xF9:
    case 0xFA:
    case 0xFC:
        ret = sceUmdManLPNCreateCmd(cmd, drive, param);
        if (ret != 0) {
            return ret;
        }
        return 0;
    default:
        return 0x8021101D;
    }
}
#else
INCLUDE_ASM("nonmatchings/umdman", func_00004C0C);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00010C90);

INCLUDE_RODATA("nonmatchings/umdman", D_00010D68);

INCLUDE_RODATA("nonmatchings/umdman", D_00010E10);

INCLUDE_RODATA("nonmatchings/umdman", D_00010E28);

INCLUDE_ASM("nonmatchings/umdman", func_00002050);

INCLUDE_ASM("nonmatchings/umdman", func_00002100);

INCLUDE_ASM("nonmatchings/umdman", func_00002178);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 201 && FW_VERSION < 271)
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
#endif

#if FW_VERSION == 100
s32 func_000054FC(s32 cmd, SceUmdDrive *drive, void *paramPtr) {
    SceUmdRead10Param *param = (SceUmdRead10Param *)paramPtr;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || param == NULL) {
        return 0x80010016;
    }
    drive->cmd->buf[0] = cmd;
    drive->cmd->buf[2] = param->lba >> 24;
    drive->cmd->buf[3] = param->lba >> 16;
    drive->cmd->buf[4] = param->lba >> 8;
    drive->cmd->buf[5] = param->lba;
    switch (cmd) {
    case 0x28:
        drive->cmd->buf[1] = param->unkA;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = param->sectors >> 8;
        drive->cmd->buf[8] = param->sectors;
        if (*(s32 *)&drive->pad4[4] == 0xB0) {
            drive->cmd->buf[9] = param->unkB | 0x80;
        } else {
            drive->cmd->buf[9] = 0;
        }
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0x34:
        drive->cmd->buf[1] = param->unkA;
        drive->cmd->buf[6] = 0;
        drive->cmd->buf[7] = param->sectors >> 8;
        drive->cmd->buf[8] = param->sectors;
        drive->cmd->buf[9] = 0;
        drive->cmd->buf[10] = 0;
        drive->cmd->buf[11] = 0;
        break;
    case 0xAD:
        drive->cmd->buf[1] = 0;
        drive->cmd->buf[6] = param->unkE;
        drive->cmd->buf[7] = param->unkC;
        drive->cmd->buf[8] = param->sectors >> 8;
        drive->cmd->buf[9] = param->sectors;
        drive->cmd->buf[10] = param->unkD;
        drive->cmd->buf[11] = param->unkB;
        break;
    default:
        return 0x8021101D;
    }
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_000054FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_00002A84);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_00002D30);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/umdman", func_00002F0C);

INCLUDE_ASM("nonmatchings/umdman", func_00002FEC);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 201 && FW_VERSION < 271)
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

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_000057A0);
#endif

#if FW_VERSION == 102
s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(3, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 3, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(3, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 3, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 dipsw;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002750();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(27, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 27, param);
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 dipsw;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002750();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(27, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 27, param);
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(18, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 18, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(18, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 18, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecRead10Cmd);

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecReadMKICmd);
#endif

#if FW_VERSION == 102
s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFA)
        ata->protocol = 2;
    else if (cmd == 0xFB)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
out:
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFA)
        ata->protocol = 2;
    else if (cmd == 0xFB)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
out:
    return ret;
}

s32 sceUmdExecAllocateFromReadCmd(SceUmdDrive *drive, void *param) {
    s8 buf[0x10];
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(0xF0, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        volatile SceAtaCmdState *s = &state;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        state.unk0 = 0xF0;
        if (ata == NULL || s == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)s;
        s->unkC = (u32)buf;
        ata->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF0, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 2);
    if (ret != 0)
        goto end;
    ret = 0x80211022;
    if (buf[0] != 0x47 && buf[0] != 8)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 2);
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecAllocateFromReadCmd);

s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(cmd, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, cmd, &size);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(cmd, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, cmd, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(90, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 90, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(90, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 90, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(85, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 85, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(85, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 85, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}

s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(74, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 74, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[0]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(74, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 74, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[0]);
            if (ret == 0)
                goto end;
        fail:
            if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(189, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 189, &size);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x1E, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x1E, &param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}

s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(52, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 52, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00002D54);
#endif

#if FW_VERSION == 100
s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(3, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 3, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 dipsw;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002750();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(27, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 27, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(18, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 18, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecRead10Cmd(SceUmdDrive *drive, SceUmdRead10Param *param, void *a2, s32 a3, void *a4, void *a5, s32 a6) {
    SceUmdSpkParam spk;
    volatile SceAtaCmdState state;
    s32 stat;
    u32 reply;
    s32 dipsw;
    s32 ret;
    u32 bytes;
    u32 xferBytes;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002750();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x28, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        volatile SceAtaCmdState *s = &state;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        if (__builtin_expect(ata == NULL || s == NULL, 1))
            goto end;
        ata->cmdState = (SceAtaCmdState *)s;
        s->unkC = (u32)a2;
        ata->cmdState->driveStat = st;
        s->unk0 = 0x28;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0x28, param);
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        goto end;
    }
    bytes = param->sectors << 11;
    func_000053F0(10, &spk, a2, a3, a4, a5, a6);
    {
        SceAtaDrive *ata2 = drive->ataDrive;
        if (ata2->unk8 == 0xB0) {
            xferBytes = bytes + (param->sectors << 4);
        } else if (ata2->unk8 == 0xC0) {
            xferBytes = bytes;
        } else {
            ret = 0x80211005;
            goto end;
        }
        ret = sceAtaCheckXferReady(ata2->driveId, 2, 8);
    }
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        goto end;
    }
    if (sceAtaGetIntrFlag() == 1) {
        ret = 0x80211018;
        goto end;
    }
    sceAta_driver_F61EAFC0();
    sceAta_driver_E3E1EED7(1);
    func_00007C3C(1);
    ret = sceUmdManSPKSetupCmd(10, xferBytes, &spk);
    if (ret != 0)
        goto end;
    ret = sceUmdManSPKStartCmd(10);
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        goto end;
    }
    ret = sceUmdManSPKEndCmd(10, &reply, a6);
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        if (ret == (s32)0x8021100F && (*(volatile u8 *)0xBD700001 & 0xF0) == 0xF0) {
            sceAtaDoSoftResetBit();
            ret = 0x802110D0;
        }
        goto end;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, bytes);
    if (ret != 0) {
        if (ret == (s32)0x8021100F) {
            sceUmdManSPKStopCmd();
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecRead10Cmd);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201

#if FW_VERSION == 100
s32 sceUmdExecReadMKICmd(SceUmdDrive *drive, void *param, s32 sectors, void *buf) {
    SceUmdSpkParam spk;
    SceAtaCmdState state;
    u32 driveStat;
    u32 endOut;
    s32 ret;
    SceAtaDrive *ataDrive;
    s32 size;

    if (drive == NULL || drive->ataDrive == NULL || buf == 0 || param == NULL || sectors <= 0) {
        return 0x80010016;
    }
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0) {
        return ret;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &driveStat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, driveStat);
    if (ret != 0) {
        goto out;
    }
    size = sectors << 11;
    ret = func_00005358(0xF1, drive);
    if (ret != 0) {
        goto out;
    }
    {
        SceAtaCmdState *st = &state;
        u32 statVal = driveStat;
        ataDrive = drive->ataDrive;
        if (ataDrive == NULL || st == NULL) {
            ret = 0x80010016;
            goto out;
        }
        ataDrive->cmdState = st;
        st->unkC = (u32)buf;
        st->unk0 = 0xF1;
        ataDrive->cmdState->driveStat = statVal;
    }
    while (func_00005BD0() == 1) {
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0xF1, param);
    if (ret != 0) {
        goto out;
    }
    func_000053F0(8, &spk, 0, size, buf, 0, 2);
    ataDrive = drive->ataDrive;
    if (ataDrive->unk8 != 0xB0) {
        ret = 0x80010016;
        goto out;
    }
    {
        s32 total = size + (sectors << 4);
        ret = sceAtaCheckXferReady(ataDrive->driveId, 2, 8);
        if (ret != 0) {
            goto out;
        }
        sceAta_driver_F61EAFC0();
        sceAta_driver_E3E1EED7(1);
        func_00007C3C(1);
        ret = sceUmdManSPKSetupCmd(8, total, &spk);
    }
    if (ret != 0) {
        goto out;
    }
    ret = sceUmdManSPKStartCmd(8);
    if (ret != 0) {
        goto out;
    }
    ret = sceUmdManSPKEndCmd(8, &endOut, 2);
    if (ret != 0) {
        sceUmdManSPKStopCmd();
        goto out;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0x1000);
out:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecReadMKICmd);
#endif
#endif

#if FW_VERSION == 100
s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFA)
        ata->protocol = 2;
    else if (cmd == 0xFB)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
out:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecTestCmd);
#endif

#if FW_VERSION == 100
s32 sceUmdExecAllocateFromReadCmd(SceUmdDrive *drive, void *param) {
    s8 buf[0x10];
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(0xF0, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        volatile SceAtaCmdState *s = &state;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        state.unk0 = 0xF0;
        if (ata == NULL || s == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)s;
        s->unkC = (u32)buf;
        ata->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0xF0, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 2);
    if (ret != 0)
        goto end;
    ret = 0x80211022;
    if (buf[0] != 0x47 && buf[0] != 8)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 2);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecAllocateFromReadCmd);
#endif

#if FW_VERSION == 100
s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(cmd, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, cmd, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(90, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 90, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(85, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 85, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(74, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 74, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[0]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[0]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(189, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 189, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(189, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 189, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x1E, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0x1E, &param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x1E, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x1E, &param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(52, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 52, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(52, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 52, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecReadUMDStructureCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(173, drive);
    if (ret != 0)
        goto end;
    drive->ataDrive->byteLimit = sceAtaGetByteLimitCount(param[4]);
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)drive->ataDrive->byteLimit, 0, 0, 173, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 4);
                if (ret == 0) {
                    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[4]);
                    if (ret == 0)
                        ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[4]);
                }
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecReadUMDStructureCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || drive->ataDrive->driveId < 0 || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(173, drive);
    if (ret != 0)
        goto end;
    drive->ataDrive->byteLimit = sceAtaGetByteLimitCount(param[4]);
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 173, param);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 4);
            if (ret != 0)
                goto fail;
            ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[4]);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[4]);
            else {
            fail:
                if (ret == 0x8001006E)
                    sceAtaDoSoftResetBit();
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecReadUMDStructureCmd);
#endif

#if FW_VERSION == 100
s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(242, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(param[2]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF2, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(242, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(param[2]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF2, param);
    if (ret != 0)
        goto fail;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
    if (ret == 0)
        ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
    else {
    fail:
        if (ret == 0x8001006E)
            sceAtaDoSoftResetBit();
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(242, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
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
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(244, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive == NULL)
            goto end;
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)sceAtaGetByteLimitCount(size), 0, 0, 0xF4, &len);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(244, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive == NULL)
            goto end;
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)sceAtaGetByteLimitCount(size), 0, 0, 0xF4, &len);
    if (ret != 0)
        goto fail;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
    if (ret == 0)
        ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
    else {
    fail:
        if (ret == 0x8001006E)
            sceAtaDoSoftResetBit();
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(244, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive == NULL)
            goto end;
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)sceAtaGetByteLimitCount(size), 0, 0, 0xF4, &len);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(0xF7, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0xF7, &length);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(0xF7, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF7, &length);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(0xF7, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF7, &length);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0 || param[6] == 0)
        goto end;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(246, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 246, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0 || param[6] == 0)
        goto end;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(246, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 246, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 102
s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0 || param[6] == 0)
        goto end;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(246, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 246, param);
            if (ret != 0)
                goto end;
            ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            if (ret == 0)
                goto end;
            if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(248, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 248, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(248, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 248, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecSetAreaLimitCmd);
#endif

#if FW_VERSION == 100
s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(243, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 243, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(243, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 243, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_00005358(243, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 243, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x2B, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x2000, 0, 0, 0x2B, &lba);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x2B, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x2B, &lba);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
            else if (ret == 0x8001006E)
                sceAtaDoSoftResetBit();
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_00005358(0x2B, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x2B, &lba);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(param[1]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF9, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(param[1]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF9, param);
    if (ret != 0)
        goto fail;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
    if (ret == 0)
        ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
    else {
    fail:
        if (ret == 0x8001006E)
            sceAtaDoSoftResetBit();
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(param[1]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF9, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecGetErrorLogCmd);
#endif

#if FW_VERSION < 150
void func_00007C30_v100(s32 id, s32 *stat) {
    s32 dipsw = sceKernelDipswAll();

    if (sceAtaIsNormalDriveStat(id) == 1) {
        *stat = 0;
        return;
    }
    if ((dipsw & 0x10000) != 0) {
        *stat = 1;
        return;
    }
    if (func_00002670() == 1) {
        *stat = 1;
        return;
    }
    *stat = 0;
}

s32 func_00007CA8_v100(s32 id, s32 stat) {
    if (stat != 0)
        return 0;
    return sceAtaIsNormalDriveStat(id) ? 0 : 0x80211018;
}
#endif

#if FW_VERSION == 102
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = 0;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(0x2000);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0) {
        if (ret == 0x8001006E)
            sceAtaDoSoftResetBit();
        goto end;
    }
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = sceUmdManSyncState();
    if (ret != 0)
        return ret;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = 0;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(0x2000);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive, ret);
    return ret;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecSetCDSpeedCmd);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecSetStreamingCmd);
#endif

#if FW_VERSION == 103
s32 sceUmdExecAdjustDataCmd(s32 cmd, SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_000090CC(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFC)
        ata->protocol = 2;
    else if (cmd == 0xFD)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive, ret);
out:
    return ret;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecAdjustDataCmd);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000090CC(SceUmdDrive *drive) {
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceKernelWaitSema(drive->semaId, 1, NULL);
    if (ret < 0)
        return ret;
    sceSysregAtaBusClockEnable();
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdMan_driver_815AA6D3(SceUmdDrive *drive, s32 ret) {
    if (drive == NULL)
        return 0x80010016;
    if (ret == 0x802110D0 || ret == 0x8001006E || ret == 0x80210001)
        sceAtaDoSoftResetBit();
    sceSysregAtaBusClockDisable();
    return sceKernelSignalSema(drive->semaId, 1);
}
#endif

#if FW_VERSION == 102
s32 sceUmdMan_driver_815AA6D3(SceUmdDrive *drive) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        sceSysregAtaBusClockDisable();
        ret = sceKernelSignalSema(drive->semaId, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00009154);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/umdman", func_00009784);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/umdman", func_00009298);
#endif

#if FW_VERSION == 100
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = 0;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(0x2000);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 0, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/umdman", func_00004CEC);
#endif

#if FW_VERSION == 100
static inline s32 umdSetCmdState(SceAtaDrive *ata, volatile SceAtaCmdState *state, void *buf, s32 st) {
    if (__builtin_expect(ata == NULL, 1))
        return 0x80010016;
    ata->cmdState = (SceAtaCmdState *)state;
    state->unkC = (u32)buf;
    ata->cmdState->driveStat = st;
    return 0;
}

s32 sceUmdExecSetStreamingCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 dipsw;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    while (sceUmdManSyncState() != 0)
        ;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    dipsw = sceKernelDipswAll();
    if ((dipsw & 0x10000) != 0) {
        ret = func_00002774();
        if (ret < 0)
            goto release;
    }
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 == 0xB0)
        goto end;
    ata->protocol = 4;
    ret = umdSetCmdState(ata, &state, buf, stat);
    if (ret != 0)
        goto end;
    ret = sceAtaExecPacketCmd(ata, 0, 0x8000, 0, 0, 0xB6, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[3]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[3]);
end:
    if ((dipsw & 0x10000) != 0)
        func_0000279C();
release:
    sceUmdMan_driver_815AA6D3(drive);
    return ret;
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecSetStreamingCmd);
#endif

#if FW_VERSION == 100
s32 sceUmdExecAdjustDataCmd(s32 cmd, SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = sceUmdManProbeRemainIcache(drive);
    if (ret != 0)
        return ret;
    func_00007C30_v100(drive->ataDrive->driveId, &stat);
    ret = func_00007CA8_v100(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFC)
        ata->protocol = 2;
    else if (cmd == 0xFD)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 0, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            }
        }
    }
end:
    sceUmdMan_driver_815AA6D3(drive);
out:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecAdjustDataCmd);
#endif

#if FW_VERSION == 100
s32 sceUmdManProbeRemainIcache(SceUmdDrive *drive) {
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceKernelWaitSema(drive->semaId, 1, NULL);
    if (ret < 0)
        return ret;
    sceSysregAtaBusClockEnable();
    while ((*(volatile u32 *)0xBC100050 & 0x100) == 0)
        ;
    return 0;
}

s32 sceUmdMan_driver_815AA6D3(SceUmdDrive *drive) {
    s32 ret = 0x80010016;

    if (drive != NULL) {
        sceSysregAtaBusClockDisable();
        while ((*(volatile u32 *)0xBC100050 & 0x100) != 0)
            ;
        ret = sceKernelSignalSema(drive->semaId, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION < 150 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00005358);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/umdman", D_0000D380);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D388);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D394);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D39C);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D3AC);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D3C0);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D3D0);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D3E0);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D3F0);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D400);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D410);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D424);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D42C);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D440);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D450);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D468);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D47C);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D490);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/umdman", D_00010C90);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/umdman", D_0000D598);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D5A8);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D5B8);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D5C8);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D5DC);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D5EC);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D5FC);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D60C);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D61C);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D62C);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D640);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D648);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D650);

INCLUDE_RODATA("nonmatchings/umdman", D_0000D658);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/umdman", D_00010D68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/umdman", D_0000FB10);

INCLUDE_RODATA("nonmatchings/umdman", D_0000FB28);

INCLUDE_ASM("nonmatchings/umdman", func_00001E14);

INCLUDE_ASM("nonmatchings/umdman", func_00001EC4);

INCLUDE_ASM("nonmatchings/umdman", func_00001F3C);

s32 func_0000211C(SceUmdDrive *drive, SceUmdModeParam *param) {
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

s32 func_000021F0(SceUmdDrive *drive, u32 size) {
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

s32 func_000022A8(SceUmdDrive *drive, u32 size) {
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

s32 func_00002364(SceUmdDrive *drive, u32 size) {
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

s32 func_00002418(SceUmdDrive *drive, u8 *param) {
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

s32 func_000024E8(SceUmdDrive *drive, u16 *param) {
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

s32 func_000025C4(SceUmdDrive *drive, u16 *param) {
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

s32 func_0000269C(SceUmdDrive *drive, u16 *param) {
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

s32 func_00002770(SceUmdDrive *drive, SceUmdModeParam *param) {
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

INCLUDE_ASM("nonmatchings/umdman", func_00002848);

s32 func_00002AC4(s32 op, SceUmdDrive *drive) {
    s32 i;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL)
        return 0x80010016;
    drive->cmd->buf[0] = op;
    for (i = 1; i < 12; i++)
        drive->cmd->buf[i] = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_00002B18);

s32 sceUmdExecReqSenseCmd(SceUmdDrive *drive, void *buf, u32 size) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(3, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 3, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecStartStopUnitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(27, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 27, param);
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecInquiryCmd(SceUmdDrive *drive, u8 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(18, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 18, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[2]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[2]);
            }
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecRead10Cmd);

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecReadMKICmd);

s32 sceUmdExecTestCmd(s32 cmd, SceUmdDrive *drive, u32 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFA)
        ata->protocol = 2;
    else if (cmd == 0xFB)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
            }
        }
    }
end:
    func_00005338(drive, ret);
out:
    return ret;
}

s32 sceUmdExecAllocateFromReadCmd(SceUmdDrive *drive, void *param) {
    s8 buf[0x10];
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_0000567C(0xF0, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        volatile SceAtaCmdState *s = &state;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        state.unk0 = 0xF0;
        if (ata == NULL || s == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)s;
        s->unkC = (u32)buf;
        ata->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF0, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, 2);
    if (ret != 0)
        goto end;
    ret = 0x80211022;
    if (buf[0] != 0x47 && buf[0] != 8)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 2);
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecReadCapacityCmd(s32 cmd, SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(cmd, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, cmd, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecModSenseCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(90, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 90, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecModSelectCmd(SceUmdDrive *drive, SceUmdModeParam *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(85, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 85, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param->size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param->size);
            }
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecGetEventStatusCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(74, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 74, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[0]);
            }
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecMechaStatCmd(SceUmdDrive *drive, u32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size == 0)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(189, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 189, &size);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
                if (ret == 0)
                    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
            }
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecPreventAllowMediaCmd(SceUmdDrive *drive, u8 prevent) {
    volatile SceAtaCmdState state;
    u8 param = prevent;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(0x1E, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x1E, &param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecPrefetch10Cmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(52, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 52, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", sceUmdExecReadUMDStructureCmd);

s32 sceUmdExecReportCacheCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_0000567C(242, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        SceAtaDrive *ata = drive->ataDrive;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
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
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecGetMediaInfoCmd(SceUmdDrive *drive, s32 size, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 len = size;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || buf == NULL || size <= 0)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_0000567C(244, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive == NULL)
            goto end;
        drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        drive->ataDrive->cmdState->driveStat = st;
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)sceAtaGetByteLimitCount(size), 0, 0, 0xF4, &len);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, size);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, size);
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecSetLockLengthCmd(SceUmdDrive *drive, u32 length) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_0000567C(0xF7, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0xF7, &length);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecSetAccessLimitCmd(SceUmdDrive *drive, u8 *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    if (drive->ataDrive->unk8 != 0xB0 || param[6] == 0)
        goto end;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(246, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 246, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecSetAreaLimitCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_0000567C(248, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 248, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecClearCacheInfoCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    if (drive->ataDrive->unk8 != 0xB0)
        goto end;
    ret = func_0000567C(243, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 243, param);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecSeekCmd(SceUmdDrive *drive, u32 lba, s8 unk) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;

    if (drive == NULL || drive->ataDrive == NULL || unk < 0)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ret = func_0000567C(0x2B, drive);
    if (ret != 0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (drive->ataDrive != NULL) {
            drive->ataDrive->cmdState = (SceAtaCmdState *)&state;
            state.unkC = 0;
            drive->ataDrive->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x2000, 0, 0, 0x2B, &lba);
            if (ret == 0)
                ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
        }
    }
end:
    func_00005338(drive, ret);
    return ret;
}

s32 sceUmdExecGetErrorLogCmd(SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = (u32)buf;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(param[1]);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xF9, param);
    if (ret != 0)
        goto end;
    ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, param[1]);
end:
    func_00005338(drive, ret);
    return ret;
}

void func_00004EC8(s32 id, s32 *stat) {
    if (sceAtaIsNormalDriveStat(id) == 1)
        *stat = 0;
    else
        *stat = 1;
}

s32 func_00004EFC(s32 id, s32 stat) {
    if (stat != 0)
        return 0;
    return sceAtaIsNormalDriveStat(id) ? 0 : 0x80211018;
}
#endif

#if FW_VERSION == 151
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata == NULL)
            goto end;
        ata->cmdState = (SceAtaCmdState *)&state;
        state.unkC = 0;
        ata->cmdState->driveStat = st;
        ata->byteLimit = sceAtaGetByteLimitCount(0x2000);
    }
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
end:
    func_00005338(drive, ret);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceUmdExecSetCDSpeedCmd(SceUmdDrive *drive, void *param) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;
    s32 st;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 == 0xB0)
        goto end;
    st = stat;
    ret = 0x80010016;
    if (ata != NULL)
        goto body;
end:
    func_00005338(drive, ret);
    return ret;
body:
    ata->cmdState = (SceAtaCmdState *)&state;
    state.unkC = 0;
    ata->cmdState->driveStat = st;
    ata->byteLimit = sceAtaGetByteLimitCount(0x2000);
    ret = sceAtaExecPacketCmd(drive->ataDrive, 1, (u16)drive->ataDrive->byteLimit, 0, 0, 0xBB, param);
    if (ret != 0)
        goto end;
    ret = sceAtaCheckPacketCmdComplete(drive->ataDrive, 0);
    goto end;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdExecSetStreamingCmd);

s32 sceUmdExecAdjustDataCmd(s32 cmd, SceUmdDrive *drive, u16 *param, void *buf) {
    volatile SceAtaCmdState state;
    s32 stat;
    s32 ret;
    SceAtaDrive *ata;

    if (drive == NULL || drive->ataDrive == NULL || param == NULL || buf == NULL)
        return 0x80010016;
    ret = func_0000530C(drive);
    if (ret != 0)
        return ret;
    func_00004EC8(drive->ataDrive->driveId, &stat);
    ret = func_00004EFC(drive->ataDrive->driveId, stat);
    if (ret != 0)
        goto end;
    ata = drive->ataDrive;
    if (ata->unk8 != 0xB0)
        goto end;
    if (cmd == 0xFC)
        ata->protocol = 2;
    else if (cmd == 0xFD)
        ata->protocol = 4;
    else
        return 0x80010016;
    {
        s32 st = stat;
        ret = 0x80010016;
        if (ata != NULL) {
            ata->cmdState = (SceAtaCmdState *)&state;
            state.unkC = (u32)buf;
            ata->cmdState->driveStat = st;
            ret = sceAtaExecPacketCmd(drive->ataDrive, 1, 0x8000, 0, 0, cmd, param);
            if (ret == 0) {
                ret = sceAtaAccessDataPort(drive->ataDrive, drive->ataDrive->protocol, 2, param[1]);
            }
        }
    }
end:
    func_00005338(drive, ret);
out:
    return ret;
}

s32 func_0000530C(SceUmdDrive *drive) {
    if (drive == NULL)
        return 0x80010016;
    sceSysregAtaBusClockEnable();
    return 0;
}

s32 func_00005338(SceUmdDrive *drive, s32 ret) {
    if (drive == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive()) {
        if (ret == 0x8001006E || ret == 0x80210001)
            goto reset;
    } else {
        if (ret == 0x802110D0 || ret == 0x8001006E || ret == 0x80210001)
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

INCLUDE_ASM("nonmatchings/umdman", func_000053F4);

INCLUDE_ASM("nonmatchings/umdman", func_0000551C);

INCLUDE_ASM("nonmatchings/umdman", func_0000567C);
#endif

#if FW_VERSION != 150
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
#endif

#if FW_VERSION < 150
s32 func_000087C4(u32 *out)
{
    u32 v;

    if (out == NULL)
        return 0x80010016;
    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00030;
    *out = v;
    __asm__ volatile("sync");
    if (v == 0)
        goto ok;
    if (v == 1)
        return 0x80211023;
    if (v - 2 < 7 || v == 10)
        return 0x80211021;
    if (v == 9 || v == 11)
        return 0xC021A006;
    if (v - 12 < 2)
        return 0x80211022;
ok:
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_000087C4(u32 *out)
{
    u32 v;

    if (out == NULL)
        return 0x80010016;
    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00030;
    *out = v;
    __asm__ volatile("sync");
    if (v == 0)
        goto ok;
    if (v == 1)
        return 0x80211023;
    if (v - 2 < 7 || v == 10)
        return 0x80211021;
    if (v == 9 || v == 11)
        return 0xC021A006;
    if (v - 12 < 2)
        return 0x80211022;
    Kprintf("ErrStat %x\n", v);
ok:
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", func_000087C4);
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartCmd(s32 cmd) {
    s32 n = cmd & 0xF;
    s32 alarm;
    s32 r;

    if (n == 0 || n >= 13)
        return 0x80211006;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    alarm = sceUmdManSetAlarm(320000000);
    sceUmdManSPKEnableIntr(0xE0073);
    while ((r = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == r)
            return 0x80211007;
    }
    sceUmdManCancelAlarm(alarm);
    __asm__ volatile("sync");
    D_00012C20 = n;
    *(volatile u32 *)0xBDF00010 = n | 0x100;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSPKStartCmd(s32 cmd) {
    s32 n = cmd & 0xF;
    s32 alarm;
    s32 r;

    if (n == 0 || n >= 13)
        return 0x80211006;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    alarm = sceUmdManSetAlarm(240000000);
    sceUmdManSPKEnableIntr(0xE0073);
    while ((r = func_00005BD0()) == 1) {
        if (sceUmdManGetCommandTimerFlag() == r)
            return 0x80211007;
        sceKernelDelayThread(80);
    }
    sceUmdManCancelAlarm(alarm);
    sceKernelClearEventFlag(D_00012C00, ~0x7F0);
    __asm__ volatile("sync");
    D_00012C20 = n;
    *(volatile u32 *)0xBDF00010 = n | 0x100;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSPKStartCmd);
#endif

#if FW_VERSION < 103
s32 sceUmdManSPKStopCmd(void) {
    u32 busy;
    u32 stat;
    u32 en;

    __asm__ volatile("sync");
    busy = *(volatile u32 *)0xBDF00014;
    en = *(volatile u32 *)0xBDF0001C;
    stat = *(volatile u32 *)0xBDF00010;
    if (!(en & 1) || !(stat & 0xA))
        return 0;
    if (busy != 0)
        return 0x80211016;
    do {
        *(volatile u32 *)0xBDF00014 |= 1;
        busy = *(volatile u32 *)0xBDF00014;
    } while (busy != 0);
    sceAta_driver_E3E1EED7(0);
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKStopCmd(void) {
    u32 busy;
    u32 stat;
    u32 en;

    sceSysregAtaBusClockEnable();
    __asm__ volatile("sync");
    busy = *(volatile u32 *)0xBDF00014;
    en = *(volatile u32 *)0xBDF0001C;
    stat = *(volatile u32 *)0xBDF00010;
    if (!(en & 1) || !(stat & 0xA))
        return 0;
    if (busy != 0)
        return 0x80211016;
    while (1) {
        *(volatile u32 *)0xBDF00014 |= 1;
        busy = *(volatile u32 *)0xBDF00014;
        if (busy == 0)
            break;
        sceKernelDelayThread(100);
    }
    sceAta_driver_E3E1EED7(0);
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION < 103
s32 sceUmdManSPKEndCmd(s32 n, void *reply, s32 a2) {
    s32 ret;

    *(u32 *)reply = 0;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA)
        return 0x80211006;
    ret = func_0000A630(n, a2);
    if (ret != 0) {
        sceAtaAhbEnableIntr(0x1330000);
        return ret;
    }
    func_000087C4(reply);
    sceAtaAhbEnableIntr(0x1330000);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKEndCmd(s32 n, void *reply, s32 a2) {
    s32 ret;

    *(u32 *)reply = 0;
    if (sceAtaGetIntrFlag() == 1 && n == 0xA) {
        sceUmdManSPKStopCmd();
        sceAtaDoSoftResetBit();
        return 0x80211006;
    }
    ret = func_0000A630(n, a2);
    if (ret != 0) {
        sceAtaAhbEnableIntr(0x1330000);
        return ret;
    }
    func_000087C4(reply);
    sceAtaAhbEnableIntr(0x1330000);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_00005CE4);
#endif

#if FW_VERSION == 151
s32 func_00005E08(void) {
    u32 busy;
    u32 stat;
    u32 en;

    sceSysregAtaBusClockEnable();
    __asm__ volatile("sync");
    busy = *(volatile u32 *)0xBDF00014;
    en = *(volatile u32 *)0xBDF0001C;
    stat = *(volatile u32 *)0xBDF00010;
    if (!(en & 1) || !(stat & 0xA))
        return 0;
    if (busy != 0)
        return 0x80211016;
    while (1) {
        *(volatile u32 *)0xBDF00014 |= 1;
        busy = *(volatile u32 *)0xBDF00014;
        if (busy == 0)
            break;
        sceKernelDelayThread(100);
    }
    sceAta_driver_E3E1EED7(0);
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00005E08(void) {
    u32 busy;
    u32 stat;
    u32 en;

    sceSysregAtaBusClockEnable();
    __asm__ volatile("sync");
    busy = *(volatile u32 *)0xBDF00014;
    en = *(volatile u32 *)0xBDF0001C;
    stat = *(volatile u32 *)0xBDF00010;
    if ((en & 1) && (stat & 0xA)) {
        if (busy != 0) {
            __asm__ volatile("sync");
            return 0x1016;
        }
        while (1) {
            *(volatile u32 *)0xBDF00014 |= 1;
            busy = *(volatile u32 *)0xBDF00014;
            if (busy == 0)
                break;
            sceKernelDelayThread(100);
        }
        sceAta_driver_E3E1EED7(0);
    }
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00005EAC(s32 n, void *reply, s32 a2) {
    s32 ret;

    *(u32 *)reply = 0;
    ret = func_00007E18(n, a2);
    if (ret != 0) {
        sceAtaAhbEnableIntr(0x1330000);
        return ret;
    }
    func_000087C4(reply);
    sceAtaAhbEnableIntr(0x1330000);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_0000590C);

INCLUDE_ASM("nonmatchings/umdman", func_0000599C);

INCLUDE_ASM("nonmatchings/umdman", func_00005AC0);

INCLUDE_ASM("nonmatchings/umdman", func_00005B6C);
#endif

#if FW_VERSION != 150
u32 func_00005BD0(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF0001C;
    __asm__ volatile("sync");
    if (v & 1)
        return 1;
    return 0;
}

#if FW_VERSION == 100
s32 func_00005BE8(s32 arg0) {
    u32 val;

    if (arg0 < 0) {
        return 0x80211005;
    }
    __asm__ volatile("sync");
    val = *(volatile u32 *)0xBDF00018;
    if (!(val & 0x10)) {
        if (arg0 == 0xB0) {
            return 0;
        }
        return 0x80211005;
    }
    sceKernelWaitSema(D_00012C10, 1, NULL);
    if (val & 0x100) {
        if (arg0 == 0xB0) {
            *(volatile u32 *)0xBDF00018 = *(volatile u32 *)0xBDF00018;
        }
    } else {
        if (arg0 != 0xB0) {
            *(volatile u32 *)0xBDF00018 |= 1;
        }
    }
    sceKernelSignalSema(D_00012C10, 1);
    __asm__ volatile("sync");
    return 0;
}

s32 func_00005CBC(s32 a0, s32 s0, s32 a1, s32 s1, s32 a2, s32 s2, s32 a3, s32 s3, s32 a4, s32 s4, s32 a5, s32 s5) {
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00060 = __builtin_allegrex_ext(a0, 0, 29);
    *(volatile unsigned long *)0xBDF00064 = s0;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00068 = __builtin_allegrex_ext(a1, 0, 29);
    *(volatile unsigned long *)0xBDF0006C = s1;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00070 = __builtin_allegrex_ext(a2, 0, 29);
    *(volatile unsigned long *)0xBDF00074 = s2;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00078 = __builtin_allegrex_ext(a3, 0, 29);
    *(volatile unsigned long *)0xBDF0007C = s3;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00080 = __builtin_allegrex_ext(a4, 0, 29);
    *(volatile unsigned long *)0xBDF00084 = s4;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00088 = __builtin_allegrex_ext(a5, 0, 29);
    *(volatile unsigned long *)0xBDF0008C = s5;
    __asm__ volatile("sync");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umdman", func_00005BE8);

INCLUDE_ASM("nonmatchings/umdman", func_00005CBC);
#endif

#if FW_VERSION == 100
void func_00005DCC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    __asm__ volatile("sync");
    if (a0 != 0) {
        *(volatile u32 *)0xBDF00028 |= 0x1;
    }
    if (a1 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x2;
    }
    if (a2 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x10;
    }
    if (a3 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x20;
    }
    if (a4 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x40;
    }
    if (a5 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x80;
    }
    if (a6 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x10000;
    }
    if (a7 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x20000;
    }
    if (a8 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x40000;
    }
    if (a9 != 0) {
        __asm__ volatile("sync");
        *(volatile u32 *)0xBDF00028 |= 0x80000;
    }
    __asm__ volatile("sync");
}
#else
INCLUDE_ASM("nonmatchings/umdman", func_00005DCC);
#endif

void func_00005F0C(u32 *out) {
    __asm__ volatile("sync");
    *out = *(volatile u32 *)0xBDF00020;
    __asm__ volatile("sync");
}
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKSetupCmd(s32 cmd, s32 a1, void *param) {
    s32 ret = 0;

    if (sceAtaGetIntrFlag() == 1 && cmd == 10) {
        return (s32)0x80211006;
    }
    switch (cmd) {
    case 1:
        ret = func_00008F0C(param);
        break;
    case 2:
    case 3:
    case 6:
    case 7:
    case 11:
    case 12:
        break;
    case 4:
    case 5:
        ret = func_000091F8(param);
        break;
    case 8:
        ret = func_00009138(a1, param);
        break;
    case 9:
        if (&D_00012D00 == NULL) {
            return (s32)0xC021A006;
        }
        if (&D_0001AD8C == NULL) {
            return (s32)0x80211020;
        }
        ret = func_000092A4(&D_00012D00, &D_0001AD8C, param);
        if (ret != 0) {
            return ret;
        }
        ret = func_00006250(param);
        break;
    case 10:
        ret = func_00009018(a1, param);
        break;
    default:
        func_00009968();
        func_00009970(param);
        func_00009978(a1, param);
        break;
    }
    return ret;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSPKSetupCmd);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_0000625C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", func_00006598);

INCLUDE_ASM("nonmatchings/umdman", func_000066A8);
#endif

#if FW_VERSION < 150 || FW_VERSION == 151
#if FW_VERSION == 100
s32 func_00008F0C(s32 *p) {
    u32 a0, s0, a1, s1, a2, s2, a3, s3;

    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    a0 = p[12];
    s0 = p[16];
    a1 = p[13];
    s1 = p[17];
    a2 = p[14];
    s2 = p[18];
    a3 = p[15];
    s3 = p[19];
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00040 = __builtin_allegrex_ext(a0, 0, 29);
    *(volatile unsigned long *)0xBDF00044 = s0;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00048 = __builtin_allegrex_ext(a1, 0, 29);
    *(volatile unsigned long *)0xBDF0004C = s1;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00050 = __builtin_allegrex_ext(a2, 0, 29);
    *(volatile unsigned long *)0xBDF00054 = s2;
    __asm__ volatile("sync");
    *(volatile unsigned long *)0xBDF00058 = __builtin_allegrex_ext(a3, 0, 29);
    *(volatile unsigned long *)0xBDF0005C = s3;
    __asm__ volatile("sync");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umdman", func_00008F0C);
#endif

s32 func_00009018(u32 a0, SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = a0;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00005F2C);

INCLUDE_ASM("nonmatchings/umdman", func_0000606C);

INCLUDE_ASM("nonmatchings/umdman", func_0000617C);
#endif

#if FW_VERSION != 150
s32 func_00006250(s32 *p) {
    func_00005CBC(p[0], p[6], p[1], p[7], p[2], p[8], p[3], p[9], p[4], p[10], p[5], p[11]);
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", func_000067DC);

INCLUDE_ASM("nonmatchings/umdman", func_000068B0);

INCLUDE_ASM("nonmatchings/umdman", func_00006968);
#endif

#if FW_VERSION < 150 || FW_VERSION == 151
s32 func_00009138(u32 a0, SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00090 = a0;
    __asm__ volatile("sync");
    return 0;
}

s32 func_000091F8(SceUmdSpkParam *param) {
    u32 addr0 = (u32)param->addr[0];
    u32 len0 = param->len[0];
    u32 addr1 = (u32)param->addr[1];
    u32 len1 = param->len[1];
    u32 addr2 = (u32)param->addr[2];
    u32 len2 = param->len[2];
    u32 addr3 = (u32)param->addr[3];
    u32 len3 = param->len[3];

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_000092A4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_000067F8);

s32 func_00006A84(void) {
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    func_0000763C(0xF0003);
    func_00005E08();
    ret = func_00005CE4(3);
    if (ret != 0)
        return ret;
    return func_00005EAC(3, reply, 0);
}

s32 func_00006B08(void) {
    u8 buf[0x20];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    func_0000763C(0xF0003);
    ret = func_00008410(4, buf);
    if (ret != 0)
        return ret;
    ret = func_0000625C(4, 8, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(4);
    if (ret != 0)
        return ret;
    return func_00005EAC(4, reply, 0);
}
#endif

#if FW_VERSION == 151
s32 func_00006BB8(void) {
    u8 buf[0x20];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManGetUmdDrive(0);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    func_0000763C(0xF0003);
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = func_0000625C(5, 0x10, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(5);
    if (ret != 0)
        return ret;
    return func_00005EAC(5, reply, 0);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", func_00006BB8);

INCLUDE_ASM("nonmatchings/umdman", func_00006F84);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/umdman", func_00006C68);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006E30(void) {
    u8 buf[0x30];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    func_0000763C(0xF0003);
    if (sceUmdManGetIntrStateFlag() & 4)
        return UMD_ERR_INTR;
    ret = func_0000625C(9, 0, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(9);
    if (ret != 0)
        return ret;
    return func_00005EAC(9, reply, 0);
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00009370);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSPKStartStep1);
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartStep2(void) {
    u8 buf[0x20];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = func_00008410(4, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(4, 8, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(4);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(4, reply, 0);
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSPKStartStep2(void) {
    u8 buf[0x20];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = func_00008410(4, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(4, 8, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(4);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(4, reply, 0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSPKStartStep2);
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartStep3(void) {
    u8 buf[0x20];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(5, 0x10, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(5);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(5, reply, 0);
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSPKStartStep3(void) {
    u8 buf[0x20];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = func_00008410(5, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKSetupCmd(5, 0x10, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(5);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(5, reply, 0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSPKStartStep3);
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartStep4(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    SceUmdMkiParam param;
    u8 sense[0x20];
    s32 alarm;
    s32 ret;
    void *buf = &D_00012D00;

    if (drive == NULL || buf == NULL) {
        return 0x80010016;
    }
    param.unk0 = a1;
    param.unk2 = a2;
    param.unk4 = a3;
    param.unk5 = a4;
    param.unk6 = a5;
    sceUmdManSPKEnableIntr(0xF0013);
    sceUmdManSPKStopCmd();
    D_0000EC40 = 0;
    alarm = sceUmdManSetAlarm(0xE4E1C00);
    while (1) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            return 0x8001006E;
        }
        ret = sceUmdExecReadMKICmd(drive, &param, param.unk2, buf);
        if (ret == 0) {
            break;
        }
        sceUmdExecReqSenseCmd(drive, sense, 0x12);
        if ((sense[2] & 0xF) == 9 && sense[12] == 5) {
            ret = 0xC0210004;
            break;
        }
        if ((sense[2] & 0xF) == 2 && sense[12] == 0x3A) {
            *(u32 *)&drive->pad4[0xC] = 0x20;
            *(u32 *)&drive->pad4[0x8] = 0x10;
            ret = 0x802110A0;
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSPKStartStep4);
#endif

#if FW_VERSION < 103
s32 sceUmdManSPKStartStep5(void) {
    u8 buf[0x30];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKSetupCmd(9, 0, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(9);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(9, reply, 0);
}
#endif

#if FW_VERSION == 103
s32 sceUmdManSPKStartStep5(void) {
    u8 buf[0x30];
    u8 reply[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    if (sceAtaGetIntrFlag() == 3)
        return 0;
    ret = sceUmdManSPKSetupCmd(9, 0, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(9);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(9, reply, 0);
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION < 150
s32 func_00006CE0(void) {
    u8 reply[0x10];
    s32 ret;

    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKStartCmd(0xB);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(0xB, reply, 0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00006CE0(void) {
    u8 reply[0x10];
    s32 ret;

    func_0000763C(0xF0003);
    ret = func_00005CE4(0xB);
    if (ret != 0)
        return ret;
    return func_00005EAC(0xB, reply, 0);
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
M2C_UNK *func_00006D6C(void) {
    return &D_00012CC0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00006D6C);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
M2C_UNK *func_0000995C(void) {
    return &D_0000EBF0;
}

s32 func_00009968(void) {
    return 0;
}

#if FW_VERSION == 100
s32 func_00009970(void *param) {
    return 0;
}

s32 func_00009978(s32 a1, void *param) {
    return 0;
}
#else
s32 func_00009970(void) {
    return 0;
}

s32 func_00009978(void) {
    return 0;
}
#endif

M2C_UNK *func_00009980(void) {
    return &D_0000EC20;
}

M2C_UNK *func_0000998C(void) {
    return &D_0000EC30;
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_00009998);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000AD58(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000EC40 |= arg0;
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_00006F58);

void func_00007328(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000EC40 |= arg0;
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION == 100
void func_00009B70(u32 mask) {
    s32 intr = sceKernelCpuSuspendIntr();

    Kprintf("MEDIATYPE %x\n", mask);
    D_0000EC40 |= mask;
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00006D78);

void func_00007148(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00012CD0 |= arg0;
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION == 100
s32 func_00007184(void) {
    s32 ret;

    ret = sceKernelRegisterSubIntrHandler(6, 1, func_00008284, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 2, func_000082AC, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 3, func_000082D4, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 4, func_000082FC, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 5, func_00008324, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 6, func_0000834C, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(6, 7, func_000073D4, &D_00012C20);
    if (ret < 0) {
        return ret;
    }
    sceKernelEnableSubIntr(6, 1);
    sceKernelEnableSubIntr(6, 2);
    sceKernelEnableSubIntr(6, 3);
    sceKernelEnableSubIntr(6, 4);
    sceKernelEnableSubIntr(6, 5);
    sceKernelEnableSubIntr(6, 6);
    sceKernelEnableSubIntr(6, 7);
    return 0;
}
#elif FW_VERSION != 150
INCLUDE_ASM("nonmatchings/umdman", func_00007184);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
s32 func_00009D24(void) {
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
#endif

#if FW_VERSION == 100
s32 func_00008284(s32 unused, s32 *arg) {
    sceKernelSetEventFlag(D_00012C00, 0x10);
    if (*arg == 0xA && sceAtaIsNormalDriveStat(0) == 0)
        sceUmdManSPKStopCmd();
    return 0;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION == 100
s32 func_000073D4(s32 unused, s32 *arg) {
    u32 st[2];
    s32 ret;

    func_000087C4(&st[0]);
    if (*arg == 8 || *arg == 0xA) {
    } else if (*arg == 6 || *arg == 7) {
        if (sceUmdManSPKStartCmd(0xC) != 0)
            func_000087C4(&st[1]);
    }
    ret = sceKernelSetEventFlag(D_00012C00, 0x400);
    if (ret >= 0)
        return 0;
    return ret;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000073D4(s32 unused, s32 *arg) {
    void *sp0;
    u32 sp4;
    s32 temp_a1;

    func_000087C4(&sp0);
    temp_a1 = *arg;
    if ((((temp_a1 == 8) | (temp_a1 == 0xA)) != 0) || ((u32) (temp_a1 - 6) >= 2U)) {

    } else if (func_00005CE4(0xC) != 0) {
        func_000087C4(&sp4);
    }
    sceKernelSetEventFlag(D_00012C00, 0x400U);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000073D4(s32 unused, s32 *arg) {
    void *sp0;
    u32 sp4;
    s32 temp_a1;

    func_000087C4(&sp0);
    temp_a1 = *arg;
    if ((((temp_a1 == 8) | (temp_a1 == 0xA)) != 0) || ((u32) (temp_a1 - 6) >= 2U)) {

    } else if (sceUmdManSPKStartCmd(0xC) != 0) {
        func_000087C4(&sp4);
    }
    sceKernelSetEventFlag(D_00012C00, 0x400U);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_0000763C(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00028 |= mask;
    __asm__ volatile("sync");
}

s32 func_00007660(void) {
    u8 buf[0x10];
    s32 ret = 0;

    if (*(volatile u32 *)0xBDF0001C < 0x11) {
        func_0000763C(0xF0003);
        ret = func_00005CE4(2);
        if (ret != 0)
            ret = func_000087C4(buf);
        else
            ret = func_00005EAC(2, buf, 0);
    }
    return ret;
}

void func_000076D4(void) {
    u32 v = *(volatile u32 *)0xBDF00038;

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00038 = v | 4;
    __asm__ volatile("sync");
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", sceUmdManSPKRestart);

s32 func_00007BC8_v152(void) {
    return D_00012D00;
}

void func_00007BD4(s32 arg0) {
    D_00011114 = arg0 + 0x30000;
}

s32 func_00007BE8(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_000110A0, &D_00018940, NULL), 0);
}
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/umdman", func_000076F8);

s32 func_00007894(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_000188D0, &D_00018940, NULL), 0);
}
#endif

#if FW_VERSION < 150
void sceUmdManSPKEnableIntr(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00028 |= mask;
    __asm__ volatile("sync");
}

s32 sceUmdManSPKAuthentication(void) {
    u8 buf[0x10];
    s32 ret = 0;

    if (*(volatile u32 *)0xBDF0001C < 0x11) {
        sceUmdManSPKEnableIntr(0xF0003);
        ret = sceUmdManSPKStartCmd(2);
        if (ret != 0)
            ret = func_000087C4(buf);
        else
            ret = sceUmdManSPKEndCmd(2, buf, 0);
    }
    return ret;
}

void sceUmdManSPKInitConfiguration(void) {
    u32 v = *(volatile u32 *)0xBDF00038;

    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00038 = v | 4;
    __asm__ volatile("sync");
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_0000B128);

s32 func_0000B2C4(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_00013390, &D_0000EC80, NULL), 0);
}
#endif

#if FW_VERSION == 100
s32 func_00009FC4(void) {
    return __builtin_allegrex_min(sceKernelAllocateFpl(D_0000EC10, &D_0000EC80, NULL), 0);
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
s32 func_000076B4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 func_000076B4(void) {
    return D_00012D00;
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
#endif

#if FW_VERSION != 150
s32 *sceUmdManSPKGetMKI(void) {
    return &D_00012D00;
}

M2C_UNK *func_000079B8(void) {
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
#endif

#if FW_VERSION == 151
s32 func_00007954(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00018 & 0x1FF;
    __asm__ volatile("sync");
    return (v == 0x111) ? 0xC0 : 0xB0;
}
#endif

#if FW_VERSION == 152
s32 func_00007954(void) {
    u32 v;
    s32 again = 0; /* loop form needed for the 1.52 scheduling */

    do {
        __asm__ volatile("sync");
        v = *(volatile u32 *)0xBDF00018 & 0x1FF;
        __asm__ volatile("sync");
    } while (again);
    if (v == 0x111)
        return 0xC0;
    return 0xB0;
}

INCLUDE_ASM("nonmatchings/umdman", func_00007CD0);
#endif

#if FW_VERSION < 150
s32 func_0000A084(void) {
    u32 v;

    __asm__ volatile("sync");
    v = *(volatile u32 *)0xBDF00018 & 0x1FF;
    __asm__ volatile("sync");
    return (v == 0x111) ? 0xC0 : 0xB0;
}
#endif

#if FW_VERSION < 150 || FW_VERSION == 151
s32 func_0000A0B4(u32 addr0, u32 len0, u32 addr1, u32 len1, u32 addr2, u32 len2, u32 addr3, u32 len3) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00040 = __builtin_allegrex_ext(addr0, 0, 29);
    *(volatile u32 *)0xBDF00044 = len0;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00048 = __builtin_allegrex_ext(addr1, 0, 29);
    *(volatile u32 *)0xBDF0004C = len1;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00050 = __builtin_allegrex_ext(addr2, 0, 29);
    *(volatile u32 *)0xBDF00054 = len2;
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF00058 = __builtin_allegrex_ext(addr3, 0, 29);
    *(volatile u32 *)0xBDF0005C = len3;
    __asm__ volatile("sync");
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00007A30);

INCLUDE_ASM("nonmatchings/umdman", func_00007A58);
#endif

#if FW_VERSION != 150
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00007A74(void) {
    s32 ret = func_000057C0();

    if (ret < 0)
        return ret;
    return func_00005828(ret);
}
#endif

#if FW_VERSION < 150
s32 sceUmdManSPKStartStep0(void) {
    s32 ret = func_000057C0();

    if (ret < 0)
        return ret;
    return func_00005828(ret);
}
#endif

#if FW_VERSION == 100
s32 sceUmdManSPKStartStep1(void) {
    u8 buf[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    sceUmdManSPKStopCmd();
    ret = sceUmdManSPKStartCmd(3);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(3, buf, 0);
}
#endif

#if FW_VERSION == 102
s32 sceUmdManSPKStartStep1(void) {
    u8 buf[0x10];
    s32 ret;

    sceSysregAtaBusClockEnable();
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKStartCmd(3);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(3, buf, 0);
}
#endif

#if FW_VERSION >= 201
s32 func_00007B5C(void) {
    s32 ret = func_000057C0();

    if (ret < 0)
        return ret;
    return func_00005828(ret);
}
#endif

#if FW_VERSION != 150
s32 func_00007B94(void) {
    s32 temp_s0;

    temp_s0 = func_00006CE0();
    sceKernelDeleteSema(D_00012C10);
    return temp_s0;
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
void func_00007BC8(u32 *src, u32 size) {
    u32 i;

    for (i = 0; i < size / 4; i++)
        D_00012CC0[i] = src[i];
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00007BC8);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
void func_0000A2B8(s32 arg0, s32 arg1) {
    func_00007F24(arg0, arg1);
}
#endif

#if FW_VERSION >= 201
void func_00007C08(s32 arg0, s32 arg1) {
    func_00007F24(arg0, arg1);
}
#endif

#if FW_VERSION != 150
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
#endif

#if FW_VERSION == 152
s32 func_00007ED4(void) {
    return func_0000998C();
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
s32 func_0000A30C(void) {
    return D_0000EC40;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_00007B80(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF0002C |= mask;
    __asm__ volatile("sync");
}
#endif

#if FW_VERSION < 150
void sceUmdManSPKDisableIntr(u32 mask) {
    __asm__ volatile("sync");
    *(volatile u32 *)0xBDF0002C |= mask;
    __asm__ volatile("sync");
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
void func_0000A33C(void) {
    sceKernelWaitSema(D_00012C10, 1, NULL);
}

void func_0000A364(void) {
    sceKernelSignalSema(D_00012C10, 1);
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION != 150
INCLUDE_ASM("nonmatchings/umdman", func_00007CF4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00007DC0(void) {
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    func_000076D4();
    func_00007CF4(0xB0);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    func_00007660();
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00007DC0(s32 arg0) {
    sceSysregAtaBusClockEnable();
    func_000058D8();
    func_00006CE0();
    func_000058D8();
    sceUmdManSPKInitConfiguration();
    sceKernelEnableIntr(6);
    sceKernelEnableSubIntr(6, 1);
    sceKernelEnableSubIntr(6, 2);
    sceKernelEnableSubIntr(6, 3);
    sceKernelEnableSubIntr(6, 4);
    sceKernelEnableSubIntr(6, 5);
    sceKernelEnableSubIntr(6, 6);
    sceKernelEnableSubIntr(6, 7);
    func_00007CF4(arg0);
    func_00005DCC(1, 1, 1, 1, 1, 1, 1, 1, 1, 1);
    sceUmdManSPKAuthentication();
    D_0000EC40 = 0;
    return 0;
}
#elif FW_VERSION < 150 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00007DC0);
#endif

#if FW_VERSION != 150
s32 func_00007E38(s32 a, s32 b)
{
    s32 *p = &D_00012D00;
    s32 n = p[3];
    s32 r = func_00008374(&p[6], n, a, b);
    if (r != 1)
        r = 0;
    return r;
}
#endif

#if FW_VERSION == 152
s32 sceUmdManSPKCheckAuth(void) {
    s32 cmp_tmp = func_00007BC8_v152() > 0x10001;
    return cmp_tmp == 0;
}

s32 sceUmdMan_driver_65D0DEC6(void) {
    return D_00011114 + 0xFFFD0000;
}
#endif

#if FW_VERSION >= 201
s32 sceUmdManSPKCheckAuth(void) {
    s32 cmp_tmp = func_000076B4() > 0x10001;
    return cmp_tmp == 0;
}

s32 sceUmdMan_driver_65D0DEC6(void) {
    return D_00012CD4 + 0xFFFD0000;
}
#endif

#if FW_VERSION == 152
s32 sceUmdManGetFmtVersion(void) {
    return ((u32)func_00007BC8_v152() >> 16) & 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetFmtVersion);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00007EDC);
#endif

#if FW_VERSION < 150 || FW_VERSION == 151
s32 func_00007F24(u32 *stat, u32 *out) {
    func_00005F0C(stat);
    func_000087C4(out);
    if (*stat & 0x80000) {
        return 0x8021100A;
    } else if (*stat & 0x40000) {
        return 0x8021100B;
    } else if (*stat & 0x10000) {
        return 0x80211006;
    } else if (*stat & 0x20000) {
        return 0x8021100C;
    } else if (*stat & 1) {
        return 0;
    }
    return 0x80211006;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/umdman", func_00007F24);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_0000A630);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_00007E18);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00007FC8);
#endif

#if FW_VERSION < 150
s32 func_000081EC(void *buf) {
    u8 reply[0x10];
    s32 ret;

    if (buf == NULL)
        return 0x80010016;
    sceUmdManSPKEnableIntr(0xF0003);
    ret = sceUmdManSPKSetupCmd(1, 0, buf);
    if (ret != 0)
        return ret;
    ret = sceUmdManSPKStartCmd(1);
    if (ret != 0)
        return ret;
    return sceUmdManSPKEndCmd(1, reply, 0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000081EC(void *buf) {
    u8 reply[0x10];
    s32 ret;

    if (buf == NULL)
        return 0x80010016;
    func_0000763C(0xF0003);
    ret = func_0000625C(1, 0, buf);
    if (ret != 0)
        return ret;
    ret = func_00005CE4(1);
    if (ret != 0)
        return ret;
    return func_00005EAC(1, reply, 0);
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_000080B8(s32 arg0) {
    return (arg0 != 0) ? 0 : 0x80010016;
}
#endif

#if FW_VERSION < 150
s32 func_0000A918(s32 arg0) {
    return (-(arg0 != 0) & 0x7FFEFFEA) - 0x7FFEFFEA;
}
#endif

#if FW_VERSION >= 201
s32 func_00008274(s32 arg0) {
    return (arg0 != 0) ? 0 : 0x80010016;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 151
s32 func_00008284(void) {
    sceKernelSetEventFlag(D_00012C00, 0x10U);
    return 0;
}
#endif

#if FW_VERSION != 150
s32 func_000082AC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x20U);
    return 0;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 151
s32 func_000082D4(void) {
    sceKernelSetEventFlag(D_00012C00, 0x40U);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000082D4(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x40U), 0);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 151
s32 func_000082FC(void) {
    sceKernelSetEventFlag(D_00012C00, 0x80U);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000082FC(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x80U), 0);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 151
s32 func_00008324(void) {
    sceKernelSetEventFlag(D_00012C00, 0x100U);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00008324(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x100U), 0);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 151
s32 func_0000834C(void) {
    sceKernelSetEventFlag(D_00012C00, 0x200U);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000834C(void) {
    return __builtin_allegrex_min(sceKernelSetEventFlag(D_00012C00, 0x200U), 0);
}
#endif

#if FW_VERSION != 150
s32 func_00008374(void *p, s32 n, s32 a, s32 b) {
    u32 i;
    volatile UmdLbaRange *e = (volatile UmdLbaRange *)((u8 *)p + 0x10);

    for (i = 0; i < n; i++) {
        if (func_000084A0(e[i].a, e[i].b, a, b) == 1) {
            return 1;
        }
    }
    return 0;
}

#if FW_VERSION == 100
typedef struct {
    void *p0;
    void *p1;
    void *p2;
    void *p3;
    s32 count;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} UmdManBuf8410;

s32 func_00008410(s32 n, void *buf)
{
    UmdManBuf8410 *out = (UmdManBuf8410 *)buf;
    u8 *base;

    if (n == 4) {
        base = (u8 *)func_00009980();
        out->count = 8;
    } else if (n == 5) {
        base = (u8 *)func_0000998C();
        out->count = 16;
    } else {
        return 0x8021101D;
    }
    out->p0 = base;
    out->p1 = base + 4;
    out->p2 = base + 8;
    out->unk14 = 0;
    out->unk18 = 0;
    out->p3 = base + 12;
    out->unk1C = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umdman", func_00008410);
#endif
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 151
s32 func_000084A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 >= 0) {
        return 0;
    }
    return (arg2 | arg3) == arg0;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/umdman", func_000084A0);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdManLPNCreateCmd);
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

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/umdman", D_0000FC98);

INCLUDE_RODATA("nonmatchings/umdman", D_0000FCB0);

INCLUDE_ASM("nonmatchings/umdman", func_00008304);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/umdman", D_00010F9C);

INCLUDE_RODATA("nonmatchings/umdman", D_00010FB4);

INCLUDE_ASM("nonmatchings/umdman", func_000084C0);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 271)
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000AF24(void *arg0, u8 *arg1) {
    s32 var_a4;
    s8 *temp_v1;
    void *temp_v0;

    var_a4 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0xC);
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xC;
                var_a4 = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 1) = (u8) *arg1;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 2) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 3) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 4) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 5) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a4;
}
#endif

#if FW_VERSION < 150
s32 func_0000AF24(void *arg0, u8 *arg1) {
    s32 var_a4;
    s8 *temp_v1;
    void *temp_v0;

    var_a4 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0x10);
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xC;
                var_a4 = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 1) = (u8) *arg1;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 2) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 3) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 4) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 5) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a4;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000AFF0(void *arg0, void *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    void *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0xC);
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xD;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 6);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 2) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 0) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 3) = (u8) M2C_FIELD(arg1, u16 *, 0);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 4) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 2) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 5) = (u8) M2C_FIELD(arg1, u16 *, 2);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION < 150
s32 func_0000AFF0(void *arg0, void *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    void *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0x10);
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xD;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 6);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 2) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 0) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 3) = (u8) M2C_FIELD(arg1, u16 *, 0);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 4) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 2) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 5) = (u8) M2C_FIELD(arg1, u16 *, 2);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000888C(struct Unk_func_0000888C_0 *arg0, u8 *arg1) {
    s32 var_a4;
    s8 *temp_v1;
    struct Unk_func_0000888C_temp_v0 *temp_v0;

    var_a4 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = arg0->unk18;
        if (temp_v0 != NULL) {
            temp_v1 = temp_v0->unkC;
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xC;
                var_a4 = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 1) = (u8) *arg1;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 2) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 3) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 4) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 5) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a4;
}

s32 func_00008958(struct Unk_func_00008958_0 *arg0, struct Unk_func_00008958_1 *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    struct Unk_func_00008958_temp_v0 *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = arg0->unk18;
        if (temp_v0 != NULL) {
            temp_v1 = temp_v0->unkC;
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xD;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 1) = (u8) arg1->unk6;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 2) = (s8) ((u16) arg1->unk0 >> 8);
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 3) = (u8) arg1->unk0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 4) = (s8) ((u16) arg1->unk2 >> 8);
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 5) = (u8) arg1->unk2;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 271)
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_0000896C);
#endif

#if FW_VERSION == 100
s32 func_0000B1C0(s32 cmd, SceUmdDrive *drive, void *param) {
    u8 *p = (u8 *)param;

    if (drive == NULL || drive->cmd == NULL || drive->cmd->buf == NULL || p == NULL) {
        return 0x80010016;
    }
    drive->cmd->buf[0] = cmd;
    if (cmd == 0xF6) {
        drive->cmd->buf[1] = p[6];
        drive->cmd->buf[2] = p[3];
        drive->cmd->buf[3] = (*(u32 *)&p[0]) >> 16;
        drive->cmd->buf[4] = (*(u32 *)&p[0]) >> 8;
        drive->cmd->buf[5] = p[0];
    } else if (cmd == 0xF7 || cmd == 0xF8) {
        drive->cmd->buf[1] = (*(u16 *)&p[0]) >> 8;
        drive->cmd->buf[2] = p[0];
        drive->cmd->buf[3] = 0;
        drive->cmd->buf[4] = 0;
        drive->cmd->buf[5] = 0;
    } else {
        return 0x8021101D;
    }
    drive->cmd->buf[6] = 0;
    drive->cmd->buf[7] = 0;
    drive->cmd->buf[8] = 0;
    drive->cmd->buf[9] = 0;
    drive->cmd->buf[10] = 0;
    drive->cmd->buf[11] = 0;
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_0000B1C0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000B308(void *arg0, void *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    void *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0xC);
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xF;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 4);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 2) = (u8) M2C_FIELD(arg1, u8 *, 5);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 3) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 4) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 0) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 5) = (u8) M2C_FIELD(arg1, u16 *, 0);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 6) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 2) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 7) = (u8) M2C_FIELD(arg1, u16 *, 2);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 6);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION < 150
s32 func_0000B308(void *arg0, void *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    void *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0x10);
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xF;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 4);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 2) = (u8) M2C_FIELD(arg1, u8 *, 5);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 3) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 4) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 0) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 5) = (u8) M2C_FIELD(arg1, u16 *, 0);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 6) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 2) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 7) = (u8) M2C_FIELD(arg1, u16 *, 2);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 6);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000B3F4(void *arg0, void *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    void *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x18);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0xC);
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -7;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 0);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 2) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 2) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), u8 *, 3) = (u8) M2C_FIELD(arg1, u16 *, 2);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 4) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 5) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0xC), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION < 150
s32 func_0000B3F4(void *arg0, void *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    void *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x1C);
        if (temp_v0 != NULL) {
            temp_v1 = M2C_FIELD(temp_v0, s8 **, 0x10);
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -7;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 0);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 2) = (s8) ((u16) M2C_FIELD(arg1, u16 *, 2) >> 8);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), u8 *, 3) = (u8) M2C_FIELD(arg1, u16 *, 2);
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 4) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 5) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/umdman", func_00008B28);

s32 func_00008CA0(struct Unk_func_00008CA0_0 *arg0, struct Unk_func_00008CA0_1 *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    struct Unk_func_00008CA0_temp_v0 *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = arg0->unk18;
        if (temp_v0 != NULL) {
            temp_v1 = temp_v0->unkC;
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -0xF;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 1) = (u8) arg1->unk4;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 2) = (u8) arg1->unk5;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 3) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 4) = (s8) ((u16) arg1->unk0 >> 8);
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 5) = (u8) arg1->unk0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 6) = (s8) ((u16) arg1->unk2 >> 8);
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 7) = (u8) arg1->unk2;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 8) = (u8) arg1->unk6;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}

s32 func_00008D8C(struct Unk_func_00008D8C_0 *arg0, struct Unk_func_00008D8C_1 *arg1) {
    s32 var_a3;
    s8 *temp_v1;
    struct Unk_func_00008D8C_temp_v0 *temp_v0;

    var_a3 = 0x80010016;
    if (arg0 != NULL) {
        temp_v0 = arg0->unk18;
        if (temp_v0 != NULL) {
            temp_v1 = temp_v0->unkC;
            if (((temp_v1 == NULL) | (arg1 == NULL)) == 0) {
                *temp_v1 = -7;
                var_a3 = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 1) = (u8) arg1->unk0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 2) = (s8) ((u16) arg1->unk2 >> 8);
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), u8 *, 3) = (u8) arg1->unk2;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 4) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 5) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 6) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 7) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 8) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 9) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 0xA) = 0;
                M2C_FIELD(M2C_FIELD(arg0->unk18, void **, 0xC), s8 *, 0xB) = 0;
            }
        }
    }
    return var_a3;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceUmdManLPNAssertWakeup(void) {
    s32 intr = sceKernelCpuSuspendIntr();

    while ((sceGpioPortRead() & 0x2000000) == 0)
        sceGpioPortSet(0x2000000);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManLPNAssertWakeup);
#endif

#if FW_VERSION == 100
s32 sceUmdManLPNAssertWakeup(void) {
    return sceUmdAssertLeptonWakeup();
}
#elif FW_VERSION < 150
void sceUmdManLPNAssertWakeup(void) {
    sceUmdAssertLeptonWakeup();
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00008D08(void) {
    return (sceGpioPortRead() >> 0x18) & 1;
}
#endif

#if FW_VERSION < 150
s32 sceUmdManLPNReadAlive(void) {
    return (sceGpioPortRead() >> 0x18) & 1;
}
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

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceUmdManLPNNegateWakeup(void) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (func_00002720() == 0) {
        while (sceGpioPortRead() & 0x2000000)
            sceGpioPortClear(0x2000000);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", sceUmdManLPNNegateWakeup);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00008D94(SceUmdDrive *drive) {
    u8 buf[0x38];
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceUmdManGetInquiry(drive, 0x38, buf);
    if (ret != 0)
        return ret;
    D_00019940 = *(UmdInquiryId *)(buf + 0x24);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceUmdManLPNNegateWakeup(void) {
    return sceUmdNegateLeptonWakeup();
}
#elif FW_VERSION < 150
void sceUmdManLPNNegateWakeup(void) {
    sceUmdNegateLeptonWakeup();
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
M2C_UNK *func_00008E58(void) {
    return &D_00019940;
}

INCLUDE_ASM("nonmatchings/umdman", func_00008E28);
#endif

#if FW_VERSION < 150
s32 sceUmdManLPNSetVersion(SceUmdDrive *drive)
{
    u8 buf[0x38];
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceUmdManGetInquiry(drive, 0x38, buf);
    if (ret != 0)
        return ret;
    D_0000FC80[0] = *(u32 *)&buf[0x24];
    D_0000FC80[1] = *(u32 *)&buf[0x28];
    D_0000FC80[2] = *(u32 *)&buf[0x2C];
    D_0000FC80[3] = *(u32 *)&buf[0x30];
    D_0000FC80[4] = *(u32 *)&buf[0x34];
    return 0;
}

u32 *sceUmdManLPNGetVersion(void) {
    return D_0000FC80;
}

s32 func_0000B5A4(const SceUmdBlock256 *src) {
    if (src == NULL)
        return 0x80010016;
    D_0000FCC0 = *src;
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
M2C_UNK *func_0000B634(void) {
    return &D_0000FCC0;
}
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", sceUmdManPowerOnOff);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_0000CB04);

INCLUDE_ASM("nonmatchings/umdman", func_0000CCC0);

INCLUDE_ASM("nonmatchings/umdman", func_0000CF18);

INCLUDE_ASM("nonmatchings/umdman", func_0000D118);

INCLUDE_ASM("nonmatchings/umdman", func_0000D2E8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_00008F04);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00008F50);

M2C_UNK *func_00008FE8(void) {
    return &D_0001BD00;
}

INCLUDE_ASM("nonmatchings/umdman", func_00008FF4);

M2C_UNK *func_000090AC(void) {
    return &D_0001BD38;
}

INCLUDE_ASM("nonmatchings/umdman", func_000090B8);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 151
#if FW_VERSION == 100
s32 sceUmdManGetPowerStat(s32 id) {
    SceUmdEventCmd cmd;
    u8 buf[0x10];
    SceUmdDrive *drive;
    u8 stat;

    if ((u32)id >= 2) {
        return 0x80010013;
    }
    drive = sceUmdManGetUmdDrive(id);
    cmd.unk3 = 1;
    cmd.unk2 = 4;
    cmd.len = 8;
    for (;;) {
        if (sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, buf) == 0) {
            break;
        }
        sceKernelDelayThread(30);
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
    stat = buf[5];
    if (sceKernelDipswAll() & 0x10000) {
        switch (stat) {
        case 1:
            *(u32 *)&drive->pad4[0] = 1;
            break;
        case 2:
            *(u32 *)&drive->pad4[0] = 8;
            break;
        case 3:
            *(u32 *)&drive->pad4[0] = 0x40;
            break;
        case 4:
            *(u32 *)&drive->pad4[0] = 0x100;
            break;
        default:
            return 0x80010016;
        }
    } else {
        switch (stat) {
        case 1:
            *(u32 *)&drive->pad4[0] = 1;
            break;
        case 2:
        case 6:
            *(u32 *)&drive->pad4[0] = 8;
            break;
        case 3:
        case 9:
        case 10:
            *(u32 *)&drive->pad4[0] = 0x40;
            break;
        case 4:
            *(u32 *)&drive->pad4[0] = 0x100;
            break;
        case 5:
            *(u32 *)&drive->pad4[0] = 2;
            break;
        case 7:
            *(u32 *)&drive->pad4[0] = 0x10;
            break;
        case 8:
            *(u32 *)&drive->pad4[0] = 0x20;
            break;
        default:
            return 0x80010016;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManGetPowerStat);
#endif

#if FW_VERSION == 100
s32 sceUmdManChangePowerMode(SceUmdDrive *drive, s32 mode) {
    u8 param[4];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    ret = sceUmdManGetPowerStat(drive->ataDrive->driveId);
    if (ret != 0) {
        return ret;
    }
    if (*(s32 *)&drive->pad4[0] == mode) {
        return 0;
    }
    param[0] = 1;
    param[2] = 0;
    if (sceKernelDipswAll() & 0x10000) {
        switch (mode) {
        case 0x8:
            param[1] = 0x20;
            break;
        case 0x40:
            param[1] = 0x30;
            break;
        case 0x100:
            param[1] = 0x50;
            return 0;
        default:
            return 0x80010016;
        }
        while (sceUmdExecStartStopUnitCmd(drive, param) != 0) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(1000);
        }
        *(s32 *)&drive->pad4[0] = mode;
        return 0;
    } else {
        if (mode != 0x100 && sceAtaGetIntrFlag() != 0x10) {
            ((s32 (*)(void))func_0000C370)();
            ((s32 (*)(void))func_0000C31C)();
            sceUmdEnableUMDDetectIntr();
        }
        switch (mode) {
        case 0x8:
            param[1] = 0x20;
            ret = func_0000BC1C(drive, param, 2);
            break;
        case 0x10:
            param[1] = 0x60;
            ret = func_0000BC1C(drive, param, 7);
            break;
        case 0x20:
            param[1] = 0x70;
            ret = func_0000BC1C(drive, param, 8);
            break;
        case 0x100:
            param[1] = 0x50;
            sceUmdDisableUMDDetectIntr();
            ret = func_0000BAE8(drive, param);
            break;
        default:
            return 0x80010016;
        }
        if (ret == 0) {
            *(s32 *)&drive->pad4[0] = mode;
        }
        return ret;
    }
}
#else
INCLUDE_ASM("nonmatchings/umdman", sceUmdManChangePowerMode);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_00009628);

INCLUDE_ASM("nonmatchings/umdman", func_00009840);
#endif

#if FW_VERSION == 100
s32 func_0000BAE8(SceUmdDrive *drive, void *arg1) {
    struct {
        u16 len;
        u8 unk2;
        u8 unk3;
    } cmd;
    u8 buf[0x10];

    if (drive == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    while (sceUmdExecStartStopUnitCmd(drive, arg1) != 0) {
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(5000);
    }
    cmd.unk3 = 1;
    cmd.len = 8;
    cmd.unk2 = 4;
    while (1) {
        if (sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, buf) != 0) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(5000);
            continue;
        }
        if ((buf[4] & 0xF) == 1 && buf[5] == 4) {
            break;
        }
        sceKernelDelayThread(5000);
    }
    (void)*(volatile u8 *)0xBD700007;
    while (sceUmdManLPNReadAlive() != 0) {
    }
    func_0000C350();
    sceKernelDelayThread(10000);
    return 0;
}

s32 func_0000BC1C(SceUmdDrive *drive, void *arg1, u32 expected) {
    u8 cmd[0x10];
    u8 resp[0x10];

    if (drive == NULL || arg1 == NULL) {
        return 0x80010016;
    }
    while (sceUmdExecStartStopUnitCmd(drive, arg1) != 0) {
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    cmd[3] = 1;
    *(u16 *)&cmd[0] = 8;
    cmd[2] = 4;
    for (;;) {
        if (sceUmdExecGetEventStatusCmd(drive, cmd, resp) == 0 && (resp[4] & 0xF) == 1 && resp[5] == expected) {
            return 0;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman", func_00009814);

INCLUDE_ASM("nonmatchings/umdman", func_00009A68);
#endif

#if FW_VERSION == 100
s32 sceUmdMan_driver_F4AFF62D(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    SceUmdModCmd cmd;
    u8 buf[0x20];
    s32 ret;

    if (drive == NULL) {
        return 0x80010016;
    }
    cmd.flags = 8;
    cmd.page = 0x1A;
    if (drive->ataDrive->unk8 == 0xB0) {
        cmd.len = 0x1C;
    } else {
        cmd.len = 0x14;
    }
    while (sceUmdExecModSenseCmd(drive, &cmd, buf) != 0)
        ;
    ret = func_00009FF4(drive->ataDrive->unk8, a1, a2, a3, a4, buf);
    if (ret != 0) {
        return ret;
    }
    cmd.flags = (a5 & 1) | 0x10;
    if (drive->ataDrive->unk8 == 0xB0) {
        cmd.len = 0x1C;
    } else {
        cmd.len = 0x14;
    }
    for (;;) {
        if (sceUmdExecModSelectCmd(drive, &cmd, buf) == 0) {
            return 0;
        }
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
    }
}
#elif FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/umdman", sceUmdMan_driver_F4AFF62D);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_00009C78(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00019A78 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 func_00009CAC(void) {
    return D_00019A78;
}
#endif

#if FW_VERSION < 150
void sceUmdManSetPowerOnOffStat(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FDC0 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGetPowerOnOffStat(void) {
    return D_0000FDC0;
}

s32 sceUmdManGetPower(void) {
    return D_0000FDC0 == 1;
}
#endif

#if FW_VERSION >= 201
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
#endif

#if FW_VERSION != 150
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

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/umdman", D_0000FD50);

INCLUDE_RODATA("nonmatchings/umdman", D_0000FD5C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/umdman", D_000104D4);

INCLUDE_RODATA("nonmatchings/umdman", D_000104F4);

INCLUDE_RODATA("nonmatchings/umdman", D_00010514);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_00009D60);

s32 func_00009E54(void) {
    s32 ret;

    ret = func_0000A4CC();
    if (ret != 0)
        return ret;
    ret = func_0000A3DC();
    if (ret != 0)
        return ret;
    ret = func_0000A5BC();
    if (ret != 0)
        return ret;
    return 0;
}

INCLUDE_RODATA("nonmatchings/umdman", D_0000FDB0);

INCLUDE_RODATA("nonmatchings/umdman", D_0000FDBC);

INCLUDE_RODATA("nonmatchings/umdman", D_0000FDD0);

INCLUDE_RODATA("nonmatchings/umdman", D_0000FE00);

INCLUDE_RODATA("nonmatchings/umdman", D_0000FE28);

s32 func_00009EA4(void) {
    static const char fmt[] = "%sERROR: %s: sceKernelRegisterSubIntrHandler(%x)\n";
    s32 ret;

    ret = sceKernelRegisterSubIntrHandler(4, 0x18, func_0000ADBC, NULL);
    if (ret < 0) {
        Kprintf(fmt, &D_0000FDB0, "_sceUmdManGpioIntrInit", ret);
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(4, 0x1A, func_0000A024, NULL);
    if (ret < 0) {
        Kprintf(fmt, &D_0000FDB0, "_sceUmdManGpioIntrInit", ret);
        return ret;
    }
    func_0000A344();
    return ret;
}

s32 func_00009F58(void) {
    s32 ret;

    ret = func_0000A484();
    if (ret < 0)
        Kprintf("%sERROR: %s: _sceUmdManUnuseUMDDetectIntr(%x)\n", &D_0000FDB0, "_sceUmdManGpioSetupTerm", ret);
    ret = func_0000A604();
    if (ret < 0)
        Kprintf("%sERROR: %s: _sceUmdManUnuseLeptonWakeupIntr(%x)\n", &D_0000FDB0, "_sceUmdManGpioSetupTerm", ret);
    ret = func_0000A574();
    if (ret < 0)
        Kprintf("%sERROR: %s: _sceUmdManUnuseLeptonAliveIntr(%x)\n", &D_0000FDB0, "_sceUmdManGpioSetupTerm", ret);
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000A024);

INCLUDE_ASM("nonmatchings/umdman", func_0000A0EC);

INCLUDE_RODATA("nonmatchings/umdman", D_0000FF50);

s32 func_0000A2EC(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelEnableSubIntr(4, 0x1A);
    if (temp_v0 < 0) {
        Kprintf(&D_0000FF50, &D_0000FDB0, "_sceUmdManEnableUMDDetectIntr", temp_v0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return temp_v0;
}

INCLUDE_RODATA("nonmatchings/umdman", D_0000FF9C);

s32 func_0000A344(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelDisableSubIntr(4, 0x1A);
    if (temp_v0 < 0) {
        Kprintf(&D_0000FF9C, &D_0000FDB0, "_sceUmdManDisableUMDDetectIntr", temp_v0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return temp_v0;
}

INCLUDE_RODATA("nonmatchings/umdman", D_0000FFE8);

s32 func_0000A3DC(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceGpioSetPortMode(0x1A, 1);
    if (ret < 0) {
        Kprintf(&D_0000FFE8, &D_0000FDB0, "_sceUmdManUseUMDDetectIntr", ret);
    } else {
        ret = sceGpioSetIntrMode(0x1A, 4);
        if (ret < 0) {
            Kprintf(&D_0001002C, &D_0000FDB0, "_sceUmdManUseUMDDetectIntr", ret);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000A484(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x1A, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

INCLUDE_RODATA("nonmatchings/umdman", D_0001002C);

s32 func_0000A4CC(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceGpioSetPortMode(0x18, 1);
    if (ret < 0) {
        Kprintf(&D_0000FFE8, &D_0000FDB0, "_sceUmdManUseLeptonAliveIntr", ret);
    } else {
        ret = sceGpioSetIntrMode(0x18, 4);
        if (ret < 0) {
            Kprintf(&D_0001002C, &D_0000FDB0, "_sceUmdManUseLeptonAliveIntr", ret);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000A574(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x18, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

s32 func_0000A5BC(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x19, 0);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

s32 func_0000A604(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x19, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

void func_0000A64C(void) {
    M2C_FIELD(&D_00019AB0, s32 *, 0) = 0;
    M2C_FIELD(&D_00019AB0, s32 *, 4) = 0;
    M2C_FIELD(&D_00019AB0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000A664);

void func_0000A6E4(s32 arg0) {
    D_00019ABC = arg0;
}
#endif

#if FW_VERSION == 151
void func_0000A6F0(void *key) {
    if (memcmp(key, D_0000FD5C, 0x20) == 0)
        func_0000A6E4(1);
    else
        func_0000A6E4(0);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", func_0000A6F0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
u32 sceUmdManGetIntrStateFlag(void) {
    return sceAtaGetIntrStateFlag();
}
#endif

#if FW_VERSION < 150
s32 func_0000BF5C(void) {
    void *arg = func_00007C24();
    s32 ret;

    ret = func_0000C01C();
    if (ret != 0)
        return ret;
    ret = sceKernelRegisterIntrHandler(6, 1, func_0000A190, arg, D_0000E900);
    if (ret < 0)
        return ret;
    ret = func_00007184();
    if (ret != 0)
        return ret;
    ret = func_0000BFF0();
    if (ret != 0)
        return ret;
    return sceKernelEnableIntr(6);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000BFF0(u32 flag) {
    return sceAtaSetIntrStateFlag(flag);
}
#endif

#if FW_VERSION < 150
s32 func_0000BFF0(void) {
    return sceKernelRegisterSubIntrHandler(4, 0x18, sceUmdManLeptonAliveOnOff, 0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_0000A760(void) {
    sceAtaClearIntrStateFlag();
}

INCLUDE_ASM("nonmatchings/umdman", func_0000A77C);
#endif

#if FW_VERSION < 150
s32 func_0000C01C(void) {
    s32 id = sceSTimerAlloc();

    if (id < 0)
        return id;
    if (id > 0)
        D_0000FE00 = id;
    sceSTimerSetPrscl(D_0000FE00, 1, 0x200);
    func_0000C06C(0);
    return 0;
}

void func_0000C06C(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGpioIntrStart(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelEnableSubIntr(4, 0x18);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void sceUmdManCancelAlarm(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    sceKernelCancelAlarm(arg0);
}
#endif

#if FW_VERSION < 150
void sceUmdManCancelAlarm(s32 arg0) {
    func_0000C06C(0);
    sceKernelCancelAlarm(arg0);
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
void func_0000C118(s32 arg0) {
    D_0001BE68 = 0;
    sceKernelCancelAlarm(arg0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceUmdManSetAlarm(u32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    return sceKernelSetAlarm(arg0, (s32) &func_0000B2FC, NULL);
}
#endif

#if FW_VERSION < 150
s32 sceUmdManSetAlarm(u32 arg0) {
    func_0000C06C(0);
    return sceKernelSetAlarm(arg0, (s32) &func_0000B2FC, NULL);
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
s32 func_0000C174(u32 arg0) {
    D_0001BE68 = 0;
    return sceKernelSetAlarm(arg0, (s32) &func_0000B330, NULL);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000A920(void) {
    return D_0001BE68;
}
#endif

#if FW_VERSION < 150
s32 sceUmdMan_driver_0BDD5754(void) {
    return D_0000FE00;
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 201)
s32 sceUmdManGetCommandTimerFlag(void) {
    return D_0000FE10;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/umdman", D_000100BC);

INCLUDE_RODATA("nonmatchings/umdman", D_000100DC);

s32 func_0000A938(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelDisableSubIntr(4, 0x18);
    if (ret < 0) {
        Kprintf(&D_0000FF9C, &D_0000FDB0, "_sceUmdManGpioIntrStop", ret);
    }
    ret = sceKernelDisableSubIntr(4, 0x1A);
    if (ret < 0) {
        Kprintf(&D_0000FF9C, &D_0000FDB0, "_sceUmdManGpioIntrStop", ret);
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000A9F0(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelReleaseSubIntrHandler(4, 0x18);
    if (ret < 0) {
        Kprintf(&D_00010140, &D_0000FDB0, &D_00010128, ret);
    }
    ret = sceKernelReleaseSubIntrHandler(4, 0x1A);
    if (ret < 0) {
        Kprintf(&D_00010140, &D_0000FDB0, &D_00010128, ret);
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

void func_0000AAA8(s32 arg0) {
    func_00007AF0(~arg0 & 0xFFFF);
}

void func_0000AAC8(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    func_0000A64C();
    temp_s0 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelReleaseSubIntrHandler(4, 0x18);
    if (temp_v0 >= 0) {

    } else {
        Kprintf(&D_00010140, &D_0000FDB0, &D_00010128, temp_v0);
    }
    temp_v0_2 = sceKernelReleaseSubIntrHandler(4, 0x1A);
    if (temp_v0_2 < 0) {
        Kprintf(&D_00010140, &D_0000FDB0, &D_00010128, temp_v0_2);
    }
    sceKernelCpuResumeIntr(temp_s0);
    func_00009F58();
    func_00009D24();
    sceKernelUnregisterSysEventHandler(&D_0001874C);
    sceKernelDisableIntr(6);
}

INCLUDE_RODATA("nonmatchings/umdman", D_00010128);

INCLUDE_RODATA("nonmatchings/umdman", D_00010140);

s32 func_0000AB98(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelEnableSubIntr(4, 0x18);
    if (ret < 0) {
        Kprintf(&D_0000FF50, &D_0000FDB0, D_000100BC, ret);
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000AC10(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelDisableSubIntr(4, 0x18);
    if (temp_v0 < 0) {
        Kprintf((s8 *) &D_0000FF9C, &D_0000FDB0, "_sceUmdManDisableLeptonAliveIntr", temp_v0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return temp_v0;
}

s32 sceUmdManRegisterInsertEjectUMDCallBack(s32 cb, s32 arg) {
    s32 intr = sceKernelCpuSuspendIntr();

    ((UmdCbSlot *)&D_00019AB0)->unk0 = pspGetGp();
    ((UmdCbSlot *)&D_00019AB0)->unk4 = arg;
    ((UmdCbSlot *)&D_00019AB0)->unk8 = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdManUnRegisterInsertEjectUMDCallBack(void) {
    s32 intr = sceKernelCpuSuspendIntr();

    ((UmdCbSlot *)&D_00019AB0)->unk8 = 0;
    ((UmdCbSlot *)&D_00019AB0)->unk4 = 0;
    ((UmdCbSlot *)&D_00019AB0)->unk0 = 0;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_0000C1B8(void) {
    return D_00019ABC;
}
#endif

#if FW_VERSION < 150
s32 func_0000C1B8(void) {
    return D_0001BE68;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000AD24(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_0000ADF0(arg0, arg1, arg2);
    if (temp_v0 == 0) {

    } else {
        Kprintf("%sERROR: %s: sceUmdManIntrCallSubIntr(%x)\n", &D_0000FDB0, "SPKCallIntrHandler", temp_v0);
    }
    return -1;
}
#endif

#if FW_VERSION < 150
void sceUmdManSetCommandTimer(s32 arg0) {
    sceSTimerSetHandler(D_0000FE00, arg0, &func_0000FB38, 0);
}

void sceUmdManStartCommandTimer(void) {
    func_0000C06C(0);
    sceSTimerStartCount(D_0000FE00);
}

void sceUmdManStopCommandTimer(void) {
    sceSTimerStopCount(D_0000FE00);
    sceSTimerResetCount(D_0000FE00);
}

void sceUmdManGpioIntrStop(void) {
    sceKernelDisableSubIntr(4, 0x18);
}

void func_0000C270(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelCpuResumeIntr(temp_s0);
}

void func_0000C2A8(s32 arg0) {
    func_00007AF0(~arg0 & 0xFFFF);
}

s32 func_0000C2C8(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseSubIntrHandler(4, 0x18);
    sceKernelCpuResumeIntr(temp_s0);
    func_00009D24();
    sceSTimerFree(D_0000FE00);
    return sceKernelDisableIntr(6);
}

void func_0000C31C(void) {
    if (sceGpioSetPortMode(0x18, 1) >= 0) {
        sceGpioSetIntrMode(0x18, 4);
    }
}

void func_0000C350(void) {
    sceGpioSetPortMode(0x18, 2);
}

void func_0000C370(void) {
    sceGpioSetPortMode(0x19, 0);
}

void func_0000C390(void) {
    sceGpioSetPortMode(0x19, 2);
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
#endif

#if FW_VERSION < 150
s32 func_0000A190(s32 arg0, s32 arg1, s32 arg2) {
    func_0000C424(arg0, arg1, arg2);
    return -1;
}
#endif

#if FW_VERSION == 201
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
void sceUmdManCancelAlarm(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0001BE6C = 0;
    sceKernelCpuResumeIntr(temp_a0);
    sceKernelCancelAlarm(arg0);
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

#if FW_VERSION < 150
u32 func_0000B2FC(void *common) {
    func_0000C06C(1);
    return 0;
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
u32 func_0000B2FC(void *common) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 1;
    sceKernelCpuResumeIntr(temp_a0);
    return 0U;
}
#endif

#if FW_VERSION != 150
u32 func_0000B330(void *common) {
    D_0001BE68 = 1;
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000ADBC(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceGpioPortRead();
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000ADF0);

INCLUDE_ASM("nonmatchings/umdman", module_reboot_before);

INCLUDE_ASM("nonmatchings/umdman", func_0000B39C);

s32 func_0000B500(s32 arg) {
    func_0000BA08(0);
    if (func_00009CAC() == 1) {
        if (arg == 0) {
            sceUmdClearDriveStatus(0x34);
            func_000002AC(8);
            func_0000DBC0(0x200, -1);
        } else {
            sceUmdClearDriveStatus(0x20);
            if (sceUmdManGetReadyFlag() == 1)
                func_000002AC(0x12);
            else
                func_000002AC(8);
        }
    } else if (arg == 1) {
        sceUmdClearDriveStatus(0x30);
        func_000002AC(8);
        func_0000DBC0(0x100, -1);
    } else {
        sceUmdClearDriveStatus(0x30);
        func_000002AC(8);
    }
    return 0;
}

s32 sceUmdManMediaPresent(s32 unused) {
    if (sceUmdManGetIntrStateFlag() & 0xD)
        return 0;
    if (sceAtaIsDvdDrive() != 0)
        return func_0000C478();
    return func_0000D2E8();
}

s32 func_0000B620(void) {
    if (sceAtaIsDvdDrive() != 0)
        return func_0000C478();
    return func_0000D2E8();
}

s32 sceUmdManGetDiscInfo(void *info) {
    s32 ret = 0;

    if (info == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() == 0)
        ret = func_0000C79C(info);
    return ret;
}

s32 sceUmdManGetDiscInfo4VSH(void *info) {
    s32 ret = 0;

    if (info == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() == 0)
        ret = func_0000C808(info);
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000B714);

s32 func_0000B904(s32 arg) {
    s32 ret = 0;

    if (arg != 0)
        return 0x80010016;
    if (sceAtaIsDvdDrive() == 0)
        ret = func_0000CAAC(0);
    return ret;
}

s32 func_0000B954(s32 arg) {
    s32 ret = 0;

    if (arg != 0)
        return 0x80010016;
    if (sceAtaIsDvdDrive() == 0)
        ret = func_0000CD98(0);
    return ret;
}

s32 func_0000B9A4(s32 cmd, s32 arg) {
    s32 ret;

    if (arg != 0)
        return 0x80010016;
    if (cmd == 0xB0)
        ret = func_0000C878(0);
    else if (cmd == 0xC0)
        ret = func_0000C0F8(0);
    else
        ret = 0x80010016;
    return ret;
}

void func_0000BA08(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00019B38 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 func_0000BA3C(void) {
    return D_00019B38;
}

void func_0000BA48(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00019B3C = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGetReadyFlag(void) {
    return D_00019B3C;
}

s32 *sceUmdManGetUmdDiscInfo(void) {
    return &D_00019AC0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000BA94);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/umdman", func_0000C040);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/umdman", func_0000BB74);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_0000BBC8);

void func_0000BCE8(s32 arg0) {
    D_00019B40 = arg0;
}

s32 func_0000BCF4(void) {
    return D_00019B40;
}

s32 func_0000BD00(void) {
    s32 thid;

    D_00019B58 = 0xD;
    if (sceAtaIsDvdDrive() == 0)
        return 0;
    thid = sceKernelCreateThread("SceUmdManDvd", func_0000C000, D_00019B58, 0x800, 0x200001, NULL);
    if (thid < 0) {
        Kprintf(&D_00010294, &D_00010288, &D_000102C8, thid);
        return thid;
    }
    D_00019B54 = thid;
    sceKernelStartThread(thid, 0, NULL);
    return 0;
}

s32 func_0000BDB8(s32 *info) {
    if (info == NULL)
        return 0x80010016;
    if (sceUmdManMediaPresent(0) == 0)
        info[1] = 0;
    else
        info[1] = sceUmdManGetUmdDiscInfo()[0x6C / 4];
    return 0;
}

s32 func_0000BE14(s32 *info) {
    if (info == NULL)
        return 0x80010016;
    if (sceUmdManMediaPresent(0) == 0) {
        info[2] = -1;
        info[1] = 0;
    } else {
        info[1] = sceUmdManGetUmdDiscInfo()[0x6C / 4];
        info[2] = 0xF;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000BE7C);

s32 sceUmdMan_driver_77E6C03A(s32 cb, s32 arg) {
    s32 intr;

    if (cb == 0)
        return 0x80010016;
    intr = sceKernelCpuSuspendIntr();
    D_00019B5C = pspGetGp();
    D_00019B60 = arg;
    D_00019B44 = cb;
    sceKernelCpuResumeIntr(intr);
    if (sceAtaIsDvdDrive() != 0)
        sceKernelSetEventFlag(func_00001B54(), 0x10);
    return 0;
}

INCLUDE_RODATA("nonmatchings/umdman", D_00010288);

INCLUDE_RODATA("nonmatchings/umdman", D_00010294);

INCLUDE_RODATA("nonmatchings/umdman", D_000102C8);

INCLUDE_ASM("nonmatchings/umdman", func_0000C000);
#endif

#if FW_VERSION == 151
s32 func_0000C0F8(s32 arg) {
    SceUmdDrive *drive;
    s32 ret;

    if (func_00002714() == 0) {
        drive = (SceUmdDrive *)sceUmdManStart(arg);
        if (drive == NULL)
            return 0x80010016;
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(drive->ataDrive->driveId);
        func_00001BD8(1);
    }
    sceAta_driver_C144826E(func_00001CAC);
    ret = func_0000B714(arg);
    func_00001BD8(1);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_0000C66C(s32 arg);

s32 func_0000C0F8(s32 arg) {
    SceUmdDrive *drive;
    s32 ret;

    if (func_00002714() == 0) {
        drive = (SceUmdDrive *)sceUmdManStart(arg);
        if (drive == NULL)
            return 0x80010016;
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(drive->ataDrive->driveId);
        func_00001BD8(1);
    }
    sceAta_driver_C144826E(func_00001CAC);
    func_0000B714(arg);
    ret = func_0000C66C(arg);
    func_00001BD8(1);
    return ret;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000C66C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/umdman", func_0000C184);
#endif

#if FW_VERSION == 151
void func_0000C3DC(void) {
    if (sceAtaIsDvdDrive() == 0) {

    } else {
        sceKernelTerminateDeleteThread(D_00019B54);
    }
}
#endif

#if FW_VERSION == 152
void func_0000CA2C(void) {
    if (sceAtaIsDvdDrive() == 0) {

    } else {
        sceKernelTerminateDeleteThread(D_00019B54);
    }
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_0000C410(s32 prio) {
    s32 old = D_00019B58;
    s32 ret;

    if (sceAtaIsDvdDrive() != 0) {
        ret = sceKernelChangeThreadPriority(D_00019B54, prio);
        if (ret < 0)
            return ret;
        D_00019B58 = prio;
    }
    return old;
}

s32 func_0000C478(void) {
    return D_0001878C;
}

void sceUmdMan_driver_A869CAB3(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00019B5C = 0;
    D_00019B60 = 0;
    D_00019B44 = 0;
    sceKernelCpuResumeIntr(temp_a0);
}

INCLUDE_ASM("nonmatchings/umdman", func_0000C4C0);

s32 sceUmdManRegisterImposeCallBack(s32 cb, s32 arg) {
    s32 intr = sceKernelCpuSuspendIntr();

    D_00019B48 = pspGetGp();
    D_00019B4C = arg;
    D_00019B50 = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdManUnRegisterImposeCallBack(void) {
    s32 intr;

    Kprintf("%s:%s()\n", "fordvd.c", "sceUmdManUnRegisterImposeCallBack");
    intr = sceKernelCpuSuspendIntr();
    D_00019B48 = 0;
    D_00019B4C = 0;
    D_00019B50 = 0;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000C5D4);

s32 func_0000C79C(s32 *info) {
    if (info == NULL) {
        info[1] = 0; /* sic: writes through NULL */
        return 0x80010016;
    }
    if (sceUmdManMediaPresent(0) == 0) {
        info[1] = 0;
    } else {
        info[1] = func_0000A30C() & 0xFFFF0;
    }
    return 0;
}

s32 func_0000C808(s32 *info) {
    u32 v;

    if (info == NULL)
        return 0x80010016;
    if (sceUmdManMediaPresent(0) == 0) {
        info[2] = -1;
        info[1] = 0;
    } else {
        v = func_0000A30C();
        info[1] = v & 0xFFFF0;
        info[2] = v & 0xF;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000C878);

INCLUDE_ASM("nonmatchings/umdman", func_0000CAAC);

INCLUDE_ASM("nonmatchings/umdman", func_0000CD98);

INCLUDE_ASM("nonmatchings/umdman", func_0000D00C);

s32 func_0000D2D0(void) {
    return D_00019B64;
}

void func_0000D2DC(s32 arg0) {
    D_00019B64 = arg0;
}

s32 func_0000D2E8(void) {
    s32 temp_s1;
    u32 temp_s0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioPortRead();
    sceKernelCpuResumeIntr(temp_s1);
    return (temp_s0 >> 0x1A) & 1;
}

INCLUDE_ASM("nonmatchings/umdman", func_0000D330);

INCLUDE_ASM("nonmatchings/umdman", func_0000D850);

INCLUDE_ASM("nonmatchings/umdman", func_0000D944);

INCLUDE_RODATA("nonmatchings/umdman", D_00010414);

INCLUDE_RODATA("nonmatchings/umdman", D_00010420);

INCLUDE_RODATA("nonmatchings/umdman", D_00010434);

INCLUDE_RODATA("nonmatchings/umdman", D_00010460);

INCLUDE_RODATA("nonmatchings/umdman", D_00010490);

INCLUDE_RODATA("nonmatchings/umdman", D_000104C0);

INCLUDE_ASM("nonmatchings/umdman", func_0000DBC0);

INCLUDE_ASM("nonmatchings/umdman", func_0000DECC);
#endif

#if FW_VERSION == 152
s32 func_0000E2D4(void) {
    sceKernelTerminateDeleteThread(D_0001A45C);
    sceKernelTerminateDeleteThread(D_00019C54);
    sceKernelDeleteSema(D_00019C64);
    sceKernelDeleteEventFlag(D_00019C60);
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_0000E2D4(void) {
    sceKernelTerminateDeleteThread(D_00019C58);
    sceKernelTerminateDeleteThread(D_00019C54);
    sceKernelDeleteSema(D_00019C64);
    sceKernelDeleteEventFlag(D_00019C60);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void sceUmdManWaitSema(void) {
    sceKernelWaitSema(D_00019C64, 1, NULL);
}

void sceUmdManPollSema(void) {
    sceKernelPollSema(D_00019C64, 1);
}

void sceUmdManSignalSema(void) {
    sceKernelSignalSema(D_00019C64, 1);
}

s32 sceUmdManGetProcessingTaskId(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_00019B70 != NULL) {
        var_v0 = *D_00019B70;
    }
    return var_v0;
}

s32 sceUmdManTaskIsInQueue(s32 arg0) {
    return (D_00019C50 & arg0) != 0;
}

s32 sceUmdManGetQueueingTask(void) {
    return D_00019C50;
}

s32 func_0000E3CC(s32 prio) {
    s32 old = D_00019C5C;
    s32 ret;

    ret = sceKernelChangeThreadPriority(D_00019C54, prio);
    if (ret < 0)
        return ret;
    D_00019C5C = prio;
    return old;
}

void func_0000E428(void) {

}

void func_0000E430(UmdQueue *q, UmdQItem *item) {
    if (item != NULL) {
        if (q->tail == NULL)
            q->head = item;
        else
            q->tail->next = item;
        q->tail = item;
        q->count++;
        item->next = NULL;
    }
}

INCLUDE_RODATA("nonmatchings/umdman", D_000105AC);

INCLUDE_ASM("nonmatchings/umdman", func_0000E464);

INCLUDE_ASM("nonmatchings/umdman", func_0000E53C);

INCLUDE_ASM("nonmatchings/umdman", func_0000E630);

void func_0000E748(void) {
    if (func_00009CAC() == 1) {
        for (;;) {
            func_00005E08();
            sceKernelDelayThread(1000);
        }
    }
}

INCLUDE_ASM("nonmatchings/umdman", func_0000E784);

INCLUDE_RODATA("nonmatchings/umdman", D_00010660);

INCLUDE_RODATA("nonmatchings/umdman", D_0001066C);

INCLUDE_ASM("nonmatchings/umdman", func_0000E894);

void func_0000EA44(void) {
    sceKernelTerminateDeleteThread(D_00019C6C);
    sceKernelDeleteEventFlag(D_00019C74);
}
#endif

#if FW_VERSION >= 201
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

M2C_UNK *sceUmdManGetUmdDiscInfo(void) {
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
#endif

#if FW_VERSION < 150
s32 func_0000FB38(void) {
    func_0000C06C(1);
    return 0;
}
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/umdman", func_0000FB38);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
void func_0000EAA0(void) {
    sceKernelTerminateThread(D_00019C6C);
}

s32 func_0000EAC4(s32 prio) {
    s32 old = D_00019C70;
    s32 ret;

    ret = sceKernelChangeThreadPriority(D_00019C6C, prio);
    if (ret < 0)
        return ret;
    D_00019C70 = prio;
    return old;
}
#endif

#if FW_VERSION == 100
s32 func_0000C424(s32 intr, s32 arg1Ptr, s32 arg2) {
    s32 *arg1 = (s32 *)arg1Ptr;
    u32 stat;
    s32 ret;

    func_00005F0C(&stat);
    if (stat & 2) {
        sceUmdManSPKDisableIntr(2);
        ret = sceKernelCallSubIntrHandler(intr, 2, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(2);
            return ret;
        }
        func_00007B10(2);
    }
    if (stat & 0x10) {
        sceUmdManSPKDisableIntr(0x10);
        ret = sceKernelCallSubIntrHandler(intr, 3, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x10);
            return ret;
        }
        func_00007B10(0x10);
    }
    if (stat & 0x20) {
        sceUmdManSPKDisableIntr(0x20);
        ret = sceKernelCallSubIntrHandler(intr, 4, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x20);
            return ret;
        }
        func_00007B10(0x20);
    }
    if (stat & 0x40) {
        sceUmdManSPKDisableIntr(0x40);
        ret = sceKernelCallSubIntrHandler(intr, 5, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x40);
            return ret;
        }
        func_00007B10(0x40);
    }
    if (stat & 0x80) {
        sceUmdManSPKDisableIntr(0x80);
        ret = sceKernelCallSubIntrHandler(intr, 6, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x80);
            return ret;
        }
        func_00007B10(0x80);
    }
    if (stat & 0x20000) {
        sceUmdManSPKDisableIntr(0x20000);
        func_00007B10(0x20000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x20000);
            return ret;
        }
        func_00007B10(0x20000);
    }
    if (stat & 0x40000) {
        sceUmdManSPKDisableIntr(0x40000);
        func_00007B10(0x40000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x40000);
            return ret;
        }
        func_00007B10(0x40000);
    }
    if (stat & 0x80000) {
        sceUmdManSPKDisableIntr(0x80000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x80000);
            return ret;
        }
        func_00007B10(0x80000);
    }
    if (stat & 1) {
        sceUmdManSPKDisableIntr(1);
        ret = sceKernelCallSubIntrHandler(intr, 1, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(1);
            return ret;
        }
        func_00007B10(1);
        return 0;
    }
    if (stat & 0x10000) {
        sceUmdManSPKDisableIntr(0x10000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            func_00007B10(0x10000);
            return ret;
        }
        func_00007B10(0x10000);
    }
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/umdman", func_0000C424);
#endif

#if FW_VERSION >= 201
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
