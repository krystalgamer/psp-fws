#ifndef IRDA_DECLS_H
#define IRDA_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct Unk_func_00000A1C_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

extern M2C_UNK D_00001710;
extern M2C_UNK D_00001740;
extern s32 D_00001784;
extern s32 D_00001788;
extern s32 D_000017C8;
extern M2C_UNK func_0000117C;

s32 func_00000528(void);
s32 func_00000850(void);
s32 func_00000A1C(struct Unk_func_00000A1C_0 *arg0);
s32 func_00000AF8(void);
s32 func_00000BAC(void);
void func_00000BB8(s32 arg0);
s32 func_00000BC4(void);
s32 func_00000BE8(void);
s32 func_00000C5C(void);
void func_00000C88(void);
void func_00000CA4(void);
void func_00000CC0(s32 arg0, s32 arg1, s32 arg2);
void func_00000CE0(s32 arg0, s32 arg1, s32 arg2);
s32 func_00000D6C(void);
s32 func_00000E94(void);
s32 func_00000F14(s32, s32);
s32 func_00001024(s32, s32);
s32 module_reboot_before(void);
s32 module_start(void);
M2C_UNK sceGpioPortSet(M2C_UNK);
M2C_UNK sceIoAddDrv(M2C_UNK *);
s32 sceKernelSetAlarm(u32, s32, void *);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
M2C_UNK sceSysregUartClkEnable(M2C_UNK);
M2C_UNK sceSysregUartIoDisable(M2C_UNK);

#endif
