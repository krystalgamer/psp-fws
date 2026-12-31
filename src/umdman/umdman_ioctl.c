/* 1.5x object: task dispatcher and its commands (state D_00019B64); own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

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

#if FW_VERSION < 152
s32 func_0000C878(s32 driveNo) {
    SceUmdDrive *drive;
    s32 ret;

    if (func_00002714() == 0) {
        drive = sceUmdManStart(driveNo);
        ret = 0x8021100B;
        if (drive == NULL)
            goto end;
        sceAtaWaitBusBusyIE();
        (void)*(volatile u8 *)0xBD70000E;
        sceAtaDoSoftResetBit();
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice((s8)driveNo);
        drive->ataDrive->driveId = driveNo;
        ret = func_00007A74();
        if (ret != 0) {
            ret = 0xC021A007;
            goto end;
        }
        func_00001BD8(1);
        sceAta_driver_C144826E(func_00001CAC);
        drive = sceUmdManGetUmdDrive(driveNo);
        ret = func_0000B714(driveNo);
        if (ret != 0)
            goto end;
        func_00008D94(drive);
    } else {
        sceAta_driver_C144826E(func_00001CAC);
        drive = sceUmdManGetUmdDrive(driveNo);
        ret = func_0000B714(driveNo);
        if (ret != 0)
            goto end;
    }
    if (sceUmdManMediaPresent(0) == 0) {
        sceUmdManLPNNegateWakeup();
        drive->unk10 = 0x20;
        drive->unkC = 0x10;
        sceAtaWaitBusBusyIE();
        (void)*(volatile u8 *)0xBD70000E;
        ret = 0x802110A0;
        sceAtaDoSoftResetBit();
        goto end;
    }
    drive->unk10 = 0x10;
    drive->unkC = 0x20;
    sceAtaWaitBusBusyIE();
    (void)*(volatile u8 *)0xBD70000E;
    sceAtaDoSoftResetBit();
    sceKernelDelayThread(100);
    ret = func_0000D330();
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006A84();
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006B08();
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006BB8();
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006C68(sceUmdManGetUmdDrive(0), 0, 8, 1, 0x10, 0);
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006E30();
    if (ret != 0)
        goto end;
    ret = func_0000D850();
    if (ret != 0)
        goto end;
    ret = func_00001748(sceUmdManGetUmdDrive(driveNo));
end:
    func_00001BD8(1);
    return ret;
}
#else
s32 func_0000C878(s32 driveNo) {
    SceUmdDrive *drive;
    s32 ret;
    s32 app;
    s32 media;

    if (func_00002714() == 0) {
        drive = sceUmdManStart(driveNo);
        ret = 0x8021100B;
        if (drive == NULL)
            goto end;
        sceAtaWaitBusBusyIE();
        (void)*(volatile u8 *)0xBD70000E;
        sceAtaDoSoftResetBit();
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice((s8)driveNo);
        drive->ataDrive->driveId = driveNo;
        ret = func_00007A74();
        if (ret != 0) {
            ret = 0xC021A007;
            goto end;
        }
        func_00001BD8(1);
        sceAta_driver_C144826E(func_00001CAC);
        drive = sceUmdManGetUmdDrive(driveNo);
        ret = func_0000B714(driveNo);
        if (ret != 0)
            goto end;
        func_00008D94(drive);
    } else {
        sceAta_driver_C144826E(func_00001CAC);
        drive = sceUmdManGetUmdDrive(driveNo);
        ret = func_0000B714(driveNo);
        if (ret != 0)
            goto end;
    }
    if (sceUmdManMediaPresent(0) == 0) {
        sceUmdManLPNNegateWakeup();
        drive->unk10 = 0x20;
        drive->unkC = 0x10;
        sceAtaWaitBusBusyIE();
        (void)*(volatile u8 *)0xBD70000E;
        ret = 0x802110A0;
        sceAtaDoSoftResetBit();
        goto end;
    }
    drive->unk10 = 0x10;
    drive->unkC = 0x20;
    sceAtaWaitBusBusyIE();
    (void)*(volatile u8 *)0xBD70000E;
    sceAtaDoSoftResetBit();
    sceKernelDelayThread(100);
    ret = func_0000D330();
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006A84();
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006B08();
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006BB8();
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006F84(sceUmdManGetUmdDrive(0), 0, 8, 0, 0x10, 0);
    if (ret != 0)
        goto end;
    sceKernelDelayThread(100);
    ret = func_00006E30();
    if (ret != 0)
        goto end;
    app = sceKernelApplicationType();
    media = func_0000A30C();
    if (app == 0x200) {
        if (__builtin_expect((media & 0x1010) == 0, 1)) {
            ret = 0x1002;
            goto end;
        }
    }
    ret = func_0000D850();
    if (ret != 0)
        goto end;
    ret = func_00001748(sceUmdManGetUmdDrive(driveNo));
end:
    func_00001BD8(1);
    return ret;
}
#endif

INCLUDE_ASM("nonmatchings/umdman_ioctl", func_0000CAAC);

INCLUDE_ASM("nonmatchings/umdman_ioctl", func_0000CD98);

INCLUDE_ASM("nonmatchings/umdman_ioctl", func_0000D00C);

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

INCLUDE_ASM("nonmatchings/umdman_ioctl", func_0000D330);

s32 func_0000D850(void) {
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;

    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(40000000);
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
        ret = sceUmdExecSetLockLengthCmd(drive, 0x40);
        if (ret == 0)
            break;
        sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
