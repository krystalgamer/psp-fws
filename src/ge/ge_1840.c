/* 1.00-1.50: ext but no movz/movn, the 1.5.1 without conditional moves */
/* compiler[100,102,103,150]: 1.5.1-nocmov */
/* cflags: -O2 -frename-registers -mext */
/* asflags[100,102,103]: -g */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "ge_decls.h"
#include "k1.h"

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceKernelCpuResumeIntr(s32);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 103
s32 sceGeListDeQueue(s32 qid) {
    SceGeDisplayList *dl = (SceGeDisplayList *)(qid ^ D_00004318);
#else
s32 sceGeListDeQueue(SceGeDisplayList *dl) {
#endif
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
#if FW_VERSION >= 150
        {
            u32 off = (u32)dl - (u32)&g_AwQueue.lists[0];
            sceKernelSetEventFlag(g_AwQueue.listEvFlagIds[off >> 10], 1 << ((off >> 5) & 0x1F));
        }
#endif
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}

#if FW_VERSION >= 103
s32 sceGeListUpdateStallAddr(s32 qid, void *stall) {
    SceGeDisplayList *dl = (SceGeDisplayList *)(qid ^ D_00004318);
#else
s32 sceGeListUpdateStallAddr(SceGeDisplayList *dl, void *stall) {
#endif
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 ret;

    if ((s32)dl < (s32)&g_AwQueue.lists[0] || (s32)dl > (s32)&g_AwQueue.lists[63]) {
        setK1(oldK1);
        return 0x80000100;
    }
#if FW_VERSION < 103
    ret = 0;
#endif
    oldIntr = sceKernelCpuSuspendIntr();
    if (dl->state == SCE_GE_DL_STATE_QUEUED) {
        dl->stall = (u32)stall;
#if FW_VERSION >= 103
        ret = 0;
#endif
    } else if (dl->state == SCE_GE_DL_STATE_RUNNING || dl->state == SCE_GE_DL_STATE_PAUSED) {
        dl->stall = (u32)stall;
#if FW_VERSION < 103
        ret = 29; /* FAKE: dead store, steers regalloc */
#endif
        HW_GE_STALLADDR = __builtin_allegrex_ext((u32)stall, 0, 29);
        pspSync();
        ret = 0;
#if FW_VERSION >= 103
    } else {
        ret = (dl->state == SCE_GE_DL_STATE_COMPLETED) ? 0x80000020 : 0x80000100;
    }
#else
    } else if (dl->state == SCE_GE_DL_STATE_COMPLETED) {
        ret = 0x80000020;
    } else {
        ret = 0x80000100;
    }
#endif
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}

#if FW_VERSION >= 103
s32 sceGeListSync(s32 qid, s32 mode) {
    SceGeDisplayList *dl = (SceGeDisplayList *)(qid ^ D_00004318);
#else
s32 sceGeListSync(SceGeDisplayList *dl, s32 mode) {
#endif
    u32 oldK1 = geShiftK1();
    s32 ret;

    if ((s32)dl < (s32)&g_AwQueue.lists[0] || (s32)dl > (s32)&g_AwQueue.lists[63]) {
        setK1(oldK1);
        return 0x80000100;
    }
    if (mode == 0) {
#if FW_VERSION >= 150
        u32 off = (u32)dl - (u32)&g_AwQueue.lists[0];
        u32 id = off >> 10;
        sceKernelWaitEventFlag(g_AwQueue.listEvFlagIds[id], 1 << ((off >> 5) & 0x1F), 0, NULL, NULL);
#else
        if (dl->state != SCE_GE_DL_STATE_NONE) {
            while (dl->state != SCE_GE_DL_STATE_COMPLETED) {
                sceKernelWaitEventFlag(g_AwQueue.drawingEvFlagId, 1, 0, NULL, NULL);
            }
        }
#endif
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
#if FW_VERSION >= 150
    g_AwQueue.listEvFlagIds[0] = sceKernelCreateEventFlag("SceGeQueueId", 0x201, -1, NULL);
    g_AwQueue.listEvFlagIds[1] = sceKernelCreateEventFlag("SceGeQueueId", 0x201, -1, NULL);
#endif
    return 0;
}

s32 _sceGeQueueEnd(void) {
    sceKernelDeleteEventFlag(g_AwQueue.drawingEvFlagId);
#if FW_VERSION >= 150
    sceKernelDeleteEventFlag(g_AwQueue.listEvFlagIds[0]);
    sceKernelDeleteEventFlag(g_AwQueue.listEvFlagIds[1]);
#endif
    return 0;
}

s32 _sceGeQueueStatus(void) {
#if FW_VERSION >= 151
    return (g_AwQueue.active_first == NULL) ? 0 : -1;
#else
    s32 busy = (g_AwQueue.active_first != NULL);

    return -busy;
#endif
}

#if FW_VERSION >= 102
void _sceGeErrorInterrupt(u32 attr, u32 unk1, s32 arg2) {

}
#endif

#if FW_VERSION >= 103
s32 sceGeListEnQueue(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 0) ^ D_00004318;
}

s32 sceGeListEnQueueHead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 1) ^ D_00004318;
}
#else
s32 sceGeListEnQueue(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 0);
}

s32 sceGeListEnQueueHead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 1);
}
#endif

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
#endif

#if FW_VERSION < 201
/* TRUE if the caller may access the buffer (see geK1PtrOk) */
static inline s32 geK1BufOk(const void *p, u32 size) {
    if (!k1IsUserMode()) {
        return 1;
    }
    return (((u32)p | ((u32)p + size)) >> 31) ^ 1;
}

/* takes the first list of the free chain, NULL if all are in use */
static inline SceGeDisplayList *geGetFreeList(void) {
    SceGeDisplayList *dl = g_AwQueue.free_first;

    if (dl != NULL) {
        g_AwQueue.free_first = dl->next;
        if (dl->next != NULL) {
            dl->next->prev = NULL;
        }
        dl->prev = NULL;
        dl->next = NULL;
    }
    return dl;
}

/* Puts a display list at the end of the queue (and starts it if the queue is empty), or with `head` in front of the paused one.
   The order of the checks follows uOFW's ge.c. */
#endif

#if FW_VERSION < 201
s32 _sceGeListEnQueue(void *list, void *stall, s32 cbid, SceGeListArgs *arg, s32 head) {
    u32 oldK1 = geShiftK1();
    SceGeContext *ctx;
    SceGeDisplayList *dl;
    s32 oldIntr;

    if (!geK1PtrOk(list) || !geK1PtrOk(stall) || !geK1BufOk(arg, sizeof(SceGeListArgs))) {
        setK1(oldK1);
        return 0x80000023;
    }
    ctx = NULL;
    if (arg != NULL) {
        ctx = arg->ctx;
        if (!geK1BufOk(ctx, sizeof(SceGeContext))) {
            setK1(oldK1);
            return 0x80000023;
        }
    }
    if ((((u32)list | (u32)stall) & 3) != 0) {
        setK1(oldK1);
        return 0x800001FE;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    dl = geGetFreeList();
    if (dl == NULL) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80000022;
    }
    dl->list = (u32)list;
    dl->stall = (u32)stall;
    dl->ctx = ctx;
    dl->cbId = cbid;
    dl->signal = SCE_GE_DL_SIGNAL_NONE;
    if (head == 0) {
        SceGeQueue *queue = &g_AwQueue;

        if (queue->active_first == NULL) {
            dl->state = SCE_GE_DL_STATE_RUNNING;
            queue->active_last = dl;
            queue->active_first = dl;
            sceSysregAwRegABusClockEnable();
            if (ctx != NULL) {
                sceGeSaveContext(ctx);
            }
            HW_GE_EXEC = 0;
            HW_GE_STALLADDR = (u32)stall & 0x1FFFFFFF;
            HW_GE_LISTADDR = (u32)list & 0x1FFFFFFF;
            pspSync();
            sceKernelClearEventFlag(queue->drawingEvFlagId, ~2);
            HW_GE_EXEC = 1;
            pspSync();
        } else {
            SceGeDisplayList *last = queue->active_last;

            dl->state = SCE_GE_DL_STATE_QUEUED;
            dl->prev = last;
            last->next = dl;
            queue->active_last = dl;
        }
    } else {
        SceGeQueue *queue = &g_AwQueue;

        if (queue->active_first == NULL) {
            dl->state = SCE_GE_DL_STATE_PAUSED;
            dl->prev = NULL;
            dl->next = NULL;
            queue->active_first = dl;
            queue->active_last = dl;
        } else {
            SceGeDisplayList *first = queue->active_first;

            if (first->state != SCE_GE_DL_STATE_PAUSED) {
                sceKernelCpuResumeIntr(oldIntr);
                setK1(oldK1);
                return 0x800001FE;
            }
            if (first->signal == SCE_GE_DL_SIGNAL_BREAK) {
                dl->state = SCE_GE_DL_STATE_QUEUED;
                dl->next = first->next;
                first->next = dl;
                dl->prev = first;
                if (dl->next != NULL) {
                    dl->next->prev = dl;
                } else {
                    queue->active_last = dl;
                }
            } else {
                dl->state = SCE_GE_DL_STATE_PAUSED;
                dl->prev = NULL;
                first->state = SCE_GE_DL_STATE_QUEUED;
                dl->next = first;
                first->prev = dl;
                queue->active_first = dl;
            }
        }
    }
#if FW_VERSION >= 150
    {
        u32 off = (u32)dl - (u32)&g_AwQueue.lists[0];
        sceKernelClearEventFlag(g_AwQueue.listEvFlagIds[off >> 10], ~(1 << ((off >> 5) & 0x1F)));
    }
#endif
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return (s32)dl;
}
#endif
