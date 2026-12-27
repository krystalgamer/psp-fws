/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "dmacplus_decls.h"

s32 sceDmacplusQuerySuspend(void) {
    s32 ret;

    ret = sceDmacplusLcdcQuerySuspend();
    if (ret < 0)
        return ret;
    ret = sceDmacplusAvcQuerySuspend();
    if (ret < 0)
        return ret;
    ret = sceDmacplusSc2MeQuerySuspend();
    if (ret < 0)
        return ret;
    ret = sceDmacplusMe2ScQuerySuspend();
    if (ret < 0)
        return ret;
    ret = sceDmacplusSc128QuerySuspend();
    if (ret >= 0)
        return 0;
    return ret;
}

#if FW_VERSION < 260
s32 sceDmacplusEnableIntr(u32 ch) {
    s32 intr;
    u32 bit;

    if (ch == 0)
        return 0x80000102;
    if (ch >= 10)
        return 0x80000102;
    bit = ((u32)D_00002F00 >> ch) & 1;
    if (bit == 0) {
        intr = sceKernelCpuSuspendIntr();
        D_00002F00 |= (1 << ch);
        sceKernelCpuResumeIntr(intr);
    }
    return bit;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusEnableIntr);
#endif

#if FW_VERSION < 260
s32 sceDmacplusDisableIntr(u32 ch) {
    s32 intr;
    u32 bit;

    if (ch == 0)
        return 0x80000102;
    if (ch >= 10)
        return 0x80000102;
    bit = ((u32)D_00002F00 >> ch) & 1;
    if (bit != 0) {
        intr = sceKernelCpuSuspendIntr();
        D_00002F00 &= ~(1 << ch);
        sceKernelCpuResumeIntr(intr);
    }
    return bit;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusDisableIntr);
#endif

s32 sceDmacplusQueryIntr(s32 ch) {
    if (ch == 0)
        return 0;
    if (ch >= 10)
        return 0x80000102;
    if ((ch & 1) == 0)
        return (*(volatile u32 *)0xBC800014 >> (ch / 2)) & 1;
    return (*(volatile u32 *)0xBC800018 >> (ch / 2)) & 1;
}

s32 sceDmacplusAcquireIntr(u32 ch) {
    s32 intr;
    s32 shift;
    u32 bit;

    if (ch == 0)
        return 0;
    if (ch >= 10)
        return 0x80000102;
    intr = sceKernelCpuSuspendIntr();
    shift = (s32)ch / 2;
    if ((ch & 1) == 0) {
        bit = (*(volatile u32 *)0xBC800004 >> shift) & 1;
        *(volatile u32 *)0xBC800008 = bit << shift;
    } else {
        bit = (*(volatile u32 *)0xBC80000C >> shift) & 1;
        *(volatile u32 *)0xBC800010 = bit << shift;
    }
    sceKernelCpuResumeIntrWithSync(intr);
    return bit;
}

#if FW_VERSION < 260
s32 func_00000288(s32 intrNum, void *arg, s32 x) {
    u32 enabled;
    s32 i;
    s32 sub;
    u32 mask;

    enabled = D_00002F00;
    i = 0;
    sub = 0;
    do {
        if (sub != 0) {
            mask = 1 << i;
            if (*(volatile u32 *)0xBC800004 & mask) {
                *(volatile u32 *)0xBC800008 = mask;
                if (enabled & (1 << sub))
                    sceKernelCallSubIntrHandler(intrNum, sub, sub, x);
            }
        }
        {
            u32 m = 1 << i;
            if (*(volatile u32 *)0xBC80000C & m) {
                *(volatile u32 *)0xBC800010 = m;
                if (enabled & (1 << (sub + 1)))
                    sceKernelCallSubIntrHandler(intrNum, sub + 1, sub + 1, x);
            }
        }
        sub += 2;
        i++;
    } while (sub < 10);
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", func_00000288);
#endif

#if FW_VERSION < 260
s32 module_start(void) {
    sceSysregDmacplusBusClockEnable();
    D_00002F00 = 0;
    sceKernelRegisterIntrHandler(0x15, 1, &func_00000288, 0, &D_00002EEC);
    sceKernelEnableIntr(0x15);
    sceDmacplusLcdcInit();
    sceDmacplusAvcInit();
    sceDmacplusSc2MeInit();
    sceDmacplusMe2ScInit();
    sceDmacplusSc128Init();
    sceKernelRegisterSysEventHandler(&D_00002E80);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 module_start(void) {
    sceSysregDmacplusBusClockEnable();
    D_0000400C_v260.unk0 = 0;
    sceKernelRegisterIntrHandler(0x15, 1, &func_00000288, 0, &D_00002EEC);
    sceKernelEnableIntr(0x15);
    sceDmacplusLcdcInit();
    sceDmacplusAvcInit();
    sceDmacplusSc2MeInit();
    sceDmacplusMe2ScInit();
    sceDmacplusSc128Init();
    sceKernelRegisterSysEventHandler(&D_00002E80);
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/dmacplus", module_start);
#endif

#if FW_VERSION < 282
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_00002E80);
    sceDmacplusSc128End();
    sceDmacplusMe2ScEnd();
    sceDmacplusSc2MeEnd();
    sceDmacplusAvcEnd();
    sceDmacplusLcdcEnd();
    sceKernelReleaseIntrHandler(0x15);
    return 0;
}
#endif

#if FW_VERSION < 260
s32 sceDmacplusInit(void) {
    sceSysregDmacplusBusClockEnable();
    D_00002F00 = 0;
    sceKernelRegisterIntrHandler(0x15, 1, &func_00000288, 0, &D_00002EEC);
    sceKernelEnableIntr(0x15);
    sceDmacplusLcdcInit();
    sceDmacplusAvcInit();
    sceDmacplusSc2MeInit();
    sceDmacplusMe2ScInit();
    sceDmacplusSc128Init();
    sceKernelRegisterSysEventHandler(&D_00002E80);
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceDmacplusInit(void) {
    sceSysregDmacplusBusClockEnable();
    D_0000400C_v260.unk0 = 0;
    sceKernelRegisterIntrHandler(0x15, 1, &func_00000288, 0, &D_00002EEC);
    sceKernelEnableIntr(0x15);
    sceDmacplusLcdcInit();
    sceDmacplusAvcInit();
    sceDmacplusSc2MeInit();
    sceDmacplusMe2ScInit();
    sceDmacplusSc128Init();
    sceKernelRegisterSysEventHandler(&D_00002E80);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 sceDmacplusEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00002E80);
    sceDmacplusSc128End();
    sceDmacplusMe2ScEnd();
    sceDmacplusSc2MeEnd();
    sceDmacplusAvcEnd();
    sceDmacplusLcdcEnd();
    sceKernelReleaseIntrHandler(0x15);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 module_start(void) {
    sceSysregDmacplusBusClockEnable();
    D_0000404C.unk0 = 0;
    sceKernelRegisterIntrHandler(0x15, 1, &func_00000288, 0, &D_00002EC8);
    sceKernelEnableIntr(0x15);
    sceDmacplusLcdcInit();
    sceDmacplusAvcInit();
    sceDmacplusSc2MeInit();
    sceDmacplusMe2ScInit();
    sceDmacplusSc128Init();
    sceKernelRegisterSysEventHandler(&D_00002F40);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_00002F40);
    sceDmacplusSc128End();
    sceDmacplusMe2ScEnd();
    sceDmacplusSc2MeEnd();
    sceDmacplusAvcEnd();
    sceDmacplusLcdcEnd();
    sceKernelReleaseIntrHandler(0x15);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 sceDmacplusInit(void) {
    sceSysregDmacplusBusClockEnable();
    D_0000404C.unk0 = 0;
    sceKernelRegisterIntrHandler(0x15, 1, &func_00000288, 0, &D_00002EC8);
    sceKernelEnableIntr(0x15);
    sceDmacplusLcdcInit();
    sceDmacplusAvcInit();
    sceDmacplusSc2MeInit();
    sceDmacplusMe2ScInit();
    sceDmacplusSc128Init();
    sceKernelRegisterSysEventHandler(&D_00002F40);
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusInit);
#endif

#if FW_VERSION >= 282
s32 sceDmacplusEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00002F40);
    sceDmacplusSc128End();
    sceDmacplusMe2ScEnd();
    sceDmacplusSc2MeEnd();
    sceDmacplusAvcEnd();
    sceDmacplusLcdcEnd();
    sceKernelReleaseIntrHandler(0x15);
    return 0;
}
#endif

s32 sceDmacplusSuspend(void) {
    sceDmacplusLcdcSuspend();
    sceDmacplusAvcSuspend();
    sceDmacplusSc2MeSuspend();
    sceDmacplusMe2ScSuspend();
    sceDmacplusSc128Suspend();
    sceSysregDmacplusBusClockDisable();
    return 0;
}

s32 sceDmacplusResume(void) {
    sceSysregDmacplusBusClockEnable();
    sceDmacplusLcdcResume();
    sceDmacplusAvcResume();
    sceDmacplusSc2MeResume();
    sceDmacplusMe2ScResume();
    sceDmacplusSc128Resume();
    return 0;
}

s32 func_000005D0(s32 ev) {
    switch (ev) {
    case 0x402:
        return sceDmacplusQuerySuspend();
    case 0x4004:
        sceDmacplusLcdcSuspend();
        sceDmacplusAvcSuspend();
        sceDmacplusSc2MeSuspend();
        sceDmacplusMe2ScSuspend();
        sceDmacplusSc128Suspend();
        sceSysregDmacplusBusClockDisable();
        return 0;
    case 0x10004:
        sceSysregDmacplusBusClockEnable();
        sceDmacplusLcdcResume();
        sceDmacplusAvcResume();
        sceDmacplusSc2MeResume();
        sceDmacplusMe2ScResume();
        sceDmacplusSc128Resume();
        return 0;
    }
    return 0;
}

#if FW_VERSION < 260
s32 func_00000694(s32 arg0, s32 arg1) {
    D_00002F00 |= 1 << arg1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", func_00000694);
#endif

#if FW_VERSION < 260
s32 func_000006B4(s32 arg0, s32 arg1) {
    D_00002F00 &= ~(1 << arg1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", func_000006B4);
#endif

#if FW_VERSION < 260
s32 sceDmacplusLcdcInit(void) {
    SceDmacplusLcdcState *lcdc = (SceDmacplusLcdcState *)&D_00002F40;
    s32 intr;

    memset(D_00002F80, 0, 0x1000);
    intr = sceKernelCpuSuspendIntr();
    lcdc->unk8 = -1;
    lcdc->enabled = 0;
    lcdc->suspended = 0;
    if (*(volatile u32 *)0xBC800110 & 1) {
        lcdc->enabled = 1;
        lcdc->bufferWidth = *(volatile u32 *)0xBC80010C;
        lcdc->width = *(volatile u32 *)0xBC800108;
        lcdc->pixelFormat = *(volatile s32 *)0xBC800104;
        if (lcdc->bufferWidth != 0) {
            sceDmacplusLcdcSetBaseAddr((void *)*(volatile u32 *)0xBC800100);
        } else {
            sceDmacplusLcdcSetBaseAddr(NULL);
        }
    } else {
        sceDmacplusLcdcSetBaseAddr(NULL);
    }
    sceKernelRegisterSubIntrHandler(0x15, 1, func_00000D18, NULL);
    sceKernelEnableSubIntr(0x15, 1);
    *(volatile u32 *)0xBC800110 |= 2;
    sceKernelCpuResumeIntrWithSync(intr);
    sceDmacplusLcdcEnable();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusLcdcInit);
#endif

#if FW_VERSION < 260
s32 sceDmacplusLcdcResume(void) {
    *(volatile u32 *)0xBC800110 = 2;
    *(volatile u32 *)0xBC800108 = (*(SceDmacplusLcdcState *)&D_00002F40).width;
    *(volatile u32 *)0xBC80010C = (*(SceDmacplusLcdcState *)&D_00002F40).bufferWidth;
    *(volatile u32 *)0xBC800104 = (*(SceDmacplusLcdcState *)&D_00002F40).pixelFormat;
    if ((*(SceDmacplusLcdcState *)&D_00002F40).baseAddr == NULL) {
        *(volatile u32 *)0xBC800100 = __builtin_allegrex_ext((u32)D_00002F80, 0, 29);
        *(volatile u32 *)0xBC80010C = 0;
    } else {
        *(volatile u32 *)0xBC800100 = __builtin_allegrex_ext((u32)(*(SceDmacplusLcdcState *)&D_00002F40).baseAddr, 0, 29);
        *(volatile u32 *)0xBC80010C = (*(SceDmacplusLcdcState *)&D_00002F40).bufferWidth;
    }
    if ((*(SceDmacplusLcdcState *)&D_00002F40).suspended == 0 && (*(SceDmacplusLcdcState *)&D_00002F40).enabled != 0) {
        *(volatile u32 *)0xBC800110 |= 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusLcdcResume);
#endif

#if FW_VERSION < 150
static inline s32 lcdcIsValidSeg(u32 addr) {
    return (0x35 >> __builtin_allegrex_ext(addr, 29, 3)) & 1;
}

static inline s32 lcdcIsVram(u32 addr) {
    return __builtin_allegrex_ext(addr, 23, 6) == 8 && lcdcIsValidSeg(addr);
}

static inline s32 lcdcIsRam(u32 addr) {
    return __builtin_allegrex_ext(addr, 27, 2) == 1 && lcdcIsValidSeg(addr);
}

static inline s32 lcdcIsScratchpad(u32 addr) {
    return __builtin_allegrex_ext(addr, 14, 15) == 4 && lcdcIsValidSeg(addr);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
static inline s32 lcdcIsValidSeg(u32 addr) {
    return (0x35 >> __builtin_allegrex_ext(addr, 29, 3)) & 1;
}

static inline s32 lcdcIsVram(u32 addr) {
    return __builtin_allegrex_ext(addr, 23, 6) == 8 && lcdcIsValidSeg(addr);
}

static inline s32 lcdcIsRam(u32 addr) {
    return __builtin_allegrex_ext(addr, 27, 2) == 1 && lcdcIsValidSeg(addr);
}

static inline s32 lcdcIsScratchpad(u32 addr) {
    return __builtin_allegrex_ext(addr, 14, 15) == 4 && lcdcIsValidSeg(addr);
}
#endif

#if FW_VERSION < 250
s32 sceDmacplusLcdcSetBaseAddr(void *addr) {
    u32 a = (u32)addr;
    s32 intr;
    u32 reg;

    if (addr != NULL) {
        if ((a & 0xF) != 0)
            return 0x80000103;
        if (!lcdcIsVram(a) && !lcdcIsRam(a) && !lcdcIsScratchpad(a))
            return 0x80000103;
    }
    intr = sceKernelCpuSuspendIntr();
    if (addr == NULL) {
        if ((*(SceDmacplusLcdcState *)&D_00002F40).unk8 != 1) {
            reg = *(volatile u32 *)0xBC800110;
            (*(SceDmacplusLcdcState *)&D_00002F40).unk8 = 1;
            *(volatile u32 *)0xBC800110 = reg & ~1;
            *(volatile u32 *)0xBC800100 = __builtin_allegrex_ext((u32)D_00002F80, 0, 29);
            *(volatile u32 *)0xBC80010C = 0;
            *(volatile u32 *)0xBC800110 = reg;
        }
    } else if (lcdcIsScratchpad(a)) {
        if ((*(SceDmacplusLcdcState *)&D_00002F40).unk8 != 2) {
            reg = *(volatile u32 *)0xBC800110;
            (*(SceDmacplusLcdcState *)&D_00002F40).unk8 = 2;
            *(volatile u32 *)0xBC800110 = reg & ~1;
            *(volatile u32 *)0xBC800100 = __builtin_allegrex_ext(a, 0, 29);
            *(volatile u32 *)0xBC80010C = 0;
            *(volatile u32 *)0xBC800110 = reg;
        }
    } else {
        if ((*(SceDmacplusLcdcState *)&D_00002F40).unk8 != 0) {
            reg = *(volatile u32 *)0xBC800110;
            *(volatile u32 *)0xBC800110 = reg & ~1;
            *(volatile u32 *)0xBC80010C = (*(SceDmacplusLcdcState *)&D_00002F40).bufferWidth;
            *(volatile u32 *)0xBC800110 = reg;
            g_lcdc.unk8 = 0;
        }
        *(volatile u32 *)0xBC800100 = __builtin_allegrex_ext(a, 0, 29);
    }
    (*(SceDmacplusLcdcState *)&D_00002F40).baseAddr = addr;
    if ((*(SceDmacplusLcdcState *)&D_00002F40).suspended != 0 && (*(SceDmacplusLcdcState *)&D_00002F40).enabled != 0) {
        *(volatile u32 *)0xBC800110 |= 1;
    }
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusLcdcSetBaseAddr);
#endif

#if FW_VERSION < 260
s32 sceDmacplusLcdcSetFormat(u32 width, u32 bufferWidth, s32 pixelFormat) {
    if ((width & 7) != 0 || (bufferWidth & 0x3F) != 0)
        return 0x80000104;
    if (pixelFormat >= 4)
        return 0x80000108;
    if (g_lcdc.suspended == 0 && g_lcdc.enabled != 0)
        return 0x80000021;
    g_lcdc.pixelFormat = pixelFormat;
    g_lcdc.width = width;
    g_lcdc.bufferWidth = bufferWidth;
    *(volatile u32 *)0xBC800108 = width;
    *(volatile u32 *)0xBC80010C = bufferWidth;
    *(volatile u32 *)0xBC800104 = pixelFormat;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusLcdcSetFormat);
#endif

#if FW_VERSION < 282
s32 sceDmacplusLcdcGetFormat(s32 *arg0, s32 *arg1, s32 *arg2) {
    if (arg0 != NULL) {
        *arg0 = D_00002F50;
    }
    if (arg1 != NULL) {
        *arg1 = D_00002F54;
    }
    if (arg2 != NULL) {
        *arg2 = D_00002F58;
    }
    return 0;
}
#else
s32 sceDmacplusLcdcGetFormat(s32 *arg0, s32 *arg1, s32 *arg2) {
    if (arg0 != NULL) {
        *arg0 = D_00002F8C;
    }
    if (arg1 != NULL) {
        *arg1 = D_00002F90;
    }
    if (arg2 != NULL) {
        *arg2 = D_00002F94;
    }
    return 0;
}
#endif

#if FW_VERSION < 260
s32 sceDmacplusLcdcEnable(void) {
    s32 prev = (*(SceDmacplusLcdcState *)&D_00002F40).enabled;
    s32 intr;
    u32 base;

    if (prev != 0 && (*(SceDmacplusLcdcState *)&D_00002F40).suspended == 0) {
        return prev;
    }
    intr = sceKernelCpuSuspendIntr();
    base = (u32)(*(SceDmacplusLcdcState *)&D_00002F40).baseAddr;
    (*(SceDmacplusLcdcState *)&D_00002F40).enabled = 1;
    (*(SceDmacplusLcdcState *)&D_00002F40).suspended = 0;
    if (base == 0) {
        *(volatile u32 *)0xBC800100 = __builtin_allegrex_ext((u32)D_00002F80, 0, 29);
        *(volatile u32 *)0xBC80010C = 0;
    } else if (__builtin_allegrex_ext(base, 14, 15) == 4 && ((0x35 >> __builtin_allegrex_ext(base, 29, 3)) & 1)) {
        *(volatile u32 *)0xBC800100 = __builtin_allegrex_ext(base, 0, 29);
        *(volatile u32 *)0xBC80010C = 0;
    } else {
        *(volatile u32 *)0xBC80010C = (*(SceDmacplusLcdcState *)&D_00002F40).bufferWidth;
    }
    *(volatile u32 *)0xBC800110 |= 1;
    sceKernelCpuResumeIntrWithSync(intr);
    return prev;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusLcdcEnable);
#endif

s32 sceDmacplusLcdcEnd(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    *(s32 *)0xBC800110 &= ~2;
    sceKernelReleaseSubIntrHandler(0x15, 1);
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}

s32 sceDmacplusLcdcQuerySuspend(void) {
    return 0;
}

s32 sceDmacplusLcdcSuspend(void) {
    *(volatile u32 *)0xBC800110 = 0;
    return 0;
}

#if FW_VERSION < 282
s32 sceDmacplusLcdcGetBaseAddr(void) {
    return D_00002F4C;
}
#else
s32 sceDmacplusLcdcGetBaseAddr(void) {
    return D_00002F88;
}
#endif

#if FW_VERSION < 260
s32 sceDmacplusLcdcDisable(void) {
    s32 intr;
    s32 old;
    u32 v;

    old = g_lcdc.enabled;
    if (old == 1) {
        intr = sceKernelCpuSuspendIntr();
        v = *(volatile u32 *)0xBC800110 & ~1;
        g_lcdc.enabled = 0;
        *(volatile u32 *)0xBC800110 = v;
        sceKernelCpuResumeIntrWithSync(intr);
    }
    return old;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusLcdcDisable);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/dmacplus", func_00000D14);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/dmacplus", func_00000D1C);
#endif

#if FW_VERSION < 260
s32 func_00000D18(void) {
    *(s32 *)0xBC800110 &= ~1;
    M2C_VFIELD(&D_00002F40, s32, 0xC) = 0;
    M2C_VFIELD(&D_00002F40, s32, 4) = 1;
    return -1;
}
#endif

#if FW_VERSION < 150
static inline u32 avcAddr(u32 addr) {
    return __builtin_allegrex_ins(((addr >> 31) ^ 1) << 30, addr, 0, 29);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
static inline u32 avcAddr(u32 addr) {
    return __builtin_allegrex_ins(((addr >> 31) ^ 1) << 30, addr, 0, 29);
}
#endif

#if FW_VERSION < 260
s32 sceDmacplusAvcDoAVCdec(void *arg0, void *arg1, u32 *arg2) {
    s32 intr;
    u32 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9;

    if (arg0 == NULL)
        return 0x80000103;
    intr = sceKernelCpuSuspendIntr();
    if ((*(SceDmacplusAvcState *)&D_00003FC0).state != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x80000021;
    }
    a0 = avcAddr(arg2[4]);
    a1 = avcAddr(arg2[5]);
    a2 = avcAddr(arg2[6]);
    a3 = avcAddr(arg2[7]);
    a4 = avcAddr(arg2[8]);
    a5 = avcAddr(arg2[9]);
    a6 = avcAddr(arg2[10]);
    a7 = avcAddr(arg2[11]);
    a8 = avcAddr((u32)arg0);
    a9 = avcAddr((u32)arg1);
    (*(SceDmacplusAvcState *)&D_00003FC0).state = 1;
    *(volatile u32 *)0xBC800120 = a0;
    *(volatile u32 *)0xBC800124 = a1;
    *(volatile u32 *)0xBC800128 = a2;
    *(volatile u32 *)0xBC80012C = a3;
    *(volatile u32 *)0xBC800130 = a4;
    *(volatile u32 *)0xBC800134 = a5;
    *(volatile u32 *)0xBC800138 = a6;
    *(volatile u32 *)0xBC80013C = a7;
    *(volatile u32 *)0xBC800144 = a8;
    *(volatile u32 *)0xBC800148 = a9;
    if (arg1 == NULL) {
        *(volatile u32 *)0xBC80014C = ((*(SceDmacplusAvcState *)&D_00003FC0).unk48 << 8) | ((*(SceDmacplusAvcState *)&D_00003FC0).unk4C << 1);
    } else {
        *(volatile u32 *)0xBC80014C = ((*(SceDmacplusAvcState *)&D_00003FC0).unk48 << 8) | ((*(SceDmacplusAvcState *)&D_00003FC0).unk4C << 1) | 1;
    }
    *(volatile u32 *)0xBC800140 = ((arg2[0] & 0x3F) << 16) | ((arg2[1] & 0x3F) << 8) | ((arg2[2] & 1) << 2) | ((arg2[3] & 1) << 1);
    sceKernelClearEventFlag((*(SceDmacplusAvcState *)&D_00003FC0).evf, ~3);
    *(volatile u32 *)0xBC800160 = 0xD;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusAvcDoAVCdec);
#endif

#if FW_VERSION < 260
s32 sceDmacplusAvcDoVME(void *arg0, void *arg1, u32 *arg2) {
    s32 intr;
    u32 a0, a1, a2, a3, a4, a5, a6, a7;

    if (arg0 == NULL)
        return 0x80000103;
    intr = sceKernelCpuSuspendIntr();
    if ((*(SceDmacplusAvcState *)&D_00003FC0).state != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x80000021;
    }
    a0 = avcAddr(arg2[4]);
    a1 = avcAddr(arg2[5]);
    a2 = avcAddr(arg2[6]);
    a3 = avcAddr(arg2[7]);
    a4 = avcAddr(arg2[8]);
    a5 = avcAddr(arg2[9]);
    a6 = avcAddr((u32)arg0);
    a7 = avcAddr((u32)arg1);
    (*(SceDmacplusAvcState *)&D_00003FC0).state = 1;
    *(volatile u32 *)0xBC800120 = a0;
    *(volatile u32 *)0xBC800128 = a1;
    *(volatile u32 *)0xBC800130 = a2;
    *(volatile u32 *)0xBC800134 = a3;
    *(volatile u32 *)0xBC800138 = a4;
    *(volatile u32 *)0xBC80013C = a5;
    *(volatile u32 *)0xBC800144 = a6;
    *(volatile u32 *)0xBC800148 = a7;
    if (arg1 == NULL) {
        *(volatile u32 *)0xBC80014C = ((*(SceDmacplusAvcState *)&D_00003FC0).unk48 << 8) | ((*(SceDmacplusAvcState *)&D_00003FC0).unk4C << 1);
    } else {
        *(volatile u32 *)0xBC80014C = ((*(SceDmacplusAvcState *)&D_00003FC0).unk48 << 8) | ((*(SceDmacplusAvcState *)&D_00003FC0).unk4C << 1) | 1;
    }
    *(volatile u32 *)0xBC800140 = ((arg2[0] & 0x3F) << 16) | ((arg2[1] & 0x3F) << 8) | ((arg2[2] & 1) << 2) | ((arg2[3] & 1) << 1) | 1;
    sceKernelClearEventFlag((*(SceDmacplusAvcState *)&D_00003FC0).evf, ~3);
    *(volatile u32 *)0xBC800160 = 0xD;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusAvcDoVME);
#endif

#if FW_VERSION < 260
s32 sceDmacplusAvcSync(s32 mode, u32 *out) {
    u32 bits;
    s32 ret;

    if (mode == 0) {
        ret = sceKernelWaitEventFlag(D_00003FC0.evf, 3, 1, &bits, NULL);
        if (ret < 0)
            return ret;
    } else {
        if (mode != 1)
            return 0x80000107;
        ret = sceKernelPollEventFlag(D_00003FC0.evf, 3, 1, &bits);
        if (ret == (s32)0x800201AF)
            return 1;
        if (ret < 0)
            return ret;
    }
    if (bits & 2) {
        if (out != NULL) {
            out[0] = D_00003FC0.regs[0];
            out[1] = D_00003FC0.regs[1];
            out[2] = D_00003FC0.regs[2];
            out[3] = D_00003FC0.regs[3];
            out[4] = D_00003FC0.regs[4];
            out[5] = D_00003FC0.regs[5];
            out[6] = D_00003FC0.regs[6];
            out[7] = D_00003FC0.regs[7];
            out[8] = D_00003FC0.regs[8];
            out[9] = D_00003FC0.regs[9];
            out[10] = D_00003FC0.regs[10];
            out[11] = D_00003FC0.regs[11];
        }
        D_00003FC0.state = 0;
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusAvcSync);
#endif

#if FW_VERSION < 260
s32 func_00001328(void) {
    return D_00003F84;
}

s32 func_00001334(s32 arg0) {
    D_00003F84 = arg0;
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/dmacplus", D_00002E90);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dmacplus", D_00002E38);

INCLUDE_RODATA("nonmatchings/dmacplus", D_00002EEC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dmacplus", D_00002E9C);

INCLUDE_RODATA("nonmatchings/dmacplus", D_00002EC8);
#endif

#if FW_VERSION < 260
s32 sceDmacplusAvcInit(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    memset(&D_00003FC0, 0, 0x50);
    D_00003FC0.destConf[0] = *(volatile u32 *)0xBC800150;
    D_00003FC0.destConf[1] = *(volatile u32 *)0xBC800154;
    D_00003FC0.destConf[2] = *(volatile u32 *)0xBC800158;
    D_00003FC0.destConf[3] = *(volatile u32 *)0xBC80015C;
    D_00003FC0.evf = sceKernelCreateEventFlag("SceDmacplusAvc", 0x201, 0, NULL);
    sceKernelRegisterSubIntrHandler(0x15, 3, func_00001678, NULL);
    sceKernelRegisterSubIntrHandler(0x15, 2, func_0000177C, NULL);
    sceKernelEnableSubIntr(0x15, 3);
    sceKernelEnableSubIntr(0x15, 2);
    *(volatile u32 *)0xBC800160 = 0;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusAvcInit);
#endif

s32 sceDmacplusAvcEnd(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    *(volatile u32 *)0xBC800160 = 0;
    sceKernelReleaseSubIntrHandler(0x15, 3);
    sceKernelReleaseSubIntrHandler(0x15, 2);
    sceKernelDeleteEventFlag(D_00003FC0.evf);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 sceDmacplusAvcQuerySuspend(void) {
    return (D_00003F84 == 0) - 1;
}
#endif

#if FW_VERSION == 100
s32 sceDmacplusAvcQuerySuspend(void) {
    if (M2C_VFIELD(&D_00003FC0, s32, 4) == 1)
        return -1;
    M2C_VFIELD(&D_00003FC0, s32, 4) = -1;
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceDmacplusAvcQuerySuspend(void) {
    return !(D_0000400E & 2) ? 0 : -1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
s32 sceDmacplusAvcQuerySuspend(void) {
    return (D_00003F84 == 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 282
s32 sceDmacplusAvcQuerySuspend(void) {
    return !(D_0000404E & 2) ? 0 : -1;
}
#endif

s32 sceDmacplusAvcSuspend(void) {
    *(volatile u32 *)0xBC800160 = 0;
    return 0;
}

#if FW_VERSION == 100
s32 sceDmacplusAvcResume(void) {
    *(volatile u32 *)0xBC800150 = M2C_VFIELD(&D_00003FC0, s32, 0x38);
    *(volatile u32 *)0xBC800154 = M2C_VFIELD(&D_00003FC0, s32, 0x3C);
    *(volatile u32 *)0xBC800158 = M2C_VFIELD(&D_00003FC0, s32, 0x40);
    *(volatile u32 *)0xBC80015C = M2C_VFIELD(&D_00003FC0, s32, 0x44);
    M2C_VFIELD(&D_00003FC0, s32, 4) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
s32 sceDmacplusAvcResume(void) {
    *(volatile u32 *)0xBC800150 = M2C_VFIELD(&D_00003FC0, s32, 0x38);
    *(volatile u32 *)0xBC800154 = M2C_VFIELD(&D_00003FC0, s32, 0x3C);
    *(volatile u32 *)0xBC800158 = M2C_VFIELD(&D_00003FC0, s32, 0x40);
    *(volatile u32 *)0xBC80015C = M2C_VFIELD(&D_00003FC0, s32, 0x44);
    return 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusAvcResume);
#endif

#if FW_VERSION < 150
typedef struct {
    u16 unk00;
    u16 unk02;
    u16 unk04;
    u16 unk06;
    u16 unk08;
    u16 unk0A;
    u16 unk0C;
    u16 unk0E;
    u16 unk10;
    u8 unk12;
    u8 unk13;
    u16 unk14;
} SceDmacplusAvcDestConf;

s32 sceDmacplusAvcSetDestConf(u32 a0, u32 a1, SceDmacplusAvcDestConf *conf) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 r0, r1, r2, r3;

    if (((volatile SceDmacplusAvcState *)&D_00003FC0)->state != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x80000021;
    }
    r0 = ((conf->unk04 & 0x3FF) << 20) | ((conf->unk02 & 0x3FF) << 10) | (conf->unk00 & 0x3FF);
    r1 = ((conf->unk0A & 0x3FF) << 20) | ((conf->unk08 & 0x3FF) << 10) | (conf->unk06 & 0x3FF);
    r2 = ((conf->unk10 & 0x3FF) << 20) | ((conf->unk0E & 0x3FF) << 10) | (conf->unk0C & 0x3FF);
    {
        u32 t = conf->unk12;
        r3 = ((conf->unk14 & 1) << 8) | t;
    }
    ((volatile SceDmacplusAvcState *)&D_00003FC0)->unk4C = a0;
    *(volatile u32 *)0xBC800150 = r0;
    ((volatile SceDmacplusAvcState *)&D_00003FC0)->unk48 = a1;
    *(volatile u32 *)0xBC800154 = r1;
    *(volatile u32 *)0xBC800158 = r2;
    *(volatile u32 *)0xBC80015C = r3;
    ((volatile SceDmacplusAvcState *)&D_00003FC0)->destConf[0] = r0;
    ((volatile SceDmacplusAvcState *)&D_00003FC0)->destConf[1] = r1;
    ((volatile SceDmacplusAvcState *)&D_00003FC0)->destConf[2] = r2;
    ((volatile SceDmacplusAvcState *)&D_00003FC0)->destConf[3] = r3;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusAvcSetDestConf);
#endif

#if FW_VERSION < 260
s32 func_00001678(void) {
    *(volatile u32 *)0xBC800160 &= ~1;
    D_00003FC0.regs[0] = *(volatile u32 *)0xBC800120;
    D_00003FC0.regs[1] = *(volatile u32 *)0xBC800124;
    D_00003FC0.regs[2] = *(volatile u32 *)0xBC800128;
    D_00003FC0.regs[3] = *(volatile u32 *)0xBC80012C;
    D_00003FC0.regs[4] = *(volatile u32 *)0xBC800130;
    D_00003FC0.regs[5] = *(volatile u32 *)0xBC800134;
    D_00003FC0.regs[6] = *(volatile u32 *)0xBC800138;
    D_00003FC0.regs[7] = *(volatile u32 *)0xBC80013C;
    D_00003FC0.regs[8] = *(volatile u32 *)0xBC800140;
    D_00003FC0.regs[9] = *(volatile u32 *)0xBC800144;
    D_00003FC0.regs[10] = *(volatile u32 *)0xBC800148;
    D_00003FC0.regs[11] = *(volatile u32 *)0xBC80014C;
    sceKernelSetEventFlag(D_00003FC0.evf, 2);
    return -1;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dmacplus", func_00001678);

INCLUDE_ASM("nonmatchings/dmacplus", func_00001780);
#endif

#if FW_VERSION < 260
s32 func_0000177C(void) {
    sceKernelSetEventFlag(D_00003FC0.evf, 1U);
    D_00003FC0.state = 0;
    return -1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dmacplus", func_00001698);

s32 func_00001798(void) {
    sceKernelSetEventFlag(D_00003FC0.evf, 1U);
    D_0000404C.unk2 = (u16) (D_0000404C.unk2 & 0x7FFD);
    return -1;
}
#endif

#if FW_VERSION < 260
s32 sceDmacplusSc2MeNormal16(void *dst, void *src, u32 size) {
    s32 intr;

    if (size >= 0x1000)
        return 0x80000104;
    intr = sceKernelCpuSuspendIntr();
    if (M2C_VFIELD(&D_0000400C, s32, 4) != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x80000021;
    }
    M2C_VFIELD(&D_0000400C, s32, 4) = 1;
    *(volatile u32 *)0xBC800180 = __builtin_allegrex_ext((u32)src, 0, 29);
    *(volatile u32 *)0xBC800184 = __builtin_allegrex_ext((u32)dst, 0, 29);
    *(volatile u32 *)0xBC800188 = 0;
    *(volatile u32 *)0xBC80018C = size | 0x82909000;
    sceKernelClearEventFlag(D_0000400C.evf, ~3);
    *(volatile u32 *)0xBC800190 = 0xC001;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusSc2MeNormal16);
#endif

#if FW_VERSION < 260
s32 sceDmacplusSc2MeLLI(u32 *lli) {
    s32 intr;
    u32 ctrl;

    intr = sceKernelCpuSuspendIntr();
    if (M2C_VFIELD(&D_0000400C, s32, 4) != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x80000021;
    }
    M2C_VFIELD(&D_0000400C, s32, 4) = 1;
    *(volatile u32 *)0xBC800180 = lli[0];
    *(volatile u32 *)0xBC800184 = lli[1];
    *(volatile u32 *)0xBC800188 = lli[2];
    ctrl = lli[3];
    if ((ctrl & 0x8000000) == 0)
        *(volatile u32 *)0xBC80018C = ctrl | 0x2489000;
    else
        *(volatile u32 *)0xBC80018C = ctrl | 0xA909000;
    sceKernelClearEventFlag(D_0000400C.evf, ~3);
    *(volatile u32 *)0xBC800190 = 0xC001;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusSc2MeLLI);
#endif

#if FW_VERSION < 260
s32 sceDmacplusSc2MeSync(s32 mode, u32 *out) {
    u32 bits;
    s32 ret;

    if (mode == 0) {
        ret = sceKernelWaitEventFlag(D_0000400C.evf, 3, 1, &bits, NULL);
        if (ret < 0)
            return ret;
    } else {
        if (mode != 1)
            return 0x80000107;
        ret = sceKernelPollEventFlag(D_0000400C.evf, 3, 1, &bits);
        if (ret == (s32)0x800201AF)
            return 1;
        if (ret < 0)
            return ret;
    }
    if (bits & 2) {
        if (out != NULL) {
            out[0] = D_0000400C.regs[0];
            out[1] = D_0000400C.regs[1];
            out[2] = D_0000400C.regs[2];
            out[3] = D_0000400C.regs[3];
        }
        D_0000400C.state = 0;
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusSc2MeSync);
#endif

#if FW_VERSION < 260
s32 func_00001A64(void) {
    return D_00003FD4;
}

s32 func_00001A70(s32 arg0) {
    D_00003FD4 = arg0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusSc2MeInit);
#endif

#if FW_VERSION < 260
s32 sceDmacplusSc2MeInit(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_0000400C, s32, 4) = 0;
    M2C_VFIELD(&D_0000400C, s32, 0) = sceKernelCreateEventFlag("SceDmacplusSc2Me", 0x201U, 0U, NULL);
    sceKernelRegisterSubIntrHandler(0x15, 5, &func_00001BCC, 0);
    sceKernelRegisterSubIntrHandler(0x15, 4, &func_00001C50, 0);
    sceKernelEnableSubIntr(0x15, 5);
    sceKernelEnableSubIntr(0x15, 4);
    sceKernelCpuResumeIntrWithSync(temp_v0);
    return 0;
}
#endif

s32 sceDmacplusSc2MeEnd(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    *(volatile u32 *)0xBC800190 = 0;
    sceKernelReleaseSubIntrHandler(0x15, 5);
    sceKernelReleaseSubIntrHandler(0x15, 4);
    sceKernelDeleteEventFlag(D_0000400C.evf);
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 sceDmacplusSc2MeQuerySuspend(void) {
    return (D_00003FD4 == 0) - 1;
}
#endif

#if FW_VERSION == 100
s32 sceDmacplusSc2MeQuerySuspend(void) {
    if (M2C_VFIELD(&D_0000400C, s32, 4) == 1)
        return -1;
    M2C_VFIELD(&D_0000400C, s32, 4) = -1;
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceDmacplusSc2MeQuerySuspend(void) {
    return !(D_0000400E & 4) ? 0 : -1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
s32 sceDmacplusSc2MeQuerySuspend(void) {
    return (D_00003FD4 == 0) ? 0 : -1;
}
#endif

#if FW_VERSION < 282
s32 sceDmacplusSc2MeSuspend(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 sceDmacplusSc2MeResume(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceDmacplusSc2MeResume(void) {
    D_00003FD4 = 0;
    return 0;
}
#endif

#if FW_VERSION < 260
s32 func_00001BCC(void) {
    *(volatile u32 *)0xBC800190 &= ~1;
    D_0000400C.regs[0] = *(volatile u32 *)0xBC800180;
    D_0000400C.regs[1] = *(volatile u32 *)0xBC800184;
    D_0000400C.regs[2] = *(volatile u32 *)0xBC800188;
    D_0000400C.regs[3] = *(volatile u32 *)0xBC80018C;
    sceKernelSetEventFlag(D_0000400C.evf, 2);
    return -1;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dmacplus", func_00001BCC);

INCLUDE_ASM("nonmatchings/dmacplus", func_00001C40);
#endif

#if FW_VERSION < 260
s32 func_00001C50(void) {
    sceKernelSetEventFlag(D_0000400C.evf, 1U);
    D_0000400C.state = 0;
    return -1;
}
#endif

#if FW_VERSION >= 282
s32 sceDmacplusSc2MeQuerySuspend(void) {
    return !(D_0000404E & 4) ? 0 : -1;
}

s32 sceDmacplusSc2MeSuspend(void) {
    return 0;
}

s32 sceDmacplusSc2MeResume(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/dmacplus", func_00001BD4);

INCLUDE_ASM("nonmatchings/dmacplus", func_00001C54);
#endif

#if FW_VERSION < 260
s32 sceDmacplusMe2ScNormal16(void *dst, void *src, u32 size) {
    s32 intr;

    if (size >= 0x1000)
        return 0x80000104;
    intr = sceKernelCpuSuspendIntr();
    if (M2C_VFIELD(&D_00004020, s32, 4) != 0 || func_00001328() != 0) {
err:
        sceKernelCpuResumeIntr(intr);
        return 0x80000021;
    }
    if (func_00001A64() != 0)
        goto err;
    M2C_VFIELD(&D_00004020, s32, 4) = 1;
    func_00001334(1);
    func_00001A70(1);
    *(volatile u32 *)0xBC8001A0 = __builtin_allegrex_ext((u32)src, 0, 29);
    *(volatile u32 *)0xBC8001A4 = __builtin_allegrex_ext((u32)dst, 0, 29);
    *(volatile u32 *)0xBC8001A8 = 0;
    *(volatile u32 *)0xBC8001AC = size | 0x81909000;
    sceKernelClearEventFlag(D_00004020.evf, ~3);
    *(volatile u32 *)0xBC8001B0 = 0xC001;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusMe2ScNormal16);
#endif

#if FW_VERSION < 260
s32 sceDmacplusMe2ScSync(s32 mode, u32 *out) {
    u32 bits;
    s32 ret;

    if (mode == 0) {
        ret = sceKernelWaitEventFlag(D_00004020.evf, 3, 1, &bits, NULL);
        if (ret < 0)
            return ret;
    } else {
        if (mode != 1)
            return 0x80000107;
        ret = sceKernelPollEventFlag(D_00004020.evf, 3, 1, &bits);
        if (ret == (s32)0x800201AF)
            return 1;
        if (ret < 0)
            return ret;
    }
    if (bits & 2) {
        if (out != NULL) {
            out[0] = D_00004020.regs[0];
            out[1] = D_00004020.regs[1];
            out[2] = D_00004020.regs[2];
            out[3] = D_00004020.regs[3];
        }
        func_00001A70(0);
        func_00001334(0);
        D_00004020.state = 0;
        ret = -1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusMe2ScSync);

INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusMe2ScInit);
#endif

#if FW_VERSION < 260
s32 sceDmacplusMe2ScInit(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00004020, s32, 4) = 0;
    M2C_VFIELD(&D_00004020, s32, 0) = sceKernelCreateEventFlag("SceDmacplusMe2Sc", 0x201U, 0U, NULL);
    sceKernelRegisterSubIntrHandler(0x15, 7, &func_000020C4, 0);
    sceKernelRegisterSubIntrHandler(0x15, 6, &func_00002148, 0);
    sceKernelEnableSubIntr(0x15, 7);
    sceKernelEnableSubIntr(0x15, 6);
    sceKernelCpuResumeIntrWithSync(temp_v0);
    return 0;
}
#endif

s32 sceDmacplusMe2ScEnd(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    *(volatile u32 *)0xBC8001B0 = 0;
    sceKernelReleaseSubIntrHandler(0x15, 7);
    sceKernelReleaseSubIntrHandler(0x15, 6);
    sceKernelDeleteEventFlag(D_00004020.evf);
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceDmacplusMe2ScQuerySuspend(void) {
    return (D_00003FAC == 0) - 1;
}
#endif

#if FW_VERSION == 150
s32 sceDmacplusMe2ScQuerySuspend(void) {
    return (D_00003FEC == 0) - 1;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceDmacplusMe2ScQuerySuspend(void) {
    return !(D_0000400E & 8) ? 0 : -1;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
s32 sceDmacplusMe2ScQuerySuspend(void) {
    return (D_00003FEC == 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 100
s32 sceDmacplusMe2ScQuerySuspend(void) {
    s32 var_v0;

    var_v0 = -1;
    if (M2C_VFIELD(&D_00004020, s32, 4) == 0) {
        M2C_VFIELD(&D_00004020, s32, 4) = -1;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 282
s32 sceDmacplusMe2ScSuspend(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceDmacplusMe2ScResume(void) {
    D_00003FEC = 0;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceDmacplusMe2ScQuerySuspend(void) {
    return !(D_0000404E & 8) ? 0 : -1;
}

s32 sceDmacplusMe2ScSuspend(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102
s32 sceDmacplusMe2ScResume(void) {
    return 0;
}
#endif

#if FW_VERSION < 250
s32 sceDmacplusMe2ScLLI(void *lli) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    if (D_00004020.state != 0 || func_00001328() != 0) {
err:
        sceKernelCpuResumeIntr(intr);
        return 0x80000021;
    }
    if (func_00001A64() != 0)
        goto err;
    D_00004020.state = 1;
    func_00001334(1);
    func_00001A70(1);
    *(volatile u32 *)0xBC8001A0 = 0;
    *(volatile u32 *)0xBC8001A4 = 0;
    *(volatile u32 *)0xBC8001A8 = __builtin_allegrex_ext((u32)lli, 0, 29);
    *(volatile u32 *)0xBC8001AC = 0x1489000;
    sceKernelClearEventFlag(D_00004020.evf, ~3);
    *(volatile u32 *)0xBC8001B0 = 0xC001;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusMe2ScLLI);
#endif

#if FW_VERSION < 260
s32 func_000020C4(void) {
    *(volatile u32 *)0xBC8001B0 &= ~1;
    D_00004020.regs[0] = *(volatile u32 *)0xBC8001A0;
    D_00004020.regs[1] = *(volatile u32 *)0xBC8001A4;
    D_00004020.regs[2] = *(volatile u32 *)0xBC8001A8;
    D_00004020.regs[3] = *(volatile u32 *)0xBC8001AC;
    sceKernelSetEventFlag(D_00004020.evf, 2);
    return -1;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dmacplus", func_000020C4);

INCLUDE_ASM("nonmatchings/dmacplus", func_000020CC);
#endif

#if FW_VERSION < 260
s32 func_00002148(void) {
    sceKernelSetEventFlag(D_00004020.evf, 1U);
    func_00001A70(0);
    func_00001334(0);
    D_00004020.state = 0;
    return -1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dmacplus", func_0000205C);

INCLUDE_ASM("nonmatchings/dmacplus", func_000020DC);
#endif

#if FW_VERSION < 260
s32 sceDmacplusSc128Suspend(void) {
    if (D_00004034.unk8 == 0)
        return 0;
    while (1) {
        if (sceDmacplusQueryIntr(8) != 0) {
            func_00002198(8, 0, 0);
            sceDmacplusAcquireIntr(8);
            break;
        }
        if (sceDmacplusQueryIntr(9) != 0) {
            func_00002250(9, 0, 0);
            sceDmacplusAcquireIntr(9);
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusSc128Suspend);
#endif

#if FW_VERSION < 260
s32 func_00002198(void) {
    D_00004034.unk8 = 0;
    sceKernelSetEventFlag(D_00004034.unk4, 1);
    sceKernelSignalSema(D_00004034.unk0, 1);
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/dmacplus", func_00002198);
#endif

#if FW_VERSION < 260
s32 func_00002250(void) {
    D_00004034.unk8 = 0;
    D_00004034.unkC = *(volatile u32 *)0xBC8001C0;
    D_00004034.unk10 = *(volatile u32 *)0xBC8001C4;
    D_00004034.unk14 = *(volatile u32 *)0xBC8001C8;
    D_00004034.unk18 = *(volatile u32 *)0xBC8001CC;
    sceKernelSetEventFlag(D_00004034.unk4, 2);
    return -1;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dmacplus", func_00002250);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dmacplus", func_000021EC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusSc128Memcpy);

INCLUDE_ASM("nonmatchings/dmacplus", sceDmacplusSc128TryMemcpy);
#endif

s32 sceDmacplusSc128LLI(void *lli) {
    u32 *p;
    s32 ret;
    u32 bits;

    ret = sceKernelWaitSema(D_00004034.unk0, 1, NULL);
    if (ret < 0)
        return ret;
    p = (u32 *)__builtin_allegrex_ins(0xA0000000, (u32)lli, 0, 29);
    *(volatile u32 *)0xBC8001C0 = p[0];
    *(volatile u32 *)0xBC8001C4 = p[1];
    *(volatile u32 *)0xBC8001C8 = p[2];
    *(volatile u32 *)0xBC8001CC = p[3];
    *(volatile u32 *)0xBC8001D0 = 0xC001;
    __builtin_allegrex_sync();
    ret = sceKernelWaitEventFlag(D_00004034.unk4, 3, 0x21, &bits, NULL);
    if (ret == 0 && (bits & 2)) {
        ret = 0x80000103;
        sceKernelSignalSema(D_00004034.unk0, 1);
    }
    return ret;
}

#if FW_VERSION < 282
s32 sceDmacplusSc128Init(void) {
    M2C_UNK *temp_v0;
    s32 temp_s2;

    temp_s2 = sceKernelCpuSuspendIntr();
    temp_v0 = "SceDmacplusSc128";
    D_00004034.unk0 = sceKernelCreateSema(temp_v0, 1U, 1, 1, NULL);
    D_00004034.unk4 = sceKernelCreateEventFlag(temp_v0, 0x201U, 0U, NULL);
    sceKernelRegisterSubIntrHandler(0x15, 8, &func_00002198, 0);
    sceKernelRegisterSubIntrHandler(0x15, 9, &func_00002250, 0);
    sceKernelEnableSubIntr(0x15, 8);
    sceKernelEnableSubIntr(0x15, 9);
    sceKernelCpuResumeIntr(temp_s2);
    return 0;
}
#else
s32 sceDmacplusSc128Init(void) {
    M2C_UNK *temp_v0;
    s32 temp_s2;

    temp_s2 = sceKernelCpuSuspendIntr();
    temp_v0 = "SceDmacplusSc128";
    D_00004034.unk0 = sceKernelCreateSema(temp_v0, 1U, 1, 1, NULL);
    D_00004034.unk4 = sceKernelCreateEventFlag(temp_v0, 0x201U, 0U, NULL);
    sceKernelRegisterSubIntrHandler(0x15, 8, &func_00002198, 0);
    sceKernelRegisterSubIntrHandler(0x15, 9, &func_000021EC, 0);
    sceKernelEnableSubIntr(0x15, 8);
    sceKernelEnableSubIntr(0x15, 9);
    sceKernelCpuResumeIntr(temp_s2);
    return 0;
}
#endif

s32 sceDmacplusSc128End(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    *(volatile u32 *)0xBC8001D0 = 0;
    sceKernelReleaseSubIntrHandler(0x15, 8);
    sceKernelReleaseSubIntrHandler(0x15, 9);
    sceKernelDeleteSema(D_00004034.unk0);
    sceKernelDeleteEventFlag(D_00004034.unk4);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceDmacplusSc128QuerySuspend(void) {
    return 0;
}

s32 sceDmacplusSc128Resume(void) {
    return 0;
}

#if FW_VERSION < 300
s32 sceDmacplusSc128Memcpy(SceUID fd, const void *data, SceSize size) {
    return func_00002528(fd, data, size, 0);
}
#endif

#if FW_VERSION < 150
s32 sceDmacplusSc128TryMemcpy(SceUID fd, const void *data, SceSize size) {
    return func_00002528(fd, data, size, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 300
s32 sceDmacplusSc128TryMemcpy(SceUID fd, const void *data, SceSize size) {
    if (sceKernelIsIntrContext())
        return 0x80020064;
    return func_00002528(fd, data, size, 1);
}
#endif

#if FW_VERSION < 300
INCLUDE_ASM("nonmatchings/dmacplus", func_00002528);
#endif
