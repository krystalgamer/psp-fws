/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags[100,102,103,150]: -O2 -frename-registers -mulsw */
/* cflags: -O2 -frename-registers */
/* -mext in 1.51/1.52: isCbAccessible's (attr >> 1) & 1 is a compiler-made `ext` in scePowerRegisterCallback (0x358 in
   1.51, 0x378 in 1.52), as in threadman 1.51/1.52; 1.50 tests the bit with `andi` and a branch */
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

#if FW_VERSION == 103
void func_00000590(s32);
void func_000005D4(s32);
#endif
#if FW_VERSION >= 150 && FW_VERSION <= 152
void func_00000174(s32 isLowBattery);
#endif

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/power", scePowerInit);
#elif FW_VERSION >= 150
s32 scePowerInit(void) {
    ScePowerLeaf leaf;
    u16 p0, p1;
    s32 tachyonVoltage = -1;
    s32 ddrVoltage = -1;

    _scePowerSwInit();
    _scePowerBatteryInit();
    _scePowerFreqInit();
    if (sceIdStorageLookup(4, 0, &leaf, sizeof(leaf)) < 0) {
        g_Power.watchDog = 0;
        g_Power.isWlanSuppressChargingEnabled = 0;
        g_Power.backlightMaximumWlanActive = 0;
        g_Power.ledOffTiming = 0;
        p0 = 0x48;
        p1 = 0xD8;
#if FW_VERSION >= 152
        func_00000D20(0xD8);
#endif
    } else {
        g_Power.watchDog = leaf.watchDog & 0x7F;
        g_Power.isWlanSuppressChargingEnabled = leaf.isWlanSuppressChargingEnabled;
        g_Power.backlightMaximumWlanActive = leaf.backlightMaximumWlanActive;
        g_Power.ledOffTiming = leaf.ledOffTiming;
        p0 = leaf.forceSuspendCapacity;
        p1 = leaf.lowBatteryCapacity;
        if (leaf.tachyonVoltage < 0)
            tachyonVoltage = (leaf.tachyonVoltage & 0x7F) << 8;
        if (leaf.ddrVoltage < 0)
            ddrVoltage = (leaf.ddrVoltage & 0x7F) << 8;
    }
    _scePowerBatterySetParam(p0, p1);
    scePowerSetTachyonVoltage(tachyonVoltage, ddrVoltage);
    g_Power.isLowBattery = sceSysconIsLowBattery();
    if (g_Power.isLowBattery == 1)
        g_Power.curPowerStateForCallbackArg |= 0x100;
    if (sceSysconIsAcSupplied())
        g_Power.curPowerStateForCallbackArg |= 0x1000;
    _scePowerIdleInit();
    sceSysconSetAcSupplyCallback(_scePowerAcSupplyCallback, 0);
    sceSysconSetLowBatteryCallback(func_00000174, 0);
    sceKernelRegisterSysEventHandler(&g_PowerSysEv);
    return 0;
}
#elif FW_VERSION == 102 || FW_VERSION == 103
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
#else
s32 scePowerInit(void) {
    ScePowerLeaf leaf;

    _scePowerSwInit();
    _scePowerBatteryInit();
    if (sceIdStorageLookup(4, 0, &leaf, sizeof(leaf)) < 0) {
        g_Power.isWlanSuppressChargingEnabled = 0;
        _scePowerBatterySetParam(0xD8, 0xD8);
    } else {
        g_Power.isWlanSuppressChargingEnabled = leaf.isWlanSuppressChargingEnabled;
        _scePowerBatterySetParam(leaf.forceSuspendCapacity, leaf.lowBatteryCapacity);
    }
    _scePowerFreqInit();
    _scePowerIdleInit();
    sceSysconSetAcSupplyCallback(_scePowerAcSupplyCallback, 0);
    sceSysconSetLowBatteryCallback(_scePowerLowBatteryCallback, 0);
    sceKernelRegisterSysEventHandler(&g_PowerSysEv);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000174(s32 isLowBattery) {
    if (g_Power.isLowBattery != isLowBattery) {
        g_Power.isLowBattery = isLowBattery;
        if (isLowBattery != 0)
            _scePowerNotifyCallback(0, 0x100, 0);
        else
            _scePowerNotifyCallback(0x100, 0, 0);
        scePowerBatteryUpdateInfo();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _scePowerSysEventHandler(s32 eventId, char *eventName, void *param, s32 *result) {
    ScePowerResumeInfo *info;

    switch (eventId) {
    case 0x402:
        if (_scePowerBatteryIsBusy() != 0) {
            return 0x80000021;
        }
        break;
    case 0x400:
        _scePowerBatterySuspend();
        break;
    case 0x10009:
        info = ((SceSysEventResumeParam *)param)->pResumeInfo;
        if (info->wakeupFactor & 0x20)
            g_Power.curPowerStateForCallbackArg |= 0x100;
        else
            g_Power.curPowerStateForCallbackArg &= ~0x100;
        if (info->wakeupFactor & 1)
            g_Power.curPowerStateForCallbackArg |= 0x1000;
        else
            g_Power.curPowerStateForCallbackArg &= ~0x1000;
        func_00003140(info, &g_Power.curPowerStateForCallbackArg);
        break;
    case 0x100000:
        _scePowerBatteryResume();
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/power", _scePowerSysEventHandler);
#endif

#if FW_VERSION <= 152
/* a user-mode caller may only register callbacks created with attr bit 1 */
static inline u8 isCbAccessible(SceSysmemUidCB *cbCb) {
    s32 ok;

    if (k1IsUserMode()) {
#if FW_VERSION <= 150
        ok = 0;
        if (cbCb->attr & 2) {
            ok = 1;
        }
#else
        ok = (cbCb->attr >> 1) & 1;
#endif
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
#if FW_VERSION >= 152
    s32 ret;
#endif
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
#if FW_VERSION >= 152
    ret = 0x80000020;
    if (g_Power.powerCallbackCBs[slot].cbid < 0) {
        g_Power.powerCallbackCBs[slot].cbid = cb;
        ret = 0;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
#else
    if (g_Power.powerCallbackCBs[slot].cbid < 0) {
        g_Power.powerCallbackCBs[slot].cbid = cb;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
#endif
}
#endif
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

#if FW_VERSION == 152
s32 scePowerUnregitserCallback(s32 slot) {
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1Noreorder();
    if (slot < 0) {
        setK1(oldK1);
        return 0x80000102;
    }
    if (k1IsUserMode() && slot >= 16) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = 0x80000025;
    if (g_Power.powerCallbackCBs[slot].cbid >= 0) {
        g_Power.powerCallbackCBs[slot].cbid = -1;
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/power", _scePowerNotifyCallback);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", func_00000994);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power", func_00000A3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 scePowerGetBacklightMaximum(void) {
    s32 max = scePowerIsPowerOnline() ? 4 : 3;
    if (g_Power.backlightMaximumWlanActive != 0 && g_Power.wlanActivity != 0) {
        if (max > g_Power.backlightMaximumWlanActive)
            max = g_Power.backlightMaximumWlanActive;
    }
    return max;
}
#endif

#if FW_VERSION >= 201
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
#if FW_VERSION >= 102
        if (!g_PowerSwitch.isRebootPowerLockExist) {
#endif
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
#if FW_VERSION == 100
            _scePowerNotifyCallback(0, 0, 0x40000);
#endif
        }
#if FW_VERSION >= 102
        }
#endif
        sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x20000);
        sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x40000);
#if FW_VERSION == 102
        g_PowerSwitchV.powerLockForUserShouldForceWait = 0;
#elif FW_VERSION == 100
        g_PowerSwitch.powerLockForUserShouldForceWait = 0;
#endif
    }
    return 0;
}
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

#if FW_VERSION <= 152
INCLUDE_RODATA("nonmatchings/power", g_PowerHandler);
#endif

#if FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/power", D_00004CF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", func_00000F08);
#endif

#if FW_VERSION < 201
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
#if FW_VERSION >= 150
s32 sceSysconCtrlTachyonWDT(s32);
s32 sceDisplayGetAccumulatedHcount(void);
s32 sceDisplayAdjustAccumulatedHcount(s32);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* gives the volatile memory back: unmaps it for the user and signals its semaphore */
static inline s32 powerVolatileMemRelease(void) {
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

s32 _scePowerSuspendOperation(s32 mode) {
    SceSysEventSuspendParam suspParam;
    SceSysEventResumeParam resParam;
    u8 key[8];
    u32 digest[5];
    u32 wakeupCond;
    u32 pspClock;
    s32 queryRes;
    void *queryHdl;
    s32 phase1Res;
    SceSysEventHandler *phase1Hdl;
    u32 resumePtr;
    s32 resPhase1Res;
    void *resPhase1Hdl;
    s32 busyCount;
    s32 ledMode;
    s32 ledState;
    s32 tick;
    s32 watchDog;
    s32 hcount;
    s32 accHcount;
    s32 intr;
    union {
        u64 value;
        u32 words[2];
    } fuseId;
    s32 ret;
    s32 i;

    __builtin_memset(&suspParam, 0, sizeof(suspParam));
    __builtin_memset(&resParam, 0, sizeof(resParam));
    suspParam.size = sizeof(suspParam);
    resParam.size = sizeof(resParam);
    wakeupCond = g_PowerSwitch.wakeupCondition;
    suspParam.pWakeupCond = &wakeupCond;

    if (mode == 0) {
        suspParam.mode = 0;
    } else if (mode == 1) {
        suspParam.mode = 1;
    } else {
        suspParam.mode = 1;
    }
    sceSysconReadClock(&pspClock);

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
    sceKernelCpuResumeIntr(intr);

    for (i = 15; i >= 0; i--) {
        sceKernelSysEventDispatch(0xFF00, 0x200 + i, "phase2", &suspParam, NULL, 0, NULL);
    }
    if (mode == 0) {
        _scePowerNotifyCallback(0, 0x80000, 0);
    } else {
        _scePowerNotifyCallback(0, 0x10000, 0);
    }
#if FW_VERSION == 150
    ledMode = scePowerGetLedOffTiming();
    if (ledMode == 0) {
        ledMode = 3;
    }
#else
    /* the test result goes through the shared ret in 1.51/1.52 only */
    ret = scePowerGetLedOffTiming();
    ledMode = ret;
    ret = ret == 0;
    if (ret) {
        ledMode = 3;
    }
#endif
    if (ledMode == 1) {
        sceSysconCtrlLED(2, 0);
    }
#if FW_VERSION >= 152
    func_00000D20((u16)scePowerGetForceSuspendCapacity());
#else
    func_000016D8((u16)scePowerGetForceSuspendCapacity());
#endif

    intr = sceKernelCpuSuspendIntr();
    sceKernelSysEventDispatch(0xFF00, 0x400, "phase1", &suspParam, NULL, 0, NULL);
    busyCount = 0;
    ledState = 0;
    tick = 0;
    while (1) {
        phase1Hdl = NULL;
        phase1Res = 0;
        sceKernelCpuResumeIntr(intr);
        sceKernelDelayThread(10000);
        if (ledMode == 3) {
            /* blink the power LED while waiting, and arm the watchdog when it takes too long */
            watchDog = scePowerGetWatchDog();
            if (watchDog != 0 && watchDog < tick / 100) {
                sceSysconCtrlLED(2, 1);
                sceSysconCtrlTachyonWDT(5);
                ledMode = 2;
            }
            tick++;
            if ((mode == 0 && tick % 40 == 0) || (mode == 1 && tick % 15 == 0)) {
                ledState ^= 1;
                sceSysconCtrlLED(2, ledState);
            }
        }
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
        } else if (g_PowerSwitch.numPowerLocksKernel != 0) {
            busyCount++;
            if (busyCount == 500) {
                busyCount = 0;
                Kprintf("Kernel Power Lock\n");
            }
            ret = -1;
        } else if (g_PowerSwitchV.unk1C != 0) {
            busyCount++;
            if (busyCount == 500) {
                busyCount = 0;
                Kprintf("Volatile Memory Lock\n");
            }
            ret = -1;
        }
        if (ret >= 0) {
            break;
        }
    }

    hcount = sceDisplayGetCurrentHcount();
    accHcount = sceDisplayGetAccumulatedHcount();
    suspParam.suspendTime = sceKernelGetSystemTimeWide();
    sceKernelSysEventDispatch(0xFF00, 0x1000, "freeze", &suspParam, NULL, 0, NULL);
    if (ledMode == 3) {
        sceSysconCtrlLED(2, 1);
    }
    ret = scePowerVolatileMemTryLock(0, NULL, NULL);
    if (ret < 0) {
        while (1) {
        }
    }
    if (mode == 0) {
        _scePowerOffCommon(1);
    } else {
        _scePowerOffCommon(0);
    }

    for (i = 15; i >= 0; i--) {
        sceKernelSysEventDispatch(0xFF00, 0x4000 + i, "phase0", &suspParam, NULL, 0, NULL);
    }

    sceKernelDcacheWritebackAll();
    /* the resume code jumps through two instructions at a pseudo-random address, which depends on the digest of
       the scratch pad key and the fuse id; the address is stored scrambled with the same digest */
    sceSysconReadScratchPad(0x10, key, sizeof(key));
    sceKernelUtilsSha1Digest(key, sizeof(key), digest);
    fuseId.value = sceSysregGetFuseId();
    digest[0] ^= fuseId.words[0];
    digest[1] ^= fuseId.words[1];
    sceKernelUtilsSha1Digest(digest, 0x14, digest);
    /* rotates and mixes the time with the digest; the result is an 8-byte aligned address in 0x89000000..0x89FFFFF8 */
    resumePtr = __builtin_allegrex_rotr(sceKernelGetSystemTimeLow(), 4) ^ digest[0];
    resumePtr = __builtin_allegrex_rotr(resumePtr, 5) ^ digest[1];
    resumePtr = __builtin_allegrex_rotr(resumePtr, 7) ^ digest[3];
    resumePtr = (resumePtr & 0x00FFFFF8) | 0x89000000;
    g_Resume.savedCode[0] = *(u32 *)resumePtr;
    g_Resume.savedCode[1] = *(u32 *)(resumePtr + 4);
    *(u32 *)resumePtr = 0x0C000000 | __builtin_allegrex_ext((u32)_scePowerResumePoint, 2, 26); /* jal _scePowerResumePoint */
    *(u32 *)(resumePtr + 4) = 0; /* nop */
    resumePtr ^= digest[0] ^ digest[1] ^ digest[2] ^ digest[3] ^ digest[4];
    sceSysconWriteScratchPad(0xC, &resumePtr, sizeof(resumePtr));
    g_Resume.pllOutSelect = sceSysregPllGetOutSelect();
    g_Resume.powerDownCounter = sceDdrGetPowerDownCounter();
    _scePowerFreqSuspend();

    __builtin_memcpy(g_Resume.scratchpad, (void *)0xA0010000, 0x4000);
    __builtin_memcpy(g_Resume.hwResetVector, (void *)0xBFC00000, 0x1000);

    sceKernelDispatchSuspendHandlers(0);
    g_PowerSwitchV.powerLockForUserShouldForceWait = 0;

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
    powerVolatileMemRelease();
    sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x73);
    _scePowerNotifyCallback(0x10000, 0x20000, 0);
    scePowerTick(0);
    while (!sceDisplayIsVblank()) {
    }
    while (sceDisplayIsVblank()) {
    }
    while (sceDisplayGetCurrentHcount() < hcount) {
    }
    sceDisplayAdjustAccumulatedHcount(accHcount);
    sceKernelSysEventDispatch(0xFF0000, 0x40000, "melt", &resParam, NULL, 0, NULL);
    sceKernelCpuResumeIntr(intr);

#if FW_VERSION >= 152
    func_00000D20((u16)scePowerGetLowBatteryCapacity());
#else
    func_000016D8((u16)scePowerGetLowBatteryCapacity());
#endif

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
#endif

#if FW_VERSION < 150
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
#if FW_VERSION >= 102
    SceSysEventHandler *phase1Hdl;
    s32 busyCount;
    s32 hcount;
#else
    void *phase1Hdl;
#endif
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
#if FW_VERSION >= 102
    if (mode == 0) {
        _scePowerNotifyCallback(0, 0x80000, 0);
    } else {
        _scePowerNotifyCallback(0, 0x10000, 0);
    }
#endif
    sceKernelCpuResumeIntr(intr);

#if FW_VERSION >= 102
    sceKernelSysEventDispatch(0xFF00, 0x200, "phase2", &suspParam, NULL, 0, NULL);
#endif
#endif
    func_000016D8((u16)scePowerGetForceSuspendCapacity());

    intr = sceKernelCpuSuspendIntr();
    sceKernelSysEventDispatch(0xFF00, 0x400, "phase1", &suspParam, NULL, 0, NULL);
#if FW_VERSION >= 102
    busyCount = 0;
#endif
    while (1) {
        phase1Hdl = NULL;
        phase1Res = 0;
        sceKernelCpuResumeIntr(intr);
#if FW_VERSION >= 102
        sceKernelDelayThread(10000);
#else
        sceKernelDelayThread(16000);
#endif
        sceKernelSysEventDispatch(0xFF00, 0x401, "phase1", &suspParam, NULL, 0, NULL);
        intr = sceKernelCpuSuspendIntr();
        ret = sceKernelSysEventDispatch(0xFF00, 0x402, "phase1", &suspParam, &phase1Res, 1, &phase1Hdl);
#if FW_VERSION >= 102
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
#endif
        if (ret >= 0) {
            break;
        }
    }

#if FW_VERSION >= 102
    hcount = sceDisplayGetCurrentHcount();
#endif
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
#if FW_VERSION == 100
    sceKernelSysEventDispatch(0xFF0000, 0x40000, "melt", &resParam, NULL, 0, NULL);
    scePowerTick(0);
    sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x73);
#else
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
#endif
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
#if FW_VERSION >= 102
    _scePowerNotifyCallback(0x20000, 0, 0x40000);
#endif
    return 0;
}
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _scePowerSwInit(void) {
    s32 intr;

    g_PowerSwitch.mode = 2;
    g_PowerSwitch.wakeupCondition = 8;
    g_PowerSwitch.eventId = 0;
    g_PowerSwitch.volatileMemorySemaId = 0;
    g_PowerSwitch.workerThreadId = 0;
    g_PowerSwitch.powerLockForUserShouldForceWait = 0;
    g_PowerSwitch.numPowerLocksUser = 0;
    g_PowerSwitch.numPowerLocksKernel = 0;
    g_PowerSwitch.unk1C = 0;
    g_PowerSwitch.curHardwarePowerSwitchRequest = 0;
    g_PowerSwitch.curSoftwarePowerSwitchRequest = 0;
    g_PowerSwitch.isRebootPowerLockExist = 0;
    g_PowerSwitch.resumeCount = 0;
    g_PowerSwitch.eventId = sceKernelCreateEventFlag("ScePowerSw", 0x201, 0x50000, NULL);
    g_PowerSwitch.volatileMemorySemaId = sceKernelCreateSema("ScePowerVmem", 1, 0, 1, NULL);
    g_PowerSwitch.workerThreadId = sceKernelCreateThread("ScePowerMain", _scePowerOffThread, 4, 0x800, 1, NULL);
    sceKernelStartThread(g_PowerSwitch.workerThreadId, 0, NULL);
    sceSysconSetPowerSwitchCallback(_scePowerPowerSwCallback, NULL);
    sceSysconSetHoldSwitchCallback(_scePowerHoldSwCallback, NULL);
    intr = sceKernelCpuSuspendIntr();
    _scePowerLock(0, 0);
    g_PowerSwitch.numPowerLocksKernel += sceKernelRegisterPowerHandlers(&g_PowerHandler);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 scePowerVolatileMemUnlock(void) {
    return powerVolatileMemRelease();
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

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 scePower_driver_D6D016EF(s32 arg0) {
    return _scePowerLock(arg0, 0);
}
#else
void scePower_driver_D6D016EF(s32 arg0) {
    _scePowerLock(arg0, 0);
}
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _scePowerLock(s32 lockType, s32 isUserLock) {
    s32 intr;
    s32 ret;

    if (lockType != 0)
        return 0x80000107;
    if (g_PowerSwitch.isRebootPowerLockExist != 0)
        return 0;
    intr = sceKernelCpuSuspendIntr();
    if (g_PowerSwitch.numPowerLocksUser == 0 && g_PowerSwitch.numPowerLocksKernel == 0) {
        sceKernelClearEventFlag(g_PowerSwitch.eventId, ~0x10000);
    }
    if (isUserLock) {
        g_PowerSwitch.numPowerLocksUser++;
        sceKernelCpuResumeIntr(intr);
        if (g_PowerSwitch.powerLockForUserShouldForceWait != 0) {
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", _scePowerLock);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
    if (g_PowerSwitch.numPowerLocksUser == 0 && g_PowerSwitch.numPowerLocksKernel == 0) {
        sceKernelSetEventFlag(g_PowerSwitch.eventId, 0x10000);
    }
    sceKernelCpuResumeIntr(intr);
    return count;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power", _scePowerUnlock);
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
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

#if FW_VERSION < 201
void sceSuspendForKernel_B2C9640B(s32) __attribute__((noreturn));

void _scePowerResumePoint(ScePowerResumeInfo *arg) {
    s32 i;
    u8 *dst = (u8 *)&g_Resume.resumeInfo;
    u8 *src = (u8 *)arg;
#if FW_VERSION >= 150
    register u32 *ra asm("$31");
#endif

    for (i = 0; i < arg->size; i++) {
        *dst++ = *src++;
    }
    g_Resume.resumeInfo.func = NULL;
#if FW_VERSION >= 150
    /* undo the patch in front of the return address */
    ra[-2] = g_Resume.savedCode[0];
    ra[-1] = g_Resume.savedCode[1];
#endif
    arg->func(g_Resume.pllOutSelect);
    memcpy((void *)0xBFC00000, g_Resume.hwResetVector, 0x1000);
    g_PowerSwitch.resumeCount++;
    sceSuspendForKernel_B2C9640B(1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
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

#if FW_VERSION < 151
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
#elif FW_VERSION >= 151 && FW_VERSION < 282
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
