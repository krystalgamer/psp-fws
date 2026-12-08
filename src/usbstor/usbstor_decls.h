#ifndef USBSTOR_DECLS_H
#define USBSTOR_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#if FW_VERSION == 100
typedef struct {
    void *ep;           /* 0x00 */
    void *data;         /* 0x04 */
    s32 size;           /* 0x08 */
    s32 unkC;           /* 0x0C */
    void *func;         /* 0x10 */
    s32 recvsize;       /* 0x14 */
    s32 retcode;        /* 0x18 */
    void *arg;          /* 0x1C */
    void *link;         /* 0x20 */
    s32 unk24;          /* 0x24 */
} UsbStorReq;

typedef struct {
    u32 flags;          /* 0x00 */
    u32 errFlags;       /* 0x04 */
    u8 pad8[0x58];
    SceUID evf;         /* 0x60 */
    s32 unk64;          /* 0x64 */
    u32 unk68;          /* 0x68 */
    u8 pad6C[0x40];
    UsbStorReq sendReq; /* 0xAC (D_00002A9C) */
    UsbStorReq recvReq; /* 0xD4 (D_00002AC4) */
    u8 padFC[0x50];
    void *unk14C;       /* 0x14C */
} UsbStorCtx;
extern void *D_00002A64;
s32 func_00001758(u32 timeout);
s32 func_00001908(u32 timeout);
#endif

extern s32 D_00002724;
extern s32 D_000029A8;
extern s32 D_000029C8;
extern s32 D_000029F0;
extern u8 *D_00002A70; /* SCSI inquiry data */
extern s32 D_00002AB0;
extern s32 D_00002AD8;
extern s32 D_00002AE0;
extern u8 D_00002B44[][8];
extern u8 D_00002BCC[];
extern u8 D_00002BD8[];
extern s32 D_00002BF0;

s32 Kprintf(const char *, ...);
void func_00001A40(void);
void func_00001BB0(void);
void func_00001BE4(void);
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 module_start(void);
s32 module_stop(void);
s32 sceKernelSetEventFlag(s32, u32);
int sceKernelWaitEventFlag(int evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
int sceUsbbdClearFIFO(void *endp);
s32 sceUsbbdRegister(M2C_UNK *);
int sceUsbbdReqCancelAll(void *endp);
s32 sceUsbbdUnregister(M2C_UNK *);

#endif
