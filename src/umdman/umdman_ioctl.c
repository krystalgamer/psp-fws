/* 1.5x object: task dispatcher and its commands (state D_00019B64); own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

s32 sceAtaSelectDevice(s8 dev);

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

#if FW_VERSION < 201
/* wake the drive up and wait until it accepts commands; the result tells
   whether a disc is present */
s32 func_0000CAAC(s32 driveNo) {
    SceUmdDrive *drive;
    u8 sense[0x12];
    s32 alarm;
    s32 ret;
    s32 key;
    s32 asc;

    if (func_00002714() == 0) {
        drive = sceUmdManStart(driveNo);
        if (drive == NULL)
            return 0x8021100B;
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice((s8)driveNo);
        drive->ataDrive->driveId = driveNo;
        sceAta_driver_C144826E(func_00001CAC);
    }
    drive = sceUmdManGetUmdDrive(driveNo);
    if (drive == NULL || drive->ataDrive == NULL)
        return 0x80010016;
    if (sceUmdManGetIntrStateFlag() & 1) {
        drive->unk10 = 0x20;
        drive->unkC = 0x10;
        return 0x802110A0;
    }
    if (sceUmdManGetIntrStateFlag() & 0xC)
        return 0x80010001;
    func_0000272C(1);
    sceAtaWaitBusBusyIE();
    (void)*(volatile u8 *)0xBD70000E;
    sceAtaDoSoftResetBit();
    sceKernelDelayThread(10000);
    sceUmdManLPNAssertWakeup();
    sceKernelDelayThread(10000);
    func_0000272C(0);
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        memset(sense, 0, sizeof(sense));
        if (sceUmdManGetIntrStateFlag() & 0xD) {
            sceUmdManLPNNegateWakeup();
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            break;
        }
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(5000000);
        }
        func_00001A9C(drive);
        sceKernelDelayThread(50000);
        func_000053F4(drive, sense, 0x12);
        key = sense[2] & 0xF;
        asc = sense[12];
        if (key == 9 && asc == 5) {
            ret = 0x80211009;
            break;
        }
        if (key == 4 && asc == 8) {
            ret = 0x802110B1;
            break;
        }
        if (key == 2 && (asc == 0x3A || asc == 4)) {
            if (likely(sceUmdManMediaPresent(0) != 0)) {
                drive->unk10 = 0x10;
                drive->unkC = 0x20;
                sceKernelDelayThread(50000);
                continue;
            }
            goto noMedia;
        }
        ret = 0;
        goto done;
    noMedia:
        sceUmdManLPNNegateWakeup();
        drive->unk10 = 0x20;
        drive->unkC = 0x10;
        ret = 0x802110A0;
        break;
    }
done:
    sceUmdManCancelAlarm(alarm);
    sceAtaWaitBusBusyIE();
    (void)*(volatile u8 *)0xBD70000E;
    sceAtaDoSoftResetBit();
    if (func_00002714() == 0) {
        ret = func_00007A74();
        if (ret != 0)
            return 0xC021A007;
        func_00008D94(drive);
        func_00001BD8(1);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/umdman_ioctl", func_0000CAAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000CD98(s32 driveNo) {
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;
    u8 stat;
    s32 key;

    if (func_00002714() == 0) {
        drive = sceUmdManStart(driveNo);
        if (drive == NULL)
            return 0x8021100B;
        sceAtaScanDevice(drive->ataDrive);
        sceAtaSelectDevice(driveNo);
        drive->ataDrive->driveId = driveNo;
        ret = func_00007A74();
        if (ret != 0)
            return 0xC021A007;
        sceAta_driver_C144826E(func_00001CAC);
    }
    sceAta_driver_C144826E(func_00001CAC);
    drive = sceUmdManGetUmdDrive(driveNo);
    sceAtaWaitBusBusyIE();
    (void)*(volatile u8 *)0xBD70000E;
    sceAtaDoSoftResetBit();
    alarm = sceUmdManSetAlarm(10000000);
    for (;;) {
        memset(drive->sense, 0, 0x12);
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            return 0x8001006E;
        }
        ret = func_00001A9C(drive);
        if (ret == 0x80210003 || ret == 0x802110A0 || ret == 0x802110A1) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0;
            break;
        }
        if (ret == 0x80010016)
            break;
        sceKernelDelayThread(50000);
        func_000053F4(drive, drive->sense, 0x12);
        stat = *(volatile u8 *)0xBD70000E;
        key = drive->sense[2] & 0xF;
        if (key == 2 && drive->sense[0xC] == 0x3A && drive->sense[0xD] == 2 && !(stat & 0x80)) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0;
            break;
        }
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    sceAtaWaitBusBusyIE();
    (void)*(volatile u8 *)0xBD70000E;
    sceAtaDoSoftResetBit();
    if (func_00002714() == 0) {
        ret = func_00007A74();
        if (likely(ret != 0)) /* keeps the error return inline; no plain form found */
            return 0xC021A007;
        func_00008D94(drive);
        func_00001BD8(1);
    }
    sceSysregAtaBusClockDisable();
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/umdman_ioctl", func_0000CD98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_0000D00C(u32 task) {
    s32 ret = 0;
    SceUID evf;

    evf = func_00001B54();
    switch (task) {
    case 0x1:
        sceUmdClearDriveStatus(0x36);
        func_000002AC(1);
        if (likely(func_00009CAC() != 0))
            func_0000B954(0);
        func_0000A760(1);
        break;
    case 0x4:
        ret = func_0000BBC8();
        break;
    case 0x2:
        sceUmdClearDriveStatus(5);
        func_000002AC(2);
        if (func_00009CAC() == 0) {
            func_0000A760(2);
            ret = 0xC0210006;
            break;
        }
        ret = func_0000B904(0);
        if (ret == 0)
            ret = func_0000B9A4(0xB0, 0);
        if (ret != 0) {
            sceUmdClearDriveStatus(0x34);
            func_000002AC(8);
        } else {
            ret = func_000016C8((SceUmdDrive *)0xFC, sceUmdManGetUmdDrive(0));
            if (ret != 0) {
                sceUmdClearDriveStatus(0x34);
                func_000002AC(8);
                D_00019B64 = 0;
            } else {
                D_00019B64 = 1;
                sceUmdClearDriveStatus(0x2D);
                func_000002AC(0x12);
                if (func_0000BA3C() == 1)
                    func_0000FB38();
            }
        }
        func_0000A760(2);
        break;
    case 0x10:
        ret = func_000003B0();
        func_0000A760(0x10);
        break;
    case 0x200:
        if (func_00009CAC() == 1) {
            ret = func_00008F04(0, 0);
            D_00019B64 = 0;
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
    case 0x8:
        sceKernelClearEventFlag(evf, ~4);
        sceKernelSetEventFlag(evf, 4);
        sceKernelExitDeleteThread(0);
        break;
    default:
        Kprintf("%sERROR: %s: Unknown UMD Task: 0x%x\n", "umdman: ", "_sceUmdManUMDTaskHandler", task);
        break;
    }
    func_00001B6C(ret);
}
#endif

#if FW_VERSION == 152
void func_0000D00C(u32 task) {
    s32 ret = 0;
    SceUID evf;
    s32 intr;

    evf = func_00001B54();
    switch (task) {
    case 0x1:
        sceUmdClearDriveStatus(0x36);
        func_000002AC(1);
        if (likely(func_00009CAC() != 0))
            func_0000B954(0);
        func_0000A760(1);
        break;
    case 0x4:
        ret = func_0000BBC8();
        break;
    case 0x2:
        sceUmdClearDriveStatus(5);
        func_000002AC(2);
        if (func_00009CAC() == 0) {
            func_0000A760(2);
            ret = 0xC0210006;
            break;
        }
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
        ret = func_0000B904(0);
        if (ret == 0)
            ret = func_0000B9A4(0xB0, 0);
        if (ret != 0) {
            sceUmdClearDriveStatus(0x34);
            func_000002AC(8);
        } else {
            ret = func_000016C8((SceUmdDrive *)0xFC, sceUmdManGetUmdDrive(0));
            if (ret != 0) {
                sceUmdClearDriveStatus(0x34);
                func_000002AC(8);
                D_00019B64 = 0;
            } else {
                D_00019B64 = 1;
                sceUmdClearDriveStatus(0x2D);
                func_000002AC(0x12);
                if (func_0000BA3C() == 1)
                    func_0000FB38();
            }
        }
        func_0000A760(2);
        break;
    case 0x10:
        ret = func_000003B0();
        func_0000A760(0x10);
        break;
    case 0x200:
        if (func_00009CAC() == 1) {
            ret = func_00008F04(0, 0);
            D_00019B64 = 0;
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
    case 0x8:
        sceKernelClearEventFlag(evf, ~4);
        sceKernelSetEventFlag(evf, 4);
        sceKernelExitDeleteThread(0);
        break;
    default:
        Kprintf("%sERROR: %s: Unknown UMD Task: 0x%x\n", "umdman: ", "_sceUmdManUMDTaskHandler", task);
        break;
    }
    func_00001B6C(ret);
}
#endif

#if FW_VERSION < 150 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_ioctl", func_0000D00C);
#endif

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

#if FW_VERSION < 201
#define BE24(p, i) (((p)[i] << 16) | ((p)[(i) + 1] << 8) | (p)[(i) + 2])

#if FW_VERSION >= 152
#define LAST_SECTOR 1
#else
#define LAST_SECTOR (-1)
#endif

/* spin the disc up, read its physical format into the disc info and allocate
   the readable area */
s32 func_0000D330(void) {
    SceUmdRead10Param cmd;
    SceUmdAllocParam alloc;
#if FW_VERSION >= 152
    u8 buf[0x24];
#else
    u8 buf[0x20];
#endif
    UmdManDiscInfo *info;
    SceUmdDrive *drive;
    s32 alarm;
    s32 key;
    s32 ret;

    info = sceUmdManGetUmdDiscInfo();
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    cmd.lba = 0;
    cmd.sectors = sizeof(buf);
    cmd.unkA = 0;
    cmd.unkE = 0;
    cmd.unkD = 0;
    cmd.unkB = 0;
    cmd.unkC = 0;
    cmd.unkF = 0;
    memset(buf, 0, sizeof(buf));
    alarm = sceUmdManSetAlarm(20000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            sceUmdManCancelAlarm(alarm);
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            return 0x802110A0;
        }
        drive->unk10 = 0x10;
        drive->unkC = 0x20;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            return 0x802110B1;
        }
        ret = sceUmdExecReadUMDStructureCmd(drive, &cmd, buf);
        if (ret == 0) {
            if ((s8)buf[4] < 0)
                break;
            sceKernelDelayThread(1000);
        } else {
            if (ret == 0xC021A004)
                continue;
            if (ret == 0x8021100F) {
                sceKernelDelayThread(100);
                func_000053F4(drive, drive->sense, 0x12);
                key = drive->sense[2] & 0xF;
                if (key == 9 && drive->sense[12] == 5) {
                    sceUmdManCancelAlarm(alarm);
                    sceAtaWaitBusBusyIE();
                    (void)*(volatile u8 *)0xBD70000E;
                    sceAtaDoSoftResetBit();
                    return 0x80210001;
                }
                if ((key == 2 && drive->sense[12] == 0x3A) || sceUmdManMediaPresent(0) == 0) {
                    drive->unk10 = 0x20;
                    drive->unkC = 0x10;
                    sceUmdManCancelAlarm(alarm);
                    sceAtaWaitBusBusyIE();
                    (void)*(volatile u8 *)0xBD70000E;
                    sceAtaDoSoftResetBit();
                    return 0x802110A0;
                }
                sceKernelDelayThread(1000);
            } else {
                sceKernelDelayThread(1000);
            }
        }
    }
    sceUmdManCancelAlarm(alarm);
    info->partVersion = buf[4] & 0xF;
    info->bookType = buf[4] >> 4;
    info->trackPath = (buf[6] >> 4) & 1;
    info->density = buf[7];
    info->numLayers = (buf[6] >> 5) & 3;
    info->unk6C = (buf[22] << 8) | buf[17];
    if (info->numLayers != 0) {
        s32 sector;

        /* ret and key double as scratch sector numbers here */
        if (info->trackPath != 0) {
            s32 last0;

            alloc.unk6 = 4;
            memset(&alloc, 0, 6);
            last0 = BE24(buf, 17);
            ret = ~last0 & 0xFFFFFF;
            sector = BE24(buf, 13) & 0xFFFFFF;
            info->unk70 = last0 - 0x30000;
            info->unk74 = info->unk70 + (sector - ret) + LAST_SECTOR;
        } else {
            alloc.unk6 = 2;
            memset(&alloc, 0, 6);
            info->unk74 = BE24(buf, 13);
            sector = ~info->unk74 & 0xFFFFFF;
            key = BE24(buf, 13) & 0xFFFFFF;
            info->unk70 = info->unk74 - 0x30000;
            info->unk74 = info->unk70 + (key - sector) + LAST_SECTOR;
        }
    } else {
        alloc.unk6 = 1;
        memset(&alloc, 0, 6);
        info->unk70 = info->unk74 = BE24(buf, 13) - 0x30000;
    }
    alarm = sceUmdManSetAlarm(28000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            sceKernelDelayThread(2000000);
            func_0000272C(1);
            sceKernelDelayThread(10000);
            sceUmdManLPNAssertWakeup();
            sceKernelDelayThread(10000);
            func_0000272C(0);
            sceUmdManLPNNegateWakeup();
            drive->unk10 = 0x20;
            drive->unkC = 0x10;
            ret = 0x802110A0;
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            break;
        }
        drive->unk10 = 0x10;
        drive->unkC = 0x20;
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            ret = 0x802110B1;
            break;
        }
        ret = sceUmdExecAllocateFromReadCmd(drive, &alloc);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            if ((drive->sense[2] & 0xF) == 9 && drive->sense[12] == 5) {
                ret = 0x802110B1;
                break;
            }
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/umdman_ioctl", func_0000D330);
#endif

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

