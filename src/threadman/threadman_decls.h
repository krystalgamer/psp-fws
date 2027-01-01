#ifndef THREADMAN_DECLS_H
#define THREADMAN_DECLS_H

#include "common.h"
#include "m2c_macros.h"
#include "prof_regs.h"

typedef struct SceSysmemUidLookupFunc {
    s32 id;
    void *func;
} SceSysmemUidLookupFunc;

typedef struct SceSysmemUidCB {
    struct SceSysmemUidCB *PARENT0; /* 0x00 */
    struct SceSysmemUidCB *nextChild; /* 0x04 */
    struct SceSysmemUidCB *meta; /* 0x08: the type UID */
    SceUID uid; /* 0x0C */
    char *name; /* 0x10 */
    u8 childSize; /* 0x14 */
    u8 size; /* 0x15: offset of this type's data, in words */
    u16 attr; /* 0x16 */
    union {
        struct SceSysmemUidCB *next;
        s32 numChild;
    } next; /* 0x18 */
    struct SceSysmemUidCB *PARENT1; /* 0x1C */
    SceSysmemUidLookupFunc *funcTable; /* 0x20 */
} SceSysmemUidCB;

#define UID_CB_TO_DATA(cb, type, T) ((T *)((u8 *)(cb) + (type)->size * 4))
#define UID_DATA_TO_CB(data, type) ((SceSysmemUidCB *)((u8 *)(data) - (type)->size * 4))

/* "MsgPipe" uid type data (partial) */
typedef struct SceMsgPipe {
    void *unk0;
    s32 unk4; /* 0x04: who waits: 1 = senders, 2 = receivers, 0 = nobody */
    u8 *buf; /* 0x08 */
    u8 *writePtr; /* 0x0C */
    u8 *readPtr; /* 0x10 */
    s32 bufSize; /* 0x14 */
    s32 usedSize; /* 0x18 */
} SceMsgPipe;

typedef struct SceMbxMsgPacket {
    struct SceMbxMsgPacket *next;
    u8 msgPriority; /* 0x04 */
} SceMbxMsgPacket;

struct Unk_func_00000448_temp_s0 {
    struct Unk_func_00000448_temp_s0 *unk0;
    u8 pad4[0x3C];
    s32 unk40;
};

struct Unk_func_00000448_temp_v1 {
    u8 pad0[0xC];
    M2C_UNK *unkC;
};

struct Unk_func_000004CC_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x14];
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x14];
    s32 unk54;
};

struct Unk_func_000006C8_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000006C8_1 {
    u8 pad0[0x15];
    u8 unk15;
};

struct Unk_func_000006C8_temp_a0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
};

struct Unk_func_000006C8_temp_a1 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000008D0_1 {
    u8 pad0[0x15];
    u8 unk15;
};

struct Unk_func_000008D0_temp_a1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000261C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000275C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00003CF8_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00004B20_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00005C34_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00006D6C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00007CFC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00009B94_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00009BBC_1 {
    u8 pad0[0x15];
    u8 unk15;
};

struct Unk_func_00009BBC_temp_v0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x4];
    s32 unk1C;
};

struct Unk_func_0000ABD8_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000BCAC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000F140_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000F188_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000F1D0_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000F218_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000F218_1 {
    u8 pad0[0x15];
    u8 unk15;
};

struct Unk_func_0000F218_temp_a0 {
    void *unk0;
    void *unk4;
    u8 pad8[0x8];
    s32 unk10;
};

struct Unk_func_000127F8_0 {
    u8 pad0[0x78];
    void *unk78;
    u32 unk7C;
    u8 pad80[0x4];
    void *unk84;
    u32 unk88;
    struct Unk_func_000127F8_var_s0 *unk8C;
    u8 pad90[0x48];
    s32 unkD8;
};

struct Unk_func_000127F8_var_s0 {
    struct Unk_func_000127F8_var_s0 *unk0;
    void *unk4;
    u8 pad8[0x4];
    u32 unkC;
};

struct SceThread;

/* circular list head; a thread links in through its first two words */
typedef struct SceThreadQueue {
    struct SceThread *next;
    struct SceThread *prev;
} SceThreadQueue;

/* common data of every waitable object ("WaitQ" uid type, 0x14 bytes) */
typedef struct SceWaitQ {
    u32 attr; /* 0x00 */
    s32 unk4; /* 0x04 */
    s32 numWaitThreads; /* 0x08 */
    SceThreadQueue waitQueue; /* 0x0C */
} SceWaitQ;

/* data of the ThreadEventHandler and Callback uid types (partial) */
typedef struct SceThreadCbObj {
    struct SceThreadCbObj *next; /* 0x00 */
    struct SceThreadCbObj *prev; /* 0x04 */
    s32 unk8; /* 0x08 */
    s32 unkC; /* 0x0C: use count */
    s32 unk10; /* 0x10: deleted, release when unused */
    struct SceThread *thread; /* 0x14: owner (Callback) */
    s32 notifyCount; /* 0x18 (Callback) */
    s32 notifyArg; /* 0x1C (Callback) */
    s32 unk20; /* 0x20 */
    void *callback; /* 0x24 (Callback) */
    void *common; /* 0x28 (Callback) */
    u32 gp; /* 0x2C (Callback) */
} SceThreadCbObj;

typedef struct {
    u32 low;
    u32 hi;
} SceKernelSysClock;

/* "Timer" uid type data: a queued timeout, sorted by time */
typedef struct SceTimer {
    struct SceTimer *next; /* 0x00 */
    struct SceTimer *prev; /* 0x04 */
    SceKernelSysClock time; /* 0x08: expiry time */
    s32 unk10; /* 0x10: firing; set when cancelled from an interrupt */
} SceTimer;

/* "VTimer" uid type data (partial) */
typedef struct SceVTimer {
    s32 active; /* 0x00 */
    SceKernelSysClock base; /* 0x04: system time when started */
    SceKernelSysClock schedule; /* 0x0C: handler time, relative to base */
    u32 unk14; /* 0x14: user-mode handler */
    u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *); /* 0x18 */
    void *common; /* 0x1C */
    u32 gp; /* 0x20 */
} SceVTimer;

enum SceThreadStatus {
    THREAD_RUNNING = 1,
    THREAD_READY = 2,
    THREAD_WAITING = 4,
    THREAD_SUSPEND = 8,
    THREAD_WAITING_SUSPEND = 0xC,
    THREAD_STOPPED = 0x10,
    THREAD_KILLED = 0x20
};

/* user-visible status structs (uOFW threadman_kernel.h) */
typedef struct {
    SceSize size;
    u32 status;
    u32 idleClocksLow;
    u32 idleClocksHi;
    u32 comesOutOfIdleCount;
    u32 threadSwitchCount;
    u32 vfpuSwitchCount;
} SceKernelSystemStatus;

typedef struct {
    SceSize size;
    char name[32];
    u32 attr;
    s32 initCount;
    s32 currentCount;
    s32 maxCount;
    s32 numWaitThreads;
} SceKernelSemaInfo;

typedef struct {
    SceSize size;
    char name[32];
    u32 attr;
    u32 initPattern;
    u32 currentPattern;
    s32 numWaitThreads;
} SceKernelEventFlagInfo;

/* "Semaphore" uid type data */
typedef struct SceSema {
    void *opt; /* 0x00: option pointer as passed in */
    s32 currentCount; /* 0x04 */
    s32 maxCount; /* 0x08 */
    s32 initCount; /* 0x0C */
} SceSema;

/* "EventFlag" uid type data (partial) */
typedef struct SceEventFlag {
    void *opt; /* 0x00: option pointer as passed in */
    u32 currentPattern; /* 0x04 */
    u32 initPattern; /* 0x08 */
} SceEventFlag;

typedef struct {
    SceSize size;
    char name[32];
    u32 attr;
    s32 blockSize;
    s32 numBlocks;
    s32 freeBlocks;
    s32 numWaitThreads;
} SceKernelFplInfo;

typedef struct {
    SceSize size;
    char name[32];
    u32 attr;
    s32 poolSize;
    s32 freeSize;
    s32 numWaitThreads;
} SceKernelVplInfo;

typedef struct {
    SceSize size;
    char name[32];
    u32 attr;
    s32 numWaitThreads;
    s32 numMessages;
    void *firstMessage;
} SceKernelMbxInfo;

typedef struct {
    SceSize size;
    char name[32];
    SceUID threadId;
    s32 (*callback)(s32, s32, void *);
    void *common;
    s32 notifyCount;
    s32 notifyArg;
} SceKernelCallbackInfo;

typedef struct {
    SceSize size;
    char name[32];
    SceUID threadId;
    unsigned long mask;
    s32 (*handler)(s32, SceUID, void *);
    void *common;
} SceKernelThreadEventHandlerInfo;

typedef struct {
    SceSize size;
    char name[32];
    s32 active;
    SceKernelSysClock base;
    SceKernelSysClock current;
    SceKernelSysClock schedule;
    u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *);
    void *common;
} SceKernelVTimerInfo;

typedef struct {
    SceSize size;
    SceKernelSysClock schedule;
    void *handler;
    void *common;
} SceKernelAlarmInfo;

typedef struct {
    SceSize size;
    s32 status; /* 0x04 */
    s32 currentPriority; /* 0x08 */
    s32 waitType; /* 0x0C */
    SceUID waitId; /* 0x10 */
    s32 wakeupCount; /* 0x14 */
    SceKernelSysClock runClocks; /* 0x18 */
    u32 intrPreemptCount; /* 0x20 */
    u32 threadPreemptCount; /* 0x24 */
    u32 releaseCount; /* 0x28 */
} SceKernelThreadRunStatus;

typedef s32 (*SceKernelThreadEntry)(SceSize args, void *argp);

typedef struct {
    SceSize size;
    char name[32]; /* 0x04 */
    u32 attr; /* 0x24 */
    s32 status; /* 0x28 */
    SceKernelThreadEntry entry; /* 0x2C */
    void *stack; /* 0x30 */
    s32 stackSize; /* 0x34 */
    void *gpReg; /* 0x38 */
    s32 initPriority; /* 0x3C */
    s32 currentPriority; /* 0x40 */
    s32 waitType; /* 0x44 */
    SceUID waitId; /* 0x48 */
    s32 wakeupCount; /* 0x4C */
    s32 exitStatus; /* 0x50 */
    SceKernelSysClock runClocks; /* 0x54 */
    u32 intrPreemptCount; /* 0x5C */
    u32 threadPreemptCount; /* 0x60 */
    u32 releaseCount; /* 0x64 */
} SceKernelThreadInfo;

typedef struct {
    SceSize size;
    char name[32]; /* 0x04 */
    u32 attr; /* 0x24 */
    s32 status; /* 0x28 */
    void *entry; /* 0x2C */
    void *stack; /* 0x30 */
    s32 stackSize; /* 0x34 */
    void *kStack; /* 0x38 */
    s32 kStackSize; /* 0x3C */
    void *gpReg; /* 0x40 */
    s32 argSize; /* 0x44 */
    void *argp; /* 0x48 */
    s32 initPriority; /* 0x4C */
    s32 currentPriority; /* 0x50 */
    s32 waitType; /* 0x54 */
    SceUID waitId; /* 0x58 */
    s32 wakeupCount; /* 0x5C */
    SceKernelSysClock runClocks; /* 0x60 */
    u32 intrPreemptCount; /* 0x68 */
    u32 threadPreemptCount; /* 0x6C */
    u32 releaseCount; /* 0x70 */
    void *context; /* 0x74 */
    void *vfpuContext; /* 0x78 */
    void *syscallRa; /* 0x7C */
    void *profiler; /* 0x80 */
#if FW_VERSION >= 150 && FW_VERSION < 201
    void *syscallFrame; /* 0x84 */
#endif
} SceKernelThreadKInfo;

typedef struct {
    SceSize size;
    char name[32];
    u32 attr;
    s32 bufSize;
    s32 freeSize;
    s32 numSendWaitThreads;
    s32 numReceiveWaitThreads;
} SceKernelMppInfo;

/* "Alarm" uid type data (partial) */
typedef struct SceAlarm {
    u32 unk0;
    void *handler; /* 0x04 */
    void *common; /* 0x08 */
    u32 gp; /* 0x0C */
} SceAlarm;

/* "Fpl" uid type data (partial) */
typedef struct SceFpl {
    void *opt; /* 0x00 */
    u8 *pool; /* 0x04 */
    void **freeList; /* 0x08: last free block of a ring */
    u8 *unkC; /* 0x0C */
    s32 freeBlocks; /* 0x10 */
    s32 blockSize; /* 0x14 */
    s32 numBlocks; /* 0x18 */
    s32 blockStride; /* 0x1C */
    SceUID memId; /* 0x20 */
} SceFpl;

/* "Vpl" uid type data (partial) */
typedef struct SceVpl {
    void *opt;
    SceUID heapId; /* 0x04 */
    s32 poolSize; /* 0x08 */
} SceVpl;

typedef struct SceSysmemPartitionInfo {
    SceSize size;
    u32 startAddr;
    u32 memSize;
    u32 attr;
} SceSysmemPartitionInfo;

/* "Mbx" uid type data (partial) */
typedef struct SceMbx {
    void *opt;
    s32 numMessages; /* 0x04 */
    SceMbxMsgPacket *lastMessage; /* 0x08: messages form a ring; lastMessage->next is the first */
} SceMbx;

/* saved register context (partial) */
typedef struct SceThreadContext {
    s32 type; /* 0x000 */
    u32 gpr[31]; /* 0x004: $1-$31 */
    u8 unk80[0x10C - 0x80];
    u32 status; /* 0x10C: COP0 Status */
    u32 epc; /* 0x110 */
    u8 unk114[0x120 - 0x114];
} SceThreadContext;
#if FW_VERSION >= 150 && FW_VERSION < 201
/* block $25 points to from 1.50 on: the counters stop while suspendCount is not 0 */
typedef struct SceProfControl {
    u32 *enableReg;
    u32 enable; /* saved value of *enableReg */
    s32 suspendCount;
    u32 unkC;
    SceProfRegs regs; /* 0x10 */
} SceProfControl;
#endif
/* saved state of the syscall the thread is in (partial) */
typedef struct SceThreadSyscallFrame {
    u8 unk0[0x8];
    u8 *sp; /* 0x08: user stack pointer */
    void *ra; /* 0x0C: user return address */
    u8 unk10[0x18 - 0x10];
    s32 unk18; /* 0x18 */
} SceThreadSyscallFrame;

typedef struct {
    u32 size;
    u32 align;
} SceHeapAllocOpt;

typedef struct SceExtStack {
    struct SceExtStack *next; /* 0x00 */
    void *stack; /* 0x04 */
#if FW_VERSION >= 282
    s32 unk8; /* 0x08 */
    u32 stackSize; /* 0x0C */
#else
    u32 stackSize; /* 0x08 */
#endif
} SceExtStack;

/* what a waiting thread asked for, per wait type */
typedef union SceThreadWaitArgs {
    struct {
        s32 signal;
    } sema;
    struct {
        u32 bits;
        u32 mode;
        u32 *outBits;
    } evf;
    struct {
        void **message;
    } mbx;
    struct {
        void *block; /* set by the thread that frees a block */
        u32 size; /* Vpl only */
    } pool;
    struct {
        u8 *buf;
        SceSize size; /* left to transfer */
        SceSize total;
        s32 *resultSize;
        s32 mode; /* 0 = all, 1 = asap */
    } mpp;
} SceThreadWaitArgs;

/* "Thread" uid type data, 0x10C bytes (1.00) */
typedef struct SceThread {
    struct SceThread *next; /* 0x00 */
    struct SceThread *prev; /* 0x04 */
    SceUID uid; /* 0x08 */
    s32 status; /* 0x0C */
    s32 currentPriority; /* 0x10 */
#if FW_VERSION >= 300
    u32 attr; /* 0x14 */
    s32 wakeupCount; /* 0x18 */
    s32 exitStatus; /* 0x1C */
    s32 waitType; /* 0x20 */
    SceSysmemUidCB *waitObj; /* 0x24 */
    SceThreadWaitArgs wait; /* 0x28 */
#if FW_VERSION >= 330
    s32 unk3C_pad; /* 0x3C */
#endif
    s32 unk38; /* 0x3C (300-311) / 0x40 (330+) */
    s32 *unk3C;
    s32 waitRet; /* 0x44 (300-311) / 0x48 (330+) */
    s32 unk44;
    SceSysmemUidCB *unk48;
    SceThreadQueue callbacks;
    s32 unk54;
    s32 unk58;
    SceSysmemUidCB *unk5C;
    s32 initPriority;
    SceKernelSysClock runClocks;
    void *entry;
#if FW_VERSION >= 350
    u8 unk_pad_350[0x18];
#elif FW_VERSION >= 330
    u8 unk_pad_330[0x10];
#else
    u8 unk_pad_300[0x10];
#endif
    void *stack; /* 0x84 (300-311) / 0x88 (330-340) / 0x90 (350+) */
    s32 stackSize;
    u32 stackTop;
    void *kStack;
    s32 kStackSize;
    SceExtStack *kStackList;
    u32 gpReg;
    u32 unk8C;
    void *ktls[16];
#if FW_VERSION >= 350
    u8 unk_pad2_350[0x1C];
#elif FW_VERSION >= 330
    u8 unk_pad2_330[0x1C];
#elif FW_VERSION >= 310
    u8 unk_pad2_310[0x1C];
#else
    u8 unk_pad2_300[0x18];
#endif
#else
    s32 wakeupCount; /* 0x14 */
    s32 exitStatus; /* 0x18 */
    s32 waitType; /* 0x1C */
    SceSysmemUidCB *waitObj; /* 0x20 */
    SceThreadWaitArgs wait; /* 0x24 */
    s32 unk38; /* 0x38 */
    s32 *unk3C; /* 0x3C: where the remaining timeout is written back */
    s32 waitRet; /* 0x40 */
    s32 unk44; /* 0x44 */
    SceSysmemUidCB *unk48; /* 0x48: thread event handler being run */
    SceThreadQueue callbacks; /* 0x4C: callbacks owned by the thread */
    s32 unk54; /* 0x54 */
    s32 unk58; /* 0x58 */
    SceSysmemUidCB *unk5C; /* 0x5C: callback being run */
    s32 initPriority; /* 0x60 */
    SceKernelSysClock runClocks; /* 0x64 */
    void *entry; /* 0x6C */
#if FW_VERSION >= 270
    u8 unk_pad_270[8];
#endif
    void *stack; /* 0x70 (<270) / 0x78 (270-282) */
    s32 stackSize; /* 0x74 / 0x7C */
    u32 stackTop; /* 0x78 / 0x80: initial $sp */
    void *kStack; /* 0x7C / 0x84 */
    s32 kStackSize; /* 0x80 / 0x88 */
    SceExtStack *kStackList; /* 0x84 / 0x8C */
    u32 gpReg; /* 0x88 / 0x90 */
    u32 unk8C; /* 0x8C / 0x94: initial $k0 */
    void *ktls[16]; /* 0x90 / 0x98: kernel TLS blocks */
    u32 attr; /* 0xD0 / 0xD8 */
    u32 initAttr; /* 0xD4 / 0xDC: attr given at creation, restored at each start */
    s32 argSize; /* 0xD8 / 0xE0 */
    void *argp; /* 0xDC / 0xE4 */
    u8 unkE0[0xE4 - 0xE0];
#if FW_VERSION == 282
    u8 unk_pad_282[8];
#endif
#endif
    s32 *preemptCount; /* 0xE4 (<270) / 0xEC (270-280) / 0xF4 (282) / 0xFC (300-303) / 0x100 (310-311) / 0x104 (330-340) / 0x10C (350+) */
    s32 intrPreemptCount;
    s32 threadPreemptCount;
    s32 releaseCount;
    struct SceThreadContext *context; /* saved register context */
    struct SceThreadContext *callbackContext; /* saved context to return to after a callback */
    void *vfpuContext;
    SceThreadSyscallFrame *unk100; /* 0x100 (<270) / 0x108 (270-280) / 0x110 (282) / 0x118 (300-303) / 0x11C (310-311) / 0x120 (330-340) / 0x128 (350+) */
    u32 kStackTop; /* 0x104 (<270): kernel $sp for syscalls and interrupts (COP0 control $15), 0 for a kernel thread */
#if FW_VERSION >= 150 && FW_VERSION < 201
    SceProfControl *profiler; /* counters of this thread (profilerMode 1) */
#else
    SceProfRegs *profiler; /* counters of this thread (profilerMode 1) */
#endif
} SceThread;

typedef s32 (*SceThreadmanLogHandler)(s32 id, void *ra, s32 nargs, ...);

#if FW_VERSION == 100
#define THREADMAN_LOG_OFF 0x6F0
#elif FW_VERSION == 102 || FW_VERSION == 103
#define THREADMAN_LOG_OFF 0x6F4 /* pre-release 1.02/1.03 */
#elif FW_VERSION < 152
#define THREADMAN_LOG_OFF 0x738
#elif FW_VERSION < 201
#define THREADMAN_LOG_OFF 0x73C
#elif FW_VERSION < 270
#define THREADMAN_LOG_OFF 0x740
#elif FW_VERSION < 282
#define THREADMAN_LOG_OFF 0x748
#elif FW_VERSION < 330
#define THREADMAN_LOG_OFF 0x74C
#else
#define THREADMAN_LOG_OFF 0x770
#endif

#if FW_VERSION < 282
#define THREADMAN_UID_OFF 0x63C
#else
#define THREADMAN_UID_OFF 0x640
#endif
#if FW_VERSION < 270
#define THREADMAN_TIMERINTR_OFF 0x72C
#else
#define THREADMAN_TIMERINTR_OFF 0x734
#endif
#if FW_VERSION < 270
#define THREADMAN_NUM_UID 14
#else
#define THREADMAN_NUM_UID 15
#endif

/* the thread manager state (1.00: 0x6F4 bytes at 0x15518) */
/* block of UIDs to delete later (cleaner thread), 0x28 bytes */
/* kernel TLS slot, 0x14 bytes (0x18 from 1.50) */
typedef struct SceKTLSSlot {
    s32 used;
    s32 count; /* 0x04: threads holding a block */
    s32 size; /* 0x08 */
    void (*destructor)(void *block, void *arg); /* 0x0C */
    void *arg; /* 0x10 */
#if FW_VERSION >= 150
    u32 gp; /* 0x14: of the module with the destructor */
#endif
} SceKTLSSlot;

typedef struct SceDeferredDelete {
    struct SceDeferredDelete *next;
    SceUID uids[8]; /* 0x04 */
    s32 count; /* 0x24 */
} SceDeferredDelete;

typedef struct SceThreadmanInfo {
    SceThread *currentThread; /* 0x000 */
    void *nextThread; /* 0x004: not typed like the queue links (func_0000F13C, 1.50) */
    unsigned long readyPriorityMask[4]; /* 0x008: bit n set = readyQueue[n] not empty */
    SceThreadQueue readyQueue[128]; /* 0x018 */
    s32 dispatchDisabled; /* 0x418 */
#if FW_VERSION < 150
    struct SceThreadContext *vfpuContext; /* 0x41C: context loaded in the VFPU (type shown by the reloads around its stores) */
    s32 vfpuKernelMode; /* 0x420 */
    u32 (*getSystemTimeLow)(void); /* 0x424 */
    SceKernelSysClock lastSwitchTime; /* 0x428: when the current thread started running */
    volatile SceKernelSysClock lastTimerEvent; /* 0x430: last expired timer event; time base for sceKernelGetSystemTime */
    volatile SceKernelSysClock nextTimerEvent; /* 0x438 */
    SceUID unk440; /* 0x440: the alarm whose handler is running */
    SceKTLSSlot ktls[16]; /* 0x444 */
    SceThread *idleThread; /* 0x584 */
    SceThread *cleanerThread; /* 0x588 */
    s32 unk58C; /* 0x58C: cleaner thread has work */
    SceDeferredDelete deferredDelete; /* 0x590: UIDs the cleaner thread deletes */
    s32 unk5B8; /* 0x5B8: number of free Delay uids in unk5C4 */
    SceThreadQueue timers; /* 0x5BC: active SceTimers, by time */
    SceThreadQueue unk5C4; /* 0x5C4: free Delay uids */
    SceThreadQueue unk5CC; /* 0x5CC: thread event handlers */
    SceThreadQueue sleepingThreads; /* 0x5D4 */
    SceThreadQueue delayedThreads; /* 0x5DC */
    SceThreadQueue dormantThreads; /* 0x5E4 */
    SceThreadQueue suspendedThreads; /* 0x5EC */
    SceThreadQueue unk5F4; /* 0x5F4: threads to delete */
    SceSysmemUidCB *uidWaitQType; /* 0x5FC */
    SceSysmemUidCB *uidThreadType; /* 0x600 */
    SceSysmemUidCB *uidSemaType; /* 0x604 */
    SceSysmemUidCB *uidEventFlagType; /* 0x608 */
    SceSysmemUidCB *uidMbxType; /* 0x60C */
    SceSysmemUidCB *uidMsgPipeType; /* 0x610 */
    SceSysmemUidCB *uidVplType; /* 0x614 */
    SceSysmemUidCB *uidFplType; /* 0x618 */
    SceSysmemUidCB *uidThreadEventHandlerType; /* 0x61C */
    SceSysmemUidCB *uidCallbackType; /* 0x620 */
    SceSysmemUidCB *uidTimerType; /* 0x624 */
    SceSysmemUidCB *uidDelayType; /* 0x628 */
    SceSysmemUidCB *uidAlarmType; /* 0x62C */
    SceSysmemUidCB *uidVTimerType; /* 0x630 */
    s32 heapId; /* 0x634 */
    s32 systemStatusFlag; /* 0x638 */
    s32 threadSwitchCount; /* 0x63C */
    s32 unk640; /* 0x640: dispatches that kept the current thread */
    s32 vfpuSwitchCount; /* 0x644 */
    u32 unk648; /* 0x648: 100us in sysclock ticks */
    u32 timerMargin; /* 0x64C: minimum timer distance */
    u32 unk650; /* 0x650 */
    u32 unk654; /* 0x654 */
    u32 unk658; /* 0x658: exit-thread syscall number */
    u32 unk65C; /* 0x65C: callback-return syscall number */
    union {
        u32 size;
        SceKernelSemaInfo sema;
        SceKernelEventFlagInfo eventFlag;
        SceKernelFplInfo fpl;
        SceKernelVplInfo vpl;
        SceKernelMbxInfo mbx;
        SceKernelCallbackInfo callback;
        SceKernelAlarmInfo alarm;
        SceKernelThreadRunStatus threadRunStatus;
        SceKernelThreadInfo thread;
        SceKernelMppInfo msgPipe;
        u8 buf[0x84];
    } tmpInfo; /* 0x660: refer-status scratch buffer */
    s32 unk6E4; /* 0x6E4 */
    s32 unk6E8; /* 0x6E8: system timer interrupt number */
    s32 profilerMode; /* 0x6EC: 1 per-thread, 2 global (sceKernelRefer*Profiler) */
#if FW_VERSION != 100
    s32 unk6F0; /* 0x6F0: set by sceKernelSuspendAllUserThreads() */
#endif
#elif FW_VERSION < 330
    /* 1.50-3.20: same uid type block as 1.00 (Mutex added in 2.70) */
#if FW_VERSION < 282
#if FW_VERSION < 201
    struct SceThreadContext *vfpuContext; /* 0x41C */
    s32 vfpuKernelMode; /* 0x420 */
    u32 (*getSystemTimeLow)(void); /* 0x424 */
#else
    u8 unk41C[0x428 - 0x41C];
#endif
    SceKernelSysClock lastSwitchTime; /* 0x428 */
    volatile SceKernelSysClock lastTimerEvent; /* 0x430 */
    volatile SceKernelSysClock nextTimerEvent; /* 0x438 */
    SceUID unk440; /* 0x440: the alarm whose handler is running */
    SceKTLSSlot ktls[16]; /* 0x444 */
#if FW_VERSION < 201
    SceThread *idleThread; /* 0x5C4 */
    SceThread *cleanerThread; /* 0x5C8 */
    s32 unk58C; /* 0x5CC */
    SceDeferredDelete deferredDelete; /* 0x5D0 */
#else
    u8 unkKtlsEnd[0x5F8 - 0x5C4];
#endif
    s32 unk5B8; /* 0x5F8 (0x5B8 in 1.00) */
    SceThreadQueue timers; /* 0x5FC */
    SceThreadQueue unk5C4; /* 0x604 */
    SceThreadQueue unk5CC; /* 0x60C */
#if FW_VERSION < 201
    SceThreadQueue sleepingThreads; /* 0x614 */
    SceThreadQueue delayedThreads; /* 0x61C */
    SceThreadQueue dormantThreads; /* 0x624 */
    SceThreadQueue suspendedThreads; /* 0x62C */
    SceThreadQueue unk5F4; /* 0x634: threads to delete */
#else
    u8 unk614[THREADMAN_UID_OFF - 0x614];
#endif
#else
    u8 unk41C[THREADMAN_UID_OFF - 0x41C];
#endif
    SceSysmemUidCB *uidWaitQType;
    SceSysmemUidCB *uidThreadType;
    SceSysmemUidCB *uidSemaType;
    SceSysmemUidCB *uidEventFlagType;
#if FW_VERSION >= 270
    SceSysmemUidCB *uidMutexType;
#endif
    SceSysmemUidCB *uidMbxType;
    SceSysmemUidCB *uidMsgPipeType;
    SceSysmemUidCB *uidVplType;
    SceSysmemUidCB *uidFplType;
    SceSysmemUidCB *uidThreadEventHandlerType;
    SceSysmemUidCB *uidCallbackType;
    SceSysmemUidCB *uidTimerType;
    SceSysmemUidCB *uidDelayType;
    SceSysmemUidCB *uidAlarmType;
    SceSysmemUidCB *uidVTimerType;
    s32 heapId;
#if FW_VERSION < 201
    s32 systemStatusFlag;
    s32 threadSwitchCount;
    s32 unk640; /* dispatches that kept the current thread */
    s32 vfpuSwitchCount;
    u32 unk648; /* 100us in sysclock ticks */
    u32 timerMargin;
    u32 unk650;
    u32 unk654;
    u32 unk658; /* exit-thread syscall number */
    u32 unk65C; /* callback-return syscall number */
#else
    u8 unkUidEnd[0x28];
#endif
    union {
        u32 size;
        SceKernelSemaInfo sema;
        SceKernelEventFlagInfo eventFlag;
        SceKernelFplInfo fpl;
        SceKernelVplInfo vpl;
        SceKernelMbxInfo mbx;
        SceKernelCallbackInfo callback;
        SceKernelAlarmInfo alarm;
        SceKernelThreadRunStatus threadRunStatus;
        SceKernelThreadInfo thread;
        SceKernelMppInfo msgPipe;
        u8 buf[0x84];
    } tmpInfo; /* refer-status scratch buffer (0x660 in 1.00) */
#if FW_VERSION < 282
#if FW_VERSION < 201
    u8 unkTmpEnd[THREADMAN_TIMERINTR_OFF - THREADMAN_UID_OFF - THREADMAN_NUM_UID * 4 - 0x2C - 0x88];
    s32 unk6E4; /* 0x728 (0x6E4 in 1.00) */
#else
    u8 unkTmpEnd[THREADMAN_TIMERINTR_OFF - THREADMAN_UID_OFF - THREADMAN_NUM_UID * 4 - 0x2C - 0x84];
#endif
    s32 unk6E8; /* system timer interrupt number (0x6E8 in 1.00) */
#if FW_VERSION >= 152 && FW_VERSION < 201
    s32 profilerMode; /* 1 per-thread, 2 global (sceKernelRefer*Profiler) */
    s32 unk6F0; /* set by sceKernelSuspendAllUserThreads() */
    SceTimer *timerCursor; /* 1.52+: next timer of the expiry walk, kept valid by cancels */
    u8 unkTimerEnd2[THREADMAN_LOG_OFF - THREADMAN_TIMERINTR_OFF - 0x10];
#elif FW_VERSION < 201
    s32 profilerMode; /* 1 per-thread, 2 global (sceKernelRefer*Profiler) */
    s32 unk6F0; /* set by sceKernelSuspendAllUserThreads() */
    u8 unkTimerEnd[THREADMAN_LOG_OFF - THREADMAN_TIMERINTR_OFF - 0xC];
#elif FW_VERSION >= 152
    u8 unkTimerEnd[8];
    SceTimer *timerCursor; /* 1.52+: next timer of the expiry walk, kept valid by cancels */
    u8 unkTimerEnd2[THREADMAN_LOG_OFF - THREADMAN_TIMERINTR_OFF - 0x10];
#else
    u8 unkTimerEnd[THREADMAN_LOG_OFF - THREADMAN_TIMERINTR_OFF - 4];
#endif
#else
    u8 unkTmpEnd[THREADMAN_LOG_OFF - THREADMAN_UID_OFF - THREADMAN_NUM_UID * 4 - 0x2C - 0x84];
#endif
#else
    u8 unk41C[THREADMAN_LOG_OFF - 0x41C];
#endif
    SceThreadmanLogHandler logHandler; /* 0x6F0 (1.00) */
} SceThreadmanInfo;

extern char D_00014928[];
extern char D_00014948[];
extern char D_00014CB0[];
extern char D_00014CBC[];
extern char D_00014D10[];
extern char D_00014D1C[];
extern char D_00014D7C[];
extern char D_00014D88[];
extern char D_00014E18[];
extern char D_00014E24[];
extern char D_00014E78[];
extern char D_00014E80[];
extern char D_00014EDC[];
extern char D_00014EE4[];
extern char D_00014F2C[];
extern char D_00014F74[];
extern char D_000150BC[];
extern char D_0001524C[];
extern SceSysmemUidLookupFunc D_00015390[];
extern SceSysmemUidLookupFunc D_000153C0[];
extern SceSysmemUidLookupFunc D_000153D8[];
extern SceSysmemUidLookupFunc D_000153E0[];
extern SceSysmemUidLookupFunc D_000153F0[];
extern SceSysmemUidLookupFunc D_00015410[];
extern SceSysmemUidLookupFunc D_00015428[];
extern SceSysmemUidLookupFunc D_00015440[];
extern SceSysmemUidLookupFunc D_00015460[];
extern SceSysmemUidLookupFunc D_00015468[];
extern s32 D_00015470;
extern SceSysmemUidLookupFunc D_00015478[];
extern SceSysmemUidLookupFunc D_00015480[];
extern s32 D_00015490;
extern SceSysmemUidLookupFunc D_00015498[];
extern s32 D_000154A8;
extern SceSysmemUidLookupFunc D_000154B0[];
extern SceSysmemUidLookupFunc D_000154B8[];
extern s32 D_000154C0;
extern SceSysmemUidLookupFunc D_000154C8[];
extern SceSysmemUidLookupFunc D_000154D0[];
extern SceSysmemUidLookupFunc D_000154E0[];
extern s32 D_000154E8;
extern SceSysmemUidLookupFunc D_000154F8[];
extern s32 D_00015500;
extern u32 D_00015510;
extern void *D_00015518;
extern s32 D_0001551C;
extern s32 D_00015578;
extern void *D_00015B14;
extern void *D_00015B18;
extern SceThreadmanInfo D_00015B34;
extern s32 D_00015B50;
extern s32 D_00015BD8;
extern s32 D_00015BDC;
extern s32 D_00015BE0;
extern s32 D_00015BE4;
extern s32 D_00015BE8;
extern s32 D_00015BEC;
extern s32 D_00015BF0;
extern s32 D_00015CD4;
extern SceSysmemUidLookupFunc D_00015CF8[];
extern SceSysmemUidLookupFunc D_00015D10[];
extern SceSysmemUidLookupFunc D_00015D28[];
extern SceSysmemUidLookupFunc D_00015D40[];
extern SceSysmemUidLookupFunc D_00015D88[];
extern SceSysmemUidLookupFunc D_00015DA0[];
extern SceSysmemUidLookupFunc D_00015DB8[];
extern SceSysmemUidLookupFunc D_00015DD0[];
extern u32 D_00015E00;
extern s32 D_00015E0C;
extern SceSysmemUidLookupFunc D_00015E88[];
extern SceSysmemUidLookupFunc D_00015EA0[];
extern SceSysmemUidLookupFunc D_00015EB8[];
extern SceSysmemUidLookupFunc D_00015ED0[];
extern M2C_UNK D_00016414;
extern SceSysmemUidCB *D_00016444;
extern s32 D_00016480;
extern M2C_UNK D_00016630;
extern s32 D_00016664;
extern s32 D_00016690;
extern s32 D_000166B4;
extern s32 D_000166F8;
extern s32 D_0001671C;
extern s32 D_00016754;
extern s32 D_00016778;
extern char D_0001679C[];
extern char D_00016928[];
extern s32 D_000169E0;
extern s32 D_00016C78;
extern u32 D_00016D00;
extern SceSysmemUidCB *D_000172B4;
extern s32 D_000172B8;
extern M2C_UNK D_000172BC;
extern s32 D_000172C0;
extern s32 D_000172C4;
extern s32 D_000172C8;
extern s32 D_000172CC;
extern s32 D_000172D0;
extern s32 D_000172D4;
extern s32 D_000172F0;
extern s32 D_000172F4;
extern s32 D_00017328;
extern s32 D_00017344;
extern s32 D_00017350;
extern s32 D_000173BC;
extern s32 D_000174C8;
extern s32 D_00017968;
extern s32 D_00017AFC;
extern s32 D_00017B08;
extern s32 D_00017DC8;
extern M2C_UNK func_00015B40;
extern SceSysmemUidLookupFunc g_callbackUidFuncs[];
extern SceSysmemUidLookupFunc g_threadEventHandlerUidFuncs[];
extern SceThreadmanInfo g_threadmanInfo;

s32 Kprintf(const char *fmt, ...);
void _sceKernelExitThread(void);
s32 _sceKernelReturnFromCallback(void);
s32 _sceKernelReturnFromTimerHandler(void);
void func_00000000(SceThreadQueue *queue, s32 waitType);
s32 func_000000B0(SceSysmemUidCB *cb, s32 waitType, u32 attr, void *clock, s32 *timeout);
void func_0000017C(SceThreadQueue *queue, s32 waitType);
void func_000001B4(SceThread *thread, SceSysmemUidCB *cb);
void func_000001D0(SceThread *thread);
void func_00000A74(void *ctx);
void func_00000B88(void *ctx);
void func_00000C98(void);
s32 func_0000022C(s32);
s32 func_00000268(SceThread *thread);
void func_00000344(SceThread *thread, s32 isIntr, s32 intr);
s32 func_000003F0(SceSysmemUidCB *cb, s32 waitRet);
s32 func_00000448(s32 arg0, s32 arg1);
void func_00000474(SceThread *thread);
void func_000004CC(struct Unk_func_000004CC_0 *arg0);
s32 func_00000524(SceSysmemUidCB *cb);
void func_00000534(s32 arg0);
s32 func_00000544(SceSysmemUidCB *arg0, void * arg1);
s32 func_00000554(void);
s32 func_0000059C(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap);
s32 func_000005F4(SceSysmemUidCB *cb);
s32 func_00000614(void);
s32 func_00000630(SceSysmemUidCB *cb);
s32 func_00000680(void);
s32 func_00000688(s32 arg0, void *arg1);
void func_00000698(SceThread *thread);
s32 func_000006A8(void);
s32 func_000006C8(struct Unk_func_000006C8_0 *arg0, struct Unk_func_000006C8_1 *arg1);
void func_0000072C(SceThread *thread, s32 isIntr, s32 intr);
s32 func_000008A0(void);
s32 func_000008C8(void);
s32 func_000008D0(s32 arg0, struct Unk_func_000008D0_1 *arg1);
s32 func_000009F8(void);
s32 func_00000A18(s32 arg0, void *arg1);
void func_00001430(SceThread *thread);
void func_0000233C(SceThread *thread);
s32 func_00002394(SceSysmemUidCB *arg0);
s32 func_000024D4(SceSysmemUidCB *arg0);
s32 func_00002614(void);
s32 func_0000261C(struct Unk_func_0000261C_0 *arg0);
s32 func_00002644(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap);
s32 func_0000275C(struct Unk_func_0000275C_0 *arg0);
s32 func_00002784(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap);
void func_00003518(SceThread *thread);
void func_00003C3C(SceThread *arg0);
void func_00003CF8(struct Unk_func_00003CF8_0 *arg0);
s32 func_000047B8(SceSysmemUidCB *arg0);
s32 func_000047E0(void);
s32 func_000048B0(void);
s32 func_00004A80(void);
s32 func_00004B20(struct Unk_func_00004B20_0 *arg0);
s32 func_00004B48(void);
s32 func_00004B68(SceSysmemUidCB *cb);
s32 func_0000598C(SceSysmemUidCB *arg0);
s32 func_000059B4(void);
s32 func_000059D4(void);
s32 func_00005C34(struct Unk_func_00005C34_0 *arg0);
s32 func_00005C44(void);
s32 func_00005C5C(void);
s32 func_00006878(SceSysmemUidCB *arg0);
s32 func_000068A0(void);
s32 func_000068C0(void);
s32 func_00006A50(void);
s32 func_00006C68(SceSysmemUidCB *arg0);
s32 func_00006C90(void);
s32 func_00006D6C(struct Unk_func_00006D6C_0 *arg0);
s32 func_00006D94(void);
s32 func_00007CFC(struct Unk_func_00007CFC_0 *arg0);
s32 func_00007D24(void);
s32 func_000087C0(SceSysmemUidCB *arg0);
s32 func_000087E8(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap);
s32 func_000089A0(SceSysmemUidCB *cb);
s32 func_000089F0(void);
s32 func_00008A44(void);
s32 func_00009874(SceSysmemUidCB *arg0);
s32 func_0000989C(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap);
s32 func_00009918(void);
s32 func_00009AEC(void);
s32 func_00009B94(struct Unk_func_00009B94_0 *arg0);
s32 func_00009BBC(s32 arg0, struct Unk_func_00009BBC_1 *arg1, s32 arg2, s32 arg3);
void func_0000A818(SceFpl *fpl, s32 block);
s32 func_0000A8A8(SceSysmemUidCB *arg0);
s32 func_0000A8D0(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap);
s32 func_0000A968(void);
void func_0000A9F4(void);
s32 func_0000AA0C(void);
s32 func_0000AA80(void);
s32 func_0000AB0C(void);
s32 func_0000ABD8(struct Unk_func_0000ABD8_0 *arg0);
s32 func_0000AF9C(s32 intno, struct SceThreadmanInfo *info);
s32 sceKernelRegisterIntrHandler(s32 intno, s32 no, void *handler, void *arg, void *opt);
s32 sceKernelSetIntrLevel(s32 intno, s32 level);
s32 sceKernelSetPrimarySyscallHandler(s32 num, void *handler);
s32 sceKernelRegisterSuspendHandler(s32 regno, void *handler, void *common);
s32 sceKernelRegisterResumeHandler(s32 regno, void *handler, void *common);
void func_0000860C(SceMsgPipe *mpp, u8 *src, u32 len);
void func_0000B258(SceTimer *timer);
u64 func_0000B490(void);
u64 func_0000B634(void);
void func_0000B7F4(SceKernelSysClock *clock, u32 usec);
void func_0000B84C(SceKernelSysClock *out, SceKernelSysClock *in);
s32 func_0000BBD0(s32 *fpl);
s32 func_0000BCAC(struct Unk_func_0000BCAC_0 *arg0);
s32 func_0000BCD4(s32 arg0, void *arg1, s32 arg2, s32 arg3);
s32 func_0000BDC8(u32 *clock, void *handler, void *arg);
s32 func_0000BEBC(s32, s32);
SceSysmemUidCB *func_0000BFC0(void);
void func_0000C048(SceSysmemUidCB *cb);
u64 func_0000C46C(void);
s32 func_0000D994(u32 *clock, void *handler, void *arg);
s32 func_0000DAF4(s32, s32);
s32 func_0000DDDC(SceSysmemUidCB *arg0);
s32 func_0000DE04(void);
s32 func_0000DE24(SceSysmemUidCB *arg0);
s32 func_0000DE4C(void);
s32 func_0000DE6C(SceSysmemUidCB *arg0);
s32 func_0000DE94(void);
s32 func_0000DF00(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap);
s32 func_0000DF3C(void);
s32 func_0000E674(SceSysmemUidCB *arg0, void * arg1);
s32 func_0000EA04(s32, s32);
s32 func_0000ED30(void);
s32 func_0000ED50(void);
void func_0000ED74(s32 id, s32 nargs, s32 a0, s32 a1, s32 a2, s32 a3);
void func_0000EE44(void);
void func_0000F034(SceThread *thread);
void func_0000F08C(SceThread *thread);
void func_0000F0E4(SceThread *thread, u32 prio);
void func_0000F13C(SceThread *thread, s32 intr);
s32 func_0000F140(struct Unk_func_0000F140_0 *arg0);
s32 func_0000F168(void);
s32 func_0000F188(struct Unk_func_0000F188_0 *arg0);
s32 func_0000F1B0(void);
s32 func_0000F1D0(struct Unk_func_0000F1D0_0 *arg0);
s32 func_0000F1F8(void);
s32 func_0000F218(struct Unk_func_0000F218_0 *arg0, struct Unk_func_0000F218_1 *arg1);
s32 func_0000F264(void);
s32 func_0000F378(SceSysmemUidCB *cb);
void func_0000F50C(SceThread *th, s32 arg1, s32 arg2);
SceThreadContext *func_0000F570(SceThreadContext *ctx);
s32 func_0000FD6C(void);
void func_000106E4(s32 deleteThread, s32 exitStatus) __attribute__((noreturn));
void func_00011B68(SceThread *th, s32 arg1);
void func_000123E0(SceThread *thread);
void func_000126C4(SceThread *thread, SceKernelSysClock *out);
#if FW_VERSION != 282
void func_000127F8(SceThread *th, s32 arg1);
#else
void func_000127F8(struct Unk_func_000127F8_0 *arg0, s32 arg1);
#endif
s32 func_00012F30(void);
#if FW_VERSION == 152 || FW_VERSION == 151 || FW_VERSION == 150
void func_0001308C(SceThread *arg0);
#endif
void func_0001313C(SceThread *thread, s32 intr);
s32 func_000136C0(void);
s32 func_00013A4C(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap);
s32 func_00013C88(void);
s32 func_0001444C(void);
void func_000153A8(SceKernelSystemStatus *status, s32 intr);
s32 mbxAddMessage(SceMbx *mbx, SceWaitQ *wq, void *message);
M2C_UNK memset(s32, M2C_UNK, s32);
s32 module_reboot_before(void);
void *sceKernelAllocHeapMemory(SceUID heapId, SceSize size);
void *sceKernelAllocHeapMemoryWithOption(SceUID heapId, SceSize size, void *opt);
void sceKernelAssert(s32 test, s32 lvl);
M2C_UNK sceKernelCallUIDObjCommonFunction();
M2C_UNK sceKernelCallUIDObjFunction(s32, M2C_UNK);
s32 sceKernelCancelAlarm(SceUID alarmid);
s32 sceKernelCancelCallback(SceUID cbid);
s32 sceKernelCancelEventFlag(SceUID evid, u32 setPattern, s32 *numWaitThreads);
s32 sceKernelCancelFpl(SceUID fplid, s32 *numWaitThreads);
s32 sceKernelCancelReceiveMbx(SceUID mbxid, s32 *numWaitThreads);
s32 sceKernelCancelSema(SceUID semaid, s32 setCount, s32 *numWaitThreads);
s32 sceKernelCancelVTimerHandler(SceUID vtid);
s32 sceKernelCancelVpl(SceUID vplid, s32 *numWaitThreads);
s32 sceKernelCancelWakeupThread(SceUID thid);
s32 sceKernelCheckCallback(void);
s32 sceKernelCheckThreadKernelStack(void);
s32 sceKernelClearEventFlag(SceUID evid, u32 bits);
#if FW_VERSION < 150
s32 sceKernelCpuResumeIntr(s32);
#else
void sceKernelCpuResumeIntr(s32);
#endif
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelCreateUIDtype(const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut);
s32 sceKernelCreateUIDtypeInherit(const char *parentName, const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut);
SceUID sceKernelCreateVTimer(const char *name, void *opt);
s32 sceKernelDeleteCallback(SceUID cbid);
s32 sceKernelDeleteEventFlag(SceUID evid);
s32 sceKernelDeleteFpl(SceUID id);
s32 sceKernelDeleteHeap(SceUID heapId);
s32 sceKernelDeleteMbx(SceUID id);
s32 sceKernelDeleteMsgPipe(SceUID id);
s32 sceKernelDeleteSema(SceUID semaid);
s32 sceKernelDeleteVTimer(SceUID id);
s32 sceKernelDeleteVpl(SceUID id);
s32 sceKernelExitDeleteThread(s32 status);
s32 sceKernelExitThread(s32 status);
s32 sceKernelFreeHeapMemory(SceUID heapId, void *block);
s32 sceKernelFreePartitionMemory(); /* (SceUID blockId); one 2.x draft passes two */
SceUID sceKernelAllocPartitionMemory(s32 pid, const char *name, s32 type, SceSize size, void *addr);
SceUID sceKernelCreateHeap(s32 pid, SceSize size, s32 attr, const char *name);
void *sceKernelGetBlockHeadAddr(SceUID blockId);
s32 sceKernelQueryMemoryPartitionInfo(s32 pid, SceSysmemPartitionInfo *info);
s32 sceKernelFreeVpl(SceUID vplid, void *data);
s32 sceKernelGetCallbackCount(SceUID cbid);
void sceKernelGetKTLS(s32 arg0);
void *sceKernelGetSyscallRA(void);
s32 sceKernelGetSystemStatusFlag(void);
u32 sceKernelGetSystemTimeLow(void);
s64 sceKernelGetSystemTimeWide(void);
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelGetThreadExitStatus(SceUID thid);
SceUID sceKernelGetThreadId(void);
s32 sceKernelGetThreadKTLS(s32, s32, s32);
s32 sceKernelGetUserLevel(void);
s32 sceKernelGetVTimerBase(SceUID vtid, SceKernelSysClock *base);
s64 sceKernelGetVTimerBaseWide(SceUID vtid);
s32 sceKernelGetVTimerTime(SceUID vtid, SceKernelSysClock *time);
s64 sceKernelGetVTimerTimeWide(SceUID vtid);
s32 sceKernelHeapTotalFreeSize(SceUID id);
s32 sceKernelIsIntrContext(void);
s32 sceKernelIsUserModeThread(void);
void * sceKernelMemset(void *, s32, u32);
s32 sceKernelNotifyCallback(SceUID cbid, s32 arg);
s32 sceKernelPollSema(SceUID semaid, s32 signal);
s32 sceKernelQueryMemoryInfo(u32 address, s32 *partitionId, SceUID *memoryBlockId);
s32 sceKernelReferEventFlagStatus(SceUID evid, SceKernelEventFlagInfo *info);
s32 sceKernelReferFplStatus(SceUID fplid, SceKernelFplInfo *info);
s32 sceKernelReferMbxStatus(SceUID mbxid, SceKernelMbxInfo *info);
s32 sceKernelReferMsgPipeStatus(SceUID msgpipeid, SceKernelMppInfo *info);
s32 sceKernelReferSemaStatus(SceUID semaid, SceKernelSemaInfo *info);
s32 sceKernelReferSystemStatus(SceKernelSystemStatus *status);
s32 sceKernelReferVplStatus(SceUID vplid, SceKernelVplInfo *info);
s32 sceKernelRegisterDeadThreadHandler(s32 arg0);
M2C_UNK sceKernelReleaseExceptionHandler(M2C_UNK, M2C_UNK *);
M2C_UNK sceKernelReleaseIntrHandler(s32);
s32 sceKernelReleaseThreadEventHandler(SceUID uid_);
s32 sceKernelSendMbx(SceUID mbxid, void *message);
SceUID sceKernelSetAlarm(u32 clock, void *handler, void *common);
SceUID sceKernelSetSysClockAlarm(SceKernelSysClock *clock, void *handler, void *common);
s32 sceKernelSetThreadmanLogHandler(SceThreadmanLogHandler handler, SceThreadmanInfo **info);
s32 sceKernelSignalSema(SceUID semaid, s32 signal);
s32 sceKernelSleepThread(void);
s32 sceKernelSleepThreadCB(void);
s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelSuspendThread(SceUID thid);
s32 sceKernelSysClock2USec(SceKernelSysClock *clock, u32 *sec, u32 *usec);
s32 sceKernelTryAllocateFpl(SceUID fplid, void **data);
s32 sceKernelTryAllocateVpl(SceUID vplid, u32 size, void **data);
s32 sceKernelUSec2SysClock(u32 usec, SceKernelSysClock *clock);
s64 sceKernelUSec2SysClockWide(u32 arg0);
s32 sceKernelWakeupThread(SceUID thid);
SceUID setAlarm(u64 clock, void *handler, void *common);
void sysClockDivMod(SceKernelSysClock *quot, SceKernelSysClock *clock, u32 div, u32 *rem);
void threadReturnStub(void);
void timerUpdate(void);
void wakeFirstWaitThread(SceSysmemUidCB *cb, s32 waitRet, s32 isIntr, s32 intr);

void func_000022E4(SceThread *thread);
s32 func_0000E524(SceThread *thread);
void func_00010CFC(u32 *ctx);
void func_000102C8(u32 *ctx);
void func_000110A0(void);
s32 deleteUIDDeferred(SceUID uid);
s32 sceKernelAllocateKTLS(s32 size, void (*destructor)(void *block, void *arg), void *arg);
s32 sceKernelFreeKTLS(s32 id);
s32 sceKernelTerminateThread(SceUID thid);
s32 sceKernelTerminateDeleteThread(SceUID thid);
s32 sceKernelGetThreadStackFreeSize(SceUID thid);
s32 sceKernelGetThreadKernelStackFreeSize(SceUID thid);
s32 sceKernelReferThreadDebugStatus(SceUID thid, SceSize *info);
s32 sceKernelGetThreadmanIdType(SceUID uid_);
s32 sceKernelCheckThreadStack(void);
void *sceKernelReferGlobalProfiler(void);

#endif
