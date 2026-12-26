/* Helpers that the start (func_00006B04) and restart (func_000081AC) code both have inlined. */
#ifndef WLAN_MAC_H
#define WLAN_MAC_H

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
#endif

#endif
