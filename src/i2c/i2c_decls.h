#ifndef I2C_DECLS_H
#define I2C_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct D_00001730_s {
    volatile s32 unk0;
    volatile s32 unk4;
    u8 pad8[0x8];
    volatile s32 unk10;
    volatile s32 unk14;
};

typedef struct {
    s32 unk0;
    s32 (*txStart)(s32 addr, u8 *buf, s32 size);
    s32 (*txEnd)(u32 status);
    s32 (*rxStart)(s32 addr, s32 size);
    s32 (*rxEnd)(u32 status, u8 *buf, s32 size);
    s32 (*txRxStart)(s32 txAddr, u8 *txBuf, s32 txSize, s32 rxAddr, s32 rxSize);
    s32 (*txRxEnd)(u32 status, u8 *rxBuf, s32 rxSize);
} SceI2cDebugHandlers;

typedef struct {
    s32 eventFlag;
    s32 sema;
#if FW_VERSION >= 103
    s32 pollingMode;
#endif
    SceI2cDebugHandlers *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} SceI2cState;

extern s32 D_00001570;
extern SceI2cState D_000015B0;
extern s32 D_000015B8;
extern char D_000016E0[];
extern s32 D_000016E0_v300;
extern s32 D_000016E0_v301;
extern s32 D_000016E0_v302;
extern s32 D_000016E0_v303;
extern s32 D_000016E0_v310;
extern s32 D_000016E0_v311;
extern s32 D_000016E0_v330;
extern s32 D_000016E0_v340;
extern M2C_UNK D_000016F0;
extern s32 D_00001718;
extern struct D_00001730_s D_00001730;
extern s32 D_00001738;
extern s32 D_0000173C;

s32 func_00001264();
s32 module_reboot_before(void);
s32 sceI2cEnd(void);
s32 sceI2cReset(void);
s32 sceI2cResume(void);
s32 sceI2cSetClock(s32 arg0, s32 arg1);
s32 sceI2cSetDebugHandlers(s32 arg0);
s32 sceI2cSetPollingMode(s32 arg0);
s32 sceI2cSuspend(void);
s32 sceKernelCreateEventFlag(const char *, u32, s32, void *);
s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteMutex(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelRegisterIntrHandler(s32, s32, void *, void *, void *);
s32 sceKernelRegisterSysEventHandler(void *);
M2C_UNK sceKernelReleaseIntrHandler(M2C_UNK);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
M2C_UNK sceSysregIicClkDisable();
s32 sceSysregIicClkEnable(void);
M2C_UNK sceSysregIicIoDisable();
s32 sceSysregIicIoEnable(void);

#endif
