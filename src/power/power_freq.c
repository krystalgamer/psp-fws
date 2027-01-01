/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags[100]: -O2 -frename-registers -mulsw */
/* cflags: -O2 -frename-registers */
/* -mext in 1.51/1.52: as power.c */
#include "common.h"
#include "k1.h"
#include "power_decls.h"

/* Own object: its "query"/"phase0"/"phase1" strings repeat those of power.c. */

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
s32 _scePowerFreqInit(void) {
    u32 fuse;

    memset(&g_PowerFreq, 0, sizeof(ScePowerFrequency));
    g_PowerFreq.scBusClockLowerLimit = 37;
    g_PowerFreq.scBusClockUpperLimit = 166;
    g_PowerFreq.scCpuClockLowerLimit = 1;
    g_PowerFreq.scCpuClockUpperLimit = 333;
    g_PowerFreq.pllClockFrequencyInt = 222;
    g_PowerFreq.pllClockFrequencyFloat = D_000040A0;
    g_PowerFreq.pllClockLowerLimit = 1;
    g_PowerFreq.pllClockUpperLimit = 333;
    g_PowerFreq.cpuClockFrequencyInt = 222;
    g_PowerFreq.cpuClockFrequencyFloat = D_000040A0;
    g_PowerFreq.busClockFrequencyInt = 111;
    g_PowerFreq.busClockFrequencyFloat = D_000040A4;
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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power_freq", func_0000294C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power_freq", func_00002FA0);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerSetCpuClockFrequency);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerSetBusClockFrequency);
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
INCLUDE_RODATA("nonmatchings/power_freq", D_00006244);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/power_freq", func_000032EC);
#endif

#if FW_VERSION < 150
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
#if FW_VERSION == 100
    scePower_driver_CA3D34C1(0);
#else
    scePower_driver_D6D016EF(0);
#endif
    if ((u32)g_PowerFreq.pllOutSelect != pllSelect) {
        param[0] = 8;
        param[1] = pllFreq;
        breakHandler = NULL;
        result = 0;
        ret = sceKernelSysEventDispatch(0x1000000, 0x1000000, "query", param, &result, 1, &breakHandler);
        if (ret < 0) {
            sceKernelSysEventDispatch(0x1000000, 0x1000001, "cancel", param, NULL, 0, NULL);
#if FW_VERSION == 100
            scePowerUnlockForKernel(0);
#else
            scePower_driver_CA3D34C1(0);
#endif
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
#if FW_VERSION == 100
        g_PowerFreq.pllClockFrequencyInt = sceSysregPllGetFrequency();
#else
        g_PowerFreq.pllClockFrequencyFloat = sceSysregPllGetFrequency();
        g_PowerFreq.pllClockFrequencyInt = g_PowerFreq.pllClockFrequencyFloat;
#endif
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
#if FW_VERSION == 100
        g_PowerFreq.busClockFrequencyInt = sceClkcGetBusFrequency();
#else
        g_PowerFreq.busClockFrequencyFloat = sceClkcGetBusFrequency();
        g_PowerFreq.busClockFrequencyInt = g_PowerFreq.busClockFrequencyFloat;
#endif
        scePowerSetGeEdramRefreshMode(scePowerGetGeEdramRefreshMode());
        ops = (s32 (**)(void))sceKernelSm1ReferOperations();
        if (ops != NULL) {
            ops[11]();
        }
    } else {
        scePowerSetBusClockFrequency(busFreq);
    }
    scePowerSetCpuClockFrequency(cpuFreq);
#if FW_VERSION == 100
    scePowerUnlockForKernel(0);
#else
    scePower_driver_CA3D34C1(0);
#endif
    sceKernelSignalSema(g_PowerFreq.semaId, 1);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#if FW_VERSION < 150
    } else if (pllFreq < 149) {
        pllFreq = 148;
        pllSelect = 1;
    } else if (pllFreq < 134) {
        pllFreq = 133;
        pllSelect = 12;
#else
    } else if (pllFreq < 134) {
        pllFreq = 133;
        pllSelect = 12;
    } else if (pllFreq < 149) {
        pllFreq = 148;
        pllSelect = 1;
#endif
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
#if FW_VERSION == 100
    scePower_driver_CA3D34C1(0);
#else
    scePower_driver_D6D016EF(0);
#endif
    if ((u32)g_PowerFreq.pllOutSelect != pllSelect) {
        param[0] = 8;
        param[1] = pllFreq;
        breakHandler = NULL;
        result = 0;
        ret = sceKernelSysEventDispatch(0x1000000, 0x1000000, "query", param, &result, 1, &breakHandler);
        if (ret < 0) {
            sceKernelSysEventDispatch(0x1000000, 0x1000001, "cancel", param, NULL, 0, NULL);
#if FW_VERSION == 100
            scePowerUnlockForKernel(0);
#else
            scePower_driver_CA3D34C1(0);
#endif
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
#if FW_VERSION == 100
        g_PowerFreq.pllClockFrequencyInt = sceSysregPllGetFrequency();
#else
        g_PowerFreq.pllClockFrequencyFloat = sceSysregPllGetFrequency();
        g_PowerFreq.pllClockFrequencyInt = g_PowerFreq.pllClockFrequencyFloat;
#endif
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
#if FW_VERSION == 100
        g_PowerFreq.busClockFrequencyInt = sceClkcGetBusFrequency();
#else
        g_PowerFreq.busClockFrequencyFloat = sceClkcGetBusFrequency();
        g_PowerFreq.busClockFrequencyInt = g_PowerFreq.busClockFrequencyFloat;
#endif
        scePowerSetGeEdramRefreshMode(scePowerGetGeEdramRefreshMode());
        ops = (s32 (**)(void))sceKernelSm1ReferOperations();
        if (ops != NULL) {
            ops[11]();
        }
    } else {
        scePowerSetBusClockFrequency(busFreq);
    }
    scePowerSetCpuClockFrequency(cpuFreq);
#if FW_VERSION == 100
    scePowerUnlockForKernel(0);
#else
    scePower_driver_CA3D34C1(0);
#endif
    sceKernelSignalSema(g_PowerFreq.semaId, 1);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power_freq", scePowerSetClockFrequency);
#endif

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
INCLUDE_ASM("nonmatchings/power_freq", _scePowerFreqSuspend);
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
INCLUDE_ASM("nonmatchings/power_freq", _scePowerFreqResume);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetCurrentTachyonVoltage);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetCurrentDdrVoltage);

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

INCLUDE_ASM("nonmatchings/power_freq", scePowerGetCurrentDdrStrength);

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

INCLUDE_ASM("nonmatchings/power_freq", scePowerGetCurrentDdrVoltage);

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

INCLUDE_ASM("nonmatchings/power_freq", scePowerGetCurrentDdrStrength);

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

INCLUDE_RODATA("nonmatchings/power_freq", D_000040A0);

INCLUDE_RODATA("nonmatchings/power_freq", D_000040A4);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetCpuClockFrequencyFloat);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBusClockFrequencyFloat);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetPllClockFrequencyFloat);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00003140(ScePowerResumeInfo *info, u32 *state) {
    u32 status = info->powerSupplyStatus;

    g_Battery.powerSupplyStatus = status;
    if (status & 2) {
        g_Battery.batteryAvailabilityStatus = 1;
        g_Battery.batteryStatus = info->batteryStatus;
        g_Battery.batteryRemainingCapacity = info->batteryRemainingCapacity;
        g_Battery.minimumFullCapacity = info->batteryRemainingCapacity;
        g_Battery.batteryFullCapacity = info->batteryFullCapacity;
        g_Battery.batteryLifePercentage = func_00003814();
        *state &= ~0x7F;
        *state |= g_Battery.batteryLifePercentage | 0x80;
    } else {
        g_Battery.batteryAvailabilityStatus = 0;
        g_Battery.batteryStatus = 0;
        g_Battery.batteryRemainingCapacity = -1;
        g_Battery.batteryLifePercentage = -1;
        g_Battery.batteryFullCapacity = -1;
        g_Battery.minimumFullCapacity = -1;
        *state &= ~0xFF;
    }
    g_Battery.limitTime = -1;
    g_Battery.batteryTemp = -1;
    g_Battery.batteryElec = -1;
    g_Battery.batteryVoltage = -1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power_freq", func_00003140);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/power_freq", D_000040A0);

INCLUDE_RODATA("nonmatchings/power_freq", D_000040A4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
static inline void _scePowerClearBatteryInfo(void) {
#if FW_VERSION >= 150
    s32 intr;
#endif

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
#if FW_VERSION >= 150
        intr = sceKernelCpuSuspendIntr();
        sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x10000000);
        sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x10000000);
        sceKernelCpuResumeIntr(intr);
#endif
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
    s32 isAcSupplied;

    g_Battery.isFirstRound = 1;
    g_Battery.workerThreadNextOp = 0;
    g_Battery.isBatteryPollingSuspended = 0;
    timeout = 0;

    while (1) {
        bits = 0;
        if (timeout == 0) {
            sceKernelPollEventFlag(g_Battery.batteryEventFlagId, waitMask | 0x80000000, 1, &bits);
            ret = 0;
        } else {
            if (timeout == (u32)-1) {
                ret = sceKernelWaitEventFlag(g_Battery.batteryEventFlagId, waitMask | 0x90000000, 1, &bits, NULL);
            } else {
                ret = sceKernelWaitEventFlag(g_Battery.batteryEventFlagId, waitMask | 0x90000000, 1, &bits, &timeout);
            }
            if ((bits & 0x10000000) && g_Battery.isFirstRound == 0) {
                g_Battery.isFirstRound = 1;
                g_Battery.workerThreadNextOp = 0;
            }
        }

        if (ret < 0 && ret != (s32)0x800201A8) {
            break;
        }
        if ((s32)bits < 0) {
            break;
        }
        if (bits & 0x200) {
            sceSysconPermitChargeBattery();
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200U);
            sceKernelDelayThread(1500000);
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
        if (bits & 0x100) {
            sceSysconForbidChargeBattery();
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x100U);
        }

        if (g_Battery.isBatteryPollingSuspended != 0) {
            continue;
        }

        isAcSupplied = sceSysconIsAcSupplied();
        timeout = 5000000;
        if (g_Battery.batteryAvailabilityStatus == 0) {
            if ((u32)(g_Battery.workerThreadNextOp - 3) < 8) {
                g_Battery.workerThreadNextOp = 0;
            }
        } else if (g_Battery.batteryAvailabilityStatus == 1) {
            timeout = 16000;
        } else if (g_Battery.batteryAvailabilityStatus == 2) {
#if FW_VERSION >= 150
            s32 pct = func_00003814();
#else
            s32 cap;
            s32 pct;

            cap = g_Battery.batteryFullCapacity * 90 / 100;
            if (cap < g_Battery.minimumFullCapacity)
                cap = g_Battery.minimumFullCapacity * 95 / 100;
            if (g_Battery.batteryRemainingCapacity <= g_Battery.forceSuspendCapacity) {
                pct = 0;
            } else {
                if (g_Battery.batteryRemainingCapacity <= g_Battery.lowBatteryCapacity) {
                    pct = (s32)((u32)(g_Battery.lowBatteryCapacity * (g_Battery.batteryRemainingCapacity - g_Battery.forceSuspendCapacity)) / (u32)(g_Battery.lowBatteryCapacity - g_Battery.forceSuspendCapacity) * 100) / g_Battery.batteryFullCapacity;
                } else {
                    pct = g_Battery.batteryRemainingCapacity * 100 / cap;
                    if ((u32)pct < (u32)(g_Battery.lowBatteryCapacity * 100) / (u32)g_Battery.batteryFullCapacity)
                        pct = (u32)(g_Battery.lowBatteryCapacity * 100) / (u32)g_Battery.batteryFullCapacity;
                }
                if (pct < 0)
                    pct = 0;
                else if (pct > 100)
                    pct = 100;
            }
#endif

            if (g_Battery.batteryLifePercentage != pct) {
                g_Battery.batteryLifePercentage = pct;
                _scePowerNotifyCallback(0x7F, pct | 0x80, 0);
            } else {
                g_Battery.batteryLifePercentage = pct;
            }
        }

        if (g_Battery.isFirstRound != 0) {
            timeout = 16000;
        }
        g_Battery.isAcSupplied = isAcSupplied;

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
                    g_Battery.innerTempStatus = 1;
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
                g_Battery.isFirstRound = 0;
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
                g_Battery.limitTime = -1;
                g_Battery.workerThreadNextOp = 7;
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
            g_Battery.isFirstRound = 0;
            break;
        }
    }
    return 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power_freq", _scePowerBatteryThread);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* battery level in percent of the usable capacity */
s32 func_00003814(void) {
    s32 cap;
    s32 ret;

    cap = g_Battery.batteryFullCapacity * 90 / 100;
    if (cap < g_Battery.minimumFullCapacity)
        cap = g_Battery.minimumFullCapacity * 95 / 100;
    if (g_Battery.batteryRemainingCapacity <= g_Battery.forceSuspendCapacity) {
        ret = 0;
    } else {
        if (g_Battery.batteryRemainingCapacity <= g_Battery.lowBatteryCapacity) {
            ret = (s32)((u32)(g_Battery.lowBatteryCapacity * (g_Battery.batteryRemainingCapacity - g_Battery.forceSuspendCapacity)) / (u32)(g_Battery.lowBatteryCapacity - g_Battery.forceSuspendCapacity) * 100) / g_Battery.batteryFullCapacity;
        } else {
            ret = g_Battery.batteryRemainingCapacity * 100 / cap;
            if ((u32)ret < (u32)(g_Battery.lowBatteryCapacity * 100) / (u32)g_Battery.batteryFullCapacity)
                ret = (u32)(g_Battery.lowBatteryCapacity * 100) / (u32)g_Battery.batteryFullCapacity;
        }
        if (ret < 0)
            ret = 0;
        else if (ret > 100)
            ret = 100;
    }
    return ret;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power_freq", func_00003814);
#endif

#if FW_VERSION == 100
s32 scePowerGetCpuClockFrequency(void) {
    return g_PowerFreq.cpuClockFrequencyInt;
}

s32 scePowerGetBusClockFrequency(void) {
    return D_0000B35C;
}
#endif

#if FW_VERSION <= 102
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
#if FW_VERSION >= 102
    s32 isAcSupplied;
#endif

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
#if FW_VERSION == 100
        if (bits & 0x100) {
            sceSysconForbidChargeBattery();
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x100U);
            if (!(bits & 0x40000000)) {
                sceKernelDelayThread(1500000);
                continue;
            }
        }
#else
        if (bits & 0x200) {
            sceSysconPermitChargeBattery();
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200U);
            sceKernelDelayThread(1500000);
            if (!(bits & 0x40000000)) {
                sceKernelDelayThread(1500000);
                continue;
            }
        }
#endif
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
#if FW_VERSION == 100
        if (bits & 0x200) {
            sceSysconPermitChargeBattery();
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200U);
            sceKernelDelayThread(1500000);
        }
#else
        if (bits & 0x100) {
            sceSysconForbidChargeBattery();
            sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x100U);
        }
#endif

        if (g_Battery.isBatteryPollingSuspended != 0) {
            continue;
        }

#if FW_VERSION >= 102
        isAcSupplied = sceSysconIsAcSupplied();
#endif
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
#if FW_VERSION >= 102
            /* the power supply was just plugged in: read its status again */
            if (g_Battery.isAcSupplied == 0 && isAcSupplied == 1) {
                g_Battery.workerThreadNextOp = 2;
            }
#endif
        }

#if FW_VERSION >= 102
        g_Battery.isAcSupplied = isAcSupplied;
#endif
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

INCLUDE_ASM("nonmatchings/power_freq", scePowerGetCpuClockFrequencyFloat);

s32 scePowerGetBusClockFrequencyInt(void) {
    return D_0000B35C;
}

INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBusClockFrequencyFloat);

s32 scePowerGetPllClockFrequencyInt(void) {
    return D_0000B354;
}

INCLUDE_ASM("nonmatchings/power_freq", scePowerGetPllClockFrequencyFloat);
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

INCLUDE_ASM("nonmatchings/power_freq", func_00004BF8);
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
INCLUDE_ASM("nonmatchings/power_freq", func_00003DB8);

INCLUDE_ASM("nonmatchings/power_freq", func_00003E3C);

INCLUDE_ASM("nonmatchings/power_freq", func_00003F14);

INCLUDE_ASM("nonmatchings/power_freq", func_00004548);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/power_freq", scePowerBatteryForbidCharging);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerBatteryPermitCharging);

INCLUDE_ASM("nonmatchings/power_freq", scePowerBatteryEnableUsbCharging);

INCLUDE_ASM("nonmatchings/power_freq", scePowerBatteryDisableUsbCharging);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 scePowerGetBatteryChargingStatus(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;

    if (g_Battery.batteryAvailabilityStatus == 0) {
        ret = 0x802B0100;
    } else if (g_Battery.batteryAvailabilityStatus == 1) {
        ret = 0x802B0101;
    } else if (!sceSysconIsAcSupplied()) {
        ret = 0;
    } else if (g_Battery.batteryForbidChargingNetCounter != 0) {
        ret = 2;
    } else {
        ret = __builtin_allegrex_ext(g_Battery.powerSupplyStatus, 7, 1);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryChargingStatus);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerIsSuspendRequired);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryRemainCapacity);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 scePowerGetBatteryLifeTime(void) {
    s32 time; /* the remaining capacity first, then the minutes it lasts */
    s32 life;
    s32 intr;

    if (sceSysconIsAcSupplied()) {
        return 0;
    }
    time = scePowerGetBatteryRemainCapacity();
    if (time < 0) {
        return time;
    }
    if ((u32)time < (u32)g_Battery.forceSuspendCapacity) {
        return 0;
    }
    if (g_Battery.batteryElec >= 0) {
        intr = sceKernelCpuSuspendIntr();
        sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x10000000);
        sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x10000000);
        sceKernelCpuResumeIntr(intr);
        return 0x802B0101;
    }
    life = (time - g_Battery.forceSuspendCapacity) * 60;
    life = (u32)life / (u32)-g_Battery.batteryElec;
    time = life;
    if (g_Battery.limitTime >= 0 && g_Battery.limitTime < life) {
        time = g_Battery.limitTime;
    }
    return time < 1 ? 1 : time;
}
#elif FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryLifeTime);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryElec);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetInnerTemp);
#endif

#if FW_VERSION == 102
s32 _scePowerBatteryInit(void) {
    char *name;
    SceUID thid;

    memset(&g_Battery, 0, sizeof(ScePowerBattery));
    name = "ScePowerBattery";
    g_Battery.innerTempStatus = -1;
    g_Battery.isAcSupplied = -1;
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
    g_Battery.isAcSupplied = -1;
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
    g_Battery.isAcSupplied = -1;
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
    g_Battery.isAcSupplied = -1;
    g_Battery.isBatteryPollingSuspended = 0;
    sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200);
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, flags);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION <= 152
static inline void _batteryUpdateInfo(void) {
    s32 intr = sceKernelCpuSuspendIntr();
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x10000000);
    sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x10000000);
    sceKernelCpuResumeIntr(intr);
}

s32 _scePowerBatteryResume(void) {
    s32 intr;
    u32 flags;

    intr = sceKernelCpuSuspendIntr();
    flags = 0x20000000;
    if (g_Battery.batteryForbidChargingNetCounter != 0) {
        flags |= 0x100;
    }
    g_Battery.isBatteryPollingSuspended = 0;
    g_Battery.isAcSupplied = -1;
    g_Battery.batteryAvailabilityStatus = 0;
    sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200);
    sceKernelSetEventFlag(g_Battery.batteryEventFlagId, flags);
    _batteryUpdateInfo();
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#elif FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/power_freq", _scePowerBatteryResume);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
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

INCLUDE_ASM("nonmatchings/power_freq", func_00004C7C);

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

#if FW_VERSION >= 103 && FW_VERSION <= 152
s32 scePowerBatteryForbidCharging(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (g_Battery.batteryForbidChargingNetCounter == 0) {
        sceKernelSetEventFlag(g_Battery.batteryEventFlagId, 0x100);
        sceKernelClearEventFlag(g_Battery.batteryEventFlagId, ~0x200);
    }
    g_Battery.batteryForbidChargingNetCounter++;
    _batteryUpdateInfo();
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#elif FW_VERSION >= 103 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/power_freq", scePowerBatteryForbidCharging);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryFullCapacity);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryLifePercent);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryTemp);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryVolt);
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
INCLUDE_ASM("nonmatchings/power_freq", scePowerGetBatteryChargeCycle);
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
