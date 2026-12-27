/* asflags[100,102,103,150,151,152]: -g */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "ge_decls.h"
#include "k1.h"

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 sceGeSetGeometryClock(s32 arg0) {
    s32 temp_a3;

    temp_a3 = *(s32 *)0xBD400200;
    *(s32 *)0xBD400200 = arg0 & 1;
    return temp_a3 & 1;
}
#endif

s32 sceGeEdramSetRefreshParam(s32 mode, u32 arg1, u32 arg2, u32 arg3) {
    u32 val;

    if (mode == 0) {
        val = HW_GE_EDRAM_REFRESH_UNK1 & 0xFF0FFFFF;
        HW_GE_EDRAM_REFRESH_UNK1 = ((arg3 & 0xF) << 20) | val;
        HW_GE_EDRAM_REFRESH_UNK3 = arg2 & 0x3FF;
        HW_GE_EDRAM_REFRESH_UNK2 = __builtin_allegrex_ext(arg1, 0, 23);
        if (HW_GE_EDRAM_UNK40 & 2) {
            HW_GE_EDRAM_UNK40 = 1;
        }
    } else if (mode == 1) {
        val = HW_GE_EDRAM_REFRESH_UNK1 & 0xFF0FFFFF;
        HW_GE_EDRAM_REFRESH_UNK1 = ((arg3 & 0xF) << 20) | val;
        HW_GE_EDRAM_REFRESH_UNK3 = arg2 & 0x3FF;
        HW_GE_EDRAM_REFRESH_UNK2 = __builtin_allegrex_ext(arg1, 0, 23);
        if (!(HW_GE_EDRAM_UNK40 & 2)) {
            HW_GE_EDRAM_UNK40 = 3;
        }
    } else {
        return -1;
    }
    return 0;
}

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

#if FW_VERSION < 152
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
#else
s32 _sceGeEdramSuspend(void) {
    u32 src;
    u32 dst;
    s32 oldBus;
    u32 size;

    HW_GE_EDRAM_ADDR_TRANS_DISABLE = 1;
    sceKernelDcacheWritebackInvalidateAll();
    src = __builtin_allegrex_ext(0x04000000, 0, 29);
    dst = __builtin_allegrex_ext((u32)sceKernelGetAWeDramSaveAddr(), 0, 29);
    oldBus = sceSysregAwRegABusClockEnable();
    size = (HW_GE_EDRAM_HW_SIZE & 0xFFFF) << 10;
    if (oldBus == 0)
        sceSysregAwRegABusClockDisable();
    memcpy((void *)dst, (void *)src, size);
    return 0;
}
#endif

s32 _sceGeEdramResume(void)
{
    u32 saveAddr;
    u32 src;
    u32 dst;
    s32 clk;
    u32 size;

    *(volatile u32 *)0xBD500070 = 1;
    saveAddr = sceKernelGetAWeDramSaveAddr();
#if FW_VERSION >= 152
    src = __builtin_allegrex_ext(saveAddr, 0, 29);
    dst = __builtin_allegrex_ext(0x04000000, 0, 29);
#else
    src = __builtin_allegrex_ins(0x80000000, saveAddr, 0, 29);
    dst = __builtin_allegrex_ins(0x80000000, 0x04000000, 0, 29);
#endif
    clk = sceSysregAwRegABusClockEnable();
    size = (*(volatile u32 *)0xBD400008 & 0xFFFF) << 10;
    if (clk == 0)
        sceSysregAwRegABusClockDisable();
    memcpy((void *)dst, (void *)src, size);
    sceKernelDcacheWritebackAll();
    return 0;
}
#endif

#if FW_VERSION < 201
static inline void edramDelay(s32 n) {
    __asm__ volatile(".set push\n.set noreorder\n1:\tbnez %0, 1b\n\taddiu %0, %0, -1\n.set pop" : "+r"(n)); /* ASM-EXCEPTION: user-approved; no C loop gives this counter: about 370 tried, gcc unrolls it or adds a move, and the register renames fit a loop inside one basic block */
}
#endif

#if FW_VERSION < 201
s32 sceGeEdramInit(void) {
    edramDelay(55);
    *(volatile u32 *)0xBD500010 = 1;
    while (*(volatile u32 *)0xBD500010 & 1) {
    }
    *(volatile u32 *)0xBD500020 = 0x6C4;
    *(volatile u32 *)0xBD500040 = 1;
    *(volatile u32 *)0xBD500090 = 3;
    *(volatile u32 *)0xBD400400 = 4;
    __builtin_allegrex_sync();
    return 0;
}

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

#if FW_VERSION < 103
#if FW_VERSION == 100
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
#elif FW_VERSION == 102
s32 _sceGeQueueSuspend(void) {
    u32 saved[2];

    if (g_AwQueue.active_first == NULL) {
        return 0;
    }
    while (HW_GE_EXEC & 1) {
        if (HW_GE_LISTADDR == HW_GE_STALLADDR) {
            u32 *stall;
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
            stall[0] = saved[0];
            stall[1] = saved[1];
            __builtin_allegrex_cache(0x1A, &stall[0]);
            __builtin_allegrex_cache(0x1A, &stall[1]);
            g_GeSuspend.exec = HW_GE_EXEC | 1;
            return 0;
        }
    }
    g_GeSuspend.unk0 = HW_GE_UNK004;
    g_GeSuspend.exec = HW_GE_EXEC;
    g_GeSuspend.listAddr = HW_GE_LISTADDR;
    g_GeSuspend.stallAddr = HW_GE_STALLADDR;
    g_GeSuspend.intrType2 = *(volatile u32 *)0xBD400304;
    g_GeSuspend.cmd[0] = HW_GE_CMD(0xE);
    g_GeSuspend.cmd[1] = HW_GE_CMD(0xF);
    g_GeSuspend.cmd[2] = HW_GE_CMD(0xC);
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
#endif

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
#endif

INCLUDE_RODATA("nonmatchings/ge_E6C", D_00005E34);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/ge_E6C", g_pAwRegAdr);

INCLUDE_RODATA("nonmatchings/ge_E6C", save_regs);
#else
INCLUDE_RODATA("nonmatchings/ge_E6C", save_regs);

INCLUDE_RODATA("nonmatchings/ge_E6C", g_pAwRegAdr);
#endif
#endif
