#ifndef USBSTOR_HAND_H
#define USBSTOR_HAND_H
#include "k1.h"

typedef struct {
    u8 unk0[2];
    u8 status;
} UsbstorLun;

typedef struct {
    u8 unk0[0xC];
    UsbstorLun *luns[8]; /* 0x0C */
    s32 nluns;           /* 0x2C */
    u8 unk30[0x30];
    s32 evf;             /* 0x60 */
} UsbstorCtx;

typedef struct {
    u8 unk0[0x18];
    s32 status; /* 0x18 */
} UsbstorReq;

extern s32 D_00002CAC;
s32 sceKernelClearEventFlag(s32 evid, u32 bits);
#endif
