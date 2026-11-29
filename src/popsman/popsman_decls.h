#ifndef POPSMAN_DECLS_H
#define POPSMAN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK *D_00003A80;
extern M2C_UNK D_00003A84;
extern s32 D_00003AC4;
extern M2C_UNK D_00003B18;
extern M2C_UNK D_00003BEC;

s32 func_0000032C(void);
void func_000003E8(void);
M2C_UNK *func_000005DC(void);
s32 func_0000061C(void);
s32 func_00001008(void);
s32 func_00001D70(void);
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 module_start(void);
void sceAudioChRelease(void);
void sceAudioChReserve(void);
void sceAudioChangeChannelConfig(void);
void sceAudioChangeChannelVolume(void);
void sceAudioGetChannelRestLen(void);
void sceAudioGetChannelRestLength(void);
void sceAudioInput(void);
void sceAudioInputBlocking(void);
void sceAudioInputInit(void);
void sceAudioInputInitEx(void);
void sceAudioOneshotOutput(void);
void sceAudioOutput(void);
void sceAudioOutput2ChangeLength(void);
void sceAudioOutput2OutputBlocking(void);
void sceAudioOutput2Reserve(void);
void sceAudioOutputBlocking(void);
void sceAudioOutputPanned(void);
void sceAudioOutputPannedBlocking(void);
void sceAudioSRCChRelease(void);
void sceAudioSRCChReserve(void);
void sceAudioSRCOutputBlocking(void);
void sceAudioSetChannelDataLen(void);
u32 sceGeEdramGetSize(void);
M2C_UNK sceGeEdramSetSize(M2C_UNK);
s32 sceIoClose(s32);
s32 sceKernelDelayThread(u32);
M2C_UNK sceKernelRegisterSysEventHandler(M2C_UNK *);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
void sceMeAudioScLock(void);
void sceMeAudioScLockv33(void);
void sceMeAudioScLockv34(void);
void sceMeAudioScLockv35(void);
void sceMeAudioScLockv352(void);
void sceMeAudioScUnlock(void);
void sceMeAudioScUnlockv33(void);
void sceMeAudioScUnlockv34(void);
void sceMeAudioScUnlockv35(void);
s32 scePopsManDocClose(void);
s32 scePopsManEnd(void);
void scePopsManGetEdramSize(void);
s32 scePopsManResume(void);
s32 scePopsManSuspend(void);
s32 sceSysregSemaTryLock();
M2C_UNK sceSysregSemaUnlock();

#endif
