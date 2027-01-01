/* asflags[100,102,103,150,152]: -g */
/* cflags: -O2 -frename-registers -fno-builtin */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"
#include "wlan_mac.h"

#if FW_VERSION < 150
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

s32 func_000080E0(SceWlanMac *mac, s32 prio, s32 stack) {
    return wlanThreadStart(mac, prio, stack);
}

s32 func_000081AC(SceWlanMac *mac) {
    return wlanMsifStart(mac);
}

s32 func_000082D4(s32 arg0, s32 arg1) {
    return -(func_000091D4(arg0 + 0xC, arg1) < 0);
}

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

#if FW_VERSION >= 150 && FW_VERSION < 201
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
