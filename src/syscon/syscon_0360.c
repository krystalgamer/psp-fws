/* 1.00-1.50: ext but no movz/movn, the 1.5.1 without conditional moves */
/* compiler: 1.5.1-nocmov */
/* cflags: -O2 -frename-registers -mulsw -mext */
#include "common.h"
#include "syscon_decls.h"

#if FW_VERSION < 201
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

/* syscon GPIO interrupt: the transfer of the current packet is complete */
#endif

#if FW_VERSION < 151
s32 func_00000360(s32 ev, void *argp) {
    s32 intr;
    u32 now;
    SceSysconPacket *pkt;
    SceSysconPacket *next;
    s32 st;
    u32 tmp;
    s32 ret;
    s32 i;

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
        u8 prev;

        D_00004600.unk46 = st;
        prev = D_00004600.unk45;
        D_00004600.unk45 = st;
        tmp = prev ^ st;
        if ((tmp | st) & 0x20) {
            callSysconCallback(0, (st >> 5) & 1);
        }
        if (tmp & 0x10) {
            callSysconCallback(1, (st >> 4) & 1);
        }
        if (tmp & 0x08) {
            callSysconCallback(2, !(st & 8));
        }
        if (tmp & 0x01) {
            callSysconCallback(3, st & 1);
        }
        if (tmp & 0x02) {
            callSysconCallback(9, (st >> 1) & 1);
        }
        if (tmp & 0x04) {
            callSysconCallback(8, (st >> 2) & 1);
        }

        switch (pkt->tx[0]) {
        case 2:
        case 6:
        case 7:
        case 8: {
            s32 on;
            s32 old;

            on = pkt->rx[4] >> 7;
            old = (s8)D_00004600.unk38;
            D_00004600.unk38 = on;
            if (old == -1 || old != on) {
                callSysconCallback(4, on);
            }
            on = !(pkt->rx[4] & 0x40);
            if (((D_00004600.baryonVersion >> 8) & 0xFF) == 1 || ((D_00004600.baryonVersion >> 8) & 0xFF) == 0x11) {
                on = 1;
            }
            old = (s8)D_00004600.unk39;
            D_00004600.unk39 = on;
            if (old == -1 || old != on) {
                callSysconCallback(5, on);
            }
            on = !(pkt->rx[4] & 0x20);
            old = (s8)D_00004600.unk3A;
            D_00004600.unk3A = on;
            if (old == -1 || old != on) {
                callSysconCallback(6, on);
            }
            if (pkt->tx[0] == 7 || pkt->tx[0] == 8) {
                on = (pkt->rx[5] >> 4) & 1;
                old = (s8)D_00004600.unk3B;
                D_00004600.unk3B = on;
                if (old == -1 || old != on) {
                    callSysconCallback(7, on);
                }
            }
            break;
        }
        }
    } else {
        pkt->status |= 0x800000;
    }

    tmp = pkt->tx[0];
    if (tmp < 0x20 || (pkt->rx[2] != 0x80 && pkt->rx[2] != 0x81) || (pkt->status & 0x10)) {
        u32 prio = (pkt->tx[0] >> 5) & 7;

        D_00004600.queue[0][prio] = pkt->next;
        pkt->status &= ~0x40000;
        if (pkt->next == NULL) {
            D_00004600.queue[1][prio] = NULL;
        }
        pkt->next = NULL;
        ret = 0;
        if (pkt->callback != NULL) {
            u32 gp = pspSetGp(pkt->gp);

            ret = pkt->callback(pkt, pkt->argp);
            pspSetGp(gp);
            if (ret == 0) {
                /* done */
            } else if (ret == 1) {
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
            } else if (ret == 2) {
                u32 queue = pkt->tx[0] >> 5;

                /* queue the packet again, last */
                D_00004600.queue[1][queue]->next = pkt;
                D_00004600.queue[1][queue] = pkt;
                pkt->next = NULL;
            }
        }
    } else {
        pkt->status |= 0x40000;
        ret = 2;
    }

    next = D_00004600.queue[0][0];
    if (next == NULL) {
        for (i = 0; i < 3; i++) {
            s32 prio = D_00004600.nextPrio + i + 1;

            if (prio >= 4) {
                prio -= 3;
            }
            next = D_00004600.queue[0][prio];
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
        syscon_wait(now, 4);
        D_00004600.unk0 = (s32)next;
        func_00001D14(next);
    }

    if (ret == 0) {
        pkt->status = (pkt->status & ~0x10000) | 0x80000;
        if (pkt->semaId >= 0) {
            sceKernelSignalSema(pkt->semaId, 1);
        }
    }

    D_00004600.busy = 0;
    sceKernelCpuResumeIntr(intr);
    return -1;
}
#endif
