/* cflags: -O2 -frename-registers -mulsw */
#include "common.h"
#include "syscon_legacy_decls.h"

static inline u32 pspSetGp(u32 gp) {
    u32 old;
    asm volatile("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp) : "memory");
    return old;
}

static inline void callSysconCallback(s32 id, s32 on) {
    void (*func)(s32, void *) = (void (*)(s32, void *))D_00004600.cbs.cb[id].func;

    if (func != NULL) {
        u32 gp = pspSetGp(D_00004600.cbs.cb[id].gp);
        func(on, D_00004600.cbs.cb[id].arg);
        pspSetGp(gp);
    }
}

static inline void syscon_wait(u32 start, u32 usec) {
    while (sceKernelGetSystemTimeLow() - start <= usec) {
    }
}

s32 func_00000204(s32 ev, char *name, void *param) {
    switch (ev) {
    case 0x402:
        return (sceSysconCmdSync(0, 1) == 0) - 1;
    case 0x4008:
        sceKernelDisableSubIntr(4, 4);
        break;
#if FW_VERSION >= 103
    case 0x400F:
        D_00004600.pollingMode = 1;
        break;
#endif
    case 0x10008:
        sceSysconResume(((s32 **)param)[1]);
        break;
#if FW_VERSION >= 103
    case 0x1000F:
        D_00004600.pollingMode = 0;
        break;
#endif
    }
    return 0;
}

/* queue of a packet: the upper three bits of its command */
static inline u32 sysconPacketQueue(SceSysconPacket *pkt) {
    u32 queue;
    __asm__ volatile("ext %0, %1, 5, 3" : "=r"(queue) : "r"(pkt->tx[0]));
    return queue;
}

/* syscon GPIO interrupt: the transfer of the current packet is complete */
s32 func_00000360(s32 ev, void *argp) {
    s32 intr;
    u32 now;
    SceSysconPacket *pkt;
    SceSysconPacket *next;
    s32 st;
    u32 tmp;
    s32 i;
    s32 wait = 0;
    s32 usec;
    u32 q;
    s32 noWait;
    s32 isMs;

    intr = sceKernelCpuSuspendIntr();
    sceGpioPortClear(8);
    now = sceKernelGetSystemTimeLow();
    D_00004600.unk28 = now;
    sceGpioAcquireIntr(4);
    pkt = (SceSysconPacket *)D_00004600.unk0;
    D_00004600.unk0 = 0;
    D_00004600.busy = 1;

    st = func_00001E60(pkt);
    if (st >= 0) {
        D_00004600.unk4E = st;
    }
    st = func_00001B5C(pkt, st);
    if (st >= 0) {
        u8 prev;

        prev = D_00004600.unk4D;
        D_00004600.unk4D = st;
        tmp = prev ^ st;
        if ((tmp | st) & 0x20) {
            callSysconCallback(0, __builtin_allegrex_ext(st, 5, 1));
        }
        if (tmp & 0x10) {
            callSysconCallback(1, __builtin_allegrex_ext(st, 4, 1));
        }
        if (tmp & 0x08) {
            callSysconCallback(2, __builtin_allegrex_ext(st ^ 8, 3, 1));
        }
        if (tmp & 0x01) {
            callSysconCallback(3, st & 1);
        }
        if (tmp & 0x02) {
            callSysconCallback(9, __builtin_allegrex_ext(st, 1, 1));
        }
        if (tmp & 0x04) {
            callSysconCallback(8, __builtin_allegrex_ext(st, 2, 1));
        }

        switch (pkt->tx[0]) {
        case 2:
        case 6:
        case 7:
        case 8: {
            s32 on;
            s32 old;

            on = pkt->rx[4] >> 7;
            old = (s8)D_00004600.unk40;
            D_00004600.unk40 = on;
            if (on == 0 && D_00004600.cbs.hrPower != 0) {
                D_00004600.cbs.hrPower = 0;
            }
            if (old == -1 || old != on) {
                callSysconCallback(4, on);
            }
            on = __builtin_allegrex_ext(pkt->rx[4] ^ 0x40, 6, 1);
            if (__builtin_allegrex_ext(D_00004600.baryonVersion, 8, 8) == 1 || __builtin_allegrex_ext(D_00004600.baryonVersion, 8, 8) == 0x11) {
                on = 1;
            }
            old = (s8)D_00004600.unk41;
            D_00004600.unk41 = on;
            if (old == -1 || old != on) {
                callSysconCallback(5, on);
            }
            on = __builtin_allegrex_ext(pkt->rx[4] ^ 0x20, 5, 1);
            old = (s8)D_00004600.unk42;
            D_00004600.unk42 = on;
            if (old == -1 || old != on) {
                callSysconCallback(6, on);
            }
            if (pkt->tx[0] == 7 || pkt->tx[0] == 8) {
                on = __builtin_allegrex_ext(pkt->rx[5], 4, 1);
                old = (s8)D_00004600.unk43;
                D_00004600.unk43 = on;
                if (old == -1 || old != on) {
                    callSysconCallback(7, on);
                }
                if (baryonTimeStamp() <= BARYON_NO_HR_STATUS) {
                    D_00004600.cbs.hrPower = __builtin_allegrex_ext(pkt->rx[5], 5, 1);
                }
            }
            break;
        }
        }
    } else {
        pkt->status |= 0x800000;
    }

    if (pkt->tx[0] < 0x20 || (pkt->rx[2] != 0x80 && pkt->rx[2] != 0x81) || (pkt->status & 0x10)) {
        q = sysconPacketQueue(pkt);
        D_00004600.queue[0][q] = pkt->next;
        pkt->status &= ~0x40000;
        if (pkt->next == NULL) {
            D_00004600.queue[1][q] = NULL;
        }
        pkt->next = NULL;
        st = 0;
        if (pkt->tx[0] == 0x4C && baryonTimeStamp() <= BARYON_NO_WLAN_STATUS) {
            /* old firmware: send the memory stick power command twice */
            if (!(pkt->status & 0x1000000)) {
                pkt->status |= 0x1000000;
                D_00004600.msWait = 1;
                st = 1;
                D_00004600.msWaitStart = sceKernelGetSystemTimeLow();
            } else {
                pkt->status &= ~0x1000000;
            }
        }
        if (st == 0 && pkt->callback != NULL) {
            u32 gp = pspSetGp(pkt->gp);

            st = pkt->callback(pkt, pkt->argp);
            pspSetGp(gp);
        }
        if (st == 0) {
            /* done */
        } else if (st == 1) {
            u32 queue = pkt->tx[0] >> 5;
            SceSysconPacket *head = D_00004600.queue[0][queue];

            /* queue the packet again, first */
            if (head == NULL) {
                D_00004600.queue[0][queue] = pkt;
                D_00004600.queue[1][queue] = pkt;
                pkt->next = NULL;
            } else {
                D_00004600.queue[0][queue] = pkt;
                pkt->next = head;
            }
        } else if (st == 2) {
            u32 queue = pkt->tx[0] >> 5;

            /* queue the packet again, last */
            D_00004600.queue[1][queue]->next = pkt;
            D_00004600.queue[1][queue] = pkt;
            pkt->next = NULL;
        }
    } else {
        pkt->status |= 0x40000;
        st = 2;
        noWait = 0;
        isMs = (pkt->tx[0] & 0xE0) == 0x60;
        if (isMs && baryonTimeStamp() <= BARYON_NO_MS_WLAN_CMD) {
            wait = 2;
        }
    }

    next = D_00004600.queue[0][0];
    if (next == NULL) {
        for (i = 0; i < 3; i++) {
            s32 prio = D_00004600.nextPrio + i + 1;

            if (prio >= 4) {
                prio -= 3;
            }
            next = D_00004600.queue[0][prio];
            if (next != NULL && prio == 2 && D_00004600.msWait != 0) {
                if ((s32)(sceKernelGetSystemTimeLow() - D_00004600.msWaitStart) < 30000) {
                    next = NULL;
                } else {
                    D_00004600.msWait = 0;
                }
            }
            if (next != NULL) {
                break;
            }
        }
        D_00004600.nextPrio++;
        if (D_00004600.nextPrio == 3) {
            D_00004600.nextPrio = 0;
        }
    }

    if (next != NULL) {
        if (wait != noWait) { /* uninitialised read unless the packet had no reply: reproduces the original source */
            usec = 2000;
        } else {
            usec = 4;
        }
        syscon_wait(now, usec);
        D_00004600.unk0 = (s32)next;
        func_00001D14(next);
    }

    if (st == 0) {
        pkt->status = (pkt->status & ~0x10000) | 0x80000;
        if (pkt->semaId >= 0) {
            sceKernelSignalSema(pkt->semaId, 1);
        }
    }

    D_00004600.busy = 0;
    sceKernelCpuResumeIntr(intr);
    return -1;
}
