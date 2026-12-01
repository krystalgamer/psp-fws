#ifndef EMC_DDR_DECLS_H
#define EMC_DDR_DECLS_H

#include "common.h"
#include "m2c_macros.h"

extern u32 D_00000900[16];
extern s32 D_00000900_v100;
extern u32 D_00000904[];

void func_000002A0(void);
void *memcpy(void *dst, const void *src, u32 n);
s32 module_reboot_before(void);
s32 module_start(void);
s32 sceDdrChangePllClock(s32 mode);
s32 sceDdrEnd(void);
s32 sceDdrFlush(s32 mask);
s32 sceDdrInit(void);
u32 sceDdrReadDllDelay(void);
s32 sceDdrResume(void);
s32 sceDdrSuspend(void);
void sceKernelCpuResumeIntrWithSync(s32 intr);
s32 sceKernelCpuSuspendIntr(void);
void sceKernelDcacheWritebackAll(void);
s32 sceKernelDmaRegisterDdrFlush(s32 (*func)(s32));
s32 sceSysregPllUpdateFrequency(void);

#endif
