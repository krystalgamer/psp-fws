/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers -mext */
/* cflags[100]: -O2 -frename-registers -mulsw */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "power_decls.h"

/* pspK1PtrOk as a bool: user-mode callers get (p >> 31) ^ 1 */
static inline s32 powerK1PtrOk(const void *p) {
    if (!k1IsUserMode())
        return 1;
    return ((u32)p >> 31) ^ 1;
}

/* The request/resume-count readers access the switch state as volatile (base
   address kept in a register); its initialisation stores plainly. */
#define g_PowerSwitchV (*(volatile ScePowerSwitch *)&g_PowerSwitch)

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/power", scePowerInit);
#else
s32 scePowerInit(void) {
    u8 buf[0x200];

    _scePowerSwInit();
    _scePowerBatteryInit();
    if (sceIdStorageLookup(4, 0, buf, sizeof(buf)) < 0) {
        g_Power.isWlanSuppressChargingEnabled = 0;
        _scePowerBatterySetParam(0xD8, 0xD8);
    } else {
        g_Power.isWlanSuppressChargingEnabled = buf[0x19];
        _scePowerBatterySetParam(*(u16 *)&buf[0x1A], *(u16 *)&buf[0x1C]);
    }
    _scePowerFreqInit();
    _scePowerIdleInit();
    sceSysconSetAcSupplyCallback(_scePowerAcSupplyCallback, 0);
    sceSysconSetLowBatteryCallback(_scePowerLowBatteryCallback, 0);
    sceKernelRegisterSysEventHandler(&g_PowerSysEv);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", func_00000174);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", func_00000464);
#endif

#if FW_VERSION < 150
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
#else
INCLUDE_ASM("nonmatchings/power", _scePowerSysEventHandler);
#endif

#if FW_VERSION == 100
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

/* 1.00 returns SCE_ERROR_PRIV_REQUIRED even after registering */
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
INCLUDE_ASM("nonmatchings/power", scePowerRegisterCallback);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/power", scePowerUnregisterCallback);

INCLUDE_ASM("nonmatchings/power", scePowerSetCallbackMode);

INCLUDE_ASM("nonmatchings/power", scePowerGetCallbackMode);
#endif

#if FW_VERSION < 152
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
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/power", scePowerUnregitserCallback);
#endif

#if FW_VERSION == 100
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
            s32 arg = state | g_Power.powerCallbackCBs[i].delayedCallbacksAccumulatedOneOffArg | oneOff;
            s32 cnt = sceKernelGetCallbackCount(cbid);
            if (cnt == 0) {
                g_Power.powerCallbackCBs[i].delayedCallbacksAccumulatedOneOffArg = oneOff;
            } else if (cnt > 0) {
                g_Power.powerCallbackCBs[i].delayedCallbacksAccumulatedOneOffArg |= oneOff;
            }
            sceKernelNotifyCallback(cbid, arg);
        }
    }
    sceKernelCpuResumeIntr(intr);
}
#else
INCLUDE_ASM("nonmatchings/power", _scePowerNotifyCallback);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", func_00000994);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", func_00000A3C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/power", scePowerGetBacklightMaximum);
#endif

#if FW_VERSION < 250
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
#else
INCLUDE_ASM("nonmatchings/power", module_start);

INCLUDE_ASM("nonmatchings/power", module_reboot_before);
#endif

#if FW_VERSION < 250
s32 module_reboot_before(void) {
#if FW_VERSION >= 201
    scePowerSetClockFrequency(g_Power.pllClockInitialFrequency, g_Power.cpuClockInitialFrequency,
                              g_Power.busClockInitialFrequency);
#else
    scePowerSetClockFrequency(0xDE, 0xDE, 0x6F);
#endif
    sceKernelUnregisterSysEventHandler(&g_PowerSysEv);
    sceSysconSetAcSupplyCallback(0, 0);
    sceSysconSetLowBatteryCallback(0, 0);
    _scePowerIdleEnd();
    _scePowerFreqEnd();
    _scePowerBatteryEnd();
    func_0000250C();
    return 0;
}
#endif

#if FW_VERSION < 282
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
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 scePowerSetExclusiveWlan(s8 arg0) {
    D_00005889 = arg0;
    return 0;
}

s32 scePowerCheckWlanCondition(s32 arg0) {
    s32 var_a0;

    var_a0 = 0;
    if ((((u8) D_00005889 == 1) & (arg0 >= 0xDF)) || (((u8) D_00005889 == 2) & (arg0 >= 0x10B))) {
        var_a0 = 0x802B0300;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 282
s32 scePowerEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00005F00);
    sceSysconSetAcSupplyCallback(0, 0);
    sceSysconSetLowBatteryCallback(0, 0);
    func_00002E48();
    func_00003A98();
    func_00004BF8();
    func_0000250C();
    return 0;
}

s32 scePowerSetExclusiveWlan(s8 arg0) {
    D_0000614D = arg0;
    return 0;
}

s32 scePowerCheckWlanCondition(s32 arg0) {
    s32 var_a0;

    var_a0 = 0;
    if ((((u8) D_0000614D == 1) & (arg0 >= 0xDF)) || (((u8) D_0000614D == 2) & (arg0 >= 0x10B))) {
        var_a0 = 0x802B0300;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 scePowerWlanActivate(void) {
    g_Power.wlanActivity = 1;
    if (g_Power.isWlanSuppressChargingEnabled != 0) {
        scePowerBatteryForbidCharging();
    }
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/power", scePowerWlanActivate);
#endif

#if FW_VERSION == 100
s32 scePowerWlanActivate(void) {
    if (g_Power.isWlanSuppressChargingEnabled == 0) {

    } else {
        scePowerBatteryForbidCharging();
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 scePowerWlanDeactivate(void) {
    g_Power.wlanActivity = 0;
    if (g_Power.isWlanSuppressChargingEnabled != 0) {
        scePowerBatteryPermitCharging();
    }
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/power", scePowerWlanDeactivate);
#endif

#if FW_VERSION == 100
s32 scePowerWlanDeactivate(void) {
    if (g_Power.isWlanSuppressChargingEnabled == 0) {

    } else {
        scePowerBatteryPermitCharging();
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
u8 scePowerGetWlanActivity(void) {
    return g_Power.wlanActivity;
}
#endif

#if FW_VERSION == 103
u8 scePowerGetLedOffTiming(void) {
    return g_Power.ledOffTiming;
}

INCLUDE_ASM("nonmatchings/power", func_00000590);

INCLUDE_ASM("nonmatchings/power", func_000005D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
u8 scePowerGetWatchDog(void) {
    return D_00004FC6;
}

u8 scePowerGetWlanActivity(void) {
    return D_00004FC5;
}

u8 scePowerGetLedOffTiming(void) {
    return D_00004FC9;
}
#endif

#if FW_VERSION >= 282
u8 scePowerGetWatchDog(void) {
    return D_0000614A;
}

u8 scePowerGetWlanActivity(void) {
    return D_00006149;
}

u8 scePowerGetLedOffTiming(void) {
    return D_0000614E;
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

#if FW_VERSION >= 150
void _scePowerAcSupplyCallback(s32 enable, void *argp) {
    if (enable != 0) {
        _scePowerNotifyCallback(0, 0x1000, 0);
    } else {
        _scePowerNotifyCallback(0x1000, 0, 0);
    }
    scePowerBatteryUpdateInfo();
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/power", D_00005864);

INCLUDE_RODATA("nonmatchings/power", D_00005868);

INCLUDE_RODATA("nonmatchings/power", D_0000587C);

INCLUDE_RODATA("nonmatchings/power", D_00005894);

INCLUDE_RODATA("nonmatchings/power", D_000058B0);

INCLUDE_RODATA("nonmatchings/power", D_000058D0);

INCLUDE_RODATA("nonmatchings/power", D_000058E8);

INCLUDE_RODATA("nonmatchings/power", D_00005900);

INCLUDE_RODATA("nonmatchings/power", D_00005914);

INCLUDE_RODATA("nonmatchings/power", D_00005928);

INCLUDE_RODATA("nonmatchings/power", D_0000593C);

INCLUDE_RODATA("nonmatchings/power", D_00005954);

INCLUDE_RODATA("nonmatchings/power", D_00005968);

INCLUDE_RODATA("nonmatchings/power", D_0000597C);

INCLUDE_RODATA("nonmatchings/power", D_00005990);

INCLUDE_RODATA("nonmatchings/power", D_000059A8);

INCLUDE_RODATA("nonmatchings/power", D_000059BC);

INCLUDE_RODATA("nonmatchings/power", D_000059D4);

INCLUDE_RODATA("nonmatchings/power", D_000059E8);

INCLUDE_RODATA("nonmatchings/power", D_00005A08);

INCLUDE_RODATA("nonmatchings/power", D_00005A14);

INCLUDE_RODATA("nonmatchings/power", D_00005C04);

INCLUDE_RODATA("nonmatchings/power", D_00005C14);

INCLUDE_RODATA("nonmatchings/power", D_00005F5C);

INCLUDE_RODATA("nonmatchings/power", D_00005F60);

INCLUDE_RODATA("nonmatchings/power", D_00005F78);

INCLUDE_RODATA("nonmatchings/power", D_00005F84);

INCLUDE_RODATA("nonmatchings/power", D_00005F94);

INCLUDE_RODATA("nonmatchings/power", D_00005F98);

INCLUDE_RODATA("nonmatchings/power", D_00006004);

INCLUDE_RODATA("nonmatchings/power", D_00006010);

INCLUDE_RODATA("nonmatchings/power", D_00006014);

INCLUDE_RODATA("nonmatchings/power", D_00006024);

INCLUDE_RODATA("nonmatchings/power", D_00006034);

INCLUDE_RODATA("nonmatchings/power", D_00006038);

INCLUDE_RODATA("nonmatchings/power", D_0000603C);

INCLUDE_RODATA("nonmatchings/power", D_00006040);

INCLUDE_RODATA("nonmatchings/power", D_00006054);

INCLUDE_RODATA("nonmatchings/power", D_00006060);

INCLUDE_RODATA("nonmatchings/power", D_000060EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 scePowerVolatileMemLock(s32 mode, void **ppAddr, SceSize *pSize) {
    s32 intr;
    u32 oldK1;
    s32 status;

    oldK1 = shiftK1();
    if (!powerK1PtrOk(ppAddr) || !powerK1PtrOk(pSize)) {
        setK1(oldK1);
        return 0x80000023;
    }
    status = sceKernelWaitSema(g_PowerSwitch.volatileMemorySemaId, 1, NULL);
    if (ppAddr != NULL)
        *ppAddr = sceKernelGetMEeDramSaveAddr();
    if (pSize != NULL)
        *pSize = 0x400000;
    intr = sceKernelCpuSuspendIntr();
    sceKernelSetDdrMemoryProtection(sceKernelGetMEeDramSaveAddr(), 0x200000, 0xF);
    sceKernelSetDdrMemoryProtection(sceKernelGetAWeDramSaveAddr(), 0x200000, 0xF);
    g_PowerSwitch.unk1C = 1;
    sceKernelCpuResumeIntrWithSync(intr);
    setK1(oldK1);
    return status;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerVolatileMemLock);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 scePowerVolatileMemTryLock(s32 mode, void **ppAddr, SceSize *pSize) {
    s32 intr;
    u32 oldK1;
    s32 status;

    oldK1 = shiftK1();
    if (!powerK1PtrOk(ppAddr) || !powerK1PtrOk(pSize)) {
        setK1(oldK1);
        return 0x80000023;
    }
    status = sceKernelPollSema(g_PowerSwitch.volatileMemorySemaId, 1);
    if (status == 0) {
        if (ppAddr != NULL)
            *ppAddr = sceKernelGetMEeDramSaveAddr();
        if (pSize != NULL)
            *pSize = 0x400000;
        intr = sceKernelCpuSuspendIntr();
        sceKernelSetDdrMemoryProtection(sceKernelGetMEeDramSaveAddr(), 0x200000, 0xF);
        sceKernelSetDdrMemoryProtection(sceKernelGetAWeDramSaveAddr(), 0x200000, 0xF);
        g_PowerSwitch.unk1C = 1;
        sceKernelCpuResumeIntrWithSync(intr);
    } else if (status == 0x800201AD) {
        status = 0x802B0200;
    }
    setK1(oldK1);
    return status;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerVolatileMemTryLock);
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

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerWaitRequestCompletion);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 _scePowerOffThread(SceSize args, void *argp) {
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
        if (g_PowerSwitchV.curHardwarePowerSwitchRequest == 1 ||
            g_PowerSwitchV.curSoftwarePowerSwitchRequest == 1) {
            _scePowerSuspendOperation(0);
        } else if (g_PowerSwitchV.curHardwarePowerSwitchRequest == 2 ||
                   g_PowerSwitchV.curSoftwarePowerSwitchRequest == 2 ||
                   g_PowerSwitchV.curSoftwarePowerSwitchRequest == 3) {
            if (g_PowerSwitchV.curSoftwarePowerSwitchRequest == 3) {
                _scePowerSuspendOperation(2);
            } else {
                _scePowerSuspendOperation(1);
            }
            g_PowerSwitchV.curHardwarePowerSwitchRequest = 0;
            g_PowerSwitchV.curSoftwarePowerSwitchRequest = 0;
            _scePowerNotifyCallback(0, 0, 0x40000);
        }
        sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x20000);
        sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x40000);
        g_PowerSwitch.powerLockForUserShouldForceWait = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/power", _scePowerOffThread);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", func_00000C38);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
s32 func_00000D20(u16 val) {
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
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/power", func_00000D20);
#endif

INCLUDE_RODATA("nonmatchings/power", D_00005D60);

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/power", g_PowerHandler);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/power", D_00004CF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", func_00000F08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/power", func_00000CF4);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/power", _scePowerSuspendOperation);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", func_00000E18);

INCLUDE_ASM("nonmatchings/power", scePowerVolatileMemLock);

INCLUDE_ASM("nonmatchings/power", scePowerVolatileMemTryLock);

INCLUDE_ASM("nonmatchings/power", scePowerVolatileMemUnlock);

void scePower_driver_D6D016EF(s32 arg0) {
    func_000012B4(arg0, 0);
}

INCLUDE_ASM("nonmatchings/power", func_000012B4);

INCLUDE_ASM("nonmatchings/power", scePowerWaitRequestCompletion);

INCLUDE_ASM("nonmatchings/power", func_0000147C);

INCLUDE_ASM("nonmatchings/power", func_00001700);

INCLUDE_ASM("nonmatchings/power", func_00001754);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/power", func_00002464);

INCLUDE_ASM("nonmatchings/power", func_000025D8);
#else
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", _scePowerSwInit);
#endif

#if FW_VERSION == 100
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
    g_PowerSwitch.resumeCount = 0;
    g_PowerSwitch.eventId = sceKernelCreateEventFlag("ScePowerSw", 0x201, 0x50000, NULL);
    g_PowerSwitch.workerThreadId = sceKernelCreateThread("ScePowerMain", _scePowerOffThread, 4, 0x800, 1, NULL);
    sceKernelStartThread(g_PowerSwitch.workerThreadId, 0, NULL);
    sceSysconSetPowerSwitchCallback(_scePowerPowerSwCallback, NULL);
    sceSysconSetHoldSwitchCallback(_scePowerHoldSwCallback, NULL);
    sceKernelRegisterPowerHandlers(&g_PowerHandler);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", func_0000250C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0000250C(void) {
    sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x80000000U);
    sceKernelWaitThreadEnd(g_PowerSwitch.workerThreadId, NULL);
    sceKernelRegisterPowerHandlers(0);
    sceSysconSetPowerSwitchCallback(0, 0);
    sceSysconSetHoldSwitchCallback(0, 0);
    sceKernelDeleteSema(g_PowerSwitch.volatileMemorySemaId);
    sceKernelDeleteEventFlag(g_PowerSwitch.eventId);
    sceKernelSetDdrMemoryProtection(sceKernelGetMEeDramSaveAddr(), 0x200000, 0xF);
    sceKernelSetDdrMemoryProtection(sceKernelGetAWeDramSaveAddr(), 0x200000, 0xF);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000250C(void) {
    sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x80000000U);
    sceKernelWaitThreadEnd(g_PowerSwitch.workerThreadId, NULL);
    sceKernelRegisterPowerHandlers(0);
    sceSysconSetPowerSwitchCallback(0, 0);
    sceSysconSetHoldSwitchCallback(0, 0);
    sceKernelDeleteEventFlag(g_PowerSwitch.eventId);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 scePowerSetPowerSwMode(s32 arg0) {
    g_PowerSwitch.mode = arg0 & 3;
    return 0;
}

s32 scePowerGetPowerSwMode(void) {
    return g_PowerSwitch.mode;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/power", scePowerRebootStart);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 scePowerVolatileMemUnlock(void) {
    s32 ret;
    s32 intr;
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    sceKernelDcacheWritebackInvalidateRange(sceKernelGetMEeDramSaveAddr(), 0x200000);
    sceKernelDcacheWritebackInvalidateRange(sceKernelGetAWeDramSaveAddr(), 0x200000);
    intr = sceKernelCpuSuspendIntr();
    sceKernelSetDdrMemoryProtection(sceKernelGetMEeDramSaveAddr(), 0x200000, 0);
    sceKernelSetDdrMemoryProtection(sceKernelGetAWeDramSaveAddr(), 0x200000, 0);
    ret = sceKernelSignalSema(g_PowerSwitch.volatileMemorySemaId, 1);
    g_PowerSwitch.unk1C = 0;
    sceKernelCpuResumeIntrWithSync(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerVolatileMemUnlock);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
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

#if FW_VERSION >= 102 && FW_VERSION < 282
void scePower_D6D016EF(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    _scePowerLock(arg0, 1);
    setK1(temp_s0);
}

void scePower_driver_D6D016EF(s32 arg0) {
    _scePowerLock(arg0, 0);
}
#endif

#if FW_VERSION >= 282
s32 scePowerSetPowerSwMode(s32 arg0) {
    D_0000618C = arg0 & 3;
    return 0;
}

s32 scePowerGetPowerSwMode(void) {
    return D_0000618C;
}

s32 scePowerRebootStart(void) {
    s32 temp_s1;
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000012B4(0, 1);
    setK1(temp_s0);
    D_00006180.unk30 = 1;
    temp_s1 = sceKernelCpuSuspendIntr();
    sceKernelClearEventFlag(M2C_VFIELD(&D_00006180, s32, 0), 0xFFFEFFFFU);
    sceKernelSetEventFlag(M2C_VFIELD(&D_00006180, s32, 0), 0x40000U);
    sceKernelCpuResumeIntr(temp_s1);
    return 0;
}

void scePower_D6D016EF(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000012B4(arg0, 1);
    setK1(temp_s0);
}
#endif

#if FW_VERSION == 100
s32 scePower_CA3D34C1(s32 lockType) {
    s32 ret;
    u32 oldK1 = shiftK1();

    ret = _scePowerLock(lockType, 1);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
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
#endif

#if FW_VERSION >= 282
s32 scePower_CA3D34C1(s32 lockType) {
    s32 ret;
    u32 oldK1;
    s32 unlocked;

    ret = 0x80000107;
    if (lockType != 0) {
        goto end;
    }
    oldK1 = shiftK1Noreorder();
    unlocked = func_00002880(lockType, 1);
    setK1(oldK1);
    ret = unlocked;
end:
    return ret;
}
#endif

#if FW_VERSION == 100
s32 scePower_driver_CA3D34C1(s32 arg0) {
    return _scePowerLock(arg0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 scePower_driver_CA3D34C1(s32 arg0) {
    return _scePowerUnlock(arg0, 0);
}
#endif

#if FW_VERSION == 100
s32 scePowerUnlockForUser(s32 lockType) {
    s32 ret;
    u32 oldK1 = shiftK1();

    ret = _scePowerUnlock(lockType, 1);
    setK1(oldK1);
    return ret;
}

s32 scePowerUnlockForKernel(s32 lockType) {
    return _scePowerUnlock(lockType, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 scePowerIsRequest(void) {
    return (g_PowerSwitchV.curHardwarePowerSwitchRequest | g_PowerSwitchV.curSoftwarePowerSwitchRequest) != 0;
}
#endif

#if FW_VERSION < 201
s32 scePowerIsRequest(void) {
    return g_PowerSwitchV.curHardwarePowerSwitchRequest;
}
#endif

#if FW_VERSION < 282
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerRequestColdReset);
#endif

#if FW_VERSION < 282
s32 scePowerGetResumeCount(void) {
    return g_PowerSwitchV.resumeCount;
}

s32 scePowerSetWakeupCondition(s32 arg0) {
    g_PowerSwitch.wakeupCondition = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", _scePowerLock);

INCLUDE_ASM("nonmatchings/power", _scePowerUnlock);
#endif

#if FW_VERSION == 100
s32 _scePowerLock(s32 lockType, s32 isUserLock) {
    s32 intr;
    u32 forceWait;

    intr = sceKernelCpuSuspendIntr();
    forceWait = g_PowerSwitch.powerLockForUserShouldForceWait;
    if (forceWait == 0 && g_PowerSwitch.numPowerLocksUser == 0 && g_PowerSwitch.numPowerLocksKernel == 0) {
        sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x10000);
    }
    if (isUserLock) {
        g_PowerSwitch.numPowerLocksUser++;
        sceKernelCpuResumeIntr(intr);
        if (forceWait != 0) {
            return sceKernelWaitEventFlag(g_PowerSwitch.eventId, 0x40000, 1, NULL, NULL);
        }
        return 0;
    }
    g_PowerSwitch.numPowerLocksKernel++;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 _scePowerUnlock(s32 lockType, s32 isUserLock) {
    s32 intr;
    s32 count;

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
#endif

#if FW_VERSION < 282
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
#else
s32 scePower_driver_CA3D34C1(s32 arg0) {
    return func_00002880(arg0, 0);
}

s32 scePowerIsRequest(void) {
    return (D_00006180.unk28 | D_00006180.unk2C) != 0;
}

s32 scePowerCancelRequest(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    temp_s0 = D_00006180.unk28;
    D_00006180.unk28 = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return temp_s0;
}

s32 scePowerRequestStandby(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006180.unk0, 0x10U);
    setK1(temp_s0);
    return 0;
}

s32 scePowerRequestSuspend(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006180.unk0, 0x20U);
    setK1(temp_s0);
    return 0;
}

s32 scePowerRequestSuspendTouchAndGo(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006180.unk0, 0x40U);
    setK1(temp_s0);
    return 0;
}

INCLUDE_ASM("nonmatchings/power", scePowerRequestColdReset);

s32 scePowerGetResumeCount(void) {
    return D_00006180.unk3C;
}

s32 scePowerSetWakeupCondition(s32 arg0) {
    D_000061B8 = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/power", func_00002880);

void func_00002944(s32 arg0) {
    s32 var_a0;
    s32 var_a1;

    if (arg0 != 0) {
        sceKernelSetEventFlag(D_00006180.unk0, 1U);
        sceKernelClearEventFlag(D_00006180.unk0, -3U);
        var_a0 = 0;
        var_a1 = 0x80000000;
    } else {
        sceKernelSetEventFlag(D_00006180.unk0, 2U);
        sceKernelClearEventFlag(D_00006180.unk0, -2U);
        var_a0 = 0x80000000;
        var_a1 = 0;
    }
    _scePowerNotifyCallback(var_a0, var_a1, 0);
}
#endif

void _scePowerHoldSwCallback(s32 enable, void *argp) {
    if (enable != 0) {
        _scePowerNotifyCallback(0, 0x40000000, 0);
    } else {
        _scePowerNotifyCallback(0x40000000, 0, 0);
    }
}

#if FW_VERSION < 152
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
#endif

#if FW_VERSION == 100
void sceSuspendForKernel_B2C9640B(s32) __attribute__((noreturn));

void _scePowerResumePoint(ScePowerResumeInfo *arg) {
    s32 i;
    u8 *dst = (u8 *)&g_Resume.resumeInfo;
    u8 *src = (u8 *)arg;

    for (i = 0; i < arg->size; i++) {
        *dst++ = *src++;
    }
    g_Resume.resumeInfo.func = NULL;
    arg->func(g_Resume.pllOutSelect);
    memcpy((void *)0xBFC00000, g_Resume.hwResetVector, 0x1000);
    g_PowerSwitch.resumeCount++;
    sceSuspendForKernel_B2C9640B(1);
}
#elif FW_VERSION < 310
INCLUDE_ASM("nonmatchings/power", _scePowerResumePoint);
#endif

#if FW_VERSION < 282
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
#else
INCLUDE_ASM("nonmatchings/power", scePowerTick);
#endif

#if FW_VERSION < 282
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
#else
INCLUDE_ASM("nonmatchings/power", scePowerSetIdleCallback);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", _scePowerVblankInterrupt);
#else
INCLUDE_ASM("nonmatchings/power", func_00002C78);
#endif

#if FW_VERSION < 282
s32 _scePowerIdleInit(void) {
    memset(&g_PowerIdle, 0, 0x104);
    g_PowerIdle.curSystemTime = sceKernelGetSystemTimeLow();
    sceKernelRegisterSubIntrHandler(0x1E, 0x1A, &_scePowerVblankInterrupt, 0);
    sceKernelEnableSubIntr(0x1E, 0x1A);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/power", _scePowerIdleInit);
#endif

#if FW_VERSION < 282
s32 _scePowerIdleEnd(void) {
    sceKernelReleaseSubIntrHandler(0x1E, 0x1A);
    return 0;
}
#else
s32 func_00002E48(void) {
    sceKernelReleaseSubIntrHandler(0x1E, 0x1A);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 scePowerGetIdleTimer(u32 slot) {
    if (slot >= 8) {
        return 0x80000102;
    }
    return sceKernelGetSystemTimeLow() - g_PowerIdle.idleTimerCb[slot].baseTime;
}
#else
INCLUDE_ASM("nonmatchings/power", scePowerGetIdleTimer);
#endif

#if FW_VERSION < 282
s32 scePowerIdleTimerEnable(void) {
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/power", scePowerIdleTimerEnable);
#endif

#if FW_VERSION < 282
s32 scePowerIdleTimerDisable(void) {
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/power", scePowerIdleTimerDisable);
#endif

u32 GetGp(void) {
    u32 gp;

    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    return gp;
}

#if FW_VERSION == 100
s32 _scePowerFreqInit(void) {
    u32 fuse;

    memset(&g_PowerFreq, 0, sizeof(ScePowerFrequency));
    g_PowerFreq.scBusClockLowerLimit = 37;
    g_PowerFreq.scBusClockUpperLimit = 166;
    g_PowerFreq.scCpuClockLowerLimit = 1;
    g_PowerFreq.pllClockLowerLimit = 1;
    g_PowerFreq.scCpuClockUpperLimit = 333;
    g_PowerFreq.pllClockUpperLimit = 333;
    g_PowerFreq.cpuClockFrequencyInt = g_PowerFreq.pllClockFrequencyInt = 222;
    g_PowerFreq.busClockFrequencyInt = 111;
    g_PowerFreq.pllOutSelect = 3;
    g_PowerFreq.isTachyonMaxVoltage = 0;
    if (sceSysregGetTachyonVersion() < 0x140000) {
        g_PowerFreq.tachyonDefaultVoltage = 0x400;
        g_PowerFreq.tachyonMaxVoltage = 0;
    } else {
        fuse = sceSysregGetFuseConfig();
        g_PowerFreq.tachyonMaxVoltage = ~fuse & 0x700;
        g_PowerFreq.tachyonDefaultVoltage = 0xB00 - ((fuse & 0x3800) >> 3);
    }
    scePowerSetGeEdramRefreshMode(1);
    g_PowerFreq.semaId = sceKernelCreateSema("ScePowerClock", 1, 1, 1, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/power", _scePowerFreqInit);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", func_0000294C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", func_00002FA0);
#endif

#if FW_VERSION < 152
s32 scePowerSetCpuClockFrequency(s32 freq) {
    s32 intr;
    u32 oldK1;

    if (freq <= 0 || freq > g_PowerFreq.pllClockFrequencyInt) {
        return 0x800001FE;
    }
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (freq < g_PowerFreq.scCpuClockLowerLimit) {
        freq = g_PowerFreq.scCpuClockLowerLimit;
    } else if (freq > g_PowerFreq.scCpuClockUpperLimit) {
        freq = g_PowerFreq.scCpuClockUpperLimit;
    }
    sceClkcSetCpuFrequency(freq);
    g_PowerFreq.cpuClockFrequencyInt = sceClkcGetCpuFrequency();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 scePowerSetCpuClockFrequency(s32 freq) {
    s32 intr;
    u32 oldK1;

    if (freq <= 0 || freq > g_PowerFreq.pllClockFrequencyInt) {
        return 0x800001FE;
    }
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (freq < g_PowerFreq.scCpuClockLowerLimit) {
        freq = g_PowerFreq.scCpuClockLowerLimit;
    } else if (freq > g_PowerFreq.scCpuClockUpperLimit) {
        freq = g_PowerFreq.scCpuClockUpperLimit;
    }
    sceClkcSetCpuFrequency(freq);
    g_PowerFreq.cpuClockFrequencyFloat = sceClkcGetCpuFrequency();
    g_PowerFreq.cpuClockFrequencyInt = g_PowerFreq.cpuClockFrequencyFloat;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/power", scePowerSetCpuClockFrequency);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 scePowerSetBusClockFrequency(s32 freq) {
    s32 intr;
    s32 ret;
    u32 oldK1;
    s32 (**ops)(void);
    float busFreq;

    if (freq <= 0 || freq > g_PowerFreq.pllClockFrequencyInt / 2) {
        return 0x800001FE;
    }
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (freq < g_PowerFreq.scBusClockLowerLimit) {
        freq = g_PowerFreq.scBusClockLowerLimit;
    } else if (freq > g_PowerFreq.scBusClockUpperLimit) {
        freq = g_PowerFreq.scBusClockUpperLimit;
    }
    if (freq < g_PowerFreq.pllClockFrequencyInt / 4) {
        freq = g_PowerFreq.pllClockFrequencyInt / 4;
    }
    ret = sceClkcSetBusFrequency(freq);
    busFreq = sceClkcGetBusFrequency();
    g_PowerFreq.busClockFrequencyFloat = busFreq;
    g_PowerFreq.busClockFrequencyInt = busFreq;
    scePowerSetGeEdramRefreshMode(scePowerGetGeEdramRefreshMode());
    ops = (s32 (**)(void))sceKernelSm1ReferOperations();
    if (ops != NULL) {
        ops[11]();
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/power", scePowerSetBusClockFrequency);
#endif

#if FW_VERSION == 100
s32 scePowerSetBusClockFrequency(s32 freq) {
    s32 intr;
    s32 ret;
    u32 oldK1;
    s32 (**ops)(void);

    if (freq <= 0 || freq > g_PowerFreq.pllClockFrequencyInt / 2) {
        return 0x800001FE;
    }
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (freq < g_PowerFreq.scBusClockLowerLimit) {
        freq = g_PowerFreq.scBusClockLowerLimit;
    } else if (freq > g_PowerFreq.scBusClockUpperLimit) {
        freq = g_PowerFreq.scBusClockUpperLimit;
    }
    if (freq < g_PowerFreq.pllClockFrequencyInt / 4) {
        freq = g_PowerFreq.pllClockFrequencyInt / 4;
    }
    ret = sceClkcSetBusFrequency(freq);
    g_PowerFreq.busClockFrequencyInt = sceClkcGetBusFrequency();
    scePowerSetGeEdramRefreshMode(scePowerGetGeEdramRefreshMode());
    ops = (s32 (**)(void))sceKernelSm1ReferOperations();
    if (ops != NULL) {
        ops[11]();
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/power", D_00006244);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", func_000032EC);
#elif FW_VERSION == 100
s32 scePowerSetClockFrequency(s32 pllFreq, s32 cpuFreq, s32 busFreq) {
    u32 pllSelect;
    u32 oldK1;
    s32 ret;
    s32 intr;
    s32 param[2];
    s32 result;
    void *breakHandler;
    s32 (**ops)(void);

    if (pllFreq == -1) {
        pllFreq = g_PowerFreq.pllClockFrequencyInt;
    }
    if (cpuFreq == -1) {
        cpuFreq = g_PowerFreq.cpuClockFrequencyInt;
    }
    if (busFreq == -1) {
        busFreq = g_PowerFreq.busClockFrequencyInt;
    }
    if (pllFreq < 19 || pllFreq > 333 || cpuFreq < 1 || cpuFreq > 333 ||
        busFreq < 1 || busFreq > 167) {
        return 0x800001FE;
    }
    if (pllFreq < cpuFreq || pllFreq < busFreq * 2) {
        return 0x800001FE;
    }
    if (pllFreq < g_PowerFreq.pllClockLowerLimit) {
        pllFreq = g_PowerFreq.pllClockLowerLimit;
    } else if (pllFreq > g_PowerFreq.pllClockUpperLimit) {
        pllFreq = g_PowerFreq.pllClockUpperLimit;
    }
    if (cpuFreq < g_PowerFreq.scCpuClockLowerLimit) {
        cpuFreq = g_PowerFreq.scCpuClockLowerLimit;
    } else if (cpuFreq > g_PowerFreq.scCpuClockUpperLimit) {
        cpuFreq = g_PowerFreq.scCpuClockUpperLimit;
    }
    if (pllFreq < cpuFreq) {
        pllFreq = cpuFreq;
    }
    if (busFreq < g_PowerFreq.scBusClockLowerLimit) {
        busFreq = g_PowerFreq.scBusClockLowerLimit;
    } else if (busFreq > g_PowerFreq.scBusClockUpperLimit) {
        busFreq = g_PowerFreq.scBusClockUpperLimit;
    }
    if (pllFreq < busFreq * 2) {
        pllFreq = busFreq * 2;
    }
    if (pllFreq < 20) {
        pllFreq = 19;
        pllSelect = 8;
    } else if (pllFreq < 38) {
        pllFreq = 37;
        pllSelect = 0;
    } else if (pllFreq < 75) {
        pllFreq = 74;
        pllSelect = 9;
    } else if (pllFreq < 96) {
        pllFreq = 95;
        pllSelect = 10;
    } else if (pllFreq < 112) {
        pllFreq = 111;
        pllSelect = 11;
    } else if (pllFreq < 149) {
        pllFreq = 148;
        pllSelect = 1;
    } else if (pllFreq < 134) {
        pllFreq = 133;
        pllSelect = 12;
    } else if (pllFreq < 167) {
        pllFreq = 166;
        pllSelect = 13;
    } else if (pllFreq < 191) {
        pllFreq = 190;
        pllSelect = 2;
    } else if (pllFreq < 223) {
        pllFreq = 222;
        pllSelect = 3;
    } else if (pllFreq < 267) {
        pllFreq = 266;
        pllSelect = 4;
    } else {
        pllFreq = 333;
        pllSelect = 5;
    }

    oldK1 = shiftK1Noreorder();
    ret = sceKernelWaitSema(g_PowerFreq.semaId, 1, NULL);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    scePower_driver_CA3D34C1(0);
    if ((u32)g_PowerFreq.pllOutSelect != pllSelect) {
        param[0] = 8;
        param[1] = pllFreq;
        breakHandler = NULL;
        result = 0;
        ret = sceKernelSysEventDispatch(0x1000000, 0x1000000, "query", param, &result, 1, &breakHandler);
        if (ret < 0) {
            sceKernelSysEventDispatch(0x1000000, 0x1000001, "cancel", param, NULL, 0, NULL);
            scePowerUnlockForKernel(0);
            sceKernelSignalSema(g_PowerFreq.semaId, 1);
            setK1(oldK1);
            return ret;
        }
        if ((pllSelect == 4 || pllSelect == 5) && g_PowerFreq.isTachyonMaxVoltage == 0) {
            sceSysconCtrlTachyonVoltage((u16)g_PowerFreq.tachyonMaxVoltage);
            g_PowerFreq.isTachyonMaxVoltage = 1;
        }
        sceKernelSysEventDispatch(0x1000000, 0x1000002, "start", param, NULL, 0, NULL);
        intr = sceKernelCpuSuspendIntr();
        sceClkcSetCpuGear(511, 511);
        sceClkcSetBusGear(511, 511);
        sceKernelSysEventDispatch(0x1000000, 0x1000010, "phase0", param, NULL, 0, NULL);
        sceDdrChangePllClock(pllSelect);
        g_PowerFreq.pllOutSelect = pllSelect;
        g_PowerFreq.pllClockFrequencyInt = sceSysregPllGetFrequency();
        sceKernelSysEventDispatch(0x1000000, 0x1000011, "phase1", param, NULL, 0, NULL);
        sceKernelCpuResumeIntr(intr);
        sceKernelSysEventDispatch(0x1000000, 0x1000020, "end", param, NULL, 0, NULL);
        if ((pllSelect != 4 && pllSelect != 5) && g_PowerFreq.isTachyonMaxVoltage == 1) {
            sceSysconCtrlTachyonVoltage((u16)g_PowerFreq.tachyonDefaultVoltage);
            g_PowerFreq.isTachyonMaxVoltage = 0;
        }
    }
    if ((s32)(pllSelect / 2) == busFreq) {
        sceClkcSetBusGear(511, 511);
        g_PowerFreq.busClockFrequencyInt = sceClkcGetBusFrequency();
        scePowerSetGeEdramRefreshMode(scePowerGetGeEdramRefreshMode());
        ops = (s32 (**)(void))sceKernelSm1ReferOperations();
        if (ops != NULL) {
            ops[11]();
        }
    } else {
        scePowerSetBusClockFrequency(busFreq);
    }
    scePowerSetCpuClockFrequency(cpuFreq);
    scePowerUnlockForKernel(0);
    sceKernelSignalSema(g_PowerFreq.semaId, 1);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/power", scePowerSetClockFrequency);
#endif

#if FW_VERSION == 100
s32 scePowerSetGeEdramRefreshMode(s32 mode) {
    s32 intr;
    s32 a3 = 6;
    s32 a1 = 1;
    s32 a2 = 8;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    if (mode == 0) {
        s32 freq = D_0000B35C;
        if (freq >= 75) {
            a1 = (freq * 8000 - 75) / 1024;
            a2 = 1;
        } else if (freq >= 50) {
            a3 = 3;
            a2 = 2;
            a1 = (freq * 8000 - 75) / 512;
        } else if (freq >= 25) {
            a3 = 2;
            a2 = 3;
            a1 = (freq * 8000 - 75) / 342;
        } else {
            a3 = 1;
            a2 = 6;
            a1 = (freq * 8000 - 75) / 171;
        }
    }
    ret = sceGeEdramSetRefreshParam(mode, a1, a2, a3);
    sceKernelCpuResumeIntr(intr);
    if (ret < 0) {
        return ret;
    }
    D_0000B3A4 = mode;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/power", scePowerSetGeEdramRefreshMode);
#endif

s32 scePowerGetGeEdramRefreshMode(void) {
    return D_0000B3A4;
}

#if FW_VERSION < 282
s32 _scePowerFreqEnd(void) {
    sceKernelDeleteSema(g_PowerFreq.semaId);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 _scePowerFreqSuspend(void) {
    sceClkcGetCpuGear(&g_PowerFreq.clkcCpuGearNumerator, &g_PowerFreq.clkcCpuGearDenominator);
    sceClkcGetBusGear(&g_PowerFreq.clkcBusGearNumerator, &g_PowerFreq.clkcBusGearDenominator);
    g_PowerFreq.oldGeEdramRefreshMode = g_PowerFreq.geEdramRefreshMode;
    scePowerSetGeEdramRefreshMode(0);
    return 0;
}
#endif

#if FW_VERSION >= 310
s32 func_00003A98(void) {
    sceKernelDeleteMutex(D_0000B348);
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_00003A98(void) {
    sceKernelDeleteSema(D_0000B348);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/power", _scePowerFreqSuspend);
#else
s32 _scePowerFreqResume(s32 step) {
    if (step == 0) {
        sceClkcSetCpuGear(g_PowerFreq.clkcCpuGearNumerator, g_PowerFreq.clkcCpuGearDenominator);
        sceClkcSetBusGear(g_PowerFreq.clkcBusGearNumerator, g_PowerFreq.clkcBusGearDenominator);
    } else if (step == 1) {
        scePowerSetGeEdramRefreshMode(g_PowerFreq.oldGeEdramRefreshMode);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/power", _scePowerFreqResume);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/power", scePowerGetCurrentTachyonVoltage);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 scePowerGetTachyonVoltage(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) D_0000AABC;
    }
    if (arg1 != NULL) {
        *arg1 = (s32) D_0000AABE;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 scePowerGetTachyonVoltage(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) D_0000A1F8;
    }
    if (arg1 != NULL) {
        *arg1 = (s32) D_0000A1FA;
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 scePowerSetTachyonVoltage(s32 arg0, s32 arg1) {
    if (arg0 != -1) {
        D_0000AABC = (s16) arg0;
    }
    if (arg1 != -1) {
        D_0000AABE = (s16) arg1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 scePowerSetTachyonVoltage(s32 arg0, s32 arg1) {
    if (arg0 != -1) {
        D_0000A1F8 = (u16) arg0;
    }
    if (arg1 != -1) {
        D_0000A1FA = (u16) arg1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerGetCurrentDdrVoltage);

s32 scePowerGetDdrVoltage(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) D_0000AAC4;
    }
    if (arg1 != NULL) {
        *arg1 = (s32) D_0000AAC6;
    }
    return 0;
}

s32 scePowerSetDdrVoltage(s32 arg0, s32 arg1) {
    if (arg0 != -1) {
        D_0000AAC4 = (s16) arg0;
    }
    if (arg1 != -1) {
        D_0000AAC6 = (s16) arg1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/power", scePowerGetCurrentDdrStrength);

s32 scePowerGetDdrStrength(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) D_0000AACC;
    }
    if (arg1 != NULL) {
        *arg1 = (s32) D_0000AACE;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 scePowerGetTachyonVoltage(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) D_0000B380;
    }
    if (arg1 != NULL) {
        *arg1 = (s32) D_0000B382;
    }
    return 0;
}

s32 scePowerSetTachyonVoltage(s32 arg0, s32 arg1) {
    if (arg0 != -1) {
        D_0000B380 = (s16) arg0;
    }
    if (arg1 != -1) {
        D_0000B382 = (s16) arg1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/power", scePowerGetCurrentDdrVoltage);

s32 scePowerGetDdrVoltage(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) D_0000B388;
    }
    if (arg1 != NULL) {
        *arg1 = (s32) D_0000B38A;
    }
    return 0;
}

s32 scePowerSetDdrVoltage(s32 arg0, s32 arg1) {
    if (arg0 != -1) {
        D_0000B388 = (s16) arg0;
    }
    if (arg1 != -1) {
        D_0000B38A = (s16) arg1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/power", scePowerGetCurrentDdrStrength);

s32 scePowerGetDdrStrength(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) D_0000B390;
    }
    if (arg1 != NULL) {
        *arg1 = (s32) D_0000B392;
    }
    return 0;
}

s32 scePowerSetDdrStrength(s32 arg0, s32 arg1) {
    if (arg0 != -1) {
        D_0000B390 = (s16) arg0;
    }
    if (arg1 != -1) {
        D_0000B392 = (s16) arg1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 scePowerSetDdrStrength(s32 arg0, s32 arg1) {
    if (arg0 != -1) {
        D_0000AACC = (s16) arg0;
    }
    if (arg1 != -1) {
        D_0000AACE = (s16) arg1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 scePowerLimitScCpuClock(s32 lower, s32 upper) {
    g_PowerFreq.scCpuClockLowerLimit = lower;
    g_PowerFreq.scCpuClockUpperLimit = upper;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 scePowerLimitScCpuClock(s32 lower, s32 upper) {
    if (lower != -1) {
        D_0000B396 = (s16) lower;
    }
    if (upper != -1) {
        D_0000B398 = (s16) upper;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 scePowerLimitScCpuClock(s32 lower, s32 upper) {
    if (lower != -1) {
        D_0000A582 = (s16) lower;
    }
    if (upper != -1) {
        D_0000A584 = (s16) upper;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 scePowerLimitScBusClock(s32 lower, s32 upper) {
    g_PowerFreq.scBusClockLowerLimit = lower;
    g_PowerFreq.scBusClockUpperLimit = upper;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 scePowerLimitScBusClock(s32 lower, s32 upper) {
    if (lower != -1) {
        D_0000B39A = (s16) lower;
    }
    if (upper != -1) {
        D_0000B39C = (s16) upper;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 scePowerLimitScBusClock(s32 lower, s32 upper) {
    if (lower != -1) {
        D_0000A586 = (s16) lower;
    }
    if (upper != -1) {
        D_0000A588 = (s16) upper;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 scePowerLimitPllClock(s32 lower, s32 upper) {
    g_PowerFreq.pllClockLowerLimit = lower;
    g_PowerFreq.pllClockUpperLimit = upper;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 scePowerLimitPllClock(s32 lower, s32 upper) {
    if (lower != -1) {
        D_0000B39E = (s16) lower;
    }
    if (upper != -1) {
        D_0000B3A0 = (s16) upper;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 scePowerLimitPllClock(s32 lower, s32 upper) {
    if (lower != -1) {
        D_0000A58A = (s16) lower;
    }
    if (upper != -1) {
        D_0000A58C = (s16) upper;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 scePowerGetCpuClockFrequencyInt(void) {
    return D_00009450;
}

float scePowerGetCpuClockFrequencyFloat(void) {
    return g_PowerFreq.cpuClockFrequencyFloat;
}

s32 scePowerGetBusClockFrequencyInt(void) {
    return D_0000B35C;
}

float scePowerGetBusClockFrequencyFloat(void) {
    return g_PowerFreq.busClockFrequencyFloat;
}

INCLUDE_RODATA("nonmatchings/power", D_000040A0);

INCLUDE_RODATA("nonmatchings/power", D_000040A4);
#endif

#if FW_VERSION >= 350
s32 scePower_driver_F06B96D4(s32 arg0) {
    D_0000B7D4 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 scePowerGetCpuClockFrequency(void) {
    return D_0000AF94;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 scePowerGetCpuClockFrequencyInt(void) {
    return D_0000A1D0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
float scePowerGetCpuClockFrequencyFloat(void) {
    return g_PowerFreq.cpuClockFrequencyFloat;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerGetCpuClockFrequencyFloat);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 scePowerGetBusClockFrequencyInt(void) {
    return D_0000B35C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
float scePowerGetBusClockFrequencyFloat(void) {
    return g_PowerFreq.busClockFrequencyFloat;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerGetBusClockFrequencyFloat);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 scePowerGetPllClockFrequencyInt(void) {
    return D_0000A1CC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
float scePowerGetPllClockFrequencyFloat(void) {
    return g_PowerFreq.pllClockFrequencyFloat;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", scePowerGetPllClockFrequencyFloat);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", func_00003140);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/power", D_00004E08);

INCLUDE_RODATA("nonmatchings/power", D_00004E0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", _scePowerBatteryThread);

INCLUDE_ASM("nonmatchings/power", func_00003814);
#endif

#if FW_VERSION == 100
s32 scePowerGetCpuClockFrequency(void) {
    return g_PowerFreq.cpuClockFrequencyInt;
}

s32 scePowerGetBusClockFrequency(void) {
    return D_0000B35C;
}
#endif

#if FW_VERSION == 100
static inline void _scePowerClearBatteryInfo(void) {
    if (g_Battery.batteryAvailabilityStatus != 0) {
        g_Battery.batteryAvailabilityStatus = 0;
        g_Battery.batteryStatus = 0;
        g_Battery.batteryRemainingCapacity = -1;
        g_Battery.batteryLifePercentage = -1;
        g_Battery.batteryFullCapacity = -1;
        g_Battery.minimumFullCapacity = -1;
        g_Battery.limitTime = -1;
        g_Battery.batteryTemp = -1;
        g_Battery.batteryElec = -1;
        g_Battery.batteryVoltage = -1;
        _scePowerNotifyCallback(0x80, 0, 0);
    }
}

s32 _scePowerBatteryThread(SceSize args, void *argp) {
    u32 bits;
    u32 timeout;
    float innerTemp;
    u32 supplyStatus;
    u32 batStatus;
    s32 remCap;
    s32 fullCap;
    s32 limitTime;
    s32 temp;
    s32 elec;
    s32 volt;
    u32 waitMask = 0x40000300;
    s32 ret;

    g_Battery.isBatteryPollingSuspended = 0;
    g_Battery.workerThreadNextOp = 0;
    timeout = 0;

    while (1) {
        bits = 0;
        if (timeout == 0) {
            sceKernelPollEventFlag(g_Battery.batteryEventFlagId, waitMask | 0x80000000, 1, &bits);
            ret = 0;
        } else if (timeout == (u32)-1) {
            ret = sceKernelWaitEventFlag(g_Battery.batteryEventFlagId, waitMask | 0x80000000, 1, &bits, NULL);
        } else {
            ret = sceKernelWaitEventFlag(g_Battery.batteryEventFlagId, waitMask | 0x80000000, 1, &bits, &timeout);
        }

        if (ret < 0 && ret != (s32)0x800201A8) {
            break;
        }
        if ((s32)bits < 0) {
            break;
        }
        if (bits & 0x100) {
            sceSysconForbidChargeBattery();
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x100U);
            if (!(bits & 0x40000000)) {
                sceKernelDelayThread(1500000);
                continue;
            }
        }
        if (bits & 0x40000000) {
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x40000000U);
            waitMask = 0x60000100;
            g_Battery.isBatteryPollingSuspended = 1;
            timeout = (u32)-1;
            continue;
        }
        if (bits & 0x20000000) {
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x20000000U);
            waitMask = 0x40000300;
            g_Battery.workerThreadNextOp = 0;
            g_Battery.isBatteryPollingSuspended = 0;
            g_Battery.batteryAvailabilityStatus = 0;
            timeout = 0;
            continue;
        }
        if (bits & 0x200) {
            sceSysconPermitChargeBattery();
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200U);
            sceKernelDelayThread(1500000);
        }

        if (g_Battery.isBatteryPollingSuspended != 0) {
            continue;
        }

        timeout = 5000000;
        if (g_Battery.batteryAvailabilityStatus == 0) {
            if ((u32)(g_Battery.workerThreadNextOp - 3) < 8) {
                g_Battery.workerThreadNextOp = 0;
            }
        } else if (g_Battery.batteryAvailabilityStatus == 1) {
            timeout = 16000;
        } else if (g_Battery.batteryAvailabilityStatus == 2) {
            s32 full = g_Battery.batteryFullCapacity;
            s32 rem = g_Battery.batteryRemainingCapacity;
            s32 half = full / 2;
            s32 pct;

            if (rem <= half) {
                pct = (rem * 100) / full;
            } else {
                s32 top = (full * 90) / 100;
                if (top < g_Battery.minimumFullCapacity) {
                    top = (g_Battery.minimumFullCapacity * 95) / 100;
                }
                pct = ((rem - half) * 50) / (top - half) + 50;
            }
            if (pct > 100) {
                pct = 100;
            }
            if (g_Battery.batteryLifePercentage != pct) {
                g_Battery.batteryLifePercentage = pct;
                _scePowerNotifyCallback(0x7F, pct | 0x80, 0);
            } else {
                g_Battery.batteryLifePercentage = pct;
            }
        }

        switch (g_Battery.workerThreadNextOp) {
        case 0:
            if (g_Battery.innerTempStatus != 0) {
                g_Battery.workerThreadNextOp = 1;
            } else {
                g_Battery.workerThreadNextOp = 2;
                timeout = 0;
            }
            break;
        case 1:
            if (g_Battery.innerTempStatus != 0) {
                ret = sceSyscon_driver_9C4E3CA9(&innerTemp);
                if (ret == (s32)0x80250010) {
                    g_Battery.innerTempStatus = 0;
                } else if (ret >= 0) {
                    g_Battery.innerTemp = innerTemp;
                }
            }
            g_Battery.workerThreadNextOp = 2;
            break;
        case 2:
            ret = sceSysconGetPowerSupplyStatus(&supplyStatus);
            if (ret < 0) {
                break;
            }
            g_Battery.powerSupplyStatus = supplyStatus;
            if (supplyStatus & 2) {
                if (g_Battery.batteryAvailabilityStatus == 0) {
                    g_Battery.batteryAvailabilityStatus = 1;
                    timeout = 16000;
                }
                g_Battery.workerThreadNextOp = 4;
            } else {
                _scePowerClearBatteryInfo();
                g_Battery.workerThreadNextOp = 0;
            }
            break;
        case 3:
            break;
        case 4:
            ret = sceSysconBatteryGetStatusCap(&batStatus, &remCap);
            if (ret < 0) {
                _scePowerClearBatteryInfo();
                break;
            }
            g_Battery.batteryRemainingCapacity = remCap;
            g_Battery.batteryStatus = batStatus;
            if ((u32)g_Battery.minimumFullCapacity < (u32)remCap) {
                g_Battery.minimumFullCapacity = remCap;
                if (g_Battery.powerSupplyStatus & 0x80) {
                    g_Battery.batteryRemainingCapacity = remCap - 1;
                }
            }
            g_Battery.workerThreadNextOp = 5;
            break;
        case 5:
            ret = sceSysconBatteryGetFullCap(&fullCap);
            if (ret < 0) {
                _scePowerClearBatteryInfo();
                break;
            }
            g_Battery.batteryFullCapacity = fullCap;
            g_Battery.workerThreadNextOp = 6;
            break;
        case 6:
            if (sceSysconIsAcSupplied() != 0) {
                g_Battery.workerThreadNextOp = 7;
                g_Battery.limitTime = 0;
                timeout = 0;
            } else {
                ret = sceSysconBatteryGetLimitTime(&limitTime);
                if (ret < 0) {
                    _scePowerClearBatteryInfo();
                    break;
                }
                g_Battery.limitTime = limitTime;
                g_Battery.workerThreadNextOp = 7;
            }
            break;
        case 7:
            ret = sceSysconBatteryGetTemp(&temp);
            if (ret < 0) {
                _scePowerClearBatteryInfo();
                break;
            }
            g_Battery.batteryTemp = temp;
            g_Battery.workerThreadNextOp = 8;
            break;
        case 8:
            ret = sceSysconBatteryGetElec(&elec);
            if (ret < 0) {
                _scePowerClearBatteryInfo();
                break;
            }
            g_Battery.batteryElec = elec;
            g_Battery.workerThreadNextOp = 9;
            break;
        case 9:
            ret = sceSysconBatteryGetVolt(&volt);
            if (ret < 0) {
                _scePowerClearBatteryInfo();
                break;
            }
            g_Battery.batteryVoltage = volt;
            if (g_Battery.batteryAvailabilityStatus == 1) {
                g_Battery.batteryAvailabilityStatus = 2;
            }
            g_Battery.workerThreadNextOp = 0;
            break;
        }
    }
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/power", _scePowerBatteryThread);
#endif

#if FW_VERSION == 100
s32 scePowerIsBatteryCharging(void) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (g_Battery.batteryAvailabilityStatus != 2) {
        ret = 0;
    } else if (sceSysconIsAcSupplied() == 0) {
        ret = 0;
    } else {
        ret = __builtin_allegrex_ext(g_Battery.powerSupplyStatus, 7, 1);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 scePowerGetCpuClockFrequency(void) {
    return D_0000B358;
}

INCLUDE_ASM("nonmatchings/power", scePowerGetCpuClockFrequencyFloat);

s32 scePowerGetBusClockFrequencyInt(void) {
    return D_0000B35C;
}

INCLUDE_ASM("nonmatchings/power", scePowerGetBusClockFrequencyFloat);

s32 scePowerGetPllClockFrequencyInt(void) {
    return D_0000B354;
}

INCLUDE_ASM("nonmatchings/power", scePowerGetPllClockFrequencyFloat);
#endif

#if FW_VERSION >= 300
s32 scePowerSetClockFrequency(s32 arg0, s32 arg1, s32 arg2) {
    if (D_0000B40C == 0) {

    } else {
        sceKernelDelayThread(0x03938700U);
    }
    return func_000032EC(arg0, arg1, arg2);
}

void scePower_driver_A4E93389(s32 arg0, s32 arg1, s32 arg2) {
    func_000032EC(arg0, arg1, arg2);
}

void scePower_driver_545A7F3C(s32 arg0, s32 arg1, s32 arg2) {
    func_000032EC(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 350
void scePower_driver_EBD177D6(s32 arg0, s32 arg1, s32 arg2) {
    func_000032EC(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/power", func_00004BF8);
#endif

#if FW_VERSION == 282
s32 scePowerSetClockFrequency(s32 arg0, s32 arg1, s32 arg2) {
    return func_000032EC(arg0, arg1, arg2);
}

void scePower_driver_A4E93389(s32 arg0, s32 arg1, s32 arg2) {
    func_000032EC(arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", func_00003DB8);

INCLUDE_ASM("nonmatchings/power", func_00003E3C);

INCLUDE_ASM("nonmatchings/power", func_00003F14);

INCLUDE_ASM("nonmatchings/power", func_00004548);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/power", scePowerBatteryForbidCharging);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
s32 scePowerBatteryPermitCharging(void) {
    s32 temp_s0;
    s32 temp_s2;
    u32 temp_v1;

    temp_s2 = sceKernelCpuSuspendIntr();
    temp_v1 = g_Battery.batteryForbidChargingNetCounter - 1;
    if ((s32) g_Battery.batteryForbidChargingNetCounter > 0) {
        g_Battery.batteryForbidChargingNetCounter = temp_v1;
        if (temp_v1 == 0) {
            sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x200U);
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, -0x101U);
        }
    }
    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x10000000U);
    sceKernelClearEventFlag(g_Battery.batteryEventFlagId, 0xEFFFFFFFU);
    sceKernelCpuResumeIntr(temp_s0);
    sceKernelCpuResumeIntr(temp_s2);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", scePowerBatteryPermitCharging);

INCLUDE_ASM("nonmatchings/power", scePowerBatteryEnableUsbCharging);

INCLUDE_ASM("nonmatchings/power", scePowerBatteryDisableUsbCharging);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryChargingStatus);
#endif

#if FW_VERSION < 201
s32 scePowerIsSuspendRequired(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    if (sceSysconIsAcSupplied() != 0) {
        ret = 0;
    } else {
        ret = scePowerGetBatteryRemainCapacity();
        if (ret < 0)
            ret = 0;
        else
            ret = (u32)ret < (u32)g_Battery.forceSuspendCapacity;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/power", scePowerIsSuspendRequired);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 scePowerGetBatteryRemainCapacity(void) {
    if (g_Battery.batteryAvailabilityStatus == 0) {
        return 0x802B0100;
    }
    if (g_Battery.batteryAvailabilityStatus == 1) {
        return 0x802B0101;
    }
    return g_Battery.batteryRemainingCapacity;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryRemainCapacity);
#endif

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryLifeTime);
#endif

#if FW_VERSION == 100
s32 scePowerGetBatteryRemainCapacity(void) {
    if (g_Battery.batteryAvailabilityStatus != 2) {
        return 0x802B0100;
    }
    return g_Battery.batteryRemainingCapacity;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
s32 scePowerGetBatteryElec(s32 *elec) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)elec < 0) {
        ret = 0x80000023;
    } else if (g_Battery.batteryAvailabilityStatus == 0) {
        ret = 0x802B0100;
    } else if (g_Battery.batteryAvailabilityStatus == 1) {
        ret = 0x802B0101;
    } else {
        *elec = g_Battery.batteryElec;
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryElec);
#endif

#if FW_VERSION == 100
s32 scePowerGetBatteryElec(s32 *elec) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)elec < 0) {
        ret = 0x80000023;
    } else if (g_Battery.batteryAvailabilityStatus != 2) {
        ret = 0x802B0100;
    } else {
        *elec = g_Battery.batteryElec;
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 271
s32 scePowerGetInnerTemp(float *temp) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)temp < 0) {
        ret = 0x80000023;
    } else if (g_Battery.innerTempStatus != 1) {
        ret = 0x802B0010;
    } else {
        *temp = g_Battery.innerTemp;
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/power", scePowerGetInnerTemp);
#endif

#if FW_VERSION == 102
s32 _scePowerBatteryInit(void) {
    char *name;
    SceUID thid;

    memset(&g_Battery, 0, sizeof(ScePowerBattery));
    name = "ScePowerBattery";
    g_Battery.innerTempStatus = -1;
    g_Battery.unk20 = -1;
    g_Battery.batteryEventFlagId = sceKernelCreateEventFlag(name, 1, 0, NULL);
    thid = sceKernelCreateThread(name, (s32)&_scePowerBatteryThread, 0x40, 0x400, 1, NULL);
    g_Battery.workerThreadId = thid;
    sceKernelStartThread(thid, 0, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 _scePowerBatteryInit(void) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;

    memset(&g_Battery, 0, 0x58);
    temp_v0 = "ScePowerBattery";
    g_Battery.innerTempStatus = -1;
    g_Battery.unk24 = -1;
    g_Battery.batteryEventFlagId = sceKernelCreateEventFlag(temp_v0, 1U, 0U, NULL);
    temp_v0_2 = sceKernelCreateThread(temp_v0, (s32) &_scePowerBatteryThread, 0x40, 0x400U, 1U, NULL);
    g_Battery.workerThreadId = temp_v0_2;
    sceKernelStartThread(temp_v0_2, 0U, NULL);
    return 0;
}
#endif

#if FW_VERSION == 271
s32 _scePowerBatteryInit(void) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;

    memset(&g_Battery, 0, 0x58);
    temp_v0 = "ScePowerBattery";
    g_Battery.innerTempStatus = -1;
    g_Battery.unk24 = -1;
    g_Battery.batteryEventFlagId = sceKernelCreateEventFlag(temp_v0, 1U, 0U, NULL);
    temp_v0_2 = sceKernelCreateThread(temp_v0, (s32) &_scePowerBatteryThread, 0x40, 0x800U, 1U, NULL);
    g_Battery.workerThreadId = temp_v0_2;
    sceKernelStartThread(temp_v0_2, 0U, NULL);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 _scePowerBatteryInit(void) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;

    memset(&g_Battery, 0, 0x50);
    temp_v0 = "ScePowerBattery";
    g_Battery.innerTempStatus = -1;
    g_Battery.batteryEventFlagId = sceKernelCreateEventFlag(temp_v0, 1U, 0U, NULL);
    temp_v0_2 = sceKernelCreateThread(temp_v0, (s32) &_scePowerBatteryThread, 0x40, 0x400U, 1U, NULL);
    g_Battery.workerThreadId = temp_v0_2;
    sceKernelStartThread(temp_v0_2, 0U, NULL);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 _scePowerBatteryEnd(void) {
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x80000000U);
    sceKernelWaitThreadEnd(g_Battery.workerThreadId, NULL);
    sceKernelDeleteThread(g_Battery.workerThreadId);
    sceKernelDeleteEventFlag(g_Battery.batteryEventFlagId);
    return 0;
}

s32 _scePowerBatterySetParam(s32 arg0, s32 arg1) {
    g_Battery.forceSuspendCapacity = arg0;
    g_Battery.lowBatteryCapacity = arg1;
    return 0;
}

s32 _scePowerBatterySuspend(void) {
    s32 intr;
    u32 flags;

    intr = sceKernelCpuSuspendIntr();
    flags = 0x40000000;
    if (g_Battery.batteryForbidChargingNetCounter != 0) {
        flags |= 0x200;
    }
    sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x20000000);
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, flags);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 _scePowerBatteryIsBusy(void) {
    return g_Battery.isBatteryPollingSuspended == 0;
}
#endif

#if FW_VERSION == 102
s32 _scePowerBatteryResume(void) {
    s32 intr;
    u32 flags;

    intr = sceKernelCpuSuspendIntr();
    flags = 0x20000000;
    if (g_Battery.batteryForbidChargingNetCounter != 0) {
        flags |= 0x100;
    }
    g_Battery.unk20 = -1;
    g_Battery.isBatteryPollingSuspended = 0;
    sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200);
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, flags);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", _scePowerBatteryResume);

s32 scePowerBatteryUpdateInfo(void) {
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x10000000U);
    sceKernelClearEventFlag(g_Battery.batteryEventFlagId, 0xEFFFFFFFU);
    sceKernelCpuResumeIntr(temp_s1);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 _scePowerBatteryResume(void) {
    s32 intr;
    u32 flags;

    intr = sceKernelCpuSuspendIntr();
    flags = 0x20000000;
    if (g_Battery.batteryForbidChargingNetCounter != 0) {
        flags |= 0x100;
    }
    g_Battery.isBatteryPollingSuspended = 0;
    sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200);
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, flags);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 scePowerGetForceSuspendCapacity(void) {
    return g_Battery.forceSuspendCapacity;
}

s32 scePowerGetLowBatteryCapacity(void) {
    return g_Battery.lowBatteryCapacity;
}
#endif

#if FW_VERSION >= 330
s32 func_00004B54(void) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;

    memset(&D_0000B3AC.unk0, 0, 0xC4);
    temp_v0 = "ScePowerBattery";
    M2C_VFIELD(&D_0000B3AC, s32, 0x20) = -1;
    M2C_VFIELD(&D_0000B3AC, s32, 0x2C) = -1;
    M2C_VFIELD(&D_0000B3AC, s32, 0x44) = -1;
    M2C_VFIELD(&D_0000B3AC, s32, 0x4C) = -1;
    D_0000B3AC.unk0 = sceKernelCreateEventFlag(temp_v0, 1U, 0U, NULL);
    temp_v0_2 = sceKernelCreateThread(temp_v0, (s32) &func_00003F14, 0x40, 0x800U, 0x100001U, NULL);
    D_0000B3AC.unk4 = temp_v0_2;
    sceKernelStartThread(temp_v0_2, 0U, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_00004B54(void) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;

    memset(&D_0000B3AC.unk0, 0, 0xC0);
    temp_v0 = "ScePowerBattery";
    M2C_VFIELD(&D_0000B3AC, s32, 0x48) = -1;
    D_0000B3AC.unk28 = -1;
    M2C_VFIELD(&D_0000B3AC, s32, 0x40) = -1;
    D_0000B3AC.unk0 = sceKernelCreateEventFlag(temp_v0, 1U, 0U, NULL);
    temp_v0_2 = sceKernelCreateThread(temp_v0, (s32) &func_00003F14, 0x40, 0x800U, 0x100001U, NULL);
    D_0000B3AC.unk4 = temp_v0_2;
    sceKernelStartThread(temp_v0_2, 0U, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 func_00004B54(void) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;

    memset(&D_0000B3AC.unk0, 0, 0xBC);
    temp_v0 = "ScePowerBattery";
    D_0000B3AC.unk28 = -1;
    D_0000B3AC.unk0 = sceKernelCreateEventFlag(temp_v0, 1U, 0U, NULL);
    temp_v0_2 = sceKernelCreateThread(temp_v0, (s32) &func_00003F14, 0x40, 0x800U, 0x100001U, NULL);
    D_0000B3AC.unk4 = temp_v0_2;
    sceKernelStartThread(temp_v0_2, 0U, NULL);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00004B54(void) {
    M2C_UNK *temp_v0;
    s32 temp_v0_2;

    memset(&D_0000B3AC, 0, 0xBC);
    temp_v0 = "ScePowerBattery";
    D_0000B3AC.unk28 = -1;
    D_0000B3AC.unk0 = sceKernelCreateEventFlag(temp_v0, 1U, 0U, NULL);
    temp_v0_2 = sceKernelCreateThread(temp_v0, (s32) &func_00003F14, 0x40, 0x800U, 1U, NULL);
    D_0000B3AC.unk4 = temp_v0_2;
    sceKernelStartThread(temp_v0_2, 0U, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00004BF8(void) {
    sceKernelSetEventFlag(D_0000B3AC.unk0, 0x80000000U);
    sceKernelWaitThreadEnd(D_0000B3AC.unk4, NULL);
    sceKernelDeleteThread(D_0000B3AC.unk4);
    sceKernelDeleteEventFlag(D_0000B3AC.unk0);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00004C50(s32 arg0, s32 arg1, s32 arg2) {
    D_0000B3AC.unk18 = arg2;
    D_0000B3AC.unk8 = arg0;
    D_0000B3AC.unkC = arg1;
    return 0;
}

s32 func_00004C6C(void) {
    return D_0000B3BC == 0;
}

INCLUDE_ASM("nonmatchings/power", func_00004C7C);

s32 scePowerBatteryUpdateInfo(void) {
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    sceKernelSetEventFlag(D_0000B3AC.unk0, 0x10000000U);
    sceKernelClearEventFlag(D_0000B3AC.unk0, 0xEFFFFFFFU);
    sceKernelCpuResumeIntr(temp_s1);
    return 0;
}

s32 scePowerGetForceSuspendCapacity(void) {
    return D_0000B3B4;
}

s32 scePowerGetLowBatteryCapacity(void) {
    return D_0000B3B8;
}

s32 scePower_driver_680860E3(void) {
    return D_0000B3C4;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/power", scePowerBatteryForbidCharging);
#endif

#if FW_VERSION < 103
s32 scePowerBatteryForbidCharging(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (g_Battery.batteryForbidChargingNetCounter == 0) {
        sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x100);
        sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200);
    }
    g_Battery.batteryForbidChargingNetCounter++;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 scePowerBatteryPermitCharging(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if ((s32)g_Battery.batteryForbidChargingNetCounter > 0) {
        if (--g_Battery.batteryForbidChargingNetCounter == 0) {
            sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x200);
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x100);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 scePowerBatteryPermitCharging(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (--g_Battery.batteryForbidChargingNetCounter == 0) {
        sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x200);
        sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x100);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

s32 scePowerIsPowerOnline(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = sceSysconIsAcSupplied();
    setK1(oldK1);
    return ret;
}

#if FW_VERSION >= 102
s32 scePowerIsBatteryExist(void) {
    return D_0000B3DC != 0;
}
#else
s32 scePowerIsBatteryExist(void) {
    return D_0000B3DC == 2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
s32 scePowerIsBatteryCharging(void) {
    s32 status = scePowerGetBatteryChargingStatus();

    if (status == 2)
        status = 0;
    return status;
}
#endif

#if FW_VERSION >= 151
s32 scePowerIsBatteryCharging(void) {
    s32 temp_v0;

    temp_v0 = scePowerGetBatteryChargingStatus();
    return ((temp_v0 ^ 2) == 0) ? 0 : temp_v0;
}
#endif

#if FW_VERSION < 282
s32 scePowerIsLowBattery(void) {
    s32 ret;
    u32 oldK1 = shiftK1();

    ret = 0;
    if (g_Battery.batteryAvailabilityStatus == 2) {
        ret = sceSysconIsLowBattery();
    }
    setK1(oldK1);
    return ret;
}
#else
s32 scePowerIsLowBattery(void) {
    u32 temp_s0;
    u32 var_a0;

    temp_s0 = shiftK1();
    var_a0 = 0;
    if (D_0000B3DC == 2) {
        var_a0 = sceSysconIsLowBattery();
    }
    setK1(temp_s0);
    return (s32) var_a0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 scePowerGetBatteryFullCapacity(void) {
    if (g_Battery.batteryAvailabilityStatus == 0) {
        return 0x802B0100;
    }
    if (g_Battery.batteryAvailabilityStatus == 1) {
        return 0x802B0101;
    }
    return g_Battery.batteryFullCapacity;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryFullCapacity);
#endif

#if FW_VERSION == 100
s32 scePowerGetBatteryFullCapacity(void) {
    if (g_Battery.batteryAvailabilityStatus != 2) {
        return 0x802B0100;
    }
    return g_Battery.batteryFullCapacity;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 scePowerGetBatteryLifePercent(void) {
    if (g_Battery.batteryAvailabilityStatus == 0) {
        return 0x802B0100;
    }
    if (g_Battery.batteryAvailabilityStatus == 1) {
        return 0x802B0101;
    }
    return g_Battery.batteryLifePercentage;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryLifePercent);
#endif

#if FW_VERSION == 100
s32 scePowerGetBatteryLifePercent(void) {
    if (g_Battery.batteryAvailabilityStatus != 2) {
        return 0x802B0100;
    }
    return g_Battery.batteryLifePercentage;
}
#endif

#if FW_VERSION == 102
s32 scePowerGetBatteryLifeTime(void) {
    s32 cap;

    cap = scePowerGetBatteryRemainCapacity();
    if (cap < 0) {
        return cap;
    }
    if ((u32)cap < (u32)g_Battery.forceSuspendCapacity) {
        return 0;
    }
    return g_Battery.limitTime;
}
#endif

#if FW_VERSION == 100
s32 scePowerGetBatteryLifeTime(void) {
    if (g_Battery.batteryAvailabilityStatus != 2) {
        return 0x802B0100;
    }
    return g_Battery.limitTime;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 scePowerGetBatteryTemp(void) {
    if (g_Battery.batteryAvailabilityStatus == 0) {
        return 0x802B0100;
    }
    if (g_Battery.batteryAvailabilityStatus == 1) {
        return 0x802B0101;
    }
    return g_Battery.batteryTemp;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryTemp);
#endif

#if FW_VERSION == 100
s32 scePowerGetBatteryTemp(void) {
    if (g_Battery.batteryAvailabilityStatus != 2) {
        return 0x802B0100;
    }
    return g_Battery.batteryTemp;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 scePowerGetBatteryVolt(void) {
    if (g_Battery.batteryAvailabilityStatus == 0) {
        return 0x802B0100;
    }
    if (g_Battery.batteryAvailabilityStatus == 1) {
        return 0x802B0101;
    }
    return g_Battery.batteryVoltage;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryVolt);
#endif

#if FW_VERSION == 100
s32 scePowerGetBatteryVolt(void) {
    if (g_Battery.batteryAvailabilityStatus != 2) {
        return 0x802B0100;
    }
    return g_Battery.batteryVoltage;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/power", scePowerGetBatteryChargeCycle);
#endif

#if FW_VERSION >= 282
s32 scePowerGetInnerTemp(float *temp) {
    return 0x802B0010;
}
#endif

#if FW_VERSION >= 330
s32 func_00005250(void) {
    M2C_VFIELD(&D_0000B3AC, s32, 0x20) = -1;
    sceKernelSetEventFlag(D_0000B3AC.unk0, 0x200U);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00004FE0(void) {
    D_0000B404 = 0;
    return 0;
}
#endif
