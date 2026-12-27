/* cflags: -O2 -frename-registers -mulsw */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "syscon_decls.h"

#if FW_VERSION < 103
s32 func_00000204(s32 ev, char *name, void *param) {
    u32 *p;
    volatile SceSysconSpiHw *spi;

    switch (ev) {
    case 0x402:
        return (sceSysconCmdSync(0, 1) == 0) - 1;
    case 0x4008:
#if FW_VERSION != 100
        sceKernelDisableSubIntr(4, 4);
#endif
        break;
    case 0x10008:
        spi = SYSCON_SPI;
        p = ((u32 **)param)[1];
        sceSysregSpiClkSelect(0, 1);
        sceSysregSpiClkEnable(0);
        sceSysregSpiIoEnable(0);
        SYSCON_SPI->unk0 = 0xCF;
        spi->unk4 = 4;
        spi->unk14 = 0;
        spi->unk24 = 0;
        sceGpioSetPortMode(3, 0);
        sceGpioSetPortMode(4, 1);
        sceGpioSetIntrMode(4, 3);
#if FW_VERSION != 100
        sceKernelEnableSubIntr(4, 4);
#endif
        D_00004600.unk28 = sceKernelGetSystemTimeLow();
        D_00004600.unk3C = 0;
        D_00004600.unk3D = __builtin_allegrex_ext(p[8], 21, 1);
        D_00004600.unk3E = __builtin_allegrex_ext(p[6], 1, 1);
        D_00004600.unk3F = 1;
        D_00004600.unk40 = 1;
        D_00004600.unk41 = 1;
        D_00004600.unk42 = 1;
        D_00004600.unk43 = __builtin_allegrex_ext(p[6], 2, 1);
        D_00004600.unk38 = __builtin_allegrex_ext(p[8], 15, 1);
        D_00004600.unk39 = __builtin_allegrex_ext(~p[8], 14, 1);
        D_00004600.unk3A = __builtin_allegrex_ext(~p[8], 13, 1);
        D_00004600.unk3B = __builtin_allegrex_ext(p[8], 20, 1);
        break;
#if FW_VERSION >= 103
    case 0x400F:
        D_00004600.pollingMode = 1;
        break;
    case 0x1000F:
        D_00004600.pollingMode = 0;
        break;
#endif
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 151
INCLUDE_ASM("nonmatchings/syscon_0204", func_00000204);
#endif
