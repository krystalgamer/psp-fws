/* Access to the chip's memory-stick-style host interface (SceWlanBus); inlined into every user. */
#ifndef WLAN_BUS_H
#define WLAN_BUS_H

static inline void waitBusReady(SceWlanBus *bus, u32 timeout) {
    u32 bits;
    s32 intr;
    u32 st;

    intr = sceKernelCpuSuspendIntr();
    st = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    if ((st & 0x4000) == 0) {
        sceKernelWaitEventFlag(bus->evf, 4, 1, &bits, (timeout != 0) ? &timeout : NULL);
        sceKernelClearEventFlag(bus->evf, ~4);
    }
}

static inline s32 waitBusDone(SceWlanBus *bus, u32 timeout) {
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
        st = *bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    if (st & 0x200)
        return -2;
    if (st & 0x100)
        return -1;
    return 0;
}

static inline u32 readBusData(SceWlanBus *bus) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 val = *bus->reg10;
    sceKernelCpuResumeIntrWithSync(intr);
    return val;
}

static inline void writeBusData(SceWlanBus *bus, u32 val) {
    s32 intr = sceKernelCpuSuspendIntr();
    *bus->reg10 = val;
    sceKernelCpuResumeIntrWithSync(intr);
}

static inline void maskBusCtrl(SceWlanBus *bus, u32 mask) {
    s32 intr = sceKernelCpuSuspendIntr();
    *bus->reg &= mask;
    sceKernelCpuResumeIntrWithSync(intr);
}

static inline void writeBusCmd(SceWlanBus *bus, u32 cmd) {
    s32 intr = sceKernelCpuSuspendIntr();
    *bus->cmdReg = cmd;
    sceKernelCpuResumeIntrWithSync(intr);
}

#if FW_VERSION >= 150
static inline u32 readBusCtrl(SceWlanBus *bus) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 val = *bus->reg;
    sceKernelCpuResumeIntrWithSync(intr);
    return val;
}

static inline u32 readBusStatus(SceWlanBus *bus) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 val = *bus->statusReg;
    sceKernelCpuResumeIntrWithSync(intr);
    return val;
}

static inline void setBusCtrl(SceWlanBus *bus, u32 bits) {
    s32 intr = sceKernelCpuSuspendIntr();
    *bus->reg |= bits;
    sceKernelCpuResumeIntrWithSync(intr);
}

/* waits up to a second for the controller to become idle */
static inline s32 waitBusIdle(SceWlanBus *bus) {
    s32 i;

    for (i = 0; i < 100; i++) {
        if ((readBusCtrl(bus) & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }
    if (i == 100)
        return -1;
    return 0;
}

/* waits up to a second for the end of the previous command */
static inline s32 waitBusCmdEnd(SceWlanBus *bus) {
    s32 i;

    for (i = 0; i < 100; i++) {
        if (readBusStatus(bus) & 0x1000)
            break;
        sceKernelDelayThread(10000);
    }
    if (i == 100)
        return -1;
    return 0;
}
#endif

#endif
