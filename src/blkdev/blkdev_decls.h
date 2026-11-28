#ifndef BLKDEV_DECLS_H
#define BLKDEV_DECLS_H

#include "common.h"
#include "m2c_macros.h"

extern s32 D_00000F10;
extern s32 D_00000F30;
extern s32 *D_00001000[];
extern char D_00001014[];
extern char D_00001034[];

s32 Kprintf(const char *fmt, ...);
s32 look_ctype_table(s32 c);
s32 module_start(void);
M2C_UNK sceBLKInit();
s32 sceBLKUnRegister(s32 *, s32);
void sceKernelAssert(s32 test, s32 lvl);
s32 sceKernelDeleteHeap(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelSignalSema(SceUID semaid, s32 signal);
s32 sceKernelWaitSema(SceUID semaid, s32 signal, u32 *timeout);
u32 strlen(const char *s);
s32 strncmp(const char *a, const char *b, u32 n);
s32 strtol(const char *s, char **end, s32 base);

#endif
