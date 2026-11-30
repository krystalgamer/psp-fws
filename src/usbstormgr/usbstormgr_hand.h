#ifndef USBSTORMGR_HAND_H
#define USBSTORMGR_HAND_H
/* 1.00 globals and imports used by the hand-written functions */
extern u8 D_00005130[];
extern s32 D_000051A0;
extern s32 D_000051A4;
extern s32 D_00004B54;
s32 sceUsbstor_internal_2CAFEFF1(void *drv);
s32 sceUsbstor_internal_489E6BF1(void *drv);
void *memset(void *s, int c, unsigned int n);
s32 sceMgrMSEnd(void);
s32 sceMgrEnd(void);
s32 sceKernelDeleteFpl(s32 fpl);
s32 sceMgrGenerateICV(s32 a, s32 b, s32 c, s32 d, s32 e);
s32 func_000002F8(void *buf, s32 n);
s32 func_00000000(s32 err, s32 arg);
#endif
