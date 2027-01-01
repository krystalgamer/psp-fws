/* cflags: -O2 -frename-registers -mulsw */
#include "common.h"
#include "k1.h"
#include "power_legacy_decls.h"

/* pspK1PtrOk as a bool: user-mode callers get (p >> 31) ^ 1 */
static inline s32 powerK1PtrOk(const void *p) {
    if (!k1IsUserMode())
        return 1;
    return ((u32)p >> 31) ^ 1;
}

/* The request/resume-count readers access the switch state as volatile (base
   address kept in a register); its initialisation stores plainly. */
#define g_PowerSwitchV (*(volatile ScePowerSwitch *)&g_PowerSwitch)

#if FW_VERSION >= 103
void func_00000590(s32);
void func_000005D4(s32);
#endif

s32 scePowerInit(void) {
    ScePowerLeaf leaf;
    u16 p0, p1;

    _scePowerSwInit();
    _scePowerBatteryInit();
    if (sceIdStorageLookup(4, 0, &leaf, sizeof(leaf)) < 0) {
        g_Power.isWlanSuppressChargingEnabled = 0;
        g_Power.backlightMaximumWlanActive = 0;
        p0 = 0xD8;
        p1 = 0xD8;
    } else {
        g_Power.isWlanSuppressChargingEnabled = leaf.isWlanSuppressChargingEnabled;
        g_Power.backlightMaximumWlanActive = leaf.backlightMaximumWlanActive;
#if FW_VERSION >= 103
        g_Power.ledOffTiming = leaf.ledOffTiming;
#endif
        p0 = leaf.forceSuspendCapacity;
        p1 = leaf.lowBatteryCapacity;
    }
    _scePowerBatterySetParam(p0, p1);
    _scePowerFreqInit();
    _scePowerIdleInit();
#if FW_VERSION >= 103
    sceSysconSetAcSupplyCallback(func_00000590, 0);
    sceSysconSetLowBatteryCallback(func_000005D4, 0);
#else
    sceSysconSetAcSupplyCallback(_scePowerAcSupplyCallback, 0);
    sceSysconSetLowBatteryCallback(_scePowerLowBatteryCallback, 0);
#endif
    sceKernelRegisterSysEventHandler(&g_PowerSysEv);
    return 0;
}

s32 _scePowerSysEventHandler(s32 eventId, char *eventName, void *param, s32 *result) {
    switch (eventId) {
    case 0x402:
        if (_scePowerBatteryIsBusy() != 0) {
            return 0x80000021;
        }
        break;
    case 0x400:
        _scePowerBatterySuspend();
        break;
    case 0x100000:
        _scePowerBatteryResume();
        break;
    }
    return 0;
}

/* a user-mode caller may only register callbacks created with attr bit 1 */
static inline u8 isCbAccessible(SceSysmemUidCB *cbCb) {
    s32 ok;

    if (k1IsUserMode()) {
        ok = 0;
        if (cbCb->attr & 2) {
            ok = 1;
        }
    } else {
        ok = 1;
    }
    return ok;
}

#if FW_VERSION < 103
/* 1.00/1.02 returns SCE_ERROR_PRIV_REQUIRED even after registering */
s32 scePowerRegisterCallback(s32 slot, SceUID cb) {
    SceSysmemUidCB *cbCb;
    s32 intr;
    u32 oldK1 = shiftK1Noreorder();

    if (slot < 0) {
        setK1(oldK1);
        return 0x80000102;
    }
    if (k1IsUserMode() && slot >= 16) {
        goto fail;
    }
    if (sceKernelGetThreadmanIdType(cb) != 8) {
        setK1(oldK1);
        return 0x80000100;
    }
    if (sceKernelGetUIDcontrolBlock(cb, &cbCb) != 0) {
        goto fail;
    }
    if (isCbAccessible(cbCb)) {
        intr = sceKernelCpuSuspendIntr();
        if (g_Power.powerCallbackCBs[slot].cbid < 0) {
            g_Power.powerCallbackCBs[slot].cbid = cb;
        }
        sceKernelCpuResumeIntr(intr);
    }
fail:
    setK1(oldK1);
    return 0x80000023;
}
#else
s32 scePowerRegisterCallback(s32 slot, SceUID cb) {
    SceSysmemUidCB *cbCb;
    s32 intr;
    u32 oldK1 = shiftK1Noreorder();

    if (slot < 0) {
        setK1(oldK1);
        return 0x80000102;
    }
    if (k1IsUserMode() && slot >= 16)
        goto fail;
    if (sceKernelGetThreadmanIdType(cb) != 8) {
        setK1(oldK1);
        return 0x80000100;
    }
    if (sceKernelGetUIDcontrolBlock(cb, &cbCb) != 0) {
    fail:
        setK1(oldK1);
        return 0x80000023;
    }
    if (!isCbAccessible(cbCb)) {
        setK1(oldK1);
        return 0x80000023;
    }
    intr = sceKernelCpuSuspendIntr();
    if (g_Power.powerCallbackCBs[slot].cbid < 0) {
        g_Power.powerCallbackCBs[slot].cbid = cb;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

s32 scePowerUnregitserCallback(s32 slot) {
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (slot < 0) {
        setK1(oldK1);
        return 0x80000102;
    }
    if (k1IsUserMode() && slot >= 16) {
        setK1(oldK1);
        return 0x80000023;
    }
    if (g_Power.powerCallbackCBs[slot].cbid >= 0)
        g_Power.powerCallbackCBs[slot].cbid = -1;
    setK1(oldK1);
    return 0;
}

void _scePowerNotifyCallback(s32 clear, s32 set, s32 oneOff)
{
    s32 intr = sceKernelCpuSuspendIntr();
    u32 state = g_Power.curPowerStateForCallbackArg;
    s32 i;

    state &= ~clear;
    state |= set;
    g_Power.curPowerStateForCallbackArg = state;
    for (i = 0; i < 32; i++) {
        SceUID cbid = g_Power.powerCallbackCBs[i].cbid;
        if (cbid >= 0) {
            s32 cnt = sceKernelGetCallbackCount(cbid);
            if (cnt >= 0) {
                if (cnt == 0) {
                    g_Power.powerCallbackCBs[i].delayedCallbacksAccumulatedOneOffArg = 0;
                }
                g_Power.powerCallbackCBs[i].delayedCallbacksAccumulatedOneOffArg |= oneOff;
                sceKernelNotifyCallback(cbid, state | g_Power.powerCallbackCBs[i].delayedCallbacksAccumulatedOneOffArg);
            }
        }
    }
    sceKernelCpuResumeIntr(intr);
}

s32 scePowerGetBacklightMaximum(void) {
    s32 max = scePowerIsPowerOnline() ? 4 : 3;
    if (g_Power.backlightMaximumWlanActive != 0 && g_Power.wlanActivity != 0) {
        if (max > g_Power.backlightMaximumWlanActive)
            max = g_Power.backlightMaximumWlanActive;
    }
    return max;
}

s32 module_start(void) {
    s32 i;
    ScePowerCallbackCB *cb;

    memset(&g_Power, 0, sizeof(ScePower));
    cb = g_Power.powerCallbackCBs;
    for (i = 0; i < 32; i++) {
        cb->cbid = -1;
        cb++;
    }
    scePowerInit();
    return 0;
}

s32 module_reboot_before(void) {
    scePowerSetClockFrequency(0xDE, 0xDE, 0x6F);
    sceKernelUnregisterSysEventHandler(&g_PowerSysEv);
    sceSysconSetAcSupplyCallback(0, 0);
    sceSysconSetLowBatteryCallback(0, 0);
    _scePowerIdleEnd();
    _scePowerFreqEnd();
    _scePowerBatteryEnd();
    func_0000250C();
    return 0;
}

s32 scePowerEnd(void) {
    sceKernelUnregisterSysEventHandler(&g_PowerSysEv);
    sceSysconSetAcSupplyCallback(0, 0);
    sceSysconSetLowBatteryCallback(0, 0);
    _scePowerIdleEnd();
    _scePowerFreqEnd();
    _scePowerBatteryEnd();
    func_0000250C();
    return 0;
}

s32 scePowerWlanActivate(void) {
    g_Power.wlanActivity = 1;
    if (g_Power.isWlanSuppressChargingEnabled != 0) {
        scePowerBatteryForbidCharging();
    }
    return 0;
}

s32 scePowerWlanDeactivate(void) {
    g_Power.wlanActivity = 0;
    if (g_Power.isWlanSuppressChargingEnabled != 0) {
        scePowerBatteryPermitCharging();
    }
    return 0;
}

u8 scePowerGetWlanActivity(void) {
    return g_Power.wlanActivity;
}

#if FW_VERSION >= 103
u8 scePowerGetLedOffTiming(void) {
    return g_Power.ledOffTiming;
}

void func_00000590(s32 arg0) {
    if (arg0 != 0) {
        _scePowerNotifyCallback(0, 0x1000, 0);
    } else {
        _scePowerNotifyCallback(0x1000, 0, 0);
    }
    scePowerBatteryUpdateInfo();
}

void func_000005D4(s32 arg0) {
    if (arg0 != 0) {
        _scePowerNotifyCallback(0, 0x100, 0);
    } else {
        _scePowerNotifyCallback(0x100, 0, 0);
    }
    scePowerBatteryUpdateInfo();
}
#endif

#if FW_VERSION < 103
void _scePowerAcSupplyCallback(s32 enable, void *argp) {
    if (enable != 0) {
        _scePowerNotifyCallback(0, 0x1000, 0);
    } else {
        _scePowerNotifyCallback(0x1000, 0, 0);
    }
}
#endif

#if FW_VERSION < 103
void _scePowerLowBatteryCallback(s32 enable, void *argp) {
    if (enable != 0) {
        _scePowerNotifyCallback(0, 0x100, 0);
    } else {
        _scePowerNotifyCallback(0x100, 0, 0);
    }
}
#endif

s32 scePowerWaitRequestCompletion(void) {
    u32 oldK1;
    s32 status;
    u32 flags;

    oldK1 = shiftK1();
    status = sceKernelPollEventFlag(g_PowerSwitch.eventId, 0xFFFFFFFF, 1, &flags);
    if (status < 0 && status != (s32)0x800201AF) {
        setK1(oldK1);
        return status;
    }
    if ((flags & 0x70) == 0) {
        setK1(oldK1);
        return 0;
    }
    if ((flags & 0x20000) == 0) {
        status = sceKernelWaitEventFlag(g_PowerSwitch.eventId, 0x20000, 1, &flags, NULL);
        if (status < 0) {
            setK1(oldK1);
            return status;
        }
    }
    status = sceKernelWaitEventFlag(g_PowerSwitch.eventId, 0x40000, 1, &flags, NULL);
    if (status < 0) {
        setK1(oldK1);
        return status;
    }
    setK1(oldK1);
    return 0;
}

u64 _sceSysconGetBaryonTimeStamp(void);

s32 _scePowerOffThread(SceSize args, void *argp) {
    void **ops;
    s32 mode;
    u32 outBits;
    u32 timeout;

    while (1) {
        sceKernelWaitEventFlag(g_PowerSwitch.eventId, 0x80000071, 1, &outBits, NULL);
        if (outBits & 0x80000000) {
            break;
        }
        if (outBits & 1) {
            timeout = 2000000;
            sceKernelWaitEventFlag(g_PowerSwitch.eventId, 0x80000072, 1, &outBits, &timeout);
            if (outBits & 0x80000000) {
                break;
            }
            if (g_PowerSwitch.mode & 1) {
                if (outBits & 2) {
                    _scePowerNotifyCallback(0, 0, 0x20000000);
                } else {
                    _scePowerNotifyCallback(0, 0, 0x10000000);
                }
            }
            if (g_PowerSwitch.mode & 2) {
                if (outBits & 2) {
                    g_PowerSwitchV.curHardwarePowerSwitchRequest = 2;
                } else {
                    g_PowerSwitchV.curHardwarePowerSwitchRequest = 1;
                }
            }
        }
        if (outBits & 0x10) {
            g_PowerSwitchV.curSoftwarePowerSwitchRequest = 1;
        } else if (outBits & 0x20) {
            g_PowerSwitchV.curSoftwarePowerSwitchRequest = 2;
        } else if (outBits & 0x40) {
            g_PowerSwitchV.curSoftwarePowerSwitchRequest = 3;
        } else if (g_PowerSwitchV.curHardwarePowerSwitchRequest == 0) {
            continue;
        }
        sceKernelWaitEventFlag(g_PowerSwitch.eventId, 0x80010000, 1, &outBits, NULL);
        if (outBits & 0x80000000) {
            break;
        }
        g_PowerSwitch.powerLockForUserShouldForceWait = 1;
        sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x40000);
        sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x20000);
        if (!g_PowerSwitch.isRebootPowerLockExist) {
        if (g_PowerSwitchV.curHardwarePowerSwitchRequest == 1 ||
            g_PowerSwitchV.curSoftwarePowerSwitchRequest == 1) {
            _scePowerSuspendOperation(0);
        } else if (g_PowerSwitchV.curHardwarePowerSwitchRequest == 2 ||
                   g_PowerSwitchV.curSoftwarePowerSwitchRequest == 2 ||
                   g_PowerSwitchV.curSoftwarePowerSwitchRequest == 3) {
            if (g_PowerSwitchV.curSoftwarePowerSwitchRequest == 3) {
                mode = 2;
            } else {
                ops = sceKernelSm1ReferOperations();
                if (ops != NULL && ((s32 (*)(void))ops[6])() < 4) {
                    mode = 3;
                } else if (_sceSysconGetBaryonTimeStamp() > 0x2EA94FBF29ULL) {
                    mode = 1;
                } else {
                    mode = 3;
                }
            }
            _scePowerSuspendOperation(mode);
            g_PowerSwitchV.curHardwarePowerSwitchRequest = 0;
            g_PowerSwitchV.curSoftwarePowerSwitchRequest = 0;
        }
        }
        sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x20000);
        sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x40000);
#if FW_VERSION < 103
        g_PowerSwitchV.powerLockForUserShouldForceWait = 0;
#endif
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/power_legacy", D_00005D60);

INCLUDE_RODATA("nonmatchings/power_legacy", g_PowerHandler);

void _scePowerResumePoint(ScePowerResumeInfo *arg);
void sceSuspendForKernel_B2C9640B(s32) __attribute__((noreturn));
s32 sceSuspendForKernel_67B59042(s32);
s32 sceKernelSysEventDispatch(s32, s32, const char *, void *, s32 *, s32, void *);
u64 sceKernelGetSystemTimeWide(void);
s32 sceKernelDispatchSuspendHandlers(s32);
s32 sceKernelDispatchResumeHandlers(s32);
void sceKernelDcacheWritebackAll(void);
s32 sceSysregPllGetOutSelect(void);
s32 sceDdrGetPowerDownCounter(void);
s32 sceDdrSetPowerDownCounter(s32);
s32 sceSysconWriteScratchPad(u32, void *, u32);
s32 sceSysconReadClock(u32 *);
s32 sceSysconPowerStandby(void);
s32 sceSysconPowerSuspend(u32);
s32 sceDisplayGetCurrentHcount(void);
s32 sceDisplayIsVblank(void);
s32 Kprintf(const char *, ...);
#if FW_VERSION >= 103
s32 sceSysconReadScratchPad(u32, void *, u32);
s32 sceSysconCtrlLED(s32, s32);
s32 sceKernelUtilsSha1Digest(const void *, u32, void *);
u64 sceSysregGetFuseId(void);
#endif

void func_0000373C(s32 cmd);    /* power_legacy_i2c.s */
s32 func_00003834(u8 *status); /* power_legacy_i2c.s */
s32 func_00001444(void);

s32 _scePowerSuspendOperation(s32 mode) {
    SceSysEventSuspendParam suspParam;
    SceSysEventResumeParam resParam;
#if FW_VERSION >= 103
    u8 key[8];
    u32 digest[5];
    u32 wakeupCond;
#else
    u32 wakeupCond;
    void *resumePtr;
#endif
    u32 pspClock;
    s32 queryRes;
    void *queryHdl;
    s32 phase1Res;
    SceSysEventHandler *phase1Hdl;
    s32 busyCount;
    s32 hcount;
#if FW_VERSION >= 103
    u32 resumePtr;
#endif
    s32 resPhase1Res;
    void *resPhase1Hdl;
    s32 intr;
#if FW_VERSION >= 103
    union {
        u64 value;
        u32 words[2];
    } fuseId;
#endif
    s32 ret;
    s32 i;

    __builtin_memset(&suspParam, 0, sizeof(suspParam));
    __builtin_memset(&resParam, 0, sizeof(resParam));
    suspParam.size = sizeof(suspParam);
    resParam.size = sizeof(resParam);
    wakeupCond = g_PowerSwitch.wakeupCondition;
    suspParam.pWakeupCond = &wakeupCond;

#if FW_VERSION >= 103
    if (mode == 0) {
        suspParam.mode = 0;
    } else if (mode == 1) {
        suspParam.mode = 1;
    } else {
        suspParam.mode = 1;
    }
    sceSysconReadClock(&pspClock);
#else
    if (mode == 0) {
        suspParam.mode = 0;
    } else {
        suspParam.mode = 1;
        resumePtr = (void *)_scePowerResumePoint;
        sceSysconWriteScratchPad(0xC, &resumePtr, 4);
        sceSysconReadClock(&pspClock);
    }
#endif

    intr = sceKernelCpuSuspendIntr();
    queryHdl = NULL;
    queryRes = 0;
    ret = sceKernelSysEventDispatch(0xFF00, 0x100, "query", &suspParam, &queryRes, 1, &queryHdl);
    if (ret < 0) {
        sceKernelSysEventDispatch(0xFF00, 0x101, "query", &suspParam, NULL, 0, NULL);
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    sceKernelSysEventDispatch(0xFF00, 0x102, "query", &suspParam, NULL, 0, NULL);
#if FW_VERSION >= 103
    sceKernelCpuResumeIntr(intr);

    for (i = 15; i >= 0; i--) {
        sceKernelSysEventDispatch(0xFF00, 0x200 + i, "phase2", &suspParam, NULL, 0, NULL);
    }
    if (mode == 0) {
        _scePowerNotifyCallback(0, 0x80000, 0);
    } else {
        _scePowerNotifyCallback(0, 0x10000, 0);
    }
    if (scePowerGetLedOffTiming() == 1) {
        sceSysconCtrlLED(2, 0);
    }
#else
    if (mode == 0) {
        _scePowerNotifyCallback(0, 0x80000, 0);
    } else {
        _scePowerNotifyCallback(0, 0x10000, 0);
    }
    sceKernelCpuResumeIntr(intr);

    sceKernelSysEventDispatch(0xFF00, 0x200, "phase2", &suspParam, NULL, 0, NULL);
#endif
    func_000016D8((u16)scePowerGetForceSuspendCapacity());

    intr = sceKernelCpuSuspendIntr();
    sceKernelSysEventDispatch(0xFF00, 0x400, "phase1", &suspParam, NULL, 0, NULL);
    busyCount = 0;
    while (1) {
        phase1Hdl = NULL;
        phase1Res = 0;
        sceKernelCpuResumeIntr(intr);
        sceKernelDelayThread(10000);
        sceKernelSysEventDispatch(0xFF00, 0x401, "phase1", &suspParam, NULL, 0, NULL);
        intr = sceKernelCpuSuspendIntr();
        ret = sceKernelSysEventDispatch(0xFF00, 0x402, "phase1", &suspParam, &phase1Res, 1, &phase1Hdl);
        if (ret < 0) {
            busyCount++;
            if (busyCount == 500) {
                busyCount = 0;
                if (phase1Hdl != NULL) {
                    Kprintf("%s Busy: 0x%08X, 0x%08X, %08X\n", phase1Hdl->name, ret, phase1Hdl, phase1Res);
                }
            }
#if FW_VERSION >= 103
        } else if (g_PowerSwitch.numPowerLocksKernel != 0) {
#else
        } else if (g_PowerSwitch.numPowerLocksKernel == 0) {
#endif
            busyCount++;
            if (busyCount == 500) {
                Kprintf("Kernel Power Lock\n");
                busyCount = 0;
            }
#if FW_VERSION >= 103
            ret = -1;
#endif
        }
        if (ret >= 0) {
            break;
        }
    }

    hcount = sceDisplayGetCurrentHcount();
    suspParam.suspendTime = sceKernelGetSystemTimeWide();
    sceKernelSysEventDispatch(0xFF00, 0x1000, "freeze", &suspParam, NULL, 0, NULL);
    if (mode == 0) {
        _scePowerOffCommon(1);
    } else {
        _scePowerOffCommon(0);
    }

    for (i = 15; i >= 0; i--) {
        sceKernelSysEventDispatch(0xFF00, 0x4000 + i, "phase0", &suspParam, NULL, 0, NULL);
    }

    sceKernelDcacheWritebackAll();
#if FW_VERSION >= 103
    /* the resume address is stored scrambled with a digest of the scratch pad key and the fuse id */
    resumePtr = (u32)_scePowerResumePoint;
    sceSysconReadScratchPad(0x10, key, sizeof(key));
    sceKernelUtilsSha1Digest(key, sizeof(key), digest);
    fuseId.value = sceSysregGetFuseId();
    digest[0] ^= fuseId.words[0];
    digest[1] ^= fuseId.words[1];
    sceKernelUtilsSha1Digest(digest, 0x14, digest);
    resumePtr ^= digest[0] ^ digest[1] ^ digest[2] ^ digest[3] ^ digest[4];
    sceSysconWriteScratchPad(0xC, &resumePtr, sizeof(resumePtr));
#endif
    g_Resume.pllOutSelect = sceSysregPllGetOutSelect();
    g_Resume.powerDownCounter = sceDdrGetPowerDownCounter();
    _scePowerFreqSuspend();

    __builtin_memcpy(g_Resume.scratchpad, (void *)0xA0010000, 0x4000);
    __builtin_memcpy(g_Resume.hwResetVector, (void *)0xBFC00000, 0x1000);

    sceKernelDispatchSuspendHandlers(0);
#if FW_VERSION >= 103
    g_PowerSwitchV.powerLockForUserShouldForceWait = 0;
#endif

    switch (mode) {
    case 0:
        sceSysconPowerStandby();
        while (1) {
        }
    case 1:
        ret = sceSuspendForKernel_67B59042(0);
        if (ret == 0) {
            sceSysconPowerSuspend(wakeupCond);
            while (1) {
            }
        }
        break;
    case 2:
        ret = sceSuspendForKernel_67B59042(0);
        if (ret == 0) {
            __builtin_memset(&g_Resume.resumeInfo, 0, sizeof(g_Resume.resumeInfo));
            g_Resume.resumeInfo.suspendClock = pspClock;
            g_Resume.resumeInfo.unk4[0] = 0;
            g_Resume.resumeInfo.unk4[1] = 0;
            g_Resume.resumeInfo.unk4[3] = 0;
            __builtin_memcpy((void *)0xBFC00000, g_Resume.hwResetVector, 0x1000);
            g_PowerSwitch.resumeCount++;
            sceSuspendForKernel_B2C9640B(1);
        }
        break;
    case 3:
        ret = sceSuspendForKernel_67B59042(0);
        if (ret == 0) {
            __builtin_memset(&g_Resume.resumeInfo, 0, sizeof(g_Resume.resumeInfo));
            g_Resume.resumeInfo.suspendClock = pspClock;
            g_Resume.resumeInfo.unk4[0] = 0;
            g_Resume.resumeInfo.unk4[1] = 0;
            g_Resume.resumeInfo.unk4[3] = 0;
            __builtin_memcpy((void *)0xBFC00000, g_Resume.hwResetVector, 0x1000);
            g_PowerSwitch.resumeCount++;
            func_00001444();
            sceSuspendForKernel_B2C9640B(1);
        }
        break;
    }

    sceKernelDispatchResumeHandlers(0);
    __builtin_memcpy((void *)0xA0010000, g_Resume.scratchpad, 0x4000);
    _scePowerFreqResume(0);
    sceDdrSetPowerDownCounter(g_Resume.powerDownCounter);

    resParam.pResumeInfo = &g_Resume.resumeInfo;
    resParam.suspendTime = suspParam.suspendTime;
    resParam.elapsedTime = (u64)(g_Resume.resumeInfo.suspendClock - pspClock) * 500000ULL;

    for (i = 0; i < 16; i++) {
        sceKernelSysEventDispatch(0xFF0000, 0x10000 + i, "phase0", &resParam, NULL, 0, NULL);
    }

    _scePowerFreqResume(1);
    sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x73);
    _scePowerNotifyCallback(0x10000, 0x20000, 0);
    scePowerTick(0);
    while (!sceDisplayIsVblank()) {
    }
    while (sceDisplayIsVblank()) {
    }
    while (sceDisplayGetCurrentHcount() < hcount) {
    }
    sceKernelSysEventDispatch(0xFF0000, 0x40000, "melt", &resParam, NULL, 0, NULL);
    sceKernelCpuResumeIntr(intr);

    func_000016D8((u16)scePowerGetLowBatteryCapacity());

    sceKernelSysEventDispatch(0xFF0000, 0x100000, "phase1", &resParam, NULL, 0, NULL);
    while (1) {
        resPhase1Hdl = NULL;
        resPhase1Res = 0;
        sceKernelSysEventDispatch(0xFF0000, 0x100001, "phase1", &resParam, NULL, 0, NULL);
        ret = sceKernelSysEventDispatch(0xFF0000, 0x100002, "phase1", &resParam, &resPhase1Res, 1, &resPhase1Hdl);
        if (ret >= 0) {
            break;
        }
        sceKernelDelayThread(5000);
    }

    sceKernelSysEventDispatch(0xFF0000, 0x400000, "completed", &resParam, NULL, 0, NULL);
    _scePowerNotifyCallback(0x20000, 0, 0x40000);
    return 0;
}

s32 _scePowerOffCommon(s32 arg0) {
    s32 i;

    sceGpioPortClear(0x2800001);
    for (i = 0; i < 6; i++) {
        if (i != 2 && i != 3) {
            sceSysregUartIoDisable(i);
        }
    }
    for (i = 0; i < 6; i++) {
        if (i != 0) {
            sceSysregSpiIoDisable(i);
        }
    }
    for (i = 0; i < 32; i++) {
        if (i == 3 || i == 4) {
            continue;
        }
        if (i != 7) {
            sceSysregGpioIoDisable(i);
        }
    }
    if (arg0 != 0) {
        sceSysregGpioIoDisable(7);
    }
    return 0;
}

/* baryon firmware up to this time stamp uses another command byte */
#define BARYON_OLD_STAMP 0x2EA9418E67ULL

s32 func_00001444(void) {
    u8 status[4];
    s32 cmd;

    cmd = _sceSysconGetBaryonTimeStamp() > BARYON_OLD_STAMP ? 0x20 : 0x80;
    func_0000373C(cmd);
    while (!(func_00003834(status) & 0x10)) {
    }
    func_0000373C(cmd | 0x10);
    return 0;
}

s32 _scePowerSwInit(void) {
    g_PowerSwitch.mode = 2;
    g_PowerSwitch.wakeupCondition = 8;
    g_PowerSwitch.eventId = 0;
    g_PowerSwitch.workerThreadId = 0;
    g_PowerSwitch.powerLockForUserShouldForceWait = 0;
    g_PowerSwitch.numPowerLocksUser = 0;
    g_PowerSwitch.numPowerLocksKernel = 0;
    g_PowerSwitch.curHardwarePowerSwitchRequest = 0;
    g_PowerSwitch.curSoftwarePowerSwitchRequest = 0;
    g_PowerSwitch.isRebootPowerLockExist = 0;
    g_PowerSwitch.resumeCount = 0;
    g_PowerSwitch.eventId = sceKernelCreateEventFlag("ScePowerSw", 0x201, 0x50000, NULL);
    g_PowerSwitch.workerThreadId = sceKernelCreateThread("ScePowerMain", _scePowerOffThread, 4, 0x800, 1, NULL);
    sceKernelStartThread(g_PowerSwitch.workerThreadId, 0, NULL);
    sceSysconSetPowerSwitchCallback(_scePowerPowerSwCallback, NULL);
    sceSysconSetHoldSwitchCallback(_scePowerHoldSwCallback, NULL);
    _scePowerLock(0, 0);
    sceKernelRegisterPowerHandlers(&g_PowerHandler);
    return 0;
}

s32 func_0000250C(void) {
    sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x80000000U);
    sceKernelWaitThreadEnd(g_PowerSwitch.workerThreadId, NULL);
    sceKernelRegisterPowerHandlers(0);
    sceSysconSetPowerSwitchCallback(0, 0);
    sceSysconSetHoldSwitchCallback(0, 0);
    sceKernelDeleteEventFlag(g_PowerSwitch.eventId);
    return 0;
}

s32 scePowerSetPowerSwMode(s32 arg0) {
    g_PowerSwitch.mode = arg0 & 3;
    return 0;
}

s32 scePowerGetPowerSwMode(void) {
    return g_PowerSwitch.mode;
}

#if FW_VERSION < 103
s32 scePowerRebootStart(void) {
    s32 intr;

    g_PowerSwitch.isRebootPowerLockExist = 1;
    scePowerWaitRequestCompletion();
    intr = sceKernelCpuSuspendIntr();
    sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x10000);
    sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x40000);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 103
s32 scePowerRebootStart(void) {
    s32 temp_s1;
    u32 temp_s0;

    temp_s0 = shiftK1();
    _scePowerLock(0, 1);
    setK1(temp_s0);
    g_PowerSwitch.isRebootPowerLockExist = 1;
    temp_s1 = sceKernelCpuSuspendIntr();
    sceKernelClearEventFlag(g_PowerSwitch.eventId, 0xFFFEFFFFU);
    sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x40000U);
    sceKernelCpuResumeIntr(temp_s1);
    return 0;
}
#endif

void scePower_D6D016EF(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    _scePowerLock(arg0, 1);
    setK1(temp_s0);
}

s32 scePower_driver_D6D016EF(s32 arg0) {
    return _scePowerLock(arg0, 0);
}

s32 scePower_CA3D34C1(s32 lockType) {
    s32 ret;
    u32 oldK1;
    s32 unlocked;

    ret = 0x80000107;
    if (lockType != 0) {
        goto end;
    }
    oldK1 = shiftK1Noreorder();
    unlocked = _scePowerUnlock(lockType, 1);
    setK1(oldK1);
    ret = unlocked;
end:
    return ret;
}

s32 scePower_driver_CA3D34C1(s32 arg0) {
    return _scePowerUnlock(arg0, 0);
}

s32 scePowerIsRequest(void) {
    return g_PowerSwitchV.curHardwarePowerSwitchRequest;
}

s32 scePowerCancelRequest(void) {
    s32 request;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    request = g_PowerSwitchV.curHardwarePowerSwitchRequest;
    g_PowerSwitchV.curHardwarePowerSwitchRequest = 0;
    sceKernelCpuResumeIntr(intr);
    return request;
}

s32 scePowerRequestStandby(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x10U);
    setK1(temp_s0);
    return 0;
}

s32 scePowerRequestSuspend(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x20U);
    setK1(temp_s0);
    return 0;
}

s32 scePowerRequestSuspendTouchAndGo(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x40U);
    setK1(temp_s0);
    return 0;
}

s32 scePowerGetResumeCount(void) {
    return g_PowerSwitchV.resumeCount;
}

s32 scePowerSetWakeupCondition(s32 arg0) {
    g_PowerSwitch.wakeupCondition = arg0;
    return 0;
}

s32 _scePowerLock(s32 lockType, s32 isUserLock) {
    s32 intr;
    u32 forceWait;
    s32 ret;

    if (lockType != 0)
        return 0x80000107;
    if (g_PowerSwitch.isRebootPowerLockExist != 0)
        return 0;
    intr = sceKernelCpuSuspendIntr();
    forceWait = g_PowerSwitch.powerLockForUserShouldForceWait;
    if (forceWait == 0 && g_PowerSwitch.numPowerLocksUser == 0 && g_PowerSwitch.numPowerLocksKernel == 0) {
        sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x10000);
    }
    if (isUserLock) {
        g_PowerSwitch.numPowerLocksUser++;
        sceKernelCpuResumeIntr(intr);
        if (forceWait != 0) {
            ret = sceKernelWaitEventFlag(g_PowerSwitch.eventId, 0x40000, 1, NULL, NULL);
        } else {
            ret = 0;
        }
    } else {
        g_PowerSwitch.numPowerLocksKernel++;
        sceKernelCpuResumeIntr(intr);
        ret = 0;
    }
    return ret;
}

s32 _scePowerUnlock(s32 lockType, s32 isUserLock) {
    s32 intr;
    s32 count;

    if (g_PowerSwitch.isRebootPowerLockExist != 0)
        return 0;
    intr = sceKernelCpuSuspendIntr();
    if (isUserLock) {
        count = g_PowerSwitch.numPowerLocksUser;
        if (count > 0) {
            g_PowerSwitch.numPowerLocksUser = --count;
        }
    } else {
        count = g_PowerSwitch.numPowerLocksKernel;
        if (count > 0) {
            g_PowerSwitch.numPowerLocksKernel = --count;
        }
    }
    if (g_PowerSwitch.powerLockForUserShouldForceWait == 0 && g_PowerSwitch.numPowerLocksUser == 0 && g_PowerSwitch.numPowerLocksKernel == 0) {
        sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x10000);
    }
    sceKernelCpuResumeIntr(intr);
    return count;
}

void _scePowerPowerSwCallback(s32 arg0) {
    s32 var_a0;
    s32 var_a1;

    if (arg0 != 0) {
        sceKernelSetEventFlag(g_PowerSwitch.eventId, 1U);
        sceKernelClearEventFlag(g_PowerSwitch.eventId, -3U);
        var_a0 = 0;
        var_a1 = 0x80000000;
    } else {
        sceKernelSetEventFlag(g_PowerSwitch.eventId, 2U);
        sceKernelClearEventFlag(g_PowerSwitch.eventId, -2U);
        var_a0 = 0x80000000;
        var_a1 = 0;
    }
    _scePowerNotifyCallback(var_a0, var_a1, 0);
}

void _scePowerHoldSwCallback(s32 enable, void *argp) {
    if (enable != 0) {
        _scePowerNotifyCallback(0, 0x40000000, 0);
    } else {
        _scePowerNotifyCallback(0x40000000, 0, 0);
    }
}

s32 func_000016D8(u16 val) {
    u8 param[8];
    s32 ret;

    ret = sceSysconReceiveSetParam(param);
    if (ret < 0) {
        return ret;
    }
    param[0] = val;
    param[1] = val >> 8;
    ret = sceSysconSendSetParam(param);
    if (ret >= 0) {
        return 0;
    }
    return ret;
}

void sceSuspendForKernel_B2C9640B(s32) __attribute__((noreturn));

static inline void copyResumeInfo(u8 *dst, const u8 *src, const s32 *size) {
    s32 i;

    for (i = 0; i < *size; i++) {
        *dst++ = *src++;
    }
}

void _scePowerResumePoint(ScePowerResumeInfo *arg) {
    copyResumeInfo((u8 *)&g_Resume.resumeInfo, (u8 *)arg, &arg->size);
    g_Resume.resumeInfo.func = NULL;
    arg->func(g_Resume.pllOutSelect);
    memcpy((void *)0xBFC00000, g_Resume.hwResetVector, 0x1000);
    g_PowerSwitch.resumeCount++;
    sceSuspendForKernel_B2C9640B(1);
}

s32 scePowerTick(s32 slots) {
    s32 i;

    if (slots == 0) {
        slots = -1;
    }
    for (i = 0; i < 8; i++) {
        if ((slots >> i) & 1) {
            if (g_PowerIdle.idleTimerCb[i].isResetted == 0) {
                g_PowerIdle.idleTimerCb[i].baseTime = g_PowerIdle.curSystemTime;
                g_PowerIdle.idleTimerCb[i].isResetted = 1;
            }
        }
    }
    return 0;
}

s32 scePowerSetIdleCallback(u32 slot, u32 attr, u32 dueTime, s32 (*callback)(s32, s32, void *), void *arg) {
    s32 intr;
    u32 now;

    if (slot >= 8) {
        return 0x80000102;
    }
    intr = sceKernelCpuSuspendIntr();
    if (callback != NULL && g_PowerIdle.idleTimerCb[slot].callback != NULL) {
        sceKernelCpuResumeIntr(intr);
        return 0x80000020;
    }
    g_PowerIdle.idleTimerCb[slot].attr = attr;
    now = sceKernelGetSystemTimeLow();
    g_PowerIdle.idleTimerCb[slot].isDueTimeReached = -1;
    g_PowerIdle.idleTimerCb[slot].baseTime = now;
    g_PowerIdle.idleTimerCb[slot].dueTime = dueTime;
    g_PowerIdle.idleTimerCb[slot].callback = callback;
    g_PowerIdle.idleTimerCb[slot].gp = (u32)&GetGp;
    g_PowerIdle.idleTimerCb[slot].callbackArg = arg;
    g_PowerIdle.idleTimerCb[slot].isResetted = 0;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

static inline u32 powerGetGp(void) {
    u32 gp;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    return gp;
}

static inline u32 powerSetGp(u32 gp) {
    u32 old;
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp));
    return old;
}

s32 _scePowerVblankInterrupt(s32 subIntNm, void *arg) {
    u32 curTime;
    s32 isAc;
    u32 oldGp;
    s32 i;

    curTime = sceKernelGetSystemTimeLow();
    g_PowerIdle.curSystemTime = curTime;
    isAc = sceSysconIsAcSupplied();
    oldGp = powerGetGp();
    for (i = 0; i < 8; i++) {
        if (g_PowerIdle.idleTimerCb[i].callback != NULL) {
            if (isAc && !(g_PowerIdle.idleTimerCb[i].attr & 0x100)) {
                g_PowerIdle.idleTimerCb[i].baseTime = curTime;
                g_PowerIdle.idleTimerCb[i].isResetted = 1;
            }
            if (g_PowerIdle.idleTimerCb[i].isResetted) {
                g_PowerIdle.idleTimerCb[i].isResetted = 0;
                if (g_PowerIdle.idleTimerCb[i].isDueTimeReached != 0) {
                    g_PowerIdle.idleTimerCb[i].isDueTimeReached = 0;
                    powerSetGp(g_PowerIdle.idleTimerCb[i].gp);
                    ((void (*)(s32, s32, void *))g_PowerIdle.idleTimerCb[i].callback)(i, 0, g_PowerIdle.idleTimerCb[i].callbackArg);
                }
            } else if (g_PowerIdle.idleTimerCb[i].isDueTimeReached != 1) {
                u32 elapsed = curTime - g_PowerIdle.idleTimerCb[i].baseTime;
                if (elapsed >= g_PowerIdle.idleTimerCb[i].dueTime) {
                    g_PowerIdle.idleTimerCb[i].isDueTimeReached = 1;
                    powerSetGp(g_PowerIdle.idleTimerCb[i].gp);
                    ((void (*)(s32, s32, void *))g_PowerIdle.idleTimerCb[i].callback)(i, elapsed, g_PowerIdle.idleTimerCb[i].callbackArg);
                }
            }
        }
    }
    powerSetGp(oldGp);
    return -1;
}

s32 _scePowerIdleInit(void) {
    memset(&g_PowerIdle, 0, 0x104);
    g_PowerIdle.curSystemTime = sceKernelGetSystemTimeLow();
    sceKernelRegisterSubIntrHandler(0x1E, 0x1A, &_scePowerVblankInterrupt, 0);
    sceKernelEnableSubIntr(0x1E, 0x1A);
    return 0;
}

s32 _scePowerIdleEnd(void) {
    sceKernelReleaseSubIntrHandler(0x1E, 0x1A);
    return 0;
}

s32 scePowerGetIdleTimer(u32 slot) {
    if (slot >= 8) {
        return 0x80000102;
    }
    return sceKernelGetSystemTimeLow() - g_PowerIdle.idleTimerCb[slot].baseTime;
}

s32 scePowerIdleTimerEnable(void) {
    return 0;
}

s32 scePowerIdleTimerDisable(void) {
    return 0;
}

u32 GetGp(void) {
    u32 gp;

    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    return gp;
}
