/* cflags[100,102,103,150,152,201]: -O2 -frename-registers */
#include "common.h"
#include "mebooter_umdvideo_decls.h"

#if FW_VERSION < 201
s32 me_init(void) {
    s32 ret;
    volatile u32 *p;

    memcpy((void *)0xBFC00040, func_0000014C, (u32)memcpy - (u32)func_0000014C);
    p = (volatile u32 *)((char *)0xBFC00040 + (meBootPatch - (char *)func_0000014C));
    *p |= *(volatile u32 *)0xBC100040 & 3;
    ret = sceKernelGzipDecompress((void *)0x88300000, 0x80000, meImageGz, 0);
    if (ret < 0)
        return 1;
    ret = sceKernelGzipDecompress((void *)0x88380000, 0x80000, meImage2Gz, 0);
    if (ret < 0)
        return 1;
    sceKernelDcacheWritebackInvalidateAll();
    asm volatile("sync");
    sceDdrFlush(4);
    *(volatile s32 *)0xBFC00700 = -3;
    sceSysregMeResetEnable();
    sceSysregMeBusClockEnable();
    sceSysregMeResetDisable();
    sceSysregVmeResetDisable();
#if FW_VERSION == 100
    sceSysregAvcResetDisable();
#endif
    while (*(volatile s32 *)0xBFC00700 != -4)
        ;
    *(volatile s32 *)0xBFC00700 = 0;
#if FW_VERSION >= 102
    *(volatile s32 *)0xBFC00714 = 0;
#endif
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/mebooter_umdvideo", me_init);
#endif

INCLUDE_ASM("nonmatchings/mebooter_umdvideo", func_0000014C);

INCLUDE_ASM("nonmatchings/mebooter_umdvideo", meBootPatch);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mebooter_umdvideo", meImageGz);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mebooter_umdvideo", meImage2Gz);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/mebooter_umdvideo", D_000003E0);

INCLUDE_RODATA("nonmatchings/mebooter_umdvideo", D_00018D70);
#endif
