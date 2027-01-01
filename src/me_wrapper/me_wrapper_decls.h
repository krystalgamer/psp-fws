#ifndef ME_WRAPPER_DECLS_H
#define ME_WRAPPER_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u8 unk0[0x24];
    s32 buf0;
    s32 buf1;
} SceMeChBuf; /* 0x2C per-channel entry (176BBE07) */
typedef struct {
    s32 version;
    s32 unk04;
    s32 error;
    s32 unk0C;
    s32 *unk10;
    s32 unk14[2];
    s32 unk1C;
    s32 unk20;
    long unk24;
    s32 unk28;
    SceMeChBuf *channels;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 numChannels;
} SceMeVideoCtx; /* codec context of the video calls */

/* sample rate and frame size of the ATRAC3 modes */
typedef struct {
    long a;
    s32 b;
} MeAtrac3Param;

extern const MeAtrac3Param D_00001F8C[];
extern s32 D_000019F0;
extern s32 D_00001A30;
extern SceUID D_00001A34;
extern s32 D_00001F60;
extern s32 D_000020A0;

#if FW_VERSION > 100 && FW_VERSION < 201
#if FW_VERSION >= 150
#define sceMeWrapper_driver_3D5F109C sceMeCore_driver_3D5F109C
#define sceMeWrapper_driver_D1EA3DFD sceMeCore_driver_D1EA3DFD
#define sceMeWrapper_driver_04AFF68E sceMeCore_driver_04AFF68E
#define sceMeWrapper_driver_B97B15D7 sceMeCore_driver_B97B15D7
#endif
#ifndef ME_WRAPPER_RPC_IMPL
s32 sceMeWrapper_driver_D1EA3DFD(s32 cmd, ...);
#endif
s32 func_00000CE4(s32 *ctx, s32 err);
s32 func_00000D10(s32 *ctx, s32 err);
s32 func_00000D38(u32 codec, s32 *ctx, s32 err);
s32 func_000010AC(void);
s32 func_0000111C(s32 freq);
s32 func_00001498(void);
s32 func_00001368(void);
s32 func_0000145C(void);
s32 sceMePowerControlAvcPower(s32 on);
void sceMePowerControlDmacplusClock(s32 enable);
void sceKernelDcacheWritebackInvalidateRange(const void *p, u32 size);
s32 sceKernelPollSema(SceUID id, s32 count);
s32 sceKernelWaitEventFlag(SceUID evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
u32 sceKernelGetMEeDramSaveAddr(void);
s32 sceSysregInterruptToOther(void);
float sceSysregPllGetFrequency(void);
#endif
s32 func_00001070(void);
s32 func_00001624(s32 unused, SceUID *evf);
s32 sceDdrFlush(s32 mask);
M2C_UNK sceKernelRegisterSysEventHandler(M2C_UNK *);
s32 sceKernelSetEventFlag(SceUID evf, u32 bits);
s32 sceKernelSignalSema(s32, s32);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceMeCore_driver_04AFF68E(void);
#ifndef ME_WRAPPER_RPC_IMPL
s32 sceMeCore_driver_3D5F109C(s32 cmd, ...);
#endif
s32 sceMeCore_driver_B97B15D7(void);
void sceMeEnableFunctions(s32 arg0);
void sceMeMemory_driver_5AD660FA(s32 arg0);
void sceMeMemory_driver_A177798D(s32 arg0);
void sceMePowerSelectAvcClock(s32 arg0);
s32 sceMeWrapperEnd(void);
s32 sceMeWrapperInit(void);
s32 sceMeWrapper_driver_04AFF68E(void);
#ifndef ME_WRAPPER_RPC_IMPL
s32 sceMeWrapper_driver_3D5F109C(s32 cmd, ...);
#endif
s32 sceMeWrapper_driver_B97B15D7(void);
M2C_UNK sceSysregAvcResetEnable();
M2C_UNK sceSysregMeBusClockDisable();
M2C_UNK sceSysregMeResetEnable();
M2C_UNK sceSysregVmeResetEnable();

#endif
