#ifndef UART4_DECLS_H
#define UART4_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s16 port;
    s16 pos;
    u8 data[255];
} Uart4Buf;

extern s32 D_000007F0;
#if FW_VERSION == 150 || FW_VERSION == 152
extern s32 D_000007D0;
void func_0000047C(s32 mode);
void func_00000504_v150(void);
void func_00000504_v152(void);
void func_00000548(void);
#endif

void func_00000000(Uart4Buf *b, s32 c);
void func_00000088(s32 mode);
void func_00000110(void);
void func_00000154(void);
s32 func_0000034C(u8 *buf, s32 len);
void func_00000398(void);
s32 func_00000458(void);
s32 func_00000480(void);
void func_00000504(void);
s32 module_bootstart(void);
#if FW_VERSION == 150 || FW_VERSION == 152
void sceKernelCpuResumeIntr(s32);
#else
s32 sceKernelCpuResumeIntr(s32);
#endif
s32 sceKernelCpuSuspendIntr(void);
M2C_UNK sceKernelDebugEchoSet(M2C_UNK);
M2C_UNK sceKernelRegisterDebugPutchar(M2C_UNK *);
M2C_UNK sceKernelRegisterDebugRead(M2C_UNK *);
M2C_UNK sceKernelRegisterDebugWrite(M2C_UNK *);
#if FW_VERSION == 150 || FW_VERSION == 152
void sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param);
void sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param);
#else
s32 sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param);
s32 sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param);
#endif
s32 sceKernelUart4Init(void);
s32 sceKernelUart4PostChar(s8 c);
s32 sceKernelUart4ReceiveBytesFix(s32 port, void *data, s32 len);
s32 sceKernelUart4SendBytes(const u8 *buf, s32 len);
s32 sceKernelUart4SendBytesFix(s32 port, const void *data, s32 len);
s32 sceKernelUart4SendChar(s8 c);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 sceKernelUart4SendCharFix(s8 arg0);
#else
void sceKernelUart4SendCharFix(s8 arg0);
#endif
s32 sceKernelUart4SetBps(s32 bps);

#endif
