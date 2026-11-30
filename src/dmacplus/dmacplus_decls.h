#ifndef DMACPLUS_DECLS_H
#define DMACPLUS_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct D_00004034_s {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
};

struct D_0000404C_s {
    s16 unk0;
    volatile u16 unk2;
};

typedef struct {
    s32 evf;
    s32 state;
    u32 regs[12];
    u32 destConf[4];
    u32 unk48;
    u32 unk4C;
} SceDmacplusAvcState;
typedef char chk_SceDmacplusAvcState[(sizeof(SceDmacplusAvcState) == 0x50) ? 1 : -1];

typedef struct {
    s32 evf;
    s32 state;
    u32 regs[4];
} SceDmacplusChState;

typedef struct {
    s32 enabled;
    s32 suspended;
    s32 unk8;
    u32 baseAddr;
    u32 width;
    u32 bufferWidth;
    s32 pixelFormat;
} SceDmacplusLcdcState;
#define g_lcdc (*(volatile SceDmacplusLcdcState *)&D_00002F40)

extern s32 D_00002E80;
extern M2C_UNK D_00002EC8;
extern s32 D_00002EEC;
extern s32 D_00002F00;
extern M2C_UNK D_00002F40;
extern s32 D_00002F4C;
extern s32 D_00002F50;
extern s32 D_00002F54;
extern s32 D_00002F58;
extern u8 D_00002F80[];
extern s32 D_00002F88;
extern s32 D_00002F8C;
extern s32 D_00002F90;
extern s32 D_00002F94;
extern s32 D_00003F84;
extern s32 D_00003FAC;
extern SceDmacplusAvcState D_00003FC0;
extern s32 D_00003FD4;
extern s32 D_00003FEC;
extern s32 D_00004008;
extern SceDmacplusChState D_0000400C;
extern struct D_0000404C_s D_0000400C_v260;
extern u16 D_0000400E;
extern SceDmacplusChState D_00004020;
extern struct D_00004034_s D_00004034;
extern struct D_0000404C_s D_0000404C;
extern u16 D_0000404E;

s32 func_00000288();
s32 func_00000694(s32 arg0, s32 arg1);
s32 func_000006B4(s32 arg0, s32 arg1);
s32 func_00000D18(void);
s32 func_00001328(void);
s32 func_00001334(s32 arg0);
s32 func_00001678();
s32 func_0000177C(void);
s32 func_00001798(void);
s32 func_00001A64(void);
s32 func_00001A70(s32 arg0);
s32 func_00001BCC();
s32 func_00001C50();
s32 func_000020C4();
s32 func_00002148();
s32 func_00002198();
s32 func_000021EC();
s32 func_00002250();
s32 func_00002528(SceUID fd, const void *data, SceSize size, s32 async);
s32 module_reboot_before(void);
s32 module_start(void);
s32 sceDmacplusAvcEnd(void);
s32 sceDmacplusAvcInit(void);
s32 sceDmacplusAvcQuerySuspend(void);
s32 sceDmacplusAvcResume(void);
s32 sceDmacplusAvcSuspend(void);
s32 sceDmacplusEnd(void);
s32 sceDmacplusInit(void);
s32 sceDmacplusLcdcEnd(void);
s32 sceDmacplusLcdcGetBaseAddr(void);
s32 sceDmacplusLcdcGetFormat(s32 *arg0, s32 *arg1, s32 *arg2);
s32 sceDmacplusLcdcInit(void);
s32 sceDmacplusLcdcQuerySuspend(void);
s32 sceDmacplusLcdcResume(void);
s32 sceDmacplusLcdcSuspend(void);
s32 sceDmacplusMe2ScEnd(void);
s32 sceDmacplusMe2ScInit(void);
s32 sceDmacplusMe2ScQuerySuspend(void);
s32 sceDmacplusMe2ScResume(void);
s32 sceDmacplusMe2ScSuspend(void);
s32 sceDmacplusResume(void);
s32 sceDmacplusSc128End(void);
s32 sceDmacplusSc128Init(void);
s32 sceDmacplusSc128QuerySuspend(void);
s32 sceDmacplusSc128Resume(void);
s32 sceDmacplusSc128Suspend(void);
s32 sceDmacplusSc2MeEnd(void);
s32 sceDmacplusSc2MeInit(void);
s32 sceDmacplusSc2MeQuerySuspend(void);
s32 sceDmacplusSc2MeResume(void);
s32 sceDmacplusSc2MeSuspend(void);
s32 sceDmacplusSuspend(void);
void sceKernelCpuResumeIntr(s32);
void sceKernelCpuResumeIntrWithSync(s32);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
M2C_UNK sceKernelEnableIntr(M2C_UNK);
M2C_UNK sceKernelEnableSubIntr(M2C_UNK, M2C_UNK);
M2C_UNK sceKernelRegisterIntrHandler(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK *);
M2C_UNK sceKernelRegisterSubIntrHandler(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK);
M2C_UNK sceKernelRegisterSysEventHandler(M2C_UNK *);
M2C_UNK sceKernelReleaseIntrHandler(M2C_UNK);
s32 sceKernelReleaseSubIntrHandler(s32, s32);
s32 sceKernelSetEventFlag(s32, u32);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
M2C_UNK sceSysregDmacplusBusClockDisable();
M2C_UNK sceSysregDmacplusBusClockEnable();

#endif
