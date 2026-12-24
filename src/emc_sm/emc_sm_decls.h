#ifndef EMC_SM_DECLS_H
#define EMC_SM_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* EMC_SM (NAND controller) registers */
#define NAND_CTRL      (*(volatile u32 *)0xBD101000) /* bit16: no auto user ECC, bit17: write user ECC */
#define NAND_STATUS    (*(volatile u32 *)0xBD101004) /* bit0: ready, bit7: write enable (not protected) */
#define NAND_CMD       (*(volatile u32 *)0xBD101008)
#define NAND_ADDR      (*(volatile u32 *)0xBD10100C)
#define NAND_RESET     (*(volatile u32 *)0xBD101014) /* end of command */
#define NAND_DMA_ADDR  (*(volatile u32 *)0xBD101020)
#define NAND_DMA_CTRL  (*(volatile u32 *)0xBD101024)
#define NAND_DMA_STAT  (*(volatile u32 *)0xBD101028)
#define NAND_INTR      (*(volatile u32 *)0xBD101038)
#define NAND_TIMING    (*(volatile u32 *)0xBD101200) /* 1.02+: 0x0B040205 */
#define NAND_DATA      (*(volatile u32 *)0xBD101300)
#define NAND_DMA_PAGE  ((volatile u32 *)0xBFF00000) /* page buffer, 0x200 bytes */
#define NAND_DMA_ECC   (*(volatile u32 *)0xBFF00800)
#define NAND_DMA_SPARE ((volatile u32 *)0xBFF00900) /* 3 words */

/* cache op on the 8 lines (0x200 bytes) of the cached DMA page buffer alias; 0x19 = hit invalidate D, 0x18 = create dirty exclusive, 0x1B = hit writeback D */
#define NAND_CACHE_PAGE(op, p) __asm__ volatile( \
    "cache " #op ", 0x0(%0)\n\tcache " #op ", 0x40(%0)\n\tcache " #op ", 0x80(%0)\n\tcache " #op ", 0xC0(%0)\n\t" \
    "cache " #op ", 0x100(%0)\n\tcache " #op ", 0x140(%0)\n\tcache " #op ", 0x180(%0)\n\tcache " #op ", 0x1C0(%0)" :: "r"(p))

#define likely(x) __builtin_expect(!!(x), 1)
#define unlikely(x) __builtin_expect(!!(x), 0)

/* sceKernelSm1ReferOperations() result; only the 0xC entry is used here */
typedef struct SceKernelSm1Ops {
    void *unk0;
    void *unk4;
    void *unk8;
    s32 (*isBusClockOn)(void); /* 0xC */
} SceKernelSm1Ops;

typedef struct SceSysEventHandler {
    s32 size;
    const char *name;
    s32 typeMask;
    s32 (*handler)(s32 ev, const char *name, void *param, s32 *result);
    s32 gp;
    s32 busy;
    struct SceSysEventHandler *next;
    s32 reserved[9];
} SceSysEventHandler;

/* driver state (g_nand); the interrupt handler nandIntrHandler runs the page transfers */
#if FW_VERSION == 100
typedef struct {
    SceUID semaId;   /* 0x00 */
    SceUID evFlagId; /* 0x04 */
    s32 busClockOn;  /* 0x08: bus clock stays on (sm1 operation 0xC returned nonzero) */
    s32 state;       /* 0x0C: 0 idle, 1/2 wait ready (read/write), 3 reading, 4 writing, -1 done */
    s32 error;       /* 0x10: bit0 ECC uncorrectable, bit1 ECC corrected / DMA error */
    s32 count;       /* 0x14: pages left */
    u32 ppn;         /* 0x18 */
    void *user;      /* 0x1C */
    void *spare;     /* 0x20 */
    s32 mode;        /* 0x24: SceNandEccMode */
} SceNandState;
typedef char chk_SceNandState[(sizeof(SceNandState) == 0x28) ? 1 : -1];
#else
/* 1.02+: the sm1 operations pointer is kept, busClockOn = clock enabled by sceNandLock */
typedef struct {
    SceUID semaId;   /* 0x00 */
    SceUID evFlagId; /* 0x04 */
    s32 busClockOn;  /* 0x08 */
    struct SceKernelSm1Ops *ops; /* 0x0C */
    s32 state;       /* 0x10 */
    s32 error;       /* 0x14 */
    s32 count;       /* 0x18 */
    u32 ppn;         /* 0x1C */
    void *user;      /* 0x20 */
    void *spare;     /* 0x24 */
    s32 mode;        /* 0x28 */
    s32 wpReleased;  /* 0x2C: write protect was just released (sceNandEraseBlock waits 10 us) */
    u32 wpReleaseTime; /* 0x30 */
#if FW_VERSION >= 300
    s32 unk34;
    u32 scramble;    /* 0x38: sceNandSetScramble, cleared by sceNandUnlock */
#endif
} SceNandState;
#endif

/* NAND chip geometry (g_nandInfo); filled by sceNandDetectChip */
typedef struct {
    s32 pageSize;      /* 0x0 */
    s32 pagesPerBlock; /* 0x4 */
    s32 totalBlocks;   /* 0x8 */
    u8 makerId;        /* 0xC */
    u8 deviceId;       /* 0xD */
    u8 padE[2];
} SceNandInfo;
/* known chip table entry (D_00002860, 17 entries) */
typedef struct {
    u8 makerId;         /* 0x0 */
    u8 deviceId;        /* 0x1 */
    u16 pageSize;       /* 0x2 */
    u16 pagesPerBlock;  /* 0x4 */
    u16 unk6;
    u32 totalBlocks;    /* 0x8 */
} SceNandChipEntry;
typedef char chk_SceNandChipEntry[(sizeof(SceNandChipEntry) == 0xC) ? 1 : -1];

/* spare area without the user ECC (sceNandReadPages/WritePages "spare" buffers) */
typedef struct {
    u8 blockFmt;    /* 0x0 */
    u8 blockStat;   /* 0x1: 0xFF = good block */
    u16 lbn;        /* 0x2 */
    u32 id;         /* 0x4 */
    u8 spareEcc[2]; /* 0x8 */
    u8 reserved[2]; /* 0xA */
} SceNandSpareExtra;
/* raw spare area (sceNandReadPagesRawAll) */
typedef struct {
    u8 userEcc[3];  /* 0x0 */
    u8 reserved0;   /* 0x3 */
    SceNandSpareExtra extra; /* 0x4 */
} SceNandSpare;
typedef char chk_SceNandSpare[(sizeof(SceNandSpare) == 0x10) ? 1 : -1];

extern char D_000026F0[];
extern const SceNandChipEntry D_00002860[17];
extern SceNandInfo D_00002FF0;
extern SceNandSpare g_bbmSpare;
extern u8 g_bbmUser[0x200];
extern SceNandSpareExtra g_markSpare;
extern u8 g_markUser[0x200];
extern SceNandState g_nand;
extern SceNandInfo g_nandInfo;
extern SceSysEventHandler g_nandSysEv;
extern SceNandSpareExtra g_verifySpare;
extern u8 g_verifyUser[0x200];

s32 Kprintf(const char *fmt, ...);
s32 memcmp(const void *a, const void *b, u32 n);
void *memset(void *s, s32 c, u32 n);
s32 module_reboot_before(void);
s32 module_start(void);
s32 nandCorrectEcc(u8 *buf, u32 ecc, s32 correct);
s32 nandDmaReadPage(s32 mode, void *user, void *spare);
s32 nandDmaWritePage(s32 mode, u32 ppn, void *user, u8 *spare);
s32 nandIntrHandler(void);
s32 nandIsReady(void);
s32 nandSysEventHandler(s32 ev);
s32 nandWaitReady(void);
s32 sceKernelCpuResumeIntrWithSync(s32 intr);
s32 sceKernelCpuSuspendIntr(void);
SceUID sceKernelCreateEventFlag(const char *name, u32 attr, u32 bits, void *opt);
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 initVal, s32 maxVal, void *option);
s32 sceKernelDelayThread(u32 usec);
s32 sceKernelDeleteEventFlag(SceUID evid);
s32 sceKernelDeleteSema(SceUID semaid);
s32 sceKernelEnableIntr(s32 intrNum);
u32 sceKernelGetSystemTimeLow(void);
s32 sceKernelIsIntrContext(void);
s32 sceKernelRegisterIntrHandler(s32 intrNum, s32 arg1, void *func, void *arg3, void *handler);
s32 sceKernelRegisterSysEventHandler(SceSysEventHandler *handler);
s32 sceKernelReleaseIntrHandler(s32 intrNum);
s32 sceKernelSetEventFlag(SceUID evid, u32 bits);
s32 sceKernelSignalSema(SceUID semaid, s32 signal);
SceKernelSm1Ops *sceKernelSm1ReferOperations(void);
s32 sceKernelUnregisterSysEventHandler(SceSysEventHandler *handler);
s32 sceKernelWaitEventFlag(SceUID evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
s32 sceKernelWaitSema(SceUID semaid, s32 signal, u32 *timeout);
s32 sceNandCalcEcc(u8 *buf);
s32 sceNandCollectEcc(u8 *buf, u32 ecc);
s32 sceNandCountChipMakersBBM(void);
s32 sceNandDetectChip(void);
s32 sceNandDetectChipMakersBBM(u32 ppn);
s32 sceNandDoMarkAsBadBlock(u32 ppn);
s32 sceNandDumpWearBBMSize(void);
s32 sceNandEnd(void);
s32 sceNandEraseAllBlock(void);
s32 sceNandEraseBlock(u32 ppn);
s32 sceNandEraseBlockWithRetry(u32 ppn);
s32 sceNandGetPageSize(void);
s32 sceNandGetPagesPerBlock(void);
s32 sceNandGetTotalBlocks(void);
s32 sceNandInit(void);
s32 sceNandIsBadBlock(u32 ppn);
s32 sceNandLock(s32 writeMode);
s32 sceNandReadAccess(u32 ppn, void *user, void *spare, u32 len, s32 mode);
s32 sceNandReadBlockWithRetry(u32 ppn, void *user, void *spare);
s32 sceNandReadExtraOnly(u32 ppn, void *spare, s32 len);
s32 sceNandReadId(u8 *buf, s32 len);
s32 sceNandReadPages(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandReadPagesRawAll(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandReadPagesRawExtra(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandReadStatus(void);
s32 sceNandReset(u8 *status);
s32 sceNandResume(void);
s32 sceNandSetScramble(u32 scramble);
s32 sceNandSetWriteProtect(s32 protect);
s32 sceNandSuspend(void);
s32 sceNandTestBlock(u32 ppn);
void sceNandUnlock(void);
s32 sceNandVerifyBlockWithRetry(u32 ppn, void *user, void *spare);
s32 sceNandVerifyEcc(u8 *buf, u32 ecc);
s32 sceNandWriteAccess(u32 ppn, void *user, void *spare, u32 len, s32 mode);
s32 sceNandWriteBlock(u32 ppn, void *user, void *spare);
s32 sceNandWriteBlockWithVerify(u32 ppn, void *user, void *spare);
s32 sceNandWritePages(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandWritePagesRawAll(u32 ppn, void *user, void *spare, u32 len);
s32 sceNandWritePagesRawExtra(u32 ppn, void *user, void *spare, u32 len);
s32 sceSysregEmcsmBusClockDisable(void);
s32 sceSysregEmcsmBusClockEnable(void);
s32 sceSysregEmcsmIoEnable(void);

#endif
