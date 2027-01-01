/* cflags: -O2 -frename-registers -fno-builtin */
/* The chip's memory-stick-style host interface (SceWlanBus). A source file of its own in 1.00-1.03: the files around
   it (wlan_00006B04.c, wlan_0000806C.c) were assembled with -g, which leaves the jal slot behind a volatile
   register access empty; here the assembler fills it. */
#include "common.h"
#include "k1.h"
#include "wlan_decls.h"
#include "wlan_bus.h"

#if FW_VERSION < 150
/* Read the chip's status byte; an interface error is retried up to six times. */
s32 func_000091D4(SceWlanBus *bus, u8 *out) {
    u32 pkt[4];
    s32 ret = 0;
    s32 tries = 0;
    s32 intr;
    s32 r;

    *out = 0;
    for (;;) {
        intr = sceKernelCpuSuspendIntr();
        *bus->reg |= 0xA00;
        sceKernelCpuResumeIntrWithSync(intr);

        for (;;) {
            u32 st;

            intr = sceKernelCpuSuspendIntr();
            st = *bus->reg;
            sceKernelCpuResumeIntrWithSync(intr);
            if ((st & 0x200) == 0)
                break;
            sceKernelDelayThread(10000);
        }

        maskBusCtrl(bus, ~0x100);
        writeBusCmd(bus, 0x7001);

        waitBusReady(bus, 1000);
        pkt[0] = readBusData(bus);
        waitBusReady(bus, 1000);
        pkt[1] = readBusData(bus);

        r = waitBusDone(bus, 1000);
        if (r == 0)
            break;
        if (r == -1 && tries++ >= 6) {
            ret = -1;
            break;
        }
    }
    *out = *(u8 *)pkt;
    return ret;
}

s32 func_00009468(SceWlanBus *bus, u8 *a1, u8 *a2, u8 *a3, u8 *a4) {
    u8 pkt[16];
    s32 ret = 0;
    s32 intr;
    u32 st;
    s32 r;

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);

    for (;;) {
        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if (!(st & 0x200))
            break;
        sceKernelDelayThread(10000);
    }

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0x100;
    sceKernelCpuResumeIntrWithSync(intr);

    pkt[0] = (a1 != NULL) ? *a1 : 0;
    pkt[1] = (a2 != NULL) ? *a2 : 0;
    pkt[2] = (a3 != NULL) ? *a3 : 0;
    pkt[3] = (a4 != NULL) ? *a4 : 0;

    intr = sceKernelCpuSuspendIntr();
    *bus->cmdReg = 0x8004;
    sceKernelCpuResumeIntrWithSync(intr);
    waitBusReady(bus, 1000);

    {
        u32 w = *(u32 *)pkt;
        intr = sceKernelCpuSuspendIntr();
        *bus->reg10 = w;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    waitBusReady(bus, 1000);

    intr = sceKernelCpuSuspendIntr();
    *bus->reg10 = 0;
    sceKernelCpuResumeIntrWithSync(intr);

    r = waitBusDone(bus, 1000);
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

s32 func_000097DC(SceWlanBus *bus, u32 *out, u32 cmd) {
    s32 ret = 0;
    s32 intr;
    u32 st;
    u32 d0, d1;
    s32 r;

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);

    while (1) {
        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }

    intr = sceKernelCpuSuspendIntr();
    *bus->reg &= ~0x100;
    sceKernelCpuResumeIntrWithSync(intr);

    {
        u32 w = cmd | 0x4000;
        intr = sceKernelCpuSuspendIntr();
        *bus->cmdReg = w;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    waitBusReady(bus, 1000);

    intr = sceKernelCpuSuspendIntr();
    d0 = *bus->reg10;
    sceKernelCpuResumeIntrWithSync(intr);
    out[0] = d0;
    waitBusReady(bus, 1000);

    intr = sceKernelCpuSuspendIntr();
    d1 = *bus->reg10;
    sceKernelCpuResumeIntrWithSync(intr);
    out[1] = d1;

    r = waitBusDone(bus, 1000);
    if (r != 0) {
        if (r == -2) {
            return ret;
        }
        if (r == -1) {
            ret = -1;
        }
    }

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0x800;
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}

s32 func_00007C78(SceWlanBus *bus, u32 *data, u32 cmd) {
    s32 ret = 0;
    s32 intr;
    s32 st2;

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0xA00;
    sceKernelCpuResumeIntrWithSync(intr);

    for (;;) {
        u32 st;

        intr = sceKernelCpuSuspendIntr();
        st = *bus->reg;
        sceKernelCpuResumeIntrWithSync(intr);
        if ((st & 0x200) == 0)
            break;
        sceKernelDelayThread(10000);
    }

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0x100;
    sceKernelCpuResumeIntrWithSync(intr);

    for (;;) {
        u32 st;

        intr = sceKernelCpuSuspendIntr();
        st = *bus->statusReg;
        sceKernelCpuResumeIntrWithSync(intr);
        if (st & 0x1000)
            break;
        sceKernelDelayThread(10000);
    }

    intr = sceKernelCpuSuspendIntr();
    *bus->cmdReg = cmd | 0xB000;
    sceKernelCpuResumeIntrWithSync(intr);

    waitBusReady(bus, 1000);
    writeBusData(bus, data[0]);
    waitBusReady(bus, 1000);
    writeBusData(bus, data[1]);

    st2 = waitBusDone(bus, 1000);
    if (st2 != 0) {
        if (st2 == -2)
            return ret;
        if (st2 == -1)
            ret = -1;
    }

    intr = sceKernelCpuSuspendIntr();
    *bus->reg |= 0x800;
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}

INCLUDE_RODATA("nonmatchings/wlan_000091D4", D_00018DE4);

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
s32 func_000091D4(SceWlanBus *bus, u8 *out) {
    u32 pkt[4];
    s32 ret = 0;
    s32 tries = 0;
    s32 r;

    *out = 0;
    for (;;) {
        setBusCtrl(bus, 0xA00);
        if (waitBusIdle(bus) < 0) {
            ret = -1;
            break;
        }

        maskBusCtrl(bus, ~0x100);
        writeBusCmd(bus, 0x7001);

        waitBusReady(bus, 1000);
        pkt[0] = readBusData(bus);
        waitBusReady(bus, 1000);
        pkt[1] = readBusData(bus);

        r = waitBusDone(bus, 1000);
        if (r == 0)
            break;
        if (r == -1 && tries++ >= 6) {
            ret = -1;
            break;
        }
    }
    *out = *(u8 *)pkt;
    return ret;
}

s32 func_00009468(SceWlanBus *bus, u8 *a1, u8 *a2, u8 *a3, u8 *a4) {
    u8 pkt[16];
    s32 ret = 0;
    s32 r;

    setBusCtrl(bus, 0xA00);
    if (waitBusIdle(bus) < 0) {
        ret = -1;
        goto out;
    }
    setBusCtrl(bus, 0x100);

    pkt[0] = (a1 != NULL) ? *a1 : 0;
    pkt[1] = (a2 != NULL) ? *a2 : 0;
    pkt[2] = (a3 != NULL) ? *a3 : 0;
    pkt[3] = (a4 != NULL) ? *a4 : 0;

    writeBusCmd(bus, 0x8004);
    waitBusReady(bus, 1000);
    writeBusData(bus, *(u32 *)pkt);
    waitBusReady(bus, 1000);
    writeBusData(bus, 0);

    r = waitBusDone(bus, 1000);
    if (r != 0) {
        if (r == -2)
            goto out;
        if (r == -1)
            ret = -1;
    }
out:
    return ret;
}

#if FW_VERSION == 150
s32 func_000097DC(SceWlanBus *bus, u32 *out, u32 cmd) {
    s32 ret = 0;
    s32 r;

    setBusCtrl(bus, 0xA00);

    if (waitBusIdle(bus) < 0) {
        ret = -1;
        goto out;
    }

    maskBusCtrl(bus, ~0x100);
    writeBusCmd(bus, cmd | 0x4000);
    waitBusReady(bus, 1000);
    out[0] = readBusData(bus);
    waitBusReady(bus, 1000);
    out[1] = readBusData(bus);

    r = waitBusDone(bus, 1000);
    if (r != 0) {
        if (r == -2)
            goto out;
        if (r == -1)
            ret = -1;
    }

    setBusCtrl(bus, 0x800);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/wlan_000091D4", func_000097DC);
#endif

s32 func_00007C78(SceWlanBus *bus, u32 *data, u32 cmd) {
    s32 ret = 0;
    s32 r;

    setBusCtrl(bus, 0xA00);
    if (waitBusIdle(bus) < 0) {
        ret = -1;
        goto out;
    }
    setBusCtrl(bus, 0x100);
    if (waitBusCmdEnd(bus) < 0) {
        ret = -1;
        goto out;
    }
    writeBusCmd(bus, cmd | 0xB000);

    waitBusReady(bus, 1000);
    writeBusData(bus, data[0]);
    waitBusReady(bus, 1000);
    writeBusData(bus, data[1]);

    r = waitBusDone(bus, 1000);
    if (r != 0) {
        if (r == -2)
            goto out;
        if (r == -1)
            ret = -1;
    }

    setBusCtrl(bus, 0x800);
out:
    return ret;
}

s32 func_00008AF8(SceWlanBus *bus, u32 *data, s32 unused) {
    setBusCtrl(bus, 0xA00);
    if (waitBusIdle(bus) < 0)
        return -1;
    setBusCtrl(bus, 0x100);
    if (waitBusCmdEnd(bus) < 0)
        return -1;
    writeBusCmd(bus, 0x9007);
    waitBusReady(bus, 1000);
    writeBusData(bus, data[0]);
    waitBusReady(bus, 1000);
    writeBusData(bus, data[1]);
    return 0;
}

s32 func_00008CC8(SceWlanBus *bus, u8 *buf, u32 len) {
    s32 i;
    s32 n;
    u32 w[2];

    setBusCtrl(bus, 0xA00);
    if (waitBusIdle(bus) < 0)
        return -1;
    maskBusCtrl(bus, ~0x100);
    writeBusCmd(bus, len | 0x5000);
    n = (len >> 3) + ((len & 7) != 0);
    for (i = 0; i < n; i++) {
        waitBusReady(bus, 1000);
        w[0] = readBusData(bus);
        waitBusReady(bus, 1000);
        w[1] = readBusData(bus);
        *(SceWlanBytes4 *)&buf[i * 8] = *(SceWlanBytes4 *)&w[0];
        *(SceWlanBytes4 *)&buf[i * 8 + 4] = *(SceWlanBytes4 *)&w[1];
    }
    return len;
}

typedef struct {
    s8 b[8];
} WlanB8;

s32 func_00008FBC(SceWlanBus *bus, u8 *buf, u32 val) {
    s32 i;
    s32 n;
    union {
        u32 w[2];
        WlanB8 b8;
    } u;

    setBusCtrl(bus, 0xA00);
    if (waitBusIdle(bus) < 0)
        return -1;
    setBusCtrl(bus, 0x100);
    writeBusCmd(bus, val | 0xA000);
    n = (val >> 3) + 1;
    for (i = 0; i < n; i++) {
        u.b8 = *(WlanB8 *)&buf[i * 8];
        waitBusReady(bus, 1000);
        writeBusData(bus, u.w[0]);
        waitBusReady(bus, 1000);
        writeBusData(bus, u.w[1]);
    }
    return 0;
}
#endif
