/* asflags[100]: -g */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "ge_decls.h"
#include "k1.h"

/* $k1 shift in its own noreorder block: psp-as never moves the srl into a
   following branch delay slot (k1.h's shiftK1 lets it) */
static inline u32 geShiftK1(void) {
    u32 oldK1;

    __asm__ __volatile__(".set noreorder\n\tmove %0, $27\n\tsrl $27, $27, 16\n\t.set reorder" : "=r"(oldK1));
    return oldK1;
}

/* pspK1PtrOk as a bool: user-mode callers get (p >> 31) ^ 1 */
static inline s32 geK1PtrOk(const void *p) {
    if (!k1IsUserMode())
        return 1;
    return ((u32)p >> 31) ^ 1;
}

#if FW_VERSION == 100
s32 sceGeSetGeometryClock(s32 arg0) {
    s32 temp_a3;

    temp_a3 = *(s32 *)0xBD400200;
    *(s32 *)0xBD400200 = arg0 & 1;
    return temp_a3 & 1;
}

INCLUDE_ASM("nonmatchings/ge_E6C", sceGeEdramSetRefreshParam);

s32 sceGeEdramSetAddrTranslation(s32 width) {
    s32 ret;

    if (width != 0 && width != 0x200 && width != 0x400 && width != 0x800 && width != 0x1000) {
        return 0x800001FE;
    }
    if (width != 0) {
        if ((HW_GE_EDRAM_ADDR_TRANS_DISABLE & 1) != 0) {
            ret = 0;
            HW_GE_EDRAM_ADDR_TRANS_VALUE = width >> 1;
            HW_GE_EDRAM_ADDR_TRANS_DISABLE = 0;
        } else {
            ret = HW_GE_EDRAM_ADDR_TRANS_VALUE << 1;
            HW_GE_EDRAM_ADDR_TRANS_VALUE = width >> 1;
        }
    } else if ((HW_GE_EDRAM_ADDR_TRANS_DISABLE & 1) == 0) {
        ret = HW_GE_EDRAM_ADDR_TRANS_VALUE << 1;
        HW_GE_EDRAM_ADDR_TRANS_DISABLE = 1;
    } else {
        ret = 0;
    }
    pspSync();
    return ret;
}

s32 _sceGeEdramSuspend(void) {
    void *src;
    void *dst;
    s32 oldBus;
    u32 size;

    HW_GE_EDRAM_ADDR_TRANS_DISABLE = 1;
    src = (void *)__builtin_allegrex_ins(0x80000000, 0x04000000, 0, 29);
    dst = (void *)__builtin_allegrex_ins(0x80000000, (u32)sceKernelGetAWeDramSaveAddr(), 0, 29);
    oldBus = sceSysregAwRegABusClockEnable();
    size = (HW_GE_EDRAM_HW_SIZE & 0xFFFF) << 10;
    if (oldBus == 0)
        sceSysregAwRegABusClockDisable();
    memcpy(dst, src, size);
    sceKernelDcacheWritebackAll();
    return 0;
}

#if FW_VERSION == 100
s32 _sceGeEdramResume(void)
{
    u32 saveAddr;
    u32 src;
    u32 dst;
    s32 clk;
    u32 size;

    *(volatile u32 *)0xBD500070 = 1;
    saveAddr = sceKernelGetAWeDramSaveAddr();
    src = __builtin_allegrex_ins(0x80000000, saveAddr, 0, 29);
    dst = __builtin_allegrex_ins(0x80000000, 0x04000000, 0, 29);
    clk = sceSysregAwRegABusClockEnable();
    size = (*(volatile u32 *)0xBD400008 & 0xFFFF) << 10;
    if (clk == 0)
        sceSysregAwRegABusClockDisable();
    memcpy((void *)dst, (void *)src, size);
    sceKernelDcacheWritebackAll();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/ge_E6C", _sceGeEdramResume);
#endif

INCLUDE_ASM("nonmatchings/ge_E6C", sceGeEdramInit);

u32 sceGeEdramGetSize(void) {
    s32 oldBus = sceSysregAwRegABusClockEnable();
    u32 size = (HW_GE_EDRAM_HW_SIZE & 0xFFFF) << 10;
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
    return size;
}

void *sceGeEdramGetAddr(void) {
    return (void *)0x04000000;
}

s32 _sceGeQueueSuspend(void) {
    u32 intr;

    if (g_AwQueue.active_first == NULL) {
        return 0;
    }
    while (1) {
        intr = HW_GE_INTERRUPT_TYPE1;
        g_GeSuspend.unk4 = HW_GE_UNK004;
        HW_GE_INTERRUPT_TYPE4 = intr;
        if ((intr & HW_GE_INTERR) != 0) {
            break;
        }
        if ((intr & HW_GE_INTFIN) != 0) {
            while ((HW_GE_EXEC & 1) != 0)
                ;
            break;
        }
        if ((intr & (HW_GE_INTSIG | HW_GE_INTEND)) != 0) {
            while ((HW_GE_EXEC & 1) != 0)
                ;
            break;
        }
    }
    g_GeSuspend.intrType = intr;
    return 0;
}

s32 _sceGeQueueResume(void) {
    if (g_AwQueue.active_first != NULL) {
        if ((g_GeSuspend.intrType & HW_GE_INTERR) != 0) {
            _sceGeErrorInterrupt(g_GeSuspend.intrType, g_GeSuspend.unk4, 0);
        }
        if ((g_GeSuspend.intrType & HW_GE_INTFIN) != 0) {
            _sceGeFinishInterrupt(g_GeSuspend.intrType, g_GeSuspend.unk4, 0);
        }
        if ((g_GeSuspend.intrType & (HW_GE_INTSIG | HW_GE_INTEND)) != 0) {
            _sceGeListInterrupt(g_GeSuspend.intrType, g_GeSuspend.unk4, 0);
        }
    }
    return 0;
}

void _sceGeErrorInterrupt(u32 attr, u32 unk1, s32 arg2) {

}

#if FW_VERSION == 100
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
        sceKernelSetEventFlag(g_AwQueue.drawingEvFlagId, 1);
        sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~1);
    } else {
        HW_GE_EXEC = 0;
        pspSync();
        sceSysregAwRegABusClockDisable();
        sceKernelSetEventFlag(g_AwQueue.drawingEvFlagId, 3);
        sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~1);
    }
    sceKernelCpuResumeIntr(oldIntr);
}
#else
INCLUDE_ASM("nonmatchings/ge_E6C", _sceGeFinishInterrupt);
#endif

INCLUDE_RODATA("nonmatchings/ge_E6C", D_00005E34);

INCLUDE_RODATA("nonmatchings/ge_E6C", g_pAwRegAdr);

INCLUDE_RODATA("nonmatchings/ge_E6C", save_regs);

INCLUDE_ASM("nonmatchings/ge_E6C", _sceGeListInterrupt);

s32 sceGeListDeQueue(SceGeDisplayList *dl) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 ret;

    if ((s32)dl < (s32)&g_AwQueue.lists[0] || (s32)dl > (s32)&g_AwQueue.lists[63]) {
        setK1(oldK1);
        return 0x80000100;
    }
    ret = -1;
    oldIntr = sceKernelCpuSuspendIntr();
    if (dl->state == SCE_GE_DL_STATE_QUEUED) {
        if (g_AwQueue.active_first == dl) {
            g_AwQueue.active_first = dl->next;
        }
        if (g_AwQueue.active_last == dl) {
            g_AwQueue.active_last = dl->prev;
        }
        if (g_AwQueue.free_first != NULL) {
            g_AwQueue.free_first->prev = dl;
        }
        dl->state = SCE_GE_DL_STATE_COMPLETED;
        ret = 0;
        g_AwQueue.free_last->next = dl;
        dl->prev = g_AwQueue.free_last;
        dl->next = NULL;
        g_AwQueue.free_last = dl;
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}

s32 sceGeListUpdateStallAddr(SceGeDisplayList *dl, void *stall) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 ret;

    if ((s32)dl < (s32)&g_AwQueue.lists[0] || (s32)dl > (s32)&g_AwQueue.lists[63]) {
        setK1(oldK1);
        return 0x80000100;
    }
    ret = 0;
    oldIntr = sceKernelCpuSuspendIntr();
    if (dl->state == SCE_GE_DL_STATE_QUEUED) {
        dl->stall = (u32)stall;
    } else if (dl->state == SCE_GE_DL_STATE_RUNNING || dl->state == SCE_GE_DL_STATE_PAUSED) {
        dl->stall = (u32)stall;
        ret = 29; /* FAKE: dead store, steers regalloc */
        HW_GE_STALLADDR = __builtin_allegrex_ext((u32)stall, 0, 29);
        pspSync();
        ret = 0;
    } else if (dl->state == SCE_GE_DL_STATE_COMPLETED) {
        ret = 0x80000020;
    } else {
        ret = 0x80000100;
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}

s32 sceGeListSync(SceGeDisplayList *dl, s32 mode) {
    u32 oldK1 = geShiftK1();
    s32 ret;

    if ((s32)dl < (s32)&g_AwQueue.lists[0] || (s32)dl > (s32)&g_AwQueue.lists[63]) {
        setK1(oldK1);
        return 0x80000100;
    }
    if (mode == 0) {
        if (dl->state != SCE_GE_DL_STATE_NONE) {
            while (dl->state != SCE_GE_DL_STATE_COMPLETED) {
                sceKernelWaitEventFlag(g_AwQueue.drawingEvFlagId, 1, 0, NULL, NULL);
            }
        }
        ret = 0;
    } else if (mode == 1) {
        switch (dl->state) {
        case SCE_GE_DL_STATE_QUEUED:
            ret = 1;
            break;
        case SCE_GE_DL_STATE_RUNNING:
            ret = (dl->stall == HW_GE_LISTADDR) ? 3 : 2;
            break;
        case SCE_GE_DL_STATE_COMPLETED:
            ret = 0;
            break;
        case SCE_GE_DL_STATE_PAUSED:
            ret = 4;
            break;
        default:
            ret = -1;
            break;
        }
    } else {
        ret = 0x80000107;
    }
    setK1(oldK1);
    return ret;
}

s32 sceGeDrawSync(s32 mode) {
    u32 oldK1 = geShiftK1();
    s32 ret;
    s32 oldIntr;
    s32 i;
    SceGeDisplayList *dl;
    SceGeDisplayList *cur;

    if (mode == 0) {
        sceKernelWaitEventFlag(g_AwQueue.drawingEvFlagId, 2, 0, NULL, NULL);
        dl = g_AwQueue.lists;
        ret = 0;
        for (i = 0; i < 64; i++, dl++) {
            if (dl->state == SCE_GE_DL_STATE_COMPLETED) {
                dl->state = SCE_GE_DL_STATE_NONE;
            }
        }
    } else if (mode == 1) {
        ret = 0;
        oldIntr = sceKernelCpuSuspendIntr();
        cur = g_AwQueue.active_first;
        if (cur != NULL) {
            ret = (cur->stall == HW_GE_LISTADDR) ? 3 : 2;
        }
        sceKernelCpuResumeIntr(oldIntr);
    } else {
        ret = 0x80000107;
    }
    setK1(oldK1);
    return ret;
}

s32 sceGeBreak(u32 resetQueue, u32 *buf) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    SceGeDisplayList *dl;
    SceGeDisplayList *newDl;
    u32 op;
    s32 i;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 16)) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    dl = g_AwQueue.active_first;
    if (dl != NULL) {
        if (resetQueue == 0) {
            if (dl->state == SCE_GE_DL_STATE_RUNNING) {
                HW_GE_EXEC = 0;
                pspSync();
                dl->state = SCE_GE_DL_STATE_PAUSED;
                dl->signal = SCE_GE_DL_SIGNAL_HANDLER_SUSPEND;
                while ((HW_GE_EXEC & 1) != 0)
                    ;
                dl->list = HW_GE_LISTADDR;
                dl->stall = HW_GE_STALLADDR;
                op = *(u8 *)(HW_GE_LISTADDR + 0x40000000 - 1);
                if (op == 0x0C || op == 0x0F) {
                    dl->signal = SCE_GE_DL_SIGNAL_BREAK;
                } else {
                    buf[0] = 0x0F000000;
                    buf[1] = 0x0C000000;
                    sceKernelDcacheWritebackInvalidateRange(buf, 8);
                    newDl = (SceGeDisplayList *)_sceGeListEnQueue(buf, NULL, -1, NULL, 1);
                    HW_GE_STALLADDR = newDl->stall & 0x1FFFFFFF;
                    newDl->signal = SCE_GE_DL_SIGNAL_BREAK;
                    HW_GE_LISTADDR = newDl->list & 0x1FFFFFFF;
                    newDl->state = SCE_GE_DL_STATE_PAUSED;
                    HW_GE_EXEC = 1;
                    pspSync();
                }
            }
        } else if (resetQueue == 1) {
            _sceGeReset();
            for (i = 0; i < 64; i++) {
                g_AwQueue.lists[i].next = &g_AwQueue.lists[i + 1];
                g_AwQueue.lists[i].prev = &g_AwQueue.lists[i - 1];
            }
            g_AwQueue.active_first = NULL;
            g_AwQueue.free_first = &g_AwQueue.lists[0];
            g_AwQueue.free_last = &g_AwQueue.lists[63];
            g_AwQueue.lists[0].prev = NULL;
            g_AwQueue.lists[63].next = NULL;
            g_AwQueue.stackOff = 0;
        } else {
            dl = (SceGeDisplayList *)-1;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return (s32)dl;
}

s32 sceGeContinue(void) {
    s32 ret = 0;
    u32 oldK1 = geShiftK1();
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceGeDisplayList *dl = g_AwQueue.active_first;

    if (dl != NULL) {
        if (dl->state == SCE_GE_DL_STATE_PAUSED) {
            dl->state = SCE_GE_DL_STATE_RUNNING;
            if (dl->signal != SCE_GE_DL_SIGNAL_BREAK) {
                if (dl->ctx != NULL && dl->signal == SCE_GE_DL_SIGNAL_NONE) {
                    sceGeSaveContext(dl->ctx);
                }
                sceSysregAwRegABusClockEnable();
                HW_GE_STALLADDR = (u32)dl->stall & 0x1FFFFFFF;
                HW_GE_LISTADDR = (u32)dl->list & 0x1FFFFFFF;
                sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~2);
                HW_GE_EXEC |= 1;
                pspSync();
            }
            dl->signal = SCE_GE_DL_SIGNAL_NONE;
        } else {
            ret = -1;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}

s32 sceGeSetCallback(SceGeCallbackData *cb) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 i;

    if (!geK1PtrOk(cb) || !geK1PtrOk(cb->signal_func) || !geK1PtrOk(cb->finish_func)) {
        setK1(oldK1);
        return 0x80000023;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 16; i++) {
        if (((g_cbhook >> i) & 1) == 0) {
            g_cbhook |= (1 << i);
            break;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    if (i == 16) {
        setK1(oldK1);
        return 0x80000022;
    }
    if (cb->signal_func != NULL)
        sceKernelRegisterSubIntrHandler(25, i * 2, cb->signal_func, cb->signal_arg);
    if (cb->finish_func != NULL)
        sceKernelRegisterSubIntrHandler(25, i * 2 + 1, cb->finish_func, cb->finish_arg);
    sceKernelEnableSubIntr(25, i * 2);
    sceKernelEnableSubIntr(25, i * 2 + 1);
    setK1(oldK1);
    return i;
}

s32 _sceGeQueueInit(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        g_AwQueue.lists[i].next = &g_AwQueue.lists[i + 1];
        g_AwQueue.lists[i].prev = &g_AwQueue.lists[i - 1];
    }
    g_AwQueue.active_first = NULL;
    g_AwQueue.free_first = &g_AwQueue.lists[0];
    g_AwQueue.free_last = &g_AwQueue.lists[63];
    g_AwQueue.lists[0].prev = NULL;
    g_AwQueue.lists[63].next = NULL;
    g_AwQueue.stackOff = 0;
    g_AwQueue.drawingEvFlagId = sceKernelCreateEventFlag("SceGeQueue", 0x201, 2, NULL);
    return 0;
}

s32 _sceGeQueueEnd(void) {
    sceKernelDeleteEventFlag(g_AwQueue.drawingEvFlagId);
    return 0;
}

s32 _sceGeQueueStatus(void) {
    s32 busy = (g_AwQueue.active_first != NULL);

    return -busy;
}

s32 sceGeListEnQueue(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 0);
}

s32 sceGeListEnQueueHead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 1);
}

s32 sceGeUnsetCallback(s32 cbId) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;

    if ((u32)cbId >= 16) {
        setK1(oldK1);
        return 0x80000100;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    sceKernelDisableSubIntr(SCE_GE_INTR, cbId * 2);
    sceKernelDisableSubIntr(SCE_GE_INTR, cbId * 2 + 1);
    sceKernelReleaseSubIntrHandler(SCE_GE_INTR, cbId * 2);
    sceKernelReleaseSubIntrHandler(SCE_GE_INTR, cbId * 2 + 1);
    g_cbhook &= ~(1 << cbId);
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return 0;
}

INCLUDE_ASM("nonmatchings/ge_E6C", _sceGeListEnQueue);
#endif
