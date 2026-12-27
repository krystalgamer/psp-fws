/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "rtc_decls.h"

/* 1 if p is below 0x80000000 (user space); SCE compares the result with 0 */
#define IS_USER_ADDR(p) (((u32)(p) >> 31) ^ 1)

/* 2.70+: nonzero if the caller is a user and p is a kernel address */
#define K1_BAD_ADDR(p) ((-k1IsUserMode() & (u32)(p)) >> 31)

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v352);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v350);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v340);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v330);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v310);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/rtc", func_00000000_v300);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/rtc", alarmCallback);
#endif

#if FW_VERSION < 260
s32 sceRtcSynchronize(void) {
    pspTime date;
    u64 scratch;
    u64 baseTick;
    u32 clock;
    u64 tickOffset;
    u64 secureTickOffset;
    u64 secureBaseTick;
    u32 alarm;
    u64 alarmTick;
    u64 clockUs;
    s64 sysTime;
    s32 ret;
    s32 intr;

    sceSysconReadScratchPad(8, &g_rtc.clockAdjust, 4);

    ret = sceSysconReadScratchPad(0x10, &scratch, 8);
    if (ret < 0) {
        return ret;
    }
    if (scratch == 0) {
        u32 cpTime = sceKernelDipswCpTime();
        g_rtc.tickValid = 0;
        if (cpTime == 0) {
            return 0;
        }
        sceRtcSetTime_t(&date, cpTime);
        sceRtcGetTick(&date, &baseTick);
        sceRtcSetCurrentTick(&baseTick);
    } else {
        baseTick = (scratch & 0xFFFFFFFFFFULL) << 19;
    }

    ret = sceSysconReadClock(&clock);
    if (ret < 0) {
        return ret;
    }

    clockUs = (u64)clock * 500000ULL;
    sysTime = sceKernelGetSystemTimeWide();
    sceRtcTickAddMicroseconds(&tickOffset, &baseTick, clockUs);
    sceRtcTickAddMicroseconds(&tickOffset, &tickOffset, -sysTime);

    ret = sceSysconReadScratchPad(0x18, &scratch, 8);
    if (ret < 0) {
        return ret;
    }
    if (scratch == 0) {
        g_rtc.secureTickValid = 0;
        secureBaseTick = 0;
    } else {
        secureBaseTick = (scratch & 0xFFFFFFFFFFULL) << 19;
        g_rtc.secureTickValid = 1;
        sceRtcTickAddMicroseconds(&secureTickOffset, &secureBaseTick, clockUs);
        sceRtcTickAddMicroseconds(&secureTickOffset, &secureTickOffset, -sysTime);
    }

    ret = sceSysconReadAlarm(&alarm);
    if (ret < 0) {
        return ret;
    }
    if (alarm == 0xFFFFFFFFU) {
        alarmTick = 0;
    } else {
        sceRtcTickAddSeconds(&alarmTick, &baseTick, alarm >> 1);
        if (alarm & 1) {
            sceRtcTickAddMicroseconds(&alarmTick, &alarmTick, 500000);
        }
    }

    intr = sceKernelCpuSuspendIntr();
    g_rtc.alarmTick = alarmTick;
    g_rtc.clockUs = clockUs;
    g_rtc.sysTimeAtSync = sysTime;
    g_rtc.baseTick = baseTick;
    g_rtc.secureBaseTick = secureBaseTick;
    g_rtc.tickOffset = tickOffset;
    g_rtc.secureTickOffset = secureTickOffset;
    g_rtc.tickValid = 1;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcSynchronize);
#endif

#if FW_VERSION < 260
s32 sceRtcSetCurrentTick(const u64 *tick) {
    u8 pad[8];
    u8 securePad[8];
    u32 clock;
    s32 intr;
    s32 ret;
    u64 sysTime;
    u64 val;
    u32 oldK1;

    if (tick == NULL) {
        return 0x80000103;
    }
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)tick < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceKernelPowerLock(0);
    intr = sceKernelCpuSuspendIntr();
    sysTime = sceKernelGetSystemTimeWide();
    g_rtc.sysTimeAtSync = sysTime;
    g_rtc.tickOffset = *tick - sysTime;
    if (g_rtc.secureTickValid != 0) {
        g_rtc.secureBaseTick += g_rtc.clockUs;
    }
    g_rtc.clockUs = 0;
    g_rtc.baseTick = *tick;
    g_rtc.tickValid = 1;
    sceKernelCpuResumeIntr(intr);

    /* restart the syscon clock at 0 and keep the time it had counted */
    sceSysconReadClock(&clock);
    ret = sceSysconWriteClock(0);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        setK1(oldK1);
        return ret;
    }
    g_rtc.clockAdjust += clock;
    sceSysconWriteScratchPad(8, &g_rtc.clockAdjust, 4);

    ret = sceSysconReadScratchPad(0x10, pad, 8);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        setK1(oldK1);
        return ret;
    }
    val = *tick >> 19;
    pad[0] = val;
    pad[1] = val >> 8;
    pad[2] = val >> 16;
    pad[3] = val >> 24;
    pad[4] = val >> 32;
    ret = sceSysconWriteScratchPad(0x10, pad, 8);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        setK1(oldK1);
        return ret;
    }

    if (g_rtc.secureTickValid != 0) {
        ret = sceSysconReadScratchPad(0x18, securePad, 8);
        if (ret < 0) {
            sceKernelPowerUnlock(0);
            setK1(oldK1);
            return ret;
        }
        val = g_rtc.secureBaseTick >> 19;
        securePad[0] = val;
        securePad[1] = val >> 8;
        securePad[2] = val >> 16;
        securePad[3] = val >> 24;
        securePad[4] = val >> 32;
        ret = sceSysconWriteScratchPad(0x18, securePad, 8);
        if (ret < 0) {
            sceKernelPowerUnlock(0);
            setK1(oldK1);
            return ret;
        }
    }

    ret = sceRtcSetAlarmTick(&g_rtc.alarmTick);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        setK1(oldK1);
        return ret;
    }
    sceKernelPowerUnlock(0);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcSetCurrentTick);
#endif

#if FW_VERSION < 260
s32 sceRtcSetCurrentSecureTick(const u64 *tick) {
    u32 oldK1;
    u64 sysTime, curClock;
    s32 intr, ret;
    u8 buf[8];

    if (tick == NULL)
        return (s32)0x80000103;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)tick < 0) {
        setK1(oldK1);
        return (s32)0x80000023;
    }
    sceKernelPowerLock(0);
    sysTime = sceKernelGetSystemTimeWide();
    curClock = (sysTime - g_rtc.sysTimeAtSync) + g_rtc.clockUs;
    intr = sceKernelCpuSuspendIntr();
    g_rtc.secureBaseTick = *tick - curClock;
    g_rtc.secureTickValid = 1;
    g_rtc.secureTickOffset = *tick - sysTime;
    sceKernelCpuResumeIntr(intr);
    ret = sceSysconReadScratchPad(0x18, buf, 8);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        setK1(oldK1);
        return ret;
    }
    {
        u64 val = g_rtc.secureBaseTick;
        buf[0] = (u8)(val >> 19);
        buf[1] = (u8)(val >> 27);
        buf[2] = (u8)(val >> 35);
        buf[3] = (u8)(val >> 43);
        buf[4] = (u8)(val >> 51);
    }
    ret = sceSysconWriteScratchPad(0x18, buf, 8);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        setK1(oldK1);
        return ret;
    }
    sceKernelPowerUnlock(0);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcSetCurrentSecureTick);
#endif

#if FW_VERSION < 270
s32 sceRtcSetAlarmTick(const u64 *tick) {
    u32 alarm = -1;
    s32 ret;
    s32 intr;

    if (tick != NULL && *tick != 0 && g_rtc.baseTick != 0) {
        alarm = (*tick - g_rtc.baseTick) / 500000;
    }
    ret = sceSysconWriteAlarm(alarm);
    if (ret < 0) {
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    if (tick != NULL) {
        g_rtc.alarmTick = *tick;
    } else {
        g_rtc.alarmTick = 0;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcSetAlarmTick);

INCLUDE_ASM("nonmatchings/rtc", sceRtcIsAlarmed);

INCLUDE_ASM("nonmatchings/rtc", sceRtcRegisterCallback);

INCLUDE_ASM("nonmatchings/rtc", sceRtcUnregisterCallback);
#endif

#if FW_VERSION < 270
s32 sceRtcGetCurrentTick(u64 *tick) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)tick < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    if (g_rtc.tickValid != 0) {
        *tick = g_rtc.tickOffset + sceKernelGetSystemTimeWide();
        ret = 0;
    } else {
        *tick = 0x00DDDEF8B3A14000ULL;
        ret = 0x80000001;
    }
    setK1(oldK1);
    return ret;
}
#else
s32 sceRtcGetCurrentTick(u64 *tick) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if ((s32)(-k1IsUserMode() & (u32)tick) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    if (g_rtc.tickValid != 0) {
        *tick = g_rtc.tickOffset + sceKernelGetSystemTimeWide();
        ret = 0;
    } else {
        *tick = 0x00DDDEF8B3A14000ULL;
        ret = 0x80000001;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 270
s32 sceRtcGetCurrentSecureTick(u64 *tick) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)tick < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    if (g_rtc.secureTickValid != 0) {
        *tick = g_rtc.secureTickOffset + sceKernelGetSystemTimeWide();
        ret = 0;
    } else {
        *tick = 0x00DDDEF8B3A14000ULL;
        ret = 0x80000001;
    }
    setK1(oldK1);
    return ret;
}
#else
s32 sceRtcGetCurrentSecureTick(u64 *tick) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if ((s32)(-k1IsUserMode() & (u32)tick) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    if (g_rtc.secureTickValid != 0) {
        *tick = g_rtc.secureTickOffset + sceKernelGetSystemTimeWide();
        ret = 0;
    } else {
        *tick = 0x00DDDEF8B3A14000ULL;
        ret = 0x80000001;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/rtc", sceRtcGetLastReincarnatedTime);

INCLUDE_ASM("nonmatchings/rtc", sceRtcGetLastAdjustedTime);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 module_start(void) {
    memset(&g_rtc, 0, sizeof(g_rtc));
    g_rtc.cbId = -1;
    registerFunctions();
    g_rtc.unk0 = 0;
    g_rtc.unk4 = 0;
    g_rtc.unkC = 0;
    g_rtc.unk8 = 0;
    sceRtcSynchronize();
    sceSysconSetAlarmCallback(alarmCallback, NULL);
    sceKernelRegisterSysEventHandler(&rtc_handler);
    return 0;
}
#endif

#if FW_VERSION < 270
s32 module_start(void) {
    memset(&g_rtc, 0, sizeof(g_rtc));
    registerFunctions();
    g_rtc.unk0 = 0;
    g_rtc.unk4 = 0;
    g_rtc.unkC = 0;
    g_rtc.unk8 = 0;
    sceRtcSynchronize();
    sceKernelRegisterSysEventHandler(&rtc_handler);
    return 0;
}

s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&rtc_handler);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 module_start(void) {
    memset(&g_rtc, 0, sizeof(g_rtc));
    g_rtc.cbId = -1;
    g_rtc.unk0 = 0;
    g_rtc.unk4 = 0;
    g_rtc.unkC = 0;
    g_rtc.unk8 = 0;
    sceRtcSynchronize();
    registerFunctions();
    sceSysconSetAlarmCallback(alarmCallback, NULL);
    sceKernelRegisterSysEventHandler(&rtc_handler);
    return 0;
}
#endif

#if FW_VERSION >= 270
s32 module_reboot_before(void) {
    sceSysconSetAlarmCallback(NULL, NULL);
    sceKernelUnregisterSysEventHandler(&rtc_handler);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/rtc", sceRtcInit);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceRtcInit(void) {
    memset(&g_rtc, 0, sizeof(g_rtc));
    g_rtc.cbId = -1;
    registerFunctions();
    g_rtc.unk0 = 0;
    g_rtc.unk4 = 0;
    g_rtc.unkC = 0;
    g_rtc.unk8 = 0;
    sceRtcSynchronize();
    sceSysconSetAlarmCallback(alarmCallback, NULL);
    sceKernelRegisterSysEventHandler(&rtc_handler);
    return 0;
}
#endif

#if FW_VERSION < 270
s32 sceRtcInit(void) {
    memset(&g_rtc, 0, sizeof(g_rtc));
    registerFunctions();
    g_rtc.unk0 = 0;
    g_rtc.unk4 = 0;
    g_rtc.unkC = 0;
    g_rtc.unk8 = 0;
    sceRtcSynchronize();
    sceKernelRegisterSysEventHandler(&rtc_handler);
    return 0;
}
#else
s32 sceRtcEnd(void) {
    sceSysconSetAlarmCallback(NULL, NULL);
    sceKernelUnregisterSysEventHandler(&rtc_handler);
    return 0;
}
#endif

#if FW_VERSION < 270
s32 sceRtcEnd(void) {
    sceKernelUnregisterSysEventHandler(&rtc_handler);
    return 0;
}
#endif

s32 sceRtcSuspend(void) {
    return 0;
}

s32 sceRtcResume(void) {
    sceRtcSynchronize();
    return 0;
}

#if FW_VERSION >= 270
s32 sceRtcReset(void) {
    g_rtc.tickValid = 0;
    g_rtc.secureTickValid = 0;
    return 0;
}
#endif

s32 sceRtcSetConf(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 intr = sceKernelCpuSuspendIntr();

    g_rtc.unk0 = arg0;
    g_rtc.unk4 = arg1;
    g_rtc.unkC = arg2;
    g_rtc.unk8 = arg3;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceRtcGetAlarmTick(u64 *tick) {
    s32 ret = 0x80000103;

    if (tick != NULL) {
        *tick = g_rtc.alarmTick;
        ret = 0;
    }
    return ret;
}

#if FW_VERSION < 250
s32 sceRtcGetCurrentClock(pspTime *time, s32 tz) {
    u64 tick;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)time < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceRtcGetCurrentTick(&tick);
    sceRtcTickAddMinutes(&tick, &tick, tz);
    sceRtcSetTick(time, &tick);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
s32 sceRtcGetCurrentClock(pspTime *time, s32 tz) {
    u64 tick;
    s32 ret;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)time < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcGetCurrentTick(&tick);
    sceRtcTickAddMinutes(&tick, &tick, tz);
    sceRtcSetTick(time, &tick);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270
s32 sceRtcGetCurrentClock(pspTime *time, s32 tz) {
    u64 tick;
    s32 ret;
    u32 oldK1 = shiftK1();

    if ((s32)(-k1IsUserMode() & (u32)time) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcGetCurrentTick(&tick);
    sceRtcTickAddMinutes(&tick, &tick, tz);
    sceRtcSetTick(time, &tick);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceRtcGetCurrentClockLocalTime(pspTime *time) {
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)time < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceRtcGetCurrentClock(time, g_rtc.unkC + g_rtc.unk8);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
s32 sceRtcGetCurrentClockLocalTime(pspTime *time) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)time < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcGetCurrentClock(time, g_rtc.unkC + g_rtc.unk8);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/rtc", sceRtcGetCurrentClockLocalTime);
#endif

#if FW_VERSION == 100
u64 sceRtcGetAccumlativeTime(void) {
    u64 base = (u32)(g_rtc.clockAdjust * 500000) + g_rtc.clockUs;

    return base + (sceKernelGetSystemTimeWide() - g_rtc.sysTimeAtSync);
}
#else
u64 sceRtcGetAccumlativeTime(void) {
    u64 base = (u64)g_rtc.clockAdjust * 500000 + g_rtc.clockUs;

    return base + (sceKernelGetSystemTimeWide() - g_rtc.sysTimeAtSync);
}
#endif

s32 sceRtcConvertUtcToLocalTime(const u64 *tickUTC, u64 *tickLocal) {
    return sceRtcTickAddMinutes(tickLocal, tickUTC, g_rtc.unkC + g_rtc.unk8);
}

s32 sceRtcConvertLocalTimeToUTC(const u64 *tickLocal, u64 *tickUTC) {
    return sceRtcTickAddMinutes(tickUTC, tickLocal, -(g_rtc.unkC + g_rtc.unk8));
}

#if FW_VERSION < 300
s32 sysEventHandler(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x400:
        break;
    case 0x100000:
        sceRtcSynchronize();
        break;
    }
    return 0;
}
#endif

s32 sceRtcIsLeapYear(s32 year) {
    s32 ret;

    ret = 0x800001FF;
    if (year > 0) {
        ret = 1;
        if (year != (year / 400) * 400) {
            ret = 0;
            if (year != (year / 100) * 100) {
                ret = (year & 3) == 0;
            }
        }
    }
    return ret;
}

s32 sceRtcGetDaysInMonth(s32 year, s32 month) {
    s32 ret;

    if (year <= 0 || month <= 0 || month > 12)
        return 0x800001FF;
    if (sceRtcIsLeapYear(year) != 0)
        ret = g_daysInMonth[1][month - 1];
    else
        ret = g_daysInMonth[0][month - 1];
    return ret;
}

#if FW_VERSION < 201
s32 sceRtcCheckValid(const pspTime *date) {
    s32 days;

    if (date->year == 0)
        return -1;
    if (date->year >= 10000)
        return -1;
    if (date->month == 0)
        return -2;
    if (date->month >= 13)
        return -2;
    if (sceRtcIsLeapYear(date->year) != 0)
        days = g_daysInMonth[1][date->month - 1];
    else
        days = g_daysInMonth[0][date->month - 1];
    if (date->day == 0)
        return -3;
    if (days < date->day)
        return -3;
    if (date->hour >= 24)
        return -4;
    if (date->minutes >= 60)
        return -4;
    if (date->seconds >= 60)
        return -5;
    if (date->microseconds >= 1000000)
        return -6;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcCheckValid);
#endif

#if FW_VERSION == 152
s32 sceRtcGetDosTime(const pspTime *date, u32 *dosTime) {
    u32 oldK1 = shiftK1();
    u32 y;
    u32 dosDate, dosClock;

    if ((k1IsUserMode() && IS_USER_ADDR(date) == 0) || (k1IsUserMode() && (s32)dosTime < 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    y = date->year;
    if (y < 1980) {
        if (dosTime != NULL)
            *dosTime = 0;
        setK1(oldK1);
        return -1;
    }
    if (y < 2108) {
        dosDate = (((y - 1980) & 0x7F) << 9) | ((date->month & 0xF) << 5) | (date->day & 0x1F);
    } else {
        if (dosTime != NULL)
            *dosTime = 0xFF9FBF7DU;
        setK1(oldK1);
        return -1;
    }
    dosClock = ((date->hour & 0x1F) << 11) | ((date->minutes & 0x3F) << 5) | __builtin_allegrex_ext(date->seconds, 1, 5);
    if (dosTime != NULL)
        *dosTime = (dosDate << 16) | dosClock;
    setK1(oldK1);
    return 0;
}
#elif FW_VERSION < 152
s32 sceRtcGetDosTime(const pspTime *date, u32 *dosTime) {
    u32 oldK1 = shiftK1();
    u32 y;
    u32 dosDate, dosClock;

    if ((k1IsUserMode() && IS_USER_ADDR(date) == 0) || (k1IsUserMode() && IS_USER_ADDR(dosTime) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    y = date->year;
    if (y < 1980) {
        if (dosTime != NULL)
            *dosTime = 0;
        setK1(oldK1);
        return -1;
    }
    if (y < 2000) {
        dosDate = (((y - 80) & 0x7F) << 9) | ((date->month & 0xF) << 5) | (date->day & 0x1F);
    } else if (y < 2107) {
        dosDate = (((y + 20) & 0x7F) << 9) | ((date->month & 0xF) << 5) | (date->day & 0x1F);
    } else {
        if (dosTime != NULL)
            *dosTime = 0xFF9FBF7DU;
        setK1(oldK1);
        return -1;
    }
    dosClock = ((date->hour & 0x1F) << 11) | ((date->minutes & 0x3F) << 5) | __builtin_allegrex_ext(date->seconds, 1, 5);
    if (dosTime != NULL)
        *dosTime = (dosDate << 16) | dosClock;
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcGetDosTime);
#endif

#if FW_VERSION < 270
s32 sceRtcGetWin32FileTime(const pspTime *date, u64 *win32Time) {
    u64 tick;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(date) == 0) || (k1IsUserMode() && IS_USER_ADDR(win32Time) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceRtcGetTick(date, &tick);
    if (tick < 0xB36168B6A58000ULL) {
        if (win32Time != NULL)
            *win32Time = 0;
        setK1(oldK1);
        return 0x800001FE;
    }
    if (win32Time != NULL)
        *win32Time = (tick - 0xB36168B6A58000ULL) * 10;
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcGetWin32FileTime);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/rtc", sceRtcGetTime64_t);
#endif

#if FW_VERSION == 152
s32 func_000011E0(const pspTime *date, u64 *time) {
    u64 tick;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(date) == 0) || (k1IsUserMode() && (s32)time < 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceRtcGetTick(date, &tick);
    if (tick < 62135596800000000ULL) {
        if (time != NULL)
            *time = 0;
        setK1(oldK1);
        return 0x800001FE;
    }
    if (time != NULL)
        *time = (tick - 62135596800000000ULL) / 1000000;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION < 270
s32 sceRtcGetTime_t(const pspTime *date, u32 *time) {
    u64 tick;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(date) == 0) || (k1IsUserMode() && IS_USER_ADDR(time) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceRtcGetTick(date, &tick);
    if (tick < 0xDCBFFEFF2BC000ULL) {
        if (time != NULL)
            *time = 0;
        setK1(oldK1);
        return 0x800001FE;
    }
    if (tick > 0xE4611EFF2BBFFFULL) {
        if (time != NULL)
            *time = 0x7FFFFFFF;
        setK1(oldK1);
        return 0x800001FE;
    }
    if (time != NULL)
        *time = (tick - 0xDCBFFEFF2BC000ULL) / 1000000;
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcGetTime_t);
#endif

#if FW_VERSION < 270
s32 sceRtcSetTick(pspTime *date, const u64 *tick) {
    u32 oldK1 = shiftK1();
    u64 t;
    s32 days;
    s32 sec;
    s32 year;
    s32 month;
    s32 leap;

    if ((k1IsUserMode() && IS_USER_ADDR(date) == 0) || (k1IsUserMode() && IS_USER_ADDR(tick) == 0)) {
        setK1(oldK1);
        return (s32)0x80000023;
    }

    t = *tick;
    days = t / 86400000000ULL;
    t -= (s64)days * 86400000000ULL;
    sec = t / 1000000ULL;
    date->microseconds = t - (s64)sec * 1000000;
    date->seconds = sec % 60;
    sec /= 60;
    date->minutes = sec % 60;
    sec /= 60;
    date->hour = sec % 24;

    year = 1;
    if (days >= 146097) {
        s32 n = days / 146097;
        days -= n * 146097;
        year += n * 400;
    }
    if (days >= 36524) {
        year += (days / 36524) * 100;
        days %= 36524;
        if (days == 0) {
            days = 365;
            year--;
        }
    }
    if (days >= 1461) {
        year += (days / 1461) * 4;
        days %= 1461;
    }
    while (1) {
        if (sceRtcIsLeapYear(year)) {
            if (days < 366)
                break;
            days -= 366;
        } else {
            if (days < 365)
                break;
            days -= 365;
        }
        year++;
    }
    date->year = year;

    leap = sceRtcIsLeapYear(year);
    month = 0;
    while (days >= g_daysInMonth[leap][month]) {
        days -= g_daysInMonth[leap][month];
        month++;
    }
    date->month = month + 1;
    date->day = days + 1;

    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcSetTick);
#endif

#if FW_VERSION < 270
s32 sceRtcGetTick(const pspTime *date, u64 *tick) {
    u32 oldK1 = shiftK1();
    s32 leap;
    s32 i;
    u64 val;

    if ((k1IsUserMode() && IS_USER_ADDR(date) == 0) || (k1IsUserMode() && IS_USER_ADDR(tick) == 0)) {
        setK1(oldK1);
        return (s32)0x80000023;
    }
    if (date->year == 0 || date->year > 9999) {
        setK1(oldK1);
        return (s32)0x800001FE;
    }
    {
        s32 year = date->year;
        val = (s64)(s32)(year * 365 + (year + 3) / 4 - (year + 99) / 100 + (year + 399) / 400 - 366);
        leap = sceRtcIsLeapYear(year);
    }
    for (i = 0; i < date->month - 1; i++) {
        val += g_daysInMonth[leap][i];
    }
    val += date->day - 1;
    val = val * 24 + date->hour;
    val = val * 60 + date->minutes;
    val = val * 60 + date->seconds;
    val = val * 1000000 + date->microseconds;
    if (tick != NULL)
        *tick = val;
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcGetTick);
#endif

#if FW_VERSION < 270
s32 sceRtcTickAddMonths(u64 *destTick, const u64 *srcTick, s32 numMonths) {
    pspTime date;
    s32 days;
    s32 months;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(destTick) == 0) || (k1IsUserMode() && IS_USER_ADDR(srcTick) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceRtcSetTick(&date, srcTick);
    months = date.year * 12 + date.month + numMonths - 1;
    date.year = months / 12;
    date.month = months % 12 + 1;
    days = sceRtcGetDaysInMonth(date.year, date.month);
    if (days < date.day)
        date.day = days;
    sceRtcGetTick(&date, destTick);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcTickAddMonths);
#endif

#if FW_VERSION < 270
s32 sceRtcTickAddYears(u64 *destTick, const u64 *srcTick, s32 numYears) {
    pspTime date;
    s32 days;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(destTick) == 0) || (k1IsUserMode() && IS_USER_ADDR(srcTick) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceRtcSetTick(&date, srcTick);
    date.year += numYears;
    days = sceRtcGetDaysInMonth(date.year, date.month);
    if (days < date.day)
        date.day = days;
    sceRtcGetTick(&date, destTick);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcTickAddYears);
#endif

u32 sceRtcGetTickResolution(void) {
    return 0xF4240U;
}

s32 sceRtcGetDayOfWeek(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a3;
    s32 var_a4;

    var_a4 = arg0 - 1;
    var_a3 = arg1 + 0xC;
    if ((u32) (arg1 - 1) >= 2U) {
        var_a4 = arg0;
        var_a3 = arg1;
    }
    return (((var_a4 + ((s32) (var_a4 + ((u32) (var_a4 >> 0x1F) >> 0x1E)) >> 2)) - (var_a4 / 100)) + (var_a4 / 400) + (((var_a3 * 0xD) + 8) / 5) + arg2) % 7;
}

#if FW_VERSION < 150
s32 sceRtcSetDosTime(pspTime *t, u32 dosTime) {
    u32 oldK1 = shiftK1Noreorder();
    u16 date;
    u16 time;
    u16 sec, min, hr, day, mon, yr;

    if (k1IsUserMode() && (s32)t < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    date = dosTime >> 16;
    time = dosTime & 0xFFFF;
    sec = (time << 1) & 0x3E;
    min = __builtin_allegrex_ext(time, 5, 6);
    hr = time >> 11;
    day = date & 0x1F;
    mon = __builtin_allegrex_ext(date, 5, 4);
    yr = (date >> 9) + 1980;
    t->year = yr;
    t->seconds = sec;
    t->minutes = min;
    t->hour = hr;
    t->day = day;
    t->month = mon;
    t->microseconds = 0;
    setK1(oldK1);
    return 0;
}
#else
#if FW_VERSION < 270
s32 sceRtcSetDosTime(pspTime *t, u32 dosTime) {
    u32 oldK1 = shiftK1Noreorder();
    u16 date;
    u16 time;
    u16 sec, min, hr, day, mon, yr;

    if (k1IsUserMode() && (s32)t < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    date = dosTime >> 16;
    time = dosTime & 0xFFFF;
    sec = (time << 1) & 0x3E;
    min = __builtin_allegrex_ext(time, 5, 6);
    hr = time >> 11;
    day = date & 0x1F;
    mon = __builtin_allegrex_ext(date, 5, 4);
    yr = (date >> 9) + 1980;
    t->year = yr;
    t->seconds = sec;
    t->minutes = min;
    t->hour = hr;
    t->day = day;
    t->month = mon;
    t->microseconds = 0;
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcSetDosTime);
#endif

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/rtc", sceRtcSetWin32FileTime);
#endif
#endif

#if FW_VERSION > 152
#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/rtc", sceRtcSetTime64_t);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/rtc", sceRtcSetTime_t);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceRtcTickAddTicks(u64 *destTick, const u64 *srcTick, s64 numTicks) {
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(destTick) == 0) || (k1IsUserMode() && IS_USER_ADDR(srcTick) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    *destTick = *srcTick + numTicks;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
s32 sceRtcTickAddTicks(u64 *destTick, const u64 *srcTick, s64 numTicks) {
    u32 oldK1 = shiftK1();

    if (K1_BAD_ADDR(destTick) || K1_BAD_ADDR(srcTick)) {
        setK1(oldK1);
        return 0x80000023;
    }
    *destTick = *srcTick + numTicks;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 sceRtcTickAddMicroseconds(u64 *destTick, const u64 *srcTick, s64 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num);
}

s32 sceRtcTickAddSeconds(u64 *destTick, const u64 *srcTick, s64 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 1000000);
}

s32 sceRtcTickAddMinutes(u64 *destTick, const u64 *srcTick, s64 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 60000000);
}

s32 sceRtcTickAddHours(u64 *destTick, const u64 *srcTick, s32 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 3600000000ULL);
}

s32 sceRtcTickAddDays(u64 *destTick, const u64 *srcTick, s32 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 86400000000ULL);
}

s32 sceRtcTickAddWeeks(u64 *destTick, const u64 *srcTick, s32 num) {
    return sceRtcTickAddTicks(destTick, srcTick, num * 604800000000ULL);
}

s32 sceRtcCompareTick(const u64 *tick1, const u64 *tick2) {
    if (*tick1 < *tick2) {
        return -1;
    }
    if (*tick1 > *tick2) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/rtc", sceRtcParseDateTime);

#if FW_VERSION < 270
s32 sceRtcParseRFC3339(u64 *destTick, const char *dateString) {
    pspTime dt;
    u32 oldK1 = shiftK1();
    s32 tz;
    char c;

    if ((k1IsUserMode() && IS_USER_ADDR(destTick) == 0) || (k1IsUserMode() && (s32)dateString < 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    dt.year = parseDigits4(dateString);
    if (dateString[4] != '-') {
        setK1(oldK1);
        return -1;
    }
    dt.month = parseDigits2(dateString + 5);
    if (dateString[7] != '-') {
        setK1(oldK1);
        return -1;
    }
    dt.day = parseDigits2(dateString + 8);
    if (dateString[10] != 'T' && dateString[10] != 't') {
        setK1(oldK1);
        return -1;
    }
    dt.hour = parseDigits2(dateString + 11);
    if (dateString[13] != ':') {
        setK1(oldK1);
        return -1;
    }
    dt.minutes = parseDigits2(dateString + 14);
    if (dateString[16] != ':') {
        setK1(oldK1);
        return -1;
    }
    dt.seconds = parseDigits2(dateString + 17);
    dateString += 19;
    if (*dateString == '.') {
        u32 us = 0;
        s32 scale = 100000;
        dateString++;
        for (;;) {
            s32 d = *dateString - '0';
            if ((u8)d >= 10) {
                break;
            }
            us += d * scale;
            if (scale == 100000) {
                scale = 10000;
            } else if (scale == 10000) {
                scale = 1000;
            } else if (scale == 1000) {
                scale = 100;
            } else if (scale == 100) {
                scale = 10;
            } else if (scale == 10) {
                scale = 1;
            } else {
                scale = 0;
            }
            dateString++;
        }
        dt.microseconds = us;
    } else {
        dt.microseconds = 0;
    }
    c = *dateString++;
    if (c == 'Z' || c == 'z') {
        tz = 0;
    } else if (c == '+' || c == '-') {
        s32 h = parseDigits2(dateString);
        s32 m = parseDigits2(dateString + 3);
        if (h < 0 || dateString[2] != ':' || m < 0) {
            setK1(oldK1);
            return -1;
        }
        tz = h * 60 + m;
        if (c == '-') {
            tz = -tz;
        }
    } else {
        setK1(oldK1);
        return -1;
    }
    sceRtcGetTick(&dt, destTick);
    sceRtcTickAddMinutes(destTick, destTick, -tz);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/rtc", sceRtcParseRFC3339);
#endif
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/rtc", D_00003EB4);

INCLUDE_RODATA("nonmatchings/rtc", D_00003EB8);

INCLUDE_RODATA("nonmatchings/rtc", D_00003ECC);

INCLUDE_RODATA("nonmatchings/rtc", D_00003EE8);

INCLUDE_RODATA("nonmatchings/rtc", D_00003F00);

INCLUDE_RODATA("nonmatchings/rtc", D_00003F20);

INCLUDE_RODATA("nonmatchings/rtc", D_00003F38);

INCLUDE_RODATA("nonmatchings/rtc", D_00003F50);

INCLUDE_RODATA("nonmatchings/rtc", D_00003F64);

INCLUDE_RODATA("nonmatchings/rtc", D_00003F78);

INCLUDE_RODATA("nonmatchings/rtc", D_00003F8C);

INCLUDE_RODATA("nonmatchings/rtc", D_00003FAC);

INCLUDE_RODATA("nonmatchings/rtc", D_00003FB4);

INCLUDE_RODATA("nonmatchings/rtc", D_0000412C);

INCLUDE_RODATA("nonmatchings/rtc", D_0000413C);

INCLUDE_RODATA("nonmatchings/rtc", D_00004314);

INCLUDE_RODATA("nonmatchings/rtc", D_0000431C);

INCLUDE_RODATA("nonmatchings/rtc", D_00004320);

INCLUDE_RODATA("nonmatchings/rtc", D_00004324);

INCLUDE_RODATA("nonmatchings/rtc", D_00004330);

INCLUDE_RODATA("nonmatchings/rtc", D_0000433C);

INCLUDE_RODATA("nonmatchings/rtc", D_00004340);

INCLUDE_RODATA("nonmatchings/rtc", D_00004348);

INCLUDE_RODATA("nonmatchings/rtc", D_00004350);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/rtc", D_00004360);

INCLUDE_RODATA("nonmatchings/rtc", g_daysInMonth);

INCLUDE_ASM("nonmatchings/rtc", func_00002ED4);

INCLUDE_RODATA("nonmatchings/rtc", D_00004474);

INCLUDE_ASM("nonmatchings/rtc", func_00002F78);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/rtc", D_000045D0_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/rtc", D_000045D0_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/rtc", D_000045D0_v350);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/rtc", D_000045C0_v340);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/rtc", D_000045C0_v330);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/rtc", D_000045C0_v311);
#endif

#if FW_VERSION == 310
INCLUDE_RODATA("nonmatchings/rtc", D_000045C0_v310);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/rtc", D_000045C0_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/rtc", D_000045C0_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/rtc", D_000045C0_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/rtc", D_000045C0_v300);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/rtc", func_00003038);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 300
s32 func_000030C4(const s8 *s) {
    s32 ret;

    switch ((s[0] << 16) | (s[1] << 8) | s[2]) {
    case 0x474D54:
        ret = 0;
        break;
    case 0x455354:
        ret = -300;
        break;
    case 0x454454:
        ret = -240;
        break;
    case 0x435354:
        ret = -360;
        break;
    case 0x434454:
        ret = -300;
        break;
    case 0x4D5354:
        ret = -420;
        break;
    case 0x4D4454:
        ret = -360;
        break;
    case 0x505354:
        ret = -480;
        break;
    case 0x504454:
        ret = -420;
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}

s32 func_00003188(const char *s) {
    s32 ret;

    switch ((s[0] << 16) | (s[1] << 8) | s[2]) {
    case 0x4A616E:
        ret = 1;
        break;
    case 0x466562:
        ret = 2;
        break;
    case 0x4D6172:
        ret = 3;
        break;
    case 0x417072:
        ret = 4;
        break;
    case 0x4D6179:
        ret = 5;
        break;
    case 0x4A756E:
        ret = 6;
        break;
    case 0x4A756C:
        ret = 7;
        break;
    case 0x417567:
        ret = 8;
        break;
    case 0x536570:
        ret = 9;
        break;
    case 0x4F6374:
        ret = 10;
        break;
    case 0x4E6F76:
        ret = 11;
        break;
    case 0x446563:
        ret = 12;
        break;
    default:
        ret = -1;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150
s32 parseDigits2(const char *s) {
    s8 c0 = s[0];
    s8 c1 = s[1];

    if (c0 < '0' || c0 > '9' || c1 < '0' || c1 > '9') {
        return -1;
    }
    return (c0 - '0') * 10 + (c1 - '0');
}

s32 parseDigits4(const char *s) {
    s8 c0 = s[0];
    s8 c1 = s[1];
    s8 c2 = s[2];
    s8 c3 = s[3];

    if (c0 < '0' || c0 > '9' || c1 < '0' || c1 > '9' || c2 < '0' || c2 > '9' || c3 < '0' || c3 > '9') {
        return -1;
    }
    return (c0 - '0') * 1000 + (c1 - '0') * 100 + (c2 - '0') * 10 + (c3 - '0');
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00003374(char *buf, const u64 *srcTick) {
    pspTime t;
    u64 tick;

    sceRtcTickAddMinutes(&tick, srcTick, g_rtc.unkC + g_rtc.unk8);
    sceRtcSetTick(&t, &tick);
    switch (g_rtc.unk0) {
    case 0:
        buf = formatDigits4(buf, t.year);
        *buf++ = '/';
        buf = formatDigits2(buf, t.month);
        *buf++ = '/';
        buf = formatDigits2(buf, t.day);
        break;
    case 1:
        buf = formatDigits2(buf, t.month);
        *buf++ = '/';
        buf = formatDigits4(buf, t.year);
        *buf++ = '/';
        buf = formatDigits2(buf, t.day);
        break;
    case 2:
        buf = formatDigits2(buf, t.day);
        *buf++ = '/';
        buf = formatDigits2(buf, t.month);
        *buf++ = '/';
        buf = formatDigits4(buf, t.year);
        break;
    }
    *buf = '\0';
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/rtc", func_00003374);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00002D34(char *buf, const u64 *srcTick) {
    pspTime t;
    u64 tick;

    sceRtcTickAddMinutes(&tick, srcTick, g_rtc.unkC + g_rtc.unk8);
    sceRtcSetTick(&t, &tick);
    switch (g_rtc.unk4) {
    case 0:
        buf = formatDigits2(buf, t.hour);
        *buf++ = ':';
        buf = formatDigits2(buf, t.minutes);
        *buf++ = ':';
        buf = formatDigits2(buf, t.seconds);
        break;
    case 1:
        if (t.hour < 12) {
            /* FAKE: identical arms, steer regalloc/CSE */
            if (t.seconds || t.minutes) {
                buf = formatDigits2(buf, t.hour);
                *buf++ = ':';
                buf = formatDigits2(buf, t.minutes);
                *buf++ = ':';
                buf = formatDigits2(buf, t.seconds);
                *buf++ = ' ';
                *buf++ = 'A';
            } else {
                buf = formatDigits2(buf, t.hour);
                *buf++ = ':';
                buf = formatDigits2(buf, t.minutes);
                *buf++ = ':';
                buf = formatDigits2(buf, t.seconds);
                *buf++ = ' ';
                *buf++ = 'A';
            }
        } else {
            buf = formatDigits2(buf, t.hour - 12);
            *buf++ = ':';
            buf = formatDigits2(buf, t.minutes);
            *buf++ = ':';
            buf = formatDigits2(buf, t.seconds);
            *buf++ = ' ';
            *buf++ = 'P';
        }
        *buf++ = 'M';
        break;
    }
    *buf = '\0';
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/rtc", sceRtcFormatRFC2822);

INCLUDE_ASM("nonmatchings/rtc", sceRtcFormatRFC3339);

char *formatDigits2(char *buf, s32 n) {
    buf[0] = (n / 10) % 10 + '0';
    buf[1] = n % 10 + '0';
    return buf + 2;
}

char *formatDigits4(char *buf, s32 n) {
    buf[3] = n % 10 + '0';
    n /= 10;
    buf[2] = n % 10 + '0';
    n /= 10;
    buf[1] = n % 10 + '0';
    n /= 10;
    buf[0] = n % 10 + '0';
    return buf + 4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceRtcFormatRFC2822LocalTime(char *pszDateTime, const u64 *pUtc) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(pszDateTime) == 0) || (k1IsUserMode() && IS_USER_ADDR(pUtc) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcFormatRFC2822(pszDateTime, pUtc, g_rtc.unkC + g_rtc.unk8);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270
s32 sceRtcFormatRFC2822LocalTime(char *pszDateTime, const u64 *pUtc) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (K1_BAD_ADDR(pszDateTime) || K1_BAD_ADDR(pUtc)) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcFormatRFC2822(pszDateTime, pUtc, g_rtc.unkC + g_rtc.unk8);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceRtcFormatRFC3339LocalTime(char *pszDateTime, const u64 *pUtc) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR(pszDateTime) == 0) || (k1IsUserMode() && IS_USER_ADDR(pUtc) == 0)) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcFormatRFC3339(pszDateTime, pUtc, g_rtc.unkC + g_rtc.unk8);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270
s32 sceRtcFormatRFC3339LocalTime(char *pszDateTime, const u64 *pUtc) {
    s32 ret;
    u32 oldK1 = shiftK1();

    if (K1_BAD_ADDR(pszDateTime) || K1_BAD_ADDR(pUtc)) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceRtcFormatRFC3339(pszDateTime, pUtc, g_rtc.unkC + g_rtc.unk8);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/rtc", getTimeOfDayHandler);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 registerFunctions(void) {
    return sceKernelRegisterLibcRtcFunc(clockHandler, timeHandler, getTimeOfDayHandler);
}
#endif

#if FW_VERSION >= 282
s32 registerFunctions(void) {
    return sceKernelRegisterRtcFunc(clockHandler, timeHandler, getTimeOfDayHandler, sceRtcGetCurrentSecureTick);
}
#endif

#if FW_VERSION >= 150
u32 clockHandler(void) {
    u64 tick;

    sceRtcGetCurrentTick(&tick);
    return tick;
}

u32 timeHandler(u32 *t) {
    pspTime date;
    u64 tick;
    u32 ret;

    sceRtcGetCurrentTick(&tick);
    sceRtcSetTick(&date, &tick);
    sceRtcGetTime_t(&date, &ret);
    if (t != NULL) {
        *t = ret;
    }
    return ret;
}
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/rtc", D_00004614);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/rtc", D_000044D4);

INCLUDE_RODATA("nonmatchings/rtc", g_daysInMonth);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/rtc", D_000044F4);

INCLUDE_RODATA("nonmatchings/rtc", D_0000450C);
#endif
#endif
