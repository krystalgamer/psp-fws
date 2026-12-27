#ifndef LFLASH_FATFMT_DECLS_H
#define LFLASH_FATFMT_DECLS_H

#include "common.h"
#include "m2c_macros.h"


s32 Kprintf(const char *, ...);
void bzero(void *, u32);
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);
s32 sceIoWrite(s32 fd, const void *buf, s32 size);
char *strtok_r(char *, const char *, char **);
int puts(const char *);
void func_00000000_v330(void);
void func_00000000_v340(void);
s32 func_000007F8(s32 arg0);
s32 func_000008D0(void);
M2C_UNK func_000009A8();
s32 func_0000131C(char *str, char **argv, s32 maxArgs);
s32 module_start(void);
#if FW_VERSION < 201
s32 sceLflashFatfmtStartFatfmt(s32 argc, char **argv);
#else
void sceLflashFatfmtStartFatfmt(void);
#endif

#if FW_VERSION < 201
extern s32 D_00001AE0, D_00001AE4, D_00001AF0, D_00001BBC;
extern u16 D_00001AF4, D_00001AF8, D_00001AFC, D_00001AFE, D_00001B02, D_00001B04, D_00001B06;
extern u8 D_00001AF6, D_00001AFA, D_00001B00;
extern u32 D_00001B08, D_00001B0C, D_00001B10, D_00001B14, D_00001B18, D_00001B64;
extern void *D_00001B1C;
extern u8 D_00001B20[0x44], D_00001B68[0xB], D_00001B74[8];
#endif

#endif
