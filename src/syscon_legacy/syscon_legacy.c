/* cflags: -O2 -frename-registers -mulsw -mext -g */
/* -g: the slot of the func_00002D34 call in sceSysconInit is empty although the store before it could fill it. With
   -g the end of the block with `ts` emits a label there ($LBE), and the assembler does not swap across a label. */
#include "common.h"
#include "syscon_legacy_decls.h"

s32 func_00000360(s32, s32, void *);

s32 sceSysconInit(void) {
    volatile SceSysconSpiHw *spi;
    u32 powerStatus;

    sceSysregSpiClkSelect(0, 1);
    sceSysregSpiClkEnable(0);
    sceSysregSpiIoEnable(0);
    spi = SYSCON_SPI;
    SYSCON_SPI->unk0 = 0xCF;
    spi->unk4 = 4;
    spi->unk14 = 0;
    spi->unk24 = 0;
    memset(&D_00004600, 0, sizeof(D_00004600));
    D_00004600.busy = 0;
    D_00004600.unk40 = 0xFF;
    D_00004600.unk41 = 0xFF;
    D_00004600.unk42 = 0xFF;
    D_00004600.unk43 = 0xFF;
    D_00004600.unk44 = 0xFF;
    D_00004600.unk45 = 0xFF;
    D_00004600.unk46 = 0xFF;
    D_00004600.unk47 = 0xFF;
    D_00004600.unk48 = 0xFF;
    D_00004600.unk49 = 0xFF;
    D_00004600.unk4A = 0xFF;
    D_00004600.unk4B = 0xFF;
    D_00004600.unk4C = 0xFF;
    sceGpioPortClear(8);
    D_00004600.unk28 = sceKernelGetSystemTimeLow();
    D_00004600.msWait = 0;
    D_00004600.msWaitStart = sceKernelGetSystemTimeLow();
    sceGpioSetPortMode(3, 0);
    sceGpioSetPortMode(4, 1);
    sceGpioSetIntrMode(4, 3);
    sceKernelRegisterSubIntrHandler(4, 4, func_00000360, NULL);
    sceKernelEnableSubIntr(4, 4);
    sceKernelRegisterSysEventHandler(D_000045C0);
    sceSysconGetBaryonVersion((s32 *)&D_00004600.baryonVersion);
    sceSysconGetTimeStamp((s8 *)&D_00004600.unk11C);
    {
    u64 ts = 0;
    volatile u8 *p, *q;
    p = (volatile u8 *)&D_00004600 + 0x110;
    q = p;
    while (p[0xC] != 0) {
        ts = ts * 10 + ((s8)q[0xC] - '0');
        p++;
        q++;
    }
    D_00004600.unk130 = ts;
    }
    if (func_00002D34()) {
        sceSysconGetPowerStatus(&powerStatus);
        D_00004600.unk44 = __builtin_allegrex_ext(powerStatus, 9, 1);
        D_00004600.unk45 = __builtin_allegrex_ext(powerStatus, 12, 1);
        D_00004600.unk46 = __builtin_allegrex_ext(powerStatus, 20, 1);
        D_00004600.unk47 = __builtin_allegrex_ext(powerStatus, 1, 1);
        D_00004600.unk48 = __builtin_allegrex_ext(powerStatus, 2, 1);
        D_00004600.unk49 = __builtin_allegrex_ext(powerStatus, 3, 1);
        D_00004600.unk4A = __builtin_allegrex_ext(powerStatus, 19, 1);
        D_00004600.unk4B = (D_00004600.unk4E >> 2) & 1;
    } else {
        D_00004600.unk44 = 0;
        D_00004600.unk45 = 0;
        D_00004600.unk46 = 0;
        D_00004600.unk4B = 0;
        D_00004600.unk47 = 1;
        D_00004600.unk48 = 1;
        D_00004600.unk49 = 1;
        D_00004600.unk4A = 1;
    }
    D_00004600.cbs.hrPower = 0;
    D_00004600.cbs.wlanPower = (D_00004600.unk4E >> 1) & 1;
    return 0;
}

s32 sceSysconResume(s32 *arg0)
{
    volatile u32 *spi;

    sceSysregSpiClkSelect(0, 1);
    sceSysregSpiClkEnable(0);
    sceSysregSpiIoEnable(0);
    spi = (volatile u32 *)0xBE580000;
    spi[0] = 0xCF;
    spi[1] = 4;
    spi[5] = 0;
    spi[9] = 0;
    sceGpioSetPortMode(3, 0);
    sceGpioSetPortMode(4, 1);
    sceGpioSetIntrMode(4, 3);
    sceKernelEnableSubIntr(4, 4);
    D_00004600.unk28 = sceKernelGetSystemTimeLow();
    D_00004600.msWait = 0;
    D_00004600.msWaitStart = sceKernelGetSystemTimeLow();
    D_00004600.unk44 = 0;
    D_00004600.unk45 = __builtin_allegrex_ext(arg0[8], 21, 1);
    D_00004600.unk46 = __builtin_allegrex_ext(arg0[6], 1, 1);
    D_00004600.unk47 = 1;
    D_00004600.unk48 = 1;
    D_00004600.unk49 = 1;
    D_00004600.unk4A = 1;
    D_00004600.unk4B = __builtin_allegrex_ext(arg0[6], 2, 1);
    D_00004600.unk40 = __builtin_allegrex_ext(arg0[8], 15, 1);
    D_00004600.unk41 = __builtin_allegrex_ext(~arg0[8], 14, 1);
    D_00004600.unk42 = __builtin_allegrex_ext(~arg0[8], 13, 1);
    D_00004600.unk43 = __builtin_allegrex_ext(arg0[8], 20, 1);
    return 0;
}
