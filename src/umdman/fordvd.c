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

INCLUDE_ASM("nonmatchings/fordvd", func_0000C184);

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

INCLUDE_ASM("nonmatchings/fordvd", func_0000C4C0);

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

INCLUDE_ASM("nonmatchings/fordvd", func_0000C5D4);
