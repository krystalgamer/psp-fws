#ifndef THREADMAN_INLINE_H
#define THREADMAN_INLINE_H

/* caller address for the threadman log handler, read before the $k1 shift */
static inline void *getRa(void) {
    void *ra;

    __asm__ __volatile__("move %0, $31" : "=r"(ra));
    return ra;
}

static inline void *getGp(void) {
    void *gp;

    __asm__ __volatile__("move %0, $28" : "=r"(gp));
    return gp;
}

#if FW_VERSION >= 150
/* loadcore's module structure, up to the gp value */
typedef struct SceModuleGp {
    u8 unk00[0x68];
    u32 gpValue;
} SceModuleGp;

SceModuleGp *sceKernelFindModuleByAddress(const void *addr);

/* gp of the module a function belongs to, 0 if there is none */
static inline u32 moduleGp(const void *func) {
    SceModuleGp *mod = sceKernelFindModuleByAddress(func);
    u32 gp = 0;

    if (mod != NULL) {
        gp = mod->gpValue;
    }
    return gp;
}
#endif

static inline u32 getSp(void) {
    u32 sp;

    __asm__ __volatile__("move %0, $29" : "=r"(sp));
    return sp;
}

/* COP0 register $22: the CPU number */
static inline u32 getCpuId(void) {
    u32 id;

    __asm__ __volatile__("mfc0 %0, $22" : "=r"(id));
    return id;
}

/* leaves "called from user mode" state */
static inline void clearK1(void) {
    __asm__ __volatile__("move $27, $0");
}

/* $t3 on entry: set to 0/1 by the 2-insn stubs (sceKernelWaitSema: 0, sceKernelWaitSemaCB: 1, ...)
   that jump into the shared wait body */
static inline s32 getCbFlag(void) {
    s32 isCB;

    __asm__ __volatile__("move %0, $11" : "=r"(isCB)); /* ASM-EXCEPTION: wait flag passed in $t3 by the 2-insn X / XCB entry stubs */
    return isCB;
}

/* COP0 control register $15: the kernel $sp the exception handlers switch to */
static inline void setKStackTop(u32 sp) {
    __asm__ __volatile__("ctc0 %z0, $15" : : "rJ"(sp));
}

/* COP0 control register $14: where the exception handlers save the thread's registers */
static inline void setThreadContextPtr(SceThreadContext *ctx) {
    __asm__ __volatile__("ctc0 %0, $14" : : "r"(ctx));
}

/* COP0 control register $16: where the syscall handler keeps the current frame */
static inline void setSyscallFramePtr(SceThreadSyscallFrame **frame) {
    __asm__ __volatile__("ctc0 %0, $16" : : "r"(frame));
}

/* COP0 control register $25: the profiler registers (from 1.50: a control block), 0 = not profiling */
#if FW_VERSION >= 150 && FW_VERSION < 201
static inline void setProfilerRegs(SceProfControl *regs) {
#else
static inline void setProfilerRegs(SceProfRegs *regs) {
#endif
    __asm__ __volatile__("ctc0 %z0, $25" : : "rJ"(regs));
}

/* 2.01+ combines the halves with | (1.00-1.52: +) */
static inline u64 sysClockToU64(SceKernelSysClock *clock) {
    if (FW_VERSION >= 201) {
        return ((u64)clock->hi << 32) | clock->low;
    }
    return ((u64)clock->hi << 32) + clock->low;
}

/* the stores keep their order (hi first) as if through a volatile pointer */
static inline void u64ToSysClock(volatile SceKernelSysClock *clock, u64 value) {
    clock->hi = value >> 32;
    clock->low = value;
}

/* 1 if p is a user-space address (bit 31 clear) */
#define IS_USER_ADDR(p) (((u32)(p) >> 31) ^ 1)

static inline s32 isUserPtr(const void *p) {
    return ((u32)p >> 31) ^ 1;
}

#if FW_VERSION < 201
/* number of trailing zero bits; $v1 is the scratch register (it stays $v1 from 1.50 on, where the compiler renames the others) */
static inline s32 countTrailingZeros(u32 x) {
    s32 n;

    __asm__ __volatile__("bitrev $3, %1\n\tclz %0, $3" : "=r"(n) : "r"(x) : "$3");
    return n;
}

/* most urgent priority that has a ready thread, 128 if none */
static inline s32 firstReadyPriority(void) {
    u32 i;

    for (i = 0; i < 4; i++) {
        u32 mask = g_threadmanInfo.readyPriorityMask[i];

        if (mask != 0) {
            return countTrailingZeros(mask) + i * 32;
        }
    }
    return 128;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000007F4(s32 release, s32 saveNow);

extern const char D_00015100[]; /* "\nThread (thid=0x%x) stack overflow\n Stack = 0x%x, Stack size = 0x%x, SP = 0x%x\n" */

static inline void stackOverflow(SceThread *th, s32 kernel, s32 sp) {
    s32 stack;
    s32 size;

    if (kernel) {
        stack = (s32)th->kStack;
        size = th->kStackSize;
    } else {
        stack = (s32)th->stack;
        size = th->stackSize;
    }
    Kprintf(D_00015100, th->uid, stack, size, sp);
    func_0000F378((SceSysmemUidCB *)((u8 *)th - (g_threadmanInfo.uidThreadType->size * 4)));
}

/* put a thread at the head of its ready queue */
static inline void addReadyHead(SceThread *thread) {
    u32 prio = thread->currentPriority;
    u32 bit = 1 << (prio & 0x1F);
    SceThread *pos = g_threadmanInfo.readyQueue[prio].next;

    thread->next = pos;
    thread->prev = pos->prev;
    pos->prev = thread;
    g_threadmanInfo.readyPriorityMask[prio >> 5] |= bit;
    thread->prev->next = thread;
}

/* take a thread out of its ready queue */
static inline void removeReady(SceThread *thread, u32 prio) {
    SceThread *next = thread->next;
    SceThread *prev = thread->prev;

    if (next == prev) {
        if (next != thread) {
            g_threadmanInfo.readyPriorityMask[prio >> 5] &= ~(1 << (prio & 0x1F));
        }
    }
    next->prev = prev;
    thread->prev->next = next;
}


/* a thread became ready: switch to it if it is more urgent than the current one */
static inline void makeReady(SceThread *thread, s32 intr) {
    SceThread *cur = g_threadmanInfo.currentThread;

    if (thread->currentPriority < cur->currentPriority && g_threadmanInfo.dispatchDisabled == 0) {
        if (intr != 0) {
            cur->status = THREAD_READY;
            addReadyHead(cur);
            thread->status = THREAD_RUNNING;
            g_threadmanInfo.nextThread = thread;
        } else {
            thread->status = THREAD_READY;
            func_0000F034(thread);
            g_threadmanInfo.nextThread = NULL;
        }
        func_000007F4(0, intr);
    } else {
        thread->status = THREAD_READY;
        func_0000F034(thread);
    }
}
#endif

/* SCE assert: one inline helper per original source file (each object has its own format string);
   the inlined __FILE__/__FUNCTION__ arguments are loaded before the test. Compiled out in 2.01+. */
#define THREADMAN_DEFINE_ASSERT(name, fmt) \
    static inline void name(s32 ok, const char *file, const char *func, s32 line) { \
        if (FW_VERSION < 201 && !ok) { \
            Kprintf(fmt, file, func, line); \
            sceKernelAssert(ok, 0); \
        } \
    }
THREADMAN_DEFINE_ASSERT(thutilsAssert, D_00014928)
THREADMAN_DEFINE_ASSERT(thsemaAssert, D_00014CBC)
THREADMAN_DEFINE_ASSERT(theventAssert, D_00014D1C)
THREADMAN_DEFINE_ASSERT(thmboxAssert, D_00014D88)
THREADMAN_DEFINE_ASSERT(thmpipeAssert, D_00014E24)
THREADMAN_DEFINE_ASSERT(thvplAssert, D_00014E80)
THREADMAN_DEFINE_ASSERT(thfplAssert, D_00014EE4)
THREADMAN_DEFINE_ASSERT(thtimerAssert, D_00014F74)
THREADMAN_DEFINE_ASSERT(threadmanAssert, D_00016928)
THREADMAN_DEFINE_ASSERT(thcallbackAssert, "Assertion failed at %s:%s:%04d\n")

#endif
