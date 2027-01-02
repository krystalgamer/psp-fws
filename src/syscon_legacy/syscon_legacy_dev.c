/* 1.00-1.50: ext but no movz/movn, the 1.5.1 without conditional moves */
/* compiler[102,103]: 1.5.1-nocmov */
/* cflags: -O2 -frename-registers -mulsw -fno-math-errno -mext */
#include "common.h"
#include "syscon_legacy_decls.h"

s32 func_00001CA0(s32 cb, s32 arg, s32 idx) {
    u32 gp;
    s32 intr = sceKernelCpuSuspendIntr();

    D_00004600.cbs.cb[idx].func = (void *)cb;
    __asm__ volatile("move %0, $gp" : "=r"(gp));
    D_00004600.cbs.cb[idx].gp = gp;
    D_00004600.cbs.cb[idx].arg = (void *)arg;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceGpioPortRead(void);
void sceGpioPortClear(u32 mask);
void sceGpioPortSet(u32 mask);

s32 func_00001D14(SceSysconPacket *pkt) {
    volatile SceSysconSpiHw *spi = SYSCON_SPI;

    if (D_00004600.unk24 != 0) {
        ((s32 (**)(SceSysconPacket *))D_00004600.unk24)[1](pkt);
    }
    sceGpioPortRead();
    sceGpioPortClear(8);
    while (spi->unkC & 4) {
        (void)spi->unk8;
    }
    (void)spi->unkC;
    spi->unk20 = 3;
    if (pkt->status & 0x40000) {
        spi->unk8 = (pkt->tx[0] << 8) | 2;
        spi->unk8 = ((pkt->tx[0] + 2) << 8) ^ 0xFFFF;
    } else {
        s32 len = pkt->tx[1] + 1;
        s32 i;
        for (i = 0; i < len; i += 2) {
            (void)spi->unkC;
            spi->unk8 = (pkt->tx[i] << 8) | pkt->tx[i + 1];
        }
    }
    spi->unk4 = 6;
    sceGpioPortSet(8);
    pkt->status |= 0x20000;
    return 0;
}

s32 func_00001E60(SceSysconPacket *pkt) {
    volatile SceSysconSpiHw *spi = SYSCON_SPI;
    s32 ret = 0;
    s32 i;
    s32 len;
    u16 data;
    u8 sum;

    if (!(spi->unkC & 4)) {
        pkt->rx[0] = 0xFF;
        pkt->status |= 0x100000;
        pkt->rx[1] = 0;
        ret = -1;
        for (i = 0; i < 16; i++) {
        }
    }
    if (!(spi->unkC & 1)) {
        pkt->status |= 0x200000;
        ret = -1;
    }
    if (spi->unk18 & 1) {
        spi->unk20 = 1;
        pkt->status |= 0x400000;
    }
    for (i = 0; i < 16; i += 2) {
        if (!(spi->unkC & 4)) {
            break;
        }
        data = spi->unk8;
        if (i == 0) {
            ret = (u8)(data >> 8);
        }
        pkt->rx[i] = data >> 8;
        pkt->rx[i + 1] = data;
    }
    spi->unk4 = 4;
    sceGpioPortClear(8);
    if (D_00004600.unk24 != 0) {
        ((s32 (**)(SceSysconPacket *))D_00004600.unk24)[2](pkt);
    }
    if (ret >= 0) {
        len = pkt->rx[1];
        sum = 0;
        if (len >= 3) {
            for (i = 0; i < len; i++) {
                sum += pkt->rx[i];
            }
            if (pkt->rx[len] == (u8)~sum) {
                goto ok;
            }
        }
        ret = -2;
    ok:;
    }
    pkt->status &= ~0x20000;
    return ret;
}

/* adds the status bits that old baryon firmware does not report */
s32 func_00001B5C(SceSysconPacket *pkt, s32 st) {
    if (st < 0) {
        return st;
    }
    if (pkt->rx[2] == 0x82) {
        switch (pkt->tx[0]) {
        case 0x34:
            D_00004600.cbs.hrPower = pkt->tx[2];
            break;
        case 0x4D:
            D_00004600.cbs.wlanPower = pkt->tx[2];
            break;
        }
    } else if (pkt->tx[0] == 0x34 && pkt->rx[2] == 0x83) {
        D_00004600.cbs.hrPower = 0;
    } else if (!func_00002D34()) {
        switch (pkt->tx[0]) {
        case 0x1E:
            D_00004600.cbs.wlanPower = 1;
            break;
        case 0x1F:
            D_00004600.cbs.wlanPower = 0;
            break;
        }
    }
next:
    if (baryonTimeStamp() <= BARYON_NO_HR_STATUS) {
        st &= ~4;
        if (D_00004600.cbs.hrPower != 0) {
            st |= 4;
        }
    }
    if (baryonTimeStamp() <= BARYON_NO_WLAN_STATUS) {
        st &= ~2;
        if ((s8)D_00004600.unk41 == 1 && D_00004600.cbs.wlanPower != 0) {
            st |= 2;
        }
    }
    return st;
}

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
    if (_sceSysconGetBaryonTimeStamp() <= BARYON_NO_LEPTON_CMD && mode == 0) {
        val |= 0x40;
    }
    ret = func_0000193C(val, 0x32, 3);
    if (ret >= 0 && (reset == 4) & (mode == 0)) {
        if (sceSysconGetWlanLedCtrl() == 1)
            sceSysconCtrlLED(1, 1);
    }
    return ret;
}

s32 sceSysconPowerSuspend(u32 arg0) {
    u8 buf[4];
    s32 isNew = 0;
    void **ops = sceKernelSm1ReferOperations();

    if (ops != NULL
#if FW_VERSION >= 103
        && ((s32 (*)(void))ops[4])() == 0x534D
#endif
        && ((s32 (*)(void))ops[6])() < 6) {
        isNew = 1;
    }
    buf[0] = 0x36;
    buf[1] = 3;
    buf[2] = arg0;
    buf[3] = ~(arg0 + 0x39);
    sceKernelCpuSuspendIntr();
    memcpy((void *)0x10000, func_00003BC4, (u32)func_00002CE4 - (u32)func_00003BC4);
    sceKernelDcacheWritebackAll();
    sceKernelIcacheInvalidateAll();
    ((void (*)(u8 *, s32))0x10000)(buf, isNew);
    return 0;
}

s32 sceSysconNop(void) {
    SceSysconPacket packet;

    packet.tx[0] = 0;
    packet.tx[1] = 2;
    return sceSysconCmdExec(&packet, 0);
}

s32 sceSysconGetBaryonVersion(s32 *arg0) {
    return func_00001444(arg0, 1);
}

s32 sceSysconGetTachyonTemp(s32 *arg0) {
    return func_00001444(arg0, 5);
}

s32 sceSysconGetPowerSupplyStatus(s32 *arg0) {
    if (!func_00002D34()) {
        if (arg0 != NULL) {
            *arg0 = 1;
        }
        return 0;
    }
    return func_00001444(arg0, 0xB);
}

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

s32 sceSysconGetTachyonWDTStatus(s32 *arg0) {
    return func_00001444(arg0, 0xC);
}

s32 sceSysconCtrlAnalogXYPolling(u32 arg0) {
    return func_0000193C(arg0, 0x33, 3);
}

s32 sceSysconCtrlHRPower(s32 power) {
    s32 ret;

    ret = func_0000193C(power, 0x34, 3);
    if (ret >= 0)
        func_00001BD8(power);
    return ret;
}

s32 sceSysconPowerStandby(void) {
    u8 buf[4];

    if (!func_00002D34()) {
        buf[0] = 0x43;
        buf[1] = 2;
        buf[2] = 0xBA;
        buf[3] = 0xFF;
        sceKernelCpuSuspendIntr();
        func_00003BC4(buf, 0);
    }
    buf[0] = 0x35;
    buf[1] = 2;
    buf[2] = 0xC8;
    buf[3] = 0xFF;
    sceKernelCpuSuspendIntr();
    func_00003BC4(buf, 0);
    return 0;
}

s32 sceSysconCtrlPower(u32 dev, u32 on) {
    u32 val;
    s32 ret;

    val = ((on & 1) << 23) | (dev & 0x3FFFFF);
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

s32 sceSysconCtrlLED(s32 led, s32 state) {
    s32 val;

    if (led != 1) {
        if (led != 0) {
            if (led == 2) {
                val = (state & 1) ? 0x30 : 0x20;
                if (_sceSysconGetBaryonTimeStamp() <= BARYON_NO_WLAN_STATUS) {
                    val &= ~0x20;
                    val |= 0x80;
                }
            } else {
                return 0x80000102;
            }
        } else {
            val = (state & 1) ? 0x50 : 0x40;
        }
    } else {
        val = (state & 1) ? 0x90 : 0x80;
        if (_sceSysconGetBaryonTimeStamp() <= BARYON_NO_WLAN_STATUS) {
            val &= ~0x80;
            val |= 0x20;
        }
        func_00001C00(state);
    }
    return func_0000193C(val, 0x47, 3);
}

s32 sceSysconCtrlLeptonPower(s32 power) {
    s32 ret;

    if (_sceSysconGetBaryonTimeStamp() <= BARYON_NO_LEPTON_CMD) {
        if (power != 0) {
            ret = sceSysconCtrlPower(0x200, 1);
            if (ret < 0)
                return ret;
            sceKernelDelayThread(10000);
            ret = sceSysconCtrlPower(0x220080, 1);
            if (ret < 0)
                return ret;
        } else {
            sceSysconCtrlPower(0x220080, 0);
            sceKernelDelayThread(300000);
            ret = sceSysconCtrlPower(0x200, 0);
            if (ret < 0)
                return ret;
        }
        func_00001AC0(power);
        return 0;
    }
    ret = func_0000193C(power, 0x4B, 3);
    if (ret >= 0)
        func_00001AC0(power);
    return ret;
}

s32 sceSysconCtrlMsPower(s32 power) {
    s32 ret;

    if (_sceSysconGetBaryonTimeStamp() <= BARYON_NO_MS_WLAN_CMD) {
        ret = sceSysconCtrlPower(0x1000, power);
        if (ret >= 0)
            func_00001AE8(power);
        return ret;
    }
    ret = func_0000193C(power, 0x4C, 3);
    if (ret >= 0)
        func_00001AE8(power);
    return ret;
}

s32 sceSysconCtrlWlanPower(s32 power) {
    s32 ret;

    if (_sceSysconGetBaryonTimeStamp() <= BARYON_NO_MS_WLAN_CMD) {
        ret = sceSysconCtrlPower(0x100000, power);
        if (ret >= 0)
            func_00001B10(power);
        return ret;
    }
        ret = func_0000193C(power, 0x4D, 3);
        if (ret >= 0) {
            func_00001B10(power);
            if (power != 0 && sceSysconGetWlanLedCtrl() == 1)
                sceSysconCtrlLED(1, 1);
        }
    return ret;
}

s32 sceSysconGetPommelVersion(s32 *arg0) {
    return func_00001444(arg0, 0x40);
}

s32 sceSysconGetPolestarVersion(s32 *arg0) {
    return func_00001444(arg0, 0x41);
}

s32 sceSysconCtrlVoltage(s32 arg0, s32 arg1) {
    s32 data = ((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF);

    if (_sceSysconGetBaryonTimeStamp() <= BARYON_NO_LEPTON_CMD) {
        data = ((__builtin_allegrex_wsbh(arg1) & 0xFFFF) << 8) | (arg0 & 0xFF);
    }
    return func_0000193C(data, 0x42, 5);
}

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

s32 sceSysconGetPowerError(s32 *arg0) {
    return func_00001444((s32) arg0, 0x4A);
}

s32 sceSysconCtrlTachyonVmePower(s32 power) {
    s32 ret;

    ret = sceSysconCtrlPower(2, power);
    if (ret >= 0)
        func_00001B38(power);
    return ret;
}

s32 sceSysconCtrlTachyonAwPower(s32 power) {
    s32 ret;

    ret = sceSysconCtrlPower(4, power);
    if (ret >= 0)
        func_00001B60(power);
    return ret;
}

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

s32 func_000038C4(s32 cmd, void *ptr) {
    SceSysconPacket pkt;
    s32 ret;

    pkt.tx[0] = cmd;
    pkt.tx[1] = 2;
    ret = sceSysconCmdExec(&pkt, 0);
    if (ret < 0)
        return ret;
    if (pkt.rx[1] == 4) {
        *(s32 *)ptr = (s8)pkt.rx[3];
    } else if (pkt.rx[1] == 5) {
        *(s32 *)ptr = (s16)(pkt.rx[3] | (pkt.rx[4] << 8));
    } else if (pkt.rx[1] == 6) {
        *(s32 *)ptr = ((s32)((pkt.rx[5] << 24) | (pkt.rx[4] << 16)) >> 8) | pkt.rx[3];
    } else if (pkt.rx[1] == 7) {
        *(s32 *)ptr = (pkt.rx[6] << 24) | (pkt.rx[5] << 16) | (pkt.rx[4] << 8) | pkt.rx[3];
    } else {
        return 0x80250001;
    }
    return 0;
}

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

s32 sceSyscon_driver_9C4E3CA9(float *out)
{
    s32 val;
    s32 ret;

    ret = sceSysconGetTachyonTemp(&val);
    if (ret < 0)
        return ret;
    if ((u32)val < 0x3326)
        return 0x80250010;
    *out = __builtin_sqrtf((1.8639f - (float)val * 3.818426194e-5f) / 3.88e-6f + 2196200.0f) + (-1481.96f) + 6.0f;
    return 0;
}

INCLUDE_ASM("nonmatchings/syscon_legacy_dev", func_00003BC4);

INCLUDE_ASM("nonmatchings/syscon_legacy_dev", func_00003D18);

s32 func_00002CE4(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((((_sceSysconGetBaryonVersion() >> 8) & 0xFF) == 1) || (((_sceSysconGetBaryonVersion() >> 8) & 0xFF) == 0x11)) {
        var_s0 = 1;
    }
    return var_s0;
}

s32 func_00002D34(void) {
    return ((_sceSysconGetBaryonVersion() >> 8) & 0xFF) != 1;
}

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
