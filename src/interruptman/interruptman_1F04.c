/* cflags: -O2 */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "interruptman_decls.h"

#if FW_VERSION == 100
extern u32 func_00000000(s32 intrNum) __attribute__((const));

void IntrDisableAll(s32 intrNum) {
    u64 m = 1;
    s32 i;
    m <<= intrNum;
    m = ~m;
    for (i = 0; i < 12; i++) {
        union { u64 v; u32 w[2]; } cur;
        volatile u32 *p = (volatile u32 *)&g_intrInfo.levelMasks[i];
        cur.v = g_intrInfo.levelMasks[i] & m;
        p[1] = cur.w[1];
        p[0] = cur.w[0];
    }
    m &= func_00003970();
    func_00003980(m);
}

void IntrUpdateMask(void) {
    s32 isIntr = sceKernelIsIntrContext();
    InterruptInfo *info = &g_intrInfo;
    if (!isIntr) {
        union {
            u64 v;
            u32 w[2];
        } m;
        m.w[0] = ((u32 *)info)[6];
        m.w[1] = ((u32 *)info)[7];
        func_00003980(m.v);
    }
}

s32 sceKernelRegisterUserSpaceIntrStack(s32 stack, s32 size) {
    s32 oldIntr;
    s32 ret;

    oldIntr = sceKernelCpuSuspendIntr();
    ret = 0x8002006D;
    if (g_intrInfo.userIntrStack == 0) {
        ret = 0x8002006C;
        if (stack >= 0) {
            g_intrInfo.userIntrStackSize = size;
            ret = 0;
            g_intrInfo.userIntrStack = stack;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

u32 sceKernelGetCpuClockCounter(void) {
    return getCop0Count();
}

u64 sceKernelGetCpuClockCounterWide(void) {
    s32 oldIntr = sceKernelCpuSuspendIntr();
    u32 hi = g_intrInfo.clockCounterHi;
    u32 lo = getCop0Count();

    if (lo < g_intrInfo.clockCounterLo)
        hi++;
    else
        g_intrInfo.clockCounterLo = lo;
    sceKernelCpuResumeIntr(oldIntr);
    return ((u64)hi << 32) | lo;
}

s32 _sceKernelGetCpuClockCounterLow(void) {
    return g_intrInfo.clockCounterLo;
}

s32 _sceKernelGetCpuClockCounterHigh(void) {
    return g_intrInfo.clockCounterHi;
}

INCLUDE_ASM("nonmatchings/interruptman_1F04", sceKernelSetPrimarySyscallHandler);

s32 sceKernelRegisterSystemCallTable(SceSyscallTable *tbl) {
    s32 intr;
    SceSyscallTable *prev;
    SceSyscallTable *cur;
    SceSyscallTable *last;

    if (tbl->next != NULL)
        return 0x80020036;
    if (tbl->seed > tbl->tableSize || tbl->funcTableSize - 0x14 < tbl->tableSize - tbl->seed)
        return 0x80020037;
    intr = sceKernelCpuSuspendIntr();
    prev = g_intrInfo.syscallTable;
    cur = prev->next;
    last = cur;
    if (cur->seed != 0) {
        do {
            prev = cur;
            cur = cur->next;
        } while (cur->seed != 0);
        last = cur;
    }
    tbl->next = last;
    prev->next = tbl;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelQuerySystemCall(void *func) {
    SceSyscallTable *t;
    s32 i;
    s32 n;

    t = g_intrInfo.syscallTable;
    do {
        n = (t->funcTableSize - 0x10) / 4;
        for (i = 0; i < n; i++) {
            if (t->funcs[i] == func)
                return t->seed / 4 + i;
        }
        t = t->next;
    } while (t != NULL);
    return -1;
}

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00002380);

INCLUDE_ASM("nonmatchings/interruptman_1F04", ReturnToThread);

INCLUDE_ASM("nonmatchings/interruptman_1F04", sceKernelIsIntrContext);

INCLUDE_ASM("nonmatchings/interruptman_1F04", InterruptManagerForKernel_53991063);

INCLUDE_ASM("nonmatchings/interruptman_1F04", sceKernelGetInterruptExitCount);

INCLUDE_ASM("nonmatchings/interruptman_1F04", SaveThreadContext);

s32 func_00002FDC(s32 arg0) {
    return arg0;
}

s32 func_00002FE4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000030BC);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003118);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003150);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000031D0);

INCLUDE_ASM("nonmatchings/interruptman_1F04", sceKernelCpuSuspendIntr);

INCLUDE_ASM("nonmatchings/interruptman_1F04", sceKernelCpuResumeIntr);

INCLUDE_ASM("nonmatchings/interruptman_1F04", sceKernelCpuResumeIntrWithSync);

s32 func_000031AC(s32 arg0) {
    return arg0 == 0;
}

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003414);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003440);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003734);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003780);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003790);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000037C0);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000037EC);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003828);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003838);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003878);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000038BC);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000038CC);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000038D8);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000038E4);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000038F0);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000038FC);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_000034E8);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_0000392C);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003940);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003958);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003970);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_00003980);

INCLUDE_ASM("nonmatchings/interruptman_1F04", func_0000399C);
#endif
