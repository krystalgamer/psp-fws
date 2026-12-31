/* 1.50: tail object after the 1.6.1 block (umdman_exec.c) */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

#if FW_VERSION == 150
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

INCLUDE_ASM("nonmatchings/umdman_lpn", func_00008F04);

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

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FD50);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FD5C);

s32 func_00009D60(void) {
    M2C_UNK *arg;
    s32 ret;

    arg = func_00007C24();
    func_0000A64C();
    func_0000A6E4(0);
    ret = sceKernelRegisterSysEventHandler(&D_0001874C);
    if (ret != 0) {
        Kprintf("%sERROR: %s: sceKernelRegisterSysEventHandler(%x)\n", &D_0000FDB0, D_0000FDBC, ret);
        return ret;
    }
    ret = sceKernelRegisterIntrHandler(6, 1, func_0000AD24, arg, D_00018740);
    if (ret < 0) {
        Kprintf(D_0000FDD0, &D_0000FDB0, D_0000FDBC, ret);
        return ret;
    }
    ret = func_00007184();
    if (ret != 0) {
        Kprintf(&D_0000FE00, &D_0000FDB0, D_0000FDBC, ret);
        return ret;
    }
    if (sceAtaIsUmdDrive() != 0) {
        ret = func_00009EA4();
        if (ret != 0) {
            Kprintf(D_0000FE28, &D_0000FDB0, D_0000FDBC, ret);
            return ret;
        }
    }
    return sceKernelEnableIntr(6);
}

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

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FDB0);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FDBC);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FDD0);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FE00);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FE28);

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
    func_0000A364_v150();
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

s32 func_0000A024(void) {
    if (sceAtaGetIntrStateFlag() & 4) {
        func_0000D2DC(0);
        func_0000A364_v150();
        return 0;
    }
    if (likely(func_0000B620(0) != 0)) {
        sceAtaSetIntrStateFlag(2);
        func_0000DBC0(2, -1);
    } else {
        if (func_00009CAC() == 1)
            sceUmdManLPNNegateWakeup();
        sceAtaSetIntrStateFlag(1);
        func_0000BA48(0);
        func_0000D2DC(0);
        sceUmdClearDriveStatus(0x36);
        func_000002AC(1);
        sceUmdSetErrorStatus(0x80210003);
        func_0000DBC0(1, -1);
    }
    return 0;
}

s32 func_0000A0EC(s32 id, char *name, void *param) {
    s32 ret = 0;
    SceUID evf;

    evf = func_00001B54();
    switch (id) {
    case 0x402:
        ret = func_0000BCF4();
        break;
    case 0x400:
        sceUmdManLPNNegateWakeup();
        sceAtaSetIntrStateFlag(4);
        if (func_0000B620(0) == 1) {
            sceUmdClearDriveStatus(0x36);
            func_000002AC(1);
            func_00001B6C(0x80210003);
        }
        if (func_0000D2D0() == 0)
            func_0000A364_v150();
        func_0000BCE8(0x80000021);
        func_0000BA48(0);
        func_0000DBC0(4, -1);
        break;
    case 0x4009:
        func_0000A364_v150();
        func_0000A484();
        break;
    case 0x10009:
        func_0000A3DC();
        if (func_0000D2D0() == 1) {
            if (((u32 **)param)[1][1] & 0x40)
                func_0000D2DC(0);
            else
                func_0000A2EC();
        }
        break;
    case 0x100000:
        func_0000BCE8(0x80000021);
        func_0000A5BC();
        sceUmdManLPNNegateWakeup();
        sceKernelSetEventFlag(evf, 2);
        break;
    case 0x100002:
        ret = func_0000BCF4();
        if (ret == 0) {
            if (func_0000D2D0() == 0)
                func_0000A2EC();
        }
        break;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FF50);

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

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FF9C);

s32 func_0000A364_v150(void) {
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

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0000FFE8);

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

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0001002C);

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
    D_00019AB0.unk0 = 0;
    D_00019AB0.unk4 = 0;
    D_00019AB0.unk8 = 0;
}

s32 func_0000A664(s32 arg0) {
    s32 ret = 0x80010016;
    u8 info[0x20];
    volatile UmdCbSlot *slot = &D_00019AB0;

    if (slot->unk8 != 0) {
        u32 oldGp = pspSetGp(slot->unk0);

        ret = ((s32 (*)(s32, s32, void *))slot->unk8)(arg0, slot->unk4, info);
        pspSetGp(oldGp);
        if (ret >= 0)
            func_0000A6F0(info);
    }
    return ret;
}

void func_0000A6E4(s32 arg0) {
    D_00019ABC = arg0;
}

void func_0000A6F0(void *key) {
    if (memcmp(key, D_0000FD5C, 0x20) == 0)
        func_0000A6E4(1);
    else
        func_0000A6E4(0);
}

u32 sceUmdManGetIntrStateFlag(void) {
    return sceAtaGetIntrStateFlag();
}

void func_0000BFF0(u32 flag) {
    sceAtaSetIntrStateFlag(flag);
}

void func_0000A760(u32 flag) {
    sceAtaClearIntrStateFlag(flag);
}

static inline s32 enableLeptonAliveIntr(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelEnableSubIntr(4, 0x18);
    if (ret < 0)
        Kprintf(&D_0000FF50, &D_0000FDB0, D_000100BC, ret);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000A77C(void) {
    s32 ret;

    ret = func_0000A2EC();
    if (ret < 0) {
        Kprintf("%sERROR: %s: _sceUmdManEnableUMDDetectIntr(%x)\n", &D_0000FDB0, "_sceUmdManGpioIntrStart", ret);
        return ret;
    }
    ret = enableLeptonAliveIntr();
    if (ret < 0) {
        Kprintf(&D_000100DC, &D_0000FDB0, "_sceUmdManGpioIntrStart", ret);
        return ret;
    }
    return ret;
}

void sceUmdManCancelAlarm(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    sceKernelCancelAlarm(arg0);
}

void func_0000C118(s32 arg0) {
    D_0001BE68 = 0;
    sceKernelCancelAlarm(arg0);
}

s32 sceUmdManSetAlarm(u32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    return sceKernelSetAlarm(arg0, (s32) &func_0000B2FC, NULL);
}

s32 func_0000C174(u32 arg0) {
    D_0001BE68 = 0;
    return sceKernelSetAlarm(arg0, (s32) &func_0000B330, NULL);
}

s32 func_0000A920(void) {
    return D_0001BE68;
}

s32 sceUmdManGetCommandTimerFlag(void) {
    return D_0000FE10;
}

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_000100BC);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_000100DC);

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

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010128);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010140);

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

    D_00019AB0.unk0 = pspGetGp();
    D_00019AB0.unk4 = arg;
    D_00019AB0.unk8 = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdManUnRegisterInsertEjectUMDCallBack(void) {
    s32 intr = sceKernelCpuSuspendIntr();

    D_00019AB0.unk8 = 0;
    D_00019AB0.unk4 = 0;
    D_00019AB0.unk0 = 0;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_0000C1B8(void) {
    return D_00019ABC;
}

s32 func_0000AD24(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_0000ADF0(arg0, arg1, arg2);
    if (temp_v0 == 0) {

    } else {
        Kprintf("%sERROR: %s: sceUmdManIntrCallSubIntr(%x)\n", &D_0000FDB0, "SPKCallIntrHandler", temp_v0);
    }
    return -1;
}

u32 func_0000B2FC(void *common) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 1;
    sceKernelCpuResumeIntr(temp_a0);
    return 0U;
}

u32 func_0000B330(void *common) {
    D_0001BE68 = 1;
    return 0;
}

s32 func_0000ADBC(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceGpioPortRead();
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000ADF0);

s32 module_reboot_before(void) {
    u32 bits;
    SceUID evf;
    s32 intr;

    evf = func_00001B54();
    intr = sceKernelCpuSuspendIntr();
    if (sceAtaIsUmdDrive() != 0) {
        func_0000A364_v150();
        sceUmdManLPNNegateWakeup();
    }
    func_0000BFF0(8);
    func_0000BA48(0);
    func_0000EAA0();
    func_0000DBC0(8, -1);
    sceKernelCpuResumeIntr(intr);
    sceKernelWaitEventFlag(evf, 4, 0x21, &bits, NULL);
    if (unlikely(func_00002714() != 0)) {
        if (func_00009CAC() == 1) {
            func_0000B954(0);
            func_00005E08();
            sceAtaDoSoftResetBit();
        } else if (sceAtaIsUmdDrive() != 0) {
            func_00008F04(1, 0);
        }
    }
    if (sceAtaIsUmdDrive() != 0) {
        if (func_0000B620(0) != 0)
            sceUmdManLPNAssertWakeup();
    }
    return 0;
}

s32 func_0000B39C(s32 arg0) {
    s32 active;
    s32 intr;

    active = func_0000BA3C();
    func_0000BA08(1);
    intr = sceKernelCpuSuspendIntr();
    if (func_00009CAC() == 1) {
        if (active == 0) {
            if (sceUmdManGetReadyFlag() == 1) {
                func_0000FB38();
            } else if (func_0000B620(0) != 0) {
                if ((sceUmdManGetIntrStateFlag() & 0x52) == 0) {
                    sceUmdClearDriveStatus(0x34);
                    func_000002AC(8);
                }
            } else {
                sceUmdClearDriveStatus(0x36);
                func_000002AC(1);
            }
        } else if (func_0000B620(0) != 0) {
            if (sceUmdManGetReadyFlag() == 1) {
                sceUmdClearDriveStatus(9);
                if (sceUmdGetDriveStatus() & 0x20)
                    func_000002AC(0x22);
                else if ((sceUmdManGetIntrStateFlag() & 0x20) == 0)
                    func_0000FB38();
            } else if ((sceUmdManGetIntrStateFlag() & 0x52) == 0) {
                sceUmdClearDriveStatus(0x34);
                func_000002AC(8);
            }
        } else {
            sceUmdClearDriveStatus(0x36);
            func_000002AC(1);
        }
    } else if (arg0 == 1) {
        func_0000DBC0(0x100, -1);
    } else if (func_0000B620(0) == 1) {
        func_000002AC(2);
    } else {
        func_000002AC(1);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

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

s32 func_0000B620(s32 unused) {
    if (sceAtaIsDvdDrive() != 0)
        return func_0000C478();
    return func_0000D2E8();
}

s32 sceUmdManGetDiscInfo(s32 *info) {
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

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000B714);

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

UmdManDiscInfo *sceUmdManGetUmdDiscInfo(void) {
    return &D_00019AC0;
}

s32 func_0000BA94(void) {
    if (func_00002714() == 0) {
        if (sceAtaIsUmdDrive() != 0) {
#if FW_VERSION < 152
            sceAta_driver_4222D6F3();
#endif
            func_0000A604();
            func_0000A574();
        }
#if FW_VERSION >= 152
        sceAta_driver_4222D6F3();
#endif
        sceAtaDisableClkIo(0x80);
        if (sceAtaIsUmdDrive() != 0) {
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
#if FW_VERSION < 152
            func_00009C78(0);
        }
#else
        }
        func_00009C78(0);
        func_0000BA48(0);
#endif
        func_00001BD8(1);
    } else {
        func_0000B954(0);
#if FW_VERSION < 152
        if (sceAtaIsDvdDrive() != 0)
            sceAtaDisableClkIo(0x80);
        else
#endif
            func_00008F04(0, 0);
    }
    return 0;
}

s32 func_0000BB74(s32 arg0) {
    if (likely(arg0 != 0)) {
        func_0000DBC0(0x100, -1);
    } else if (func_0000B620(0) == 1) {
        func_0000BFF0(2);
        func_0000DBC0(2, -1);
    }
    return 0;
}

s32 func_0000BBC8(void) {
    u32 bits;
    SceUID evf;
    s32 stat;
    s32 ret;

    evf = func_00001B54();
    func_00005E08();
    stat = func_00009CAC();
    if (stat == 1)
        func_0000BA94();
    if (sceAtaIsDvdDrive() != 0)
        func_00009C78(0);
    D_00019B40 = 0;
    ret = sceKernelWaitEventFlag(evf, 2, 0x21, &bits, NULL);
    if (ret < 0)
        Kprintf("%sERROR: %s: sceKernelWaitEventFlag(%x)/%x\n", "umdman: ", "_sceUmdManSuspendResumeTask", ret, bits);
    func_00005E08();
    func_0000BB74(stat);
    if (sceAtaIsDvdDrive() != 0) {
        func_00008F04(1, 0);
        func_0000C0F8(0);
        func_0000BE7C(0);
    }
    func_0000A760(4);
    D_00019B40 = 0;
    return 0;
}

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

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010288);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010294);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_000102C8);

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000C000);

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

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000C184);

void func_0000C3DC(void) {
    if (sceAtaIsDvdDrive() == 0) {

    } else {
        sceKernelTerminateDeleteThread(D_00019B54);
    }
}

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

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000C4C0);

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

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000C5D4);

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

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000CAAC);

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000CD98);

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000D00C);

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

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000D330);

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

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000D944);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010414);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010420);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010434);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010460);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010490);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_000104C0);

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000DBC0);

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000DECC);

s32 func_0000E2D4(void) {
    sceKernelTerminateDeleteThread(D_00019C58);
    sceKernelTerminateDeleteThread(D_00019C54);
    sceKernelDeleteSema(D_00019C64);
    sceKernelDeleteEventFlag(D_00019C60);
    return 0;
}

s32 sceUmdManWaitSema(void) {
    return sceKernelWaitSema(D_00019C64, 1, NULL);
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

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_000105AC);

static inline UmdQItem *umdQueuePop(UmdQueue *q) {
    UmdQItem *item = q->head;

    if (item == NULL)
        return NULL;
    if (item->next == NULL)
        q->tail = NULL;
    q->head = item->next;
    q->count--;
    return item;
}

s32 func_0000E464(s32 arg0, s32 arg1) {
    UmdQItem *item;

    item = umdQueuePop(&D_00019B7C);
    if (item == NULL) {
        Kprintf(D_000105AC, D_00010414, "EnqueueTail");
        return 0x80000022;
    }
    item->unk0 = arg0;
    item->unk4 = arg1;
    func_0000E430(&D_00019B68, item);
    if (D_00019C50 == 0)
        sceKernelSetEventFlag(D_00019C60, 1);
    D_00019C50 |= arg0;
    return 0;
}

s32 func_0000E53C(s32 arg0, s32 arg1) {
    UmdQItem *item;
    UmdQueue *q;

    item = umdQueuePop(&D_00019B7C);
    if (item == NULL) {
        Kprintf(D_000105AC, D_00010414, "EnqueueHead");
        return 0x80000022;
    }
    item->unk0 = arg0;
    item->unk4 = arg1;
    q = &D_00019B68;
    item->next = q->head;
    q->head = item;
    if (q->tail == NULL)
        q->tail = item;
    q->count++;
    if (D_00019C50 == 0)
        sceKernelSetEventFlag(D_00019C60, 1);
    D_00019C50 |= arg0;
    return 0;
}

s32 func_0000E630(s32 mask) {
    UmdQItem *item;
    UmdQItem *prev;
    UmdQItem *cur;

    if (D_00019C50 & mask) {
        prev = NULL;
        item = D_00019B68.head;
        while (item != NULL) {
            if (item->unk0 & mask) {
                cur = item;
                if (prev == NULL)
                    D_00019B68.head = item->next;
                else
                    prev->next = item->next;
                if (item->next == NULL)
                    D_00019B68.tail = prev;
                D_00019B68.count--;
                item = item->next;
                func_0000E430(&D_00019B7C, cur);
            } else {
                prev = item;
                item = item->next;
            }
        }
        D_00019C50 &= ~mask;
        if (D_00019B68.head == NULL)
            sceKernelClearEventFlag(D_00019C60, ~1);
    }
    return 0;
}

void func_0000E748(void) {
    if (func_00009CAC() == 1) {
        for (;;) {
            func_00005E08();
            sceKernelDelayThread(1000);
        }
    }
}

s32 func_0000E784(void) {
    s32 ret;

    D_00019C70 = 0xF;
    ret = sceKernelCreateEventFlag("SceUmdManMount", 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf(D_0001066C, D_00010660, "_sceUmdManCreateMountThread", ret);
        return ret;
    }
    D_00019C74 = ret;
    ret = sceKernelCreateThread("SceUmdManMount", func_0000E894, D_00019C70, 0xC00, 0x200001, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: sceKernelCreateThread(SceUmdManMount): 0x%x\n", D_00010660, "_sceUmdManCreateMountThread", ret);
        sceKernelDeleteEventFlag(D_00019C74);
        return ret;
    }
    D_00019C6C = ret;
    sceKernelStartThread(ret, 0, NULL);
    return 0;
}

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_00010660);

INCLUDE_RODATA("nonmatchings/umdman_lpn", D_0001066C);

INCLUDE_ASM("nonmatchings/umdman_lpn", func_0000E894);

void func_0000EA44(void) {
    sceKernelTerminateDeleteThread(D_00019C6C);
    sceKernelDeleteEventFlag(D_00019C74);
}

s32 func_0000FB38(void) {
    func_0000BFF0(0x20);
    return sceKernelSetEventFlag(D_00019C74, 1);
}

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

