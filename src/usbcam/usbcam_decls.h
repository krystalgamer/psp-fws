#ifndef USBCAM_DECLS_H
#define USBCAM_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct UsbcamDesc { u8 pad0[8]; u8 b8; } UsbcamDesc;
typedef struct UsbcamDev { u8 pad0[0x10]; UsbcamDesc *desc; s32 unk14; s32 unk18; u8 pad1C[0x1B0]; s32 unk1CC; } UsbcamDev;


struct D_0000BC08_s {
    u8 pad0[0x14];
    volatile s32 unk14;
    u8 pad18[0x1BC];
    volatile s32 unk1D4;
    volatile s32 unk1D8;
};

struct Unk_func_000039F0_0 {
    u8 pad0[0x18];
    s32 unk18;
};

extern s32 D_0000A658;
extern s32 D_0000B314;
extern s32 D_0000B454;
extern s32 D_0000B644;
extern u8 D_0000BA78;
extern M2C_UNK D_0000BA80;
extern struct D_0000BC08_s D_0000BC08;
extern s32 D_0000BC1C;
extern s32 D_0000BDB8;
extern s32 D_0000BF10;
extern s32 D_0000C248;

M2C_UNK Kprintf(M2C_UNK *, M2C_UNK *, s32);
void func_000039E8(void);
void func_000039F0(struct Unk_func_000039F0_0 *arg0);
s32 func_00008E1C(void);
void func_00008E6C(void *arg0, s32 arg1, s32 arg2);
void func_000091A8(s32 arg0, s32 arg1, void **arg2);
s32 sceKernelSignalSema(s32, s32);
s32 sceUsbCamGetAutoImageReverseState(void);
s32 sceUsbCamGetBrightness(void *arg0);
s32 sceUsbCamGetContrast(void *arg0);
s32 sceUsbCamGetEvLevel(void *arg0);
s32 sceUsbCamGetFwUpdateResult(void);
s32 sceUsbCamGetImageEffectMode(void *arg0);
s32 sceUsbCamGetReverseMode(void *arg0);
s32 sceUsbCamGetZoom(void *arg0);
s32 sceUsbCamIoctl(s32, s32);
s32 sceUsbbdUnregister(M2C_UNK *);

#endif
