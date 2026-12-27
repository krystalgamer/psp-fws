/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "ctrl_decls.h"

#if FW_VERSION <= 152
s32 sceCtrlInit(void) {
    s32 id;

    memset(&D_00001D70, 0, FW_VERSION == 100 ? 0xABC : FW_VERSION == 102 ? 0xAC4 : FW_VERSION == 103 ? 0xAC8 : 0xAD0);
    D_00001D70.lx = 0x80;
    D_00001D70.ly = 0x80;
#if FW_VERSION != 100
    D_00001D70.unk18 = -1;
#endif
    D_00001D70.unk4 = sceKernelCreateEventFlag(D_00001D20, 1, 0, 0);
    id = sceSTimerAlloc();
    if (id < 0)
        return id;
    D_00001D70.timerID = id;
    sceSTimerSetPrscl(id, 1, 0x30);
    D_00001D70.unk10 = -1;
    sceKernelRegisterSysEventHandler(D_000018E0);
#if FW_VERSION == 100
    D_00001D70.unkA38 = 0x10E0000;
    D_00001D70.maskSupportButtons = 0x2F3F9;
    D_00001D70.unkA34 = 0x1FFF3F9;
    D_00001D70.maskApplyButtons = 0;
#else
    D_00001D70.maskSupportButtons = 0x2F3F9;
    D_00001D70.unkA34 = 0x1FFF3F9;
    D_00001D70.unkA38 = 0xF1F3F9;
    D_00001D70.unkA3C = 0x10E0000;
    D_00001D70.maskApplyButtons = 0;
    D_00001D70.unkA40 = 0;
#if FW_VERSION >= 150
    D_00001D70.idleUnback = 0x81;
    D_00001D70.idleBack = 0x81;
#endif
#endif
    sceKernelRegisterSubIntrHandler(0x1E, 0x13, func_00000294, 0);
    sceKernelEnableSubIntr(0x1E, 0x13);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlInit);
#endif

#if FW_VERSION < 201
s32 sceCtrlEnd(void) {
    s32 id;

    sceKernelUnregisterSysEventHandler(D_000018E0);
    id = D_00001D70.timerID;
    D_00001D70.timerID = -1;
    if (id >= 0) {
        sceSTimerStopCount(id);
        sceSTimerFree(id);
    }
    sceKernelReleaseSubIntrHandler(0x1E, 0x13);
    sceKernelDeleteEventFlag(D_00001D70.unk4);
    while (D_00001D70.unk14 != 0)
        sceDisplayWaitVblankStart();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlEnd);
#endif

#if FW_VERSION == 100
s32 func_000001C0(s32 ev) {
    s32 v; /* permuter: one temp shared by two cases (register renaming) */

    switch (ev) {
    case 0x400:
        D_00001D70.unk18 = 1;
        break;
    case 0x402:
        v = D_00001D70.unk14;
        return v != 0 ? 0x80000021 : 0;
    case 0x400C:
        if (D_00001D70.samplingCycle == 0)
            sceKernelDisableSubIntr(0x1E, 0x13);
        else
            sceSTimerStopCount(D_00001D70.timerID);
        break;
    case 0x1000C:
        D_00001D70.unk10 = -1;
        if (D_00001D70.samplingCycle == 0) {
            sceKernelEnableSubIntr(0x1E, 0x13);
        } else {
            v = D_00001D70.timerID;
            sceSTimerStartCount(v);
            sceSTimerSetHandler(D_00001D70.timerID, D_00001D70.samplingCycle, func_00000334, 0);
        }
        D_00001D70.unk18 = 0;
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 func_000001C0(s32 ev) {
    switch (ev) {
    case 0x400:
#if FW_VERSION == 102
        D_00001D70.unk18 = 30;
#else
        D_00001D70.unk18 = D_00001D70.unk1C_v150;
#endif
        break;
    case 0x402:
        if (D_00001D70.unk14 != 0 && D_00001D70.unk18 != 0)
            return 0x80000021;
        break;
    case 0x400C:
        if (D_00001D70.samplingCycle == 0)
            sceKernelDisableSubIntr(0x1E, 0x13);
        else
            sceSTimerStopCount(D_00001D70.timerID);
        break;
    case 0x1000C:
        D_00001D70.unk10 = -1;
        if (D_00001D70.samplingCycle == 0) {
            sceKernelEnableSubIntr(0x1E, 0x13);
        } else {
            sceSTimerStartCount(D_00001D70.timerID);
            sceSTimerSetHandler(D_00001D70.timerID, D_00001D70.samplingCycle, func_00000334, 0);
        }
        D_00001D70.unk18 = -1;
        break;
    }
    return 0;
}
#endif

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/ctrl", func_000001C0);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/ctrl", func_000002F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/ctrl", func_00000300);
#endif

#if FW_VERSION == 100
s32 func_00000294(void) {
    if (D_00001D70.unk18 != 0) {
        sceKernelSetAlarm(700, func_00001220, NULL);
        return -1;
    }
    if (D_00001D70.samplingCycle != 0)
        return -1;
    if (D_00001D70.unk14 & 1)
        return -1;
    D_00001D70.unk14 |= 1;
    if (D_00001D70.samplingMode == 0)
        D_00001D70.unk28 = 7;
    else
        D_00001D70.unk28 = 8;
    D_00001D70.unk29 = 2;
    sceSysconCmdExecAsync(D_00001D70.sysconPacket, 1, func_000003D4, NULL);
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
#if FW_VERSION == 152
s32 func_00000428(u8 *pkt);
#define CTRL_PKT_CB func_00000428
#else
#define CTRL_PKT_CB func_00000418
#endif
s32 func_00000294(void) {
    if (D_00001D70.samplingCycle == 0 && !(D_00001D70.unk14 & 1)) {
        D_00001D70.unk14 |= 1;
        if (D_00001D70.unk18 == 0) {
            sceKernelSetAlarm(700, func_00001220, NULL);
        } else {
            if (D_00001D70.unk18 > 0)
                D_00001D70.unk18--;
            if (D_00001D70.samplingMode == 0)
                D_00001D70.unk28 = 7;
            else
                D_00001D70.unk28 = 8;
            D_00001D70.unk29 = 2;
            sceSysconCmdExecAsync(D_00001D70.sysconPacket, 1, CTRL_PKT_CB, NULL);
        }
    }
    return -1;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/ctrl", func_00000294);
#endif

#if FW_VERSION == 100
s32 func_00000334(void) {
    if (D_00001D70.unk18 != 0) {
        sceKernelSetAlarm(700, func_00001220, NULL);
        return -1;
    }
    if (D_00001D70.samplingCycle == 0)
        return -1;
    if (D_00001D70.unk14 & 1)
        return -1;
    D_00001D70.unk14 |= 1;
    if (D_00001D70.samplingMode == 0)
        D_00001D70.unk28 = 7;
    else
        D_00001D70.unk28 = 8;
    D_00001D70.unk29 = 2;
    sceSysconCmdExecAsync(D_00001D70.sysconPacket, 1, func_000003D4, NULL);
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 func_00000334(void) {
    if (D_00001D70.samplingCycle != 0 && !(D_00001D70.unk14 & 1)) {
        D_00001D70.unk14 |= 1;
        if (D_00001D70.unk18 == 0) {
            sceKernelSetAlarm(700, func_00001220, NULL);
        } else {
            if (D_00001D70.unk18 > 0)
                D_00001D70.unk18--;
            if (D_00001D70.samplingMode == 0)
                D_00001D70.unk28 = 7;
            else
                D_00001D70.unk28 = 8;
            D_00001D70.unk29 = 2;
            sceSysconCmdExecAsync(D_00001D70.sysconPacket, 1, CTRL_PKT_CB, NULL);
        }
    }
    return -1;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ctrl", func_00000334);
#endif

#if FW_VERSION > 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/ctrl", func_00000428);
#endif

#if FW_VERSION <= 152
static inline u32 ctrlGetGp(void) {
    u32 gp;
    __asm__ volatile("move %0, $gp" : "=r"(gp));
    return gp;
}

static inline u32 ctrlSetGp(u32 gp) {
    u32 old;
    __asm__ volatile("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp) : "memory");
    return old;
}

extern s32 func_00001270();
#endif

#if FW_VERSION == 100
s32 func_000003D4(u8 *pkt) {
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 150
s32 func_00000418(u8 *pkt) {
#endif
#if FW_VERSION == 152
s32 func_00000428(u8 *pkt) {
#endif

#if FW_VERSION <= 152
    u32 cmd = pkt[0xC];
    u32 oldButtons = D_00001D70.buttons;
    u32 buttons;
    u8 lx, ly;
    u32 diff;
#endif

#if FW_VERSION == 100
    u32 idleMask;
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
    u32 changed, held;
#if FW_VERSION >= 150
    s32 thresh;
    s32 tick;
#endif
#endif

#if FW_VERSION <= 152
    u32 oldGp;
    s32 i;

    if (cmd == 2 || cmd == 6) {
        u32 b2 = pkt[0x20];
        u32 b1 = pkt[0x1F];
        buttons = ((b2 & 0xF0) << 12) | ((b1 & 0xF0) << 8) | ((b2 & 6) << 7) | ((b1 & 0xF) << 4) | (b2 & 9);
        buttons ^= 0x7F3F9;
        buttons |= oldButtons & 0xFFF00000;
    } else if (cmd == 7 || cmd == 8) {
        u32 b2 = pkt[0x20];
        u32 b3 = pkt[0x21];
        u32 b1 = pkt[0x1F];
        buttons = ((b3 & 0x3F) << 20) | ((b2 & 0xF0) << 12) | ((b1 & 0xF0) << 8) | ((b2 & 6) << 7) | ((b1 & 0xF) << 4) | (b2 & 9);
        buttons ^= 0xF7F3F9;
    } else {
        buttons = oldButtons;
    }

    D_00001D70.buttons = buttons;
    lx = 0x80;
    ly = 0x80;
    if (D_00001D70.samplingMode == 1) {
        if (cmd == 3) {
            lx = pkt[0x1F];
            ly = pkt[0x20];
        } else if (cmd == 6) {
            lx = pkt[0x21];
            ly = pkt[0x22];
        } else if (cmd == 8) {
            lx = pkt[0x23];
            ly = pkt[0x24];
        } else {
            lx = D_00001D70.lx;
            ly = D_00001D70.ly;
        }
    }
    D_00001D70.lx = lx;
    D_00001D70.ly = ly;
    func_00000804(buttons, lx, ly);
    diff = buttons ^ oldButtons;

#if FW_VERSION == 100
    idleMask = (buttons & 0x20000) ? D_00001D70.unkA38 : D_00001D70.unkA34;
    if (diff & idleMask) {
#elif FW_VERSION < 150
    /* 1.02: buttons that keep the unit awake when they change, and while they are held */
    if (buttons & 0x20000) {
        changed = diff & D_00001D70.unkA3C;
        held = buttons & D_00001D70.unkA40;
    } else {
        changed = diff & D_00001D70.unkA34;
        held = buttons & D_00001D70.unkA38;
    }
    if (changed | held) {
#else
    if (buttons & 0x20000) {
        tick = diff & D_00001D70.unkA3C;
        tick |= buttons & D_00001D70.unkA40;
        thresh = D_00001D70.idleBack;
    } else {
        tick = diff & D_00001D70.unkA34;
        tick |= buttons & D_00001D70.unkA38;
        thresh = D_00001D70.idleUnback;
    }
    if (!tick && D_00001D70.samplingMode != 0) {
        s32 dx = lx - 128;
        s32 dy = ly - 128;
        if (dx < 0)
            dx = -dx;
        if (dy < 0)
            dy = -dy;
        lx = dx + 1;
        ly = dy + 1;
        if (lx >= thresh || ly >= thresh) {
            tick = 1;
        }
    }
    if (tick) {
#endif
        sceKernelPowerTick(0);
    }

    oldGp = ctrlGetGp();
    for (i = 0; i < 4; i++) {
        if ((diff & D_00001D70.specCb[i].mask) && D_00001D70.specCb[i].cb != NULL) {
            ctrlSetGp(D_00001D70.specCb[i].gp);
#if FW_VERSION == 100
            D_00001D70.specCb[i].cb(buttons, D_00001D70.specCb[i].arg);
#else
            D_00001D70.specCb[i].cb(buttons, oldButtons, D_00001D70.specCb[i].arg);
#endif
        }
    }
    ctrlSetGp(oldGp);
    if (D_00001D70.samplingMode != D_00001D70.unk10 && !(D_00001D70.unk14 & 2)) {
        u8 arg = 0;
        if (D_00001D70.samplingMode == 1)
            arg = 1;
        D_00001D70.unk14 |= 2;
        D_00001D70.pktCmd = 0x33;
        D_00001D70.pktLen = 3;
        D_00001D70.unk8A = arg;
        sceSysconCmdExecAsync(D_00001D70.sysconModePkt, 0, func_00001270, NULL);
    }
    sceKernelSetEventFlag(D_00001D70.unk4, 1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ctrl", func_000003B0);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/ctrl", func_00000470);
#endif

#if FW_VERSION < 201
s32 func_00000804(s32 buttons, u8 lx, u8 ly) {
    u32 time;
    SceCtrlData *uData;
    SceCtrlData *kData;
    s32 uWrite, kWrite;
    u32 curButtons;
    u32 prevButtons;
    u32 kernelChanged, userChanged;
    u32 supported;
    s32 i;

    time = sceKernelGetSystemTimeLow();
    uWrite = D_00001D70.userBuf.writeIdx;
    kWrite = D_00001D70.kernelBuf.writeIdx;
    uData = &D_00001D70.userBuf.samples[uWrite];
    kData = &D_00001D70.kernelBuf.samples[kWrite];
    D_00001D70.userBuf.writeIdx = (uWrite + 1) % 64;
    if (D_00001D70.userBuf.writeIdx == D_00001D70.userBuf.readIdx) {
        D_00001D70.userBuf.readIdx = (D_00001D70.userBuf.readIdx + 1) % 64;
    }
    D_00001D70.kernelBuf.writeIdx = (kWrite + 1) % 64;
    if (D_00001D70.kernelBuf.writeIdx == D_00001D70.kernelBuf.readIdx) {
        D_00001D70.kernelBuf.readIdx = (D_00001D70.kernelBuf.readIdx + 1) % 64;
    }

    D_00001D70.unk14 &= ~1;

    uData->TimeStamp = time;
    uData->Lx = lx;
    uData->Ly = ly;
    kData->TimeStamp = time;
    kData->Lx = lx;
    kData->Ly = ly;
    memset(uData->Rsrv, 0, 6);
    memset(kData->Rsrv, 0, 6);

    curButtons = buttons;
    if (curButtons & 0x20000) {
        curButtons &= 0x30E0000;
    }
    kData->Buttons = curButtons;
    prevButtons = D_00001D70.prevKernelButtons;
    D_00001D70.prevKernelButtons = curButtons;
    kernelChanged = prevButtons ^ curButtons;
    D_00001D70.kernelLatch.press |= curButtons;
    D_00001D70.kernelLatch.release |= ~curButtons;
    D_00001D70.kernelLatch.make |= kernelChanged & curButtons;
    D_00001D70.kernelLatch.brk |= kernelChanged & ~curButtons;
    D_00001D70.kernelLatch.count++;

    curButtons = buttons & D_00001D70.maskSupportButtons;
    if (curButtons & 0x20000) {
        curButtons &= 0x30000;
    }
    supported = curButtons;
    for (i = 15; i >= 0; i--) {
        SceCtrlRapidFire *rf = &D_00001D70.rapidFire[i];
        if (rf->uiMask != 0) {
            if ((supported & rf->uiMask) == rf->uiTrigger) {
                s32 state = rf->eventData >> 6;
                s32 count = rf->eventData & 0x3F;

                count = (count - 1) & 0xFF;
                if (state == 0) {
                    count = rf->times[2];
                    state = 2;
                } else {
                    if (state == 2) {
                        curButtons |= rf->uiTarget;
                    } else {
                        curButtons &= ~rf->uiTarget;
                    }
                    if (count == 0) {
                        state ^= 1;
                        count = rf->times[state & 1];
                    }
                }
                rf->eventData = (state << 6) | count;
            } else {
                rf->eventData = 0;
            }
        }
    }

    curButtons = (curButtons & D_00001D70.maskSupportButtons) | D_00001D70.maskApplyButtons;
    if (curButtons & 0x20000) {
        curButtons &= 0x30000;
    }
    uData->Buttons = curButtons;
    prevButtons = D_00001D70.prevUserButtons;
    D_00001D70.prevUserButtons = curButtons;
    userChanged = prevButtons ^ curButtons;
    D_00001D70.userLatch.press |= curButtons;
    D_00001D70.userLatch.release |= ~curButtons;
    D_00001D70.userLatch.make |= userChanged & curButtons;
    D_00001D70.userLatch.brk |= userChanged & ~curButtons;
    D_00001D70.userLatch.count++;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", func_00000804);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlSetSamplingMode);

INCLUDE_ASM("nonmatchings/ctrl", sceCtrlGetSamplingMode);
#endif

#if FW_VERSION < 201
s32 sceCtrlSetSamplingCycle(u32 cycle) {
    u32 oldK1 = shiftK1();
    s32 intr = sceKernelCpuSuspendIntr();
    s32 ret;

    if (cycle == 0) {
        ret = D_00001D70.samplingCycle;
        D_00001D70.samplingCycle = 0;
        sceKernelEnableSubIntr(0x1E, 0x13);
        sceSTimerSetHandler(D_00001D70.timerID, 0, 0, 0);
        sceSTimerStopCount(D_00001D70.timerID);
    } else if (cycle < 5555) {
        ret = 0x800001FE;
    } else if (cycle > 200000) {
        ret = 0x800001FE;
    } else {
        ret = D_00001D70.samplingCycle;
        D_00001D70.samplingCycle = cycle;
        sceSTimerStartCount(D_00001D70.timerID);
        sceSTimerSetHandler(D_00001D70.timerID, cycle, func_00000334, 0);
        sceKernelDisableSubIntr(0x1E, 0x13);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlSetSamplingCycle);
#endif

#if FW_VERSION < 271
s32 sceCtrlPeekLatch(u32 *latch) {
    u32 oldK1;
    s32 intr;
    s32 ret;

    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode() && (s32)latch < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80000023;
    }
    if (k1IsUserMode()) {
        latch[0] = ((u32 *)&D_00001D70.userLatch)[0];
        latch[1] = ((u32 *)&D_00001D70.userLatch)[1];
        latch[2] = ((u32 *)&D_00001D70.userLatch)[2];
        latch[3] = ((u32 *)&D_00001D70.userLatch)[3];
        ret = ((u32 *)&D_00001D70.userLatch)[4];
    } else {
        latch[0] = ((u32 *)&D_00001D70.kernelLatch)[0];
        latch[1] = ((u32 *)&D_00001D70.kernelLatch)[1];
        latch[2] = ((u32 *)&D_00001D70.kernelLatch)[2];
        latch[3] = ((u32 *)&D_00001D70.kernelLatch)[3];
        ret = ((u32 *)&D_00001D70.kernelLatch)[4];
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlPeekLatch);
#endif

#if FW_VERSION < 271
s32 sceCtrlReadLatch(u32 *latch) {
    u32 oldK1;
    s32 intr;
    s32 ret;

    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode() && (s32)latch < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80000023;
    }
    if (k1IsUserMode()) {
        latch[0] = ((u32 *)&D_00001D70.userLatch)[0];
        latch[1] = ((u32 *)&D_00001D70.userLatch)[1];
        latch[2] = ((u32 *)&D_00001D70.userLatch)[2];
        latch[3] = ((u32 *)&D_00001D70.userLatch)[3];
        ret = D_00001D70.userLatch.count;
        ((u32 *)&D_00001D70.userLatch)[0] = 0;
        D_00001D70.userLatch.count = 0;
        ((u32 *)&D_00001D70.userLatch)[2] = 0;
        ((u32 *)&D_00001D70.userLatch)[3] = 0;
        ((u32 *)&D_00001D70.userLatch)[1] = 0;
    } else {
        latch[0] = ((u32 *)&D_00001D70.kernelLatch)[0];
        latch[1] = ((u32 *)&D_00001D70.kernelLatch)[1];
        latch[2] = ((u32 *)&D_00001D70.kernelLatch)[2];
        latch[3] = ((u32 *)&D_00001D70.kernelLatch)[3];
        ((u32 *)&D_00001D70.kernelLatch)[0] = 0;
        ((u32 *)&D_00001D70.kernelLatch)[1] = 0;
        ((u32 *)&D_00001D70.kernelLatch)[2] = 0;
        ((u32 *)&D_00001D70.kernelLatch)[3] = 0;
        ret = D_00001D70.kernelLatch.count;
        D_00001D70.kernelLatch.count = 0;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlReadLatch);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000CC4(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    if (arg0 != NULL) {
        *arg0 = D_000023D4;
    }
    if (arg1 != NULL) {
        *arg1 = D_000023D8;
    }
    if (arg2 != NULL) {
        *arg2 = D_000023DC;
    }
    if (arg3 != NULL) {
        *arg3 = D_000023E0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceCtrlGetIdleCancelKey(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    if (arg0 != NULL) {
        *arg0 = D_00002618;
    }
    if (arg1 != NULL) {
        *arg1 = D_0000261C;
    }
    if (arg2 != NULL) {
        *arg2 = D_00002620;
    }
    if (arg3 != NULL) {
        *arg3 = D_00002624;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceCtrlGetIdleCancelKey(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    if (arg0 != NULL) {
        *arg0 = D_000027A4;
    }
    if (arg1 != NULL) {
        *arg1 = D_000027A8;
    }
    if (arg2 != NULL) {
        *arg2 = D_000027AC;
    }
    if (arg3 != NULL) {
        *arg3 = D_000027B0;
    }
    return 0;
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
s32 sceCtrlSetIdleCancelThreshold(s32 unback, s32 back) {
    s32 intr;

    if ((u32)(unback + 1) >= 0x82 || back < -1 || back >= 0x81) {
        return 0x800001FE;
    }
    if (unback == -1) {
        unback = 0x81;
    }
    if (back == -1) {
        back = 0x81;
    }
    intr = sceKernelCpuSuspendIntr();
    D_00001D70.idleUnback = unback;
    D_00001D70.idleBack = back;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

static inline s32 ctrlK1Check(const void *p) {
    if (!k1IsUserMode())
        return 1;
    return IS_USER_ADDR(p);
}

s32 sceCtrlGetIdleCancelThreshold(s32 *unback, s32 *back) {
    u32 k1;
    s32 intr;

    k1 = shiftK1();
    if (!ctrlK1Check(unback) || (k1IsUserMode() && (s32)back < 0)) {
        setK1(k1);
        return 0x80000023;
    }
    intr = sceKernelCpuSuspendIntr();
    if (unback != NULL) {
        if (D_00001D70.idleUnback == 0x81) {
            *unback = -1;
        } else {
            *unback = D_00001D70.idleUnback;
        }
    }
    if (back != NULL) {
        if (D_00001D70.idleBack == 0x81) {
            *back = -1;
        } else {
            *back = D_00001D70.idleBack;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlSetIdleCancelThreshold);

INCLUDE_ASM("nonmatchings/ctrl", sceCtrlGetIdleCancelThreshold);
#endif

#if FW_VERSION < 350
u32 sceCtrlSetButtonIntercept(u32 buttons, u32 mode) {
    s32 intr;
    s32 prev;
    u32 support;
    u32 apply;

    prev = 0;
    intr = sceKernelCpuSuspendIntr();
    support = D_00001D70.maskSupportButtons;
    apply = D_00001D70.maskApplyButtons;
    if ((support & buttons) == 0)
        prev = 1;
    else if (apply & buttons)
        prev = 2;
    if (mode == 0) {
        support |= buttons;
        apply &= ~buttons;
    } else if (mode == 1) {
        support &= ~buttons;
        apply &= ~buttons;
    } else if (mode == 2) {
        support |= buttons;
        apply |= buttons;
    }
    D_00001D70.maskSupportButtons = support;
    D_00001D70.maskApplyButtons = apply;
    sceKernelCpuResumeIntr(intr);
    return prev;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlSetButtonIntercept);
#endif

#if FW_VERSION == 152
s32 sceCtrlGetButtonIntercept(u32 mask) {
    s32 ret = 1;
    s32 intr = sceKernelCpuSuspendIntr();
    u32 support = D_00001D70.maskSupportButtons;
    u32 apply = D_00001D70.maskApplyButtons;

    if (support & mask) {
        ret = (apply & mask) ? 2 : 0;
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#elif FW_VERSION < 152
s32 sceCtrlGetButtonIntercept(u32 mask) {
    s32 intr;
    s32 ret = 0;
    u32 support;
    u32 apply;

    intr = sceKernelCpuSuspendIntr();
    support = D_00001D70.maskSupportButtons & mask;
    apply = D_00001D70.maskApplyButtons & mask;
    if (support == 0) {
        ret = 1;
    } else if (apply != 0) {
        ret = 2;
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlGetButtonIntercept);
#endif

#if FW_VERSION <= 152
s32 sceCtrlSetRapidFire(u32 idx, u32 uiMask, u32 uiTrigger, u32 uiTarget, u32 uiDelay, u32 uiMake, u32 uiBreak) {
    u32 k1;
    s32 intr;

    if (idx >= 16) {
        return 0x80000102;
    }
    if ((uiDelay | uiMake | uiBreak) - 1 >= 63) {
        return 0x800001FE;
    }
    k1 = shiftK1();
    if (k1IsUserMode() && ((uiMask | uiTrigger | uiTarget) & 0xFFFF0C06)) {
#if FW_VERSION >= 150
        setK1(k1);
#endif
        return 0x80000023;
    }
    intr = sceKernelCpuSuspendIntr();
    D_00001D70.rapidFire[idx].eventData = 0;
    D_00001D70.rapidFire[idx].times[0] = uiMake;
    D_00001D70.rapidFire[idx].uiMask = uiMask;
    D_00001D70.rapidFire[idx].uiTrigger = uiTrigger;
    D_00001D70.rapidFire[idx].uiTarget = uiTarget;
    D_00001D70.rapidFire[idx].times[1] = uiBreak;
    D_00001D70.rapidFire[idx].times[2] = uiDelay;
    sceKernelCpuResumeIntr(intr);
    setK1(k1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlSetRapidFire);
#endif

s32 module_start(void) {
    sceCtrlInit();
    return 0;
}

s32 module_reboot_before(void) {
    sceCtrlEnd();
    return 0;
}

s32 sceCtrlSuspend(void) {
    if (D_00001D70.samplingCycle == 0) {
        sceKernelDisableSubIntr(30, 19);
    } else {
        sceSTimerStopCount(D_00001D70.timerID);
    }
    return 0;
}

#if FW_VERSION < 201 || FW_VERSION == 250
s32 sceCtrlResume(void) {
    D_00001D70.unk10 = -1;
    if (D_00001D70.samplingCycle == 0) {
        sceKernelEnableSubIntr(0x1E, 0x13);
    } else {
        sceSTimerStartCount(D_00001D70.timerID);
        sceSTimerSetHandler(D_00001D70.timerID, D_00001D70.samplingCycle, func_00000334, 0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlResume);
#endif

#if FW_VERSION == 201
s32 sceCtrlResume(void) {
    D_00001D70.unk10 = -1;
    if (D_00001D70.samplingCycle == 0) {
        sceKernelEnableSubIntr(0x1E, 0x13);
    } else {
        sceSTimerStartCount(D_00001D70.timerID);
        sceSTimerSetHandler(D_00001D70.timerID, D_00001D70.samplingCycle, (s32) &func_00000334, NULL);
    }
    return 0;
}
#endif

#if FW_VERSION < 260
s32 sceCtrlSetSamplingMode(u32 mode) {
    s32 intr;
    s32 prev;

    if (mode >= 2) {
        return 0x80000107;
    }
    intr = sceKernelCpuSuspendIntr();
    prev = D_00001D70.samplingMode;
    D_00001D70.samplingMode = mode;
    sceKernelCpuResumeIntr(intr);
    return prev;
}

s32 sceCtrlGetSamplingMode(s32 *mode) {
    u32 oldK1 = shiftK1();

    if (!(k1IsUserMode() && IS_USER_ADDR(mode) == 0))
        *mode = D_0000192C;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION < 271
s32 sceCtrlGetSamplingCycle(s32 *cycle) {
    u32 oldK1 = shiftK1();

    if (!(k1IsUserMode() && IS_USER_ADDR(cycle) == 0))
        *cycle = D_00001928;
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlGetSamplingCycle);
#endif

#if FW_VERSION < 282
s32 sceCtrlPeekBufferPositive(void *arg0, s32 arg1) {
    return func_00001298((s32) arg0, arg1, 0);
}

s32 sceCtrlPeekBufferNegative(void *arg0, s32 arg1) {
    return func_00001298((s32) arg0, arg1, 1);
}

s32 sceCtrlReadBufferPositive(void *arg0, s32 arg1) {
    return func_00001298((s32) arg0, arg1, 2);
}

s32 sceCtrlReadBufferNegative(void *arg0, s32 arg1) {
    return func_00001298((s32) arg0, arg1, 3);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001190(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00001D70.unkA34 = arg0;
    D_00001D70.unkA38 = arg1;
    D_00001D70.unkA3C = arg2;
    D_00001D70.unkA40 = arg3;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceCtrlSetSuspendingExtraSamples(u32 arg0) {
    if (arg0 >= 0x12DU) {
        return 0x800001FE;
    }
    D_00001D70.unk1C_v150 = arg0;
    return 0;
}

s32 sceCtrlGetSuspendingExtraSamples(void) {
    return D_00001D70.unk1C_v150;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceCtrlSetIdleCancelKey(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#if FW_VERSION <= 152
    D_00001D70.unkA34 = arg0;
    D_00001D70.unkA38 = arg1;
    D_00001D70.unkA3C = arg2;
    D_00001D70.unkA40 = arg3;
#else
    D_00001D70.unkA40 = arg3;
    D_00001D70.unkA34 = arg0;
    D_00001D70.unkA38 = arg1;
    D_00001D70.unkA3C = arg2;
#endif
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceCtrlSetPollingMode(s8 arg0) {
    D_00001D9F = arg0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceCtrlSetIdleCancelKey(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00001D70.unkA34 = arg0;
    D_00001D70.unkA38 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceCtrlSetSuspendingExtraSamples(u32 arg0) {
    if (arg0 >= 0x12DU) {
        return 0x800001FE;
    }
#if FW_VERSION >= 201
    if (arg0 == 1) {
        arg0 = 0;
    }
#endif
    D_00001BFC = arg0;
    return 0;
}

s32 sceCtrlGetSuspendingExtraSamples(void) {
    return (s32) D_00001BFC;
}
#endif

#if FW_VERSION == 100
s32 sceCtrlGetIdleCancelKey(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    if (arg0 != NULL) {
        *arg0 = D_00002354;
    }
    if (arg1 != NULL) {
        *arg1 = D_00002358;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceCtrlPeekBufferPositive(void *arg0, s32 arg1) {
    return func_0000161C((s32) arg0, arg1, 0);
}

s32 sceCtrlPeekBufferNegative(void *arg0, s32 arg1) {
    return func_0000161C((s32) arg0, arg1, 1);
}

s32 sceCtrlReadBufferPositive(void *arg0, s32 arg1) {
    return func_0000161C((s32) arg0, arg1, 2);
}

s32 sceCtrlReadBufferNegative(void *arg0, s32 arg1) {
    return func_0000161C((s32) arg0, arg1, 3);
}
#endif

#if FW_VERSION >= 350
s32 sceCtrlSetIdleCancelKey(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_VFIELD(&D_00001D70, s32, 0xA44) = arg3;
    D_00001D70.unkA38 = arg0;
    D_00001D70.unkA3C = arg1;
    D_00001D70.unkA40 = arg2;
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceCtrlSetIdleCancelKey(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00001D70.unkA40 = arg3;
    D_00001D70.unkA34 = arg0;
    D_00001D70.unkA38 = arg1;
    D_00001D70.unkA3C = arg2;
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlSetPollingMode);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceCtrlSetPollingMode(s8 arg0) {
    D_00001D7F = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceCtrlSetSuspendingExtraSamples(u32 arg0) {
    if (arg0 >= 0x12DU) {
        return 0x800001FE;
    }
#if FW_VERSION >= 201
    if (arg0 == 1) {
        arg0 = 0;
    }
#endif
    D_00001D88 = arg0;
    return 0;
}

s32 sceCtrlGetSuspendingExtraSamples(void) {
    return D_00001D88;
}
#endif

#if FW_VERSION < 260 || FW_VERSION >= 350
s32 sceCtrlSetSpecialButtonCallback(u32 slot, u32 mask, void *func, void *arg) {
    s32 intr;
    u32 gp;

    if (slot >= 4)
        return 0x80000102;
    intr = sceKernelCpuSuspendIntr();
    D_00001D70.specCb[slot].mask = mask;
    D_00001D70.specCb[slot].cb = func;
    asm volatile("move %0, $gp" : "=r"(gp));
    D_00001D70.specCb[slot].gp = gp;
    D_00001D70.specCb[slot].arg = arg;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlSetSpecialButtonCallback);
#endif

#if FW_VERSION >= 350
s32 sceCtrl_driver_CC70B61E(void) {
    D_00001DCE = 1;
    return 0;
}
#endif

#if FW_VERSION < 201 || (FW_VERSION >= 250 && FW_VERSION < 350)
s32 sceCtrlClearRapidFire(u32 slot) {
    if (slot >= 16) {
        return 0x80000102;
    }
    D_00001D70.rapidFire[slot].uiMask = 0;
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/ctrl", sceCtrlClearRapidFire);
#endif

#if FW_VERSION == 201
s32 sceCtrlClearRapidFire(u32 slot) {
    s32 var_v0;

    var_v0 = 0x80000102;
    if (slot < 0x10U) {
        D_00001D70.rapidFire[slot].uiMask = 0;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 282
s32 func_000011E4(void) {
    return 0x80000003;
}

s32 func_000011F0(void) {
    return 0x80000003;
}

s32 func_000011FC(void) {
    return 0x80000003;
}

s32 func_00001208(void) {
    return 0x80000003;
}

s32 func_00001214(void) {
    return 0x80000003;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/ctrl", func_00001544);
#endif

#if FW_VERSION == 271
s32 func_00001544(void) {
    s32 temp_s1;
    s32 var_a0;

    temp_s1 = sceKernelCpuSuspendIntr();
    if (D_00001D70.unk14 == 0) {
        var_a0 = D_00001D70.buttons & 0xFFFF0C06;
    } else {
        var_a0 = D_00001D70.buttons;
    }
    func_00000804(var_a0, (s32) D_00001D70.pad0[0xA28], (s32) D_00001D70.pad0[0xA29]);
    sceKernelSetEventFlag(D_00001D70.unk4, 1U);
    sceKernelCpuResumeIntr(temp_s1);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_000015C0(void) {
    D_00001D70.pad0[0x11] = 0;
    D_00001D70.pad0[0xE] = D_00001D70.pad0[0x8A];
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_000015C0(void) {
    D_00001D70.pad0[0x15] = 0;
    D_00001D70.unk10 = (s32) D_00001D70.pad0[0x8E];
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00001220(void) {
    func_00000804(M2C_VFIELD(&D_00001D70, s32, 0xA20) & 0xFFFF0C06, (s32) D_00001D70.pad0[0xA2C], (s32) D_00001D70.pad0[0xA2D]);
    sceKernelSetEventFlag(M2C_VFIELD(&D_00001D70, s32, 4), 1U);
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_00001220(void) {
    func_00000804(M2C_VFIELD(&D_00001D70, s32, 0xA1C) & 0xFFFF0C06, (s32) D_00001D70.pad0[0xA28], (s32) D_00001D70.pad0[0xA29]);
    sceKernelSetEventFlag(M2C_VFIELD(&D_00001D70, s32, 4), 1U);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00001270(void) {
    D_00001D70.unk14 &= ~2;
    D_00001D70.unk10 = D_00001D70.unk8A;
    return 0;
}
#endif

#if FW_VERSION <= 152
s32 func_00001298(SceCtrlData *data, s32 count, s32 mode) {
    u32 oldK1;
    SceCtrlBuf *buf;
    s32 intr;
    s32 writeIdx;
    s32 readIdx;
    s32 avail;
    s32 ret;
    SceCtrlData *src;

    if (count <= 0 || count > 64) {
        return 0x80000104;
    }
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)data < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    if (k1IsUserMode()) {
        buf = (SceCtrlBuf *)&D_00001D70.userLatch;
    } else {
        buf = (SceCtrlBuf *)&D_00001D70.kernelLatch;
    }
    if (mode & 2) {
        ret = sceKernelWaitEventFlag(D_00001D70.unk4, 1, 1, NULL, NULL);
        if (ret < 0) {
            setK1(oldK1);
            return ret;
        }
        intr = sceKernelCpuSuspendIntr();
        sceKernelClearEventFlag(D_00001D70.unk4, ~1);
#if FW_VERSION == 152
        writeIdx = buf->writeIdx;
        readIdx = buf->readIdx;
        avail = writeIdx - readIdx;
        if (avail < 0) {
            avail += 64;
        }
        buf->readIdx = writeIdx;
        if (count < avail) {
            readIdx = writeIdx - count;
            if (readIdx < 0) {
                readIdx += 64;
            }
            avail = count;
        }
    } else {
        intr = sceKernelCpuSuspendIntr();
        avail = 64;
        writeIdx = buf->writeIdx;
        if (count < 64) {
            readIdx = writeIdx - count;
            if (readIdx < 0) {
                readIdx += 64;
            }
            avail = count;
        } else {
            readIdx = writeIdx;
        }
    }
#else
        writeIdx = buf->writeIdx;
        readIdx = buf->readIdx;
        avail = writeIdx - readIdx;
        buf->readIdx = writeIdx;
        if (avail < 0) {
            avail += 64;
        }
        ret = (count < avail);
    } else {
        intr = sceKernelCpuSuspendIntr();
        avail = 64;
        writeIdx = buf->writeIdx;
        ret = (count < 64);
        readIdx = writeIdx;
    }
    if (ret) {
        readIdx = writeIdx - count;
        if (readIdx < 0) {
            readIdx += 64;
        }
        avail = count;
    }
#endif
    src = &buf->samples[readIdx];
    if (avail > 0) {
        s32 neg = mode & 1;
        SceCtrlData *dst = data;
        s32 limit = 64;
        s32 i = avail;
        do {
            u32 buttons;
            *dst = *src;
            buttons = dst->Buttons;
            if (neg) {
                buttons = ~buttons;
            }
            dst->Buttons = buttons;
            src++;
            readIdx++;
            if (readIdx == limit) {
                readIdx = 0;
                src = buf->samples;
            }
            dst++;
            i--;
        } while (__builtin_expect(i != 0, 0));
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return avail;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ctrl", func_00001298);
#endif

#if FW_VERSION >= 282
s32 func_00001548(void) {
    return 0x80000003;
}

s32 func_00001554(void) {
    return 0x80000003;
}

s32 func_00001560(void) {
    return 0x80000003;
}

s32 func_0000156C(void) {
    return 0x80000003;
}

s32 func_00001578(void) {
    return 0x80000003;
}

INCLUDE_ASM("nonmatchings/ctrl", func_00001584);
#endif

#if FW_VERSION == 282 || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/ctrl", func_00001600);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
s32 func_00001600(void) {
    D_00001D70.pad0[0x11] = 0;
    D_00001D70.pad0[0xE] = D_00001D70.pad0[0x8A];
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ctrl", func_0000161C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/ctrl", D_00001A44);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001A48);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001A5C);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001A74);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001A90);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001AB0);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001AC8);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001AE0);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001AF8);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001B10);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001B24);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001B44);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001B4C);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001BEC);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001BFC);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001CF4);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D0C);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D10);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D28);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D2C);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D48);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D4C);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D50);

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D58);
#endif

INCLUDE_RODATA("nonmatchings/ctrl", D_00001D20);
