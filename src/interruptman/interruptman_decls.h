#ifndef INTERRUPTMAN_DECLS_H
#define INTERRUPTMAN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* one interrupt or sub-interrupt entry, 0x38 bytes (1.00-3.52) */
typedef struct Interrupt {
    s32 handler;    /* 0x00: func | 2 (user) / 1 (released) */
    s32 gp;         /* 0x04 */
    void *arg;      /* 0x08 */
    s32 unkC;
    s32 unk10;      /* 0x10: -1 at init */
    s32 unk14;      /* 0x14: -1 at init */
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    struct Interrupt **subIntrs; /* 0x28 */
    struct SceIntrCb *cb;  /* 0x2C */
    u32 numSubIntrs : 8;    /* 0x30 */
    u32 noLogging : 1;      /* bit 8 */
    u32 level : 2;          /* bits 9-10 */
    u32 userAcceptable : 1; /* bit 11 (sub-interrupts) */
    u32 isSubIntr : 1;      /* bit 12 */
    u32 hasUserSub : 1;     /* bit 13: some sub-interrupt accepts user mode */
    u32 unk30_14 : 18;
    s32 unk34;
} Interrupt;

/* interrupt manager state, memset by module_bootstart: 0x107C bytes (1.00-2.71), 0x1088 (2.82+); same layout up to 0x107C in every version */
/* the block that COP0 control register 14 points at (only this field is used here) */
typedef struct SceThreadK0 {
    u8 unk0[0x74];
    s32 userIntrStack; /* 0x74 */
} SceThreadK0;

typedef struct InterruptInfo {
    u64 levelMasks[12] __attribute__((packed)); /* 0x000: intrs enabled at each level (4 used by SetIntrLevel); accessed by words, high word stored first */
    Interrupt *intrPtrs[67];    /* 0x060 */
    s32 isIntrContext;          /* 0x16C */
    s32 unk170[4];              /* 0x170 */
    s32 unk180;                 /* 0x180 */
    s32 unk184;                 /* 0x184 */
    s32 unk188;                 /* 0x188 */
    s32 unk18C;                 /* 0x18C: InterruptManagerForKernel_53991063 */
    s32 interruptExitCount;     /* 0x190 */
    u32 clockCounterLo;         /* 0x194 */
    u32 clockCounterHi;         /* 0x198 */
    s32 (*hookAfter)(s32);      /* 0x19C */
    s32 (*hookBefore)(void);    /* 0x1A0 */
    void *intrStack;            /* 0x1A4 */
    s32 intrStackSize;          /* 0x1A8 */
    volatile s32 userIntrStack;     /* 0x1AC */
    volatile s32 userIntrStackSize; /* 0x1B0 */
    s32 unk1B4;                 /* 0x1B4 */
    struct SceSyscallTable *syscallTable; /* 0x1B8 */
    s32 heapId;                 /* 0x1BC */
    s32 unk1C0;                 /* 0x1C0 */
    s32 intcState[2];           /* 0x1C4 */
    s32 count;                  /* 0x1CC: cop0 Count saved at suspend */
    s32 compare;                /* 0x1D0: cop0 Compare saved at suspend */
    Interrupt intr[67];         /* 0x1D4 */
#if FW_VERSION >= 282
    s32 unk107C;
    volatile s32 subIntrMonitorBefore; /* 0x1080 */
    volatile s32 subIntrMonitorAfter;  /* 0x1084 */
#endif
} InterruptInfo;

typedef struct SceIntrCb {
    s32 size;
    s32 unk4;
    s32 (*cbRegBefore)(s32 intrNum, s32 subIntrNum, void *handler, void *arg); /* 0x08 */
    s32 (*cbRegAfter)(s32 intrNum, s32 subIntrNum, void *handler, void *arg);  /* 0x0C */
    s32 (*cbRelBefore)(s32 intrNum, s32 subIntrNum); /* 0x10 */
    s32 (*cbRelAfter)(s32 intrNum, s32 subIntrNum);  /* 0x14 */
    s32 (*cbEnable)(s32 intrNum, s32 subIntrNum);    /* 0x18 */
    s32 (*cbDisable)(s32 intrNum, s32 subIntrNum);   /* 0x1C */
    s32 (*cbSuspend)(s32 intrNum, s32 subIntrNum, s32 *state); /* 0x20 */
    s32 (*cbResume)(s32 intrNum, s32 subIntrNum, s32 state);   /* 0x24 */
    s32 (*cbIsOccurred)(s32 intrNum, s32 subIntrNum); /* 0x28 */
} SceIntrCb;

typedef struct SceIntrHandler {
    s32 size;          /* must be 12 */
    s32 numSubIntrs;   /* 0x04 */
    SceIntrCb *cb;     /* 0x08 */
} SceIntrHandler;

/* only the field interruptman uses (1.00) */
typedef struct SceModule {
#if FW_VERSION < 150
    u8 unk0[0x64];
    s32 gpValue; /* 0x64 */
#else
    u8 unk0[0x68];
    s32 gpValue; /* 0x68 */
#endif
} SceModule;

typedef struct SceSyscallTable {
    struct SceSyscallTable *next;
    s32 seed;
    s32 tableSize;
    s32 funcTableSize;
    void *funcs[0];
} SceSyscallTable;

extern s32 D_00003AA8;
extern s32 D_00003AAC;
extern s32 D_00003AB0;
extern s32 D_00003AEC; /* 1.00 g_intrInfo.hookAfter, compiled as a separate symbol */
extern s32 D_00003AF0; /* 1.00 g_intrInfo.hookBefore */
extern s32 D_00003B0C;
extern s32 D_00003F6C;
extern s32 D_00003F8C;
extern s32 D_00003F90;
extern s32 D_00003F94;
extern s32 D_00003F98;
extern s32 D_00003F9C;
extern s32 D_00003FA0;
extern s32 D_00004ABC;
extern s32 D_00004E7C;
extern InterruptInfo g_intrInfo;

s32 InterruptManagerForKernel_53991063(void);
void IntrDisableAll(s32 intrNum);
void IntrDisableLevels(s32 intrNum);
void IntrEnableLevels(s32 intrNum);
s32 IntrIsEnabled(s32 intrNum);
void IntrUpdateMask(void);
void *QueryInterruptManCB(void);
#if FW_VERSION < 201
typedef struct PspIntrHandlerOptionParam {
    s32 size;       /* 0x00 */
    void *entry;    /* 0x04 */
    u32 common;     /* 0x08 */
    u32 gp;         /* 0x0C */
    u16 intr_code;  /* 0x10 */
    u16 sub_count;  /* 0x12 */
    u16 intr_level; /* 0x14 */
    u16 enabled;    /* 0x16 */
    u32 calls;      /* 0x18 */
    u32 field_1C;   /* 0x1C */
    u64 total_clock; /* 0x20 */
    u64 min_clock;   /* 0x28 */
    u64 max_clock;   /* 0x30 */
} PspIntrHandlerOptionParam;

#if FW_VERSION == 152
s32 sceKernelQueryIntrHandlerInfo(s32 intr_code, s32 sub_intr_code, PspIntrHandlerOptionParam *data);
#else
s32 QueryIntrHandlerInfo(s32 intr_code, s32 sub_intr_code, PspIntrHandlerOptionParam *data);
#endif
#else
s32 QueryIntrHandlerInfo(void);
#endif
void RegisterContextHooks(s32 arg0, s32 arg1);
void RegisterSubIntrruptMonitor(s32 arg0, s32 arg1);
void ReleaseContextHooks(void);
void ReleaseSubIntrruptMonitor(void);
s32 _sceKernelGetCpuClockCounterHigh(void);
s32 _sceKernelGetCpuClockCounterLow(void);
extern inline void freeSubIntrs(void *ptr);
u32 func_00000000(s32 intrNum);
s32 func_00000274(void);
Interrupt **func_000002B8(s32 num);
void func_00000348(void *ptr);
s32 func_00002FDC(s32 arg0);
s32 func_00002FE4(void);
s32 func_000030AC(s32 arg0);
s32 func_000030B4(void);
s32 func_000031AC(s32 arg0);
s32 func_0000340C(s32 arg0);
u64 func_00003958(void);
u64 func_00003970(void);
void func_00003980(u64 mask);
extern inline u32 intrCop0Mask(s32 intrNum);
void *mymemset(void *dst, u8 c, s32 n);
void *sceKernelAllocHeapMemory(s32 heapId, s32 size);
#if FW_VERSION < 150
s32 sceKernelCpuResumeIntr(s32);
#else
void sceKernelCpuResumeIntr(s32);
#endif
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelCreateHeap(s32 partitionId, s32 size, s32 attr, const char *name);
void sceKernelDisableIntr(s32 arg0);
s32 sceKernelDisableSubIntr(u32 intrNum, s32 subIntrNum);
s32 sceKernelEnableIntr(u32 intrNum);
s32 sceKernelEnableSubIntr(u32 intrNum, s32 subIntrNum);
SceModule *sceKernelFindModuleByAddress(u32 addr);
s32 sceKernelFreeHeapMemory(s32 heapId, void *ptr);
u64 sceKernelGetCpuClockCounterWide(void);
s32 sceKernelGetInterruptExitCount(void);
s32 sceKernelGetIntrSyscallFrame(void);
s32 sceKernelIsIntrContext(void);
s32 sceKernelIsSubInterruptOccurred(u32 intrNum, s32 subIntrNum);
s32 sceKernelRegisterIntrHandler(u32 intrNum, s32 arg1, void *func, void *arg, SceIntrHandler *handler);
s32 sceKernelRegisterUserSpaceIntrStack(s32 arg0, s32 arg1);
s32 sceKernelReleaseIntrHandler(u32 intrNum);
s32 sceKernelResumeSubIntr(u32 intrNum, s32 subIntrNum, s32 state);
s32 sceKernelSetIntrLevel(u32 intrNum, s32 level);
s32 sceKernelSetIntrLogging(u32 intrNum, s32 enable);
s32 sceKernelSetUserModeIntrHanlerAcceptable(u32 intrNum, s32 subIntrNum, s32 setBit);
s32 sceKernelSuspendIntr(u32 intrNum, s32 *state);
s32 sceKernelSuspendSubIntr(u32 intrNum, s32 subIntrNum, s32 *state);

static inline u32 getCop0Status(void) {
    u32 v;

    __asm__ __volatile__("mfc0 %0, $12" : "=r"(v));
    return v;
}

static inline void setCop0Status(u32 v) {
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(v));
}

static inline u32 getCop0Count(void) {
    u32 v;

    __asm__ __volatile__("mfc0 %0, $9" : "=r"(v));
    return v;
}

#endif
