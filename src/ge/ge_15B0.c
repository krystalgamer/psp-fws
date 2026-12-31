/* cflags[103,150,151,152]: -O2 -frename-registers */
/* cflags: -O2 -frename-registers -mext */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "ge_decls.h"
#include "k1.h"

#if FW_VERSION < 201
#if FW_VERSION >= 103
INCLUDE_RODATA("nonmatchings/ge_15B0", D_00002FF4);

s32 _sceGeQueueSuspend(void) {
    u32 saved[2];
    u32 listAddr;
    u32 stallAddr;
    u32 intr2;

    if (g_AwQueue.active_first == NULL) {
        return 0;
    }
    while (HW_GE_EXEC & 1) {
        if (HW_GE_LISTADDR == HW_GE_STALLADDR) {
            u32 *stall;
            g_GeSuspend.exec = HW_GE_EXEC | 1;
            stall = (u32 *)HW_GE_STALLADDR;
            g_GeSuspend.unk0 = HW_GE_UNK004;
            g_GeSuspend.listAddr = HW_GE_LISTADDR;
            g_GeSuspend.intrType2 = *(volatile u32 *)0xBD400304;
            g_GeSuspend.cmd[0] = HW_GE_CMD(0xE);
            g_GeSuspend.cmd[1] = HW_GE_CMD(0xF);
            g_GeSuspend.cmd[2] = HW_GE_CMD(0xC);
            g_GeSuspend.stallAddr = (u32)stall;
            saved[0] = stall[0];
            saved[1] = stall[1];
            stall[0] = 0x0F000000;
            stall[1] = 0x0C000000;
            __builtin_allegrex_cache(0x1A, &stall[0]);
            __builtin_allegrex_cache(0x1A, &stall[1]);
            HW_GE_STALLADDR += 8;
            while (HW_GE_EXEC & 1)
                ;
            if (HW_GE_LISTADDR == g_GeSuspend.stallAddr) {
                HW_GE_STALLADDR = (u32)stall;
                stall[0] = saved[0];
                stall[1] = saved[1];
                __builtin_allegrex_cache(0x1A, &stall[0]);
                __builtin_allegrex_cache(0x1A, &stall[1]);
                break;
            }
            while (!(*(volatile u32 *)0xBD400304 & 4))
                ;
            stall[0] = saved[0];
            stall[1] = saved[1];
            __builtin_allegrex_cache(0x1A, &stall[0]);
            __builtin_allegrex_cache(0x1A, &stall[1]);
            return 0;
        }
    }
    if (!(*(volatile u32 *)0xBD400304 & 1)) {
        while (!(*(volatile u32 *)0xBD400304 & 4))
            ;
    }
    g_GeSuspend.unk0 = HW_GE_UNK004;
    g_GeSuspend.exec = HW_GE_EXEC;
    g_GeSuspend.listAddr = HW_GE_LISTADDR;
    g_GeSuspend.stallAddr = HW_GE_STALLADDR;
    g_GeSuspend.intrType2 = *(volatile u32 *)0xBD400304;
    g_GeSuspend.cmd[0] = HW_GE_CMD(0xE);
    g_GeSuspend.cmd[1] = HW_GE_CMD(0xF);
    g_GeSuspend.cmd[2] = HW_GE_CMD(0xC);
    sceSysregSetMasterPriv(64, 1);
    listAddr = HW_GE_LISTADDR;
    stallAddr = HW_GE_STALLADDR;
    intr2 = *(volatile u32 *)0xBD400304;
    *(volatile u32 *)0xBD400310 = 4;
    HW_GE_LISTADDR = __builtin_allegrex_ext((u32)D_00002FF4, 0, 29);
    HW_GE_STALLADDR = 0;
    HW_GE_EXEC = 1;
    while (HW_GE_EXEC & 1)
        ;
    while (!(*(volatile u32 *)0xBD400304 & 4))
        ;
    HW_GE_LISTADDR = listAddr;
    HW_GE_STALLADDR = stallAddr;
    *(volatile u32 *)0xBD400310 = *(volatile u32 *)0xBD400304 ^ intr2;
    sceSysregSetMasterPriv(64, 0);
    return 0;
}

s32 _sceGeQueueResume(void) {
    u32 intrType2;
    u32 val;

    if (g_AwQueue.active_first == NULL) {
        return 0;
    }
    sceSysregSetMasterPriv(64, 1);
    HW_GE_LISTADDR = __builtin_allegrex_ext((u32)g_GeSuspend.cmd, 0, 29);
    HW_GE_STALLADDR = 0;
    HW_GE_EXEC = 1;
    while (HW_GE_EXEC & 1)
        ;
    while (!(*(volatile u32 *)0xBD400304 & 4))
        ;
    sceSysregSetMasterPriv(64, 0);
    intrType2 = g_GeSuspend.intrType2;
    val = 0;
    if (!(intrType2 & 1))
        val = 1;
    if (!(intrType2 & 2))
        val |= 2;
    if (!(intrType2 & 4))
        val |= 4;
    *(volatile u32 *)0xBD400310 = val;
    HW_GE_LISTADDR = g_GeSuspend.listAddr;
    HW_GE_STALLADDR = g_GeSuspend.stallAddr;
    HW_GE_EXEC = g_GeSuspend.exec;
    return 0;
}

void _sceGeFinishInterrupt(u32 attr, u32 unk1, s32 arg2) {
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceGeDisplayList *dl = g_AwQueue.active_first;
    SceGeDisplayList *next;

    if (dl == NULL) {
        sceKernelCpuResumeIntr(oldIntr);
        return;
    }

    if (dl->signal == SCE_GE_DL_SIGNAL_PAUSE) {
        dl->list = HW_GE_LISTADDR;
        dl->stall = HW_GE_STALLADDR;
        dl->signal = SCE_GE_DL_SIGNAL_HANDLER_SUSPEND;
        if (dl->cbId >= 0) {
            sceKernelCallSubIntrHandler(0x19, dl->cbId * 2, dl->signalData, 0);
        }
        sceKernelCpuResumeIntr(oldIntr);
        return;
    }

    next = dl->next;
    dl->next = NULL;
    dl->state = SCE_GE_DL_STATE_COMPLETED;
    g_AwQueue.active_first = next;
    if (g_AwQueue.free_first != NULL) {
        g_AwQueue.free_first->prev = dl;
    }
    dl->state = SCE_GE_DL_STATE_COMPLETED;
    g_AwQueue.free_last->next = dl;
    dl->prev = g_AwQueue.free_last;
    dl->next = NULL;
    g_AwQueue.free_last = dl;
    if (g_AwQueue.stackOff != 0) {
        g_AwQueue.stackOff = 0;
    }
    if (dl->cbId >= 0) {
        sceKernelCallSubIntrHandler(0x19, dl->cbId * 2 + 1, HW_GE_CMD(0xF) & 0xFFFF, 0);
    }
    if (dl->ctx != NULL) {
        sceGeRestoreContext(dl->ctx);
    }
#if FW_VERSION >= 150
    {
        u32 off = (u32)dl - (u32)&g_AwQueue.lists[0];
        u32 id = off >> 10;
        sceKernelSetEventFlag(g_AwQueue.listEvFlagIds[id], 1 << __builtin_allegrex_ext(off, 5, 5));
    }
#endif
    if (next != NULL) {
        next->state = SCE_GE_DL_STATE_RUNNING;
        next->prev = NULL;
        if (next->ctx != NULL && next->signal == SCE_GE_DL_SIGNAL_NONE) {
            if (dl->ctx != NULL) {
                *next->ctx = *dl->ctx;
            } else {
                sceGeSaveContext(next->ctx);
            }
        }
        HW_GE_EXEC = 0;
        HW_GE_STALLADDR = next->stall & 0x1FFFFFFF;
        HW_GE_LISTADDR = next->list & 0x1FFFFFFF;
        pspSync();
        if (dl->signal == SCE_GE_DL_SIGNAL_BREAK) {
            sceSysregAwRegABusClockDisable();
            next->state = SCE_GE_DL_STATE_PAUSED;
        } else {
            HW_GE_EXEC = 1;
            pspSync();
        }
#if FW_VERSION < 150
        sceKernelSetEventFlag(g_AwQueue.drawingEvFlagId, 1);
        sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~1);
#endif
    } else {
        HW_GE_EXEC = 0;
        pspSync();
        sceSysregAwRegABusClockDisable();
#if FW_VERSION >= 150
        sceKernelSetEventFlag(g_AwQueue.drawingEvFlagId, 2);
#else
        sceKernelSetEventFlag(g_AwQueue.drawingEvFlagId, 3);
        sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~1);
#endif
    }
    sceKernelCpuResumeIntr(oldIntr);
}
#endif

#if FW_VERSION >= 150
/* replace the signal/end command pair by OP0/OP1 and run the list from there */
static inline void _sceGeRunCmdPair(u32 *cmdPtr, u32 op0, u32 op1) {
    volatile u32 *uncached = (volatile u32 *)__builtin_allegrex_ins(0x40000000, (u32)cmdPtr, 0, 29);

    *(volatile u32 *)0xBD400108 = (u32)cmdPtr;
    uncached[1] = op1;
    uncached[0] = op0;
    __asm__ volatile("sync" : : : "memory");
    *(volatile u32 *)0xBD400100 = 1;
    __asm__ volatile("sync" : : : "memory");
}
#endif

void _sceGeListInterrupt(u32 attr, u32 unk1, s32 arg2) {
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceGeDisplayList *dl = g_AwQueue.active_first;
    s32 clk;
    u8 cmd;

    if (dl == NULL) {
        sceKernelCpuResumeIntr(oldIntr);
        return;
    }
    clk = sceSysregAwRegABusClockEnable();
    cmd = ((u8 *)(*(volatile u32 *)0xBD400108 + 0x40000000))[-5];
    if (clk == 0) {
        sceSysregAwRegABusClockDisable();
    }
    if ((attr & 1) && cmd == 0x0E) {
        u32 sigCmd = *(volatile u32 *)0xBD400108;
        u32 endCmd;
        sigCmd = ((u32 *)(sigCmd + 0x40000000))[-2];
        endCmd = *(volatile u32 *)0xBD400108;
        endCmd = ((u32 *)(endCmd + 0x40000000))[-1];
#if FW_VERSION < 150
        switch (__builtin_allegrex_ext(sigCmd, 16, 8)) {
#else
        switch ((sigCmd >> 16) & 0xFF) {
#endif
        case 1:
            dl->state = 4;
            if (dl->cbId >= 0) {
                sceKernelCallSubIntrHandler(0x19, dl->cbId * 2, sigCmd & 0xFFFF, 0);
            }
            dl->state = 2;
            *(volatile u32 *)0xBD400100 = 1;
            pspSync();
            break;
        case 2:
            *(volatile u32 *)0xBD400100 = 1;
            pspSync();
            if (dl->cbId >= 0) {
                sceKernelCallSubIntrHandler(0x19, dl->cbId * 2, sigCmd & 0xFFFF, 0);
            }
            sceKernelCpuResumeIntr(oldIntr);
            return;
        case 3:
            dl->state = 4;
            dl->signal = 3;
            dl->signalData = sigCmd & 0xFFFF;
            *(volatile u32 *)0xBD400100 = 1;
            pspSync();
            break;
        case 0x10:
            *(volatile u32 *)0xBD400108 = (sigCmd << 16) | (endCmd & 0xFFFF);
            *(volatile u32 *)0xBD400100 = 1;
            pspSync();
            break;
        case 0x11:
            if ((u32)g_AwQueue.stackOff >= 0x20) {
                sceKernelCpuResumeIntr(oldIntr);
                return;
            }
            {
                SceGeStack *st = &g_AwQueue.stack[g_AwQueue.stackOff];
                st->listAddr = *(volatile u32 *)0xBD400108;
                st->oadr = *(volatile u32 *)0xBD400120;
                st->radr1 = *(volatile u32 *)0xBD400110;
                st->radr2 = *(volatile u32 *)0xBD400114;
                *(volatile u32 *)0xBD400108 = (sigCmd << 16) | (endCmd & 0xFFFF);
                *(volatile u32 *)0xBD400100 = 1;
                pspSync();
                g_AwQueue.stackOff++;
            }
            sceKernelCpuResumeIntr(oldIntr);
            return;
        case 0x12:
            if (g_AwQueue.stackOff != 0) {
                SceGeStack *st = &g_AwQueue.stack[--g_AwQueue.stackOff];
                *(volatile u32 *)0xBD400108 = st->listAddr;
                *(volatile u32 *)0xBD400120 = st->oadr;
                *(volatile u32 *)0xBD400110 = st->radr1;
                *(volatile u32 *)0xBD400114 = st->radr2;
                *(volatile u32 *)0xBD400100 = 1;
                pspSync();
            }
            break;
#if FW_VERSION >= 103
        case 0x13:
            *(volatile u32 *)0xBD400108 += (sigCmd << 16) | (endCmd & 0xFFFF);
            *(volatile u32 *)0xBD400100 = 1;
            pspSync();
            break;
        case 0x14:
            if ((u32)g_AwQueue.stackOff >= 0x20) {
                sceKernelCpuResumeIntr(oldIntr);
                return;
            }
            {
                SceGeStack *st = &g_AwQueue.stack[g_AwQueue.stackOff];
                st->listAddr = *(volatile u32 *)0xBD400108;
                st->oadr = *(volatile u32 *)0xBD400120;
                st->radr1 = *(volatile u32 *)0xBD400110;
                st->radr2 = *(volatile u32 *)0xBD400114;
                *(volatile u32 *)0xBD400108 += (sigCmd << 16) | (endCmd & 0xFFFF);
                *(volatile u32 *)0xBD400100 = 1;
                pspSync();
                g_AwQueue.stackOff++;
            }
            sceKernelCpuResumeIntr(oldIntr);
            return;
#endif
#if FW_VERSION >= 150
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27: {
            /* run TBPn/TBWn with an address relative to the signal command */
            u32 *cmdPtr = (u32 *)*(volatile u32 *)0xBD400108 - 2;
            u32 addr = (u32)cmdPtr + ((sigCmd << 16) | (endCmd & 0xFFFF));
            u32 id = (sigCmd >> 16) & 0xFF;
            u32 bufWidth = __builtin_allegrex_ext(endCmd, 16, 8);
            u32 op0 = ((id + 0xA0) << 24) | __builtin_allegrex_ext(addr, 0, 24);
            u32 op1 = ((id + 0xA1) << 24) | ((addr >> 24) << 16) | bufWidth;
            _sceGeRunCmdPair(cmdPtr, op0, op1);
            break;
        }
        case 0x28: {
            /* same for CBP/CBW */
            u32 *cmdPtr = (u32 *)*(volatile u32 *)0xBD400108 - 2;
            u32 addr = (u32)cmdPtr + ((sigCmd << 16) | (endCmd & 0xFFFF));
            u32 op0 = 0xB0000000 | __builtin_allegrex_ext(addr, 0, 24);
            u32 op1 = 0xB1000000 | ((addr >> 24) << 16) | __builtin_allegrex_ext(endCmd, 16, 8);
            _sceGeRunCmdPair(cmdPtr, op0, op1);
            break;
        }
#endif
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
}
#endif
