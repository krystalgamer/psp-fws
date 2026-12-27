#ifndef LFLASH_FATFMT_DECLS_H
#define LFLASH_FATFMT_DECLS_H

#include "common.h"
#include "m2c_macros.h"


s32 Kprintf(const char *, ...);
void bzero(void *, u32);
void bcopy(const void *, void *, u32);
s32 sceIoOpen(const char *, s32, s32);
s32 sceIoClose(s32);
s32 sceIoIoctl(s32, u32, void *, s32, void *, s32);
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);
s32 sceIoWrite(s32 fd, const void *buf, s32 size);
s32 sceKernelDelayThread(u32);
s32 sceKernelCpuSuspendIntr(void);
#if FW_VERSION < 150
s32 sceKernelCpuResumeIntr(s32);
#else
void sceKernelCpuResumeIntr(s32);
#endif
s32 sceKernelCreateVpl(const char *, s32, u32, u32, void *);
s32 sceKernelTryAllocateVpl(s32, u32, void **);
s32 sceKernelDeleteVpl(s32);
s32 strcmp(const char *, const char *);
u32 strlen(const char *);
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
typedef struct {
    u8 jmp[3];           /* 0x00 */
    char oem[8];         /* 0x03 */
    u16 bytesPerSec;     /* 0x0B */
    u8 secPerClus;       /* 0x0D */
    u16 rsvdSecCnt;      /* 0x0E */
    u8 numFats;          /* 0x10 */
    u16 rootEntCnt;      /* 0x11 */
    u16 totSec16;        /* 0x13 */
    u8 media;            /* 0x15 */
    u16 fatSz16;         /* 0x16 */
    u16 secPerTrk;       /* 0x18 */
    u16 numHeads;        /* 0x1A */
    union {
        u16 hiddSec16;
        u32 hiddSec32;
    } hidd;              /* 0x1C */
    u32 totSec32;        /* 0x20 */
} __attribute__((packed)) FatBPB;

typedef struct {
    u8 drvNum;           /* 0x00 (0x24) */
    u8 reserved1;        /* 0x01 (0x25) */
    u8 bootSig;          /* 0x02 (0x26) */
    u32 volId;           /* 0x03 (0x27) */
    char volLab[11];     /* 0x07 (0x2B) */
    char filSysType[8];  /* 0x12 (0x36) */
} __attribute__((packed)) FatExtBPB;

typedef struct {
    u32 unk0[5];
    u32 totalBlocks; /* 0x14 */
    u32 blockSize;   /* 0x18 */
    u32 blockShift;  /* 0x1C */
    u32 unk20[9];
} LflashParam;

extern s32 D_00001AE0, D_00001AE4, D_00001AF0, D_00001BBC;
extern u16 D_00001AF4, D_00001AF8, D_00001AFC, D_00001AFE, D_00001B02, D_00001B04, D_00001B06;
extern u8 D_00001AF6, D_00001AFA, D_00001B00;
extern u32 D_00001B08, D_00001B0C, D_00001B10, D_00001B14, D_00001B18, D_00001B64;
extern void *D_00001B1C;
extern u8 D_00001B20[0x44], D_00001B68[0xB], D_00001B74[8];
#endif

#endif
