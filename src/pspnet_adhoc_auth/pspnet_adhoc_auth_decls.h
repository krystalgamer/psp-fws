#ifndef PSPNET_ADHOC_AUTH_DECLS_H
#define PSPNET_ADHOC_AUTH_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct alarmarg;


extern s32 D_00003FE0;
extern s32 D_00003FE4;
extern s32 D_00003FF0;
extern s32 D_00004498;
extern u8 D_0000449C[0x10];
extern s32 D_00004600;
extern s32 D_00004604;
extern s32 D_00004608;
extern s32 D_00004610;
extern s32 D_00004784;
extern M2C_UNK D_00004788;

s32 _sce_pspnet_adhoc_prp_stop(void);
s32 func_000011F0(void);
s32 func_000011F8(void);
s32 func_00001290(void);
s32 func_00001578(void);
s32 func_0000158C(void);
void func_000015AC(void);
void func_000015B0(void);
void func_00001650(void);
s32 func_000018BC(void);
void func_000018F0(void);
s32 func_000034C0(struct alarmarg *arg);
s32 func_00003514(struct alarmarg *arg);
s32 func_0000356C(struct alarmarg *arg);
s32 func_000035C4(struct alarmarg *arg);
s32 func_0000361C(struct alarmarg *arg);
void func_000039D4(s32 *arg0, s32 arg1);
void func_00003AC8(s32 arg0);
void func_00003DA0(void);
void func_00003F24(s32 *arg0, s32 arg1);
s32 func_00003F2C(void);
void func_00003F80(void);
s32 func_00003FBC(void);
void func_00004028(s32 arg0);
void func_00004064(void);
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 module_start(void);
s32 module_stop(void);
M2C_UNK sceAdhocBBShutdown();
s32 sceKernelDeleteSema(u32);
s32 sceKernelGetThreadId(void);
s32 sceKernelSendMbx(u32, void *);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceNetAdhocAuthTerm(void);
M2C_UNK sceNetIfhandle_driver_773FC77C();

#endif
