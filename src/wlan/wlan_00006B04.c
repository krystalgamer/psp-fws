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
#include "wlan_mac.h"

#if FW_VERSION < 150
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
#endif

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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00007060);
#endif

#if FW_VERSION < 201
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
    mac->txSend = NULL;
    mac->rxRecv = NULL;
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/wlan_00006B04", func_000091D4);

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00009468);

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_000097DC);

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00007C78);

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_00008AF8);

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_0000868C);

INCLUDE_ASM("nonmatchings/wlan_00006B04", func_000088CC);

void func_0000806C(SceWlanMac *obj) {
    void *temp_s1;

    temp_s1 = obj->sc;
    if (obj != NULL) {
        sceKernelDeleteEventFlag(obj->bus.evf);
        sceKernelDeleteSema(obj->bus.sema);
        sceKernelDeleteEventFlag(obj->evfB8);
        sceKernelDeleteMbx(obj->mbx);
        func_000067B8(obj->sc, obj->txBuf);
        func_000067B8(obj->sc, obj->rxBuf);
        func_000067B8(temp_s1, obj);
    }
}

s32 func_000080E0(SceWlanMac *mac) {
    return wlanMsifStart(mac);
}
#endif

#if FW_VERSION == 150
s32 func_000082D4(s32 arg0, s32 arg1) {
    return -(func_000091D4(arg0 + 0xC, arg1) < 0);
}
#endif

#if FW_VERSION == 152
s32 func_000082D4(s32 arg0, s32 arg1) {
    return (func_000091D4(arg0 + 0xC, arg1) >= 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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

void func_00008424(SceWlanMac *obj) {
    s32 *temp_a3;
    s32 *temp_t6;
    SceWlanBus *temp_t9;
    temp_t9 = (SceWlanBus *)((u8 *)obj + 0xC);
    temp_t6 = (s32 *)temp_t9->reg;
    temp_a3 = (s32 *)temp_t9->reg1C;
    *temp_t6 |= 0x2020;
    *temp_a3 |= 0x10000;
    obj->flags |= 4;
    *temp_a3 |= 0x20;
    obj->flags |= 8;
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
