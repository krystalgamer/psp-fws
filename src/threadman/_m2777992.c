/* cflags[151,152]: -O2 -g -frename-registers -fno-builtin -mext */
/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103]: -O2 -g -fno-builtin */
/* cflags[150]: -O2 -g -frename-registers -fno-builtin */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "threadman_decls.h"
#include "k1.h"
#include "k1_buf.h"

#include "likely.h"
#include "threadman_inline.h"

#if FW_VERSION < 150
void func_00000000(SceThreadQueue *queue, s32 waitType) {
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThread *prev;

    prev = queue->prev;
    thread->next = (SceThread *)queue;
    thread->prev = prev;
    queue->prev = thread;
    prev = thread->prev;
    thread->status = THREAD_WAITING;
    thread->waitType = waitType;
    prev->next = thread;
    thread->waitRet = 0;
    thread->waitObj = NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
static inline void waitQInsertPrio(SceThread *thread, SceSysmemUidCB *cb) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceThread *head = (SceThread *)&wq->waitQueue;
    SceThread *t;

    for (t = wq->waitQueue.next; t != head; t = t->next) {
        if (thread->currentPriority < t->currentPriority) {
            break;
        }
    }
    if (wq->unk4 != 0 && t->prev == head) {
        t = t->next;
    }
    thread->prev = t->prev;
    t->prev = thread;
    thread->next = t;
    thread->prev->next = thread;
}

s32 func_000000B0(SceSysmemUidCB *cb, s32 waitType, u32 attr, void *clock, s32 *timeout) {
    SceThread *thread = g_threadmanInfo.currentThread;
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceThread *queue;
    s32 ret;

    thread->unk38 = 0;
    if (timeout != NULL) {
        ret = func_0000BDC8(clock, func_00000698, thread);
        if (ret < 0) {
            return ret;
        }
        thread->unk38 = ret;
        thread->unk3C = timeout;
    }
    thread->status = THREAD_WAITING;
    thread->waitType = waitType;
    thread->waitRet = 0;
    thread->waitObj = cb;
    wq->numWaitThreads++;
    if (attr & 0x100) {
        waitQInsertPrio(thread, cb);
    } else {
        queue = (SceThread *)&wq->waitQueue;
        thread->next = queue;
        thread->prev = queue->prev;
        queue->prev = thread;
        thread->prev->next = thread;
    }
    g_threadmanInfo.nextThread = NULL;
    func_000007F4(1, 1);
    return thread->waitRet;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_000000B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/threadman", func_00000000);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", func_0000017C);
#endif

#if FW_VERSION < 330
void func_000001B4(SceThread *thread, SceSysmemUidCB *cb) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceThread *head = (SceThread *)&wq->waitQueue;
    SceThread *t;

    for (t = wq->waitQueue.next; t != head; t = t->next) {
        if (thread->currentPriority < t->currentPriority) {
            break;
        }
    }
    if (wq->unk4 != 0 && t->prev == head) {
        t = t->next;
    }
    thread->prev = t->prev;
    t->prev = thread;
    thread->next = t;
    thread->prev->next = thread;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/threadman", func_000001B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline void releaseWaitState(SceThread *thread) {
    s32 ok;

    thread->unk54 = 0;
    if (thread->unk38 != 0) {
        ok = func_0000BEBC(thread->unk38, thread->unk3C) == 0;
        thutilsAssert(ok, D_0001524C, D_00014948, 0xCD);
        thread->unk38 = 0;
        thread->unk3C = NULL;
    }
    if (thread->waitObj != NULL) {
        sceKernelCallUIDObjFunction(thread->waitObj, 0x5BD49380);
    }
}

s32 func_00000268(SceThread *thread) {
    SceThread *queue;

    if (thread->status == THREAD_KILLED) {
        return 0;
    }
    releaseWaitState(thread);
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    if (thread->status == THREAD_WAITING_SUSPEND) {
        queue = (SceThread *)&g_threadmanInfo.suspendedThreads;
        thread->next = queue;
        thread->prev = queue->prev;
        queue->prev = thread;
        thread->status = THREAD_SUSPEND;
        thread->prev->next = thread;
        return 0;
    }
    thread->status = THREAD_READY;
    func_0000F034(thread);
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", func_00000268);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000344(SceThread *thread, s32 isIntr, s32 intr) {
    SceThread *queue;

    if (thread->status == THREAD_KILLED) {
        return;
    }
    releaseWaitState(thread);
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    if (thread->status == THREAD_WAITING_SUSPEND) {
        queue = (SceThread *)&g_threadmanInfo.suspendedThreads;
        thread->next = queue;
        thread->prev = queue->prev;
        queue->prev = thread;
        thread->status = THREAD_SUSPEND;
        thread->prev->next = thread;
        return;
    }
    thread->status = THREAD_READY;
    if (!isIntr) {
        func_0000F13C(thread, intr);
    } else {
        func_0000F034(thread);
        g_threadmanInfo.nextThread = NULL;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00000344);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void wakeFirstWaitThread(SceSysmemUidCB *cb, s32 waitRet, s32 isIntr, s32 intr) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceThread *thread = wq->waitQueue.next;

    thread->waitRet = waitRet;
    func_00000344(thread, isIntr, intr);
}
#endif

#if FW_VERSION < 150
s32 func_000000B0(SceSysmemUidCB *cb, s32 waitType, u32 attr, void *clock, s32 *timeout) {
    SceThread *thread = g_threadmanInfo.currentThread;
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceThread *queue;
    s32 ret;

    thread->unk38 = 0;
    if (timeout != NULL) {
        ret = func_0000BDC8(clock, func_000001D0, thread);
        if (ret < 0) {
            return ret;
        }
        thread->unk38 = ret;
        thread->unk3C = timeout;
    }
    thread->status = THREAD_WAITING;
    thread->waitType = waitType;
    thread->waitRet = 0;
    thread->waitObj = cb;
    wq->numWaitThreads++;
    if (attr & 0x100) {
        func_000001B4(thread, cb);
    } else {
        queue = (SceThread *)&wq->waitQueue;
        thread->next = queue;
        thread->prev = queue->prev;
        queue->prev = thread;
        thread->prev->next = thread;
    }
    g_threadmanInfo.nextThread = NULL;
    func_000007F4(1, 1);
    return thread->waitRet;
}

void func_000001D0(SceThread *thread) {
    s32 intr = sceKernelCpuSuspendIntr();
    s32 n;

    thread->unk38 = 0;
    if (thread->unk3C != NULL) {
        *thread->unk3C = 0;
    }
    thread->unk3C = NULL;
    n = func_00000268(thread);
    thread->waitRet = 0x800201A8;
    if (thread->waitObj != NULL) {
        n += func_00000524(thread->waitObj);
    }
    if (n != 0) {
        g_threadmanInfo.nextThread = NULL;
    }
    sceKernelCpuResumeIntr(intr);
}

s32 func_00000268(SceThread *thread) {
    SceThread *queue;

    if (thread->status == THREAD_KILLED) {
        return 0;
    }
    func_00000474(thread);
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    if (thread->status == THREAD_WAITING_SUSPEND) {
        queue = (SceThread *)&g_threadmanInfo.suspendedThreads;
        thread->next = queue;
        thread->prev = queue->prev;
        queue->prev = thread;
        thread->status = THREAD_SUSPEND;
        thread->prev->next = thread;
        return 0;
    }
    thread->status = THREAD_READY;
    func_0000F034(thread);
    return 1;
}

void wakeFirstWaitThread(SceSysmemUidCB *cb, s32 waitRet, s32 isIntr, s32 intr) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceThread *thread = wq->waitQueue.next;
    SceThread *queue;

    thread->waitRet = waitRet;
    if (thread->status == THREAD_KILLED) {
        return;
    }
    func_00000474(thread);
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    if (thread->status == THREAD_WAITING_SUSPEND) {
        queue = (SceThread *)&g_threadmanInfo.suspendedThreads;
        thread->next = queue;
        thread->prev = queue->prev;
        queue->prev = thread;
        thread->status = THREAD_SUSPEND;
        thread->prev->next = thread;
        return;
    }
    thread->status = THREAD_READY;
    if (!isIntr) {
        func_0000F13C(thread, intr);
    } else {
        func_0000F034(thread);
        g_threadmanInfo.nextThread = NULL;
    }
}

s32 func_000003F0(SceSysmemUidCB *cb, s32 waitRet) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceThread *next = wq->waitQueue.next;
    s32 count = 0;

    while (next != (SceThread *)&wq->waitQueue) {
        SceThread *thread = next;

        next = thread->next;
        func_00000268(thread);
        count++;
        thread->waitRet = waitRet;
    }
    return count;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000003F0(SceSysmemUidCB *arg0, s32 arg1) {
    M2C_UNK *temp_s0;
    M2C_UNK *var_s1;
    s32 var_s2;
    void *temp_s3;
    void *temp_v1;

    SceWaitQ *wq = UID_CB_TO_DATA(arg0, D_00016444, SceWaitQ);
    SceThread *cur = wq->waitQueue.next;
    SceThread *head = (SceThread *)&wq->waitQueue;
    var_s2 = 0;
    if (cur != head) {
        do {
            SceThread *t = cur;
            cur = cur->next;
            func_00000268((s32) t);
            var_s2 += 1;
            t->waitRet = arg1;
        } while (cur != head);
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000004CC(struct Unk_func_000004CC_0 *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = arg0->unk38;
    arg0->unk54 = 0;
    if (temp_v1 != 0) {
        func_0000BEBC(temp_v1, arg0->unk3C);
        arg0->unk38 = 0;
        arg0->unk3C = 0;
    }
    temp_v1_2 = arg0->unk20;
    if (temp_v1_2 == 0) {

    } else {
        sceKernelCallUIDObjFunction(temp_v1_2, 0x5BD49380);
    }
}
#endif

#if FW_VERSION == 152
void func_00000544_v152(SceThread *thread) {
    s32 ok;

    thread->unk54 = 0;
    if (thread->unk38 != 0) {
        ok = func_0000BEBC(thread->unk38, thread->unk3C) == 0;
        thutilsAssert(ok, D_0001524C, D_00014948, 0xCD);
        thread->unk38 = 0;
        thread->unk3C = NULL;
    }
    if (thread->waitObj != NULL) {
        sceKernelCallUIDObjFunction(thread->waitObj, 0x5BD49380);
    }
}
#endif

#if FW_VERSION == 151
void func_00000544_v151(SceThread *thread) {
    s32 ok;

    thread->unk54 = 0;
    if (thread->unk38 != 0) {
        ok = func_0000BEBC(thread->unk38, thread->unk3C) == 0;
        thutilsAssert(ok, D_0001524C, D_00014948, 0xCD);
        thread->unk38 = 0;
        thread->unk3C = NULL;
    }
    if (thread->waitObj != NULL) {
        sceKernelCallUIDObjFunction(thread->waitObj, 0x5BD49380);
    }
}
#endif

#if FW_VERSION == 150
extern char D_00014948[];

void func_00000544_v150(SceThread *thread) {
    s32 ok;

    thread->unk54 = 0;
    if (thread->unk38 != 0) {
        ok = func_0000BEBC(thread->unk38, thread->unk3C) == 0;
        thutilsAssert(ok, D_0001524C, D_00014948, 0xCD);
        thread->unk38 = 0;
        thread->unk3C = NULL;
    }
    if (thread->waitObj != NULL) {
        sceKernelCallUIDObjFunction(thread->waitObj, 0x5BD49380);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00000524(SceSysmemUidCB *cb) {
    return sceKernelCallUIDObjFunction(cb, 0x85FE2B4C);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_00015410);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00000554(void) {
    sceKernelCreateUIDtype("WaitQ", 0x14, &D_00015410, 0, &D_00016444);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_0001524C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00014928);

INCLUDE_RODATA("nonmatchings/threadman", D_00014948);
#endif

#if FW_VERSION == 150
extern char D_0001524C[];
extern SceSysmemUidLookupFunc D_00015C80[];
const char D_0001528C[] = "WaitQ";

s32 func_00000614(void) {
    s32 ok = sceKernelCreateUIDtype(D_0001528C, 0x14, D_00015C80, NULL, &g_threadmanInfo.uidWaitQType) == 0;

    thutilsAssert(ok, D_0001524C, "initWaitQ", 0x120);
    return 0;
}
#endif

#if FW_VERSION == 151
extern char D_0001524C[];
const char D_000151FC[] = "WaitQ";

s32 func_00000614(void) {
    s32 ok = sceKernelCreateUIDtype(D_000151FC, 0x14, (SceSysmemUidLookupFunc *)&D_00015BF0, NULL, &g_threadmanInfo.uidWaitQType) == 0;

    thutilsAssert(ok, D_0001524C, "initWaitQ", 0x120);
    return 0;
}
#endif

#if FW_VERSION == 152
extern char D_0001524C[];
extern SceSysmemUidLookupFunc D_00015D80[];
const char D_0001538C[] = "WaitQ";

s32 func_00000614(void) {
    s32 ok = sceKernelCreateUIDtype(D_0001538C, 0x14, D_00015D80, NULL, &g_threadmanInfo.uidWaitQType) == 0;

    thutilsAssert(ok, D_0001524C, "initWaitQ", 0x120);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00000698);
#endif

#if FW_VERSION < 150
void func_00000474(SceThread *thread) {
    s32 ok;

    thread->unk54 = 0;
    if (thread->unk38 != 0) {
        ok = func_0000BEBC(thread->unk38, thread->unk3C) == 0;
        thutilsAssert(ok, D_00014948, "releaseWaitState", 0xCD);
        thread->unk38 = 0;
        thread->unk3C = NULL;
    }
    if (thread->waitObj != NULL) {
        sceKernelCallUIDObjFunction(thread->waitObj, 0x5BD49380);
    }
}

s32 func_00000524(SceSysmemUidCB *cb) {
    return sceKernelCallUIDObjFunction(cb, 0x85FE2B4C);
}

s32 func_00000544(SceSysmemUidCB *arg0, void * arg1) {
    SceWaitQ *wq;
    SceThreadQueue *q;

    sceKernelCallUIDObjCommonFunction();
    wq = UID_CB_TO_DATA(arg0, (SceSysmemUidCB *)arg1, SceWaitQ);
    wq->unk4 = 0;
    q = &wq->waitQueue;
    wq->numWaitThreads = 0;
    wq->attr = 0;
    wq->waitQueue.next = (SceThread *)q;
    q->prev = (SceThread *)q;
    return arg0->uid;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00000544(SceSysmemUidCB *arg0, void * arg1) {
    SceWaitQ *wq;
    SceThreadQueue *q;

    sceKernelCallUIDObjCommonFunction();
    wq = UID_CB_TO_DATA(arg0, (SceSysmemUidCB *)arg1, SceWaitQ);
    wq->unk4 = 0;
    q = &wq->waitQueue;
    wq->numWaitThreads = 0;
    wq->attr = 0;
    wq->waitQueue.next = (SceThread *)q;
    q->prev = (SceThread *)q;
    return arg0->uid;
}

INCLUDE_ASM("nonmatchings/threadman", func_00000868);

INCLUDE_ASM("nonmatchings/threadman", func_0000095C);
#endif

#if FW_VERSION < 150
s32 func_0000059C(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 count = func_000003F0(cb, 0x800201B5);

    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    if (count != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, 0);
    }
    return 0;
}

s32 func_00000630(SceSysmemUidCB *cb) {
    s32 count = func_000003F0(cb, 0x800201A9);

    if (count != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, 0);
    }
    return count;
}
#endif

#if FW_VERSION < 282
s32 func_00000680(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00000A18(s32 arg0, void *arg1) {
    void *temp_a1;

    SceWaitQ *wq = UID_CB_TO_DATA(arg0, (SceSysmemUidCB *)arg1, SceWaitQ);
    wq->numWaitThreads -= 1;
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00000688(s32 arg0, void *arg1) {
    void *temp_a0;

    SceWaitQ *wq = UID_CB_TO_DATA(arg0, (SceSysmemUidCB *)arg1, SceWaitQ);
    wq->numWaitThreads -= 1;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000006A8(void) {
    s32 ok = sceKernelCreateUIDtype("WaitQ", 0x14, D_000153E0, NULL, &g_threadmanInfo.uidWaitQType) == 0;

    thutilsAssert(ok, D_00014948, "initWaitQ", 0x120);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000006A8(void) {
    s32 ok = sceKernelCreateUIDtype("WaitQ", 0x14, D_00015390, NULL, &g_threadmanInfo.uidWaitQType) == 0;

    thutilsAssert(ok, D_00014948, "initWaitQ", 0x120);
    return 0;
}
#endif

#if FW_VERSION < 150
void func_0000072C(SceThread *thread, s32 isIntr, s32 intr) {
    SceThread *queue;
    SceThread *p;

    if (thread->status == THREAD_KILLED) {
        return;
    }
    func_00000474(thread);
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    if (thread->status == THREAD_WAITING_SUSPEND) {
        queue = (SceThread *)&g_threadmanInfo.suspendedThreads;
        thread->next = queue;
        thread->prev = queue->prev;
        queue->prev = thread;
        thread->status = THREAD_SUSPEND;
        thread->prev->next = thread;
        return;
    }
    thread->status = THREAD_READY;
    if (!isIntr) {
        func_0000F13C(thread, intr);
    } else {
        func_0000F034(thread);
        g_threadmanInfo.nextThread = NULL;
    }
}

static inline void tmSetSwIntr(void) {
    u32 cause;
    __asm__ __volatile__("mfc0 %0, $13\n\tori %0, %0, 0x200\n\tmtc0 %0, $13" : "=&r"(cause));
}

static inline void tmProfilerCtrl(u32 val) {
    u32 tmp;
    __asm__ __volatile__(
        ".set noreorder\n\t"
        "cfc0 %0, $25\n\t"
        "beqz %0, 1f\n\t"
        "nop\n\t"
        "sw %z1, 0(%0)\n\t"
        "sync\n\t"
        "1:\n\t"
        ".set reorder"
        : "=r"(tmp) : "rJ"(val) : "memory"
    );
}

void func_000007F4(s32 release, s32 saveNow) {
    SceThread *th = g_threadmanInfo.currentThread;

    th->preemptCount = release ? &th->releaseCount : &th->threadPreemptCount;
    if (!saveNow) {
        tmSetSwIntr();
        sceKernelEnableIntr(0x41);
    } else {
        tmProfilerCtrl(0);
        if (SaveThreadContext(th->context) == 0) {
            ReturnToThread(func_0000F570(th->context));
        }
        th->unk54 = 0;
        tmProfilerCtrl(1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_000007F4);
#endif

#if FW_VERSION < 150
s32 func_000008A0(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (((volatile SceThreadmanInfo *)&g_threadmanInfo)->dispatchDisabled == 0) {
        temp_v0 = ((volatile SceThreadmanInfo *)&g_threadmanInfo)->nextThread != g_threadmanInfo.currentThread;
        if (temp_v0 != 0) {
            g_threadmanInfo.currentThread->preemptCount = &g_threadmanInfo.currentThread->intrPreemptCount;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 func_000008A0(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (((volatile SceThreadmanInfo *)&g_threadmanInfo)->dispatchDisabled == 0) {
        temp_v0 = ((volatile SceThreadmanInfo *)&g_threadmanInfo)->nextThread != g_threadmanInfo.currentThread;
        if (temp_v0 != 0) {
            g_threadmanInfo.currentThread->preemptCount = &g_threadmanInfo.currentThread->intrPreemptCount;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 func_000008A0(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (((volatile SceThreadmanInfo *)&g_threadmanInfo)->dispatchDisabled == 0) {
        temp_v0 = ((volatile SceThreadmanInfo *)&g_threadmanInfo)->nextThread != g_threadmanInfo.currentThread;
        if (temp_v0 != 0) {
            g_threadmanInfo.currentThread->preemptCount = &g_threadmanInfo.currentThread->intrPreemptCount;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000030C);

INCLUDE_ASM("nonmatchings/threadman", func_00000408);
#endif

#if FW_VERSION >= 330
s32 func_00000448(s32 arg0, s32 arg1) {
    M2C_UNK *temp_s0;
    M2C_UNK *var_s1;
    s32 var_s2;
    void *temp_s3;
    void *temp_v1;

    SceWaitQ *wq = UID_CB_TO_DATA(arg0, D_000172B4, SceWaitQ);
    SceThread *cur = wq->waitQueue.next;
    SceThread *head = (SceThread *)&wq->waitQueue;
    var_s2 = 0;
    if (cur != head) {
        do {
            SceThread *t = cur;
            cur = cur->next;
            func_00000268((s32) t);
            var_s2 += 1;
            t->waitRet = arg1;
        } while (cur != head);
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
s32 func_00000448(s32 arg0, s32 arg1) {
    M2C_UNK *temp_s0;
    M2C_UNK *var_s1;
    s32 var_s2;
    void *temp_s3;
    void *temp_v1;

    SceWaitQ *wq = UID_CB_TO_DATA(arg0, D_000172B4, SceWaitQ);
    SceThread *cur = wq->waitQueue.next;
    SceThread *head = (SceThread *)&wq->waitQueue;
    var_s2 = 0;
    if (cur != head) {
        do {
            SceThread *t = cur;
            cur = cur->next;
            func_00000268((s32) t);
            var_s2 += 1;
            t->waitRet = arg1;
        } while (cur != head);
    }
    return var_s2;
}
#endif

#if FW_VERSION == 282
s32 func_00000448(s32 arg0, s32 arg1) {
    struct Unk_func_00000448_temp_s0 *temp_s0;
    struct Unk_func_00000448_temp_s0 *var_s1;
    s32 var_s2;
    void *temp_s3;
    struct Unk_func_00000448_temp_v1 *temp_v1;

    temp_v1 = (struct Unk_func_00000448_temp_v1 *)((u8 *)arg0 + (D_000172B4->size * 4));
    var_s1 = temp_v1->unkC;
    temp_s3 = &temp_v1->unkC;
    var_s2 = 0;
    if (var_s1 != temp_s3) {
        do {
            temp_s0 = var_s1;
            var_s1 = var_s1->unk0;
            func_00000268((s32) temp_s0);
            var_s2 += 1;
            temp_s0->unk40 = arg1;
        } while (var_s1 != temp_s3);
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_000004CC);
#endif

#if FW_VERSION == 282
void func_000004CC(struct Unk_func_000004CC_0 *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = arg0->unk38;
    arg0->unk54 = 0;
    if (temp_v1 != 0) {
        func_0000EA04(temp_v1, arg0->unk3C);
        arg0->unk38 = 0;
        arg0->unk3C = 0;
    }
    temp_v1_2 = arg0->unk20;
    if (temp_v1_2 == 0) {

    } else {
        sceKernelCallUIDObjFunction(temp_v1_2, 0x5BD49380);
    }
}
#endif

#if FW_VERSION >= 282
void func_00000534(s32 arg0) {
    sceKernelCallUIDObjFunction(arg0, 0x85FE2B4C);
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/threadman", D_00016340);

INCLUDE_RODATA("nonmatchings/threadman", D_00016344);

INCLUDE_RODATA("nonmatchings/threadman", D_00016364);

INCLUDE_RODATA("nonmatchings/threadman", D_00016384);

INCLUDE_RODATA("nonmatchings/threadman", D_00016398);

INCLUDE_RODATA("nonmatchings/threadman", D_000163AC);

INCLUDE_RODATA("nonmatchings/threadman", D_000163C4);

INCLUDE_RODATA("nonmatchings/threadman", D_000163DC);

INCLUDE_RODATA("nonmatchings/threadman", D_000163F0);

INCLUDE_RODATA("nonmatchings/threadman", D_00016410);

INCLUDE_RODATA("nonmatchings/threadman", D_00016424);

INCLUDE_RODATA("nonmatchings/threadman", D_000168DC);

INCLUDE_RODATA("nonmatchings/threadman", D_000168F0);

INCLUDE_RODATA("nonmatchings/threadman", D_00016DF8);

INCLUDE_RODATA("nonmatchings/threadman", D_00016E00);

INCLUDE_RODATA("nonmatchings/threadman", D_00016E44);

INCLUDE_RODATA("nonmatchings/threadman", D_00016E4C);

INCLUDE_RODATA("nonmatchings/threadman", D_00016E54);

INCLUDE_RODATA("nonmatchings/threadman", D_00016EB0);

INCLUDE_RODATA("nonmatchings/threadman", D_00016EC0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/threadman", D_00016414);

s32 func_00000554(void) {
    sceKernelCreateUIDtype("WaitQ", 0x14, &D_00016414, 0, &D_000172B4);
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", func_00000590);

s32 func_000006C8(struct Unk_func_000006C8_0 *arg0, struct Unk_func_000006C8_1 *arg1) {
    struct Unk_func_000006C8_temp_a0 *temp_a0;
    struct Unk_func_000006C8_temp_a1 *temp_a1;

    sceKernelCallUIDObjCommonFunction();
    temp_a0 = (u8 *)arg0 + (arg1->unk15 * 4);
    temp_a0->unk4 = 0;
    temp_a1 = &temp_a0->unkC;
    temp_a0->unk8 = 0;
    temp_a0->unk0 = 0;
    temp_a0->unkC = temp_a1;
    temp_a1->unk4 = temp_a1;
    return arg0->unkC;
}

INCLUDE_ASM("nonmatchings/threadman", func_00000720);

INCLUDE_ASM("nonmatchings/threadman", func_00000814);

s32 func_000008C8(void) {
    return 0;
}

s32 func_000008D0(s32 arg0, struct Unk_func_000008D0_1 *arg1) {
    struct Unk_func_000008D0_temp_a1 *temp_a1;

    temp_a1 = arg0 + (arg1->unk15 * 4);
    temp_a1->unk8 = (s32) (temp_a1->unk8 - 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", func_000008F0);
#endif

#if FW_VERSION >= 350
s32 func_000009F8(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (((volatile SceThreadmanInfo *)&g_threadmanInfo)->dispatchDisabled == 0) {
        temp_v0 = ((volatile SceThreadmanInfo *)&g_threadmanInfo)->nextThread != g_threadmanInfo.currentThread;
        if (temp_v0 != 0) {
            g_threadmanInfo.currentThread->preemptCount = &g_threadmanInfo.currentThread->intrPreemptCount;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 func_000009F8(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (((volatile SceThreadmanInfo *)&g_threadmanInfo)->dispatchDisabled == 0) {
        temp_v0 = ((volatile SceThreadmanInfo *)&g_threadmanInfo)->nextThread != g_threadmanInfo.currentThread;
        if (temp_v0 != 0) {
            g_threadmanInfo.currentThread->preemptCount = &g_threadmanInfo.currentThread->intrPreemptCount;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_000009F8(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (((volatile SceThreadmanInfo *)&g_threadmanInfo)->dispatchDisabled == 0) {
        temp_v0 = ((volatile SceThreadmanInfo *)&g_threadmanInfo)->nextThread != g_threadmanInfo.currentThread;
        if (temp_v0 != 0) {
            g_threadmanInfo.currentThread->preemptCount = &g_threadmanInfo.currentThread->intrPreemptCount;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
s32 func_000009F8(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (((volatile SceThreadmanInfo *)&g_threadmanInfo)->dispatchDisabled == 0) {
        temp_v0 = ((volatile SceThreadmanInfo *)&g_threadmanInfo)->nextThread != g_threadmanInfo.currentThread;
        if (temp_v0 != 0) {
            g_threadmanInfo.currentThread->preemptCount = &g_threadmanInfo.currentThread->intrPreemptCount;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 func_000009F8(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (((volatile SceThreadmanInfo *)&g_threadmanInfo)->dispatchDisabled == 0) {
        temp_v0 = ((volatile SceThreadmanInfo *)&g_threadmanInfo)->nextThread != g_threadmanInfo.currentThread;
        if (temp_v0 != 0) {
            g_threadmanInfo.currentThread->preemptCount = &g_threadmanInfo.currentThread->intrPreemptCount;
        }
        var_v1 = temp_v0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/threadman", func_00000A34);
#endif

#if FW_VERSION < 300
INCLUDE_ASM("nonmatchings/threadman", func_00000A74);

INCLUDE_ASM("nonmatchings/threadman", func_00000B88);

INCLUDE_ASM("nonmatchings/threadman", func_00000C98);
#endif

#if FW_VERSION < 201
/* thread state changed while a callback runs; volatile: read again after the context switch back */
typedef struct SceSavedCallbackState {
    u32 kStackTop;
    SceThreadSyscallFrame *frame;
    SceThreadContext *callbackContext;
} SceSavedCallbackState;
#endif

#if FW_VERSION < 150
s32 _sceKernelReturnFromCallback(void) {
    SceThread *thread;
    void *ctx;

    sceKernelCpuSuspendIntr();
    thread = g_threadmanInfo.currentThread;
    ctx = thread->callbackContext;
    thread->waitRet = thread->unk100->unk18;
    if (ctx == NULL) {
        return 0x80020064;
    }
    ReturnToThread(ctx);
    return 0;
}

s32 func_00000B84(void)
{
    s32 ret;
    asm volatile("move %0, $2" : "=r"(ret));
    SceThread *thread;
    void *ctx;

    sceKernelCpuSuspendIntr();
    thread = g_threadmanInfo.currentThread;
    ctx = thread->callbackContext;
    thread->waitRet = ret;
    if (ctx == NULL)
        return 0x80020064;
    ReturnToThread(ctx);
    return 0;
}

/* runs a callback on the current thread: saves the thread's context, enters the handler and
   returns its result once _sceKernelReturnFromCallback resumes the saved context */

s32 func_00000BD8(s32 isUser, void *entry, s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 gp) {
    volatile SceSavedCallbackState saved;
    SceThreadContext buf;
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThreadSyscallFrame *frame;
    u32 kStackTop;
    SceThreadContext *callbackContext;
    SceThreadContext *ctx;
    u32 *sp;

    frame = thread->unk100;
    kStackTop = thread->kStackTop;
    callbackContext = thread->callbackContext;
    saved.kStackTop = kStackTop;
    saved.frame = frame;
    saved.callbackContext = callbackContext;
    func_000124A0();
    if (SaveThreadContext(&buf) != 0) {
        thread->kStackTop = saved.kStackTop;
        thread->unk100 = saved.frame;
        thread->callbackContext = saved.callbackContext;
        setKStackTop(thread->kStackTop);
        return thread->waitRet;
    }
    thread->callbackContext = &buf;
    if (isUser) {
        sp = thread->unk100 != NULL ? (u32 *)thread->unk100->sp : (u32 *)thread->stackTop;
        sp -= 0x10;
        sp[0] = ((g_threadmanInfo.unk65C << 6) & 0x03FFFFC0U) | 0x0CU;
        sp[1] = 0;
        sp[2] = 0;
        sp[3] = 0;
        __asm__ volatile("cache 0x1B, 0(%0)" :: "r"(sp));
        __asm__ volatile("cache 0x08, 0(%0)" :: "r"(sp));
    } else {
        sp = (u32 *)buf.gpr[29 - 1];
    }
    func_00010CFC(thread->context);
    ctx = thread->context;
    ctx->type = 4;
    ctx->gpr[4 - 1] = arg0;
    ctx->gpr[5 - 1] = arg1;
    ctx->gpr[6 - 1] = arg2;
    ctx->gpr[7 - 1] = arg3;
    ctx->gpr[28 - 1] = gp;
    ctx->gpr[30 - 1] = ctx->gpr[29 - 1] = (u32)sp;
    if (isUser) {
        ctx->gpr[31 - 1] = (u32)sp;
    } else {
        ctx->gpr[31 - 1] = (u32)func_00000B84;
    }
    ctx->status = 0x20000003;
    if (isUser) {
        ctx->status = 0x20000013;
    }
    ctx->epc = (u32)entry;
    if (isUser) {
        thread->kStackTop = thread->callbackContext->gpr[29 - 1];
    } else {
        thread->kStackTop = 0;
    }
    setKStackTop(thread->kStackTop);
    ReturnToThread(thread->context);
    return 0;
}

SceUID sceKernelRegisterThreadEventHandler(const char *name, SceUID thid, s32 mask, void *handler, void *common) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *evUid;
    SceSysmemUidCB *cb;
    SceThreadCbObj *ev;
    SceThreadCbObj *q;
    s32 ret;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    SceThread *target;

    if (k1IsUserMode() && IS_USER_ADDR(name) == 0) {
        goto err_addr;
    }
    if (k1IsUserMode() && (s32)handler < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (!k1IsUserMode()) {
        s32 u = IS_USER_ADDR(handler);
        if (u) {
            setK1(oldK1);
            return 0x800200D3;
        }
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (mask & ~0xF) {
        setK1(oldK1);
        return 0x80020196;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == -0x10 || thid == -0x8 || thid == -0x1) {
        if (k1IsUserMode() && __builtin_expect(thid != -0x10, 0)) {
            goto err_thid;
        }
        target = (SceThread *)thid;
    } else {
        if (thid == 0) {
            if (mask != 4) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020191;
            }
            thid = g_threadmanInfo.currentThread->uid;
        }
        if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
            goto err_thid;
        }
        cb = uid;
        if (k1IsUserMode() && !(cb->attr & 2)) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x800200D1;
        }
        target = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
        if (((g_threadmanInfo.currentThread->attr ^ 0x80000000) >> 28) < ((target->attr ^ 0x80000000) >> 28)) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x800200D1;
        }
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidThreadEventHandlerType, name, k1IsUserMode() ? 0xFF : 0, &evUid);
    if (ret == 0) {
        ev = UID_CB_TO_DATA(evUid, g_threadmanInfo.uidThreadEventHandlerType, SceThreadCbObj);
        ret = evUid->uid;
        ev->thread = target;
        ev->unk8 = ret;
        ev->notifyArg = mask;
        ev->notifyCount = k1IsUserMode() != 0;
        ev->unk20 = (s32)handler;
        ev->callback = common;
        ev->common = getGp();
        q = (SceThreadCbObj *)&g_threadmanInfo.unk5CC;
        ev->next = q;
        ev->prev = q->prev;
        q->prev = ev;
        ev->prev->next = ev;
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x2B, ra, 5, thid, mask, handler, common, ret);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
err_thid:
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x80020198;
err_addr:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/threadman", sceKernelRegisterThreadEventHandler);
#endif

#if FW_VERSION < 270
s32 sceKernelReleaseThreadEventHandler(SceUID uid_) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread = g_threadmanInfo.currentThread;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    if (sceKernelGetUIDcontrolBlockWithType(uid_, g_threadmanInfo.uidThreadEventHandlerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A0;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2C, ra, 1, uid_);
    }
    ret = sceKernelDeleteUID(uid_);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelReleaseThreadEventHandler(SceUID uid_) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceThread *thread = g_threadmanInfo.currentThread;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    if (sceKernelGetUIDcontrolBlockWithType(uid_, g_threadmanInfo.uidThreadEventHandlerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A0;
    }
    cb = uid;
    attr = cb->attr & 0x10;
    if (!k1IsUserMode()) {
        attr = 0x10;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2C, ra, 1, uid_);
    }
    ret = sceKernelDeleteUID(uid_);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReleaseThreadEventHandler);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000007F4(s32 release, s32 saveNow);

s32 func_00000BD8(s32 isUser, void *entry, s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 gp);

static inline u32 threadLevel(SceThread *thread) {
    return (thread->attr ^ 0x80000000) & 0xF0000000;
}

static inline s32 isEventTarget(s32 mask, SceThreadCbObj *h, SceThread *thread) {
    s32 r;
    u32 cur;

    if (!(mask & h->notifyArg) || h->unk10 != 0) {
        return 0;
    }
    /* r holds the thread's level, then the result of the test (reproduces the original source) */
    cur = threadLevel(g_threadmanInfo.currentThread);
    r = threadLevel(thread);
    r = cur < (u32)r;
    if (r) {
        return 0;
    }
    r = 0;
    if (h->thread == (SceThread *)-1 ||
        ((s32)thread->attr < 0 && h->thread == (SceThread *)-16 && (s32)g_threadmanInfo.currentThread->attr < 0) ||
        ((s32)thread->attr >= 0 && h->thread == (SceThread *)-8) || h->thread == thread) {
        return 1;
    }
    return 0;
}

s32 func_00001220(s32 mask, SceThread *thread, s32 intr) {
    SceThread *cur = g_threadmanInfo.currentThread;
    SceThreadCbObj *next;
    SceThreadCbObj *ev;
    s32 deleted = 0;
    SceSysmemUidCB *cb;

    cur->unk44 |= mask;
    for (ev = (SceThreadCbObj *)g_threadmanInfo.unk5CC.next; ev != (SceThreadCbObj *)&g_threadmanInfo.unk5CC; ev = next) {
        cb = UID_DATA_TO_CB(ev, g_threadmanInfo.uidThreadEventHandlerType);
        if (isEventTarget(mask, ev, thread)) {
            cur->unk48 = cb;
            ev->unkC++;
            if (func_00000BD8(ev->notifyCount, ev->unk20, mask, thread->uid, ev->callback, 0, ev->common) != 0) {
                ev->unk10 = 1;
            }
            cur->unk48 = NULL;
            ev->unkC--;
            next = ev->next;
            if (ev->unk10 != 0 && ev->unkC == 0) {
                next->prev = ev->prev;
                ev->prev->next = next;
                ev->prev = ev;
                ev->next = ev;
                deleted += func_000003F0(cb, 0);
            }
        } else {
            next = ev->next;
        }
    }
    if (deleted != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, intr);
    }
    cur->unk44 &= ~mask;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00001260);
#endif

#if FW_VERSION < 150
/* thread level in the top bits of the attributes, with the kernel bit inverted (a higher value may not be watched) */
static inline u32 threadLevel(SceThread *thread) {
    return (thread->attr ^ 0x80000000) & 0xF0000000;
}

/* does the event handler apply to these events of this thread? */
static inline s32 isEventTarget(s32 mask, SceThreadCbObj *h, SceThread *thread) {
    s32 r;
    u32 cur;

    if (!(mask & h->notifyArg) || h->unk10 != 0) {
        return 0;
    }
    /* r holds the thread's level, then the result of the test (reproduces the original source) */
    cur = threadLevel(g_threadmanInfo.currentThread);
    r = threadLevel(thread);
    r = cur < (u32)r;
    if (r) {
        return 0;
    }
    r = 0;
    if (h->thread == (SceThread *)-1 ||
        ((s32)thread->attr < 0 && h->thread == (SceThread *)-16 && (s32)g_threadmanInfo.currentThread->attr < 0) ||
        ((s32)thread->attr >= 0 && h->thread == (SceThread *)-8) || h->thread == thread) {
        return 1;
    }
    return 0;
}

/* run the event handlers of a thread */

s32 func_00001220(s32 mask, SceThread *thread, s32 intr) {
    SceThread *cur = g_threadmanInfo.currentThread;
    SceThreadCbObj *next;
    SceThreadCbObj *ev;
    s32 deleted = 0;
    SceSysmemUidCB *cb;

    cur->unk44 |= mask;
    for (ev = (SceThreadCbObj *)g_threadmanInfo.unk5CC.next; ev != (SceThreadCbObj *)&g_threadmanInfo.unk5CC; ev = next) {
        cb = UID_DATA_TO_CB(ev, g_threadmanInfo.uidThreadEventHandlerType);
        if (isEventTarget(mask, ev, thread)) {
            cur->unk48 = cb;
            ev->unkC++;
            if (func_00000BD8(ev->notifyCount, ev->unk20, mask, thread->uid, ev->callback, 0, ev->common) != 0) {
                ev->unk10 = 1;
            }
            cur->unk48 = NULL;
            ev->unkC--;
            next = ev->next;
            if (ev->unk10 != 0 && ev->unkC == 0) {
                next->prev = ev->prev;
                ev->prev->next = next;
                ev->prev = ev;
                ev->next = ev;
                deleted += func_000003F0(cb, 0);
            }
        } else {
            next = ev->next;
        }
    }
    if (deleted != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, intr);
    }
    cur->unk44 &= ~mask;
    return 0;
}

void func_00001430(SceThread *thread) {
    SceSysmemUidCB *cb = thread->unk48;
    SceThreadCbObj *obj;

    if (cb == NULL) {
        return;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadEventHandlerType, SceThreadCbObj);
    obj->unkC--;
    if (obj->unk10 != 0 && obj->unkC == 0) {
        SceThreadCbObj *next = obj->next;

        next->prev = obj->prev;
        obj->prev->next = next;
        obj->prev = obj;
        obj->next = obj;
        func_000003F0(cb, 0);
    }
    thread->unk44 = 0;
    thread->unk48 = NULL;
}

/* is there an idle handler for these events? */

s32 func_000014BC(s32 mask, SceThread *thread) {
    SceThreadCbObj *ev;
    SceThreadCbObj *next;

    for (ev = (SceThreadCbObj *)g_threadmanInfo.unk5CC.next; ev != (SceThreadCbObj *)&g_threadmanInfo.unk5CC; ev = next) {
        next = ev->next;
        if (isEventTarget(mask, ev, thread)) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000114C);
#endif

#if FW_VERSION < 151
s32 sceKernelReferThreadEventHandlerStatus(SceUID uid, SceKernelThreadEventHandlerInfo *info) {
    SceKernelThreadEventHandlerInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceThreadCbObj *ev;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelThreadEventHandlerInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidThreadEventHandlerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A0;
    }
    cb = tmpUid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2D, ra, 2, uid, info);
    }
    cb = tmpUid;
    ev = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadEventHandlerType, SceThreadCbObj);
    tmp = (SceKernelThreadEventHandlerInfo *)&g_threadmanInfo.tmpInfo;
    memset(tmp, 0, sizeof(SceKernelThreadEventHandlerInfo));
    tmp->size = sizeof(SceKernelThreadEventHandlerInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    switch ((s32)ev->thread) {
        case -1:
        case -8:
        case -16:
            tmp->threadId = (SceUID)ev->thread;
            break;
        default:
            tmp->threadId = ev->thread->uid;
            break;
    }
    tmp->mask = ev->notifyArg;
    tmp->handler = (s32 (*)(s32, SceUID, void *))ev->unk20;
    tmp->common = ev->callback;
    size = info->size;
    if (((SceKernelThreadEventHandlerInfo *)&g_threadmanInfo.tmpInfo)->size < size) {
        size = ((SceKernelThreadEventHandlerInfo *)&g_threadmanInfo.tmpInfo)->size;
    }
    memcpy(info, &g_threadmanInfo.tmpInfo, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceKernelReferThreadEventHandlerStatus(SceUID uid, SceKernelThreadEventHandlerInfo *info) {
    SceKernelThreadEventHandlerInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceThreadCbObj *ev;
    u32 size;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && IS_USER_ADDR(((u32)info | ((u32)info + sizeof(SceKernelThreadEventHandlerInfo)))) == 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidThreadEventHandlerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A0;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2D, ra, 2, uid, info);
    }
    cb = tmpUid;
    ev = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadEventHandlerType, SceThreadCbObj);
    tmp = (SceKernelThreadEventHandlerInfo *)&g_threadmanInfo.tmpInfo;
    memset(tmp, 0, sizeof(SceKernelThreadEventHandlerInfo));
    tmp->size = sizeof(SceKernelThreadEventHandlerInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    switch ((s32)ev->thread) {
        case -1:
        case -8:
        case -16:
            tmp->threadId = (SceUID)ev->thread;
            break;
        default:
            tmp->threadId = ev->thread->uid;
            break;
    }
    tmp->mask = ev->notifyArg;
    tmp->handler = (s32 (*)(s32, SceUID, void *))ev->unk20;
    tmp->common = ev->callback;
    size = info->size;
    if (((SceKernelThreadEventHandlerInfo *)&g_threadmanInfo.tmpInfo)->size < size) {
        size = ((SceKernelThreadEventHandlerInfo *)&g_threadmanInfo.tmpInfo)->size;
    }
    memcpy(info, &g_threadmanInfo.tmpInfo, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadEventHandlerStatus);
#endif

#if FW_VERSION < 150
SceUID sceKernelCreateCallback(const char *name, void *func, void *arg) {
    SceThread *curThread = g_threadmanInfo.currentThread;
    SceSysmemUidCB *uid;
    SceThreadCbObj *cb;
    SceThreadCbObj *q;
    s32 ret;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)func < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (!k1IsUserMode()) {
        s32 u = IS_USER_ADDR(func);
        if (u) {
            setK1(oldK1);
            return 0x800200D3;
        }
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelCreateUID(g_threadmanInfo.uidCallbackType, name, k1IsUserMode() ? 0xFF : 0, &uid);
    if (ret == 0) {
        cb = UID_CB_TO_DATA(uid, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
        ret = uid->uid;
        cb->unk8 = ret;
        cb->thread = curThread;
        cb->notifyCount = 0;
        cb->notifyArg = 0;
        cb->unk20 = k1IsUserMode() != 0;
        cb->callback = func;
        cb->common = arg;
        cb->gp = getGp();
        q = (SceThreadCbObj *)&curThread->callbacks;
        cb->next = q;
        cb->prev = q->prev;
        q->prev = cb;
        cb->prev->next = cb;
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x82, ra, 3, func, arg, ret);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateCallback);
#endif

#if FW_VERSION < 270
s32 sceKernelDeleteCallback(SceUID cbid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk5C != NULL) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x83, ra, 1, cbid);
    }
    ret = sceKernelDeleteUID(cbid);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteCallback);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelNotifyCallback(SceUID cbid, s32 arg) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *obj;
    SceThread *thread;
    s32 isIntr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    ret = 0x800201A1;
    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x84, ra, 2, cbid, arg);
    }
    thread = obj->thread;
    thread->unk58 = 1;
    obj->notifyArg = arg;
    obj->notifyCount++;
    if (thread->unk54 != 0 && (thread->status == THREAD_WAITING || thread->status == THREAD_WAITING_SUSPEND)) {
        ret = func_00000268(thread);
        thread->waitRet = 0x800201AB;
        if (thread->waitObj != NULL) {
            ret += func_00000524(thread->waitObj);
        }
        if (ret != 0) {
            g_threadmanInfo.nextThread = NULL;
            if (!isIntr) {
                func_000007F4(0, intr);
            }
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelNotifyCallback);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelCancelCallback(SceUID cbid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *obj;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x85, ra, 1, cbid);
    }
    obj->notifyCount = 0;
    obj->notifyArg = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelCancelCallback(SceUID cbid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceThreadCbObj *obj;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    attr = cb->attr & 8;
    if (!k1IsUserMode()) {
        attr = 8;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x8D, ra, 1, cbid);
    }
    obj->notifyCount = 0;
    obj->notifyArg = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelCallback);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelGetCallbackCount(SceUID cbid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *obj;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    ret = obj->notifyCount;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x86, ra, 2, cbid, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelGetCallbackCount(SceUID cbid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceThreadCbObj *obj;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    attr = cb->attr & 1;
    if (!k1IsUserMode()) {
        attr = 1;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    ret = obj->notifyCount;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x8E, ra, 2, cbid, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetCallbackCount);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelCheckCallback(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    s32 intr;
    s32 ret = 0;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk5C != NULL) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thread->unk58 != 0) {
        ret = func_00001FC4(intr) != 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x87, ra, 1, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelCheckCallback);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001FC4(s32 intr) {
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThreadCbObj *cur;
    SceThreadCbObj *next;
    SceThreadCbObj *head;
    s32 called = 0;
    s32 woke = 0;

    thread->unk58 = 0;
    head = (SceThreadCbObj *)&thread->callbacks;
    for (cur = head->next; cur != head; cur = next) {
        SceSysmemUidCB *uidCb = (SceSysmemUidCB *)((u32)cur - ((u32)g_threadmanInfo.uidCallbackType->size * 4));
        s32 count = cur->notifyCount;
        if (count != 0 && cur->unk10 == 0) {
            s32 arg = cur->notifyArg;
            s32 ret;
            cur->notifyCount = 0;
            cur->unkC++;
            called++;
            thread->unk5C = uidCb;
            cur->notifyArg = 0;
            ret = func_00000BD8(cur->unk20, cur->callback, count, arg, cur->common, 0, cur->gp);
            if (ret != 0) {
                cur->unk10 = 1;
            }
            thread->unk5C = NULL;
            cur->unkC--;
            next = cur->next;
            if (cur->unk10 != 0 && cur->unkC == 0) {
                next->prev = cur->prev;
                cur->prev->next = next;
                cur->prev = cur;
                cur->next = cur;
                woke += func_000003F0(uidCb, 0);
            }
        } else {
            next = cur->next;
        }
    }
    if (woke != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, intr);
    }
    return called;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00001FC4);
#endif

#if FW_VERSION == 150
s32 sceKernelReferCallbackStatus(SceUID cbid, SceKernelCallbackInfo *info) {
    SceKernelCallbackInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *cbObj;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelCallbackInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x88, ra, 2, cbid, info);
    }
    cb = uid;
    cbObj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    tmp = &g_threadmanInfo.tmpInfo.callback;
    memset(tmp, 0, sizeof(SceKernelCallbackInfo));
    tmp->size = sizeof(SceKernelCallbackInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->threadId = cbObj->thread->uid;
    tmp->callback = (s32 (*)(s32, s32, void *))cbObj->callback;
    tmp->common = cbObj->common;
    tmp->notifyCount = cbObj->notifyCount;
    tmp->notifyArg = cbObj->notifyArg;
    size = info->size;
    if (tmp->size < size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceKernelReferCallbackStatus(SceUID cbid, SceKernelCallbackInfo *info) {
    SceKernelCallbackInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *cbObj;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelCallbackInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x88, ra, 2, cbid, info);
    }
    cb = uid;
    cbObj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    tmp = &g_threadmanInfo.tmpInfo.callback;
    memset(tmp, 0, sizeof(SceKernelCallbackInfo));
    tmp->size = sizeof(SceKernelCallbackInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->threadId = cbObj->thread->uid;
    tmp->callback = (s32 (*)(s32, s32, void *))cbObj->callback;
    tmp->common = cbObj->common;
    tmp->notifyCount = cbObj->notifyCount;
    tmp->notifyArg = cbObj->notifyArg;
    size = info->size;
    if (tmp->size < size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferCallbackStatus);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 _sceKernelReturnFromCallback(void) {
    SceThread *thread;
    void *ctx;

    sceKernelCpuSuspendIntr();
    thread = g_threadmanInfo.currentThread;
    ctx = thread->callbackContext;
    thread->waitRet = thread->unk100->unk18;
    if (ctx == NULL) {
        return 0x80020064;
    }
    ReturnToThread(ctx);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", _sceKernelReturnFromCallback);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00001430(SceThread *thread) {
    SceSysmemUidCB *cb = thread->unk48;
    SceThreadCbObj *obj;

    if (cb == NULL) {
        return;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadEventHandlerType, SceThreadCbObj);
    obj->unkC--;
    if (obj->unk10 != 0 && obj->unkC == 0) {
        SceThreadCbObj *next = obj->next;

        next->prev = obj->prev;
        obj->prev->next = next;
        obj->prev = obj;
        obj->next = obj;
        func_000003F0(cb, 0);
    }
    thread->unk44 = 0;
    thread->unk48 = NULL;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_000021A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/threadman", func_0000217C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000022B4(s32 mask, SceThread *thread) {
    SceThreadCbObj *ev;
    SceThreadCbObj *next;

    for (ev = (SceThreadCbObj *)g_threadmanInfo.unk5CC.next; ev != (SceThreadCbObj *)&g_threadmanInfo.unk5CC; ev = next) {
        next = ev->next;
        if (isEventTarget(mask, ev, thread)) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_00001D5C);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferCallbackStatus);

INCLUDE_ASM("nonmatchings/threadman", _sceKernelReturnFromCallback);
#endif

#if FW_VERSION == 282
void func_00002188(SceThread *thread) {
    SceSysmemUidCB *cb = thread->unk48;
    SceThreadCbObj *obj;

    if (cb == NULL) {
        return;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadEventHandlerType, SceThreadCbObj);
    obj->unkC--;
    if (obj->unk10 != 0 && obj->unkC == 0) {
        SceThreadCbObj *next = obj->next;

        next->prev = obj->prev;
        obj->prev->next = next;
        obj->prev = obj;
        obj->next = obj;
        func_00000448(cb, 0);
    }
    thread->unk44 = 0;
    thread->unk48 = NULL;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00002188);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_00002214);
#endif

#if FW_VERSION < 300
void func_000022E4(SceThread *thread) {
    SceThread *cur, *cb;
    SceThread *head = (SceThread *)&thread->callbacks;

    for (cur = thread->callbacks.next; cur != head; ) {
        cur->status = 0;
        cb = cur;
        cur = cur->next;
        sceKernelDeleteUID(cb->uid);
    }
    thread->unk58 = 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_000022E4);
#endif

#if FW_VERSION < 150
s32 sceKernelNotifyCallback(SceUID cbid, s32 arg) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *obj;
    SceThread *thread;
    s32 isIntr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    ret = 0x800201A1;
    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x84, ra, 2, cbid, arg);
    }
    thread = obj->thread;
    thread->unk58 = 1;
    obj->notifyArg = arg;
    obj->notifyCount++;
    if (thread->unk54 != 0 && (thread->status == THREAD_WAITING || thread->status == THREAD_WAITING_SUSPEND)) {
        ret = func_00000268(thread);
        thread->waitRet = 0x800201AB;
        if (thread->waitObj != NULL) {
            ret += func_00000524(thread->waitObj);
        }
        if (ret != 0) {
            g_threadmanInfo.nextThread = NULL;
            if (!isIntr) {
                func_000007F4(0, intr);
            }
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelCancelCallback(SceUID cbid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *obj;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x85, ra, 1, cbid);
    }
    obj->notifyCount = 0;
    obj->notifyArg = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelGetCallbackCount(SceUID cbid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *obj;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    ret = obj->notifyCount;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x86, ra, 2, cbid, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 sceKernelCheckCallback(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    s32 intr;
    s32 ret = 0;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk5C != NULL) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thread->unk58 != 0) {
        ret = func_00001FC4(intr) != 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x87, ra, 1, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 func_00001FC4(s32 intr) {
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThreadCbObj *cur;
    SceThreadCbObj *next;
    SceThreadCbObj *head;
    s32 called = 0;
    s32 woke = 0;

    thread->unk58 = 0;
    head = (SceThreadCbObj *)&thread->callbacks;
    for (cur = head->next; cur != head; cur = next) {
        SceSysmemUidCB *uidCb = (SceSysmemUidCB *)((u32)cur - ((u32)g_threadmanInfo.uidCallbackType->size * 4));
        s32 count = cur->notifyCount;
        if (count != 0 && cur->unk10 == 0) {
            s32 arg = cur->notifyArg;
            s32 ret;
            cur->notifyCount = 0;
            cur->unkC++;
            called++;
            thread->unk5C = uidCb;
            cur->notifyArg = 0;
            ret = func_00000BD8(cur->unk20, cur->callback, count, arg, cur->common, 0, cur->gp);
            if (ret != 0) {
                cur->unk10 = 1;
            }
            thread->unk5C = NULL;
            cur->unkC--;
            next = cur->next;
            if (cur->unk10 != 0 && cur->unkC == 0) {
                next->prev = cur->prev;
                cur->prev->next = next;
                cur->prev = cur;
                cur->next = cur;
                woke += func_000003F0(uidCb, 0);
            }
        } else {
            next = cur->next;
        }
    }
    if (woke != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, intr);
    }
    return called;
}
#endif

#if FW_VERSION < 282
void func_0000233C(SceThread *thread) {
    SceSysmemUidCB *cb = thread->unk5C;
    SceThreadCbObj *obj;

    if (cb == NULL) {
        return;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    obj->unkC--;
    if (obj->unk10 != 0 && obj->unkC == 0) {
        SceThreadCbObj *next = obj->next;

        next->prev = obj->prev;
        obj->prev->next = next;
        obj->prev = obj;
        obj->next = obj;
        func_000003F0(cb, 0);
    }
    thread->unk5C = NULL;
}
#endif

#if FW_VERSION == 282
void func_0000233C(SceThread *thread) {
    SceSysmemUidCB *cb = thread->unk5C;
    SceThreadCbObj *obj;

    if (cb == NULL) {
        return;
    }
    obj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    obj->unkC--;
    if (obj->unk10 != 0 && obj->unkC == 0) {
        SceThreadCbObj *next = obj->next;

        next->prev = obj->prev;
        obj->prev->next = next;
        obj->prev = obj;
        obj->next = obj;
        func_00000448(cb, 0);
    }
    thread->unk5C = NULL;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_0000233C);
#endif

#if FW_VERSION < 150
s32 sceKernelReferCallbackStatus(SceUID cbid, SceKernelCallbackInfo *info) {
    SceKernelCallbackInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThreadCbObj *cbObj;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelCallbackInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(cbid, g_threadmanInfo.uidCallbackType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A1;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x88, ra, 2, cbid, info);
    }
    cb = uid;
    cbObj = UID_CB_TO_DATA(cb, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    tmp = &g_threadmanInfo.tmpInfo.callback;
    memset(tmp, 0, sizeof(SceKernelCallbackInfo));
    tmp->size = sizeof(SceKernelCallbackInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->threadId = cbObj->thread->uid;
    tmp->callback = (s32 (*)(s32, s32, void *))cbObj->callback;
    tmp->common = cbObj->common;
    tmp->notifyCount = cbObj->notifyCount;
    tmp->notifyArg = cbObj->notifyArg;
    size = info->size;
    if (tmp->size < size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_00015440);

INCLUDE_RODATA("nonmatchings/threadman", D_00015458);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00002330);
#endif

#if FW_VERSION == 152
#define INITCB_LINE 0x413
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
#define INITCB_LINE 0x412
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_000152A0[] = "WaitQ";

s32 func_0000245C(void) {
    s32 ok;

    ok = sceKernelCreateUIDtypeInherit(D_000152A0, "ThreadEventHandler", 0x30, g_threadEventHandlerUidFuncs, NULL,
                                       &g_threadmanInfo.uidThreadEventHandlerType) == 0;
    thcallbackAssert(ok, "thcallback.c", "initCallback", INITCB_LINE);
    ok = sceKernelCreateUIDtypeInherit(D_000152A0, "Callback", 0x30, g_callbackUidFuncs, NULL, &g_threadmanInfo.uidCallbackType) == 0;
    thcallbackAssert(ok, "thcallback.c", "initCallback", INITCB_LINE + 1);
    return 0;
}

s32 func_000029B8(void);

s32 func_00000BD8(s32 isUser, void *entry, s32 arg0, s32 arg1, s32 arg2, s32 arg3, u32 gp) {
    volatile SceSavedCallbackState saved;
    SceThreadContext buf;
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThreadSyscallFrame *frame;
    u32 kStackTop;
    SceThreadContext *callbackContext;
    SceThreadContext *ctx;
    u32 *sp;

    callbackContext = thread->callbackContext;
    kStackTop = thread->kStackTop;
    frame = thread->unk100;
    saved.kStackTop = kStackTop;
    saved.frame = frame;
    saved.callbackContext = callbackContext;
    func_000124A0();
    if (SaveThreadContext(&buf) != 0) {
        thread->kStackTop = saved.kStackTop;
        thread->unk100 = saved.frame;
        thread->callbackContext = saved.callbackContext;
        setKStackTop(thread->kStackTop);
        return thread->waitRet;
    }
    thread->callbackContext = &buf;
    if (isUser) {
        sp = thread->unk100 != NULL ? (u32 *)thread->unk100->sp : (u32 *)thread->stackTop;
        sp -= 0x10;
        sp[0] = ((g_threadmanInfo.unk65C << 6) & 0x03FFFFC0U) | 0x0CU;
        sp[1] = 0;
        sp[2] = 0;
        sp[3] = 0;
        __asm__ volatile("cache 0x1B, 0(%0)" :: "r"(sp));
        __asm__ volatile("cache 0x08, 0(%0)" :: "r"(sp));
    } else {
        sp = (u32 *)buf.gpr[29 - 1];
    }
    func_0000FFA4(thread->context);
    ctx = thread->context;
    ctx->type = 4;
    ctx->gpr[4 - 1] = arg0;
    ctx->gpr[5 - 1] = arg1;
    ctx->gpr[6 - 1] = arg2;
    ctx->gpr[7 - 1] = arg3;
    ctx->gpr[28 - 1] = gp;
    ctx->gpr[30 - 1] = ctx->gpr[29 - 1] = (u32)sp;
    if (isUser) {
        ctx->gpr[31 - 1] = (u32)sp;
    } else {
        ctx->gpr[31 - 1] = (u32)func_000029B8;
    }
    ctx->status = 0x20000003;
    if (isUser) {
        ctx->status = 0x20000013;
    }
    ctx->epc = (u32)entry;
    if (isUser) {
        thread->kStackTop = thread->callbackContext->gpr[29 - 1];
    } else {
        thread->kStackTop = 0;
    }
    setKStackTop(thread->kStackTop);
    ReturnToThread(thread->context);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00002574);
#endif

#if FW_VERSION < 282
s32 func_00002394(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/threadman", D_0001644C);

INCLUDE_RODATA("nonmatchings/threadman", D_00016464);

INCLUDE_ASM("nonmatchings/threadman", func_000023C4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00002250);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/threadman", func_00002448);
#endif

#if FW_VERSION >= 282
s32 func_0000261C(struct Unk_func_0000261C_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}
#endif

#if FW_VERSION < 282
s32 func_00002644(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceThreadCbObj *obj = UID_CB_TO_DATA(cb, type, SceThreadCbObj);
    s32 ret;

    if (obj->unk10 != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x800201A0;
    }
    obj->unk10 = 1;
    while (obj->unkC > 0) {
        func_000124A0();
        ret = func_000000B0(cb, 0xA, 0, NULL, NULL);
        if (ret != 0) {
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
    }
    obj->next->prev = obj->prev;
    obj->prev->next = obj->next;
    sceKernelCpuResumeIntr(intr);
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00002644(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceThreadCbObj *obj = UID_CB_TO_DATA(cb, type, SceThreadCbObj);
    s32 ret;

    if (obj->unk10 != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x800201A0;
    }
    obj->unk10 = 1;
    while (obj->unkC > 0) {
        func_00014130();
        ret = func_000000B0(cb, 0xA, 0, NULL, NULL);
        if (ret != 0) {
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
    }
    obj->next->prev = obj->prev;
    obj->prev->next = obj->next;
    sceKernelCpuResumeIntr(intr);
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_000024D4(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}
#endif

#if FW_VERSION >= 282
s32 func_0000275C(struct Unk_func_0000275C_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}
#endif

#if FW_VERSION < 282
s32 func_00002784(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceThreadCbObj *obj = UID_CB_TO_DATA(cb, type, SceThreadCbObj);
    s32 ret;

    if (obj->unk10 != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x800201A1;
    }
    obj->unk10 = 1;
    while (obj->unkC > 0) {
        func_000124A0();
        ret = func_000000B0(cb, 0xB, 0, NULL, NULL);
        if (ret != 0) {
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
    }
    obj->next->prev = obj->prev;
    obj->prev->next = obj->next;
    sceKernelCpuResumeIntr(intr);
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00002784(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 intr = sceKernelCpuSuspendIntr();
    SceThreadCbObj *obj = UID_CB_TO_DATA(cb, type, SceThreadCbObj);
    s32 ret;

    if (obj->unk10 != 0) {
        sceKernelCpuResumeIntr(intr);
        return 0x800201A1;
    }
    obj->unk10 = 1;
    while (obj->unkC > 0) {
        func_00014130();
        ret = func_000000B0(cb, 0xB, 0, NULL, NULL);
        if (ret != 0) {
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
    }
    obj->next->prev = obj->prev;
    obj->prev->next = obj->next;
    sceKernelCpuResumeIntr(intr);
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00002828);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 func_000029B8(void)
{
    s32 ret;
    asm volatile("move %0, $2" : "=r"(ret));
    SceThread *thread;
    void *ctx;

    sceKernelCpuSuspendIntr();
    thread = g_threadmanInfo.currentThread;
    ctx = thread->callbackContext;
    thread->waitRet = ret;
    if (ctx == NULL)
        return 0x80020064;
    ReturnToThread(ctx);
    return 0;
}
#endif

#if FW_VERSION == 100
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_0001497C[] = "WaitQ";
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014A0C[] = "WaitQ";

s32 func_00002614(void) {
    s32 ok;

    ok = sceKernelCreateUIDtypeInherit(D_00014A0C, "ThreadEventHandler", 0x30, D_00015410, NULL,
                                       &g_threadmanInfo.uidThreadEventHandlerType) == 0;
    thcallbackAssert(ok, "thcallback.c", "initCallback", 0x40A);
    ok = sceKernelCreateUIDtypeInherit(D_00014A0C, "Callback", 0x30, D_00015428, NULL, &g_threadmanInfo.uidCallbackType) == 0;
    thcallbackAssert(ok, "thcallback.c", "initCallback", 0x40B);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00002614(void) {
    s32 ok;

    ok = sceKernelCreateUIDtypeInherit(D_0001497C, "ThreadEventHandler", 0x30, D_000153C0, NULL,
                                       &g_threadmanInfo.uidThreadEventHandlerType) == 0;
    thcallbackAssert(ok, "thcallback.c", "initCallback", 0x40A);
    ok = sceKernelCreateUIDtypeInherit(D_0001497C, "Callback", 0x30, D_000153D8, NULL, &g_threadmanInfo.uidCallbackType) == 0;
    thcallbackAssert(ok, "thcallback.c", "initCallback", 0x40B);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000289C);
#endif

#if FW_VERSION < 150
s32 sceKernelSleepThread(void) {
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        Kprintf("thsleep.c:%s:SCE_KERNEL_ERROR_ILLEGAL_CONTEXT\n", "sceKernelSleepThread");
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        Kprintf("thsleep.c:%s:SCE_KERNEL_ERROR_CAN_NOT_WAIT\n", "sceKernelSleepThread");
        return 0x800201A7;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2E, ra, 0);
    }
    func_000124A0();
    thread = g_threadmanInfo.currentThread;
    thread->waitRet = 0;
    if (thread->wakeupCount != 0) {
        thread->wakeupCount--;
    } else {
        func_00000000(&g_threadmanInfo.sleepingThreads, 1);
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return thread->waitRet;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelSleepThread(void) {
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        Kprintf("thsleep.c:%s:SCE_KERNEL_ERROR_ILLEGAL_CONTEXT\n", "sceKernelSleepThread");
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        Kprintf("thsleep.c:%s:SCE_KERNEL_ERROR_CAN_NOT_WAIT\n", "sceKernelSleepThread");
        return 0x800201A7;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2E, ra, 0);
    }
    func_000124A0();
    thread = g_threadmanInfo.currentThread;
    thread->waitRet = 0;
    if (thread->wakeupCount != 0) {
        thread->wakeupCount--;
    } else {
        func_00000000(&g_threadmanInfo.sleepingThreads, 1);
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return thread->waitRet;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelSleepThread);
#endif

#if FW_VERSION < 150
s32 sceKernelSleepThreadCB(void) {
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2F, ra, 0);
    }
    func_000124A0();
    thread = g_threadmanInfo.currentThread;
    do {
        if (thread->unk58 != 0) {
            func_00001FC4(intr);
        }
        thread->waitRet = 0;
        if (thread->wakeupCount != 0) {
            thread->wakeupCount--;
        } else {
            func_00000000(&g_threadmanInfo.sleepingThreads, 1);
            thread->unk54 = 1;
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(1, 1);
        }
    } while (thread->waitRet == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return thread->waitRet;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelSleepThreadCB(void) {
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2F, ra, 0);
    }
    func_000124A0();
    thread = g_threadmanInfo.currentThread;
    do {
        if (thread->unk58 != 0) {
            func_00001FC4(intr);
        }
        thread->waitRet = 0;
        if (thread->wakeupCount != 0) {
            thread->wakeupCount--;
        } else {
            func_00000000(&g_threadmanInfo.sleepingThreads, 1);
            thread->unk54 = 1;
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(1, 1);
        }
    } while (thread->waitRet == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return thread->waitRet;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelSleepThreadCB);
#endif

#if FW_VERSION < 150
s32 sceKernelWakeupThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 isIntr;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    isIntr = sceKernelIsIntrContext();
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (!isIntr && thread == g_threadmanInfo.currentThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020197;
    }
    if (thread->status == THREAD_STOPPED || thread->status == THREAD_KILLED) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A2;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x30, ra, 1, thid);
    }
    if ((thread->status == THREAD_WAITING || thread->status == THREAD_WAITING_SUSPEND) && thread->waitType == 1) {
        func_0000072C(thread, isIntr, intr);
    } else {
        thread->wakeupCount++;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelWakeupThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 isIntr;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    isIntr = sceKernelIsIntrContext();
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (!isIntr && thread == g_threadmanInfo.currentThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020197;
    }
    if (thread->status == THREAD_STOPPED || thread->status == THREAD_KILLED) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A2;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x30, ra, 1, thid);
    }
    if ((thread->status == THREAD_WAITING || thread->status == THREAD_WAITING_SUSPEND) && thread->waitType == 1) {
        func_00000344(thread, isIntr, intr);
    } else {
        thread->wakeupCount++;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelWakeupThread);
#endif

#if FW_VERSION < 270
s32 sceKernelCancelWakeupThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 isIntr;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    isIntr = sceKernelIsIntrContext();
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0) {
        if (isIntr) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020197;
        }
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x31, ra, 1, thid);
    }
    ret = thread->wakeupCount;
    thread->wakeupCount = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelWakeupThread);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelDonateWakeupThread);
#endif

#if FW_VERSION < 201
s32 sceKernelSuspendThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    SceThread *queue;
    s32 isIntr;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    isIntr = sceKernelIsIntrContext();
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (!isIntr && thread == g_threadmanInfo.currentThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020197;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x32, ra, 1, thid);
    }
    switch (thread->status) {
    case THREAD_RUNNING:
        if (g_threadmanInfo.dispatchDisabled != 0) {
            if (g_threadmanInfo.dispatchDisabled != 3) {
                g_threadmanInfo.dispatchDisabled = 2;
            }
            ret = 0;
            break;
        }
        /* fallthrough */
    case THREAD_READY:
        if (isIntr && thread == g_threadmanInfo.currentThread) {
            g_threadmanInfo.nextThread = NULL;
        } else {
            func_0000F0E4(thread, thread->currentPriority);
        }
        queue = (SceThread *)&g_threadmanInfo.suspendedThreads;
        thread->next = queue;
        thread->prev = queue->prev;
        queue->prev = thread;
        thread->status = THREAD_SUSPEND;
        thread->prev->next = thread;
        ret = 0;
        break;
    case THREAD_WAITING:
        thread->status = THREAD_WAITING_SUSPEND;
        ret = 0;
        break;
    case THREAD_SUSPEND:
    case THREAD_WAITING_SUSPEND:
        ret = 0x800201A3;
        break;
    case THREAD_STOPPED:
    case THREAD_KILLED:
    default:
        ret = 0x800201A2;
        break;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelSuspendThread);
#endif

#if FW_VERSION < 201
s32 sceKernelResumeThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 isIntr;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (unlikely(thid == 0)) {
        setK1(oldK1);
        return 0x80020197;
    }
    isIntr = sceKernelIsIntrContext();
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (!isIntr && thread == g_threadmanInfo.currentThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020197;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x33, ra, 1, thid);
    }
    switch (thread->status) {
    case THREAD_SUSPEND:
        thread->status = THREAD_READY;
        thread->next->prev = thread->prev;
        thread->prev->next = thread->next;
        if (!isIntr) {
            func_0000F13C(thread, intr);
        } else {
            func_0000F034(thread);
            g_threadmanInfo.nextThread = NULL;
        }
        ret = 0;
        break;
    case THREAD_WAITING_SUSPEND:
        ret = 0;
        thread->status = THREAD_WAITING;
        break;
    case THREAD_RUNNING:
        if (g_threadmanInfo.dispatchDisabled == 2) {
            g_threadmanInfo.dispatchDisabled = 1;
            ret = 0;
            break;
        }
        /* fallthrough */
    case THREAD_READY:
    case THREAD_WAITING:
    case THREAD_STOPPED:
    case THREAD_KILLED:
        ret = 0x800201A5;
        break;
    default:
        ret = 0x800201A5;
        break;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelResumeThread);
#endif

#if FW_VERSION == 100
s32 sceKernelSuspendAllUserThreads(void)
{
    SceSysmemUidCB *type;
    SceSysmemUidCB *cb;
    SceThread *thread;
    SceThread *queue;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    type = g_threadmanInfo.uidThreadType;
    for (cb = type->PARENT0; cb != type; cb = cb->PARENT0) {
        thread = UID_CB_TO_DATA(cb, type, SceThread);
        if ((s32)thread->attr >= 0)
            continue;
        ok = thread != g_threadmanInfo.currentThread;
        if (!ok) {
            /* thsleep.c was its own object: its assert strings are not merged with this unit's */
            static const char file[] = "thsleep.c";
            static const char fmt[] = "Assertion failed at %s:%s:%04d\n";
            Kprintf(fmt, file, "sceKernelSuspendAllUserThreads", 0x19C);
            sceKernelAssert(ok, 0);
        }
        switch (thread->status) {
        case 1:
            break;
        case 2:
            func_0000F0E4(thread, thread->currentPriority);
            queue = (SceThread *)&g_threadmanInfo.suspendedThreads;
            thread->status = 8;
            thread->prev = queue->prev;
            thread->next = queue;
            queue->prev = thread;
            thread->prev->next = thread;
            break;
        case 4:
            thread->status = 0xC;
            break;
        case 8:
        case 0x10:
        case 0x20:
            break;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelSuspendAllUserThreads(void)
{
    SceSysmemUidCB *type;
    SceSysmemUidCB *cb;
    SceThread *thread;
    SceThread *queue;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    type = g_threadmanInfo.uidThreadType;
    for (cb = type->PARENT0; cb != type; cb = cb->PARENT0) {
        thread = UID_CB_TO_DATA(cb, type, SceThread);
        if ((s32)thread->attr >= 0)
            continue;
        ok = thread != g_threadmanInfo.currentThread;
        if (!ok) {
            /* thsleep.c was its own object: its assert strings are not merged with this unit's */
            static const char file[] = "thsleep.c";
            static const char fmt[] = "Assertion failed at %s:%s:%04d\n";
            Kprintf(fmt, file, "sceKernelSuspendAllUserThreads", 0x19C);
            sceKernelAssert(ok, 0);
        }
        switch (thread->status) {
        case 1:
            break;
        case 2:
            func_0000F0E4(thread, thread->currentPriority);
            queue = (SceThread *)&g_threadmanInfo.suspendedThreads;
            thread->status = 8;
            thread->prev = queue->prev;
            thread->next = queue;
            queue->prev = thread;
            thread->prev->next = thread;
            break;
        case 4:
            thread->status = 0xC;
            break;
        case 8:
        case 0x10:
        case 0x20:
            break;
        }
    }
    g_threadmanInfo.unk6F0 = 1;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/threadman", sceKernelSuspendAllUserThreads);
#endif

INCLUDE_ASM("nonmatchings/threadman", sceKernelWaitThreadEnd);

INCLUDE_ASM("nonmatchings/threadman", sceKernelWaitThreadEndCB);

#if FW_VERSION < 201
/* body shared by sceKernelWaitThreadEnd and sceKernelWaitThreadEndCB (two asm entry stubs) */

s32 func_00003298(SceUID thid, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    SceThread *target;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1StaBufOk(timeout, sizeof(s32))) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    func_000124A0();
    if (unlikely(sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    target = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (target == g_threadmanInfo.currentThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020197;
    }
    if (target->status == 0x10 || target->status == 0x20) {
        ret = target->exitStatus;
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x35, ra, 1, thid);
    } else {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x34, ra, 1, thid);
    }
    thread = g_threadmanInfo.currentThread;
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 9, 0, &clock, timeout);
    } while (isCB && ret == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
void func_00003518(SceThread *thread) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    thread->unk38 = 0;
    if (func_00000268(thread) > 0) {
        g_threadmanInfo.nextThread = 0;
    }
    sceKernelCpuResumeIntr(intr);
}
#endif

INCLUDE_ASM("nonmatchings/threadman", sceKernelDelayThread);

INCLUDE_ASM("nonmatchings/threadman", sceKernelDelayThreadCB);

#if FW_VERSION < 201
/* body shared by sceKernelDelayThread and sceKernelDelayThreadCB (two asm entry stubs) */
s32 func_0000357C(u32 usec) {
    SceKernelSysClock clock;
    SceThread *thread;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    func_000124A0();
    thread = g_threadmanInfo.currentThread;
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x6D, ra, 1, usec);
    } else {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x6C, ra, 1, usec);
    }
    func_0000B7F4(&clock, usec);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        thread->unk3C = NULL;
        ret = func_0000BDC8(&clock.low, func_00003518, thread);
        if (ret < 0) {
            if (ret == 0x800201A8)
                ret = 0;
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return ret;
        }
        thread->unk38 = ret;
        func_00000000(&g_threadmanInfo.delayedThreads, 2);
        thread->unk54 = isCB;
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
    } while (isCB && thread->waitRet == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return thread->waitRet;
}
#endif

INCLUDE_ASM("nonmatchings/threadman", sceKernelDelaySysClockThread);

INCLUDE_ASM("nonmatchings/threadman", sceKernelDelaySysClockThreadCB);

#if FW_VERSION < 201
/* body shared by sceKernelDelaySysClockThread and sceKernelDelaySysClockThreadCB (two asm entry stubs) */
s32 func_00003784(SceKernelSysClock *delay) {
    SceKernelSysClock clock;
    SceThread *thread;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (!k1StaBufOk(delay, sizeof(SceKernelSysClock))) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    func_000124A0();
    thread = g_threadmanInfo.currentThread;
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x6F, ra, 2, delay->hi, delay->low);
    } else {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x6E, ra, 2, delay->hi, delay->low);
    }
    func_0000B84C(&clock, delay);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        thread->unk3C = NULL;
        ret = func_0000BDC8(&clock.low, func_00003518, thread);
        if (ret < 0) {
            if (ret == 0x800201A8)
                ret = 0;
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return ret;
        }
        thread->unk38 = ret;
        func_00000000(&g_threadmanInfo.delayedThreads, 2);
        thread->unk54 = isCB;
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
    } while (isCB && thread->waitRet == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return thread->waitRet;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00003518(SceThread *arg0) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    arg0->unk38 = 0;
    if (func_00000268((s32) arg0) > 0) {
        D_00015E0C = 0;
    }
    sceKernelCpuResumeIntr(temp_v0);
}
#endif

#if FW_VERSION >= 330
void func_00003CF8(struct Unk_func_00003CF8_0 *arg0) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    ((SceThread *)arg0)->unk38 = 0;
    if (func_00000268((s32) arg0) > 0) {
        D_000174C8 = 0;
    }
    sceKernelCpuResumeIntr(temp_v0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
void func_00003CF8(struct Unk_func_00003CF8_0 *arg0) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    ((SceThread *)arg0)->unk38 = 0;
    if (func_00000268((s32) arg0) > 0) {
        D_00017328 = 0;
    }
    sceKernelCpuResumeIntr(temp_v0);
}
#endif

#if FW_VERSION == 282
void func_00003CF8(struct Unk_func_00003CF8_0 *arg0) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    arg0->unk38 = 0;
    if (func_00000268((s32) arg0) > 0) {
        D_00016C78 = 0;
    }
    sceKernelCpuResumeIntr(temp_v0);
}
#endif

#if FW_VERSION < 150
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 initVal, s32 maxVal, void *opt) {
    SceSysmemUidCB *uid;
    SceSema *sema;
    SceWaitQ *wq;
    s32 intr;
    s32 ret;
    s32 uidAttr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name)) {
        goto err_addr;
    }
    if (!k1StaBufOk(opt, 4)) {
err_addr:
        setK1(oldK1);
        Kprintf("thsema.c:%s:sceKernelIsCalledByUser == 0x%x\n", __FUNCTION__, k1IsUserMode() != 0);
        Kprintf("thsema.c:%s:SCE_KERNEL_ERROR_ILLEGAL_ADDR, oldstat=0x%x\n", __FUNCTION__, oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x1FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidSemaType, name, uidAttr, &uid);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    sema = UID_CB_TO_DATA(uid, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    ret = uid->uid;
    sema->opt = opt;
    wq->attr = attr;
    sema->initCount = initVal;
    sema->currentCount = initVal;
    sema->maxCount = maxVal;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x36, ra, 1, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 initVal, s32 maxVal, void *opt) {
    SceSysmemUidCB *uid;
    SceSema *sema;
    SceWaitQ *wq;
    s32 intr;
    s32 ret;
    s32 uidAttr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name)) {
        goto err_addr;
    }
    if (!k1StaBufOk(opt, 4)) {
err_addr:
        setK1(oldK1);
        Kprintf("thsema.c:%s:sceKernelIsCalledByUser == 0x%x\n", __FUNCTION__, k1IsUserMode() != 0);
        Kprintf("thsema.c:%s:SCE_KERNEL_ERROR_ILLEGAL_ADDR, oldstat=0x%x\n", __FUNCTION__, oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x1FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidSemaType, name, uidAttr, &uid);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    sema = UID_CB_TO_DATA(uid, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    ret = uid->uid;
    sema->opt = opt;
    wq->attr = attr;
    sema->initCount = initVal;
    sema->currentCount = initVal;
    sema->maxCount = maxVal;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x36, ra, 1, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateSema);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00014CB0);

INCLUDE_RODATA("nonmatchings/threadman", D_00014CBC);
#endif

#if FW_VERSION < 270
s32 sceKernelDeleteSema(SceUID semaid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x37, ra, 1, semaid);
    }
    ok = sceKernelDeleteUID(semaid) == 0;
    thsemaAssert(ok, D_00014CB0, "sceKernelDeleteSema", 0x78);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceKernelSignalSema(SceUID semaid, s32 signal) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSema *sema;
    SceWaitQ *wq;
    SceThread *thread;
    SceThread *next;
    SceThread *last = NULL;
    s32 count;
    s32 n;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x38, ra, 2, semaid, signal);
    }
    count = sema->currentCount + signal;
    for (next = wq->waitQueue.next; next != (SceThread *)&wq->waitQueue; next = next->next) {
        count -= next->wait.sema.signal;
    }
    if (sema->maxCount < count) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201AE;
    }
    sema->currentCount += signal;
    n = 0;
    next = wq->waitQueue.next;
    while (next != (SceThread *)&wq->waitQueue) {
        thread = next;
        next = thread->next;
        if (sema->currentCount < thread->wait.sema.signal) {
            break;
        }
        sema->currentCount -= thread->wait.sema.signal;
        if (func_00000268(thread) > 0) {
            last = thread;
            n++;
        }
    }
    if (!isIntr) {
        if (n == 1) {
            func_0000F0E4(last, last->currentPriority);
            func_0000F13C(last, intr);
        } else if (n > 0) {
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(0, intr);
        }
    } else if (n > 0) {
        g_threadmanInfo.nextThread = NULL;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelDeleteSema(SceUID semaid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    attr = cb->attr & 0x10;
    if (!k1IsUserMode()) {
        attr = 0x10;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x37, ra, 1, semaid);
    }
    ok = sceKernelDeleteUID(semaid) == 0;
    thsemaAssert(ok, D_00014CB0, "sceKernelDeleteSema", 0x78);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteSema);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelSignalSema(SceUID semaid, s32 signal) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSema *sema;
    SceWaitQ *wq;
    SceThread *thread;
    SceThread *next;
    SceThread *last = NULL;
    s32 count;
    s32 n;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x38, ra, 2, semaid, signal);
    }
    count = sema->currentCount + signal;
    next = wq->waitQueue.next;
    while (next != (SceThread *)&wq->waitQueue) {
        thread = next;
        next = thread->next;
        count -= thread->wait.sema.signal;
    }
    if (sema->maxCount < count) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201AE;
    }
    sema->currentCount += signal;
    n = 0;
    next = wq->waitQueue.next;
    while (next != (SceThread *)&wq->waitQueue) {
        thread = next;
        next = thread->next;
        if (sema->currentCount < thread->wait.sema.signal) {
            break;
        }
        sema->currentCount -= thread->wait.sema.signal;
        if (func_00000268(thread) > 0) {
            last = thread;
            n++;
        }
    }
    if (!isIntr) {
        if (n == 1) {
            func_0000F0E4(last, last->currentPriority);
            func_0000F13C(last, intr);
        } else if (n > 0) {
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(0, intr);
        }
    } else if (n > 0) {
        g_threadmanInfo.nextThread = NULL;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelSignalSema);
#endif

INCLUDE_ASM("nonmatchings/threadman", sceKernelWaitSema);

INCLUDE_ASM("nonmatchings/threadman", sceKernelWaitSemaCB);

#if FW_VERSION < 201
/* body shared by sceKernelWaitSema and sceKernelWaitSemaCB (two asm entry stubs) */

s32 func_00003F3C(SceUID semaid, s32 signal, u32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceSema *sema;
    SceWaitQ *wq;
    SceThread *thread;
    s32 intr;
    s32 ret;
    s32 wait = 0;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1StaBufOk(timeout, sizeof(u32))) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (signal <= 0) {
        setK1(oldK1);
        return 0x800201BD;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    func_000124A0();
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = g_threadmanInfo.currentThread;
    sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (signal > sema->maxCount) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BD;
    }
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x3A, ra, 2, semaid, signal);
    } else {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x39, ra, 2, semaid, signal);
    }
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        if (wq->numWaitThreads > 0) {
            if (wq->attr & 0x100) {
                if (wq->waitQueue.next->currentPriority <= g_threadmanInfo.currentThread->currentPriority)
                    wait = 1;
            } else {
                wait = 1;
            }
        }
        if (!wait && unlikely(sema->currentCount >= signal)) {
            sema->currentCount -= signal;
            ret = 0;
            break;
        }
        thread->wait.sema.signal = signal;
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 3, wq->attr, &clock, (s32 *)timeout);
    } while (isCB && ret == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 270
s32 sceKernelPollSema(SceUID semaid, s32 signal) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSema *sema;
    SceWaitQ *wq;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (signal <= 0) {
        setK1(oldK1);
        return 0x800201BD;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    ret = 0x800201BD;
    if (sema->maxCount < signal) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x3B, ra, 2, semaid, signal);
    }
    if (wq->numWaitThreads > 0 && (!(wq->attr & 0x100)
            || wq->waitQueue.next->currentPriority <= g_threadmanInfo.currentThread->currentPriority)) {
        goto fail;
    }
    if (sema->currentCount >= signal) {
        sema->currentCount -= signal;
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
fail:
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x800201AD;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelPollSema(SceUID semaid, s32 signal) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceSema *sema;
    SceWaitQ *wq;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (signal <= 0) {
        setK1(oldK1);
        return 0x800201BD;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    attr = cb->attr & 4;
    if (!k1IsUserMode()) {
        attr = 4;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (sema->maxCount < signal) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BD;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x3B, ra, 2, semaid, signal);
    }
    if (wq->numWaitThreads > 0 && (!(wq->attr & 0x100)
            || wq->waitQueue.next->currentPriority <= g_threadmanInfo.currentThread->currentPriority)) {
        goto fail;
    }
    if (sema->currentCount >= signal) {
        sema->currentCount -= signal;
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
fail:
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x800201AD;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelPollSema);
#endif

#if FW_VERSION < 270
s32 sceKernelCancelSema(SceUID semaid, s32 setCount, s32 *numWaitThreads) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSema *sema;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    ret = k1IsUserMode() && (s32)((u32)numWaitThreads | ((u32)numWaitThreads + 4)) < 0;
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    if (sema->maxCount < setCount) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BD;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x3C, ra, 3, semaid, setCount, numWaitThreads);
    }
    ret = sceKernelCallUIDObjFunction(uid, 0x86D94883);
    if (setCount < 0) {
        sema->currentCount = sema->initCount;
    } else {
        sema->currentCount = setCount;
    }
    if (numWaitThreads != NULL) {
        *numWaitThreads = ret;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelSema);
#endif

#if FW_VERSION < 151
s32 sceKernelReferSemaStatus(SceUID semaid, SceKernelSemaInfo *info) {
    SceKernelSemaInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSema *sema;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelSemaInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x3D, ra, 2, semaid, info);
    }
    cb = uid;
    sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.sema;
    memset(tmp, 0, sizeof(SceKernelSemaInfo));
    tmp->size = sizeof(SceKernelSemaInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->numWaitThreads = wq->numWaitThreads;
    tmp->currentCount = sema->currentCount;
    tmp->maxCount = sema->maxCount;
    tmp->initCount = sema->initCount;
    size = info->size;
    if (tmp->size < size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 270
s32 sceKernelReferSemaStatus(SceUID semaid, SceKernelSemaInfo *info) {
    SceKernelSemaInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSema *sema;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelSemaInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(semaid, g_threadmanInfo.uidSemaType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020199;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x3D, ra, 2, semaid, info);
    }
    cb = uid;
    sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.sema;
    memset(tmp, 0, sizeof(SceKernelSemaInfo));
    tmp->size = sizeof(SceKernelSemaInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->numWaitThreads = wq->numWaitThreads;
    tmp->currentCount = sema->currentCount;
    tmp->maxCount = sema->maxCount;
    tmp->initCount = sema->initCount;
    size = info->size;
    if (tmp->size < size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferSemaStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_00015470);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00004894);
#endif

#if FW_VERSION == 150
extern SceSysmemUidLookupFunc D_00015CE0[];
const char D_00015614[] = "WaitQ";

s32 func_00004A80(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015614, "Semaphore", 0x30, D_00015CE0, NULL, &g_threadmanInfo.uidSemaType) == 0;

    thsemaAssert(ok, D_00014CB0, "initSema", 0x23F);
    return 0;
}
#endif

#if FW_VERSION == 151
extern SceSysmemUidLookupFunc D_00015C50[];
const char D_00015584[] = "WaitQ";

s32 func_00004A80(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015584, "Semaphore", 0x30, D_00015C50, NULL, &g_threadmanInfo.uidSemaType) == 0;

    thsemaAssert(ok, D_00014CB0, "initSema", 0x23F);
    return 0;
}
#endif

#if FW_VERSION == 152
extern SceSysmemUidLookupFunc D_00015DE0[];
const char D_00015714[] = "WaitQ";

s32 func_00004A80(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015714, "Semaphore", 0x30, D_00015DE0, NULL, &g_threadmanInfo.uidSemaType) == 0;

    thsemaAssert(ok, D_00014CB0, "initSema", 0x23F);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_000047B8(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_000047E0(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/threadman", D_00016630);

INCLUDE_ASM("nonmatchings/threadman", func_00004ADC);

s32 func_00004B20(struct Unk_func_00004B20_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}

s32 func_00004B48(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION < 300
s32 func_00004B68(SceSysmemUidCB *cb) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceSema *sema = UID_CB_TO_DATA(cb, g_threadmanInfo.uidSemaType, SceSema);
    SceThread *thread;
    SceThread *next;
    s32 n = 0;

    if (wq->numWaitThreads <= 0) {
        return 0;
    }
    next = wq->waitQueue.next;
    while (next != (SceThread *)&wq->waitQueue) {
        thread = next;
        next = thread->next;
        if (sema->currentCount < thread->wait.sema.signal) {
            break;
        }
        sema->currentCount -= thread->wait.sema.signal;
        n += func_00000268(thread) > 0;
    }
    return n;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00004B68);
#endif

#if FW_VERSION == 100
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014CF0[] = "WaitQ";
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
const char D_00014D80[] = "WaitQ";

s32 func_000048B0(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014D80, "Semaphore", 0x30, D_00015440, NULL, &g_threadmanInfo.uidSemaType) == 0;

    thsemaAssert(ok, D_00014CB0, "initSema", 0x23E);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000048B0(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014CF0, "Semaphore", 0x30, D_000153F0, NULL, &g_threadmanInfo.uidSemaType) == 0;

    thsemaAssert(ok, D_00014CB0, "initSema", 0x23E);
    return 0;
}
#endif

#if FW_VERSION < 150
SceUID sceKernelCreateEventFlag(const char *name, u32 attr, u32 initPattern, void *opt) {
    SceSysmemUidCB *uid;
    SceEventFlag *evf;
    SceWaitQ *wq;
    s32 intr;
    s32 ret;
    s32 uidAttr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name)) {
        goto err_addr;
    }
    if (!k1StaBufOk(opt, 4)) {
err_addr:
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x2FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidEventFlagType, name, uidAttr, &uid);
    if (__builtin_expect(ret == 0, 1)) {
        evf = UID_CB_TO_DATA(uid, g_threadmanInfo.uidEventFlagType, SceEventFlag);
        wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
        ret = uid->uid;
        evf->opt = opt;
        wq->attr = attr;
        evf->currentPattern = initPattern;
        evf->initPattern = initPattern;
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x3E, ra, 1, ret);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceUID sceKernelCreateEventFlag(const char *name, u32 attr, u32 initPattern, void *opt) {
    SceSysmemUidCB *uid;
    SceEventFlag *evf;
    SceWaitQ *wq;
    s32 intr;
    s32 ret;
    s32 uidAttr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name)) {
        goto err_addr;
    }
    if (!k1StaBufOk(opt, 4)) {
err_addr:
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x2FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidEventFlagType, name, uidAttr, &uid);
    if (ret != 0) {
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
    }
    evf = UID_CB_TO_DATA(uid, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
        ret = uid->uid;
    evf->opt = opt;
    wq->attr = attr;
    evf->currentPattern = initPattern;
    evf->initPattern = initPattern;
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x3E, ra, 1, ret);
        }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateEventFlag);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00014D10);

INCLUDE_RODATA("nonmatchings/threadman", D_00014D1C);
#endif

#if FW_VERSION < 270
s32 sceKernelDeleteEventFlag(SceUID evid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x3F, ra, 1, evid);
    }
    ok = sceKernelDeleteUID(evid) == 0;
    theventAssert(ok, D_00014D10, "sceKernelDeleteEventFlag", 0x73);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelDeleteEventFlag(SceUID evid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    attr = cb->attr & 0x10;
    if (!k1IsUserMode()) {
        attr = 0x10;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x3F, ra, 1, evid);
    }
    ok = sceKernelDeleteUID(evid) == 0;
    theventAssert(ok, D_00014D10, "sceKernelDeleteEventFlag", 0x73);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteEventFlag);
#endif

#if FW_VERSION < 201
s32 sceKernelSetEventFlag(SceUID evid, u32 bits)
{
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceWaitQ *wq;
    SceEventFlag *evf;
    SceThread *th;
    SceThread *next;
    SceThread *lastWoken = NULL;
    s32 isIntr;
    s32 intr;
    s32 woken;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    intr = sceKernelCpuSuspendIntr();
    isIntr = sceKernelIsIntrContext();
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    ret = k1IsUserMode() && !(cb->attr & 2);
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    evf = UID_CB_TO_DATA(cb, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (bits == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x40, ra, 2, evid, bits);
    }
    evf->currentPattern |= bits;
    woken = 0;
    next = wq->waitQueue.next;
    while (next != (SceThread *)&wq->waitQueue && evf->currentPattern != 0) {
        u32 waitMode;
        s32 matched;

        th = next;
        next = next->next;
        waitMode = th->wait.evf.mode;
        bits = th->wait.evf.bits;
        if (waitMode & 1) {
            matched = evf->currentPattern & bits;
        } else {
            matched = (evf->currentPattern & bits) == bits;
        }
        if (matched) {
            if (th->wait.evf.outBits != NULL) {
                *th->wait.evf.outBits = evf->currentPattern;
            }
            if (th->wait.evf.mode & 0x10) {
                evf->currentPattern = 0;
            }
            if (th->wait.evf.mode & 0x20) {
                evf->currentPattern &= ~bits;
            }
            if (func_00000268(th) > 0) {
                lastWoken = th;
                woken++;
            }
        }
    }
    if (!isIntr) {
        if (woken == 1) {
            func_0000F0E4(lastWoken, lastWoken->currentPriority);
            func_0000F13C(lastWoken, intr);
        } else if (woken > 0) {
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(0, intr);
        }
    } else {
        if (woken > 0) {
            g_threadmanInfo.nextThread = NULL;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelSetEventFlag);
#endif

#if FW_VERSION < 270
s32 sceKernelClearEventFlag(SceUID evid, u32 bits) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceEventFlag *ev;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    ev = UID_CB_TO_DATA(cb, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x41, ra, 2, evid, bits);
    }
    ev->currentPattern &= bits;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelClearEventFlag(SceUID evid, u32 bits) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceEventFlag *ev;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    attr = cb->attr & 2;
    if (!k1IsUserMode()) {
        attr = 2;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    ev = UID_CB_TO_DATA(cb, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x41, ra, 2, evid, bits);
    }
    ev->currentPattern &= bits;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelClearEventFlag);
#endif

INCLUDE_ASM("nonmatchings/threadman", sceKernelWaitEventFlag);

INCLUDE_ASM("nonmatchings/threadman", sceKernelWaitEventFlagCB);

#if FW_VERSION < 201
/* body shared by sceKernelWaitEventFlag and sceKernelWaitEventFlagCB (two asm entry stubs) */

s32 func_00004FD4(SceUID evid, u32 bits, u32 mode, u32 *outBits, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    s32 match;
    SceWaitQ *wq;
    SceEventFlag *ef;
    SceThread *thread;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1StaBufOk(outBits, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (unlikely((mode & ~0x31) || (mode & 0x30) == 0x30)) {
        setK1(oldK1);
        return 0x80020195;
    }
    if (bits == 0) {
        setK1(oldK1);
        return 0x800201B1;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0 || g_threadmanInfo.dispatchDisabled != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A7;
    }
    func_000124A0();
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = g_threadmanInfo.currentThread;
    ef = UID_CB_TO_DATA(cb, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (!(wq->attr & 0x200) && wq->numWaitThreads > 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B0;
    }
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x43, ra, 4, evid, bits, mode, outBits);
    } else {
        if (likely(g_threadmanInfo.logHandler != NULL))
            g_threadmanInfo.logHandler(0x42, ra, 4, evid, bits, mode, outBits);
    }
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        if (mode & 1)
            match = ef->currentPattern & bits;
        else
            match = (ef->currentPattern & bits) == bits;
        if (match) {
            if (outBits != NULL)
                *outBits = ef->currentPattern;
            if (mode & 0x10)
                ef->currentPattern = 0;
            if (mode & 0x20)
                ef->currentPattern &= ~bits;
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0;
        }
        thread->wait.evf.bits = bits;
        thread->wait.evf.mode = mode;
        thread->wait.evf.outBits = outBits;
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 4, 0, &clock, timeout);
    } while (isCB && ret == 0x800201AB);
    if (ret != 0 && outBits != NULL)
        *outBits = ef->currentPattern;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceKernelPollEventFlag(SceUID evid, u32 bits, u32 waitMode, u32 *outBits) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceWaitQ *wq;
    SceEventFlag *evf;
    u32 cur;
    s32 match;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)((u32)outBits | ((u32)outBits + 4)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (__builtin_expect((waitMode & ~0x31U) != 0, 0) || __builtin_expect((waitMode & 0x30U) == 0x30U, 0)) {
        setK1(oldK1);
        return 0x80020195;
    }
    if (bits == 0) {
        setK1(oldK1);
        return 0x800201B1;
    }
    intr = sceKernelCpuSuspendIntr();
    cb = (SceSysmemUidCB *)((((u32)evid >> 7) << 2) | 0x88000000);
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &cb) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    uid = cb;
    if (k1IsUserMode() && !(uid->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    evf = UID_CB_TO_DATA(uid, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    if (!(wq->attr & 0x200) && wq->numWaitThreads > 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x44, ra, 4, evid, bits, waitMode, outBits);
    }
    if (__builtin_expect((waitMode & 1) != 0, 1)) {
        cur = evf->currentPattern;
        match = cur & bits;
    } else {
        cur = evf->currentPattern;
        match = (cur & bits) == bits;
    }
    if (__builtin_expect(outBits != NULL, 0)) {
        *outBits = cur;
    }
    if (!match) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201AF;
    }
    if (waitMode & 0x10) {
        evf->currentPattern = 0;
    }
    if (waitMode & 0x20) {
        evf->currentPattern &= ~bits;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150

s32 mV13(SceUID evid, u32 bits, u32 waitMode, u32 *outBits) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceWaitQ *wq;
    SceEventFlag *evf;
    u32 cur;
    s32 match;
    u32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)((u32)outBits | ((u32)outBits + 4)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (__builtin_expect((waitMode & ~0x31U) != 0, 0) || __builtin_expect((waitMode & 0x30U) == 0x30U, 0)) {
        setK1(oldK1);
        return 0x80020195;
    }
    if (bits == 0) {
        setK1(oldK1);
        return 0x800201B1;
    }
    intr = sceKernelCpuSuspendIntr();
    cb = (SceSysmemUidCB *)((((u32)evid >> 7) << 2) | 0x88000000);
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &cb) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    uid = cb;
    if (k1IsUserMode() && !(uid->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    evf = UID_CB_TO_DATA(uid, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    if (!(wq->attr & 0x200) && wq->numWaitThreads > 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x44, ra, 4, evid, bits, waitMode, outBits);
    }
    if (__builtin_expect((waitMode & 1) != 0, 1)) {
        cur = evf->currentPattern;
        match = bits & cur;
    } else {
        cur = evf->currentPattern;
        match = (cur & bits) == bits;
    }
    if (__builtin_expect(outBits != NULL, 0)) {
        *outBits = cur;
    }
    if (!match) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201AF;
    }
    if (waitMode & 0x10) {
        evf->currentPattern = 0;
    }
    if (waitMode & 0x20) {
        evf->currentPattern &= ~bits;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 mV14(SceUID evid, u32 bits, u32 waitMode, u32 *outBits) {
    SceSysmemUidCB *cb;
    SceEventFlag *evf;
    SceSysmemUidCB *uid;
    s32 cur;
    s32 match;
    s32 intr;
    u32 oldK1 = shiftK1Noreorder();
    void *ra = getRa();
    SceWaitQ *wq;

    if (k1IsUserMode() && (s32)((u32)outBits | ((u32)4 + outBits)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (__builtin_expect((waitMode & ~0x31U) != 0, 0) || __builtin_expect((waitMode & 0x30U) == 0x30U, 0)) {
        setK1(oldK1);
        return 0x80020195;
    }
    if (bits == 0) {
        setK1(oldK1);
        return 0x800201B1;
    }
    intr = sceKernelCpuSuspendIntr();
    cb = (SceSysmemUidCB *)((((u32)evid >> 7) << 2) | 0x88000000);
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &cb) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    uid = cb;
    if (k1IsUserMode() && !(uid->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    evf = UID_CB_TO_DATA(uid, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    if (!(wq->attr & 0x200) && wq->numWaitThreads > 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x44, ra, 4, evid, bits, waitMode, outBits);
    }
    if (__builtin_expect((waitMode & 1) != 0, 1)) {
        cur = evf->currentPattern;
        match = cur & bits;
    } else {
        cur = evf->currentPattern;
        match = (cur & bits) == bits;
    }
    if (__builtin_expect(outBits != NULL, 0)) {
        *outBits = cur;
    }
    if (!match) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201AF;
    }
    if (waitMode & 0x10) {
        evf->currentPattern = 0;
    }
    if (waitMode & 0x20) {
        evf->currentPattern &= ~bits;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

#endif
