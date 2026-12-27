/* cflags: -O2 -frename-registers -mulsw */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "syscon_decls.h"

#if FW_VERSION < 201
/* Allegrex mfic/mfie (0x70000024 | (rt << 16)): hardware instruction, psp-as-1.3.1 has no mnemonic */
static inline s32 sysconMfie(void) {
    s32 ie;
    asm volatile(
        ".irp _r,0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31\n\t"
        ".ifc %0,$\\_r\n\t"
        ".word 0x70000024 | (\\_r << 16)\n\t"
        ".endif\n\t"
        ".endr"
        : "=r"(ie));
    return ie;
}
#endif

#if FW_VERSION < 151
s32 sceSysconCmdExec(SceSysconPacket *packet, u32 flags) {
    s32 ret;
#if FW_VERSION < 103
    register s32 ie asm("$8");
#else
    s32 ie;
#endif

    ret = 0x80000030;
    if (sceKernelIsIntrContext() != 0)
        return ret;
#if FW_VERSION >= 103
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
#else
    asm volatile(".word 0x70080024 /* mfie $8 */" : "=r"(ie));
    if (ie == 0)
        return 0x80000031;
#endif
    ret = sceSysconCmdExecAsync(packet, flags, NULL, NULL);
    if (ret < 0)
        return ret;
    return sceSysconCmdSync(packet, 0);
}
#endif

#if FW_VERSION < 103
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
#if FW_VERSION >= 103
    if (D_00004600.pollingMode != 0) {
        D_00004600.unk0 = (s32)packet;
        next = packet;
        goto send_pkt;
    }
#endif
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
#if FW_VERSION >= 103
        send_pkt:
#endif
            func_00001D14(next);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 151
INCLUDE_ASM("nonmatchings/syscon_09D0", sceSysconCmdExecAsync);
#endif

#if FW_VERSION < 151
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

INCLUDE_RODATA("nonmatchings/syscon_09D0", D_0000453C);
#endif

#if FW_VERSION < 103
s32 sceSysconCmdSync(SceSysconPacket *packet, s32 noWait) {
    s32 intr;
    s32 sema;

    if (noWait == 0) {
#if FW_VERSION >= 103
        if (D_00004600.pollingMode != 0) {
            while (!(packet->status & 0x80000)) {
                while ((u32)(sceKernelGetSystemTimeLow() - D_00004600.unk28) < 5U)
                    ;
                while (sceGpioQueryIntr(4) == 0)
                    ;
                func_00000360(4, 0, 0);
            }
        } else {
#endif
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
#if FW_VERSION >= 103
        }
#endif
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 151
INCLUDE_ASM("nonmatchings/syscon_09D0", sceSysconCmdSync);
#endif

#if FW_VERSION < 151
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

s32 sceSysconEnd(void) {
    while (D_00004600.unk0 != 0)
        sceKernelDelayThread(100000);
    sceKernelUnregisterSysEventHandler(&D_000045C0);
    sceKernelDisableSubIntr(4, 4);
    sceKernelReleaseSubIntrHandler(4, 4);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceSysconSuspend(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001120(void) {
    sceKernelDisableSubIntr(4, 4);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 sceSysconSuspend(void) {
    sceKernelDisableSubIntr(4, 4);
    return 0;
}
#endif

#if FW_VERSION < 151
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
#if FW_VERSION != 100
    sceKernelEnableSubIntr(4, 4);
#endif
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

s32 sceSysconSetDebugHandlers(s32 arg0) {
    D_00004600.unk24 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 151
s32 sceSysconSetPollingMode(s32 arg0) {
    M2C_VFIELD(&D_00004600, s32, 0x128) = arg0;
    return 0;
}
#endif

#if FW_VERSION < 151
s32 _sceSysconGetBaryonVersion(void) {
    return M2C_VFIELD(&D_00004600, s32, 0x108);
}

u64 _sceSysconGetBaryonTimeStamp(void) {
    return D_00004600.unk120;
}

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

void sceSysconSetWlanSwitchCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 5);
}

void sceSysconSetWlanPowerCallback(s32 arg0, s32 arg1) {
    func_00001CA0(arg0, arg1, 9);
}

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

s32 sceSysconGetBaryonStatus(void) {
    return D_00004600.unk45 & 0xFF;
}
#endif
