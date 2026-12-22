#ifndef ME_WRAPPER_DECLS_H
#define ME_WRAPPER_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u8 unk0[0x24];
    s32 buf0;
    s32 buf1;
} SceMeChBuf; /* 0x2C per-channel entry (176BBE07) */

extern s32 D_000019F0;
extern s32 D_00001A30;
extern SceUID D_00001A34;
extern s32 D_00001F60;
extern s32 D_000020A0;

s32 func_00001070(void);
s32 func_00001624(s32 unused, SceUID *evf);
s32 sceDdrFlush(s32 mask);
M2C_UNK sceKernelRegisterSysEventHandler(M2C_UNK *);
s32 sceKernelSetEventFlag(SceUID evf, u32 bits);
s32 sceKernelSignalSema(s32, s32);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitSema(s32, s32, void *);
void sceMeCore_driver_04AFF68E(void);
s32 sceMeCore_driver_3D5F109C(s32 cmd, ...);
void sceMeCore_driver_B97B15D7(void);
void sceMeEnableFunctions(s32 arg0);
void sceMeMemory_driver_5AD660FA(s32 arg0);
void sceMeMemory_driver_A177798D(s32 arg0);
void sceMePowerSelectAvcClock(s32 arg0);
s32 sceMeWrapperEnd(void);
s32 sceMeWrapperInit(void);
void sceMeWrapper_driver_04AFF68E(void);
#ifndef ME_WRAPPER_RPC_IMPL
s32 sceMeWrapper_driver_3D5F109C(s32 cmd, ...);
#endif
void sceMeWrapper_driver_B97B15D7(void);
M2C_UNK sceSysregAvcResetEnable();
M2C_UNK sceSysregMeBusClockDisable();
M2C_UNK sceSysregMeResetEnable();
M2C_UNK sceSysregVmeResetEnable();

#endif
