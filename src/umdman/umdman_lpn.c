/* 1.5x object: power state / LPN wake-up; starts at the first 1.5.1 function after the 1.6.1 object in 1.50 */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

s32 sceUmdManLPNAssertWakeup(void) {
    s32 intr = sceKernelCpuSuspendIntr();

    while ((sceGpioPortRead() & 0x2000000) == 0)
        sceGpioPortSet(0x2000000);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_00008D08(void) {
    return (sceGpioPortRead() >> 0x18) & 1;
}

s32 sceUmdManLPNNegateWakeup(void) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (func_00002720() == 0) {
        while (sceGpioPortRead() & 0x2000000)
            sceGpioPortClear(0x2000000);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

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

M2C_UNK *func_00008E58(void) {
    return &D_00019940;
}

s32 func_0000B5A4(const SceUmdBlock256 *src) {
    if (src == NULL)
        return 0x80010016;
    D_0000FCC0 = *src;
    return 0;
}

M2C_UNK *func_0000B634(void) {
    return &D_0000FCC0;
}

#if FW_VERSION < 152
#define sceUmdManSPKRestart func_000076F8
#endif

/* switch the UMD drive power: 1 and -1 on, anything else off */
s32 func_00008F04(s32 mode, s32 arg) {
    volatile u8 status;
    SceUmdDrive *drive;
    s32 prio;
    s32 thid;
    s32 ret;
    s32 usec;

    prio = sceKernelGetThreadCurrentPriority();
    thid = sceKernelGetThreadId();
    sceKernelChangeThreadPriority(thid, 8);
    if (mode == 1) {
        ret = sceAtaIsUmdDrive();
        if (ret != 0) {
#if FW_VERSION >= 152
            func_0000A5BC();
            sceUmdManLPNNegateWakeup();
#endif
            if (sceSysconGetLeptonPowerCtrl() == 1) {
                func_00009C78(1);
                goto end;
            }
            ret = sceSysconCtrlLeptonPower(1);
            if (ret < 0) {
                goto err;
            }
            ret = sceClockgenLeptonClkEnable();
            if (ret < 0) {
                goto err;
            }
            ret = sceSysconResetDevice(2, 0);
            if (ret < 0) {
                goto err;
            }
        }
        sceUmdSetDriveStatus(8);
        sceAtaEnableClkIo(0x80);
        if (sceAtaIsDvdDrive() != 0) {
            sceUmdManSPKRestart(0xC0);
        } else {
            sceUmdManSPKRestart(0xB0);
        }
        sceAta_driver_4D225674();
        sceAtaAhbSetupBus();
        if (sceAtaIsUmdDrive() != 0) {
            sceKernelDelayThread(300000);
        } else {
            sceKernelDelayThread(2000);
            for (;;) {
                status = *(volatile u8 *)0xBD70000E;
                if (!(status & 0x80)) {
                    break;
                }
                sceKernelDelayThread(1);
            }
        }
        sceAtaWaitBusBusy1();
        func_00009C78(1);
        if (sceAtaIsUmdDrive() != 0) {
            func_0000A4CC();
            if (func_0000D2D0() == 1) {
                func_000016C8(0xFD, sceUmdManGetUmdDrive(0));
            }
        }
    } else if (mode == -1) {
        ret = sceAtaIsUmdDrive();
        if (ret != 0 && sceSysconGetLeptonPowerCtrl() != 1) {
            ret = sceSysconCtrlLeptonPower(1);
            if (ret < 0) {
                goto err;
            }
            ret = sceClockgenLeptonClkEnable();
            if (ret < 0) {
                goto err;
            }
            ret = sceSysconResetDevice(2, 0);
            if (ret < 0) {
                goto err;
            }
        }
        func_00009C78(1);
    } else {
        drive = sceUmdManGetUmdDrive(0);
        if (drive == NULL) {
            return 0x80010016;
        }
        ret = sceAtaIsUmdDrive();
        if (ret != 0 && sceSysconGetLeptonPowerCtrl() == 0) {
            func_00009C78(0);
            goto end;
        }
        if (*(volatile u32 *)0xBD600010 != 0 && func_00002714() != 0) {
#if FW_VERSION >= 152
            sceUmdManChangePowerMode(drive, 0x100);
#else
            if (sceAtaIsUmdDrive() != 0) {
                sceUmdManChangePowerMode(drive, 0x100);
            }
#endif
            if (sceAtaIsUmdDrive() != 0) {
                sceUmdManLPNNegateWakeup();
                func_0000A604();
#if FW_VERSION >= 152
                func_0000A574();
#endif
            }
            sceAta_driver_4222D6F3();
        } else if (sceAtaIsUmdDrive() != 0) {
            func_0000A604();
            func_0000A574();
        }
        sceAtaDisableClkIo(0x80);
        if (sceAtaIsUmdDrive() != 0) {
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
        }
        func_00009C78(0);
        func_0000BA48(0);
    }
end:
    sceKernelChangeThreadPriority(thid, prio);
    return 0;
err:
    sceKernelChangeThreadPriority(thid, prio);
    return ret;
}

s32 sceUmdManGetPowerStat(s32 driveNo) {
    SceUmdDrive *drive;
    SceUmdEventCmd param;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;
    s32 stat;

    if (driveNo != 0)
        return 0x80010013;
    drive = sceUmdManGetUmdDrive(0);
    if (drive == NULL)
        return 0x80010016;
    param.unk3 = 1;
    param.unk2 = 4;
    param.len = 8;
    alarm = sceUmdManSetAlarm(10000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(8000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F)
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        sceKernelDelayThread(8000);
    }
    sceUmdManCancelAlarm(alarm);
    stat = buf[5];
    if (sceAtaIsDvdDrive() != 0) {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 2:
            drive->unk4 = 8;
            break;
        case 3:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        default:
            return 0x80010016;
        }
    } else {
        switch (stat) {
        case 1:
            drive->unk4 = 1;
            break;
        case 5:
            drive->unk4 = 2;
            break;
        case 2:
        case 6:
            drive->unk4 = 8;
            break;
        case 7:
            drive->unk4 = 0x10;
            break;
        case 8:
            drive->unk4 = 0x20;
            break;
        case 3:
        case 9:
        case 10:
            drive->unk4 = 0x40;
            break;
        case 4:
            drive->unk4 = 0x100;
            break;
        default:
            return 0x80010016;
        }
    }
    return 0;
}

s32 sceUmdManChangePowerMode(SceUmdDrive *drive, s32 mode) {
    u8 param[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    ret = sceUmdManGetPowerStat(0);
    if (ret != 0)
        return ret;
    if (drive->unk4 == mode)
        return 0;
    param[0] = 1;
    param[2] = 0;
    if (sceAtaIsDvdDrive() != 0) {
        switch (mode) {
        case 8:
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
        alarm = sceUmdManSetAlarm(5000000);
        for (;;) {
            if (sceUmdManGetCommandTimerFlag() == 1) {
                sceAtaDoSoftResetBit();
                alarm = sceUmdManSetAlarm(1000000);
            }
            ret = sceUmdExecStartStopUnitCmd(drive, param);
            if (ret == 0)
                break;
            if (ret == 0x8021100F)
                sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
            sceKernelDelayThread(1000);
        }
        drive->unk4 = mode;
        sceUmdManCancelAlarm(alarm);
    } else {
        switch (mode) {
        case 8:
            param[1] = 0x20;
            ret = func_00009840(drive, param, 2);
            break;
        case 0x10:
            param[1] = 0x60;
            ret = func_00009840(drive, param, 7);
            break;
        case 0x20:
            param[1] = 0x70;
            ret = func_00009840(drive, param, 8);
            break;
        case 0x100:
            param[1] = 0x50;
            ret = func_00009628(drive, param);
            break;
        default:
            return 0x80010016;
        }
    }
    if (ret == 0)
        drive->unk4 = mode;
    return ret;
}

s32 func_00009628(SceUmdDrive *drive, u8 *param) {
    SceUmdEventCmd event;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL || param == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(5000000);
        }
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceKernelDelayThread(5000);
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    event.unk3 = 1;
    event.len = 8;
    event.unk2 = 4;
    alarm = sceUmdManSetAlarm(10000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(10000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&event, buf);
        if (ret == 0) {
            if ((buf[4] & 0xF) == 1) {
                if (buf[5] == 4)
                    break;
                if (buf[5] == 5)
                    break;
            }
        } else if (ret == 0x8021100F) {
            sceKernelDelayThread(5000);
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(50000);
    }
    (void)*(volatile u8 *)0xBD700007;
    sceUmdManCancelAlarm(alarm);
    while (func_00008D08() != 0)
        ;
    func_0000A574();
    sceKernelDelayThread(10000);
    return 0;
}

#if FW_VERSION < 152
s32 func_00009840(SceUmdDrive *drive, u8 *param, s32 stat) {
    SceUmdEventCmd event;
    u8 buf[0x10];
    s32 alarm;
    s32 ret;

    if (drive == NULL || param == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(10000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(10000000);
        }
        ret = sceUmdExecStartStopUnitCmd(drive, param);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceKernelDelayThread(5000);
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(30000);
    }
    sceUmdManCancelAlarm(alarm);
    event.unk3 = 1;
    event.len = 8;
    event.unk2 = 4;
    alarm = sceUmdManSetAlarm(15000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(10000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&event, buf);
        if (ret == 0) {
            if ((buf[4] & 0xF) == 1 && buf[5] == stat)
                break;
        } else if (ret == 0x8021100F) {
            sceKernelDelayThread(5000);
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(10000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00009840(SceUmdDrive *drive, void *startStop, s32 event) {
    SceUmdEventCmd param;
    u8 status[8];
    s32 alarm;
    s32 ret;

    if (drive == NULL || startStop == NULL)
        return 0x80010016;
    alarm = sceUmdManSetAlarm(10000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            sceUmdManCancelAlarm(alarm);
            return 0x80210003;
        }
        if (sceUmdManGetCommandTimerFlag() == 1) {
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(10000000);
        }
        ret = sceUmdExecStartStopUnitCmd(drive, startStop);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceKernelDelayThread(5000);
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(30000);
    }
    sceUmdManCancelAlarm(alarm);
    param.unk3 = 1;
    param.len = 8;
    param.unk2 = 4;
    alarm = sceUmdManSetAlarm(15000000);
    for (;;) {
        if (sceUmdManMediaPresent(0) == 0) {
            sceAtaWaitBusBusyIE();
            (void)*(volatile u8 *)0xBD70000E;
            ret = 0x80210003;
            sceAtaDoSoftResetBit();
            break;
        }
        if (sceUmdManGetCommandTimerFlag() == 1) {
            (void)*(volatile u8 *)0xBD70000E;
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(10000000);
        }
        ret = sceUmdExecGetEventStatusCmd(drive, (u16 *)&param, status);
        if (ret == 0) {
            if ((status[4] & 0xF) == 1 && status[5] == event)
                break;
        } else if (ret == 0x8021100F) {
            sceKernelDelayThread(5000);
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        }
        sceKernelDelayThread(10000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_lpn", func_00009840);
#endif

s32 sceUmdMan_driver_F4AFF62D(SceUmdDrive *drive, s32 a1, s32 a2, s32 a3, s32 a4, s32 save) {
    SceUmdModeParam param;
    u8 buf[0x20];
    s32 alarm;
    s32 ret;

    if (drive == NULL)
        return 0x80010016;
    param.unk0 = 8;
    param.pageCode = 0x1A;
    if (drive->ataDrive->unk8 == 0xB0)
        param.size = 0x1C;
    else
        param.size = 0x14;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecModSenseCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        } else if (ret == 0x80211020) {
            sceUmdManCancelAlarm(alarm);
            return 0x80210001;
        }
    }
    sceUmdManCancelAlarm(alarm);
    ret = func_00009FF4(drive->ataDrive->unk8, a1, a2, a3, a4, buf);
    if (ret != 0)
        return ret;
    param.unk0 = (save & 1) | 0x10;
    if (drive->ataDrive->unk8 == 0xB0)
        param.size = 0x1C;
    else
        param.size = 0x14;
    alarm = sceUmdManSetAlarm(5000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            sceAtaDoSoftResetBit();
            alarm = sceUmdManSetAlarm(1000000);
        }
        ret = sceUmdExecModSelectCmd(drive, &param, buf);
        if (ret == 0)
            break;
        if (ret == 0x8021100F) {
            sceUmdExecReqSenseCmd(drive, drive->sense, 0x12);
        } else if (ret == 0x80211020) {
            sceUmdManCancelAlarm(alarm);
            return 0x80210001;
        }
        sceKernelDelayThread(1000);
    }
    sceUmdManCancelAlarm(alarm);
    return 0;
}

void func_00009C78(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00019A78 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 func_00009CAC(void) {
    return D_00019A78;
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
