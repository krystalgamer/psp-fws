/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "emc_ddr_decls.h"

#if FW_VERSION >= 201
s32 module_start(void) {
    sceDdrInit();
    sceKernelDmaRegisterDdrFlush(sceDdrFlush);
    return 0;
}

s32 module_reboot_before(void) {
    sceKernelDmaRegisterDdrFlush(0);
    sceDdrEnd();
    return 0;
}
#endif

s32 sceDdrInit(void) {
    return 0;
}

s32 sceDdrEnd(void) {
    return 0;
}

s32 sceDdrSuspend(void) {
    return 0;
}

s32 sceDdrResume(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrFlush);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrSetPowerDownCounter);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrGetPowerDownCounter);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrReadDllDelay);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrExecSeqCmd);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrSetup);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdr_driver_5B5831E5);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdr_driver_F23B7983);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrResetDevice);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/emc_ddr", sceDdr_driver_888129E8);
#endif

INCLUDE_ASM("nonmatchings/emc_ddr", func_000002A0);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdr_driver_7251F5AB);

INCLUDE_ASM("nonmatchings/emc_ddr", func_00000390);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrWriteMaxAllocate);

INCLUDE_ASM("nonmatchings/emc_ddr", sceDdr_driver_6955346C);

INCLUDE_ASM("nonmatchings/emc_ddr", func_00000480);

#if FW_VERSION <= 152
s32 sceDdrChangePllClock(s32 mode) {
    s32 intr;
    s32 cur;
    u32 dll;
    u32 saved;
    void (*func)(s32, s32, u32, s32, s32, void *);

    if (mode < 0 || mode == 6 || mode == 7 || mode == 8 || mode >= 14)
        return 0x800001FE;
    intr = sceKernelCpuSuspendIntr();
    cur = D_00000900_v100;
    if (cur >= 0)
        D_00000904[cur] = sceDdrReadDllDelay();
    D_00000900_v100 = mode;
    func = (void *)0xBFC00C00;
    dll = D_00000904[mode];
    sceKernelDcacheWritebackAll();
    saved = *(volatile u32 *)0xBC000044;
    *(volatile u32 *)0xBC000044 = saved & 0xFE00FFFF;
    *(volatile u32 *)0xBC100068;
    memcpy(func, func_000002A0, (u32)sceDdrChangePllClock - (u32)func_000002A0);
    sceKernelDcacheWritebackAll();
    if ((*(volatile u32 *)0xBC10004C & 4) == 0)
        sceDdrFlush(0xF);
    else
        sceDdrFlush(5);
    func(mode, 3, dll, 8, 10, D_00000900);
    *(volatile u32 *)0xBC000044 = saved;
    sceSysregPllUpdateFrequency();
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/emc_ddr", sceDdrChangePllClock);
#endif

INCLUDE_RODATA("nonmatchings/emc_ddr", D_000008C0);

INCLUDE_RODATA("nonmatchings/emc_ddr", D_00000900);
