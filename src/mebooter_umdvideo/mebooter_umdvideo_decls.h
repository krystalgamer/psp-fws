#ifndef MEBOOTER_UMDVIDEO_DECLS_H
#define MEBOOTER_UMDVIDEO_DECLS_H

#include "common.h"
#include "m2c_macros.h"

extern void func_0000014C(void);
extern char meBootPatch[];
extern u8 meImage2Gz[];
extern u8 meImageGz[];

void *memcpy(void *dst, const void *src, u32 n);
s32 sceDdrFlush(s32 mask);
void sceKernelDcacheWritebackInvalidateAll(void);
s32 sceKernelGzipDecompress(void *dst, u32 size, const void *src, u32 *crc);
s32 sceSysregAvcResetDisable(void);
s32 sceSysregMeBusClockEnable(void);
s32 sceSysregMeResetDisable(void);
s32 sceSysregMeResetEnable(void);
s32 sceSysregVmeResetDisable(void);

#endif
