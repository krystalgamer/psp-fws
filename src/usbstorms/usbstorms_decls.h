#ifndef USBSTORMS_DECLS_H
#define USBSTORMS_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* usbstorms SCSI state (D_00002D20, 0x60 bytes in 1.00-1.03) */
typedef struct {
    u32 flags; /* 0x0, bit 0 = medium present */
    s32 unk4; /* 0x4 */
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 unk19;
    u8 pad1A[2];
    void *ioBuf; /* 0x1C: request to the transfer thread */
    s32 ioSize; /* 0x20 */
    s32 ioResult; /* 0x24 */
    s32 ioPending; /* 0x28 */
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    u8 *buf[2]; /* 0x50: transfer buffers, used alternately */
    u8 sense[4]; /* 0x58: [1] sense key, [2] ASC, [3] ASCQ */
    s8 unk5C[4];
} UsbStorMsState;
typedef char chk_UsbStorMsState[(sizeof(UsbStorMsState) == 0x60) ? 1 : -1];

/* handler passed to sceUsbstor_internal_489E6BF1/2CAFEFF1 */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 busy;                            /* 0x2: a command is using the medium */
    u8 unk3;
    s32 (*command)(u8 *cdb);            /* 0x4 */
    s32 (*event)(u32 ev, s32 arg);      /* 0x8 */
    s32 (*unkC)(void);
    s32 (*unk10)(void);
} UsbStorMsHandler;
typedef char chk_UsbStorMsHandler[(sizeof(UsbStorMsHandler) == 0x14) ? 1 : -1];

#if FW_VERSION < 150
#endif
#if FW_VERSION < 150
#endif
#if FW_VERSION < 150
#endif
#if FW_VERSION < 150
#endif
#if FW_VERSION < 150
#endif

extern s32 D_00002A14;
extern UsbStorMsHandler D_00002D00;
extern UsbStorMsState D_00002D20;
extern s32 D_00002DB0;
extern s32 D_00002DD0;
extern s32 D_00002DF4;
extern s32 D_00002E00;
extern s32 D_00002E10;
#if FW_VERSION < 201
extern M2C_UNK D_00003430;
#endif
extern s32 D_00003460;

#if FW_VERSION < 150
M2C_UNK D_00002AB0();
#endif
#if FW_VERSION < 150
M2C_UNK D_00002ADC();
#endif
#if FW_VERSION < 150
M2C_UNK D_00002B08();
#endif
#if FW_VERSION < 150
M2C_UNK D_00002B38();
#endif
#if FW_VERSION < 150
M2C_UNK D_00002B68();
#endif
#if FW_VERSION < 150
M2C_UNK D_00002BA4();
#endif
#if FW_VERSION < 150
M2C_UNK D_00002BC8();
#endif
M2C_UNK Kprintf(M2C_UNK *, M2C_UNK *);
#if FW_VERSION < 150
s32 func_00000700(void);
#endif
s32 func_00002688(s32);
M2C_UNK func_000026C0(M2C_UNK *, M2C_UNK *);
s32 func_000026E0(s32);
s32 func_00002700(s32);
s32 func_00002728(s32);
s32 func_00002758(s32);
s32 func_00002770(M2C_UNK *);
s32 func_00002778(M2C_UNK *);
s32 func_00003944(s32 arg0, s32 arg1);
s32 func_00004380(void);
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 module_start(void);
s32 module_stop(void);
#if FW_VERSION < 150
s32 sceIoClose(s32);
#endif
#if FW_VERSION < 150
s32 sceIoDevctl(void *, s32, void *, u32, void *, u32);
#endif
#if FW_VERSION < 150
s32 sceKernelDeleteEventFlag(s32);
#endif
#if FW_VERSION < 150
s32 sceKernelDeleteFpl(s32);
#endif
#if FW_VERSION < 150
s32 sceKernelDeleteSema(s32);
#endif
s32 sceKernelPowerUnlock(s32);
#if FW_VERSION < 150
s32 sceKernelTerminateDeleteThread(s32);
#endif
M2C_UNK sceRegCloseCategory(s32);
M2C_UNK sceRegCloseRegistry(s32);
s32 sceUsbstor_internal_2CAFEFF1(M2C_UNK *);
s32 sceUsbstor_internal_489E6BF1(M2C_UNK *);

#endif
