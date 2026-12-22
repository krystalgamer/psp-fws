#ifndef IFHANDLE_152_DECLS_H
#define IFHANDLE_152_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct IfhReq { u8 pad0[0x100]; s32 semaId; u8 pad104[8]; s32 result; } IfhReq;


struct Unk_sceNetIfhandle_driver_16246B99_0 {
    u8 pad0[0x18];
    void * unk18;
    void * unk1C;
    s32 unk20;
};

struct Unk_sceNetIfhandle_driver_16246B99_1 {
    u8 pad0[0x4];
    void * unk4;
};

struct Unk_sceNetIfhandle_driver_C6D14282_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_sceNetIfhandle_driver_D5AD6DEA_0 {
    u8 pad0[0x4];
    s32 unk4;
};

extern s32 D_00003AD8;
extern s32 D_00003ADC;
extern s32 D_00003AF4;
extern s32 D_00003AF8;
extern s32 D_00003AFC;
extern s32 D_00003B00;
extern s32 D_00004378;
extern s32 D_0000437C;
extern s32 D_00004380;
extern s32 D_00004384;

s32 func_0000189C(void);
s32 module_start(void);
s32 module_stop(void);
void sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelCreateVpl(void *, s32, u32, u32, void *);
s32 sceKernelDeleteVpl(s32);
s32 sceKernelSignalSema(s32, s32);
s32 sceNetGetIfhandleOpt(struct Unk_sceNetIfhandle_driver_D5AD6DEA_0 *arg0);
void sceNetIfPrepend(struct Unk_sceNetIfhandle_driver_16246B99_0 *arg0, struct Unk_sceNetIfhandle_driver_16246B99_1 *arg1);
s32 sceNetIfhandle_driver_0542835F(s32 arg0, s32 arg1, s32 arg2);
s32 sceNetIfhandle_driver_0C391E9F(u32 arg0);
void sceNetIfhandle_driver_0FB8AE0D(void);
s32 sceNetIfhandle_driver_29ED84C5(void);
s32 sceNetIfhandle_driver_62B20015(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void sceNetSendIfEvent(void **arg0, s32 arg1, s32 arg2);
s32 sceNetSetIfhandleOpt(struct Unk_sceNetIfhandle_driver_C6D14282_0 *arg0, s32 arg1);

#endif
