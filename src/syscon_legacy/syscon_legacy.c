/* cflags: -O2 -frename-registers -mulsw -mext */
#include "common.h"
#include "syscon_legacy_decls.h"

s32 func_00000360(s32, s32, void *);

INCLUDE_ASM("nonmatchings/syscon_legacy", sceSysconInit);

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
