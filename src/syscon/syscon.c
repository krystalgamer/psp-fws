/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103,150,151,152]: -O2 -frename-registers -mulsw -mext */
/* cflags[201,250,260]: -O2 -frename-registers -mulsw */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "syscon_decls.h"

#if FW_VERSION < 201
s32 func_00000360(s32, s32, void *);

s32 sceSysconInit(void) {
    volatile SceSysconSpiHw *spi;
    u32 powerStatus;
    u64 ts;
    volatile u8 *p, *q;

    sceSysregSpiClkSelect(0, 1);
    sceSysregSpiClkEnable(0);
    sceSysregSpiIoEnable(0);
    spi = SYSCON_SPI;
    SYSCON_SPI->unk0 = 0xCF;
    spi->unk4 = 4;
    spi->unk14 = 0;
    spi->unk24 = 0;
#if FW_VERSION >= 103
    memset(&D_00004600, 0, 0x130);
#else
    memset(&D_00004600, 0, 0x128);
#endif
    D_00004600.busy = 0;
    D_00004600.unk38 = 0xFF;
    D_00004600.unk39 = 0xFF;
    D_00004600.unk3A = 0xFF;
    D_00004600.unk3B = 0xFF;
    D_00004600.unk3C = 0xFF;
    D_00004600.unk3D = 0xFF;
    D_00004600.unk3E = 0xFF;
    D_00004600.unk3F = 0xFF;
    D_00004600.unk40 = 0xFF;
    D_00004600.unk41 = 0xFF;
    D_00004600.unk42 = 0xFF;
    D_00004600.unk43 = 0xFF;
    D_00004600.unk44 = 0xFF;
    sceGpioPortClear(8);
    D_00004600.unk28 = sceKernelGetSystemTimeLow();
    sceGpioSetPortMode(3, 0);
    sceGpioSetPortMode(4, 1);
    sceGpioSetIntrMode(4, 3);
    sceKernelRegisterSubIntrHandler(4, 4, func_00000360, NULL);
    sceKernelEnableSubIntr(4, 4);
    sceKernelRegisterSysEventHandler(D_000045C0);
    sceSysconGetBaryonVersion((s32 *)&D_00004600.baryonVersion);
    sceSysconGetTimeStamp((s8 *)&D_00004600.unk10C);
    ts = 0;
    p = (volatile u8 *)&D_00004600 + 0x100;
    q = p;
    while (p[0xC] != 0) {
        ts = ts * 10 + ((s8)q[0xC] - '0');
        p++;
        q++;
    }
    D_00004600.unk120 = ts;
    sceSysconGetPowerStatus(&powerStatus);
    D_00004600.unk3C = __builtin_allegrex_ext(powerStatus, 9, 1);
    D_00004600.unk3D = __builtin_allegrex_ext(powerStatus, 12, 1);
    D_00004600.unk3E = __builtin_allegrex_ext(powerStatus, 20, 1);
    D_00004600.unk3F = __builtin_allegrex_ext(powerStatus, 1, 1);
    D_00004600.unk40 = __builtin_allegrex_ext(powerStatus, 2, 1);
    D_00004600.unk41 = __builtin_allegrex_ext(powerStatus, 3, 1);
    D_00004600.unk42 = __builtin_allegrex_ext(powerStatus, 19, 1);
    D_00004600.unk43 = (D_00004600.unk46 >> 2) & 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconInit);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00000204(s32 ev, char *name, void *param) {
    u32 *p;
    volatile SceSysconSpiHw *spi;

    switch (ev) {
    case 0x402:
        return (sceSysconCmdSync(0, 1) == 0) ? 0 : -1;
    case 0x4008:
        sceKernelDisableSubIntr(4, 4);
        break;
    case 0x400F:
        D_00004600.pollingMode = 1;
        break;
    case 0x10008:
        spi = SYSCON_SPI;
        p = ((u32 **)param)[1];
        sceSysregSpiClkSelect(0, 1);
        sceSysregSpiClkEnable(0);
        sceSysregSpiIoEnable(0);
        SYSCON_SPI->unk0 = 0xCF;
        spi->unk4 = 4;
        spi->unk14 = 0;
        spi->unk24 = 0;
        sceGpioSetPortMode(3, 0);
        sceGpioSetPortMode(4, 1);
        sceGpioSetIntrMode(4, 3);
        sceKernelEnableSubIntr(4, 4);
        D_00004600.unk28 = sceKernelGetSystemTimeLow();
        D_00004600.unk3C = 0;
        D_00004600.unk3D = __builtin_allegrex_ext(p[8], 21, 1);
        D_00004600.unk3E = __builtin_allegrex_ext(p[6], 1, 1);
        D_00004600.unk3F = 1;
        D_00004600.unk40 = 1;
        D_00004600.unk41 = 1;
        D_00004600.unk42 = 1;
        D_00004600.unk43 = __builtin_allegrex_ext(p[6], 2, 1);
        D_00004600.unk38 = __builtin_allegrex_ext(p[8], 15, 1);
        D_00004600.unk39 = __builtin_allegrex_ext(~p[8], 14, 1);
        D_00004600.unk3A = __builtin_allegrex_ext(~p[8], 13, 1);
        D_00004600.unk3B = __builtin_allegrex_ext(p[8], 20, 1);
        break;
    case 0x1000F:
        D_00004600.pollingMode = 0;
        break;
    }
    return 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/syscon", func_00000204);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", func_00000218);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/syscon", sceSysconResume);

INCLUDE_ASM("nonmatchings/syscon", func_000004C4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/syscon", D_00003E7C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003E80);

INCLUDE_RODATA("nonmatchings/syscon", D_00003E9C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003EB0);

INCLUDE_RODATA("nonmatchings/syscon", D_00003ED0);

INCLUDE_RODATA("nonmatchings/syscon", D_00003EE8);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F00);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F14);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F2C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F3C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F5C);

INCLUDE_RODATA("nonmatchings/syscon", D_00003F70);

INCLUDE_RODATA("nonmatchings/syscon", D_00004448);

INCLUDE_RODATA("nonmatchings/syscon", D_00004464);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/syscon", D_0000446C_v352);

INCLUDE_RODATA("nonmatchings/syscon", D_00004474_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/syscon", D_0000446C_v351);

INCLUDE_RODATA("nonmatchings/syscon", D_00004474_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/syscon", D_0000446C_v350);

INCLUDE_RODATA("nonmatchings/syscon", D_00004474_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/syscon", D_0000448C);

INCLUDE_RODATA("nonmatchings/syscon", D_00004494);

INCLUDE_RODATA("nonmatchings/syscon", D_000044B0);

INCLUDE_RODATA("nonmatchings/syscon", D_000044B8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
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

s32 func_00000360(s32 intr_no, s32 subintr, void *argp) {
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
            callSysconCallback(2, ((st ^ 8) >> 3) & 1);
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
            on = ((pkt->rx[4] ^ 0x40) >> 6) & 1;
            if (((D_00004600.baryonVersion >> 8) & 0xFF) == 1 || ((D_00004600.baryonVersion >> 8) & 0xFF) == 0x11) {
                on = 1;
            }
            old = (s8)D_00004600.unk39;
            D_00004600.unk39 = on;
            if (old == -1 || old != on) {
                callSysconCallback(5, on);
            }
            on = ((pkt->rx[4] ^ 0x20) >> 5) & 1;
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
#else
INCLUDE_ASM("nonmatchings/syscon", func_00000360);
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
s32 sceSysconCmdExec(SceSysconPacket *packet, u32 flags) {
    s32 ret;
    s32 ie;

    ret = 0x80000030;
    if (sceKernelIsIntrContext() != 0)
        return ret;
    if (D_00004600.pollingMode == 0) {
        ie = sysconMfie();
        if (ie == 0)
            return 0x80000031;
    }
    if (D_00004600.pollingMode != 0) {
        ie = sysconMfie();
        if (ie != 0)
            return 0x80000031;
    }
    ret = sceSysconCmdExecAsync(packet, flags, NULL, NULL);
    if (ret < 0)
        return ret;
    return sceSysconCmdSync(packet, 0);
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdExec);
#endif

#if FW_VERSION < 201
s32 sceSysconCmdExecAsync(SceSysconPacket *packet, u32 flags, s32 (*cb)(SceSysconPacket *, void *), void *argp) {
    s32 intr;
    u32 prio;
    SceSysconPacket *head;
    SceSysconPacket *next;
    u32 gp;
    s32 i;

    if (D_00004600.unk30 != 0) {
        return 0x80250003;
    }
    if (!(flags & 0x100)) {
        u8 len = packet->tx[1];
        u32 sum = 0;
        for (i = 0; i < len; i++) {
            sum += packet->tx[i];
        }
        packet->tx[len] = ~sum;
        for (i = len + 1; i < 16; i++) {
            packet->tx[i] = 0xFF;
        }
    }
    for (i = 0; i < 16; i++) {
        packet->rx[i] = 0xFF;
    }
    intr = sceKernelCpuSuspendIntr();
    packet->status = (flags & 0xFFFF) | 0x10000;
    packet->semaId = -1;
    packet->callback = cb;
    packet->next = NULL;
    __asm__ volatile("move %0, $gp" : "=r"(gp));
    packet->gp = gp;
    packet->argp = argp;
    prio = packet->tx[0] >> 5;
    head = D_00004600.queue[0][prio];
    if (head == NULL) {
        D_00004600.queue[0][prio] = packet;
        D_00004600.queue[1][prio] = packet;
    } else if (flags & 1) {
        if (__builtin_allegrex_ext(head->status, 17, 2) == 0) {
            packet->next = head;
            D_00004600.queue[0][prio] = packet;
        } else {
            SceSysconPacket *hn = head->next;
            packet->next = hn;
            head->next = packet;
            if (hn == NULL) {
                D_00004600.queue[1][prio] = packet;
            }
        }
    } else {
        D_00004600.queue[1][prio]->next = packet;
        D_00004600.queue[1][prio] = packet;
    }
    if (D_00004600.pollingMode == 0) {
        if (D_00004600.unk0 == 0 && D_00004600.busy == 0) {
            next = D_00004600.queue[0][0];
            if (next != NULL) {
                if (next == packet && (flags & 2)) {
                    next = NULL;
                }
            }
            if (prio != 0 && (next == NULL || (flags & 1))) {
                next = D_00004600.queue[0][prio];
                if (next == packet && (flags & 2)) {
                    next = NULL;
                }
            }
            if (next != NULL) {
                while ((u32)(sceKernelGetSystemTimeLow() - D_00004600.unk28) < 5)
                    ;
                D_00004600.unk0 = (s32)next;
                func_00001D14(next);
            }
        }
    } else {
        D_00004600.unk0 = (s32)packet;
        func_00001D14(packet);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdExecAsync);
#endif

s32 sceSysconCmdCancel(SceSysconPacket *pkt) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceSysconPacket *cur = ((volatile struct D_00004600_s *)&D_00004600)->queue[0][pkt->tx[0] >> 5];
    s32 ret = 0x80000025;
    SceSysconPacket *prev = NULL;

    while (cur != NULL) {
        if (cur == pkt) {
            if (cur->status & 0x20000) {
                ret = 0x80000021;
                break;
            }
            if (prev != NULL) {
                prev->next = cur->next;
            } else {
                ((volatile struct D_00004600_s *)&D_00004600)->queue[0][cur->tx[0] >> 5] = cur->next;
            }
            if (cur->next == NULL) {
                ((volatile struct D_00004600_s *)&D_00004600)->queue[1][pkt->tx[0] >> 5] = prev;
            }
            ret = 0;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/syscon", func_00000350);
#endif

#if FW_VERSION >= 151
INCLUDE_RODATA("nonmatchings/syscon", D_0000453C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", func_00000580);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/syscon", func_00000544);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00000584);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/syscon", func_0000050C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdExec);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdExecAsync);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdCancel);
#endif

#if FW_VERSION >= 151
#if FW_VERSION < 201
s32 sceSysconCmdSync(SceSysconPacket *packet, s32 noWait) {
    s32 intr;
    s32 sema;

    if (noWait == 0) {
        if (D_00004600.pollingMode == 0) {
            if (sceKernelIsIntrContext())
                return (s32)0x80000030;
            intr = sceKernelCpuSuspendIntr();
            if (intr == 0) {
                sceKernelCpuResumeIntr(0);
                return (s32)0x80000031;
            }
            if (packet->status & 0x80000) {
                sceKernelCpuResumeIntr(intr);
            } else {
                sema = sceKernelCreateSema("SceSysconSync", 1, 0, 1, NULL);
                if (sema < 0) {
                    sceKernelCpuResumeIntr(intr);
                    return sema;
                }
                packet->semaId = sema;
                sceKernelCpuResumeIntr(intr);
                sceKernelWaitSema(sema, 1, NULL);
                sceKernelDeleteSema(sema);
            }
        } else {
            while (!(packet->status & 0x80000)) {
                while ((u32)(sceKernelGetSystemTimeLow() - D_00004600.unk28) < 5U)
                    ;
                while (sceGpioQueryIntr(4) == 0)
                    ;
                func_00000360(4, 0, 0);
            }
        }
    } else if (noWait == 1) {
        if (packet == NULL) {
            if (D_00004600.queue[0][0] != NULL ||
                D_00004600.queue[0][1] != NULL ||
                D_00004600.queue[0][2] != NULL ||
                D_00004600.queue[0][3] != NULL)
                return 1;
            return 0;
        }
        if (!(packet->status & 0x80000))
            return 1;
    } else {
        return (s32)0x80000107;
    }
    if (packet->status & 0xB00000)
        return (s32)0x80250002;
    if ((packet->rx[2] & 0x80) && packet->rx[2] != 0x82)
        return (s32)(0x80250000 | packet->rx[2]);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/syscon", sceSysconCmdSync);
#endif

s32 func_00001444(s32 *ptr, s32 cmd) {
    SceSysconPacket packet;
    s32 ret;
    s32 tmp;

    if (ptr == NULL)
        return 0x80000103;
    packet.tx[0] = cmd;
    packet.tx[1] = 2;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    if ((u8)(packet.rx[1] - 4) >= 4)
        return 0x80250001;
    tmp = 0;
    memcpy(&tmp, &packet.rx[3], packet.rx[1] - 3);
    *ptr = tmp;
    return 0;
}

s32 module_start(void) {
    sceSysconInit();
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 350
s32 module_reboot_before(void) {
    D_00004600.unk30 = 1;
    if (sceSysconCmdSync(0, 1) != 0) {
        Kprintf("Syscon Cmd remained\n");
        while (sceSysconCmdSync(0, 1) != 0)
            sceKernelDelayThread(1000);
    }
    while (D_00004600.unk0 != 0)
        sceKernelDelayThread(100000);
    sceKernelUnregisterSysEventHandler(&D_000045C0);
    sceKernelDisableSubIntr(4, 4);
    sceKernelReleaseSubIntrHandler(4, 4);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", module_reboot_before);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 350
s32 sceSysconEnd(void) {
    while (D_00004600.unk0 != 0)
        sceKernelDelayThread(100000);
    sceKernelUnregisterSysEventHandler(&D_000045C0);
    sceKernelDisableSubIntr(4, 4);
    sceKernelReleaseSubIntrHandler(4, 4);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", sceSysconEnd);

s32 func_000016C0(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = D_00004628;
    }
    if (arg1 != NULL) {
        *arg1 = D_0000462C;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151
s32 sceSysconSuspend(void) {
    sceKernelDisableSubIntr(4, 4);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
s32 sceSysconResume(s32 *arg0)
{
    volatile u32 *spi;

    sceSysregSpiClkSelect(0, 1);
    sceSysregSpiClkEnable(0);
    sceSysregSpiIoEnable(0);
    spi = (volatile u32 *)0xBE580000;
    spi[0] = 0xCF;
    spi[1] = 4;
    spi[5] = 0;
    spi[9] = 0;
    sceGpioSetPortMode(3, 0);
    sceGpioSetPortMode(4, 1);
    sceGpioSetIntrMode(4, 3);
    sceKernelEnableSubIntr(4, 4);
    D_00004600.unk28 = sceKernelGetSystemTimeLow();
    D_00004600.unk3C = 0;
    D_00004600.unk3D = __builtin_allegrex_ext(arg0[8], 21, 1);
    D_00004600.unk3E = __builtin_allegrex_ext(arg0[6], 1, 1);
    D_00004600.unk3F = 1;
    D_00004600.unk40 = 1;
    D_00004600.unk41 = 1;
    D_00004600.unk42 = 1;
    D_00004600.unk43 = __builtin_allegrex_ext(arg0[6], 2, 1);
    D_00004600.unk38 = __builtin_allegrex_ext(arg0[8], 15, 1);
    D_00004600.unk39 = __builtin_allegrex_ext(~arg0[8], 14, 1);
    D_00004600.unk3A = __builtin_allegrex_ext(~arg0[8], 13, 1);
    D_00004600.unk3B = __builtin_allegrex_ext(arg0[8], 20, 1);
    return 0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/syscon", sceSysconResume);
#endif

#if FW_VERSION >= 310
s32 sceSysconSetDebugHandlers(s32 arg0) {
    D_00004454 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 310
s32 sceSysconSetDebugHandlers(s32 arg0) {
    D_00004600.unk24 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconSetPollingMode(s32 arg0) {
    D_00004564 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 sceSysconSetPollingMode(s32 arg0) {
    M2C_VFIELD(&D_00004600, s32, 0x128) = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceSysconSetAffirmativeRertyMode(s32 arg0) {
    M2C_VFIELD(&D_00004600, s32, 0x12C) = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
s32 _sceSysconGetBaryonVersion(void) {
    return M2C_VFIELD(&D_00004600, s32, 0x108);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 sceSysconSetPollingMode(s32 arg0) {
    D_00004600.unk134 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconSetAffirmativeRertyMode(s32 arg0) {
    D_00004568 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 sceSysconSetAffirmativeRertyMode(s32 arg0) {
    D_00004600.unk138 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 _sceSysconGetBaryonVersion(void) {
    return D_00004540;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 _sceSysconGetBaryonVersion(void) {
    return M2C_VFIELD(&D_00004600, s32, 0x110);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s32 _sceSysconGetBaryonVersion(void) {
    return D_00004600.unk10C;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
u64 _sceSysconGetBaryonTimeStamp(void) {
    return D_00004600.unk120;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", _sceSysconGetBaryonTimeStamp);
#endif

#if FW_VERSION >= 310
s32 func_000017C0(void) {
    return D_00004560;
}

INCLUDE_ASM("nonmatchings/syscon", _sceSysconGetUsbPowerType);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_000017C0(void) {
    return D_00004600.unk130;
}
#endif

#if FW_VERSION >= 282
void sceSysconSetGSensorCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0xA);
}
#endif

#if FW_VERSION >= 151
void sceSysconSetLowBatteryCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0);
}

void sceSysconSetPowerSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 1);
}

void sceSysconSetAlarmCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 2);
}

void sceSysconSetAcSupplyCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 3);
}

void sceSysconSetHPConnectCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 4);
}

void sceSysconSetHRPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 8);
}
#endif

#if FW_VERSION >= 310
s32 sceSysconSetHRWakeupCallback(s32 arg0, void *arg1) {
    return func_00001CA0(arg0, (s32) arg1, 0xE);
}
#endif

#if FW_VERSION >= 151
void sceSysconSetWlanSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 5);
}

void sceSysconSetWlanPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 9);
}
#endif

#if FW_VERSION >= 282
void sceSysconSetHddPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0xB);
}
#endif

#if FW_VERSION >= 300
void sceSysconSetBtSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0xD);
}
#endif

#if FW_VERSION >= 282
void sceSysconSetBtPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 0xC);
}
#endif

#if FW_VERSION >= 151
void sceSysconSetHoldSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 6);
}

void sceSysconSetUmdSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 7);
}

s32 func_0000193C(u32 val, s32 cmd, s32 size) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = cmd;
    packet.tx[1] = size;
    packet.tx[2] = val;
    packet.tx[3] = val >> 8;
    packet.tx[4] = val >> 16;
    packet.tx[5] = val >> 24;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret >= 0)
        return 0;
    return ret;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconGetBaryonStatus(void) {
    return (s32) D_0000447B;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk4A & 0xFF;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconGetBaryonStatus2(void) {
    return (s32) D_0000447D;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetBaryonStatus2);
#endif

#if FW_VERSION == 271
s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk46 & 0xFF;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 271
s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk45 & 0xFF;
}
#endif

#if FW_VERSION == 282
s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk48 & 0xFF;
}

s32 sceSysconGetBaryonStatus2(void) {
    return D_00004600.unk4A & 0xFF;
}
#endif

#if FW_VERSION >= 310
u32 sceSysconIsFalling(void) {
    return (u32) (s8) D_0000447B >> 0x1F;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconIsFalling);
#endif

#if FW_VERSION >= 310
u32 sceSysconIsLowBattery(void) {
    return __builtin_allegrex_ext(D_0000447B, 5, 1);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconIsLowBattery);
#endif

#if FW_VERSION >= 310
u32 sceSysconGetPowerSwitch(void) {
    return __builtin_allegrex_ext(D_0000447B, 4, 1);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetPowerSwitch);
#endif

#if FW_VERSION >= 310
u32 sceSysconIsAlarmed(void) {
    return __builtin_allegrex_ext(D_0000447B ^ 8, 3, 1);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconIsAlarmed);
#endif

#if FW_VERSION == 271
s32 sceSysconIsAcSupplied(void) {
    return D_00004600.unk46 & 1;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconIsAcSupplied(void) {
    return D_0000447B & 1;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 sceSysconIsAcSupplied(void) {
    return D_00004600.unk4A & 1;
}
#endif

#if FW_VERSION == 282
s32 sceSysconIsAcSupplied(void) {
    return D_00004600.unk48 & 1;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetHPConnect(void) {
    return D_00004468;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s8 sceSysconGetHPConnect(void) {
    return (s8) D_00004600.unk38;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetWlanSwitch(void) {
    return D_00004469;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s8 sceSysconGetWlanSwitch(void) {
    return (s8) D_00004600.unk39;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetBtSwitch(void) {
    return D_0000446A;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetBtSwitch(void) {
    return (s8) D_00004600.unk3A;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetHoldSwitch(void) {
    return D_0000446B;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetHoldSwitch(void) {
    return (s8) D_00004600.unk3B;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetUmdSwitch(void) {
    return D_0000446C;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetUmdSwitch(void) {
    return (s8) D_00004600.unk3C;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s8 sceSysconGetHoldSwitch(void) {
    return (s8) D_00004600.unk3A;
}

s8 sceSysconGetUmdSwitch(void) {
    return (s8) D_00004600.unk3B;
}
#endif

#if FW_VERSION >= 310
u32 sceSysconGetHRPowerStatus(void) {
    return __builtin_allegrex_ext(D_0000447B, 2, 1);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetHRPowerStatus);
#endif

#if FW_VERSION >= 310
u32 sceSysconGetHRWakeupStatus(void) {
    return __builtin_allegrex_ext(D_0000447D, 1, 1);
}

u32 sceSysconGetWlanPowerStatus(void) {
    return __builtin_allegrex_ext(D_0000447B, 1, 1);
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetWlanPowerStatus);
#endif

#if FW_VERSION >= 310
s32 sceSysconGetHddPowerStatus(void) {
    return D_0000447D & 1;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetHddPowerStatus);
#endif

#if FW_VERSION == 282
s32 sceSysconGetHddPowerStatus(void) {
    return D_00004600.unk4A & 1;
}
#endif

#if FW_VERSION >= 310
u32 sceSysconGetBtPowerStatus(void) {
    return __builtin_allegrex_ext(D_0000447D, 1, 1);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetBtPowerStatus);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s32 func_00001AC0(s32 arg0) {
    D_00004600.unk3C = arg0;
    return 0;
}

s8 sceSysconGetLeptonPowerCtrl(void) {
    return (s8) D_00004600.unk3C;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 func_00001AE8(s32 arg0) {
    D_00004600.unk3D = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetLeptonPowerCtrl(void) {
    return D_0000446E;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetLeptonPowerCtrl(void) {
    return (s8) D_00004600.unk3D;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s8 sceSysconGetMsPowerCtrl(void) {
    return (s8) D_00004600.unk3D;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 func_00001B10(s32 arg0) {
    D_00004600.unk3E = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetMsPowerCtrl(void) {
    return D_0000446F;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetMsPowerCtrl(void) {
    return (s8) D_00004600.unk3E;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s8 sceSysconGetWlanPowerCtrl(void) {
    return (s8) D_00004600.unk3E;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 func_00001B38(s32 arg0) {
    D_00004600.unk3F = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetWlanPowerCtrl(void) {
    return D_00004470;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetWlanPowerCtrl(void) {
    return (s8) D_00004600.unk3F;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetNandPowerCtrl(void) {
    return (s8) D_00004600.unk3F;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetHddPowerCtrl(void) {
    return (s8) D_00004600.unk3F;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 func_00001B60(s32 arg0) {
    D_00004600.unk40 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetHddPowerCtrl(void) {
    return D_00004471;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetHddPowerCtrl(void) {
    return (s8) D_00004600.unk40;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk40;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetDvePowerCtrl(void) {
    return (s8) D_00004600.unk40;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 func_00001B88(s32 arg0) {
    D_00004600.unk41 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetDvePowerCtrl(void) {
    return D_00004472;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetDvePowerCtrl(void) {
    return (s8) D_00004600.unk41;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk41;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetBtPowerCtrl(void) {
    return (s8) D_00004600.unk41;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 func_00001BB0(s32 arg0) {
    D_00004600.unk42 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetBtPowerCtrl(void) {
    return D_00004473;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetBtPowerCtrl(void) {
    return (s8) D_00004600.unk42;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk42;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk42;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 func_00001BD8(s32 arg0) {
    D_00004600.unk43 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetUsbPowerCtrl(void) {
    return D_00004474;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetUsbPowerCtrl(void) {
    return (s8) D_00004600.unk43;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk43;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk43;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
s32 func_00001C00(s32 arg0) {
    D_00004600.unk44 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 310
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return D_00004475;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk44;
}
#endif

#if FW_VERSION == 271
s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk44;
}

INCLUDE_ASM("nonmatchings/syscon", func_000018C0);

s8 sceSysconGetWlanLedCtrl(void) {
    return (s8) D_00004600.unk45;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk44;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00001C28);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return D_00004476;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk45;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk45;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00001C50);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return D_00004477;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk46;
}
#endif

#if FW_VERSION == 282
s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk46;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00001C78);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetLcdPowerCtrl(void) {
    return D_00004478;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk47;
}

INCLUDE_ASM("nonmatchings/syscon", func_00001C5C);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetHRPowerCtrl(void) {
    return D_00004479;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk48;
}

INCLUDE_ASM("nonmatchings/syscon", func_00001C84);
#endif

#if FW_VERSION >= 310
s8 sceSysconGetWlanLedCtrl(void) {
    return D_0000447A;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetWlanLedCtrl);
#endif

#if FW_VERSION == 282
s8 sceSysconGetWlanLedCtrl(void) {
    return (s8) D_00004600.unk47;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", func_00001CA0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/syscon", func_00001B18);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", func_00001D14);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", func_00001E60);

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

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetGValue);
#endif

#if FW_VERSION >= 271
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

INCLUDE_ASM("nonmatchings/syscon", sceSysconSendSetParam);

INCLUDE_ASM("nonmatchings/syscon", sceSysconReceiveSetParam);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonWDT);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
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
    ret = func_0000193C(val, 0x32, 3);
    if (ret >= 0 && (reset == 4) & (mode == 0)) {
        if (sceSysconGetWlanLedCtrl() == 1)
            sceSysconCtrlLED(1, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconResetDevice);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", sceSysconPowerSuspend);

s32 sceSysconNop(void) {
    SceSysconPacket packet;

    packet.tx[0] = 0;
    packet.tx[1] = 2;
    return sceSysconCmdExec(&packet, 0);
}

s32 sceSysconGetBaryonVersion(s32 *arg0) {
    return func_00001444(arg0, 1);
}
#endif

#if FW_VERSION == 271
s32 sceSysconGetTachyonTemp(s32 *arg0) {
    return func_00001444(arg0, 5);
}
#endif

#if FW_VERSION >= 271
s32 sceSysconGetPowerSupplyStatus(s32 *arg0) {
    return func_00001444(arg0, 0xB);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetFallingDetectTime);
#endif

#if FW_VERSION >= 271
s32 sceSysconGetWakeUpFactor(s32 *arg0) {
    return func_00001444(arg0, 0xE);
}

s32 sceSysconGetWakeUpReq(s32 *arg0) {
    return func_00001444(arg0, 0xF);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetVideoCable);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceSysconGetVideoCable(s32 *arg0) {
    return func_00001444(arg0, 0x12);
}
#endif

#if FW_VERSION >= 271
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
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconSetUSBStatus);
#endif

#if FW_VERSION >= 271
s32 sceSysconGetTachyonWDTStatus(s32 *arg0) {
    return func_00001444(arg0, 0xC);
}

s32 sceSysconCtrlAnalogXYPolling(u32 arg0) {
    return func_0000193C(arg0, 0x33, 3);
}
#endif

#if FW_VERSION >= 310
s32 sceSysconCtrlHRPower(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0000193C(arg0, 0x34, 3);
    if (temp_v0 >= 0) {
        D_00004479 = (s8) arg0;
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlHRPower);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", sceSysconPowerStandby);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlPower);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlLED);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlNandPower);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlDvePower);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlCharge);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonAvcPower);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/syscon", func_000029B8);

INCLUDE_ASM("nonmatchings/syscon", func_00002A40);
#endif

#if FW_VERSION >= 271
s32 sceSysconGetPommelVersion(s32 *arg0) {
    return func_00001444(arg0, 0x40);
}

s32 sceSysconGetPolestarVersion(s32 *arg0) {
    return func_00001444(arg0, 0x41);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlVoltage);
#endif

#if FW_VERSION == 271
s32 sceSysconCtrlVoltage(s32 arg0, s32 arg1) {
#if FW_VERSION >= 201
    s32 data = ((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF);
    if (func_00002CE4() != 1 && (arg0 == 4 || arg0 == 5)) {
        return 0x80000004;
    }
    return func_0000193C(data, 0x42, 5);
#else
    return func_0000193C(((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF), 0x42, 5);
#endif
}
#endif

#if FW_VERSION >= 282
s32 sceSysconGetGSensorVersion(s32 *arg0) {
    return func_00001444(arg0, 0x43);
}
#endif

#if FW_VERSION >= 300
void sceSysconCtrlGSensor(s32 arg0, s32 arg1, s32 arg2) {
    func_0000193C(((arg1 & 0xFF) << 8) | (arg0 & 0xFF), 0x44, 4);
}
#endif

#if FW_VERSION == 282
void sceSysconCtrlGSensor(s32 arg0, s32 arg1, s32 arg2) {
    func_0000193C(((arg2 & 0xFF) << 0x10) | ((arg1 & 0xFF) << 8) | (arg0 & 0xFF), 0x44, 4);
}
#endif

#if FW_VERSION >= 271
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
#endif

#if FW_VERSION == 271
s32 sceSysconGetPowerError(s32 *arg0) {
    return func_00001444((s32) arg0, 0x4A);
}
#endif

#if FW_VERSION >= 282
s32 sceSysconGetPowerError(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 sceSysconCtrlLeptonPower(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0000193C(arg0, 0x4B, 3);
    if (temp_v0 >= 0) {
        D_0000446E = (s8) arg0;
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s32 sceSysconCtrlLeptonPower(s32 power) {
    s32 ret;

    ret = func_0000193C(power, 0x4B, 3);
    if (ret >= 0)
        func_00001AC0(power);
    return ret;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlLeptonPower);
#endif

#if FW_VERSION >= 310
s32 sceSysconCtrlMsPower(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0000193C(arg0, 0x4C, 3);
    if (temp_v0 >= 0) {
        D_0000446F = (s8) arg0;
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s32 sceSysconCtrlMsPower(s32 power) {
    s32 ret;

    ret = func_0000193C(power, 0x4C, 3);
    if (ret >= 0)
        func_00001AE8(power);
    return ret;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlMsPower);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
s32 sceSysconCtrlWlanPower(s32 power) {
    s32 ret;

    ret = func_0000193C(power, 0x4D, 3);
    if (ret >= 0) {
        func_00001B10(power);
        if (power != 0 && sceSysconGetWlanLedCtrl() == 1)
            sceSysconCtrlLED(1, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlWlanPower);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlHddPower);
#endif

#if FW_VERSION >= 310
s32 sceSysconCtrlBtPower(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0000193C(arg0, 0x53, 3);
    if (temp_v0 >= 0) {
        D_00004473 = (s8) arg0;
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlBtPower);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlUsbPower);
#endif

#if FW_VERSION >= 310
s32 sceSysconPermitChargeBattery(void) {
    return sceSysconCtrlCharge(1U);
}

s32 sceSysconForbidChargeBattery(void) {
    return sceSysconCtrlCharge(0U);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonVmePower);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonAwPower);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlLcdPower);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", sceSysconGetGSensorCarib);

INCLUDE_ASM("nonmatchings/syscon", sceSysconGetScvCode);
#endif

#if FW_VERSION >= 271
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
#endif

#if FW_VERSION >= 282
void sceSysconWriteGSensorReg(s32 arg0, s32 arg1) {
    func_0000193C(((arg1 & 0xFFFF) << 8) | (arg0 & 0xFF), 0x50, 5);
}

INCLUDE_ASM("nonmatchings/syscon", sceSysconReadGSensorReg);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 310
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
#endif

#if FW_VERSION >= 271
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

INCLUDE_ASM("nonmatchings/syscon", func_000038C4);

INCLUDE_ASM("nonmatchings/syscon", sceSysconCtrlTachyonVoltage);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/syscon", sceSyscon_driver_9C4E3CA9);

INCLUDE_ASM("nonmatchings/syscon", func_00002CE4);

s32 func_00003424(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 1) || (__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 0x11)) {
        var_s0 = 1;
    }
    return var_s0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/syscon", func_00003AB0);
#endif

#if FW_VERSION == 282
s32 func_00003B1C(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 1) || (__builtin_allegrex_ext(_sceSysconGetBaryonVersion(), 8, 8) == 0x11)) {
        var_s0 = 1;
    }
    return var_s0;
}
#endif

#if FW_VERSION >= 271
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
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/syscon", func_00003968);

INCLUDE_ASM("nonmatchings/syscon", func_00003A78);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/syscon", func_00003BC4);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/syscon", func_00003D18);
#endif
