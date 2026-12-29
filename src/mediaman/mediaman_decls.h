#ifndef MEDIAMAN_DECLS_H
#define MEDIAMAN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* media manager control block (uOFW SceMediaMan); 1.5x: no replace callback */
typedef struct {
    u32 activateGp; /* 0x00 */
    u32 deactivateGp; /* 0x04 */
    u32 infoGp; /* 0x08 */
    u32 mediaPresentGp; /* 0x0C */
#if FW_VERSION >= 201
    u32 replaceGp; /* 0x10 */
#endif
    void *activateParam; /* 0x10 (2.01+: 0x14) */
    void *deactivateParam; /* 0x14 (2.01+: 0x18) */
    void *infoDiscInfo; /* 0x18 (2.01+: 0x1C) */
    void *mediaPresentParam; /* 0x1C (2.01+: 0x20) */
    s32 (*infoCb)(void *discInfo); /* 0x20 (2.01+: 0x24) */
    s32 (*mediaPresentCb)(void *param); /* 0x24 (2.01+: 0x28) */
    s32 (*activateCb)(s32 mode, void *param); /* 0x28 (2.01+: 0x2C) */
    s32 (*deactivateCb)(s32 mode, void *param); /* 0x2C (2.01+: 0x30) */
#if FW_VERSION >= 201
    s32 (*replaceCb)(s32 status); /* 0x34 */
#endif
} SceMediaMan;

/* 1.00-1.03 mediaman callback state (D_00002980) */
typedef struct {
    s32 insertCount;        /* 0x00 */
    s32 suspendCount;       /* 0x04 */
    s32 slotState[2][8];    /* 0x08: insert/eject, suspend/resume state */
    u32 slotGp[2][8];       /* 0x48: their gp */
    u32 infoGp;             /* 0x88 */
    u32 powerOnOffGp;       /* 0x8C */
    u32 activateGp;         /* 0x90 */
    u32 f6acGp;             /* 0x94 */
    void *infoArg;          /* 0x98 */
    void *powerOnOffArg;    /* 0x9C */
    void *f6acArg;          /* 0xA0 */
    void *activateArg;      /* 0xA4 */
    u32 getPowerGp;         /* 0xA8 */
    void *getPowerArg;      /* 0xAC */
    s32 slotArg[2][8];      /* 0xB0: insert/eject, suspend/resume arg */
    void *infoFunc;         /* 0xF0 */
    void *activateFunc;     /* 0xF4 */
    void *f6acFunc;         /* 0xF8 */
    void *powerOnOffFunc;   /* 0xFC */
    s32 slotFunc[2][8];     /* 0x100: insert/eject, suspend/resume func */
    void *getPowerFunc;     /* 0x140 */
} SceUmdCbState;
typedef char chk_SceUmdCbState[(sizeof(SceUmdCbState) == 0x144) ? 1 : -1];

#if FW_VERSION == 103
#endif

#if FW_VERSION == 103
#endif

static inline u32 pspGetGp(void) {
    u32 gp;
    asm volatile("move %0, $gp" : "=r"(gp));
    return gp;
}
static inline u32 pspSetGp(u32 gp) {
    u32 old;
    asm volatile("move %0, $gp" : "=r"(old));
    asm volatile("move $gp, %0" : : "r"(gp));
    return old;
}
/* gp read with a memory clobber: the register functions reload their counter after it */
static inline u32 pspGetGpMem(void) {
    u32 gp;
    asm volatile("move %0, $gp" : "=r"(gp) : : "memory");
    return gp;
}
/* 1.50+: gp switch with a memory clobber (uOFW pspSetGp) */
static inline u32 pspSetGpMem(u32 gp) {
    u32 old;
    asm volatile("move %0, $gp" : "=r"(old));
    asm volatile("move $gp, %0" : : "r"(gp) : "memory");
    return old;
}

extern const char D_00000F7C[];
extern s32 D_00000FD0;
extern s32 D_00000FD4;
extern s32 D_00000FD8;
extern s32 D_00000FDC;
extern char D_00000FE0[0x20];
extern s32 D_00001000;
extern s32 D_00001004;
extern s32 D_000012F8;
extern s32 D_000012FC;
extern s32 D_00001300;
extern s32 D_00001304;
extern s32 D_00001328;
extern s32 D_0000132C;
extern s32 D_00002920[];
/* the .bss objects sit on 16-byte boundaries; the address split of slot[1..3][i] needs the alignment to be known */
extern SceUmdCbState D_00002980 __attribute__((aligned(16)));
extern s32 D_00002AE0;
extern s32 D_00002AF0;
extern s32 D_00002B00;
extern s32 D_00002B10;
extern s32 D_00002B30;
extern s32 D_00002B40;
extern s32 D_00002B50;
extern s32 D_00002B60;
extern s32 D_00002B70;
extern s32 D_00002B80;
extern s32 D_00002B90;
extern char D_00002BC0[] __attribute__((aligned(4)));
extern char D_00002C00[] __attribute__((aligned(4)));
extern const char D_000028FC[] __attribute__((aligned(4)));
extern s32 D_00002E20;
#if FW_VERSION == 103
extern s32 D_00003000;
#endif
extern SceMediaMan g_mediaMan;

s32 func_00000000(s32 *out);
s32 func_00000138(void);
s32 func_0000042C(void);
s32 func_000004AC(s32 args, void *argp);
s32 func_0000098C();
s32 func_00000A00(void);
void func_00001448(s32 arg0);
void func_00001524(s32 arg0);
void func_000018DC(s32 arg0);
s32 func_000018E8(void);
void func_000018F4(s32 arg0);
s32 func_00001928(void);
s32 func_00001934(void);
s32 func_00001940(void);
#if FW_VERSION == 103
s32 func_00001980(void);
#endif
#if FW_VERSION == 103
void func_0000198C(s32 arg0);
#endif
M2C_UNK func_000019AC();
#if FW_VERSION == 103
void func_00001B2C(s32 arg0);
#endif
#if FW_VERSION == 103
s32 func_00001C24(void);
#endif
#if FW_VERSION == 103
s32 func_00001C60(s32 mode);
#elif FW_VERSION == 102
void func_00001C60(s32 mode);
#else
void func_00001C60(void);
#endif
s32 func_00001C98(void);
#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001CA4(s32 mode);
#else
void func_00001CA4(void);
#endif
s32 func_00001CDC(void);
#if FW_VERSION == 103
s32 func_00002480(void);
#endif
#if FW_VERSION == 103
M2C_UNK func_00002690(s32, s32);
#endif
#if FW_VERSION == 103
M2C_UNK func_000026A8(M2C_UNK);
#endif
#if FW_VERSION == 103
s32 func_000026C0(s32, s32);
#endif
s32 module_start(void);
s32 sceGpioPortRead();
M2C_UNK sceGpioPortSet(M2C_UNK);
M2C_UNK sceGpioSetIntrMode(M2C_UNK, M2C_UNK);
s32 sceGpioSetPortMode(M2C_UNK, M2C_UNK);
M2C_UNK sceKernelChangeThreadPriority(s32, s32);
#if FW_VERSION == 103
s32 sceKernelClearEventFlag(s32, u32);
#endif
s32 sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelDisableSubIntr(M2C_UNK, M2C_UNK);
s32 sceKernelEnableSubIntr(M2C_UNK, M2C_UNK);
#if FW_VERSION == 103
s32 sceKernelPollSema(s32, s32);
#endif
s32 sceKernelSetEventFlag(s32, u32);
#if FW_VERSION == 103
s32 sceKernelSignalSema(s32, s32);
#endif
#if FW_VERSION < 150
u32 strlen(const char *);
void *memcpy(void *, const void *, u32);
#endif
s32 sceUmdAssertLeptonWakeup(void);
void sceUmdClearDriveStatus(s32 state);
s32 sceUmdDisableUMDDetectIntr(void);
s32 sceUmdEnableUMDDetectIntr(void);
s32 sceUmdGetAssignedFlag(void);
s32 sceUmdGetDetectUMDCallBackId(void);
s32 sceUmdGetDiscInfo(s32 *arg0);
s32 sceUmdGetDriveStat(void);
M2C_UNK sceUmdGetDriveStatus();
s32 sceUmdGetSuspendResumeMode(void);
s32 sceUmdGetUserEventFlagId(void);
#if FW_VERSION == 103
s32 sceUmdIsUMD(void);
#endif
#if FW_VERSION == 103
s32 sceUmdNegateLeptonWakeup(void);
#endif
void sceUmdSetAssignedFlag(s32 arg0);
s32 sceUmdSetDeactivateData(s32 arg0, s32 arg1);
void sceUmdSetDetectUMDCallBackId(s32 arg0);
void sceUmdSetDriveStatus(u32 arg0);
void sceUmdSetErrorStatus(s32 arg0);
void sceUmdSetSuspendResumeMode(s32 arg0);
void sceUmdUnRegisterActivateDVDCallBack(void);
void sceUmdUnRegisterDeactivateCallBack(void);
s32 sceUmdUnRegisterGetUMDInfoCallBack(void);
s32 sceUmdUnRegisterGetUMDPowerOnOffCallBack(void);
s32 sceUmdUnRegisterMediaPresentCallBack(void);
s32 sceUmdUnRegisterPowerOnOffUMDCallBack(void);
s32 sceUmdUnRegisterUMDCallBack(s32 arg0);
void sceUmdUnuseUMDDetectIntr(void);
void sceUmdUseUMDDetectIntr(void);
s32 sceUmd_0F7E578A(void);
s32 sceUmd_F8FD25E7(void);
s32 strcmp(s32, M2C_UNK *);

#endif
