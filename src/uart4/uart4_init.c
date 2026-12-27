/* cflags[150,152]: -O2 -frename-registers -gstabs */
/* cflags: -O2 -gstabs */
#include "common.h"
#include "uart4_decls.h"

#if FW_VERSION < 150
s32 sceKernelUart4Init(void)
{
    volatile u32 *hw;
    s32 intr;
    s32 intr2;
    if (D_000007F0 <= 0) {
        intr = sceKernelCpuSuspendIntr();
        *(volatile u32 *)0xBC100050 |= 0x4000;
        *(volatile u32 *)0xBC100058 |= 0x200;
        *(volatile u32 *)0xBC100078 |= 0x80000;
        asm volatile("sync");
        sceKernelUart4SetBps(9600);
        hw = (volatile u32 *)0xBE4C0000;
        hw[11] = 0x60;
        hw[12] |= 0x301;
        func_00000088(4);
        intr2 = sceKernelCpuSuspendIntr(); hw[17] |= 0x7FF; sceKernelCpuResumeIntr(intr2);
        sceKernelRegisterSuspendHandler(0x1C, func_00000110, 0);
        sceKernelRegisterResumeHandler(0x1C, func_00000154, 0);
        sceKernelCpuResumeIntr(intr);
        D_000007F0++;
    }
    return 0;
}
#elif FW_VERSION == 150 || FW_VERSION == 152
static inline s32 _setBps(s32 bps) {
    volatile u32 *hw = (volatile u32 *)0xBE4C0000;
    u32 div = 96000000 / bps;
    s32 intr = sceKernelCpuSuspendIntr();

    hw[9] = div >> 6;
    hw[10] = (div + 32) & 0x3F; sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelUart4Init(void) {
    volatile u32 *hw;
    s32 intr;
    s32 intr2;

    if (D_000007D0 <= 0) {
        intr = sceKernelCpuSuspendIntr();
        *(volatile u32 *)0xBC100050 |= 0x4000;
        *(volatile u32 *)0xBC100058 |= 0x200;
        *(volatile u32 *)0xBC100078 |= 0x80000;
        asm volatile("sync");
        _setBps(9600);
        hw = (volatile u32 *)0xBE4C0000;
        hw[11] = 0x60;
        hw[12] |= 0x301;
        func_0000047C(4);
        intr2 = sceKernelCpuSuspendIntr(); hw[17] |= 0x7FF; sceKernelCpuResumeIntr(intr2);
#if FW_VERSION == 152
        sceKernelRegisterSuspendHandler(0x1C, func_00000504_v152, 0);
#else
        sceKernelRegisterSuspendHandler(0x1C, func_00000504_v150, 0);
#endif
        sceKernelRegisterResumeHandler(0x1C, func_00000548, 0);
        sceKernelCpuResumeIntr(intr);
        D_000007D0++;
    }
    return 0;
}
#endif
