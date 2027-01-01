/* 1.5x object: fordvd.c (name from its __FILE__ literal); own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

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
        info[1] = sceUmdManGetUmdDiscInfo()->unk6C;
    return 0;
}

s32 func_0000BE14(s32 *info) {
    if (info == NULL)
        return 0x80010016;
    if (sceUmdManMediaPresent(0) == 0) {
        info[2] = -1;
        info[1] = 0;
    } else {
        info[1] = sceUmdManGetUmdDiscInfo()->unk6C;
        info[2] = 0xF;
    }
    return 0;
}

#if FW_VERSION < 152
s32 func_0000BE7C(s32 driveNo) {
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;

    if (driveNo != 0)
        return 0x80010013;
    if (func_00002714() == 0) {
        drive = sceUmdManStart(0);
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(0);
        drive->ataDrive->driveId = 0;
        sceAta_driver_C144826E(func_00001CAC);
        func_00001BD8(1);
    }
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(60000000);
    do {
        ret = 0x8001006E;
        if (sceUmdManGetCommandTimerFlag() == 1)
            break;
        ret = func_0000C5D4(drive);
    } while (ret != 0);
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_0000BE7C(s32 driveNo, s32 arg1) {
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;

    if (driveNo != 0)
        return 0x80010013;
    if (func_00002714() == 0) {
        drive = sceUmdManStart(0);
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(0);
        drive->ataDrive->driveId = 0;
        sceAta_driver_C144826E(func_00001CAC);
        func_00001BD8(1);
    }
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(60000000);
    do {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x8001006E;
            break;
        }
        ret = func_0000C5D4(drive, arg1);
    } while (ret != 0);
    sceUmdManCancelAlarm(alarm);
    D_0001A344 = 1;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/fordvd", func_0000BE7C);
#endif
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

INCLUDE_RODATA("nonmatchings/fordvd", D_00010288);

INCLUDE_RODATA("nonmatchings/fordvd", D_00010294);

INCLUDE_RODATA("nonmatchings/fordvd", D_000102C8);

#if FW_VERSION == 152
s32 func_0000C000(void) {
    u32 bits;
    u32 timeout;
    s32 evf;
    s32 ret;

    evf = func_00001B54();
    timeout = 0;
    for (;;) {
        ret = sceKernelWaitEventFlag(evf, 0x10, 0x21, &bits, &timeout);
        if (ret < 0) {
            if (ret != 0x800201A8) {
                Kprintf("%sERROR: %s: Fatal: failed to wait DVD event: 0x%08x\n", &D_00010288, "DVDThread", ret);
                continue;
            }
        }
        if (!(sceUmdManGetIntrStateFlag() & 4) && sceUmdManWaitSema() >= 0) {
            if (D_00019B44 == 0) {
                sceUmdManSignalSema();
                timeout = 1000000;
            } else {
                func_0000BE7C(0, 1);
                sceUmdManSignalSema();
                timeout = 3300000;
            }
        } else {
            timeout = 3300000;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_0000C000(void) {
    u32 bits;
    u32 timeout;
    s32 evf;
    s32 ret;

    evf = func_00001B54();
    timeout = 0;
    for (;;) {
        ret = sceKernelWaitEventFlag(evf, 0x10, 0x21, &bits, &timeout);
        if (ret < 0) {
            if (ret != 0x800201A8) {
                Kprintf("%sERROR: %s: Fatal: failed to wait DVD event: 0x%08x\n", &D_00010288, "DVDThread", ret);
                continue;
            }
        }
        if (!(sceUmdManGetIntrStateFlag() & 4) && sceUmdManWaitSema() >= 0) {
            if (D_00019B44 == 0) {
                sceUmdManSignalSema();
                timeout = 1000000;
            } else {
                func_0000BE7C(0);
                sceUmdManSignalSema();
                timeout = 3300000;
            }
        } else {
            timeout = 3300000;
        }
    }
}
#endif

#if FW_VERSION < 150 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/fordvd", func_0000C000);
#endif

#if FW_VERSION == 152
s32 func_0000C66C(s32 arg);
#else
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

s32 func_0000C66C(s32 driveNo) {
    SceUmdCdSpeedParam param;
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;

    drive = sceUmdManGetUmdDrive(driveNo);
    if (drive == NULL)
        return 0x80010016;
    param.unk0 = 0;
    param.unk1 = 1;
    param.readSpeed = 1000;
    param.writeSpeed = 1000;
    alarm = sceUmdManSetAlarm(60000000);
    for (;;) {
        ret = sceUmdExecSetCDSpeedCmd(drive, &param);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x8001006E;
            break;
        }
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

static inline void call_impose_callback(s32 present) {
    if (D_00019B50 != 0) {
        u32 oldGp = pspSetGp(D_00019B48);

        ((void (*)(s32))D_00019B50)(present);
        pspSetGp(oldGp);
    }
}

#if FW_VERSION < 152
void func_0000C184(u32 task) {
    s32 ret = 0;
    s32 evf = func_00001B54();

    switch (task) {
    case 1:
        sceUmdClearDriveStatus(0x36);
        func_000002AC(1);
        func_0000A760(1);
        call_impose_callback(1);
        break;
    case 2:
        sceUmdClearDriveStatus(5);
        func_000002AC(2);
        ret = func_0000B9A4(0xC0, 0);
        if (ret != 0) {
            sceUmdClearDriveStatus(0x34);
            func_000002AC(8);
        } else {
            func_0000BFF0(0x40);
            func_0000FB38();
        }
        func_0000A760(2);
        break;
    case 0x10:
        ret = func_000003B0();
        func_0000B714(0);
        func_0000A760(0x10);
        break;
    case 0x200:
        if (func_00009CAC() == 1) {
            ret = func_00008F04(0, 0);
        }
        break;
    case 0x100:
        if (func_00009CAC() == 0) {
            ret = func_00008F04(1, 0);
            if (ret != 0) {
                sceUmdClearDriveStatus(0x34);
                func_000002AC(8);
                break;
            }
        }
        if (func_0000B620(0) != 0) {
            func_0000BFF0(2);
            func_0000DBC0(2, -1);
        } else {
            func_000002AC(1);
        }
        break;
    case 8:
        sceKernelClearEventFlag(evf, ~4);
        sceKernelSetEventFlag(evf, 4);
        sceKernelExitDeleteThread(0);
        break;
    case 4:
        func_0000BBC8();
        if (D_00018790 == 1 && D_0001878C == 0) {
            call_impose_callback(1);
        }
        break;
    }
    func_00001B6C(ret);
}
#else
void func_0000C184(u32 task) {
    s32 ret = 0;
    s32 evf = func_00001B54();
    s32 intr;

    switch (task) {
    case 1:
        sceUmdClearDriveStatus(0x36);
        func_000002AC(1);
        func_0000A760(1);
        call_impose_callback(1);
        break;
    case 2:
        sceUmdClearDriveStatus(5);
        func_000002AC(2);
        intr = sceKernelCpuSuspendIntr();
        if (D_0001A47C == 0) {
            sceUmdClearDriveStatus(0x30);
            if (sceUmdManMediaPresent(0) != 0) {
                func_000002AC(8);
                sceUmdSetErrorStatus(0x80210001);
            } else {
                sceUmdSetDriveStatus(8);
            }
            sceKernelCpuResumeIntr(intr);
            break;
        }
        sceKernelCpuResumeIntr(intr);
        ret = func_0000B9A4(0xC0, 0);
        if (ret != 0) {
            sceUmdClearDriveStatus(0x34);
            func_000002AC(8);
        } else {
            func_0000BFF0(0x40);
            func_0000FB38();
        }
        func_0000A760(2);
        break;
    case 0x10:
        ret = func_000003B0();
        func_0000B714(0);
        func_0000A760(0x10);
        break;
    case 0x100:
        if (func_00009CAC() == 0) {
            ret = func_00008F04(1, 0);
            if (ret != 0) {
                sceUmdClearDriveStatus(0x34);
                func_000002AC(8);
                break;
            }
        }
        if (D_0001A344 == 0) {
            func_0000B9A4(0xC0, 0);
            func_0000BE7C(0, 0);
        }
        if (func_0000B620(0) != 0) {
            func_0000BFF0(2);
            func_0000DBC0(2, -1);
            break;
        }
        func_000002AC(1);
        if (D_00010F54 == 1)
            call_impose_callback(1);
        break;
    case 0x200:
        if (func_00009CAC() == 1)
            ret = func_00008F04(0, 0);
        D_0001A344 = 0;
        break;
    case 8:
        sceKernelClearEventFlag(evf, ~4);
        sceKernelSetEventFlag(evf, 4);
        sceKernelExitDeleteThread(0);
        break;
    case 4:
        D_00010F54 = D_0001878C;
        func_0000BBC8();
        D_0001A344 = 0;
        break;
    }
    func_00001B6C(ret);
}
#endif

#if FW_VERSION < 152
void func_0000C3DC(void) {
    if (sceAtaIsDvdDrive() == 0) {

    } else {
        sceKernelTerminateDeleteThread(D_00019B54);
    }
}
#else
void func_0000CA2C(void) {
    if (sceAtaIsDvdDrive() == 0) {

    } else {
        sceKernelTerminateDeleteThread(D_00019B54);
    }
}
#endif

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

s32 func_0000C4C0(void) {
    u32 oldGp;
    s32 ret;

    if (D_00019B44 == NULL) {
        return 0x80010016;
    }
    oldGp = pspSetGp(D_00019B5C);
    ret = D_00019B44(D_00019B60);
    pspSetGp(oldGp);
    return ret;
}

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

#if FW_VERSION < 152
s32 func_0000C5D4(SceUmdDrive *drive) {
    SceUmdEventCmd cmd;
    u8 resp[0x20];
    s32 alarm;
    s32 present;
    s32 ret;

    cmd.unk3 = 1;
    cmd.len = 8;
    cmd.unk2 = 0x10;
    memset(resp, 0, sizeof(resp));
    drive->ataDrive->driveId = 0;
    alarm = sceUmdManSetAlarm(25000000);
    for (;;) {
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, resp);
        if (ret == 0) {
            break;
        }
        if (ret == 0x8021101D || ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    if (ret == 0) {
        present = (resp[5] >> 1) & 1;
        if (D_00018794 >= 0 && present == D_00018794) {
            return 0;
        }
        D_00018794 = present;
        if (present != 0) {
            D_0001878C = 1;
            if (!(sceUmdManGetIntrStateFlag() & 0xD)) {
                func_0000BFF0(2);
                func_0000DBC0(2, -1);
            }
        } else {
            D_0001878C = 0;
            if (!(sceUmdManGetIntrStateFlag() & 0xC)) {
                func_0000BFF0(1);
                func_0000DBC0(1, -1);
            }
        }
        if (!(sceUmdManGetIntrStateFlag() & 4)) {
            D_00018790 = D_0001878C;
        }
    }
    return ret;
}
#else
s32 func_0000C5D4(SceUmdDrive *drive, s32 notify) {
    SceUmdEventCmd cmd;
    u8 resp[0x20];
    s32 alarm;
    s32 present;
    s32 ret;

    cmd.unk3 = 1;
    cmd.len = 8;
    cmd.unk2 = 0x10;
    memset(resp, 0, sizeof(resp));
    drive->ataDrive->driveId = 0;
    alarm = sceUmdManSetAlarm(25000000);
    for (;;) {
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&cmd, resp);
        if (ret == 0) {
            break;
        }
        if (ret == 0x8021101D || ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    if (ret == 0) {
        present = (resp[5] >> 1) & 1;
        if (D_00010F50 >= 0 && present == D_00010F50) {
            return 0;
        }
        D_00010F50 = present;
        if (present != 0) {
            D_0001878C = 1;
            if (notify != 0 && !(sceUmdManGetIntrStateFlag() & 0xD)) {
                func_0000BFF0(2);
                func_0000DBC0(2, -1);
            }
        } else {
            D_0001878C = 0;
            if (notify != 0 && !(sceUmdManGetIntrStateFlag() & 0xC)) {
                func_0000BFF0(1);
                func_0000DBC0(1, -1);
            }
        }
    }
    return ret;
}
#endif
