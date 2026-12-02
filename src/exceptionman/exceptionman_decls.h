#ifndef EXCEPTIONMAN_DECLS_H
#define EXCEPTIONMAN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct SceExceptionHandler {
    struct SceExceptionHandler *next;
    u32 cb;
} SceExceptionHandler;

typedef struct {
    SceExceptionHandler *hdlr1[32];
    SceExceptionHandler *hdlr2[32];
    SceExceptionHandler *defaultHdlr;
    SceExceptionHandler *curPool;
    SceExceptionHandler pool[32];
} SceExceptions;
typedef char chk_SceExceptions[(sizeof(SceExceptions) == 0x208) ? 1 : -1];

extern s32 D_00002400;
extern SceExceptions ExcepManCB;
extern char func_000006F8[];
extern M2C_UNK func_00000A28;
extern char func_00000CB0[];
extern void *g_nmiHandlers[]; /* NMI handlers */

s32 func_000000F4(void);
void func_0000011C(void);
void func_00000470(void);
SceExceptionHandler *func_000004AC(void);
void func_000004E8(void);
s32 func_0000051C(void);
void func_00000544(void);
void func_00000570(SceExceptionHandler *ex);
void func_000005C0(SceExceptions *cb);
void func_000006B8(void);
void func_000006C8(void);
void func_000006D8(void);
s32 func_00000744(s32 arg0);
s32 func_00000A80(void);
void func_00000AAC(s32 intr);
s32 func_00000B0C(s32 arg0);
void func_00000C80(void);
s32 module_bootstart(void);
s32 sceKernelGetActiveDefaultExceptionHandler(void);
void sceKernelRegisterExceptionHandler(s32 arg0, s32 arg1);
s32 sceKernelRegisterPriorityExceptionHandler(s32 n, s32 prio, SceExceptionHandler *func);

#endif
