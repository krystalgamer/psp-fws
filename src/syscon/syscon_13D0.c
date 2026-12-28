/* cflags: -O2 -frename-registers -mulsw -mext */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "syscon_decls.h"

#if FW_VERSION < 271
u32 sceSysconIsLowBattery(void) {
    return (D_00004600.unk45 >> 5) & 1;
}

u32 sceSysconGetPowerSwitch(void) {
    return (D_00004600.unk45 >> 4) & 1;
}

u32 sceSysconIsAlarmed(void) {
    return ((D_00004600.unk45 ^ 8) >> 3) & 1;
}

s32 sceSysconIsAcSupplied(void) {
    return D_00004600.unk45 & 1;
}

s8 sceSysconGetHPConnect(void) {
    return (s8) D_00004600.unk38;
}

s8 sceSysconGetWlanSwitch(void) {
    return (s8) D_00004600.unk39;
}

s8 sceSysconGetHoldSwitch(void) {
    return (s8) D_00004600.unk3A;
}

s8 sceSysconGetUmdSwitch(void) {
    return (s8) D_00004600.unk3B;
}

u32 sceSysconGetHRPowerStatus(void) {
    return (D_00004600.unk45 >> 2) & 1;
}

u32 sceSysconGetWlanPowerStatus(void) {
    return (D_00004600.unk45 >> 1) & 1;
}

s32 func_00001AC0(s32 arg0) {
    D_00004600.unk3C = arg0;
    return 0;
}

s8 sceSysconGetLeptonPowerCtrl(void) {
    return (s8) D_00004600.unk3C;
}

s32 func_00001AE8(s32 arg0) {
    D_00004600.unk3D = arg0;
    return 0;
}

s8 sceSysconGetMsPowerCtrl(void) {
    return (s8) D_00004600.unk3D;
}

s32 func_00001B10(s32 arg0) {
    D_00004600.unk3E = arg0;
    return 0;
}

s8 sceSysconGetWlanPowerCtrl(void) {
    return (s8) D_00004600.unk3E;
}

s32 func_00001B38(s32 arg0) {
    D_00004600.unk3F = arg0;
    return 0;
}

s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk3F;
}

s32 func_00001B60(s32 arg0) {
    D_00004600.unk40 = arg0;
    return 0;
}

s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk40;
}

s32 func_00001B88(s32 arg0) {
    D_00004600.unk41 = arg0;
    return 0;
}

s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk41;
}

s32 func_00001BB0(s32 arg0) {
    D_00004600.unk42 = arg0;
    return 0;
}

s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk42;
}

s32 func_00001BD8(s32 arg0) {
    D_00004600.unk43 = arg0;
    return 0;
}

s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk43;
}

s32 func_00001C00(s32 arg0) {
    D_00004600.unk44 = arg0;
    return 0;
}

s8 sceSysconGetWlanLedCtrl(void) {
    return (s8) D_00004600.unk44;
}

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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/syscon_13D0", func_00001D14);
#endif

#if FW_VERSION < 201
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
#if FW_VERSION < 151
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
#else
        if (len < 3) {
            ret = -2;
        } else {
            for (i = 0; i < len; i++) {
                sum += pkt->rx[i];
            }
            if (pkt->rx[len] != (u8)~sum) {
                ret = -2;
            }
        }
#endif
    }
    pkt->status &= ~0x20000;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/syscon_13D0", func_00001E60);
#endif

#if FW_VERSION < 271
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
#endif
