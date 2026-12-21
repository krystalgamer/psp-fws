/* asflags[100,102,103,150,152]: -g */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -fno-builtin -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -fno-builtin -mext */
/* cflags: -O2 -frename-registers -fno-builtin */
/* cflags[100,102,103,150,152]: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"

#if FW_VERSION < 201
s32 func_000071F8(SceSize args, void *argp);
s32 func_00006D74(SceWlanMac *mac);
s32 func_0000B268(SceWlanMac *mac);
s32 func_0000B450(s32 intr, s32 arg, void *mac);
s32 sceKernelRegisterIntrHandler(s32 intno, s32 no, void *handler, void *common, void *opt);

static __inline__ s32 wlanMsifStart(SceWlanMac *mac) {
    s32 ret = 0;
    s32 intr;
    SceWlanBus *bus;

    sceKernelDisableIntr(8);
    sceSysregMsifResetEnable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifBusClockEnable(1);
    sceSysregMsifClkEnable(1);
    sceSysregMsifIoEnable(1);
    sceSysregMsifResetDisable(1);
    intr = sceKernelCpuSuspendIntr();
    bus = &mac->bus;
    *bus->reg |= 0x2020;
    *bus->reg1C |= 0x10000;
    mac->flags |= 4;
    *bus->reg1C |= 0x20;
    mac->flags |= 8;
    *bus->reg1C |= 0x400;
    sceKernelCpuResumeIntrWithSync(intr);
    sceKernelRegisterIntrHandler(8, 1, func_0000B450, mac, 0);
    sceKernelEnableIntr(8);
    sceKernelClearEventFlag(mac->bus.evf, 0);
    sceKernelCancelSema(mac->bus.sema, 1, 0);
    if (func_0000B268(mac) < 0)
        ret = -1;
    return ret;
}

#endif

#if FW_VERSION < 150
static __inline__ s32 wlanThreadStart(SceWlanMac *mac, s32 prio, s32 stack) {
    sceKernelCancelEventFlag(mac->evfB8, 0, NULL);
    if (mac->thread == 0)
        mac->thread = sceKernelCreateThread(D_00018DE4, func_000071F8, prio, stack, 0x200001, NULL);
    if (mac->thread < 0) {
        mac->thread = 0;
        return -1;
    }
    if (sceKernelStartThread(mac->thread, 4, &mac) < 0)
        return -1;
    return mac->thread;
}

s32 func_00006B04(SceWlanMac *mac) {
    u32 bits = 0;
    u32 *outBits;

    sceSysregMsifResetEnable(1);
    sceSysregMsifIoDisable(1);
    sceSysregMsifClkDisable(1);
    sceSysregMsifBusClockDisable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifResetDisable(1);
    if (mac->status & 1) {
        sceSysconResetDevice(4, 1);
        sceKernelDelayThread(100000);
        sceSysconResetDevice(4, 0);
        func_000067D4(mac);
    } else {
        sceSysconCtrlWlanPower(1);
        mac->status |= 1;
        sceKernelDelayThread(20000);
    }
    if (wlanMsifStart(mac) < 0 || wlanThreadStart(mac, 0x27, 0x800) < 0)
        goto fail;
    outBits = &bits;
    sceKernelWaitEventFlag(mac->evfB8, 3, 0x11, outBits, 0);
    if (bits & 2)
        goto fail;
    return 0;
fail:
    func_00006D74(mac);
    return -1;
}
#else
s32 func_00006B94(SceWlanMac *mac, s32 prio, s32 stack);

s32 func_00006B04(SceWlanMac *mac) {
    u32 bits = 0;

    sceSysregMsifResetEnable(1);
    sceSysregMsifIoDisable(1);
    sceSysregMsifClkDisable(1);
    sceSysregMsifBusClockDisable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifResetDisable(1);
    if (mac->status & 1) {
        sceSysconResetDevice(4, 1);
        sceKernelDelayThread(100000);
        sceSysconResetDevice(4, 0);
        func_000067D4(mac);
    } else {
        sceSysconCtrlWlanPower(1);
        mac->status |= 1;
        sceKernelDelayThread(20000);
    }
    if (wlanMsifStart(mac) < 0 || func_00006B94(mac, 0x27, 0x800) < 0)
        goto fail;
    sceKernelWaitEventFlag(mac->evfB8, 3, 0x11, &bits, 0);
    if (bits & 2)
        goto fail;
    return 0;
fail:
    func_00006D74(mac);
    return -1;
}
#endif

#if FW_VERSION < 201

s32 func_00006D74(SceWlanMac *mac) {
    func_000067D4(mac);
    if (mac->status & 1) {
        sceSysconCtrlWlanPower(0);
        mac->status &= ~1;
    }
    sceSysregMsifResetEnable(1);
    sceSysregMsifIoDisable(1);
    sceSysregMsifClkDisable(1);
    sceSysregMsifBusClockDisable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifResetDisable(1);
    return 0;
}

#if FW_VERSION == 100
s32 func_00006DFC(SceWlanMac *mac) {
    u8 *buf;
    s32 i;

    buf = (u8 *)func_0000840C(mac->sc, 0x40);
    memset(buf, 0, 0x40);
    func_0000BF78(mac, 0, 0x40, buf);

    *(SceWlanBytes2 *)&mac->chip.id[0] = *(SceWlanBytes2 *)&buf[0];
    mac->chip.id[0] = __builtin_allegrex_wsbh(mac->chip.id[0]);
    *(SceWlanBytes2 *)&mac->chip.id[1] = *(SceWlanBytes2 *)&buf[2];
    mac->chip.id[1] = __builtin_allegrex_wsbh(mac->chip.id[1]);
    *(SceWlanBytes2 *)&mac->chip.id[2] = *(SceWlanBytes2 *)&buf[4];
    mac->chip.id[2] = __builtin_allegrex_wsbh(mac->chip.id[2]);

    for (i = 0; i < 7; i++) {
        *(SceWlanBytes2 *)&mac->chip.ent[i].type = *(SceWlanBytes2 *)&buf[8 + i * 8];
        mac->chip.ent[i].type = __builtin_allegrex_wsbh(mac->chip.ent[i].type);
        *(SceWlanBytes2 *)&mac->chip.ent[i].off = *(SceWlanBytes2 *)&buf[10 + i * 8];
        mac->chip.ent[i].off = __builtin_allegrex_wsbh(mac->chip.ent[i].off);
        *(SceWlanBytes2 *)&mac->chip.ent[i].len = *(SceWlanBytes2 *)&buf[12 + i * 8];
        mac->chip.ent[i].len = __builtin_allegrex_wsbh(mac->chip.ent[i].len);
    }

    for (i = 0; i < 7; i++) {
        if ((u16)(mac->chip.ent[i].type - 1) < 8) {
            u8 *cis = (u8 *)func_0000840C(mac->sc, mac->chip.ent[i].len);
            if (cis != NULL) {
                u16 len = mac->chip.ent[i].len;
                u8 *p;
                u16 pos;
                func_0000BF78(mac, mac->chip.ent[i].off, len, cis);
                p = cis;
                pos = 0;
                while (pos < len) {
                    SceWlanCisTupleHdr hdr;
                    hdr = *(SceWlanCisTupleHdr *)p;
                    if (hdr.code == 0x15) {
                        s32 j = 0;
                        while (j < hdr.len) {
                            while (p[j + 4] != 0) {
                                j++;
                            }
                            j++;
                        }
                    }
                    if (hdr.code == 0xFF) {
                        break;
                    }
                    p += hdr.len + 2;
                    pos += hdr.len + 2;
                }
                func_000067B8(mac->sc, cis);
            }
        }
    }
    func_000067B8(mac->sc, buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00006DFC);
#endif

#if FW_VERSION == 100
s32 func_00007060(SceWlanMac *mac, s32 dir, void *buf, s32 len) {
    s32 dmaOp;
    u32 dst, src, ctrl, attr;

    dmaOp = mac->dmaOp;
    if (len & 7) {
        return -1;
    }
    if (dmaOp == 0) {
        dmaOp = sceKernelDmaOpAlloc();
        if (dmaOp == 0) {
            return -3;
        }
        mac->dmaOp = dmaOp;
    }
    if (dir == 0) {
        src = __builtin_allegrex_ext((u32)mac->bus.reg10, 0, 29);
        dst = __builtin_allegrex_ext((u32)buf, 0, 29);
        ctrl = 0x84481000;
        attr = 0x0100C901;
    } else {
        dst = __builtin_allegrex_ext((u32)mac->bus.reg10, 0, 29);
        src = __builtin_allegrex_ext((u32)buf, 0, 29);
        ctrl = 0x88488000;
        attr = 0x0100D009;
    }
    sceKernelDcacheWritebackInvalidateRange(buf, len);
    if (len <= 0x200) {
        s32 op = mac->dmaOp;
        s32 words = len / 4;
        u32 dctrl;
        if (words == 0) {
            words = 1;
        }
        dctrl = ctrl | words;
        if (sceKernelDmaOpAssign(op, 0xFF, 0xFF, attr, 0) == 0) {
            if (sceKernelDmaOpSetCallback(op, func_00009810, mac) == 0) {
                sceKernelDmaOpSetupNormal(op, attr, src, dst, dctrl);
            }
        }
    } else {
        func_00009900(mac, dst, src, ctrl, attr, len);
    }
    return (sceKernelDmaOpEnQueue(dmaOp) == 0) ? 0 : -1;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00007060);
#endif

s32 func_000071F8(SceSize args, void *argp) {
    SceWlanMac *mac = *(SceWlanMac **)argp;
    u8 v0;
    u8 v1;
    u8 v2;
    u8 v3;
    s8 v4;

    func_000090E8(mac, 0x22, (s8 *)&v0);
    v1 = 0x7F;
    func_00009160(mac, 0x10, &v1);
    func_00006A24(mac, 1);
    if (func_0000B30C(mac, 0) != 0) {
        sceKernelSetEventFlag(mac->evfB8, 2);
#if FW_VERSION >= 201
        sceKernelExitDeleteThread(1);
#endif
        return 1;
    }
    v2 = 1;
    func_00009160(mac, 0x26, &v2);
    if (func_000090E8(mac, 0x27, (s8 *)&v3) >= 0) {
        if (v3 & 1) {
            v3 &= ~1;
            if (func_00009160(mac, 0x27, &v3) >= 0)
                mac->flags &= ~2;
        } else {
            mac->flags &= ~2;
        }
    }
    if (func_000090E8(mac, 0x23, &v4) >= 0 && v4 < 0) {
        v4 = 1;
        func_00009160(mac, 0x28, (u8 *)&v4);
    }
    func_00006DFC(mac);
    if (func_00009818(mac) != 0) {
        sceKernelSetEventFlag(mac->evfB8, 2);
#if FW_VERSION >= 201
        sceKernelExitDeleteThread(1);
#endif
        return 1;
    }
    sceKernelSetEventFlag(mac->evfB8, 1);
#if FW_VERSION < 150
    mac->op88(mac);
    mac->modeStop(mac);
#else
    if (mac->op88 != NULL)
        mac->op88(mac);
#if FW_VERSION < 201
    if (mac->modeStop != NULL)
        mac->modeStop(mac);
#else
    if (mac->modeStop != NULL) {
        mac->modeStop(mac);
        mac->modeStop = NULL;
    }
#endif
#endif
    memset(&mac->chip, 0, sizeof(mac->chip));
    mac->sync = NULL;
    mac->modeStop = NULL;
    mac->reset = NULL;
    mac->op88 = NULL;
    mac->unk8C[0] = 0;
    mac->unk8C[1] = 0;
    mac->regWrite = NULL;
    mac->gpSend = NULL;
    mac->gpRecv = NULL;
    mac->gameStop = NULL;
    mac->prevEstablish = NULL;
#if FW_VERSION >= 201
    mac->opV201 = NULL;
#endif
    sceKernelExitDeleteThread(0);
    return 0;
}

s32 func_000090E8(struct Unk_func_000090E8_0 *arg0, s32 arg1, s8 *arg2) {
    s32 temp_s1;

    *arg2 = 0;
    sceKernelWaitSema(arg0->unkC, 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BD90((s32) &arg0->unkC, arg1, 1, (s32) arg2), -1);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s1;
}

s32 func_00009160(struct Unk_func_00009160_0 *arg0, s32 arg1, u8 *arg2) {
    s32 temp_s1;
    u8 temp_s2;

    temp_s2 = *arg2;
    sceKernelWaitSema(arg0->unkC, 1, NULL);
    temp_s1 = __builtin_allegrex_max(func_0000BE8C((s32) &arg0->unkC, arg1, (s32) temp_s2, 1), -1);
    sceKernelSignalSema(arg0->unkC, 1);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_000091D4);

#if FW_VERSION == 100
static inline void bus_wait_evf4_9468(SceWlanBus *bus, u32 timeout) {
    u32 bits;
    s32 intr;
    u32 st;

    intr = sceKernelCpuSuspendIntr();
    st = *(u32 *)bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x4000) == 0) {
        sceKernelWaitEventFlag(bus->evf, 4, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~4);
    }
}

static inline s32 bus_wait_evf2_9468(SceWlanBus *bus, u32 timeout) {
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *(u32 *)bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x1000) == 0) {
        ret = sceKernelWaitEventFlag(bus->evf, 2, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~2);
        if (ret == (s32)0x800201A8)
            return -1;
        intr = sceKernelCpuSuspendIntr();
        st = *bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    if (st & 0x200)
        return -2;
    if (st & 0x100)
        return -1;
    return 0;
}

s32 func_00009468(SceWlanBus *bus, u8 *a1, u8 *a2, u8 *a3, u8 *a4) {
    u8 pkt[16];
    s32 ret = 0;
    s32 intr;
    u32 st;
    s32 r;

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);

    for (;;) {
        intr = sceKernelCpuSuspendIntr();
        st = *(u32 *)bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if (!(st & 0x200))
            break;
        sceKernelDelayThread(10000);
    }

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg |= 0x100;
    sceKernelCpuResumeIntrWithSync(intr);

    pkt[0] = (a1 != NULL) ? *a1 : 0;
    pkt[1] = (a2 != NULL) ? *a2 : 0;
    pkt[2] = (a3 != NULL) ? *a3 : 0;
    pkt[3] = (a4 != NULL) ? *a4 : 0;

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->cmdReg = 0x8004;
    sceKernelCpuResumeIntrWithSync(intr);
    bus_wait_evf4_9468(bus, 1000);

    {
        u32 w = *(u32 *)pkt;
        intr = sceKernelCpuSuspendIntr();
        *(u32 *)bus->reg10 = w;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    bus_wait_evf4_9468(bus, 1000);

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg10 = 0;
    sceKernelCpuResumeIntrWithSync(intr);

    r = bus_wait_evf2_9468(bus, 1000);
    if (r != 0) {
        if (r == -2) {
            return ret;
        }
        if (r == -1) {
            ret = -1;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00009468);
#endif

#if FW_VERSION == 100
static inline s32 bus_wait_evf2_97dc(SceWlanBus *bus, u32 timeout) {
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x1000) == 0) {
        ret = sceKernelWaitEventFlag(bus->evf, 2, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~2);
        if (ret == (s32)0x800201A8)
            return -1;
        intr = sceKernelCpuSuspendIntr();
        st = *(u32 *)bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    if (st & 0x200)
        return -2;
    if (st & 0x100)
        return -1;
    return 0;
}

s32 func_000097DC(SceWlanBus *bus, u32 *out, u32 cmd) {
    s32 ret = 0;
    s32 intr;
    u32 st;
    u32 d0, d1;
    s32 r;

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);

    while (1) {
        intr = sceKernelCpuSuspendIntr();
        st = *(u32 *)bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg = *(volatile u32 *)bus->reg & ~0x100;
    sceKernelCpuResumeIntrWithSync(intr);

    {
        u32 w = cmd | 0x4000;
        intr = sceKernelCpuSuspendIntr();
        *(u32 *)bus->cmdReg = w;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    bus_wait_evf4_9468(bus, 1000);

    intr = sceKernelCpuSuspendIntr();
    d0 = *(u32 *)bus->reg10;
    sceKernelCpuResumeIntrWithSync(intr);
    out[0] = d0;
    bus_wait_evf4_9468(bus, 1000);

    intr = sceKernelCpuSuspendIntr();
    d1 = *(u32 *)bus->reg10;
    sceKernelCpuResumeIntrWithSync(intr);
    out[1] = d1;

    r = bus_wait_evf2_97dc(bus, 1000);
    if (r != 0) {
        if (r == -2) {
            return ret;
        }
        if (r == -1) {
            ret = -1;
        }
    }

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg |= 0x800;
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00006B04", func_000097DC);
#endif

#if FW_VERSION == 100
static inline void bus_write_data_7c78(SceWlanBus *bus, u32 val) {
    s32 intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg10 = val;
    sceKernelCpuResumeIntrWithSync(intr);
}

static inline void bus_wait_evf4_7c78(SceWlanBus *bus, u32 timeout) {
    u32 bits;
    s32 intr;
    u32 st;

    intr = sceKernelCpuSuspendIntr();
    st = *(u32 *)bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x4000) == 0) {
        sceKernelWaitEventFlag(bus->evf, 4, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~4);
    }
}

static inline s32 bus_wait_evf2_7c78(SceWlanBus *bus, u32 timeout) {
    u32 bits;
    s32 intr;
    u32 st;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x1000) == 0) {
        ret = sceKernelWaitEventFlag(bus->evf, 2, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~2);
        if (ret == (s32)0x800201A8)
            return -1;
        intr = sceKernelCpuSuspendIntr();
        st = *(u32 *)bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    if (st & 0x200)
        return -2;
    if (st & 0x100)
        return -1;
    return 0;
}

s32 func_00007C78(SceWlanBus *bus, u32 *data, u32 cmd) {
    s32 ret = 0;
    s32 intr;
    s32 st2;

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);

    for (;;) {
        u32 st;

        intr = sceKernelCpuSuspendIntr();
        st = *(u32 *)bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg |= 0x100;
    sceKernelCpuResumeIntrWithSync(intr);

    for (;;) {
        u32 st;

        intr = sceKernelCpuSuspendIntr();
        st = *(u32 *)bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
        if (st & 0x1000)
            break;
        sceKernelDelayThread(10000);
    }

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->cmdReg = cmd | 0xB000;
    sceKernelCpuResumeIntrWithSync(intr);

    bus_wait_evf4_7c78(bus, 1000);
    bus_write_data_7c78(bus, data[0]);
    bus_wait_evf4_7c78(bus, 1000);
    bus_write_data_7c78(bus, data[1]);

    st2 = bus_wait_evf2_7c78(bus, 1000);
    if (st2 != 0) {
        if (st2 == -2)
            return ret;
        if (st2 == -1)
            ret = -1;
    }

    intr = sceKernelCpuSuspendIntr();
    *(u32 *)bus->reg |= 0x800;
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00007C78);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00008AF8);

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_0000868C);

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_000088CC);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/wlan_00006B04", D_00018DE4);

SceWlanMac *func_00007F30(SceWlanSoftc *sc) {
    SceWlanMac *mac = func_0000840C(sc, sizeof(SceWlanMac));

    if (mac != NULL) {
        memset(mac, 0, sizeof(SceWlanMac));
        mac->bus.base = 0xBD300000;
        mac->bus.cmdReg = (volatile u32 *)0xBD300030;
        mac->bus.reg10 = (volatile u32 *)0xBD300034;
        mac->bus.statusReg = (volatile u32 *)0xBD300038;
        mac->bus.reg = (volatile u32 *)0xBD30003C;
        mac->bus.reg1C = (volatile u32 *)0xBD300040;
        mac->bus.evf = sceKernelCreateEventFlag(D_00018DE4, 0x201, 0, NULL);
        mac->bus.sema = sceKernelCreateSema("SceWlanHalMsHostLock", 1, 1, 1, NULL);
        mac->dmaOp = 0;
        mac->dmaBuf = NULL;
        mac->evfB8 = sceKernelCreateEventFlag("SceWlanHalMsHostLock", 1, 0, NULL);
        mac->mbx = sceKernelCreateMbx("SceWlanHalMbx", 1, NULL);
        mac->sc = sc;
        mac->txBuf = func_0000840C(sc, 0x200);
        mac->rxBuf = func_0000840C(sc, 0x200);
        mac->unk168 = 0;
    }
    return mac;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000806C(void *arg0) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0xFC);
    if (arg0 != NULL) {
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, u32 *, 0x10));
        sceKernelDeleteSema(M2C_FIELD(arg0, u32 *, 0xC));
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, u32 *, 0xF4));
        sceKernelDeleteMbx(M2C_FIELD(arg0, u32 *, 0xF8));
        func_000067B8(M2C_FIELD(arg0, void **, 0xFC), M2C_FIELD(arg0, void **, 0x100));
        func_000067B8(M2C_FIELD(arg0, void **, 0xFC), M2C_FIELD(arg0, void **, 0x104));
        func_000067B8(temp_s1, arg0);
    }
}
#endif

#if FW_VERSION < 150
void func_0000806C(void *arg0) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0xC0);
    if (arg0 != NULL) {
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, u32 *, 0x10));
        sceKernelDeleteSema(M2C_FIELD(arg0, u32 *, 0xC));
        sceKernelDeleteEventFlag(M2C_FIELD(arg0, u32 *, 0xB8));
        sceKernelDeleteMbx(M2C_FIELD(arg0, u32 *, 0xBC));
        func_000067B8(M2C_FIELD(arg0, void **, 0xC0), M2C_FIELD(arg0, void **, 0xC4));
        func_000067B8(M2C_FIELD(arg0, void **, 0xC0), M2C_FIELD(arg0, void **, 0xC8));
        func_000067B8(temp_s1, arg0);
    }
}

s32 func_000080E0(SceWlanMac *mac, s32 prio, s32 stack) {
    return wlanThreadStart(mac, prio, stack);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000080E0(SceWlanMac *mac) {
    return wlanMsifStart(mac);
}
#endif

#if FW_VERSION < 150
s32 func_000081AC(SceWlanMac *mac) {
    return wlanMsifStart(mac);
}
#endif

#if FW_VERSION < 152
s32 func_000082D4(s32 arg0, s32 arg1) {
    return -(func_000091D4(arg0 + 0xC, arg1) < 0);
}
#endif

#if FW_VERSION == 152
s32 func_000082D4(s32 arg0, s32 arg1) {
    return (func_000091D4(arg0 + 0xC, arg1) >= 0) ? 0 : -1;
}
#endif

#if FW_VERSION < 201
s32 func_0000ABA0(SceWlanMac *mac) {
    u8 buf[4];
    s32 ret;

    buf[1] = 0x80;
    func_00009160(mac, 0x10, &buf[1]);
    func_00006A24(mac, 0);
    ret = func_000091D4(&mac->bus, buf);
    if (ret >= 0)
        return 1;
    buf[2] = 0x7F;
    func_00009160(mac, 0x10, &buf[2]);
    func_00006A24(mac, 1);
    ret = func_000091D4(&mac->bus, buf);
    if (ret < 0) return 1; return 0;
}

void func_00008394(void) {
    sceSysregMsifResetEnable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifBusClockEnable(1);
    sceSysregMsifClkEnable(1);
    sceSysregMsifIoEnable(1);
    sceSysregMsifResetDisable(1);
}

void func_000083DC(void) {
    sceSysregMsifResetEnable(1);
    sceSysregMsifIoDisable(1);
    sceSysregMsifClkDisable(1);
    sceSysregMsifBusClockDisable(1);
    sceSysregMsifClkSelect(1, 0);
    sceSysregMsifResetDisable(1);
}

void func_00008424(void *arg0) {
    s32 *temp_a3;
    s32 *temp_t6;
    void *temp_t9;

    temp_t9 = arg0 + 0xC;
    temp_t6 = M2C_FIELD(temp_t9, s32 **, 0x18);
    temp_a3 = M2C_FIELD(temp_t9, s32 **, 0x1C);
    *temp_t6 |= 0x2020;
    *temp_a3 |= 0x10000;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 4);
    *temp_a3 |= 0x20;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 8);
    *temp_a3 |= 0x400;
}

s32 func_00008480(SceWlanMac *mac, s32 on) {
    s8 v;

    if (func_000090E8(mac, 0x23, &v) < 0)
        return -1;
    if (v >= 0 && on == 1)
        return -2;
    if (v >= 0 && on == 0)
        return 0;
    v = (on == 1) ? 1 : -2;
    if (func_00009160(mac, 0x28, &v) < 0)
        return -1;
    return 0;
}

s32 func_00008524(SceWlanMac *mac, s32 bit) {
    u8 mask = 1 << bit;
    u8 v;

    if (func_000090E8(mac, 0x27, &v) < 0)
        return -1;
    if ((mask & v) == 0) {
        mac->flags &= ~2;
        return 0;
    }
    v &= ~mask;
    if (func_00009160(mac, 0x27, &v) < 0)
        return -1;
    mac->flags &= ~2;
    return 0;
}

s32 func_000085CC(SceWlanMac *mac, s32 bit) {
    u8 mask = 1 << bit;
    u8 v;

    if (func_000090E8(mac, 0x27, &v) < 0)
        return -1;
    if (mask & v) {
        mac->flags |= 2;
        return 0;
    }
    v |= mask;
    if (func_00009160(mac, 0x27, &v) < 0)
        return -1;
    mac->flags |= 2;
    return 0;
}

s32 func_0000ACEC(void *p) {
    u8 v = 0;

    func_000091D4((u8 *)p + 0xC, &v);
    return v == 0x88;
}

s32 func_00008690(SceWlanMac *mac) {
    sceKernelDmaOpSync(mac->dmaOp, 1, 0);
    if (mac->dmaBuf != NULL) {
        func_000067B8(mac->sc, mac->dmaBuf);
        mac->dmaBuf = NULL;
    }
    return 0;
}
#endif
