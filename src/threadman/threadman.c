/* cflags[151,152]: -O2 -g -frename-registers -fno-builtin -mext */
/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103]: -O2 -g -fno-builtin */
/* 1.50: compiler-generated ext (func_00007750, 0x7D98) but no movz/movn in the whole module, where the normal
   1.5.1 with -mext emits them: the 1.5.1 without conditional moves */
/* compiler[150]: 1.5.1-nocmov */
/* cflags[150]: -O2 -g -frename-registers -fno-builtin -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "threadman_decls.h"
#include "k1.h"
#include "k1_buf.h"

#include "likely.h"
#include "threadman_inline.h"

/* puts a thread at the end of a wait queue (helper inferred) */
static inline void waitQInsertTail(SceThread *thread, SceThread *queue) {
    thread->next = queue;
    thread->prev = queue->prev;
    queue->prev = thread;
    thread->prev->next = thread;
}

/* in front of func_000000B0, from 1.50 on behind it */
#if FW_VERSION < 150
void func_00000000(SceThreadQueue *queue, s32 waitType) {
    SceThread *thread = g_threadmanInfo.currentThread;

    thread->status = THREAD_WAITING;
    thread->waitType = waitType;
    thread->waitObj = NULL;
    thread->waitRet = 0;
    waitQInsertTail(thread, (SceThread *)queue);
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
        waitQInsertTail(thread, (SceThread *)&wq->waitQueue);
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
void func_00000000(SceThreadQueue *queue, s32 waitType) {
    SceThread *thread = g_threadmanInfo.currentThread;

    thread->status = THREAD_WAITING;
    thread->waitType = waitType;
    thread->waitObj = NULL;
    thread->waitRet = 0;
    waitQInsertTail(thread, (SceThread *)queue);
}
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

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#if FW_VERSION < 201
static inline s32 removeWaitThread(SceThread *thread) {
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

void func_00000698(SceThread *thread) {
    s32 intr = sceKernelCpuSuspendIntr();
    s32 n;

    thread->unk38 = 0;
    if (thread->unk3C != NULL) {
        *thread->unk3C = 0;
    }
    thread->unk3C = NULL;
    n = removeWaitThread(thread);
    thread->waitRet = 0x800201A8;
    if (thread->waitObj != NULL) {
        n += sceKernelCallUIDObjFunction(thread->waitObj, 0x85FE2B4C);
    }
    if (n != 0) {
        g_threadmanInfo.nextThread = NULL;
    }
    sceKernelCpuResumeIntr(intr);
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_00000698);
#endif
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

#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00000868);

INCLUDE_ASM("nonmatchings/threadman", func_0000095C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline s32 releaseAllWaitThreads(SceSysmemUidCB *cb, s32 waitRet) {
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

s32 func_00000868(SceSysmemUidCB *cb, SceSysmemUidCB *uidWithFunc, s32 funcId, void *ap) {
    s32 count = releaseAllWaitThreads(cb, 0x800201B5);

    sceKernelCallUIDObjCommonFunction(cb, uidWithFunc, funcId, ap);
    if (count != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, 0);
    }
    return 0;
}

s32 func_0000095C(SceSysmemUidCB *cb) {
    s32 count = releaseAllWaitThreads(cb, 0x800201A9);

    if (count != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, 0);
    }
    return count;
}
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

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline SceProfControl *getProfControl(void) {
    SceProfControl *ctl;

    __asm__ __volatile__("cfc0 %0, $25" : "=r"(ctl));
    return ctl;
}

static inline void tmProfilerSuspend(void) {
    SceProfControl *ctl = getProfControl();

    if (ctl != NULL) {
        ctl->suspendCount++;
        if (ctl->suspendCount == 1) {
            ctl->enable = *ctl->enableReg;
            *ctl->enableReg = 0;
            __asm__ __volatile__("sync");
        }
    }
}

static inline void tmProfilerResume(void) {
    SceProfControl *ctl = getProfControl();

    if (ctl != NULL) {
        if (ctl->suspendCount != 0) {
            ctl->suspendCount--;
            if (ctl->suspendCount == 0) {
                *ctl->enableReg = ctl->enable;
                __asm__ __volatile__("sync");
            }
        }
    }
}

static inline void tmSetSwIntr(void) {
    u32 cause;

    __asm__ __volatile__("mfc0 %0, $13\n\tori %0, %0, 0x200\n\tmtc0 %0, $13" : "=&r"(cause));
}

void func_000007F4(s32 release, s32 saveNow) {
    SceThread *th = g_threadmanInfo.currentThread;

    if (release) {
        th->preemptCount = &th->releaseCount;
    } else {
        th->preemptCount = &th->threadPreemptCount;
    }
    if (!saveNow) {
        tmSetSwIntr();
        sceKernelEnableIntr(0x41);
    } else {
        tmProfilerSuspend();
        if (SaveThreadContext(th->context) == 0) {
            ReturnToThread(func_0000F258(th->context));
        }
        th->unk54 = 0;
        tmProfilerResume();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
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
#if FW_VERSION < 201
SceUID sceKernelRegisterThreadEventHandler(const char *name, SceUID thid, s32 mask, void *handler, void *common) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *evUid;
    SceSysmemUidCB *cb;
    SceThreadCbObj *ev;
    SceThreadCbObj *q;
    s32 ret;
    SceUID id;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    SceThread *target;

    if (!k1PtrOk(name) || !k1PtrOk(handler)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (!k1IsUserMode() && IS_USER_ADDR(handler) != 0) {
        setK1(oldK1);
        return 0x800200D3;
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
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020198;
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
        target = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
        if (((g_threadmanInfo.currentThread->attr ^ 0x80000000) >> 28) < ((target->attr ^ 0x80000000) >> 28)) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x800200D1;
        }
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidThreadEventHandlerType, name, k1IsUserMode() ? 0xFF : 0, &evUid);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    ev = UID_CB_TO_DATA(evUid, g_threadmanInfo.uidThreadEventHandlerType, SceThreadCbObj);
    id = evUid->uid;
    ev->thread = target;
    ev->unk8 = id;
    ev->notifyArg = mask;
    ev->notifyCount = k1IsUserMode() != 0;
    ev->unk20 = (s32)handler;
    ev->callback = common;
    ev->common = moduleGp(handler);
    if (ev->common == 0) {
        ev->common = (u32)getGp();
    }
    q = (SceThreadCbObj *)&g_threadmanInfo.unk5CC;
    ev->next = q;
    ev->prev = q->prev;
    q->prev = ev;
    ev->prev->next = ev;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x2B, ra, 5, thid, mask, handler, common, id);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return id;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelRegisterThreadEventHandler);
#endif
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
#if FW_VERSION < 201
SceUID sceKernelCreateCallback(const char *name, void *func, void *arg) {
    SceThread *curThread = g_threadmanInfo.currentThread;
    SceSysmemUidCB *uid;
    SceThreadCbObj *cb;
    SceThreadCbObj *q;
    s32 ret;
    SceUID id;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if ((FW_VERSION >= 152 && !k1PtrOk(name)) || !k1PtrOk(func)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (!k1IsUserMode() && IS_USER_ADDR(func) != 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelCreateUID(g_threadmanInfo.uidCallbackType, name, k1IsUserMode() ? 0xFF : 0, &uid);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    cb = UID_CB_TO_DATA(uid, g_threadmanInfo.uidCallbackType, SceThreadCbObj);
    id = uid->uid;
    cb->unk8 = id;
    cb->thread = curThread;
    cb->notifyCount = 0;
    cb->notifyArg = 0;
    cb->unk20 = k1IsUserMode() != 0;
    cb->callback = func;
    cb->common = arg;
    cb->gp = moduleGp(func);
    if (cb->gp == 0) {
        cb->gp = (u32)getGp();
    }
    q = (SceThreadCbObj *)&curThread->callbacks;
    cb->next = q;
    cb->prev = q->prev;
    q->prev = cb;
    cb->prev->next = cb;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x82, ra, 3, func, arg, id);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return id;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateCallback);
#endif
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
#if FW_VERSION < 201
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
        if ((s32)thread->attr >= 0 && !(thread->attr & 0x08000000))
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
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelSuspendAllUserThreads);
#endif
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

#if FW_VERSION < 201
s32 sceKernelPollEventFlag(SceUID evid, u32 bits, u32 waitMode, u32 *outBits) {
    void *cb; /* not a SceSysmemUidCB *: the store below may not alias uidEventFlagType */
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
    cb = (void *)((((u32)evid >> 7) << 2) | 0x88000000);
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
    if (match) {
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
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x800201AF;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelPollEventFlag);
#endif

#if FW_VERSION < 270
s32 sceKernelCancelEventFlag(SceUID evid, u32 setPattern, s32 *numWaitThreads) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceEventFlag *ev;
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
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    ev = UID_CB_TO_DATA(cb, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x45, ra, 3, evid, setPattern, numWaitThreads);
    }
    ret = sceKernelCallUIDObjFunction(uid, 0x86D94883);
    ev->currentPattern = setPattern;
    if (numWaitThreads != NULL) {
        *numWaitThreads = ret;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelEventFlag);
#endif

#if FW_VERSION < 151
s32 sceKernelReferEventFlagStatus(SceUID evid, SceKernelEventFlagInfo *info) {
    SceKernelEventFlagInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceEventFlag *ev;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelEventFlagInfo);

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelEventFlagInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x46, ra, 2, evid, info);
    }
    cb = uid;
    ev = UID_CB_TO_DATA(cb, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.eventFlag;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->initPattern = ev->initPattern;
    tmp->currentPattern = ev->currentPattern;
    tmp->numWaitThreads = wq->numWaitThreads;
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
s32 sceKernelReferEventFlagStatus(SceUID evid, SceKernelEventFlagInfo *info) {
    SceKernelEventFlagInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceEventFlag *ev;
    SceWaitQ *wq;
    u32 size;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelEventFlagInfo);

    size = k1IsUserMode() && IS_USER_ADDR(((u32)info | ((u32)info + sizeof(SceKernelEventFlagInfo)))) == 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(evid, g_threadmanInfo.uidEventFlagType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019A;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x46, ra, 2, evid, info);
    }
    cb = uid;
    ev = UID_CB_TO_DATA(cb, g_threadmanInfo.uidEventFlagType, SceEventFlag);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.eventFlag;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->initPattern = ev->initPattern;
    tmp->currentPattern = ev->currentPattern;
    tmp->numWaitThreads = wq->numWaitThreads;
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

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferEventFlagStatus);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00005A7C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_00015490);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_000059FC);
#endif

#if FW_VERSION == 150
extern SceSysmemUidLookupFunc D_00015D00[];
const char D_0001567C[] = "WaitQ";

s32 func_00005C44(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_0001567C, "EventFlag", 0x30, D_00015D00, NULL, &g_threadmanInfo.uidEventFlagType) == 0;

    theventAssert(ok, D_00014D10, "initEventFlag", 0x23B);
    return 0;
}
#endif

#if FW_VERSION == 151
extern SceSysmemUidLookupFunc D_00015C70[];
const char D_000155EC[] = "WaitQ";

s32 func_00005C44(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_000155EC, "EventFlag", 0x30, D_00015C70, NULL, &g_threadmanInfo.uidEventFlagType) == 0;

    theventAssert(ok, D_00014D10, "initEventFlag", 0x23B);
    return 0;
}
#endif

#if FW_VERSION == 152
extern SceSysmemUidLookupFunc D_00015E00_v152[];
const char D_0001577C[] = "WaitQ";

s32 func_00005C44(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_0001577C, "EventFlag", 0x30, D_00015E00_v152, NULL, &g_threadmanInfo.uidEventFlagType) == 0;

    theventAssert(ok, D_00014D10, "initEventFlag", 0x23B);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_0000598C(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_000059B4(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelUnlockMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelLockMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelLockMutexCB);

INCLUDE_ASM("nonmatchings/threadman", sceKernelTryLockMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferMutexStatus);

INCLUDE_ASM("nonmatchings/threadman", func_00006B7C);

INCLUDE_RODATA("nonmatchings/threadman", D_000166B4);

INCLUDE_ASM("nonmatchings/threadman", func_00006C24);

s32 func_00006C68(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_00006C90(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", func_00006CB0);
#endif

#if FW_VERSION == 100
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014D58[] = "WaitQ";
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
const char D_00014DE8[] = "WaitQ";

s32 func_000059D4(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014DE8, "EventFlag", 0x30, D_00015460, NULL, &g_threadmanInfo.uidEventFlagType) == 0;

    theventAssert(ok, D_00014D10, "initEventFlag", 0x23A);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000059D4(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014D58, "EventFlag", 0x30, D_00015410, NULL, &g_threadmanInfo.uidEventFlagType) == 0;

    theventAssert(ok, D_00014D10, "initEventFlag", 0x23A);
    return 0;
}
#endif

#if FW_VERSION < 150
SceUID sceKernelCreateMbx(const char *name, u32 attr, void *opt) {
    SceSysmemUidCB *uid;
    SceMbx *mbx;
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
        goto err_intr;
    }
    if (attr & ~0x5FFU) {
        goto err_attr;
    }
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidMbxType, name, uidAttr, &uid);
    if (ret == 0) {
        mbx = UID_CB_TO_DATA(uid, g_threadmanInfo.uidMbxType, SceMbx);
        wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
        ret = uid->uid;
        mbx->opt = opt;
        wq->attr = attr;
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x47, ra, 1, ret);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
err_attr:
    setK1(oldK1);
    return 0x80020191;
err_intr:
    setK1(oldK1);
    return 0x80020064;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceUID sceKernelCreateMbx(const char *name, u32 attr, void *opt) {
    SceSysmemUidCB *uid;
    SceMbx *mbx;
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
    if (attr & ~0x5FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidMbxType, name, uidAttr, &uid);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    mbx = UID_CB_TO_DATA(uid, g_threadmanInfo.uidMbxType, SceMbx);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    ret = uid->uid;
    mbx->opt = opt;
    wq->attr = attr;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x47, ra, 1, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateMbx);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00014D7C);

INCLUDE_RODATA("nonmatchings/threadman", D_00014D88);
#endif

#if FW_VERSION < 270
s32 sceKernelDeleteMbx(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidMbxType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019B;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x48, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thmboxAssert(ok, D_00014D7C, "sceKernelDeleteMbx", 0x73);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelDeleteMbx(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidMbxType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019B;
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
        g_threadmanInfo.logHandler(0x50, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thmboxAssert(ok, D_00014D7C, "sceKernelDeleteMbx", 0x73);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 mbxAddMessage(SceMbx *mbx, SceWaitQ *wq, void *message) {
    SceMbxMsgPacket *packet = message;
    SceMbxMsgPacket *prev;
    SceMbxMsgPacket *cur;

    mbx->numMessages++;
    if (mbx->lastMessage == NULL) {
        mbx->lastMessage = packet;
        mbx->lastMessage->next = packet;
    } else if (!(wq->attr & 0x400)) {
        if (!k1PtrOk(mbx->lastMessage->next)) {
            return -1;
        }
        packet->next = mbx->lastMessage->next;
        mbx->lastMessage->next = packet;
        mbx->lastMessage = packet;
    } else {
        prev = mbx->lastMessage;
        for (;;) {
            cur = prev->next;
            if (!k1PtrOk(prev->next)) {
                return -1;
            }
            if (cur->msgPriority > packet->msgPriority) {
                break;
            }
            prev = cur;
            if (cur == mbx->lastMessage) {
                mbx->lastMessage = packet;
                break;
            }
        }
        if (!k1PtrOk(prev->next)) {
            return -1;
        }
        packet->next = prev->next;
        prev->next = packet;
    }
    return 0;
}
#endif

#if FW_VERSION < 270
s32 sceKernelSendMbx(SceUID mbxid, void *message) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceMbx *mbx;
    SceWaitQ *wq;
    void **p;
    s32 isIntr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    ret = k1IsUserMode() && (s32)((u32)message | ((u32)message + 8)) < 0;
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(mbxid, g_threadmanInfo.uidMbxType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019B;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    mbx = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMbxType, SceMbx);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x49, ra, 2, mbxid, message);
    }
    if (wq->numWaitThreads > 0) {
        p = wq->waitQueue.next->wait.mbx.message;
        if (p != NULL) {
            *p = message;
        }
        wakeFirstWaitThread(uid, 0, isIntr, intr);
    } else if ((ret = mbxAddMessage(mbx, wq, message)) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelSendMbx);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReceiveMbx);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReceiveMbxCB);
#endif

#if FW_VERSION < 201
/* body shared by sceKernelReceiveMbx and sceKernelReceiveMbxCB (two asm entry stubs) */

s32 func_00005FD4(SceUID mbxid, void **pmsg, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceMbxMsgPacket *msg;
    SceWaitQ *wq;
    SceMbx *mbx;
    SceThread *thread;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1StaBufOk(pmsg, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return 0x800200D3;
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
    if (unlikely(sceKernelGetUIDcontrolBlockWithType(mbxid, g_threadmanInfo.uidMbxType, &uid) != 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019B;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = g_threadmanInfo.currentThread;
    mbx = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMbxType, SceMbx);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x4B, ra, 2, mbxid, pmsg);
    } else {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x4A, ra, 2, mbxid, pmsg);
    }
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        msg = NULL;
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        if (mbx->numMessages > 0) {
            if (!k1PtrOk(mbx->lastMessage->next) || !k1PtrOk(mbx->lastMessage->next->next)) {
                ret = 0x800200D3;
                break;
            }
            msg = mbx->lastMessage->next;
            mbx->numMessages--;
            if (msg == msg->next) {
                mbx->lastMessage = NULL;
            } else {
                mbx->lastMessage->next = msg->next;
            }
            if (g_threadmanInfo.logHandler != NULL) {
                g_threadmanInfo.logHandler(0, 0, 2, " recvmsg = 0x%x", msg);
            }
            *pmsg = msg;
            ret = 0;
            break;
        }
        thread->wait.mbx.message = pmsg;
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 5, wq->attr, &clock, timeout);
    } while (isCB && ret == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 270
s32 sceKernelPollMbx(SceUID mbxid, void **pmsg) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceMbx *mbx;
    SceMbxMsgPacket *msg;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    ret = k1IsUserMode() && (s32)((u32)pmsg | ((u32)pmsg + 4)) < 0;
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = sceKernelGetUIDcontrolBlockWithType(mbxid, g_threadmanInfo.uidMbxType, &uid);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019B;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    mbx = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMbxType, SceMbx);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x4C, ra, 2, mbxid, pmsg);
    }
    if (mbx->numMessages > 0) {
        if (!k1PtrOk(mbx->lastMessage->next) || !k1PtrOk(mbx->lastMessage->next->next)) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x800200D3;
        }
        msg = mbx->lastMessage->next;
        mbx->numMessages--;
        if (msg == msg->next) {
            mbx->lastMessage = NULL;
        } else {
            mbx->lastMessage->next = msg->next;
        }
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0, ra, 2, " rcvmsg = 0x%x", msg);
        }
        *pmsg = msg;
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0, ra, 1, "sceKernelPollMbx nomsg");
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x800201B2;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelPollMbx);
#endif

#if FW_VERSION < 270
s32 sceKernelCancelReceiveMbx(SceUID mbxid, s32 *numWaitThreads) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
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
    if (sceKernelGetUIDcontrolBlockWithType(mbxid, g_threadmanInfo.uidMbxType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019B;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x4D, ra, 2, mbxid, numWaitThreads);
    }
    ret = sceKernelCallUIDObjFunction(uid, 0x86D94883);
    if (numWaitThreads != NULL) {
        *numWaitThreads = ret;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelReceiveMbx);
#endif

#if FW_VERSION < 270
s32 sceKernelReferMbxStatus(SceUID mbxid, SceKernelMbxInfo *info) {
    SceKernelMbxInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceMbx *mbx;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelMbxInfo);

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelMbxInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(mbxid, g_threadmanInfo.uidMbxType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019B;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x4E, ra, 2, mbxid, info);
    }
    cb = uid;
    mbx = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMbxType, SceMbx);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.mbx;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->numWaitThreads = wq->numWaitThreads;
    tmp->numMessages = mbx->numMessages;
    if (mbx->lastMessage != NULL) {
        tmp->firstMessage = mbx->lastMessage->next;
    }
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

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferMbxStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_000154A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_000067BC);
#endif

#if FW_VERSION == 150
extern SceSysmemUidLookupFunc D_00015D18[];
const char D_00015718[] = "WaitQ";

s32 func_00006A50(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015718, "Mbx", 0x30, D_00015D18, NULL, &g_threadmanInfo.uidMbxType) == 0;

    thmboxAssert(ok, D_00014D7C, "initMbx", 0x1F6);
    return 0;
}
#endif

#if FW_VERSION == 151
extern SceSysmemUidLookupFunc D_00015C88[];
const char D_00015688[] = "WaitQ";

s32 func_00006A50(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015688, "Mbx", 0x30, D_00015C88, NULL, &g_threadmanInfo.uidMbxType) == 0;

    thmboxAssert(ok, D_00014D7C, "initMbx", 0x1F6);
    return 0;
}
#endif

#if FW_VERSION == 152
extern SceSysmemUidLookupFunc D_00015E18[];
const char D_00015818[] = "WaitQ";

s32 func_00006A50(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015818, "Mbx", 0x30, D_00015E18, NULL, &g_threadmanInfo.uidMbxType) == 0;

    thmboxAssert(ok, D_00014D7C, "initMbx", 0x1F6);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 mbxAddMessage(SceMbx *mbx, SceWaitQ *wq, void *message) {
    SceMbxMsgPacket *packet = message;
    SceMbxMsgPacket *prev;
    SceMbxMsgPacket *cur;

    mbx->numMessages++;
    if (mbx->lastMessage == NULL) {
        mbx->lastMessage = packet;
        mbx->lastMessage->next = packet;
    } else if (!(wq->attr & 0x400)) {
        if (!k1PtrOk(mbx->lastMessage->next)) {
            return -1;
        }
        packet->next = mbx->lastMessage->next;
        mbx->lastMessage->next = packet;
        mbx->lastMessage = packet;
    } else {
        prev = mbx->lastMessage;
        for (;;) {
            cur = prev->next;
            if (!k1PtrOk(prev->next)) {
                return -1;
            }
            if (cur->msgPriority > packet->msgPriority) {
                break;
            }
            prev = cur;
            if (cur == mbx->lastMessage) {
                mbx->lastMessage = packet;
                break;
            }
        }
        if (!k1PtrOk(prev->next)) {
            return -1;
        }
        packet->next = prev->next;
        prev->next = packet;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", mbxAddMessage);
#endif

#if FW_VERSION < 282
s32 func_00006878(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_000068A0(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION == 100
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014DF4[] = "WaitQ";
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
const char D_00014E84[] = "WaitQ";

s32 func_000068C0(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014E84, "Mbx", 0x30, D_00015478, NULL, &g_threadmanInfo.uidMbxType) == 0;

    thmboxAssert(ok, D_00014D7C, "initMbx", 0x1F5);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000068C0(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014DF4, "Mbx", 0x30, D_00015428, NULL, &g_threadmanInfo.uidMbxType) == 0;

    thmboxAssert(ok, D_00014D7C, "initMbx", 0x1F5);
    return 0;
}
#endif

#if FW_VERSION < 150
SceUID sceKernelCreateMsgPipe(const char *name, s32 part, u32 attr, s32 size, void *opt) {
    SceSysmemPartitionInfo info;
    SceSysmemUidCB *uid;
    void *buf = NULL;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    SceUID memid;
    s32 ret;
    s32 uidAttr;
    SceMsgPipe *mpp;
    SceWaitQ *wq;

    if (k1IsUserMode() && __builtin_expect(IS_USER_ADDR(name) == 0, 0)) {
        goto err_addr;
    }
    if (k1IsUserMode() && IS_USER_ADDR((u32)opt | ((u32)opt + 4)) == 0) {
    err_addr:
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        goto err_intr;
    }
    if (attr & ~0x51FFU) {
        goto err_attr;
    }
    intr = sceKernelCpuSuspendIntr();
    info.size = sizeof(info);
    ret = sceKernelQueryMemoryPartitionInfo(part, &info);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (k1IsUserMode() && (info.attr & 3) != 3) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    memid = 0;
    if (size != 0) {
        memid = sceKernelAllocPartitionMemory(part, "threadman mpipe", (attr >> 14) & 1, size, NULL);
        if (memid <= 0) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
        buf = sceKernelGetBlockHeadAddr(memid);
    }
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidMsgPipeType, name, uidAttr, &uid);
    if (ret != 0) {
        if (memid > 0) {
            sceKernelFreePartitionMemory(memid);
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    mpp = UID_CB_TO_DATA(uid, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    ret = uid->uid;
    mpp->unk0 = opt;
    wq->attr = attr;
    mpp->readPtr = buf;
    mpp->bufSize = size;
    mpp->writePtr = buf;
    mpp->usedSize = 0;
    mpp->buf = buf;
    mpp->unk4 = 0;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x4F, ra, 1, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
err_attr:
    setK1(oldK1);
    return 0x80020191;
err_intr:
    setK1(oldK1);
    return 0x80020064;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceUID sceKernelCreateMsgPipe(const char *name, s32 part, u32 attr, s32 size, void *opt) {
    SceSysmemPartitionInfo info;
    SceSysmemUidCB *uid;
    void *buf = NULL;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    SceUID memid;
    s32 ret;
    s32 uidAttr;
    SceMsgPipe *mpp;
    SceWaitQ *wq;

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
    if (attr & ~0x51FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    intr = sceKernelCpuSuspendIntr();
    info.size = sizeof(info);
    ret = sceKernelQueryMemoryPartitionInfo(part, &info);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (k1IsUserMode() && (info.attr & 3) != 3) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    memid = 0;
    if (size != 0) {
        memid = sceKernelAllocPartitionMemory(part, "threadman mpipe", ((attr >> 14) & 1), size, NULL);
        if (memid <= 0) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
        buf = sceKernelGetBlockHeadAddr(memid);
    }
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidMsgPipeType, name, uidAttr, &uid);
    if (ret != 0) {
        if (memid > 0) {
            sceKernelFreePartitionMemory(memid);
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    mpp = UID_CB_TO_DATA(uid, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    ret = uid->uid;
    mpp->unk0 = opt;
    wq->attr = attr;
    mpp->readPtr = buf;
    mpp->bufSize = size;
    mpp->writePtr = buf;
    mpp->usedSize = 0;
    mpp->buf = buf;
    mpp->unk4 = 0;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x4F, ra, 1, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateMsgPipe);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00014E18);

INCLUDE_RODATA("nonmatchings/threadman", D_00014E24);
#endif

#if FW_VERSION < 270
s32 sceKernelDeleteMsgPipe(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x50, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thmpipeAssert(ok, D_00014E18, "sceKernelDeleteMsgPipe", 0xA1);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelDeleteMsgPipe(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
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
        g_threadmanInfo.logHandler(0x58, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thmpipeAssert(ok, D_00014E18, "sceKernelDeleteMsgPipe", 0xA1);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelSendMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelSendMsgPipeCB);
#endif

#if FW_VERSION < 201
/* body shared by sceKernelSendMsgPipe and sceKernelSendMsgPipeCB (two asm entry stubs) */

s32 func_00006D30(SceUID mppid, void *message, SceSize size, s32 waitMode, s32 *resultSize, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceMsgPipe *mpp;
    SceWaitQ *wq;
    SceThread *thread;
    SceThread *waiter;
    SceThread *next;
    s32 intr;
    s32 ret;
    s32 resched;
    s32 blocked;
    SceSize total = size;
    SceSize freeSize;
    SceSize len;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1DynBufOk(message, size) || !k1StaBufOk(resultSize, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (waitMode & ~1) {
        setK1(oldK1);
        return 0x80020195;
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
    if (sceKernelGetUIDcontrolBlockWithType(mppid, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    thread = g_threadmanInfo.currentThread;
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (mpp->bufSize != 0 && size > mpp->bufSize) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BC;
    }
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x52, ra, 4, mppid, message, size, waitMode);
    } else {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x51, ra, 4, mppid, message, size, waitMode);
    }
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        resched = 0;
        blocked = 0;
        if (mpp->unk4 == 1) {
            if (!(wq->attr & 0x100)) {
                blocked = 1;
            } else {
                waiter = wq->waitQueue.next;
                if (wq->unk4 != 0 || thread->currentPriority >= waiter->currentPriority) {
                    blocked = 1;
                }
            }
        }
        if (!blocked) {
            next = wq->waitQueue.next;
            while (mpp->unk4 == 2 && wq->numWaitThreads > 0) {
                waiter = next;
                next = waiter->next;
                freeSize = waiter->wait.mpp.size < size ? waiter->wait.mpp.size : size;
                memcpy(waiter->wait.mpp.buf, message, freeSize);
                message = (u8 *)message + freeSize;
                size -= freeSize;
                waiter->wait.mpp.buf += freeSize;
                waiter->wait.mpp.size -= freeSize;
                if (waiter->wait.mpp.resultSize != NULL)
                    *waiter->wait.mpp.resultSize = waiter->wait.mpp.total - waiter->wait.mpp.size;
                if (waiter->wait.mpp.mode == 1 || waiter->wait.mpp.size == 0) {
                    wq->unk4 = 0;
                    resched += func_00000268(waiter);
                } else {
                    wq->unk4 = 1;
                }
                if (size == 0)
                    break;
            }
            if (size != 0) {
                freeSize = mpp->bufSize - mpp->usedSize;
                len = freeSize < size ? freeSize : size;
                if ((waitMode == 1 && len > 0) || (waitMode == 0 && len == size)) {
                    func_0000860C(mpp, message, len);
                    message = (u8 *)message + len;
                    size -= len;
                }
            }
        }
        if (resultSize != NULL)
            *resultSize = total - size;
        if ((waitMode != 1 || total != size) && (waitMode != 0 || size == 0)) {
            ret = 0;
            break;
        }
        mpp->unk4 = 1;
        thread->wait.mpp.buf = message;
        resched = 0;
        thread->wait.mpp.size = size;
        thread->wait.mpp.total = total;
        thread->wait.mpp.resultSize = resultSize;
        thread->wait.mpp.mode = waitMode;
        wq->unk4 = total != size;
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 8, wq->attr & 0x100, &clock, timeout);
        message = thread->wait.mpp.buf;
        size = thread->wait.mpp.size;
        if (wq->numWaitThreads == 0)
            mpp->unk4 = 0;
    } while (isCB && ret == 0x800201AB);
    if (resched != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, intr);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceKernelTrySendMsgPipe(SceUID mppid, void *message, SceSize size, s32 waitMode, void *result) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceMsgPipe *mpp;
    SceWaitQ *wq;
    SceThread *waiter;
    SceThread *next;
    SceThread *cur;
    s32 *resultSize = result;
    u8 *buf;
    s32 intr;
    s32 isIntr;
    s32 resched = 0;
    SceSize total = size;
    SceSize freeSize;
    SceSize len;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1DynBufOk(message, size) || !k1StaBufOk(result, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (waitMode & ~1) {
        setK1(oldK1);
        return 0x80020195;
    }
    isIntr = sceKernelIsIntrContext();
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(mppid, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (mpp->bufSize != 0 && size > mpp->bufSize) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BC;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x53, ra, 4, mppid, message, size, waitMode);
    }
    /* other senders are waiting: only a thread of higher priority may go first */
    if (mpp->unk4 == 1) {
        if (wq->attr & 0x100) {
            cur = g_threadmanInfo.currentThread;
            waiter = wq->waitQueue.next;
            if (wq->unk4 == 0 && waiter->currentPriority > cur->currentPriority)
                goto send;
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B3;
    }
send:
    if (waitMode == 0) {
        freeSize = mpp->bufSize - mpp->usedSize;
        if (unlikely(mpp->unk4 == 2)) {
            for (next = wq->waitQueue.next; next != (SceThread *)&wq->waitQueue; next = next->next)
                freeSize += next->wait.mpp.size;
        }
        if (freeSize < size) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x800201B3;
        }
    }
    buf = message;
    next = wq->waitQueue.next;
    while (mpp->unk4 == 2 && wq->numWaitThreads > 0) {
        waiter = next;
        next = waiter->next;
        freeSize = waiter->wait.mpp.size < size ? waiter->wait.mpp.size : size;
        memcpy(waiter->wait.mpp.buf, buf, freeSize);
        buf += freeSize;
        size -= freeSize;
        waiter->wait.mpp.buf += freeSize;
        waiter->wait.mpp.size -= freeSize;
        if (waiter->wait.mpp.resultSize != NULL)
            *waiter->wait.mpp.resultSize = waiter->wait.mpp.total - waiter->wait.mpp.size;
        if (waiter->wait.mpp.mode == 1 || waiter->wait.mpp.size == 0) {
            wq->unk4 = 0;
            resched += func_00000268(waiter);
        } else {
            wq->unk4 = 1;
        }
        if (size == 0)
            break;
    }
    if (size != 0) {
        freeSize = mpp->bufSize - mpp->usedSize;
        len = freeSize < size ? freeSize : size;
        if ((waitMode == 1 && len > 0) || (waitMode == 0 && len == size)) {
            func_0000860C(mpp, buf, len);
            buf += len;
            size -= len;
        }
    }
    if (resultSize != NULL)
        *resultSize = total - size;
    if ((waitMode == 1 && total == size) || (waitMode == 0 && size != 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B3;
    }
    if (resched != 0) {
        g_threadmanInfo.nextThread = NULL;
        if (!isIntr) {
            func_000007F4(0, intr);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelTrySendMsgPipe);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReceiveMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReceiveMsgPipeCB);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_00007750(SceUID mppid, void *message, SceSize size, s32 waitMode, s32 *resultSize, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceMsgPipe *mpp;
    SceWaitQ *wq;
    SceThread *thread;
    SceThread *waiter;
    s32 intr;
    SceThread *next;
    s32 ret;
    s32 resched;
    s32 blocked;
    SceSize total = size;
    SceSize freeSize;
    SceSize len;
    s32 moved;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    ret = 0x800200D3;
    if (!k1DynBufOk(message, size) || !k1StaBufOk(resultSize, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return ret;
    }
    if (waitMode & ~1) {
        setK1(oldK1);
        return 0x80020195;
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
    if (sceKernelGetUIDcontrolBlockWithType(mppid, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    thread = g_threadmanInfo.currentThread;
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (mpp->bufSize != 0 && size > mpp->bufSize) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BC;
    }
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x55, ra, 4, mppid, message, size, waitMode);
    } else {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x54, ra, 4, mppid, message, size, waitMode);
    }
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        resched = 0;
        blocked = 0;
        if (mpp->unk4 == 2) {
            if (!(wq->attr & 0x1000)) {
                blocked = 1;
            } else {
                waiter = wq->waitQueue.next;
                if (wq->unk4 != 0 || thread->currentPriority >= waiter->currentPriority) {
                    blocked = 1;
                }
            }
        }
        if (!blocked) {
            if (mpp->usedSize != 0) {
                freeSize = mpp->usedSize < size ? mpp->usedSize : size;
                func_000086E4(mpp, message, freeSize);
                message = (u8 *)message + freeSize;
                size -= freeSize;
            }
            next = wq->waitQueue.next;
            while (mpp->unk4 == 1 && wq->numWaitThreads > 0) {
                waiter = next;
                next = waiter->next;
                moved = 0;
                if (size != 0) {
                    freeSize = waiter->wait.mpp.size < size ? waiter->wait.mpp.size : size;
                    memcpy(message, waiter->wait.mpp.buf, freeSize);
                    waiter->wait.mpp.buf += freeSize;
                    size -= freeSize;
                    waiter->wait.mpp.size -= freeSize;
                    message = (u8 *)message + freeSize;
                    moved = 1;
                }
                freeSize = mpp->bufSize - mpp->usedSize;
                len = waiter->wait.mpp.size > freeSize ? freeSize : waiter->wait.mpp.size;
                if ((waiter->wait.mpp.mode == 1 && len > 0)
                    || (waiter->wait.mpp.mode == 0 && len == waiter->wait.mpp.size)) {
                    func_0000860C(mpp, waiter->wait.mpp.buf, len);
                    moved = 1;
                    waiter->wait.mpp.size -= len;
                }
                if (waiter->wait.mpp.resultSize != NULL)
                    *waiter->wait.mpp.resultSize = waiter->wait.mpp.total - waiter->wait.mpp.size;
                if ((waiter->wait.mpp.mode == 1 && moved) || waiter->wait.mpp.size == 0) {
                    wq->unk4 = 0;
                    resched += func_00000268(waiter);
                } else {
                    wq->unk4 = 1;
                    break;
                }
            }
        }
        if (resultSize != NULL)
            *resultSize = total - size;
        if ((waitMode != 1 || total != size) && (waitMode != 0 || size == 0)) {
            ret = 0;
            break;
        }
        mpp->unk4 = 2;
        thread->wait.mpp.buf = message;
        resched = 0;
        thread->wait.mpp.size = size;
        thread->wait.mpp.total = total;
        thread->wait.mpp.resultSize = resultSize;
        thread->wait.mpp.mode = waitMode;
        wq->unk4 = total != size;
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 8, (wq->attr & 0x1000) ? 0x100 : 0, &clock, timeout);
        message = thread->wait.mpp.buf;
        size = thread->wait.mpp.size;
        if (wq->numWaitThreads == 0)
            mpp->unk4 = 0;
    } while (isCB && ret == 0x800201AB);
    if (resched != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, intr);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
/* body shared by sceKernelReceiveMsgPipe and sceKernelReceiveMsgPipeCB (two asm entry stubs) */

s32 func_00007750(SceUID mppid, void *message, SceSize size, s32 waitMode, s32 *resultSize, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceMsgPipe *mpp;
    SceWaitQ *wq;
    SceThread *thread;
    SceThread *waiter;
    s32 intr;
    SceThread *next;
    s32 ret;
    s32 resched;
    s32 blocked;
    SceSize total = size;
    SceSize freeSize;
    SceSize len;
    s32 moved;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1DynBufOk(message, size) || !k1StaBufOk(resultSize, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (waitMode & ~1) {
        setK1(oldK1);
        return 0x80020195;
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
    if (sceKernelGetUIDcontrolBlockWithType(mppid, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    thread = g_threadmanInfo.currentThread;
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (mpp->bufSize != 0 && size > mpp->bufSize) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BC;
    }
    if (isCB) {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x55, ra, 4, mppid, message, size, waitMode);
    } else {
        if (g_threadmanInfo.logHandler != NULL)
            g_threadmanInfo.logHandler(0x54, ra, 4, mppid, message, size, waitMode);
    }
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        resched = 0;
        blocked = 0;
        if (mpp->unk4 == 2) {
            if (!(wq->attr & 0x1000)) {
                blocked = 1;
            } else {
                waiter = wq->waitQueue.next;
                if (wq->unk4 != 0 || thread->currentPriority >= waiter->currentPriority) {
                    blocked = 1;
                }
            }
        }
        if (!blocked) {
            if (mpp->usedSize != 0) {
                freeSize = mpp->usedSize < size ? mpp->usedSize : size;
                func_000086E4(mpp, message, freeSize);
                message = (u8 *)message + freeSize;
                size -= freeSize;
            }
            next = wq->waitQueue.next;
            while (mpp->unk4 == 1 && wq->numWaitThreads > 0) {
                waiter = next;
                next = waiter->next;
                moved = 0;
                if (size != 0) {
                    freeSize = waiter->wait.mpp.size < size ? waiter->wait.mpp.size : size;
                    memcpy(message, waiter->wait.mpp.buf, freeSize);
                    waiter->wait.mpp.buf += freeSize;
                    size -= freeSize;
                    waiter->wait.mpp.size -= freeSize;
                    message = (u8 *)message + freeSize;
                    moved = 1;
                }
                freeSize = mpp->bufSize - mpp->usedSize;
                len = waiter->wait.mpp.size > freeSize ? freeSize : waiter->wait.mpp.size;
                if ((waiter->wait.mpp.mode == 1 && len > 0)
                    || (waiter->wait.mpp.mode == 0 && len == waiter->wait.mpp.size)) {
                    func_0000860C(mpp, waiter->wait.mpp.buf, len);
                    moved = 1;
                    waiter->wait.mpp.size -= len;
                }
                if (waiter->wait.mpp.resultSize != NULL)
                    *waiter->wait.mpp.resultSize = waiter->wait.mpp.total - waiter->wait.mpp.size;
                if ((waiter->wait.mpp.mode == 1 && moved) || waiter->wait.mpp.size == 0) {
                    wq->unk4 = 0;
                    resched += func_00000268(waiter);
                } else {
                    wq->unk4 = 1;
                    break;
                }
            }
        }
        if (resultSize != NULL)
            *resultSize = total - size;
        if ((waitMode != 1 || total != size) && (waitMode != 0 || size == 0)) {
            ret = 0;
            break;
        }
        mpp->unk4 = 2;
        thread->wait.mpp.buf = message;
        resched = 0;
        thread->wait.mpp.size = size;
        thread->wait.mpp.total = total;
        thread->wait.mpp.resultSize = resultSize;
        thread->wait.mpp.mode = waitMode;
        wq->unk4 = total != size;
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 8, (wq->attr & 0x1000) ? 0x100 : 0, &clock, timeout);
        message = thread->wait.mpp.buf;
        size = thread->wait.mpp.size;
        if (wq->numWaitThreads == 0)
            mpp->unk4 = 0;
    } while (isCB && ret == 0x800201AB);
    if (resched != 0) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(0, intr);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 sceKernelTryReceiveMsgPipe(SceUID mppid, void *message, SceSize size, s32 waitMode, void *result) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceMsgPipe *mpp;
    SceWaitQ *wq;
    SceThread *waiter;
    SceThread *next;
    SceThread *cur;
    s32 *resultSize = result;
    s32 intr;
    s32 isIntr;
    s32 moved;
    s32 resched = 0;
    SceSize total = size;
    SceSize freeSize;
    SceSize len;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1DynBufOk(message, size) || !k1StaBufOk(result, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (waitMode & ~1) {
        setK1(oldK1);
        return 0x80020195;
    }
    isIntr = sceKernelIsIntrContext();
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(mppid, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 4)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (mpp->bufSize != 0 && size > mpp->bufSize) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BC;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x56, ra, 4, mppid, message, size, waitMode);
    }
    /* other receivers are waiting: only a thread of higher priority may go first */
    if (mpp->unk4 == 2) {
        if (wq->attr & 0x1000) {
            cur = g_threadmanInfo.currentThread;
            waiter = wq->waitQueue.next;
            if (wq->unk4 == 0 && waiter->currentPriority > cur->currentPriority)
                goto receive;
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B4;
    }
receive:
    if (waitMode == 0) {
        freeSize = mpp->usedSize;
        if (mpp->unk4 == 1) {
            next = wq->waitQueue.next;
            if (next != (SceThread *)&wq->waitQueue) {
                do {
                    freeSize += next->wait.mpp.size;
                    next = next->next;
                } while (next != (SceThread *)&wq->waitQueue);
            }
        }
        if (freeSize < size) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x800201B4;
        }
    }
    if (mpp->usedSize != 0) {
        freeSize = mpp->usedSize < size ? mpp->usedSize : size;
        func_000086E4(mpp, message, freeSize);
        message = (u8 *)message + freeSize;
        size -= freeSize;
    }
    next = wq->waitQueue.next;
    while (mpp->unk4 == 1 && wq->numWaitThreads > 0) {
        waiter = next;
        next = waiter->next;
        moved = 0;
        if (size != 0) {
            freeSize = waiter->wait.mpp.size < size ? waiter->wait.mpp.size : size;
            memcpy(message, waiter->wait.mpp.buf, freeSize);
            waiter->wait.mpp.buf += freeSize;
            size -= freeSize;
            waiter->wait.mpp.size -= freeSize;
            message = (u8 *)message + freeSize;
            moved = 1;
        }
        freeSize = mpp->bufSize - mpp->usedSize;
        len = waiter->wait.mpp.size > freeSize ? freeSize : waiter->wait.mpp.size;
        if ((waiter->wait.mpp.mode == 1 && len > 0)
            || (waiter->wait.mpp.mode == 0 && len == waiter->wait.mpp.size)) {
            func_0000860C(mpp, waiter->wait.mpp.buf, len);
            moved = 1;
            waiter->wait.mpp.size -= len;
        }
        if (waiter->wait.mpp.resultSize != NULL)
            *waiter->wait.mpp.resultSize = waiter->wait.mpp.total - waiter->wait.mpp.size;
        if ((waiter->wait.mpp.mode == 1 && moved) || waiter->wait.mpp.size == 0) {
            wq->unk4 = 0;
            resched += func_00000268(waiter);
        } else {
            wq->unk4 = 1;
            break;
        }
    }
    if (resultSize != NULL)
        *resultSize = total - size;
    if ((waitMode == 1 && total == size) || (waitMode == 0 && size != 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B4;
    }
    if (resched != 0) {
        g_threadmanInfo.nextThread = NULL;
        if (!isIntr) {
            func_000007F4(0, intr);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelTryReceiveMsgPipe);
#endif

#if FW_VERSION < 270
s32 sceKernelCancelMsgPipe(SceUID uid_, s32 *psend, s32 *precv)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceMsgPipe *mpp;
    s32 ret;
    s32 mode;
    s32 send;
    s32 recv;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    ret = (k1IsUserMode() && IS_USER_ADDR((u32)psend | ((u32)psend + 4)) == 0)
        || (k1IsUserMode() && ((u32)precv | ((u32)precv + 4)) >> 31);
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(uid_, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x57, ra, 3, uid_, psend, precv);
    mode = mpp->unk4;
    ret = sceKernelCallUIDObjFunction(uid, 0x86D94883);
    recv = 0;
    send = 0;
    if (mode == 1)
        send = ret;
    else if (mode == 2)
        recv = ret;
    if (psend != NULL)
        *psend = send;
    if (precv != NULL)
        *precv = recv;
    mpp->unk4 = 0;
    mpp->readPtr = mpp->buf;
    mpp->writePtr = mpp->buf;
    mpp->usedSize = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelMsgPipe);
#endif

#if FW_VERSION < 270
s32 sceKernelReferMsgPipeStatus(SceUID msgpipeid, SceKernelMppInfo *info) {
    SceKernelMppInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceMsgPipe *mpp;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelMppInfo);

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelMppInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(msgpipeid, g_threadmanInfo.uidMsgPipeType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019E;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x58, ra, 2, msgpipeid, info);
    }
    cb = uid;
    mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.msgPipe;
    memset(&g_threadmanInfo.tmpInfo.msgPipe, 0, infoSize);
    (&g_threadmanInfo.tmpInfo.msgPipe)->size = infoSize;
    if (cb->name != NULL) {
        strncpy((&g_threadmanInfo.tmpInfo.msgPipe)->name, cb->name, 31);
    }
    (&g_threadmanInfo.tmpInfo.msgPipe)->attr = wq->attr;
    if (mpp->unk4 == 1) {
        (&g_threadmanInfo.tmpInfo.msgPipe)->numSendWaitThreads = wq->numWaitThreads;
    } else if (mpp->unk4 == 2) {
        (&g_threadmanInfo.tmpInfo.msgPipe)->numReceiveWaitThreads = wq->numWaitThreads;
    }
    tmp->bufSize = mpp->bufSize;
    tmp->freeSize = mpp->bufSize - mpp->usedSize;
    size = info->size;
    if ((&g_threadmanInfo.tmpInfo.msgPipe)->size < size) {
        size = tmp->size;
    }
    memcpy(info, &g_threadmanInfo.tmpInfo.msgPipe, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferMsgPipeStatus);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00008828);
#endif

#if FW_VERSION < 201
void func_0000860C(SceMsgPipe *mpp, u8 *src, u32 len) {
    u32 n;
    if (mpp->writePtr >= mpp->readPtr) {
        n = mpp->bufSize - (mpp->writePtr - mpp->buf);
        if (len < n) {
            n = len;
        }
        memcpy(mpp->writePtr, src, n);
        mpp->writePtr += n;
        mpp->usedSize += n;
        src += n;
        len -= n;
        if (mpp->writePtr >= mpp->buf + mpp->bufSize) {
            mpp->writePtr = mpp->buf;
        }
    }
    memcpy(mpp->writePtr, src, len);
    mpp->writePtr += len;
    mpp->usedSize += len;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_000088FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_000154C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000875C);
#endif

#if FW_VERSION < 201
void func_000086E4(SceMsgPipe *mpp, u8 *dst, u32 len) {
    u32 n;
    if (mpp->readPtr >= mpp->writePtr) {
        n = mpp->bufSize - (mpp->readPtr - mpp->buf);
        if (len < n) {
            n = len;
        }
        memcpy(dst, mpp->readPtr, n);
        mpp->readPtr += n;
        mpp->usedSize -= n;
        dst += n;
        len -= n;
        if (mpp->readPtr >= mpp->buf + mpp->bufSize) {
            mpp->readPtr = mpp->buf;
        }
    }
    memcpy(dst, mpp->readPtr, len);
    mpp->readPtr += len;
    mpp->usedSize -= len;
}
#endif

#if FW_VERSION == 150
extern SceSysmemUidLookupFunc D_00015D30[];
const char D_00015780[] = "WaitQ";

s32 func_00008A44(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015780, "MsgPipe", 0x30, D_00015D30, NULL, &g_threadmanInfo.uidMsgPipeType) == 0;

    thmpipeAssert(ok, D_00014E18, "initMsgPipe", 0x4C7);
    return 0;
}
#endif

#if FW_VERSION == 151
extern SceSysmemUidLookupFunc D_00015CA0[];
const char D_000156F0[] = "WaitQ";

s32 func_00008A44(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_000156F0, "MsgPipe", 0x30, D_00015CA0, NULL, &g_threadmanInfo.uidMsgPipeType) == 0;

    thmpipeAssert(ok, D_00014E18, "initMsgPipe", 0x4C7);
    return 0;
}
#endif

#if FW_VERSION == 152
extern SceSysmemUidLookupFunc D_00015E30[];
const char D_00015880[] = "WaitQ";

s32 func_00008A44(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015880, "MsgPipe", 0x30, D_00015E30, NULL, &g_threadmanInfo.uidMsgPipeType) == 0;

    thmpipeAssert(ok, D_00014E18, "initMsgPipe", 0x4C7);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_000087C0(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_000087E8(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 *mpp = UID_CB_TO_DATA(cb, type, s32);
    s32 info;
    SceUID blockId;

    if (mpp[5] != 0) {
        sceKernelQueryMemoryInfo(mpp[2], &info, &blockId);
        sceKernelFreePartitionMemory(blockId);
    }
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00008878(SceSysmemUidCB *cb) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    SceMsgPipe *mp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);
    s32 woke = 0;
    s32 ret = 0;

    if (wq->numWaitThreads > 0 && mp->unk4 == 1) {
        SceThread *th = wq->waitQueue.next;
        while (th != (SceThread *)&wq->waitQueue) {
            u32 avail = mp->bufSize - mp->usedSize;
            u32 req = th->wait.mpp.size;
            u32 n = req;
            u32 mode;
            if (avail < req)
                n = avail;
            mode = th->wait.mpp.mode;
            if (mode == 1 && n > 0)
                goto do_copy;
            if (mode != 0)
                break;
            if (n != req)
                break;
        do_copy:
            {
                u32 rem;
                s32 *outLen;
                func_0000860C(mp, th->wait.mpp.buf, n);
                rem = th->wait.mpp.size - n;
                th->wait.mpp.size = rem;
                outLen = th->wait.mpp.resultSize;
                if (outLen != NULL) {
                    *outLen = th->wait.mpp.total - rem;
                }
                woke += func_00000268(th);
            }
        }
        ret = woke;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00008878);

INCLUDE_ASM("nonmatchings/threadman", func_0000897C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00008CB0(SceSysmemUidCB *cb) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);

    wq->unk4 = 0;
    if (--wq->numWaitThreads == 0) {
        SceMsgPipe *mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);

        mpp->unk4 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_000089A0(SceSysmemUidCB *cb) {
    SceWaitQ *wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);

    wq->unk4 = 0;
    if (--wq->numWaitThreads == 0) {
        SceMsgPipe *mpp = UID_CB_TO_DATA(cb, g_threadmanInfo.uidMsgPipeType, SceMsgPipe);

        mpp->unk4 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
const char D_00014EEC[] = "WaitQ";
#endif

#if FW_VERSION == 100
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014E5C[] = "WaitQ";

s32 func_000089F0(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014E5C, "MsgPipe", 0x30, D_00015440, NULL, &g_threadmanInfo.uidMsgPipeType) == 0;

    thmpipeAssert(ok, D_00014E18, "initMsgPipe", 0x4C5);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000089F0(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014EEC, "MsgPipe", 0x30, (void *)&D_00015490, NULL, &g_threadmanInfo.uidMsgPipeType) == 0;

    thmpipeAssert(ok, D_00014E18, "initMsgPipe", 0x4C5);
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00014E78);

INCLUDE_RODATA("nonmatchings/threadman", D_00014E80);
#endif

#if FW_VERSION <= 150
SceUID sceKernelCreateVpl(const char *name, s32 part, u32 attr, SceSize size, void *opt) {
    SceSysmemPartitionInfo pinfo;
    SceSysmemUidCB *uid;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    SceVpl *vpl;
    SceWaitQ *wq;
    SceUID heapId;
    SceUID vplId;
    s32 intr;
    s32 ret;
    s32 uidAttr;

    if (!k1PtrOk(name) || !k1StaBufOk(opt, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x41FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (size == 0) {
        setK1(oldK1);
        return 0x800201B7;
    }
    intr = sceKernelCpuSuspendIntr();
    pinfo.size = sizeof(pinfo);
    ret = sceKernelQueryMemoryPartitionInfo(part, &pinfo);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (k1IsUserMode() && (pinfo.attr & 3) != 3) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidVplType, name, uidAttr, &uid);
    if (__builtin_expect(ret != 0, 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    vpl = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    vplId = uid->uid;
#if FW_VERSION < 150
    heapId = sceKernelCreateHeap(part, size, (attr >> 13) & 2, name);
#else
    heapId = sceKernelCreateHeap(part, size, ((attr >> 14) & 1) << 1, name);
#endif
    vpl->heapId = heapId;
    if (heapId <= 0) {
        s32 ok = sceKernelDeleteUID(vplId) == 0;
        thvplAssert(ok, D_00014E78, __FUNCTION__, 0x5E);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    vpl->poolSize = sceKernelHeapTotalFreeSize(heapId);
    vpl->opt = opt;
    wq->attr = attr;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x59, ra, 1, vplId);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return vplId;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
SceUID sceKernelCreateVpl(const char *name, s32 part, u32 attr, SceSize size, void *opt) {
    SceSysmemPartitionInfo pinfo;
    SceSysmemUidCB *uid;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    SceVpl *vpl;
    SceWaitQ *wq;
    SceUID heapId;
    SceUID vplId;
    s32 intr;
    s32 ret;
    s32 uidAttr;

    if (!k1PtrOk(name) || !k1StaBufOk(opt, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    /* unlikely(): only these three tests fix the register order */
    if (unlikely(sceKernelIsIntrContext())) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x41FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (size == 0) {
        setK1(oldK1);
        return 0x800201B7;
    }
    intr = sceKernelCpuSuspendIntr();
    pinfo.size = sizeof(pinfo);
    ret = sceKernelQueryMemoryPartitionInfo(part, &pinfo);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (k1IsUserMode() && (pinfo.attr & 3) != 3) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidVplType, name, uidAttr, &uid);
    if (unlikely(ret != 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    vpl = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    vplId = uid->uid;
    heapId = sceKernelCreateHeap(part, size, (attr >> 13) & 2, name);
    vpl->heapId = heapId;
    if (unlikely(heapId <= 0)) {
        s32 ok = sceKernelDeleteUID(vplId) == 0;
        thvplAssert(ok, D_00014E78, __FUNCTION__, 0x5E);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    vpl->poolSize = sceKernelHeapTotalFreeSize(heapId);
    vpl->opt = opt;
    wq->attr = attr;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x59, ra, 1, vplId);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return vplId;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateVpl);
#endif

#if FW_VERSION < 270
s32 sceKernelDeleteVpl(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x5A, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thvplAssert(ok, D_00014E78, "sceKernelDeleteVpl", 0x8D);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelDeleteVpl(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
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
        g_threadmanInfo.logHandler(0x62, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thvplAssert(ok, D_00014E78, "sceKernelDeleteVpl", 0x8D);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateVpl);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateVpl);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateVplCB);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateVplCB);
#endif

#if FW_VERSION < 150
/* body shared by sceKernelAllocateVpl and sceKernelAllocateVplCB (two asm entry stubs) */
#endif

#if FW_VERSION < 201
s32 func_00008E8C(SceUID vplid, u32 size, void **data, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceVpl *vpl;
    void *block;
    SceWaitQ *wq;
    SceThread *thread;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1StaBufOk(data, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return 0x800200D3;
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
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    thread = g_threadmanInfo.currentThread;
    if (size == 0 || vpl->poolSize < size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B7;
    }
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        block = sceKernelAllocHeapMemory(vpl->heapId, size);
        if (isCB) {
            if (g_threadmanInfo.logHandler != NULL)
                g_threadmanInfo.logHandler(0x5C, ra, 3, vplid, size, block);
        } else {
            if (g_threadmanInfo.logHandler != NULL)
                g_threadmanInfo.logHandler(0x5B, ra, 3, vplid, size, block);
        }
        if (block != NULL) {
            *data = block;
            ret = 0;
            break;
        }
        thread->wait.pool.size = size;
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 6, wq->attr, &clock, timeout);
        if (ret == 0)
            *data = thread->wait.pool.block;
    } while (isCB && ret == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 270
s32 sceKernelTryAllocateVpl(SceUID vplid, u32 size, void **data) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVpl *vpl;
    void *block;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    ret = k1IsUserMode() && (s32)((u32)data | ((u32)data + 4)) < 0;
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    if (size == 0 || vpl->poolSize < size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B7;
    }
    block = sceKernelAllocHeapMemory(vpl->heapId, size);
    ret = g_threadmanInfo.logHandler != NULL;
    if (ret) {
        g_threadmanInfo.logHandler(0x5D, ra, 3, vplid, size, block);
    }
    if (block == NULL) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    *data = block;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelTryAllocateVpl);
#endif

#if FW_VERSION < 270
s32 sceKernelFreeVpl(SceUID vplid, void *data) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVpl *vpl;
    SceThread *thread;
    void *mem;
    SceWaitQ *wq;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)data < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (data == NULL || sceKernelFreeHeapMemory(vpl->heapId, data) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B6;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x5E, ra, 2, vplid, data);
    }
    if (wq->numWaitThreads > 0) {
        thread = wq->waitQueue.next;
        mem = sceKernelAllocHeapMemory(vpl->heapId, thread->wait.pool.size);
        if (mem != NULL) {
            thread->wait.pool.block = mem;
            wakeFirstWaitThread(uid, 0, 0, intr);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelFreeVpl);
#endif

#if FW_VERSION < 270
s32 sceKernelCancelVpl(SceUID vplid, s32 *numWaitThreads) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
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
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x5F, ra, 2, vplid, numWaitThreads);
    }
    ret = sceKernelCallUIDObjFunction(uid, 0x86D94883);
    if (numWaitThreads != NULL) {
        *numWaitThreads = ret;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelVpl);
#endif

#if FW_VERSION < 151
s32 sceKernelReferVplStatus(SceUID vplid, SceKernelVplInfo *info) {
    SceKernelVplInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVpl *vpl;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelVplInfo);

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelVplInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x60, ra, 2, vplid, info);
    }
    cb = uid;
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.vpl;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->poolSize = vpl->poolSize;
    tmp->freeSize = sceKernelHeapTotalFreeSize(vpl->heapId);
    tmp->numWaitThreads = wq->numWaitThreads;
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
s32 sceKernelReferVplStatus(SceUID vplid, SceKernelVplInfo *info) {
    SceKernelVplInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVpl *vpl;
    SceWaitQ *wq;
    u32 size;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelVplInfo);

    size = k1IsUserMode() && IS_USER_ADDR(((u32)info | ((u32)info + sizeof(SceKernelVplInfo)))) == 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(vplid, g_threadmanInfo.uidVplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019C;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x60, ra, 2, vplid, info);
    }
    cb = uid;
    vpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVplType, SceVpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.vpl;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->poolSize = vpl->poolSize;
    tmp->freeSize = sceKernelHeapTotalFreeSize(vpl->heapId);
    tmp->numWaitThreads = wq->numWaitThreads;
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
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferVplStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_000154E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_000097A4);
#endif

#if FW_VERSION == 150
extern SceSysmemUidLookupFunc D_00015D58[];
const char D_000157EC[] = "WaitQ";

s32 func_00009AEC(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_000157EC, "Vpl", 0x30, D_00015D58, NULL, &g_threadmanInfo.uidVplType) == 0;

    thvplAssert(ok, D_00014E78, "initVpl", 0x1ED);
    return 0;
}
#endif

#if FW_VERSION == 151
extern SceSysmemUidLookupFunc D_00015CC8[];
const char D_0001575C[] = "WaitQ";

s32 func_00009AEC(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_0001575C, "Vpl", 0x30, D_00015CC8, NULL, &g_threadmanInfo.uidVplType) == 0;

    thvplAssert(ok, D_00014E78, "initVpl", 0x1ED);
    return 0;
}
#endif

#if FW_VERSION == 152
extern SceSysmemUidLookupFunc D_00015E58[];
const char D_000158EC[] = "WaitQ";

s32 func_00009AEC(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_000158EC, "Vpl", 0x30, D_00015E58, NULL, &g_threadmanInfo.uidVplType) == 0;

    thvplAssert(ok, D_00014E78, "initVpl", 0x1ED);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_00009874(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000989C(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 *vpl = UID_CB_TO_DATA(cb, type, s32);

    if (vpl[1] > 0) {
        sceKernelDeleteHeap(vpl[1]);
    }
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
const char D_00014F58[] = "WaitQ";
#endif

#if FW_VERSION == 100
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014EC8[] = "WaitQ";

s32 func_00009918(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014EC8, "Vpl", 0x30, D_00015468, NULL, &g_threadmanInfo.uidVplType) == 0;

    thvplAssert(ok, D_00014E78, "initVpl", 0x1EC);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00009918(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014F58, "Vpl", 0x30, D_000154B8, NULL, &g_threadmanInfo.uidVplType) == 0;

    thvplAssert(ok, D_00014E78, "initVpl", 0x1EC);
    return 0;
}
#endif

#if FW_VERSION < 201
SceUID sceKernelCreateFpl(const char *name, s32 part, u32 attr, SceSize size, s32 blocks, void *opt) {
    SceSysmemPartitionInfo pinfo;
    SceSysmemUidCB *uid;
    SceFpl *fpl;
    SceWaitQ *wq;
    s32 ret;
    s32 intr;
    s32 uidAttr;
    s32 i;
    SceSize stride;
    u8 *pool;
    u8 *info;
    SceUID memId;
    SceUID fplId;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name) || !k1StaBufOk(opt, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (attr & ~0x41FFU) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (size == 0 || blocks == 0) {
        setK1(oldK1);
        return 0x800201B7;
    }
    stride = (size + 3) & ~3;
    intr = sceKernelCpuSuspendIntr();
    pinfo.size = sizeof(pinfo);
    ret = sceKernelQueryMemoryPartitionInfo(part, &pinfo);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (k1IsUserMode() && (pinfo.attr & 3) != 3) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    info = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, blocks * 4);
    if (info == NULL) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
#if FW_VERSION < 150
    memId = sceKernelAllocPartitionMemory(part, name, (attr >> 14) & 1, stride * blocks, NULL);
#else
    memId = sceKernelAllocPartitionMemory(part, name, ((attr >> 14) & 1), stride * blocks, NULL);
#endif
    if (memId <= 0) {
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, info);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    pool = sceKernelGetBlockHeadAddr(memId);
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidFplType, name, uidAttr, &uid);
    if (ret != 0) {
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, info);
        sceKernelFreePartitionMemory(memId);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    fpl = UID_CB_TO_DATA(uid, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ);
    fpl->pool = pool;
    fpl->unkC = info;
    fplId = uid->uid;
    wq->attr = attr;
    fpl->numBlocks = blocks;
    fpl->freeList = NULL;
    fpl->blockSize = size;
    fpl->blockStride = stride;
    fpl->opt = opt;
    for (i = 0; i < blocks; i++) {
        func_0000A818(fpl, i);
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x61, ra, 1, fplId);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return fplId;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateFpl);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00014EDC);

INCLUDE_RODATA("nonmatchings/threadman", D_00014EE4);
#endif

#if FW_VERSION < 270
s32 sceKernelDeleteFpl(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x62, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thfplAssert(ok, D_00014EDC, "sceKernelDeleteFpl", 0xAE);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/threadman", D_00016664);

INCLUDE_ASM("nonmatchings/threadman", func_00005BF0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00005B0C);
#endif

#if FW_VERSION >= 282
s32 func_00005C34(struct Unk_func_00005C34_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00005C5C);
#endif

#if FW_VERSION == 282
s32 func_00005C5C(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteMutex);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/threadman", func_00005FF0);

INCLUDE_ASM("nonmatchings/threadman", func_00006C80);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelUnlockMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelLockMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelLockMutexCB);

INCLUDE_ASM("nonmatchings/threadman", sceKernelTryLockMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelMutex);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferMutexStatus);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/threadman", func_00006C80);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/threadman", D_00016690);

INCLUDE_ASM("nonmatchings/threadman", func_00006D28);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/threadman", func_00006E00);
#endif

#if FW_VERSION >= 282
s32 func_00006D6C(struct Unk_func_00006D6C_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00006D94);
#endif

#if FW_VERSION == 282
s32 func_00006D94(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_00006DB4);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateMbx);

INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteMbx);

INCLUDE_ASM("nonmatchings/threadman", sceKernelSendMbx);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReceiveMbx);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReceiveMbxCB);

INCLUDE_ASM("nonmatchings/threadman", sceKernelPollMbx);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelReceiveMbx);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferMbxStatus);

INCLUDE_RODATA("nonmatchings/threadman", D_000166F8);

INCLUDE_ASM("nonmatchings/threadman", func_00007BB8);

INCLUDE_ASM("nonmatchings/threadman", func_00007BFC);

s32 func_00007CFC(struct Unk_func_00007CFC_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}

s32 func_00007D24(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelSendMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelSendMsgPipeCB);

INCLUDE_ASM("nonmatchings/threadman", sceKernelTrySendMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReceiveMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReceiveMsgPipeCB);

INCLUDE_ASM("nonmatchings/threadman", sceKernelTryReceiveMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelMsgPipe);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferMsgPipeStatus);

INCLUDE_ASM("nonmatchings/threadman", func_0000995C);

INCLUDE_ASM("nonmatchings/threadman", func_00009A30);

INCLUDE_ASM("nonmatchings/threadman", func_00009B08);

INCLUDE_RODATA("nonmatchings/threadman", D_0001671C);

INCLUDE_ASM("nonmatchings/threadman", func_00009B50);

s32 func_00009B94(struct Unk_func_00009B94_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}

s32 func_00009BBC(s32 arg0, struct Unk_func_00009BBC_1 *arg1, s32 arg2, s32 arg3) {
    u8 temp_a1;
    struct Unk_func_00009BBC_temp_v0 *temp_v0;

    temp_a1 = arg1->unk15;
    temp_v0 = arg0 + (temp_a1 * 4);
    if (temp_v0->unk14 == 0) {

    } else {
        sceKernelFreePartitionMemory(temp_v0->unk1C, temp_a1);
    }
    sceKernelCallUIDObjCommonFunction(arg0, arg1, arg2, arg3);
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", func_00009C3C);

INCLUDE_ASM("nonmatchings/threadman", func_00009D60);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateVpl);

INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteVpl);

INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateVpl);

INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateVplCB);

INCLUDE_ASM("nonmatchings/threadman", sceKernelTryAllocateVpl);

INCLUDE_ASM("nonmatchings/threadman", sceKernelFreeVpl);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelVpl);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferVplStatus);

INCLUDE_ASM("nonmatchings/threadman", func_0000AB4C);

INCLUDE_RODATA("nonmatchings/threadman", D_00016754);

INCLUDE_ASM("nonmatchings/threadman", func_0000AB94);

s32 func_0000ABD8(struct Unk_func_0000ABD8_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}

s32 func_0000AC00(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 *vpl = UID_CB_TO_DATA(cb, type, s32);

    if (vpl[1] > 0) {
        sceKernelDeleteHeap(vpl[1]);
    }
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_0000AC9C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateFpl);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelDeleteFpl(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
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
        g_threadmanInfo.logHandler(0x6A, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thfplAssert(ok, D_00014EDC, "sceKernelDeleteFpl", 0xAE);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteFpl);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateFpl);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateFpl);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateFplCB);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateFplCB);
#endif

#if FW_VERSION < 150
/* body shared by sceKernelAllocateFpl and sceKernelAllocateFplCB (two asm entry stubs) */
#endif

#if FW_VERSION < 201
s32 func_00009E20(SceUID fplid, void **data, s32 *timeout) {
    SceKernelSysClock clock;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceFpl *fpl;
    SceThread *thread;
    s32 block;
    SceWaitQ *wq;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    s32 isCB = getCbFlag();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1StaBufOk(data, 4) || !k1StaBufOk(timeout, 4)) {
        setK1(oldK1);
        return 0x800200D3;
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
    if (unlikely(sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    thread = g_threadmanInfo.currentThread;
    if (timeout != NULL)
        func_0000B7F4(&clock, *timeout);
    do {
        if (isCB && thread->unk58 != 0)
            func_00001FC4(intr);
        if (fpl->freeList != NULL) {
            block = func_0000BBD0((s32 *)fpl);
            *data = fpl->pool + fpl->blockStride * block;
            if (isCB) {
                if (g_threadmanInfo.logHandler != NULL)
                    g_threadmanInfo.logHandler(0x64, ra, 2, fplid, *data);
            } else {
                if (g_threadmanInfo.logHandler != NULL)
                    g_threadmanInfo.logHandler(0x63, ra, 2, fplid, *data);
            }
            ret = 0;
            break;
        }
        thread->unk54 = isCB;
        ret = func_000000B0(uid, 7, wq->attr, &clock, timeout);
        if (likely(ret == 0))
            *data = thread->wait.pool.block;
    } while (isCB && ret == 0x800201AB);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceKernelTryAllocateFpl(SceUID fplid, void **data) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceFpl *fpl;
    s32 block;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    block = k1IsUserMode() && (s32)((u32)data | ((u32)data + 4)) < 0;
    if (block) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    if (fpl->freeList == NULL) {
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x65, ra, 2, fplid, 0);
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }
    block = func_0000BBD0((s32 *)fpl);
    *data = fpl->pool + fpl->blockStride * block;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x65, ra, 2, fplid, block);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelTryAllocateFpl(SceUID fplid, void **data) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceFpl *fpl;
    s32 block;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    sceKernelIsIntrContext();
    block = k1IsUserMode() && (s32)((u32)data | ((u32)data + 4)) < 0;
    if (block) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    if (fpl->freeList != NULL) {
        block = func_0000BBD0((s32 *)fpl);
        *data = fpl->pool + fpl->blockStride * block;
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x65, ra, 2, fplid, block);
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x65, ra, 2, fplid, 0);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x80020190;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelTryAllocateFpl);
#endif

#if FW_VERSION < 201
s32 sceKernelFreeFpl(SceUID uid, void *data) {
    SceSysmemUidCB *cb;
    void *tmpUid;
    SceFpl *fpl;
    SceWaitQ *wq;
    s32 block;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)data < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidFplType, (SceSysmemUidCB **)&tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    if (data == NULL || (u8 *)data < fpl->pool || (u8 *)data > fpl->pool + fpl->blockStride * fpl->numBlocks) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B6;
    }
    block = ((u8 *)data - fpl->pool) / fpl->blockStride;
    if ((u8 *)data != fpl->pool + fpl->blockStride * block) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201B6;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x66, ra, 2, uid, data);
    }
    if (wq->numWaitThreads > 0) {
        wq->waitQueue.next->wait.pool.block = data;
        wakeFirstWaitThread(tmpUid, 0, 0, intr);
    } else {
        func_0000A818(fpl, block);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelFreeFpl);
#endif

#if FW_VERSION < 270
s32 sceKernelCancelFpl(SceUID fplid, s32 *numWaitThreads) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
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
    if (sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 8)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x67, ra, 2, fplid, numWaitThreads);
    }
    ret = sceKernelCallUIDObjFunction(uid, 0x86D94883);
    if (numWaitThreads != NULL) {
        *numWaitThreads = ret;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelFpl);
#endif

#if FW_VERSION < 151
s32 sceKernelReferFplStatus(SceUID fplid, SceKernelFplInfo *info) {
    SceKernelFplInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceFpl *fpl;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelFplInfo);

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelFplInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x68, ra, 2, fplid, info);
    }
    cb = uid;
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.fpl;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->blockSize = fpl->blockSize;
    tmp->numBlocks = fpl->numBlocks;
    tmp->freeBlocks = fpl->freeBlocks;
    tmp->numWaitThreads = wq->numWaitThreads;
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
s32 sceKernelReferFplStatus(SceUID fplid, SceKernelFplInfo *info) {
    SceKernelFplInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceFpl *fpl;
    SceWaitQ *wq;
    u32 size;
    s32 ret;
    s32 infoSize;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    infoSize = sizeof(SceKernelFplInfo);

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelFplInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(fplid, g_threadmanInfo.uidFplType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019D;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x68, ra, 2, fplid, info);
    }
    cb = uid;
    fpl = UID_CB_TO_DATA(cb, g_threadmanInfo.uidFplType, SceFpl);
    wq = UID_CB_TO_DATA(cb, g_threadmanInfo.uidWaitQType, SceWaitQ);
    tmp = &g_threadmanInfo.tmpInfo.fpl;
    memset(tmp, 0, infoSize);
    tmp->size = infoSize;
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->attr = wq->attr;
    tmp->blockSize = fpl->blockSize;
    tmp->numBlocks = fpl->numBlocks;
    tmp->freeBlocks = fpl->freeBlocks;
    tmp->numWaitThreads = wq->numWaitThreads;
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
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferFplStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000A7CC);
#endif

#if FW_VERSION < 250
void func_0000A818(SceFpl *fpl, s32 block) {
    void **node = (void **)(fpl->unkC + block * 4);

    fpl->freeBlocks++;
    if (fpl->freeList == NULL) {
        fpl->freeList = node;
        *node = node;
        return;
    }
    *node = *fpl->freeList;
    *fpl->freeList = node;
    fpl->freeList = node;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000BB7C);
#endif

s32 func_0000BBD0(s32 *fpl) {
    void **p = (void **)fpl[2];
    void **tail;
    void **head;
    s32 ret = -1;

    if (p != NULL) {
        tail = p;
        head = *tail;
        fpl[4]--;
        if (tail == head) {
            tail = NULL;
        } else {
            *tail = *head;
        }
        fpl[2] = (s32)tail;
        *head = NULL;
        ret = ((u8 *)head - (u8 *)fpl[3]) >> 2;
    }
    return ret;
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_00015500);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000A814);
#endif

#if FW_VERSION == 150
extern SceSysmemUidLookupFunc D_00015D70[];
const char D_0001583C[] = "WaitQ";

s32 func_0000AB0C(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_0001583C, "Fpl", 0x30, D_00015D70, NULL, &g_threadmanInfo.uidFplType) == 0;

    thfplAssert(ok, D_00014EDC, "initFpl", 0x231);
    return 0;
}
#endif

#if FW_VERSION == 151
extern SceSysmemUidLookupFunc D_00015CE0[];
const char D_000157AC[] = "WaitQ";

s32 func_0000AB0C(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_000157AC, "Fpl", 0x30, D_00015CE0, NULL, &g_threadmanInfo.uidFplType) == 0;

    thfplAssert(ok, D_00014EDC, "initFpl", 0x231);
    return 0;
}
#endif

#if FW_VERSION == 152
extern SceSysmemUidLookupFunc D_00015E70[];
const char D_0001593C[] = "WaitQ";

s32 func_0000AB0C(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_0001593C, "Fpl", 0x30, D_00015E70, NULL, &g_threadmanInfo.uidFplType) == 0;

    thfplAssert(ok, D_00014EDC, "initFpl", 0x231);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_0000A8A8(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000A8D0(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    s32 *fpl = UID_CB_TO_DATA(cb, type, s32);
    s32 info;
    SceUID blockId;

    sceKernelFreeHeapMemory(g_threadmanInfo.heapId, fpl[3]);
    sceKernelQueryMemoryInfo(fpl[1], &info, &blockId);
    sceKernelFreePartitionMemory(blockId);
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
const char D_00014FA8[] = "WaitQ";
#endif

#if FW_VERSION == 100
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_00014F18[] = "WaitQ";

s32 func_0000A968(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014F18, "Fpl", 0x30, D_00015480, NULL, &g_threadmanInfo.uidFplType) == 0;

    thfplAssert(ok, D_00014EDC, "initFpl", 0x230);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000A968(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00014FA8, "Fpl", 0x30, D_000154D0, NULL, &g_threadmanInfo.uidFplType) == 0;

    thfplAssert(ok, D_00014EDC, "initFpl", 0x230);
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/threadman", func_0000A9F4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/threadman", func_0000A9F4);
#endif

#if FW_VERSION < 150
s32 func_0000AA0C(void) {
    s32 diff;
    D_00015510 = *(volatile u32 *)0xBC600000;
    sceKernelDisableIntr(g_threadmanInfo.unk6E8);
    diff = g_threadmanInfo.nextTimerEvent.low - D_00015510;
    if (diff == 0 || (u32)diff > 0xF0000000) {
        D_00015510 = g_threadmanInfo.nextTimerEvent.low - 1;
    }
    return 0;
}

s32 func_0000AA80(void) {
    *(volatile u32 *)0xBC60000C = 1;
    *(volatile u32 *)0xBC600008 = 0x30;
    *(volatile u32 *)0xBC600010 = 0;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600000 = D_00015510;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600004 = g_threadmanInfo.nextTimerEvent.low;
    __asm__ __volatile__("sync");
    __asm__ __volatile__("sync");
    sceKernelEnableIntr(g_threadmanInfo.unk6E8);
    return 0;
}
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_00014F2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000A918);

INCLUDE_ASM("nonmatchings/threadman", func_0000AB2C);

INCLUDE_ASM("nonmatchings/threadman", func_0000AE84);
#endif

#if FW_VERSION < 201
static inline void tmInitQueue(SceThreadQueue *q) {
    q->next = (SceThread *)q;
    q->prev = (SceThread *)q;
}

static inline void tmTimerAddTail(SceTimer *q, SceTimer *node) {
    node->prev = q->prev;
    q->prev = node;
    node->next = q;
    node->prev->next = node;
}
#endif

#if FW_VERSION < 150
void func_0000AB04(void) {
    SceKernelSysClock clk;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    s32 intr;
    s32 i;

    g_threadmanInfo.unk650 = 1;
    g_threadmanInfo.unk654 = 1;
    sceKernelUSec2SysClock(100, &clk);
    g_threadmanInfo.getSystemTimeLow = sceKernelGetSystemTimeLow;
    g_threadmanInfo.timerMargin = clk.low * 2;
    g_threadmanInfo.unk648 = clk.low;
    if (g_threadmanInfo.unk6E4 == 0) {
        g_threadmanInfo.unk6E8 = 0x13;
    } else {
        g_threadmanInfo.unk6E8 = 4;
    }
    *(volatile u32 *)0xBC60000C = 1;
    *(volatile u32 *)0xBC600008 = 0x30;
    *(volatile u32 *)0xBC600010 = 0;
    __asm__ __volatile__("sync");
    sceKernelRegisterIntrHandler(g_threadmanInfo.unk6E8, 1, func_0000AF9C, &g_threadmanInfo, NULL);
    sceKernelSetIntrLevel(g_threadmanInfo.unk6E8, 2);
    tmInitQueue(&g_threadmanInfo.unk5C4);
    tmInitQueue(&g_threadmanInfo.timers);
    g_threadmanInfo.unk5B8 = 0;
    intr = sceKernelCpuSuspendIntr();
    thtimerAssert(sceKernelCreateUID(g_threadmanInfo.uidTimerType, "SceThreadmanSysTimerOVF", 0, &uid) == 0,
                  D_00014F2C, "InitSystemTimer", 0xCD);
    timer = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    {
        volatile SceKernelSysClock *t = &timer->time;
        t->hi = 0;
        t->low = 0xF0000000U;
    }
    u64ToSysClock(&g_threadmanInfo.lastTimerEvent, 0);
    tmTimerAddTail((SceTimer *)&g_threadmanInfo.timers, timer);
    g_threadmanInfo.nextTimerEvent = timer->time;
    for (i = 0; i < 32; i++) {
        thtimerAssert(sceKernelCreateUID(g_threadmanInfo.uidDelayType, D_0001679C, 0, &uid) == 0,
                      D_00014F2C, "InitSystemTimer", 0xD7);
        func_0000C048(uid);
    }
    *(volatile u32 *)0xBC600004 = g_threadmanInfo.nextTimerEvent.low;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600000 = 0;
    __asm__ __volatile__("sync");
    sceKernelSetPrimarySyscallHandler(0x18, func_0000A9F4);
    sceKernelRegisterSuspendHandler(0x18, func_0000AA0C, NULL);
    sceKernelRegisterResumeHandler(0x18, func_0000AA80, NULL);
    sceKernelEnableIntr(g_threadmanInfo.unk6E8);
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION < 152
#define TM_TIMER_INTR func_0000AEF8
#else
#define TM_TIMER_INTR func_0000AEA0
#endif
s32 TM_TIMER_INTR(s32 intrNum, SceThreadmanInfo *info);
void func_0000DDB0(void);

#if FW_VERSION >= 152
static inline void tmInitTimers(SceTimer *q) {
    q->next = q;
    q->prev = q;
}
#endif

void func_0000AB04(void) {
    SceKernelSysClock clk;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    s32 intr;
    s32 i;

    g_threadmanInfo.unk650 = 1;
    g_threadmanInfo.unk654 = 1;
    sceKernelUSec2SysClock(100, &clk);
    g_threadmanInfo.timerMargin = clk.low * 2;
    g_threadmanInfo.getSystemTimeLow = sceKernelGetSystemTimeLow;
    g_threadmanInfo.unk648 = clk.low;
    if (g_threadmanInfo.unk6E4 == 0) {
        g_threadmanInfo.unk6E8 = 0x13;
    } else {
        g_threadmanInfo.unk6E8 = 4;
    }
    *(volatile u32 *)0xBC60000C = 1;
    *(volatile u32 *)0xBC600008 = 0x30;
    *(volatile u32 *)0xBC600010 = 0;
    __asm__ __volatile__("sync");
    sceKernelRegisterIntrHandler(g_threadmanInfo.unk6E8, 1, TM_TIMER_INTR, &g_threadmanInfo, NULL);
    sceKernelSetIntrLevel(g_threadmanInfo.unk6E8, 2);
#if FW_VERSION < 152
    tmInitQueue(&g_threadmanInfo.unk5C4);
    tmInitQueue(&g_threadmanInfo.timers);
    g_threadmanInfo.unk5B8 = 0;
#else
    tmInitTimers((SceTimer *)&g_threadmanInfo.timers);
    tmInitQueue(&g_threadmanInfo.unk5C4);
    g_threadmanInfo.unk5B8 = 0;
    g_threadmanInfo.timerCursor = NULL;
#endif
    intr = sceKernelCpuSuspendIntr();
    thtimerAssert(sceKernelCreateUID(g_threadmanInfo.uidTimerType, "SceThreadmanSysTimerOVF", 0, &uid) == 0,
                  D_00014F2C, "InitSystemTimer", FW_VERSION < 152 ? 0xCD : 0xCF);
    timer = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    {
        volatile SceKernelSysClock *t = &timer->time;
        t->hi = 0;
        t->low = 0xF0000000U;
    }
    u64ToSysClock(&g_threadmanInfo.lastTimerEvent, 0);
    tmTimerAddTail((SceTimer *)&g_threadmanInfo.timers, timer);
    g_threadmanInfo.nextTimerEvent = timer->time;
    for (i = 0; i < 32; i++) {
        thtimerAssert(sceKernelCreateUID(g_threadmanInfo.uidDelayType, D_0001679C, 0, &uid) == 0,
                      D_00014F2C, "InitSystemTimer", FW_VERSION < 152 ? 0xD7 : 0xD9);
        func_0000C048(uid);
    }
    *(volatile u32 *)0xBC600004 = g_threadmanInfo.nextTimerEvent.low;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600000 = 0;
    __asm__ __volatile__("sync");
    sceKernelSetPrimarySyscallHandler(0x18, func_0000DDB0);
    sceKernelRegisterSuspendHandler(0x18, func_0000AA0C, NULL);
    sceKernelRegisterResumeHandler(0x18, func_0000AA80, NULL);
    sceKernelEnableIntr(g_threadmanInfo.unk6E8);
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION < 201
static inline u32 tmSwapGp(u32 gp) {
    u32 old;
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=r"(old) : "r"(gp) : "memory");
    return old;
}

static inline void tmRestoreGp(u32 gp) {
    __asm__ __volatile__("move $gp, %0" : : "r"(gp));
}

typedef struct SceDelayData {
    void (*handler)(void *);
    void *arg;
} SceDelayData;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 func_0000DF4C(SceSysmemUidCB *cb, s32 intr);

static inline u32 callAlarmHandler(SceSysmemUidCB *cb, s32 intr) {
    SceAlarm *alarm;
    u32 oldGp;
    u32 ret;

    alarm = UID_CB_TO_DATA(cb, g_threadmanInfo.uidAlarmType, SceAlarm);
    g_threadmanInfo.unk440 = cb->uid;
    oldGp = tmSwapGp(alarm->gp);
    if (alarm->unk0 == 0) {
        sceKernelCpuResumeIntr(intr);
        ret = ((u32 (*)(void *))alarm->handler)(alarm->common);
        sceKernelCpuSuspendIntr();
    } else {
        void *stack = (void *)sceKernelGetUserIntrStack();
        ret = sceKernelCallUserIntrHandler(alarm->common, 0, 0, 0, alarm->handler, stack);
    }
    tmRestoreGp(oldGp);
    g_threadmanInfo.unk440 = 0;
    return ret;
}
#endif

#if FW_VERSION == 152
/* unlink a timer; the expiry walk of func_0000AEA0 steps over it */
static inline void tmTimerCancel(SceTimer *timer) {
    SceTimer *next;

    if (timer == g_threadmanInfo.timerCursor) {
        g_threadmanInfo.timerCursor = timer->next;
    }
    next = timer->next;
    next->prev = timer->prev;
    timer->prev->next = next;
    timer->prev = timer;
    timer->next = timer;
}

/* system timer interrupt handler: runs every Delay, Alarm and VTimer that has expired */
s32 func_0000AEA0(s32 intrNum, SceThreadmanInfo *info) {
    u64 nextExp;
    u64 exp;
    SceTimer *t;
    u64 now;
    u32 delta;
    u32 ret;
    SceSysmemUidCB *cb;
    s32 intr = sceKernelCpuSuspendIntr();
    SceTimer *head = (SceTimer *)&info->timers;

    info->lastTimerEvent = info->nextTimerEvent;
    now = func_0000B634();
    t = head->next;
    while (t != head) {
        exp = sysClockToU64(&t->time);
        nextExp = exp;
        info->timerCursor = t->next;
        if ((s64)(exp - now) > 0) {
            break;
        }
        t->next->prev = t->prev;
        t->prev->next = t->next;
        t->prev = t;
        t->next = t;
        cb = (SceSysmemUidCB *)((u8 *)t - g_threadmanInfo.uidTimerType->size * 4);
        if (sceKernelIsKindOf(cb, g_threadmanInfo.uidDelayType)) {
            SceDelayData *d = UID_CB_TO_DATA(cb, g_threadmanInfo.uidDelayType, SceDelayData);
            sceKernelCpuResumeIntr(intr);
            d->handler(d->arg);
            intr = sceKernelCpuSuspendIntr();
            func_0000C048(cb);
        } else if (sceKernelIsKindOf(cb, g_threadmanInfo.uidAlarmType)) {
            ret = callAlarmHandler(cb, intr);
            if (ret == 0) {
                t->unk10 = 1;
                deleteUIDDeferred(cb->uid);
            } else {
                delta = ret >= info->unk648 ? ret : info->unk648;
                nextExp += delta;
                u64ToSysClock(&t->time, nextExp);
                func_0000B258(t);
            }
        } else if (sceKernelIsKindOf(cb, g_threadmanInfo.uidVTimerType)) {
            SceVTimer *vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
            ret = func_0000DF4C(cb, intr);
            if (ret == 0) {
                vt->handler = NULL;
            } else {
                if (ret < info->unk648) {
                    ret = info->unk648;
                }
                nextExp += ret;
                u64ToSysClock(&t->time, nextExp);
                nextExp = sysClockToU64(&vt->schedule);
                nextExp += ret;
                u64ToSysClock(&vt->schedule, nextExp);
                func_0000B258(t);
            }
        } else {
            nextExp += 0xF0000000U;
            u64ToSysClock(&t->time, nextExp);
            func_0000B258(t);
        }
        t = info->timerCursor;
    }
    timerUpdate();
    info->timerCursor = NULL;
    sceKernelCpuResumeIntr(intr);
    return -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
/* system timer interrupt handler: runs every Delay, Alarm and VTimer that has expired */
s32 func_0000AEF8(s32 intrNum, SceThreadmanInfo *info) {
    u64 nextExp;
    u64 exp;
    SceTimer *next;
    SceTimer *t;
    u64 now;
    u32 delta;
    u32 ret;
    SceSysmemUidCB *cb;
    s32 intr = sceKernelCpuSuspendIntr();
    SceTimer *head = (SceTimer *)&info->timers;

    info->lastTimerEvent = info->nextTimerEvent;
    t = head->next;
    for (;;) {
        now = func_0000B634();
        if (t == head) {
            break;
        }
        exp = sysClockToU64(&t->time);
        nextExp = exp;
        next = t->next;
        if ((s64)(exp - now) > 0) {
            break;
        }
        next->prev = t->prev;
        t->prev->next = next;
        t->prev = t;
        t->next = t;
        cb = (SceSysmemUidCB *)((u8 *)t - g_threadmanInfo.uidTimerType->size * 4);
        if (sceKernelIsKindOf(cb, g_threadmanInfo.uidDelayType)) {
            SceDelayData *d = UID_CB_TO_DATA(cb, g_threadmanInfo.uidDelayType, SceDelayData);
            sceKernelCpuResumeIntr(intr);
            d->handler(d->arg);
            intr = sceKernelCpuSuspendIntr();
            func_0000C048(cb);
        } else if (sceKernelIsKindOf(cb, g_threadmanInfo.uidAlarmType)) {
            ret = callAlarmHandler(cb, intr);
            if (ret == 0) {
                t->unk10 = 1;
                deleteUIDDeferred(cb->uid);
            } else {
                delta = ret >= info->unk648 ? ret : info->unk648;
                nextExp += delta;
                u64ToSysClock(&t->time, nextExp);
                func_0000B258(t);
            }
        } else if (sceKernelIsKindOf(cb, g_threadmanInfo.uidVTimerType)) {
            SceVTimer *vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
            ret = func_0000DF4C(cb, intr);
            if (ret == 0) {
                vt->handler = NULL;
            } else {
                if (ret < info->unk648) {
                    ret = info->unk648;
                }
                nextExp += ret;
                u64ToSysClock(&t->time, nextExp);
                nextExp = sysClockToU64(&vt->schedule);
                nextExp += ret;
                u64ToSysClock(&vt->schedule, nextExp);
                func_0000B258(t);
            }
        } else {
            nextExp += 0xF0000000U;
            u64ToSysClock(&t->time, nextExp);
            func_0000B258(t);
        }
        t = next;
    }
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    return -1;
}
#endif

#if FW_VERSION < 150
s32 _sceKernelReturnFromTimerHandler(void) {
    return 0;
}

u32 func_0000ADAC(SceSysmemUidCB *cb) {
    SceAlarm *alarm;
    u32 oldGp;
    u32 ret;

    alarm = UID_CB_TO_DATA(cb, g_threadmanInfo.uidAlarmType, SceAlarm);
    g_threadmanInfo.unk440 = cb->uid;
    oldGp = tmSwapGp(alarm->gp);
    if (alarm->unk0 == 0) {
        ret = ((u32 (*)(void *))alarm->handler)(alarm->common);
    } else {
        void *stack = (void *)sceKernelGetUserIntrStack();
        ret = sceKernelCallUserIntrHandler(alarm->common, 0, 0, 0, alarm->handler, stack);
    }
    tmRestoreGp(oldGp);
    g_threadmanInfo.unk440 = 0;
    return ret;
}

u32 func_0000AE54(SceSysmemUidCB *cb) {
    SceVTimer *vtimer;
    SceKernelSysClock diff;
    u32 oldGp;
    u32 ret;

    vtimer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    g_threadmanInfo.unk440 = cb->uid;
    u64ToSysClock(&diff, func_0000B634() - sysClockToU64(&vtimer->base));
    oldGp = tmSwapGp(vtimer->gp);
    if (vtimer->unk14 == 0) {
        ret = ((u32 (*)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *))vtimer->handler)(cb->uid, &vtimer->schedule, &diff, vtimer->common);
    } else {
        s32 intr = sceKernelCpuSuspendIntr();
        SceKernelSysClock *ustack = (SceKernelSysClock *)sceKernelGetUserIntrStack();
        ustack -= 2;
        ustack[0] = vtimer->schedule;
        ustack[1] = diff;
        ret = sceKernelCallUserIntrHandler(cb->uid, ustack, ustack + 1, vtimer->common, vtimer->handler, ustack);
        sceKernelCpuResumeIntr(intr);
    }
    tmRestoreGp(oldGp);
    g_threadmanInfo.unk440 = 0;
    return ret;
}

/* system timer interrupt handler: runs every Delay, Alarm and VTimer that has expired */

s32 func_0000AF9C(s32 intrNum, SceThreadmanInfo *info) {
    u64 nextExp;
    u64 exp;
    SceTimer *head = (SceTimer *)&info->timers;
    SceTimer *next;
    SceTimer *t;
    u64 now;
    u32 delta;
    u32 ret;
    SceSysmemUidCB *cb;

    info->lastTimerEvent = info->nextTimerEvent;
    t = head->next;
    for (;;) {
        now = func_0000B634();
        if (t == head) {
            break;
        }
        exp = sysClockToU64(&t->time);
        nextExp = exp;
        next = t->next;
        if ((s64)(exp - now) > 0) {
            break;
        }
        next->prev = t->prev;
        t->prev->next = next;
        t->prev = t;
        t->next = t;
        cb = (SceSysmemUidCB *)((u8 *)t - g_threadmanInfo.uidTimerType->size * 4);
        if (sceKernelIsKindOf(cb, g_threadmanInfo.uidDelayType)) {
            SceDelayData *d = UID_CB_TO_DATA(cb, g_threadmanInfo.uidDelayType, SceDelayData);
            d->handler(d->arg);
            func_0000C048(cb);
        } else if (sceKernelIsKindOf(cb, g_threadmanInfo.uidAlarmType)) {
            if ((ret = func_0000ADAC(cb)) != 0) {
                delta = ret >= info->unk648 ? ret : info->unk648;
                nextExp += delta;
                u64ToSysClock(&t->time, nextExp);
                func_0000B258(t);
            } else {
                t->unk10 = 1;
                deleteUIDDeferred(cb->uid);
            }
        } else if (sceKernelIsKindOf(cb, g_threadmanInfo.uidVTimerType)) {
            SceVTimer *vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
            ret = func_0000AE54(cb);
            if (ret == 0) {
                vt->handler = NULL;
            } else {
                if (ret < info->unk648) {
                    ret = info->unk648;
                }
                nextExp += ret;
                u64ToSysClock(&t->time, nextExp);
                nextExp = sysClockToU64(&vt->schedule);
                nextExp += ret;
                u64ToSysClock(&vt->schedule, nextExp);
                func_0000B258(t);
            }
        } else {
            nextExp += 0xF0000000U;
            u64ToSysClock(&t->time, nextExp);
            func_0000B258(t);
        }
        t = next;
    }
    timerUpdate();
    return -1;
}
#endif

#if FW_VERSION < 201
void func_0000B258(SceTimer *timer) {
    SceTimer *head = (SceTimer *)&g_threadmanInfo.timers;
    SceTimer *t;

    for (t = head->next; t != head; t = t->next) {
        if (sysClockToU64(&timer->time) < sysClockToU64(&t->time)) {
            break;
        }
    }
    timer->next = t;
    timer->prev = t->prev;
    t->prev = timer;
    timer->prev->next = timer;
}
#endif

#if FW_VERSION < 150
void timerUpdate(void) {
    SceTimer *head = (SceTimer *)&g_threadmanInfo.timers;
    SceTimer *first = head->next;
    u32 margin = g_threadmanInfo.timerMargin;
    u64 target = ((u64)first->time.hi << 32) + first->time.low;
    u64 limit = target + margin;
    SceTimer *t;
    u64 now;

    for (t = first; t != head; t = t->next) {
        u64 next = ((u64)t->time.hi << 32) + t->time.low;
        if ((s64)(limit - next) <= 0) {
            break;
        }
        target = next;
    }
    now = func_0000B634();
    if ((s64)(target - now) < (s64)g_threadmanInfo.timerMargin) {
        target = now + g_threadmanInfo.timerMargin;
    }
    u64ToSysClock(&g_threadmanInfo.nextTimerEvent, target);
    *(volatile u32 *)0xBC600004 = (u32)target;
    __asm__ volatile("sync");
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void timerUpdate(void) {
    SceTimer *head = (SceTimer *)&g_threadmanInfo.timers;
    SceTimer *first = head->next;
    u64 target = ((u64)first->time.hi << 32) + first->time.low;
    u64 limit = target + g_threadmanInfo.timerMargin;
    SceTimer *t;
    u64 now;

    for (t = first; t != head; t = t->next) {
        u64 next = ((u64)t->time.hi << 32) + t->time.low;
        if ((s64)(limit - next) <= 0) {
            break;
        }
        target = next;
    }
    now = func_0000B634();
    if ((s64)(target - now) < (s64)g_threadmanInfo.timerMargin) {
        target = now + g_threadmanInfo.timerMargin;
    }
    u64ToSysClock(&g_threadmanInfo.nextTimerEvent, target);
    *(volatile u32 *)0xBC600004 = (u32)target;
    __asm__ volatile("sync");
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", timerUpdate);
#endif

#if FW_VERSION < 270
s32 sceKernelUSec2SysClock(u32 usec, SceKernelSysClock *clock) {
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    clock->low = usec;
    clock->hi = 0;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelUSec2SysClock);
#endif

#if FW_VERSION < 150
s64 sceKernelUSec2SysClockWide(u32 arg0) {
    return (s64) arg0;
}

s32 sceKernelSysClock2USec(SceKernelSysClock *clock, u32 *sec, u32 *usec) {
    u32 q;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)sec | ((u32)sec + 4)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)usec | ((u32)usec + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sec == NULL) {
        *usec = clock->low;
    } else {
        sysClockDivMod(&q, clock, 1000000, usec);
        *sec = q;
    }
    setK1(oldK1);
    return 0;
}

s32 sceKernelSysClock2USecWide(u64 clock, u32 *low, u32 *high) {
    SceKernelSysClock tmp;
    u32 oldK1 = shiftK1Noreorder();

    if ((k1IsUserMode() && IS_USER_ADDR((u32)low | ((u32)low + 4)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)high | ((u32)high + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (low == NULL) {
        *high = (u32)clock;
    } else {
        u64ToSysClock(&tmp, clock);
        sysClockDivMod(&tmp, &tmp, 1000000, high);
        *low = tmp.low;
    }
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION < 282
u64 func_0000B634(void)
{
    volatile SceThreadmanInfo *info = &g_threadmanInfo;
    u32 hi = info->lastTimerEvent.hi;
    u32 lo = *(volatile u32 *)0xBC600000;
    if (lo < info->lastTimerEvent.low)
        hi++;
    return ((u64)hi << 32) + lo;
}
#endif

#if FW_VERSION < 150
s32 sceKernelGetSystemTime(SceKernelSysClock *clock) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    u64ToSysClock(clock, func_0000B634());
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x69, ra, 2, clock->hi, clock->low);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s64 sceKernelGetSystemTimeWide(void) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    s64 t = func_0000B634();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x6A, ra, 1, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}

u32 sceKernelGetSystemTimeLow(void) {
    return *(volatile u32 *)0xBC600000;
}

void func_0000B7F4(SceKernelSysClock *clock, u32 usec) {
    u64ToSysClock(clock, func_0000B634() + usec);
}

void func_0000B84C(SceKernelSysClock *out, SceKernelSysClock *in) {
    u64ToSysClock(out, func_0000B634() + sysClockToU64(in));
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000BC20);

INCLUDE_RODATA("nonmatchings/threadman", D_00016778);

INCLUDE_ASM("nonmatchings/threadman", func_0000BC68);

s32 func_0000BCAC(struct Unk_func_0000BCAC_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}

s32 func_0000BCD4(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    void *temp_s0;

    SceFpl *fpl = UID_CB_TO_DATA(arg0, (SceSysmemUidCB *)arg1, SceFpl);
    sceKernelFreeHeapMemory(D_000172F0, fpl->unkC);
    sceKernelFreePartitionMemory(fpl->memId);
    sceKernelCallUIDObjCommonFunction(arg0, arg1, arg2, arg3);
    return 0;
}
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/threadman", D_0001679C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00014F74);
#endif

#if FW_VERSION < 150
SceUID setAlarm(u64 clock, void *handler, void *common) {
    SceSysmemUidCB *cb;
    SceTimer *timer;
    SceAlarm *alarm;
    s32 ret;
    s32 intr;

    if (!k1IsUserMode()) {
        s32 u = IS_USER_ADDR(handler);
        if (u)
            return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelCreateUID(g_threadmanInfo.uidAlarmType, "SceThreadmanAlarm", k1IsUserMode() ? 0xFF : 0, &cb);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    alarm = UID_CB_TO_DATA(cb, g_threadmanInfo.uidAlarmType, SceAlarm);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    u64ToSysClock(&timer->time, clock + func_0000B634());
    alarm->unk0 = k1IsUserMode() != 0;
    alarm->handler = handler;
    alarm->common = common;
    alarm->gp = (u32)getGp();
    func_0000B258(timer);
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    return cb->uid;
}

SceUID sceKernelSetAlarm(u32 clock, void *handler, void *common) {
    SceUID ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (handler == NULL || (k1IsUserMode() && (s32)handler < 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = setAlarm(clock, handler, common);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x70, ra, 4, clock, handler, common, ret);
    }
    setK1(oldK1);
    return ret;
}

SceUID sceKernelSetSysClockAlarm(SceKernelSysClock *clock, void *handler, void *common) {
    SceUID ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (handler == NULL || (k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0)
        || (k1IsUserMode() && (s32)handler < 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = setAlarm(sysClockToU64(clock), handler, common);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x71, ra, 5, clock->hi, clock->low, handler, common, ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000BD5C);

INCLUDE_ASM("nonmatchings/threadman", func_0000BF7C);

INCLUDE_ASM("nonmatchings/threadman", func_0000C250);

INCLUDE_ASM("nonmatchings/threadman", timerUpdate);

INCLUDE_ASM("nonmatchings/threadman", sceKernelUSec2SysClock);

INCLUDE_ASM("nonmatchings/threadman", func_0000C46C);
#endif

#if FW_VERSION < 270
s32 sceKernelCancelAlarm(SceUID alarmid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    s32 ret;
    s32 ok;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == alarmid) {
        setK1(oldK1);
        return 0x8002019F;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(alarmid, g_threadmanInfo.uidAlarmType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019F;
    }
    cb = uid;
    ret = k1IsUserMode() && !(cb->attr & 0x10);
    if (ret) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x72, ra, 1, alarmid);
    }
    cb = uid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (timer->unk10 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019F;
    }
#if FW_VERSION >= 152
    if (timer == g_threadmanInfo.timerCursor) {
        g_threadmanInfo.timerCursor = timer->next;
    }
#endif
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    if (sceKernelIsIntrContext()) {
        timer->unk10 = 1;
        ret = deleteUIDDeferred(alarmid);
    } else {
        ret = sceKernelDeleteUID(alarmid);
        ok = ret == 0;
        thtimerAssert(ok, D_00014F2C, "sceKernelCancelAlarm", FW_VERSION < 150 ? 0x366 : FW_VERSION < 152 ? 0x372 : 0x380);
    }
    if (ret == 0) {
        timerUpdate();
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelCancelAlarm(SceUID alarmid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceTimer *timer;
    s32 ret;
    s32 ok;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == alarmid) {
        setK1(oldK1);
        return 0x8002019F;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(alarmid, g_threadmanInfo.uidAlarmType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019F;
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
        g_threadmanInfo.logHandler(0x7A, ra, 1, alarmid);
    }
    cb = uid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (timer->unk10 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019F;
    }
#if FW_VERSION >= 152
    if (timer == g_threadmanInfo.timerCursor) {
        g_threadmanInfo.timerCursor = timer->next;
    }
#endif
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    if (sceKernelIsIntrContext()) {
        timer->unk10 = 1;
        ret = deleteUIDDeferred(alarmid);
    } else {
        ret = sceKernelDeleteUID(alarmid);
        ok = ret == 0;
        thtimerAssert(ok, D_00014F2C, "sceKernelCancelAlarm", FW_VERSION < 150 ? 0x366 : FW_VERSION < 152 ? 0x372 : 0x380);
    }
    if (ret == 0) {
        timerUpdate();
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelAlarm);
#endif

#if FW_VERSION < 150
s32 func_0000BDC8(u32 *clock, void *handler, void *arg) {
    SceSysmemUidCB *cb;
    u32 *timer;
    void **delay;
    u64 t = ((u64)clock[1] << 32) + clock[0];

    if ((s64)(t - func_0000B634()) < 0) {
        return 0x800201A8;
    }
    cb = func_0000BFC0();
    if (cb == NULL) {
        return 0x80020190;
    }
    delay = UID_CB_TO_DATA(cb, g_threadmanInfo.uidDelayType, void *);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, u32);
    timer[2] = clock[0];
    timer[3] = clock[1];
    delay[0] = handler;
    delay[1] = arg;
    func_0000B258(timer);
    timerUpdate();
    return cb->uid;
}

s32 func_0000BEBC(SceUID uid, s32 remaining_i) {
    SceSysmemUidCB *cb;
    SceTimer *timer;
    SceKernelSysClock tmp;

    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidDelayType, &cb) != 0) {
        return -1;
    }
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (remaining_i == 0)
        goto unlink;
    {
        u64 now = func_0000B634();
        s64 diff = (s64)(((u64)timer->time.hi << 32) + timer->time.low) - (s64)now;
        if (diff < 0) {
            diff = 0;
        }
        u64ToSysClock(&tmp, diff);
        sceKernelSysClock2USec(&tmp, NULL, (u32 *)remaining_i);
    }
unlink:
    {
        SceTimer *next = timer->next;
        next->prev = timer->prev;
        timer->prev->next = next;
        timer->prev = timer;
        timer->next = timer;
    }
    func_0000C048(cb);
    timerUpdate();
    return 0;
}

SceSysmemUidCB *func_0000BFC0(void) {
    SceSysmemUidCB *uid;
    SceThread *node;

    if (g_threadmanInfo.unk5B8 > 0) {
        node = g_threadmanInfo.unk5C4.next;
        g_threadmanInfo.unk5B8--;
        node->next->prev = node->prev;
        node->prev->next = node->next;
        uid = (SceSysmemUidCB *)((u8 *)node - g_threadmanInfo.uidTimerType->size * 4);
    } else if (sceKernelCreateUID(g_threadmanInfo.uidDelayType, D_0001679C, 0, &uid) != 0) {
        return NULL;
    }
    return uid;
}
#endif

#if FW_VERSION < 282
void func_0000C048(SceSysmemUidCB *cb) {
    SceThreadQueue *queue;
    SceThread *node = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceThread);
    s32 count = g_threadmanInfo.unk5B8;

    if (count < 32) {
        queue = &g_threadmanInfo.unk5C4;
        node->prev = queue->prev;
        node->next = (SceThread *)queue;
        queue->prev = node;
        g_threadmanInfo.unk5B8 = count + 1;
        node->prev->next = node;
    } else {
        node->currentPriority = 1;
        deleteUIDDeferred(cb->uid);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000C638);
#endif

#if FW_VERSION < 201
s32 sceKernelReferAlarmStatus(SceUID alarmid, SceKernelAlarmInfo *info) {
    SceKernelAlarmInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    SceAlarm *alarm;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelAlarmInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(alarmid, g_threadmanInfo.uidAlarmType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x8002019F;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x73, ra, 2, alarmid, info);
    }
    cb = uid;
    alarm = UID_CB_TO_DATA(cb, g_threadmanInfo.uidAlarmType, SceAlarm);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    tmp = &g_threadmanInfo.tmpInfo.alarm;
    memset(tmp, 0, sizeof(SceKernelAlarmInfo));
    tmp->size = sizeof(SceKernelAlarmInfo);
    tmp->schedule = timer->time;
    *(u32 (**)(void *))&tmp->handler = *(u32 (**)(void *))&alarm->handler;
    tmp->common = alarm->common;
    size = info->size;
    if (size > tmp->size) {
        size = tmp->size;
    }
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferAlarmStatus);
#endif

#if FW_VERSION < 201
/* the assembler expands divu with a divide-by-zero check; the remainder is then in $hi, the quotient in $lo */
#define DIVU(n, d) __asm__ __volatile__("divu %0, %0, %1" : "+r"(n) : "r"(d))
#define MFHI(r) __asm__ __volatile__("mfhi %0" : "=r"(r))
#define MFLO(r) __asm__ __volatile__("mflo %0" : "=r"(r))
#endif

#if FW_VERSION < 150
void sysClockDivMod(SceKernelSysClock *out, SceKernelSysClock *clock, u32 div, u32 *remOut) {
    u32 low;
    u32 quot;
    u32 quotHi;
    u32 rem;
    u32 t;
    s32 i;

    rem = clock->hi;
    low = clock->low;
    quotHi = 0;
    DIVU(rem, div);
    MFHI(rem);
    MFLO(quot);
    for (i = 3; i >= 0; i--) {
        rem = (rem << 8) | (low >> 24);
        low <<= 8;
        DIVU(rem, div);
        quotHi = (quotHi << 8) | (quot >> 24);
        quot <<= 8;
        MFHI(rem);
        MFLO(t);
        quot += t;
    }
    if (out != NULL) {
        out->hi = quotHi;
        out->low = quot;
    }
    if (remOut != NULL) {
        *remOut = rem;
    }
}
#endif

#if FW_VERSION < 151
SceUID sceKernelCreateVTimer(const char *name, void *opt) {
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    s32 ret;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if ((k1IsUserMode() && IS_USER_ADDR(name) == 0) || (k1IsUserMode() && IS_USER_ADDR((u32)opt | ((u32)opt + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidVTimerType, name, k1IsUserMode() ? 0xFF : 0, &uid);
    if (ret != 0) {
        setK1(oldK1);
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    vt->active = 0;
    vt->handler = NULL;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x74, ra, 1, uid->uid);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return uid->uid;
}
#endif

#if FW_VERSION >= 151
#if FW_VERSION < 201
SceUID sceKernelCreateVTimer(const char *name, void *opt) {
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    s32 ret;
    s32 intr;
    u32 attr;
    s32 isUser;
    SceSysmemUidCB *type;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name) || !k1StaBufOk(opt, 4)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    isUser = k1IsUserMode();
    type = g_threadmanInfo.uidVTimerType;
    attr = 0xFF;
    if (isUser == 0) {
        attr = 0;
    }
    ret = sceKernelCreateUID(type, name, attr, &uid);
    if (ret != 0) {
        setK1(oldK1);
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    vt->active = 0;
    vt->handler = NULL;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x74, ra, 1, uid->uid);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return uid->uid;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateVTimer);
#endif
#endif

#if FW_VERSION < 152
s32 sceKernelDeleteVTimer(SceUID id) {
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
    if (sceKernelGetUIDcontrolBlockWithType(id, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x75, ra, 1, id);
    }
    ok = sceKernelDeleteUID(id) == 0;
    thtimerAssert(ok, D_00014F2C, "sceKernelDeleteVTimer", FW_VERSION < 150 ? 0x46E : FW_VERSION < 152 ? 0x47A : 0x492);
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 270
s32 sceKernelDeleteVTimer(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    SceVTimer *vt;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    ok = k1IsUserMode() && !(cb->attr & 0x10);
    if (ok) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x75, ra, 1, vtid);
    }
    cb = uid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0 && vt->handler != NULL) {
        if (timer == g_threadmanInfo.timerCursor) {
            g_threadmanInfo.timerCursor = timer->next;
        }
        timer->next->prev = timer->prev;
        timer->prev->next = timer->next;
        timer->prev = timer;
        timer->next = timer;
        timerUpdate();
    }
    ok = sceKernelDeleteUID(vtid) == 0;
    thtimerAssert(ok, D_00014F2C, "sceKernelDeleteVTimer", FW_VERSION < 150 ? 0x46E : FW_VERSION < 152 ? 0x47A : 0x492);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelDeleteVTimer(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceTimer *timer;
    SceVTimer *vt;
    s32 intr;
    s32 ok;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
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
        g_threadmanInfo.logHandler(0x7D, ra, 1, vtid);
    }
    cb = uid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0 && vt->handler != NULL) {
        if (timer == g_threadmanInfo.timerCursor) {
            g_threadmanInfo.timerCursor = timer->next;
        }
        timer->next->prev = timer->prev;
        timer->prev->next = timer->next;
        timer->prev = timer;
        timer->next = timer;
        timerUpdate();
    }
    ok = sceKernelDeleteUID(vtid) == 0;
    thtimerAssert(ok, D_00014F2C, "sceKernelDeleteVTimer", FW_VERSION < 150 ? 0x46E : FW_VERSION < 152 ? 0x47A : 0x492);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteVTimer);
#endif

#if FW_VERSION < 270
s32 sceKernelGetVTimerBase(SceUID vtid, SceKernelSysClock *base) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)((u32)base | ((u32)base + sizeof(SceKernelSysClock))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        *base = vt->base;
    } else {
        u64ToSysClock(base, 0);
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x76, ra, 3, vtid, base->hi, base->low);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetVTimerBase);
#endif

#if FW_VERSION < 270
s64 sceKernelGetVTimerBaseWide(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    u64 t;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        t = sysClockToU64(&vt->base);
    } else {
        t = 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7D, ra, 2, vtid, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s64 sceKernelGetVTimerBaseWide(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceVTimer *vt;
    u64 t;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    attr = cb->attr & 1;
    if (!k1IsUserMode()) {
        attr = 1;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        t = sysClockToU64(&vt->base);
    } else {
        t = 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x85, ra, 2, vtid, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetVTimerBaseWide);
#endif

#if FW_VERSION < 270
s32 sceKernelGetVTimerTime(SceUID vtid, SceKernelSysClock *time) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)((u32)time | ((u32)time + sizeof(SceKernelSysClock))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        u64ToSysClock(time, func_0000B634() - sysClockToU64(&vt->base));
    } else {
        *time = vt->base;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x77, ra, 3, vtid, time->hi, time->low);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetVTimerTime);
#endif

#if FW_VERSION < 270
s64 sceKernelGetVTimerTimeWide(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    u64 t;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        t = func_0000B634() - sysClockToU64(&vt->base);
    } else {
        t = sysClockToU64(&vt->base);
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7E, ra, 2, vtid, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s64 sceKernelGetVTimerTimeWide(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceVTimer *vt;
    u64 t;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    attr = cb->attr & 1;
    if (!k1IsUserMode()) {
        attr = 1;
    }
    if (attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0) {
        t = func_0000B634() - sysClockToU64(&vt->base);
    } else {
        t = sysClockToU64(&vt->base);
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x86, ra, 2, vtid, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetVTimerTimeWide);
#endif

#if FW_VERSION < 152
s32 sceKernelSetVTimerTime(SceUID vtid, SceKernelSysClock *time) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    SceTimer *tm;
    s64 oldTime;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && (s32)((u32)time | ((u32)time + 8)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x78, ra, 3, vtid, time->hi, time->low);
    }
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    tm = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0) {
        oldTime = func_0000B634() - sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, func_0000B634() - sysClockToU64(time));
        if (__builtin_expect(vt->handler != NULL, 0)) {
            tm->next->prev = tm->prev;
            tm->prev->next = tm->next;
            u64ToSysClock(&tm->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            tm->next = tm;
            tm->prev = tm;
            func_0000B258(tm);
            timerUpdate();
        }
    } else {
        oldTime = sysClockToU64(&vt->base);
        vt->base = *time;
    }
    u64ToSysClock(time, oldTime);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 152
#if FW_VERSION < 201
s32 sceKernelSetVTimerTime(SceUID vtid, SceKernelSysClock *time) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    SceTimer *tm;
    s64 oldTime;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && (s32)((u32)time | ((u32)time + 8)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x78, ra, 3, vtid, time->hi, time->low);
    }
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    tm = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0) {
        oldTime = func_0000B634() - sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, func_0000B634() - sysClockToU64(time));
        if (vt->handler != NULL) {
            if (tm == g_threadmanInfo.timerCursor) {
                g_threadmanInfo.timerCursor = tm->next;
            }
            tm->next->prev = tm->prev;
            tm->prev->next = tm->next;
            u64ToSysClock(&tm->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            tm->next = tm;
            tm->prev = tm;
            func_0000B258(tm);
            timerUpdate();
        }
    } else {
        oldTime = sysClockToU64(&vt->base);
        vt->base = *time;
    }
    u64ToSysClock(time, oldTime);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelSetVTimerTime);
#endif
#endif

#if FW_VERSION < 152
s64 sceKernelSetVTimerTimeWide(SceUID vtid, s64 time) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    SceTimer *timer;
    s64 prev;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return -1;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7F, ra, 2, vtid, (u32)time);
    }
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0) {
        prev = func_0000B634() - sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, func_0000B634() - time);
        if (vt->handler != NULL) {
            timer->next->prev = timer->prev;
            timer->prev->next = timer->next;
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            timer->next = timer;
            timer->prev = timer;
            func_0000B258(timer);
            timerUpdate();
        }
    } else {
        prev = sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, time);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}
#endif

#if FW_VERSION >= 152
#if FW_VERSION < 201
s64 sceKernelSetVTimerTimeWide(SceUID vtid, s64 time) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceVTimer *vt;
    SceTimer *timer;
    s64 prev;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return -1;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    cb = uid;
    prev = -1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return prev;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7F, ra, 2, vtid, (u32)time);
    }
    vt = UID_CB_TO_DATA(uid, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(uid, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0) {
        prev = func_0000B634() - sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, func_0000B634() - time);
        if (vt->handler != NULL) {
            if (timer == g_threadmanInfo.timerCursor) {
                g_threadmanInfo.timerCursor = timer->next;
            }
            timer->next->prev = timer->prev;
            timer->prev->next = timer->next;
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            timer->next = timer;
            timer->prev = timer;
            func_0000B258(timer);
            timerUpdate();
        }
    } else {
        prev = sysClockToU64(&vt->base);
        u64ToSysClock(&vt->base, time);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelSetVTimerTimeWide);
#endif
#endif

#if FW_VERSION < 201
s32 sceKernelStartVTimer(SceUID uid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 prev;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x79, ra, 1, uid);
    }
    cb = tmpUid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    prev = 1;
    if (vt->active == 0) {
        prev = 0;
        vt->active = 1;
        u64ToSysClock(&vt->base, func_0000B634() - sysClockToU64(&vt->base));
        if (vt->handler != NULL) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
            timerUpdate();
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelStartVTimer);
#endif

#if FW_VERSION < 152
s32 sceKernelStopVTimer(SceUID uid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 prev;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7A, ra, 1, uid);
    }
    cb = tmpUid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    prev = 0;
    if (vt->active != 0) {
        prev = 1;
        vt->active = 0;
        u64ToSysClock(&vt->base, func_0000B634() - sysClockToU64(&vt->base));
        if (vt->handler != NULL) {
            SceTimer *next = timer->next;
            next->prev = timer->prev;
            timer->prev->next = next;
            timer->prev = timer;
            timer->next = timer;
            timerUpdate();
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}
#endif

#if FW_VERSION == 152
s32 sceKernelStopVTimer(SceUID uid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 prev;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7A, ra, 1, uid);
    }
    cb = tmpUid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    prev = 0;
    if (vt->active != 0) {
        prev = 1;
        vt->active = 0;
        u64ToSysClock(&vt->base, func_0000B634() - sysClockToU64(&vt->base));
        if (vt->handler != NULL) {
            tmTimerCancel(timer);
            timerUpdate();
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return prev;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelStopVTimer);
#endif

#if FW_VERSION < 150
s32 sceKernelSetVTimerHandler(SceUID uid, SceKernelSysClock *time, u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *), void *common) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    if (k1IsUserMode() && IS_USER_ADDR((u32)time | ((u32)time + sizeof(SceKernelSysClock))) == 0) {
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
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7B, ra, 5, uid, time->hi, time->low, handler, common);
    }
    cb = tmpUid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    vt->handler = handler;
    if (handler != NULL) {
        vt->schedule = *time;
        vt->unk14 = k1IsUserMode() != 0;
        vt->common = common;
        vt->gp = (u32)getGp();
        if (vt->active != 0) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
        }
    }
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;

err_addr:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 152
s32 sceKernelSetVTimerHandler(SceUID uid, SceKernelSysClock *time, u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *), void *common) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    if (!k1StaBufOk(time, sizeof(SceKernelSysClock)) || !k1PtrOk(handler)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (!k1IsUserMode() && IS_USER_ADDR(handler) != 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7B, ra, 5, uid, time->hi, time->low, handler, common);
    }
    cb = tmpUid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    vt->handler = handler;
    if (handler != NULL) {
        vt->schedule = *time;
        vt->unk14 = k1IsUserMode() != 0;
        vt->common = common;
        vt->gp = moduleGp(handler);
        if (vt->gp == 0) {
            vt->gp = (u32)getGp();
        }
        if (vt->active != 0) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
        }
    }
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#elif FW_VERSION < 201
s32 sceKernelSetVTimerHandler(SceUID uid, SceKernelSysClock *time, u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *), void *common) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    if (!k1StaBufOk(time, sizeof(SceKernelSysClock)) || !k1PtrOk(handler)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (!k1IsUserMode() && IS_USER_ADDR(handler) != 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7B, ra, 5, uid, time->hi, time->low, handler, common);
    }
    cb = tmpUid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0 && vt->handler != NULL) {
        tmTimerCancel(timer);
    }
    vt->handler = handler;
    if (handler != NULL) {
        vt->schedule = *time;
        vt->unk14 = k1IsUserMode() != 0;
        vt->common = common;
        vt->gp = moduleGp(handler);
        if (vt->gp == 0) {
            vt->gp = (u32)getGp();
        }
        if (vt->active != 0) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
        }
    }
    if (vt->active != 0) {
        timerUpdate();
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelSetVTimerHandler);
#endif
#endif

#if FW_VERSION < 152
s32 sceKernelSetVTimerHandlerWide(SceUID uid, u64 time, u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *), void *common) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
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
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x80, ra, 4, uid, (u32)time, handler, common);
    }
    cb = tmpUid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    vt->handler = handler;
    if (handler != NULL) {
        u64ToSysClock(&vt->schedule, time);
        vt->unk14 = k1IsUserMode() != 0;
        vt->common = common;
        vt->gp = (u32)getGp();
        if (vt->active != 0) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
        }
    }
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceKernelSetVTimerHandlerWide(SceUID uid, u64 time, u32 (*handler)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *), void *common) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    SceTimer *timer;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == uid) {
        setK1(oldK1);
        return 0x800201BF;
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
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x80, ra, 4, uid, (u32)time, handler, common);
    }
    cb = tmpUid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    if (vt->active != 0 && vt->handler != NULL) {
        tmTimerCancel(timer);
    }
    vt->handler = handler;
    if (handler != NULL) {
        u64ToSysClock(&vt->schedule, time);
        vt->unk14 = k1IsUserMode() != 0;
        vt->common = common;
        vt->gp = (u32)getGp();
        if (vt->active != 0) {
            u64ToSysClock(&timer->time, sysClockToU64(&vt->schedule) + sysClockToU64(&vt->base));
            func_0000B258(timer);
        }
    }
    if (vt->active != 0) {
        timerUpdate();
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelSetVTimerHandlerWide);
#endif

#if FW_VERSION < 152
s32 sceKernelCancelVTimerHandler(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    SceVTimer *vt;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == vtid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7C, ra, 1, vtid);
    }
    cb = uid;
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer->next->prev = timer->prev;
    timer->prev->next = timer->next;
    timer->prev = timer;
    timer->next = timer;
    vt->handler = NULL;
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 270
s32 sceKernelCancelVTimerHandler(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceTimer *timer;
    SceVTimer *vt;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == vtid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x7C, ra, 1, vtid);
    }
    cb = uid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0 && vt->handler != NULL) {
        if (timer == g_threadmanInfo.timerCursor) {
            g_threadmanInfo.timerCursor = timer->next;
        }
        timer->next->prev = timer->prev;
        timer->prev->next = timer->next;
        timer->prev = timer;
        timer->next = timer;
        timerUpdate();
    }
    vt->handler = NULL;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelCancelVTimerHandler(SceUID vtid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceTimer *timer;
    SceVTimer *vt;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.unk440 == vtid) {
        setK1(oldK1);
        return 0x800201BF;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(vtid, g_threadmanInfo.uidVTimerType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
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
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x84, ra, 1, vtid);
    }
    cb = uid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (vt->active != 0 && vt->handler != NULL) {
        if (timer == g_threadmanInfo.timerCursor) {
            g_threadmanInfo.timerCursor = timer->next;
        }
        timer->next->prev = timer->prev;
        timer->prev->next = timer->next;
        timer->prev = timer;
        timer->next = timer;
        timerUpdate();
    }
    vt->handler = NULL;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCancelVTimerHandler);
#endif

#if FW_VERSION < 201
s32 sceKernelReferVTimerStatus(SceUID uid, SceKernelVTimerInfo *info) {
    SceKernelVTimerInfo *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *tmpUid;
    SceVTimer *vt;
    u32 size;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelVTimerInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidVTimerType, &tmpUid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201BE;
    }
    cb = tmpUid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x81, ra, 2, uid, info);
    }
    cb = tmpUid;
    vt = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    tmp = (SceKernelVTimerInfo *)&g_threadmanInfo.tmpInfo;
    memset(tmp, 0, sizeof(SceKernelVTimerInfo));
    tmp->size = sizeof(SceKernelVTimerInfo);
    if (cb->name != NULL) {
        strncpy(tmp->name, cb->name, 31);
    }
    tmp->active = vt->active;
    if (vt->active != 0) {
        tmp->base = vt->base;
        u64ToSysClock(&tmp->current, func_0000B634() - sysClockToU64(&vt->base));
    } else {
        u64ToSysClock(&((SceKernelVTimerInfo *)&g_threadmanInfo.tmpInfo)->base, 0);
        tmp->current = vt->base;
    }
    tmp->schedule = vt->schedule;
    tmp->handler = vt->handler;
    tmp->common = vt->common;
    size = info->size;
    if (((SceKernelVTimerInfo *)&g_threadmanInfo.tmpInfo)->size < size) {
        size = ((SceKernelVTimerInfo *)&g_threadmanInfo.tmpInfo)->size;
    }
    memcpy(info, &g_threadmanInfo.tmpInfo, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferVTimerStatus);
#endif

#if FW_VERSION >= 150
s32 _sceKernelReturnFromTimerHandler(void) {
    return 0;
}

s64 sceKernelUSec2SysClockWide(u32 arg0) {
    return (s64) arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelSysClock2USec(SceKernelSysClock *clock, u32 *sec, u32 *usec) {
    u32 q;
    u32 oldK1 = shiftK1();

    if ((k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)sec | ((u32)sec + 4)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)usec | ((u32)usec + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sec == NULL) {
        *usec = clock->low;
    } else {
        sysClockDivMod(&q, clock, 1000000, usec);
        *sec = q;
    }
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelSysClock2USec);
#endif

#if FW_VERSION == 150
s32 sceKernelSysClock2USecWide(u64 clock, u32 *low, u32 *high) {
    SceKernelSysClock tmp;
    u32 oldK1 = shiftK1Noreorder();

    if ((k1IsUserMode() && IS_USER_ADDR((u32)low | ((u32)low + 4)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)high | ((u32)high + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (low == NULL) {
        *high = (u32)clock;
    } else {
        u64ToSysClock(&tmp, clock);
        sysClockDivMod(&tmp, &tmp, 1000000, high);
        *low = tmp.low;
    }
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 151
s32 sceKernelSysClock2USecWide(u64 clock, u32 *low, u32 *high) {
    SceKernelSysClock tmp;
    u32 oldK1 = shiftK1Noreorder();

    if ((k1IsUserMode() && IS_USER_ADDR((u32)low | ((u32)low + 4)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)high | ((u32)high + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (low == NULL) {
        *high = (u32)clock;
    } else {
        u64ToSysClock(&tmp, clock);
        sysClockDivMod(&tmp, &tmp, 1000000, high);
        *low = tmp.low;
    }
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceKernelSysClock2USecWide(u64 clock, u32 *low, u32 *high) {
    SceKernelSysClock tmp;
    u32 oldK1 = shiftK1Noreorder();

    if ((k1IsUserMode() && IS_USER_ADDR((u32)low | ((u32)low + 4)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)high | ((u32)high + 4)) == 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (low == NULL) {
        *high = (u32)clock;
    } else {
        u64ToSysClock(&tmp, clock);
        sysClockDivMod(&tmp, &tmp, 1000000, high);
        *low = tmp.low;
    }
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelSysClock2USecWide);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelGetSystemTime(SceKernelSysClock *clock) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    u64ToSysClock(clock, func_0000B634());
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x69, ra, 2, clock->hi, clock->low);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetSystemTime);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s64 sceKernelGetSystemTimeWide(void) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();
    s64 t = func_0000B634();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x6A, ra, 1, (u32)t);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return t;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetSystemTimeWide);
#endif

#if FW_VERSION >= 150
u32 sceKernelGetSystemTimeLow(void) {
    return *(volatile u32 *)0xBC600000;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000B7F4(SceKernelSysClock *clock, u32 usec) {
    u64ToSysClock(clock, func_0000B634() + usec);
}

void func_0000B84C(SceKernelSysClock *out, SceKernelSysClock *in) {
    u64ToSysClock(out, func_0000B634() + sysClockToU64(in));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
SceUID sceKernelSetAlarm(u32 clock, void *handler, void *common) {
    SceUID ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (handler == NULL || (k1IsUserMode() && (s32)handler < 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = setAlarm(clock, handler, common);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x70, ra, 4, clock, handler, common, ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelSetAlarm);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
SceUID sceKernelSetSysClockAlarm(SceKernelSysClock *clock, void *handler, void *common) {
    SceUID ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (handler == NULL || (k1IsUserMode() && IS_USER_ADDR((u32)clock | ((u32)clock + sizeof(SceKernelSysClock))) == 0)
        || (k1IsUserMode() && (s32)handler < 0)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    ret = setAlarm(sysClockToU64(clock), handler, common);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x71, ra, 5, clock->hi, clock->low, handler, common, ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelSetSysClockAlarm);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
/* a delay UID from the free list, or a new one */
static inline SceSysmemUidCB *allocDelay(void) {
    SceThread *uid; /* the UID block, typed like the queue links (shown by the store order) */
    SceThread *node;

    if (g_threadmanInfo.unk5B8 > 0) {
        node = g_threadmanInfo.unk5C4.next;
        g_threadmanInfo.unk5B8--;
        node->next->prev = node->prev;
        node->prev->next = node->next;
        uid = (SceThread *)UID_DATA_TO_CB(node, g_threadmanInfo.uidTimerType);
    } else if (sceKernelCreateUID(g_threadmanInfo.uidDelayType, D_0001679C, 0, (SceSysmemUidCB **)&uid) != 0) {
        return NULL;
    }
    return (SceSysmemUidCB *)uid;
}

s32 func_0000BDC8(u32 *clock, void *handler, void *arg) {
    SceSysmemUidCB *cb;
    u32 *timer;
    void **delay;
    u64 t = ((u64)clock[1] << 32) + clock[0];

    if ((s64)(t - func_0000B634()) < 0) {
        return 0x800201A8;
    }
    cb = allocDelay();
    if (cb == NULL) {
        return 0x80020190;
    }
    delay = UID_CB_TO_DATA(cb, g_threadmanInfo.uidDelayType, void *);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, u32);
    timer[2] = clock[0];
    timer[3] = clock[1];
    delay[0] = handler;
    delay[1] = arg;
    func_0000B258(timer);
    timerUpdate();
    return cb->uid;
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_0000BDC8);
#endif
#endif

#if FW_VERSION == 150
s32 func_0000BEBC(SceUID uid, s32 remaining_i) {
    SceSysmemUidCB *cb;
    SceTimer *timer;
    SceKernelSysClock tmp;

    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidDelayType, &cb) != 0) {
        return -1;
    }
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (remaining_i == 0)
        goto unlink;
    {
        u64 now = func_0000B634();
        s64 diff = (s64)(((u64)timer->time.hi << 32) + timer->time.low) - (s64)now;
        if (diff < 0) {
            diff = 0;
        }
        u64ToSysClock(&tmp, diff);
        sceKernelSysClock2USec(&tmp, NULL, (u32 *)remaining_i);
    }
unlink:
    {
        SceTimer *next = timer->next;
        next->prev = timer->prev;
        timer->prev->next = next;
        timer->prev = timer;
        timer->next = timer;
    }
    func_0000C048(cb);
    timerUpdate();
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_0000BEBC(SceUID uid, s32 remaining_i) {
    SceSysmemUidCB *cb;
    SceTimer *timer;
    SceKernelSysClock tmp;

    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidDelayType, &cb) != 0) {
        return -1;
    }
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (remaining_i == 0)
        goto unlink;
    {
        u64 now = func_0000B634();
        s64 diff = (s64)(((u64)timer->time.hi << 32) + timer->time.low) - (s64)now;
        if (diff < 0) {
            diff = 0;
        }
        u64ToSysClock(&tmp, diff);
        sceKernelSysClock2USec(&tmp, NULL, (u32 *)remaining_i);
    }
unlink:
    {
        SceTimer *next = timer->next;
        next->prev = timer->prev;
        timer->prev->next = next;
        timer->prev = timer;
        timer->next = timer;
    }
    func_0000C048(cb);
    timerUpdate();
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0000BEBC(SceUID uid, s32 remaining_i) {
    SceSysmemUidCB *cb;
    SceTimer *timer;
    SceKernelSysClock tmp;

    if (sceKernelGetUIDcontrolBlockWithType(uid, g_threadmanInfo.uidDelayType, &cb) != 0) {
        return -1;
    }
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    if (remaining_i == 0)
        goto unlink;
    {
        u64 now = func_0000B634();
        s64 diff = (s64)(((u64)timer->time.hi << 32) + timer->time.low) - (s64)now;
        if (diff < 0) {
            diff = 0;
        }
        u64ToSysClock(&tmp, diff);
        sceKernelSysClock2USec(&tmp, NULL, (u32 *)remaining_i);
    }
unlink:
    tmTimerCancel(timer);
    func_0000C048(cb);
    timerUpdate();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000BEBC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_00015518);

INCLUDE_RODATA("nonmatchings/threadman", D_00015530);

INCLUDE_RODATA("nonmatchings/threadman", D_00015548);

INCLUDE_RODATA("nonmatchings/threadman", D_00015560);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000D820);
#endif

#if FW_VERSION == 150
s32 func_0000DBF8(void) {
    s32 ok;

    ok = sceKernelCreateUIDtype("Timer", 0x14, D_00015DD0, NULL, &g_threadmanInfo.uidTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x762);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Delay", 0x30, D_00015D88, NULL, &g_threadmanInfo.uidDelayType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x764);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Alarm", 0x30, D_00015DA0, NULL, &g_threadmanInfo.uidAlarmType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x765);
    ok = sceKernelCreateUIDtypeInherit("Timer", "VTimer", 0x30, D_00015DB8, NULL, &g_threadmanInfo.uidVTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x766);
    return 0;
}
#endif

#if FW_VERSION == 151
s32 func_0000DBF8(void) {
    s32 ok;

    ok = sceKernelCreateUIDtype("Timer", 0x14, D_00015D40, NULL, &g_threadmanInfo.uidTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x762);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Delay", 0x30, D_00015CF8, NULL, &g_threadmanInfo.uidDelayType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x764);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Alarm", 0x30, D_00015D10, NULL, &g_threadmanInfo.uidAlarmType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x765);
    ok = sceKernelCreateUIDtypeInherit("Timer", "VTimer", 0x30, D_00015D28, NULL, &g_threadmanInfo.uidVTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x766);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0000DBF8(void) {
    s32 ok;

    ok = sceKernelCreateUIDtype("Timer", 0x14, D_00015ED0, NULL, &g_threadmanInfo.uidTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x780);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Delay", 0x30, D_00015E88, NULL, &g_threadmanInfo.uidDelayType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x782);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Alarm", 0x30, D_00015EA0, NULL, &g_threadmanInfo.uidAlarmType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x783);
    ok = sceKernelCreateUIDtypeInherit("Timer", "VTimer", 0x30, D_00015EB8, NULL, &g_threadmanInfo.uidVTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x784);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000DDB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000AA0C(void) {
    s32 diff;
    D_00015510 = *(volatile u32 *)0xBC600000;
    sceKernelDisableIntr(g_threadmanInfo.unk6E8);
    diff = g_threadmanInfo.nextTimerEvent.low - D_00015510;
    if (diff == 0 || (u32)diff > 0xF0000000) {
        D_00015510 = g_threadmanInfo.nextTimerEvent.low - 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000AA0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 func_0000AA80(void) {
    *(volatile u32 *)0xBC60000C = 1;
    *(volatile u32 *)0xBC600008 = 0x30;
    *(volatile u32 *)0xBC600010 = 0;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600000 = D_00015510;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600004 = g_threadmanInfo.nextTimerEvent.low;
    __asm__ __volatile__("sync");
    __asm__ __volatile__("sync");
    sceKernelEnableIntr(g_threadmanInfo.unk6E8);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 func_0000AA80(void) {
    *(volatile u32 *)0xBC60000C = 1;
    *(volatile u32 *)0xBC600008 = 0x30;
    *(volatile u32 *)0xBC600010 = 0;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600000 = D_00016D00;
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC600004 = g_threadmanInfo.nextTimerEvent.low;
    __asm__ __volatile__("sync");
    __asm__ __volatile__("sync");
    sceKernelEnableIntr(g_threadmanInfo.unk6E8);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sysClockDivMod(SceKernelSysClock *out, SceKernelSysClock *clock, u32 div, u32 *remOut) {
    u32 low;
    u32 quot;
    u32 quotHi;
    u32 rem;
    u32 t;
    s32 i;

    rem = clock->hi;
    low = clock->low;
    quotHi = 0;
    DIVU(rem, div);
    MFHI(rem);
    MFLO(quot);
    for (i = 3; i >= 0; i--) {
        rem = (rem << 8) | (low >> 24);
        low <<= 8;
        DIVU(rem, div);
        quotHi = (quotHi << 8) | (quot >> 24);
        quot <<= 8;
        MFHI(rem);
        MFLO(t);
        quot += t;
    }
    if (out != NULL) {
        out->hi = quotHi;
        out->low = quot;
    }
    if (remOut != NULL) {
        *remOut = rem;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sysClockDivMod);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 func_0000DF4C(SceSysmemUidCB *cb, s32 intr) {
    SceVTimer *vtimer;
    SceKernelSysClock diff;
    u32 oldGp;
    u32 ret;

    vtimer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidVTimerType, SceVTimer);
    g_threadmanInfo.unk440 = cb->uid;
    u64ToSysClock(&diff, func_0000B634() - sysClockToU64(&vtimer->base));
    oldGp = tmSwapGp(vtimer->gp);
    if (vtimer->unk14 == 0) {
        sceKernelCpuResumeIntr(intr);
        ret = ((u32 (*)(SceUID, SceKernelSysClock *, SceKernelSysClock *, void *))vtimer->handler)(cb->uid, &vtimer->schedule, &diff, vtimer->common);
        sceKernelCpuSuspendIntr();
    } else {
        SceKernelSysClock *ustack = (SceKernelSysClock *)sceKernelGetUserIntrStack();
        ustack -= 2;
        ustack[0] = vtimer->schedule;
        ustack[1] = diff;
        ret = sceKernelCallUserIntrHandler(cb->uid, ustack, ustack + 1, vtimer->common, vtimer->handler, ustack);
    }
    tmRestoreGp(oldGp);
    g_threadmanInfo.unk440 = 0;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000DF4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
SceUID setAlarm(u64 clock, void *handler, void *common) {
    SceSysmemUidCB *cb;
    SceTimer *timer;
    SceAlarm *alarm;
    s32 ret;
    s32 intr;

    if (!k1IsUserMode()) {
        s32 u = IS_USER_ADDR(handler);
        if (u)
            return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelCreateUID(g_threadmanInfo.uidAlarmType, "SceThreadmanAlarm", k1IsUserMode() ? 0xFF : 0, &cb);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    alarm = UID_CB_TO_DATA(cb, g_threadmanInfo.uidAlarmType, SceAlarm);
    timer = UID_CB_TO_DATA(cb, g_threadmanInfo.uidTimerType, SceTimer);
    u64ToSysClock(&timer->time, clock + func_0000B634());
    alarm->unk0 = k1IsUserMode() != 0;
    alarm->handler = handler;
    alarm->common = common;
    alarm->gp = moduleGp(handler);
    if (alarm->gp == 0) {
        alarm->gp = (u32)getGp();
    }
    func_0000B258(timer);
    timerUpdate();
    sceKernelCpuResumeIntr(intr);
    return cb->uid;
}
#else
INCLUDE_ASM("nonmatchings/threadman", setAlarm);
#endif
#endif

#if FW_VERSION < 282
s32 func_0000DDDC(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000DE04(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

s32 func_0000DE24(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000DE4C(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

s32 func_0000DE6C(SceSysmemUidCB *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->uid;
}

s32 func_0000DE94(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION >= 282
void func_0000E61C(SceKernelSysClock *clock, u32 usec) {
    u64ToSysClock(clock, func_0000C46C() + usec);
}
#endif

#if FW_VERSION < 150
s32 func_0000E674(SceSysmemUidCB *arg0, void * arg1) {
    void *temp_v1;

    sceKernelCallUIDObjCommonFunction();
    SceTimer *t = UID_CB_TO_DATA(arg0, (SceSysmemUidCB *)arg1, SceTimer);
    t->unk10 = 0;
    t->prev = t;
    t->next = t;
    return arg0->uid;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000E674);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0000E674(SceSysmemUidCB *arg0, void * arg1) {
    void *temp_a0;

    sceKernelCallUIDObjCommonFunction();
    SceTimer *t = UID_CB_TO_DATA(arg0, (SceSysmemUidCB *)arg1, SceTimer);
    t->unk10 = 0;
    t->prev = t;
    t->next = t;
    return arg0->uid;
}
#endif

#if FW_VERSION < 152
s32 func_0000DF00(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    SceThreadQueue *link = UID_CB_TO_DATA(cb, type, SceThreadQueue);
    SceThread *next = link->next;

    next->prev = link->prev;
    link->prev->next = next;
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_0000DF00(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000DF3C(void) {
    s32 ok;

    ok = sceKernelCreateUIDtype("Timer", 0x14, D_000154E0, NULL, &g_threadmanInfo.uidTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x752);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Delay", 0x30, D_00015498, NULL, &g_threadmanInfo.uidDelayType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x754);
    ok = sceKernelCreateUIDtypeInherit("Timer", "Alarm", 0x30, D_000154B0, NULL, &g_threadmanInfo.uidAlarmType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x755);
    ok = sceKernelCreateUIDtypeInherit("Timer", "VTimer", 0x30, D_000154C8, NULL, &g_threadmanInfo.uidVTimerType) == 0;
    thtimerAssert(ok, D_00014F2C, "initAlarm", 0x756);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelSetAlarm);

INCLUDE_ASM("nonmatchings/threadman", sceKernelSetSysClockAlarm);

INCLUDE_ASM("nonmatchings/threadman", func_0000E8AC);

INCLUDE_ASM("nonmatchings/threadman", func_0000EA04);

INCLUDE_RODATA("nonmatchings/threadman", D_000167C8);

INCLUDE_RODATA("nonmatchings/threadman", D_000167E0);

INCLUDE_RODATA("nonmatchings/threadman", D_000167F8);

INCLUDE_RODATA("nonmatchings/threadman", D_00016810);

INCLUDE_ASM("nonmatchings/threadman", func_0000EB1C);

INCLUDE_ASM("nonmatchings/threadman", func_0000EBE0);

INCLUDE_ASM("nonmatchings/threadman", func_0000EBF8);

INCLUDE_ASM("nonmatchings/threadman", func_0000EC6C);

INCLUDE_ASM("nonmatchings/threadman", sysClockDivMod);

INCLUDE_ASM("nonmatchings/threadman", func_0000ED7C);

INCLUDE_ASM("nonmatchings/threadman", func_0000EE74);

INCLUDE_ASM("nonmatchings/threadman", setAlarm);

s32 func_0000F140(struct Unk_func_0000F140_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}

s32 func_0000F168(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

s32 func_0000F188(struct Unk_func_0000F188_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}

s32 func_0000F1B0(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}

s32 func_0000F1D0(struct Unk_func_0000F1D0_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_0000F288);
#endif

#if FW_VERSION == 282
s32 func_0000F1F8(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000F218(struct Unk_func_0000F218_0 *arg0, struct Unk_func_0000F218_1 *arg1) {
    struct Unk_func_0000F218_temp_a0 *temp_a0;

    sceKernelCallUIDObjCommonFunction();
    temp_a0 = (u8 *)arg0 + (arg1->unk15 * 4);
    temp_a0->unk10 = 0;
    temp_a0->unk4 = temp_a0;
    temp_a0->unk0 = temp_a0;
    return arg0->unkC;
}

s32 func_0000F264(void) {
    sceKernelCallUIDObjCommonFunction();
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceKernelAllocateKTLS(s32 size, void (*destructor)(void *block, void *arg), void *arg)
{
    void *ra = getRa();
    u32 oldK1;
    s32 intr;
    s32 i;

    if (sceKernelIsIntrContext())
        return 0x80020064;
    oldK1 = shiftK1();
    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 16; i++) {
        SceKTLSSlot *slot = &g_threadmanInfo.ktls[i];
        if (slot->used == 0) {
            slot->used = 1;
            slot->size = size;
            slot->destructor = destructor;
            slot->arg = arg;
            slot->count = 0;
            if (g_threadmanInfo.logHandler != NULL)
                g_threadmanInfo.logHandler(0x8C, ra, 4, size, destructor, arg, i);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return i;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x800201C1;
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 201
s32 sceKernelAllocateKTLS(s32 size, void (*destructor)(void *block, void *arg), void *arg)
{
    void *ra = getRa();
    u32 oldK1;
    s32 intr;
    s32 i;

    if (sceKernelIsIntrContext())
        return 0x80020064;
    oldK1 = shiftK1();
    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 16; i++) {
        SceKTLSSlot *slot = &g_threadmanInfo.ktls[i];
        if (slot->used == 0) {
            slot->count = 0;
            slot->size = size;
            slot->destructor = destructor;
            slot->arg = arg;

            slot->gp = moduleGp(destructor);
            if (slot->gp == 0) {
                slot->gp = (u32)getGp();
            }
            slot->used = 1;
            if (g_threadmanInfo.logHandler != NULL)
                g_threadmanInfo.logHandler(0x8C, ra, 4, size, destructor, arg, i);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return i;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0x800201C1;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelAllocateKTLS);
#endif
#endif

#if FW_VERSION < 270
s32 sceKernelFreeKTLS(s32 id)
{
    void *ra = getRa();
    u32 oldK1;
    s32 intr;
    SceKTLSSlot *slot;

    if (sceKernelIsIntrContext())
        return 0x80020064;
    if ((u32)id >= 16)
        return 0x800201C0;
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x8D, ra, 1, id);
    slot = &g_threadmanInfo.ktls[id];
    if (slot->used == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201C0;
    }
    if (slot->count != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201C2;
    }
    slot->used = 0;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/threadman", sceKernelFreeKTLS);
#endif

#if FW_VERSION < 201
s32 sceKernelGetThreadKTLS(s32 id, SceUID thid, s32 mode) {
    SceSysmemUidCB *cb;
    SceThread *thread;
    SceKTLSSlot *slot;
    void *ptr;
    s32 intr;
    u32 oldK1;
    void *ra = getRa();

    if (__builtin_expect(sceKernelIsIntrContext(), 0)) {
        return 0;
    }
    if (__builtin_expect((u32)id >= 16U, 0)) {
        return 0;
    }
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0) {
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &cb) != 0) {
        goto err;
    }
    slot = &g_threadmanInfo.ktls[id];
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (__builtin_expect(slot->used == 0, 0)) {
        goto err;
    }
    ptr = thread->ktls[id];
    if (ptr != NULL) {
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x8F, ra, 4, id, thid, mode, ptr);
        }
    } else if (mode != 0) {
        ptr = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, slot->size);
        if (g_threadmanInfo.logHandler != NULL) {
            g_threadmanInfo.logHandler(0x8F, ra, 4, id, thid, mode, ptr);
        }
        if (ptr == NULL) {
            goto err;
        }
        memset(ptr, 0, slot->size);
        thread->ktls[id] = ptr;
        slot->count++;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return (s32)ptr;
err:
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadKTLS);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 func_0000E7A8(SceThread *thread) {
    s32 pending = 0;
    s32 i;
    s32 intr;

    for (i = 0; i < 16; i++) {
        void *block = thread->ktls[i];
        SceKTLSSlot *slot;
        if (block == NULL)
            continue;
        slot = &g_threadmanInfo.ktls[i];
        if (slot->destructor != NULL) {
            u32 gp;

            if (thread != g_threadmanInfo.currentThread) {
                pending = 1;
                continue;
            }
            gp = tmSwapGp(slot->gp);
            slot->destructor(block, slot->arg);
            tmRestoreGp(gp);
        }
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, block);
        intr = sceKernelCpuSuspendIntr();
        thread->ktls[i] = NULL;
        slot->count--;
        sceKernelCpuResumeIntr(intr);
    }
    return pending;
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_0000E7A8);
#endif
#endif

#if FW_VERSION < 282
void sceKernelGetKTLS(s32 arg0) {
    sceKernelGetThreadKTLS(arg0, 0, 1);
}
#endif

#if FW_VERSION < 150
s32 func_0000E524(SceThread *thread)
{
    s32 pending = 0;
    s32 i;
    s32 intr;

    for (i = 0; i < 16; i++) {
        void *block = thread->ktls[i];
        SceKTLSSlot *slot;
        if (block == NULL)
            continue;
        slot = &g_threadmanInfo.ktls[i];
        if (slot->destructor != NULL) {
            if (thread != g_threadmanInfo.currentThread) {
                pending = 1;
                continue;
            }
            slot->destructor(block, slot->arg);
        }
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, block);
        intr = sceKernelCpuSuspendIntr();
        thread->ktls[i] = NULL;
        slot->count--;
        sceKernelCpuResumeIntr(intr);
    }
    return pending;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0000F698);

void sceKernelGetKTLS(s32 arg0) {
    sceKernelGetThreadKTLS(arg0, 0, 1);
}
#endif

#if FW_VERSION < 150
extern const char D_00016930[]; /* "stack:SceThreadmanIdle" */
extern const char D_00015064[]; /* "SceThreadmanCleaner" */
extern const char D_00015078[]; /* "stack:SceThreadmanCleaner" */
extern const char D_00015094[]; /* "SceThreadmanInit" */
extern const char D_000150A8[]; /* "SceThreadmanSysStat" */
extern const char D_000150C8[]; /* "ThreadManInit" */
extern const char D_000150D8[]; /* "CPU Profiler enabled: " */
extern const char D_000150F0[]; /* "Thread Mode\n" */
extern const char D_00015100[]; /* "Global Mode\n" */
void func_0000EE28(void);
void func_0000EE3C(void);
void _sceKernelExitThread(void);
void threadReturnStub(void);

/* ThreadManInit: creates the uid types, the idle and cleaner threads and turns the boot context into
   the "SceThreadmanInit" thread */
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
#define TM_BOOT_LINE_OFF 0
#else
#define TM_BOOT_LINE_OFF 1
#endif
s32 module_bootstart(void) {
    SceHeapAllocOpt opt;
    SceSysmemUidCB *uid;
    s32 mpid;
    SceUID blockId;
    SceThread *idle;
    SceThread *cleaner;
    SceThread *thread;
    s32 intr;
    s32 ok;
    s32 i;
    u32 sp;
    u32 gp;

    intr = sceKernelCpuSuspendIntr();
    gp = (u32)getGp();
    sp = getSp();
    memset(&g_threadmanInfo, 0, sizeof(g_threadmanInfo));
    g_threadmanInfo.unk6E4 = getCpuId();
    func_000006A8();
    func_00013C88();
    func_00002614();
    func_000048B0();
    func_000059D4();
    func_000068C0();
    func_000089F0();
    func_00009918();
    func_0000A968();
    func_0000DF3C();
    tmInitQueue(&g_threadmanInfo.sleepingThreads);
    tmInitQueue(&g_threadmanInfo.delayedThreads);
    tmInitQueue(&g_threadmanInfo.suspendedThreads);
    tmInitQueue(&g_threadmanInfo.unk5F4);
    tmInitQueue(&g_threadmanInfo.dormantThreads);
    for (i = 0; i < 128; i++) {
        tmInitQueue(&g_threadmanInfo.readyQueue[i]);
    }
    tmInitQueue(&g_threadmanInfo.unk5CC);
    g_threadmanInfo.deferredDelete.next = NULL;
    g_threadmanInfo.deferredDelete.count = 0;
    g_threadmanInfo.vfpuContext = NULL;
    g_threadmanInfo.vfpuKernelMode = -1;
    g_threadmanInfo.profilerMode = 0;
    if (sceKernelDipsw(0x17) != 0) {
        Kprintf(D_000150D8);
        if (sceKernelDipsw(0x16) != 0) {
            *(volatile u32 *)0xBC000030 |= 0x100;
            g_threadmanInfo.profilerMode = 1;
            Kprintf(D_000150F0);
        } else {
            *(volatile u32 *)0xBC000030 |= 0x300;
            g_threadmanInfo.profilerMode = 2;
            Kprintf(D_00015100);
        }
    }
    g_threadmanInfo.heapId = sceKernelCreateHeap(1, 0x800, 1, "SceThreadmanHeap");
    threadmanAssert(g_threadmanInfo.heapId > 0, D_000150BC, D_000150C8, 0x93 + TM_BOOT_LINE_OFF);
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, "SceThreadmanIdle", 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0x97 + TM_BOOT_LINE_OFF);
    idle = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    idle->uid = uid->uid;
    idle->stackSize = 0x800;
    blockId = sceKernelAllocPartitionMemory(1, D_00016930, 1, 0x800, NULL);
    threadmanAssert(blockId > 0, D_000150BC, D_000150C8, 0x9B + TM_BOOT_LINE_OFF);
    idle->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)idle->stack = idle->uid;
    idle->initPriority = 0x7F;
    idle->currentPriority = 0x7F;
    idle->entry = func_0000EE28;
    idle->status = THREAD_READY;
    idle->attr = 0;
    idle->initAttr = 0;
    idle->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
    idle->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_00010CFC((u32 *)idle->context);
    idle->context->type = 4;
    idle->context->gpr[30 - 1] = idle->context->gpr[29 - 1] = (u32)idle->stack + idle->stackSize;
    idle->context->gpr[31 - 1] = (u32)threadReturnStub;
    idle->context->gpr[28 - 1] = idle->gpReg;
    idle->context->status = 0x20000003;
    idle->context->epc = (u32)idle->entry;
    g_threadmanInfo.idleThread = idle;
    func_0000F034(idle);
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, D_00015064, 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0xB9 + TM_BOOT_LINE_OFF);
    cleaner = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    cleaner->uid = uid->uid;
    cleaner->stackSize = 0x800;
    blockId = sceKernelAllocPartitionMemory(1, D_00015078, 1, 0x800, NULL);
    threadmanAssert(blockId > 0, D_000150BC, D_000150C8, 0xBD + TM_BOOT_LINE_OFF);
    cleaner->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)cleaner->stack = cleaner->uid;
    cleaner->initPriority = 1;
    cleaner->currentPriority = 1;
    cleaner->attr = 0;
    cleaner->initAttr = 0;
    cleaner->status = THREAD_WAITING;
    cleaner->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
#if FW_VERSION == 100
    cleaner->entry = func_0000EE3C;
#else
    cleaner->entry = func_0000EE44;
#endif
    cleaner->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_00010CFC((u32 *)cleaner->context);
    cleaner->context->type = 4;
    cleaner->context->gpr[30 - 1] = cleaner->context->gpr[29 - 1] = (u32)cleaner->stack + cleaner->stackSize;
    cleaner->context->gpr[31 - 1] = (u32)threadReturnStub;
    cleaner->context->gpr[28 - 1] = cleaner->gpReg;
#if FW_VERSION == 100
    cleaner->context->status = 0x20000002;
#else
    cleaner->context->status = 0x20000003;
#endif
    cleaner->context->epc = (u32)cleaner->entry;
    g_threadmanInfo.cleanerThread = cleaner;
    g_threadmanInfo.unk58C = 0;
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, D_00015094, 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0xDB + TM_BOOT_LINE_OFF);
    thread = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    thread->uid = uid->uid;
    sceKernelQueryMemoryInfo(sp, &mpid, &blockId);
    thread->stackSize = sceKernelQueryBlockSize(sp);
    thread->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)thread->stack = thread->uid;
    thread->currentPriority = 1;
    thread->initPriority = 0x20;
    thread->status = THREAD_RUNNING;
    thread->attr = 0;
    thread->initAttr = 0;
    thread->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
    thread->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_00010CFC((u32 *)thread->context);
    g_threadmanInfo.nextThread = g_threadmanInfo.currentThread = thread;
    setThreadContextPtr(thread->context);
    setKStackTop(0);
    setSyscallFramePtr(&thread->unk100);
    clearK1();
    RegisterContextHooks(func_000008A0, func_0000F570);
    func_0000AB04();
    sceKernelRegisterIntrHandler(0x41, 0, func_0000ED50, NULL, NULL);
    sceKernelEnableIntr(0x41);
    g_threadmanInfo.unk658 = sceKernelQuerySystemCall(_sceKernelExitThread);
    g_threadmanInfo.unk65C = sceKernelQuerySystemCall(_sceKernelReturnFromCallback);
    g_threadmanInfo.systemStatusFlag = sceKernelCreateEventFlag(D_000150A8, 0x200, 0, NULL);
    threadmanAssert(g_threadmanInfo.systemStatusFlag > 0, D_000150BC, D_000150C8, 0x106 + TM_BOOT_LINE_OFF);
    sceKernelSetBootCallbackLevel(func_0000ED30, 3, 0);
    sceKernelCpuResumeIntr(intr);
    sceKernelCpuEnableIntr();
    return 0;
}
#undef TM_BOOT_LINE_OFF
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_00016930[]; /* "stack:SceThreadmanIdle" */
extern const char D_00015064[]; /* "SceThreadmanCleaner" */
extern const char D_00015078[], D_00015094[], D_000150A8[], D_000150C8[], D_000150D8[], D_000150F0[];
extern const char D_00015A14[];
void func_000136E0(void);
void _sceKernelExitThread(void);
void threadReturnStub(void);
void func_0000FFA4(u32 *ctx);
SceThreadContext *func_0000F258(SceThreadContext *ctx);

s32 module_bootstart(void) {
    SceHeapAllocOpt opt;
    SceSysmemUidCB *uid;
    s32 mpid;
    SceUID blockId;
    SceThread *idle;
    SceThread *cleaner;
    SceThread *thread;
    s32 intr;
    s32 ok;
    s32 i;
    u32 sp;
    u32 gp;

    intr = sceKernelCpuSuspendIntr();
    gp = (u32)getGp();
    sp = getSp();
    memset(&g_threadmanInfo, 0, sizeof(g_threadmanInfo));
    g_threadmanInfo.unk6E4 = getCpuId();
    func_00000614();
    func_00012F30();
    func_0000245C();
    func_00004A80();
    func_00005C44();
    func_00006A50();
    func_00008A44();
    func_00009AEC();
    func_0000AB0C();
    func_0000DBF8();
    tmInitQueue(&g_threadmanInfo.sleepingThreads);
    tmInitQueue(&g_threadmanInfo.delayedThreads);
    tmInitQueue(&g_threadmanInfo.suspendedThreads);
    tmInitQueue(&g_threadmanInfo.unk5F4);
    tmInitQueue(&g_threadmanInfo.dormantThreads);
    for (i = 0; i < 128; i++) {
        tmInitQueue(&g_threadmanInfo.readyQueue[i]);
    }
    tmInitQueue(&g_threadmanInfo.unk5CC);
    g_threadmanInfo.deferredDelete.next = NULL;
    g_threadmanInfo.deferredDelete.count = 0;
    g_threadmanInfo.vfpuContext = NULL;
    g_threadmanInfo.vfpuKernelMode = -1;
    g_threadmanInfo.profilerMode = 0;
    if (sceKernelDipsw(0x17) != 0) {
        *(volatile u32 *)0xBC000030 |= 0x300;
        Kprintf(D_000150D8);
        if (sceKernelDipsw(0x16) != 0) {
            g_threadmanInfo.profilerMode = 1;
            Kprintf(D_000150F0);
        } else {
            g_threadmanInfo.profilerMode = 2;
            Kprintf(D_00015A14);
        }
    }
    g_threadmanInfo.heapId = sceKernelCreateHeap(1, 0x800, 1, "SceThreadmanHeap");
    threadmanAssert(g_threadmanInfo.heapId > 0, D_000150BC, D_000150C8, 0x93);
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, "SceThreadmanIdle", 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0x97);
    idle = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    idle->uid = uid->uid;
    idle->stackSize = 0x800;
    blockId = sceKernelAllocPartitionMemory(1, D_00016930, 1, 0x800, NULL);
    threadmanAssert(blockId > 0, D_000150BC, D_000150C8, 0x9B);
    idle->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)idle->stack = idle->uid;
    idle->initPriority = 0x7F;
    idle->currentPriority = 0x7F;
    idle->entry = func_000136E0;
    idle->status = THREAD_READY;
    idle->attr = 0;
    idle->initAttr = 0;
    idle->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
    idle->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_0000FFA4((u32 *)idle->context);
    idle->context->type = 4;
    idle->context->gpr[30 - 1] = idle->context->gpr[29 - 1] = (u32)idle->stack + idle->stackSize;
    idle->context->gpr[31 - 1] = (u32)threadReturnStub;
    idle->context->gpr[28 - 1] = idle->gpReg;
    idle->context->status = 0x20000003;
    idle->context->epc = (u32)idle->entry;
    g_threadmanInfo.idleThread = idle;
    func_0000F034(idle);
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, D_00015064, 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0xB9);
    cleaner = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    cleaner->uid = uid->uid;
    cleaner->stackSize = 0x800;
    blockId = sceKernelAllocPartitionMemory(1, D_00015078, 1, 0x800, NULL);
    threadmanAssert(blockId > 0, D_000150BC, D_000150C8, 0xBD);
    cleaner->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)cleaner->stack = cleaner->uid;
    cleaner->initPriority = 1;
    cleaner->currentPriority = 1;
    cleaner->attr = 0;
    cleaner->initAttr = 0;
    cleaner->status = THREAD_WAITING;
    cleaner->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
    cleaner->entry = func_0000EE44;
    cleaner->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_0000FFA4((u32 *)cleaner->context);
    cleaner->context->type = 4;
    cleaner->context->gpr[30 - 1] = cleaner->context->gpr[29 - 1] = (u32)cleaner->stack + cleaner->stackSize;
    cleaner->context->gpr[31 - 1] = (u32)threadReturnStub;
    cleaner->context->gpr[28 - 1] = cleaner->gpReg;
    cleaner->context->status = 0x20000003;
    cleaner->context->epc = (u32)cleaner->entry;
    g_threadmanInfo.cleanerThread = cleaner;
    g_threadmanInfo.unk58C = 0;
    ok = sceKernelCreateUID(g_threadmanInfo.uidThreadType, D_00015094, 0, &uid) == 0;
    threadmanAssert(ok, D_000150BC, D_000150C8, 0xDB);
    thread = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);
    thread->uid = uid->uid;
    sceKernelQueryMemoryInfo(sp, &mpid, &blockId);
    thread->stackSize = sceKernelQueryBlockSize(sp);
    thread->stack = sceKernelGetBlockHeadAddr(blockId);
    *(SceUID *)thread->stack = thread->uid;
    thread->currentPriority = 1;
    thread->initPriority = 0x20;
    thread->status = THREAD_RUNNING;
    thread->attr = 0;
    thread->initAttr = 0;
    thread->gpReg = gp;
    opt.size = 8;
    opt.align = 0x40;
    thread->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &opt);
    func_0000FFA4((u32 *)thread->context);
    g_threadmanInfo.nextThread = g_threadmanInfo.currentThread = thread;
    setThreadContextPtr(thread->context);
    setKStackTop(0);
    setSyscallFramePtr(&thread->unk100);
    clearK1();
    RegisterContextHooks(func_000008A0, func_0000F258);
    func_0000AB04();
    sceKernelRegisterIntrHandler(0x41, 0, func_0000ED50, NULL, NULL);
    sceKernelEnableIntr(0x41);
    g_threadmanInfo.unk658 = sceKernelQuerySystemCall(_sceKernelExitThread);
    g_threadmanInfo.unk65C = sceKernelQuerySystemCall(_sceKernelReturnFromCallback);
    g_threadmanInfo.systemStatusFlag = sceKernelCreateEventFlag(D_000150A8, 0x200, 0, NULL);
    threadmanAssert(g_threadmanInfo.systemStatusFlag > 0, D_000150BC, D_000150C8, 0x106);
    sceKernelSetBootCallbackLevel(func_000136C0, 3, 0);
    sceKernelCpuResumeIntr(intr);
    sceKernelCpuEnableIntr();
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", module_bootstart);
#endif

#if FW_VERSION < 150
s32 func_0000ED30(void) {
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_0000ED50(void) {
    return -1;
}
#endif

#if FW_VERSION < 150
s32 sceKernelSetThreadmanLogHandler(SceThreadmanLogHandler handler, SceThreadmanInfo **info) {
    g_threadmanInfo.logHandler = handler;
    if (info != NULL) {
        *info = &g_threadmanInfo;
    }
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0000FCC4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/threadman", func_0000EFD8);
#endif

#if FW_VERSION == 100
void func_0000ED74(s32 id, s32 nargs, s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0, NULL, nargs + 1, id, a0, a1, a2, a3);
    }
    sceKernelCpuResumeIntr(intr);
}

INCLUDE_ASM("nonmatchings/threadman", func_0000EE28);

INCLUDE_RODATA("nonmatchings/threadman", D_00016928);

INCLUDE_RODATA("nonmatchings/threadman", D_00016930);

INCLUDE_RODATA("nonmatchings/threadman", D_00015064);

INCLUDE_RODATA("nonmatchings/threadman", D_00015078);

INCLUDE_RODATA("nonmatchings/threadman", D_00015094);

INCLUDE_RODATA("nonmatchings/threadman", D_000150A8);

INCLUDE_RODATA("nonmatchings/threadman", D_000150BC);

INCLUDE_RODATA("nonmatchings/threadman", D_000150C8);

INCLUDE_RODATA("nonmatchings/threadman", D_000150D8);

INCLUDE_RODATA("nonmatchings/threadman", D_000150F0);

INCLUDE_RODATA("nonmatchings/threadman", D_00015100);

void func_0000EE3C(void)
{
    SceDeferredDelete *node;
    SceDeferredDelete *done;
    s32 i;
    s32 ret;

    while (1) {
        node = &g_threadmanInfo.deferredDelete;
        do {
            for (i = 0; i < node->count; i++) {
                ret = sceKernelDeleteUID(node->uids[i]);
                if (ret != 0)
                    Kprintf("cleanerthread: UID 0x%x delete failure (error 0x%x)\n", node->uids[i], ret);
            }
            done = node;
            done->count = 0;
            node = node->next;
            done->next = NULL;
            if (done != &g_threadmanInfo.deferredDelete)
                sceKernelFreeHeapMemory(g_threadmanInfo.heapId, done);
        } while (node != NULL);
        g_threadmanInfo.currentThread->status = 4;
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", deleteUIDDeferred);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000ED74(s32 id, s32 nargs, s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0, NULL, nargs + 1, id, a0, a1, a2, a3);
    }
    sceKernelCpuResumeIntr(intr);
}

INCLUDE_ASM("nonmatchings/threadman", func_0000EE28);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000EE44(void)
{
    SceDeferredDelete *node;
    SceDeferredDelete *done;
    s32 i;
    s32 intr;

    while (1) {
        intr = sceKernelCpuSuspendIntr();
        node = &g_threadmanInfo.deferredDelete;
        do {
            for (i = 0; i < node->count; i++) {
                SceSysmemUidCB *cb;
                if (sceKernelGetUIDcontrolBlockWithType(node->uids[i], g_threadmanInfo.uidThreadType, &cb) == 0) {
                    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
                    func_00012478(th, intr);
                }
                sceKernelDeleteUID(node->uids[i]);
            }
            done = node;
            done->count = 0;
            node = node->next;
            done->next = NULL;
            if (done != &g_threadmanInfo.deferredDelete)
                sceKernelFreeHeapMemory(g_threadmanInfo.heapId, done);
        } while (node != NULL);
        g_threadmanInfo.currentThread->status = 4;
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 deleteUIDDeferred(SceUID uid)
{
    SceDeferredDelete *node = &g_threadmanInfo.deferredDelete;
    s32 i;

    while (node->count >= 8) {
        for (i = 0; i < node->count; i++) {
            if (node->uids[i] == uid)
                return 0x80020198;
        }
        if (node->next == NULL) {
            node->next = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, sizeof(SceDeferredDelete));
            if (node->next == NULL)
                return 0x80020190;
            node->next->next = NULL;
            node->next->count = 0;
        }
        node = node->next;
    }
    for (i = 0; i < node->count; i++) {
        if (node->uids[i] == uid)
            return 0x80020198;
    }
    node->uids[node->count] = uid;
    node->count++;
    g_threadmanInfo.unk58C = 1;
    g_threadmanInfo.nextThread = NULL;
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 282)
void func_0000F034(SceThread *thread) {
    u32 prio = thread->currentPriority;
    SceThread *queue;

    g_threadmanInfo.readyPriorityMask[prio >> 5] |= 1 << (prio & 0x1F);
    queue = (SceThread *)&g_threadmanInfo.readyQueue[prio];
    thread->prev = queue->prev;
    queue->prev = thread;
    thread->next = queue;
    thread->prev->next = thread;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
SceThreadContext *func_0000F258(SceThreadContext *ctx) {
    SceThread *thread;
    u32 sp;

    if (g_threadmanInfo.dispatchDisabled != 0) {
        return ctx;
    }
    thread = g_threadmanInfo.currentThread;
    if (thread->profiler != NULL) {
        thread->profiler->regs = *(SceProfRegs *)0xBC400000;
    }
    if (thread->status != THREAD_KILLED) {
        sp = thread->context->gpr[29 - 1];
        if (*(SceUID *)thread->stack != thread->uid) {
            stackOverflow(thread, 0, sp);
        }
        if ((s32)thread->attr < 0) {
            if (*(SceUID *)thread->kStack != thread->uid) {
                stackOverflow(thread, 1, sp);
            }
            if (thread->context->status & 0x18) {
                if (sp < (u32)thread->stack) {
                    stackOverflow(thread, 0, sp);
                }
            } else if (sp < (u32)thread->kStack) {
                stackOverflow(thread, 1, sp);
            }
        } else if (sp < (u32)thread->stack) {
            stackOverflow(thread, 0, sp);
        }
    }
    if (g_threadmanInfo.nextThread == NULL) {
        func_00013710();
    }
    if (thread != g_threadmanInfo.nextThread) {
        u64 now = func_0000B634();
        u64 clocks = sysClockToU64(&thread->runClocks);

        clocks += now - sysClockToU64(&g_threadmanInfo.lastSwitchTime);
        u64ToSysClock(&g_threadmanInfo.lastSwitchTime, now);
        u64ToSysClock(&thread->runClocks, clocks);
        g_threadmanInfo.threadSwitchCount++;
        (*thread->preemptCount)++;
    } else {
        g_threadmanInfo.unk640++;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        SceThread *next = g_threadmanInfo.nextThread;

        g_threadmanInfo.logHandler(1, NULL, 4, thread->uid, thread->currentPriority, next->uid, next->currentPriority);
    }
    thread = g_threadmanInfo.nextThread;
    g_threadmanInfo.currentThread = thread;
    if (thread->profiler != NULL) {
        *(SceProfRegs *)0xBC400000 = thread->profiler->regs;
        __asm__ __volatile__("sync");
        setProfilerRegs(thread->profiler);
    } else {
        setProfilerRegs(NULL);
    }
    if (thread->context->status & 0x40000000) {
        func_0000F880(thread);
    }
    setThreadContextPtr(thread->context);
    setKStackTop(thread->kStackTop);
    setSyscallFramePtr(&thread->unk100);
    return thread->context;
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_0000F258);
#endif
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_000103C4);

INCLUDE_RODATA("nonmatchings/threadman", D_000169B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000F880(SceThread *thread) {
    u32 mode;

    if (g_threadmanInfo.vfpuContext == thread->vfpuContext) {
        return;
    }
    mode = thread->attr >> 31;
    if (g_threadmanInfo.vfpuKernelMode != mode) {
        func_00000C98();
        if (mode != 0) {
            *(volatile u32 *)0xBC000044 &= ~0x20;
        } else {
            *(volatile u32 *)0xBC000044 |= 0x20;
        }
        __asm__ __volatile__("sync");
        g_threadmanInfo.vfpuKernelMode = mode;
    }
    if (g_threadmanInfo.vfpuContext != NULL) {
        func_00000A74(g_threadmanInfo.vfpuContext);
    }
    g_threadmanInfo.vfpuContext = thread->vfpuContext;
    func_00000B88(g_threadmanInfo.vfpuContext);
    g_threadmanInfo.vfpuSwitchCount++;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/threadman", func_0000F5B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 deleteUIDDeferred(SceUID uid)
{
    SceDeferredDelete *node = &g_threadmanInfo.deferredDelete;
    s32 i;

    while (node->count >= 8) {
        for (i = 0; i < node->count; i++) {
            if (node->uids[i] == uid)
                return 0x80020198;
        }
        if (node->next == NULL) {
            node->next = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, sizeof(SceDeferredDelete));
            if (node->next == NULL)
                return 0x80020190;
            node->next->next = NULL;
            node->next->count = 0;
        }
        node = node->next;
    }
    for (i = 0; i < node->count; i++) {
        if (node->uids[i] == uid)
            return 0x80020198;
    }
    node->uids[node->count] = uid;
    node->count++;
    g_threadmanInfo.unk58C = 1;
    g_threadmanInfo.nextThread = NULL;
    return 0;
}

void func_0000F034(SceThread *thread) {
    u32 prio = thread->currentPriority;
    SceThread *queue;

    g_threadmanInfo.readyPriorityMask[prio >> 5] |= 1 << (prio & 0x1F);
    queue = (SceThread *)&g_threadmanInfo.readyQueue[prio];
    thread->prev = queue->prev;
    queue->prev = thread;
    thread->next = queue;
    thread->prev->next = thread;
}
#endif

#if FW_VERSION < 150
void func_0000F08C(SceThread *thread) {
    u32 prio = thread->currentPriority;
    SceThread *pos = g_threadmanInfo.readyQueue[prio].next;

    thread->prev = pos->prev;
    pos->prev = thread;
    g_threadmanInfo.readyPriorityMask[prio >> 5] |= 1 << (prio & 0x1F);
    thread->next = pos;
    thread->prev->next = thread;
}

void func_0000F0E4(SceThread *thread, u32 prio) {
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

void func_0000F13C(SceThread *thread, s32 intr) {
    SceThread *cur = g_threadmanInfo.currentThread;

    if (thread->currentPriority < cur->currentPriority && g_threadmanInfo.dispatchDisabled == 0) {
        if (intr != 0) {
            cur->status = THREAD_READY;
            func_0000F08C(cur);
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

#if FW_VERSION < 150
s32 func_0000F1EC(void) {
    return firstReadyPriority();
}
#endif

#if FW_VERSION >= 282
s32 func_0000FD6C(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/threadman", func_0000FD74);

INCLUDE_ASM("nonmatchings/threadman", deleteUIDDeferred);

void func_0000FF9C(SceThread *thread) {
    u32 prio = thread->currentPriority;
    SceThread *queue;

    g_threadmanInfo.readyPriorityMask[prio >> 5] |= 1 << (prio & 0x1F);
    queue = (SceThread *)&g_threadmanInfo.readyQueue[prio];
    thread->prev = queue->prev;
    queue->prev = thread;
    thread->next = queue;
    thread->prev->next = thread;
}

INCLUDE_ASM("nonmatchings/threadman", func_0000FFF4);

INCLUDE_ASM("nonmatchings/threadman", func_00010484);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/threadman", D_00016928);

INCLUDE_RODATA("nonmatchings/threadman", D_00016930);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/threadman", D_00015064);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00015078);

INCLUDE_RODATA("nonmatchings/threadman", D_00015094);

INCLUDE_RODATA("nonmatchings/threadman", D_000150A8);

INCLUDE_RODATA("nonmatchings/threadman", D_000150BC);

INCLUDE_RODATA("nonmatchings/threadman", D_000150C8);

INCLUDE_RODATA("nonmatchings/threadman", D_000150D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_00015A14);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/threadman", D_000150F0);

INCLUDE_RODATA("nonmatchings/threadman", D_00015100);
#endif

#if FW_VERSION < 150
s32 func_0000F1EC(void);

/* Picks the thread that runs next; the idle/cleaner thread overrides the ready queues. */
#endif

#if FW_VERSION == 100
void func_0000F234(void) {
    SceThread *cur = g_threadmanInfo.currentThread;
    SceThread *next;
    s32 prio;
    SceThreadQueue *queue;

    g_threadmanInfo.nextThread = cur;
    if (g_threadmanInfo.unk58C != 0) {
        next = g_threadmanInfo.cleanerThread;
        g_threadmanInfo.unk58C = 0;
        next->status = THREAD_RUNNING;
        g_threadmanInfo.nextThread = next;
        if (cur->status == THREAD_RUNNING) {
            cur->status = THREAD_READY;
            func_0000F08C(cur);
        }
    } else if (cur->status != THREAD_RUNNING) {
        prio = func_0000F1EC();
        if (prio < 0x80) {
            queue = &g_threadmanInfo.readyQueue[prio];
            next = queue->next;
            func_0000F0E4(next, prio);
            next->status = THREAD_RUNNING;
            g_threadmanInfo.nextThread = next;
        } else {
            Kprintf("Panic: not found executable Thread\n");
        }
    } else {
        prio = func_0000F1EC();
        if (prio < 0x80) {
            queue = &g_threadmanInfo.readyQueue[prio];
            if (prio < cur->currentPriority) {
                next = queue->next;
                func_0000F0E4(next, prio);
                next->status = THREAD_RUNNING;
                cur->status = THREAD_READY;
                g_threadmanInfo.nextThread = next;
                func_0000F08C(cur);
            }
        } else {
            Kprintf("Panic: not found ready Thread\n");
        }
    }
}

INCLUDE_RODATA("nonmatchings/threadman", D_00016984);
#endif

#if FW_VERSION < 201
extern const char D_00016984[];

typedef struct SceThreadLink {
    struct SceThreadLink *next;
    struct SceThreadLink *prev;
} SceThreadLink;

static inline void tmLinkAddTail(SceThreadLink *head, SceThreadLink *node) {
    node->prev = head->prev;
    node->next = head;
    head->prev = node;
    node->prev->next = node;
}
#endif

#if FW_VERSION == 100
s32 func_0000F378(SceSysmemUidCB *cb) {
    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    s32 i;

    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("thread_is_dead: Thread dispatch is disabled!\n");
    }
    func_000003F0(cb, 0x800201AC);
    func_00001430(th);
    func_0000233C(th);
    func_0000E524(th);
    func_000022E4(th);

    tmLinkAddTail((SceThreadLink *)&g_threadmanInfo.unk5F4, (SceThreadLink *)th);
    th->exitStatus = 0x800201A2;
    th->status = 0x20;
    g_threadmanInfo.nextThread = NULL;

    Kprintf("Thread \"%s\" (thid=0x%x) is DEAD\n\n", cb->name ? cb->name : D_00016984, th->uid);
    for (i = 0; i < 32; i++) {
        if ((i % 4) == 0) {
            Kprintf("$%02d: ", i);
        }
        Kprintf("0x%08x ", ((u32 *)th->context)[i]);
        if ((i % 4) == 3) {
            Kprintf("\n");
        }
    }
}

void func_0000F50C(SceThread *th, s32 arg1, s32 arg2) {
    s32 var_a2;
    s32 var_a3;

    if (arg1 != 0) {
        var_a2 = (s32)th->kStack;
        var_a3 = th->kStackSize;
    } else {
        var_a2 = (s32)th->stack;
        var_a3 = th->stackSize;
    }
    Kprintf("\nThread (thid=0x%x) stack overflow\n Stack = 0x%x, Stack size = 0x%x, SP = 0x%x\n", th->uid, var_a2, var_a3, arg2);
    func_0000F378((SceSysmemUidCB *)((u8 *)th - (g_threadmanInfo.uidThreadType->size * 4)));
}
#endif

#if FW_VERSION < 150
/* thread dispatcher: checks the stacks of the thread being left, picks the next one, charges the
   run time and returns the register context to load */
#endif

#if FW_VERSION == 100
SceThreadContext *func_0000F570(SceThreadContext *ctx) {
    SceThread *thread;
    u32 sp;

    if (g_threadmanInfo.dispatchDisabled != 0) {
        return ctx;
    }
    thread = g_threadmanInfo.currentThread;
    if (thread->profiler != NULL) {
        *thread->profiler = *(SceProfRegs *)0xBC400000;
    }
    if (thread->status != THREAD_KILLED) {
        sp = thread->context->gpr[29 - 1];
        if (*(SceUID *)thread->stack != thread->uid) {
            func_0000F50C(thread, 0, sp);
        }
        if ((s32)thread->attr < 0) {
            if (*(SceUID *)thread->kStack != thread->uid) {
                func_0000F50C(thread, 1, sp);
            }
            if (thread->context->status & 0x18) {
                if (sp < (u32)thread->stack) {
                    func_0000F50C(thread, 0, sp);
                }
            } else if (sp < (u32)thread->kStack) {
                func_0000F50C(thread, 1, sp);
            }
        } else if (sp < (u32)thread->stack) {
            func_0000F50C(thread, 0, sp);
        }
    }
    if (g_threadmanInfo.nextThread == NULL) {
        func_0000F234();
    }
    if (thread != g_threadmanInfo.nextThread) {
        u64 now = func_0000B634();
        u64 clocks = sysClockToU64(&thread->runClocks);

        clocks += now - sysClockToU64(&g_threadmanInfo.lastSwitchTime);
        u64ToSysClock(&g_threadmanInfo.lastSwitchTime, now);
        u64ToSysClock(&thread->runClocks, clocks);
        g_threadmanInfo.threadSwitchCount++;
        (*thread->preemptCount)++;
    } else {
        g_threadmanInfo.unk640++;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        SceThread *next = g_threadmanInfo.nextThread;

        g_threadmanInfo.logHandler(1, NULL, 4, thread->uid, thread->currentPriority, next->uid, next->currentPriority);
    }
    thread = g_threadmanInfo.nextThread;
    g_threadmanInfo.currentThread = thread;
    if (thread->profiler != NULL) {
        *(SceProfRegs *)0xBC400000 = *thread->profiler;
        __asm__ __volatile__("sync");
        setProfilerRegs((SceProfRegs *)0xBC400000);
    } else {
        setProfilerRegs(NULL);
    }
    if (thread->context->status & 0x40000000) {
        func_0000F880(thread);
    }
    setThreadContextPtr(thread->context);
    setKStackTop(thread->kStackTop);
    setSyscallFramePtr(&thread->unk100);
    return thread->context;
}
#endif

#if FW_VERSION < 150
void func_00000C98(void);
void func_00000A74(void *ctx);
void func_00000B88(void *ctx);

/* Switches the VFPU to the context of the thread being scheduled. */
#endif

#if FW_VERSION == 100
void func_0000F880(SceThread *thread) {
    u32 mode;

    if (g_threadmanInfo.vfpuContext == thread->vfpuContext) {
        return;
    }
    mode = thread->attr >> 31;
    if (g_threadmanInfo.vfpuKernelMode != mode) {
        func_00000C98();
        if (mode != 0) {
            *(volatile u32 *)0xBC000044 &= ~0x20;
        } else {
            *(volatile u32 *)0xBC000044 |= 0x20;
        }
        __asm__ __volatile__("sync");
        g_threadmanInfo.vfpuKernelMode = mode;
    }
    if (g_threadmanInfo.vfpuContext != NULL) {
        func_00000A74(g_threadmanInfo.vfpuContext);
    }
    g_threadmanInfo.vfpuContext = thread->vfpuContext;
    func_00000B88(g_threadmanInfo.vfpuContext);
    g_threadmanInfo.vfpuSwitchCount++;
}
#endif

#if FW_VERSION < 201
typedef struct {
    u32 size;
    u32 unk4;
    u32 unk8;
    u32 attr;
} SceMemPartInfo;

typedef struct {
    u32 size;
    SceUID stackMpid;
} SceThreadCreateOpt;
#endif

#if FW_VERSION == 100
SceUID sceKernelCreateThread(const char *name, void *entry, s32 initPriority, u32 stackSize, u32 attr, SceThreadCreateOpt *option) {
    SceSysmemUidCB *cb;
    s32 intr;
    SceUID uid;
    void *ra;
    u32 oldK1;
    SceThread *th;
    s32 ret;
    SceUID mpid;
    SceUID blockId;
    u32 uidAttr;

    ra = getRa();
    oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name) || !k1PtrOk(entry) || !k1StaBufOk(option, 8)) {
        setK1(oldK1);
        return 0x800200D3;
    }

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }

    if ((attr & 0x0FCFBF00) != 0) {
        setK1(oldK1);
        return 0x80020191;
    }

    if (k1IsUserMode()) {
        attr &= 0x0FFFFFFF;
        attr |= g_threadmanInfo.currentThread->attr & 0xF0000000;
    }

    if ((u32)(initPriority - 1) >= 0x7E) {
        setK1(oldK1);
        return 0x80020193;
    }
    if ((s32)attr < 0) {
        if ((u32)(initPriority - 8) >= 0x70) {
            setK1(oldK1);
            return 0x80020193;
        }
        attr |= 0xFF;
    }

    if (((u32)entry & 3) != 0) {
        setK1(oldK1);
        return 0x80020192;
    }

    if (stackSize < 0x200) {
        setK1(oldK1);
        return 0x80020194;
    }

    memset(&g_threadmanInfo.tmpInfo.buf[0x18], 0, sizeof(SceThreadCreateOpt));
    if (option != NULL) {
        u32 cp = option->size;
        if (cp > sizeof(SceThreadCreateOpt)) {
            cp = sizeof(SceThreadCreateOpt);
        }
        memcpy(&g_threadmanInfo.tmpInfo.buf[0x18], option, cp);
    }

    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidThreadType, name, uidAttr, &cb);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }

    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    uid = cb->uid;
    th->initPriority = initPriority;
    *(SceThreadCreateOpt **)&th->unkE0[0] = option;
    th->attr = attr;
    th->initAttr = attr;
    th->entry = entry;
    th->gpReg = (u32)getGp();

    strcpy((char *)&g_threadmanInfo.tmpInfo.buf[0x20], "stack:");
    strncpy((char *)&g_threadmanInfo.tmpInfo.buf[0x26], name, 0x19);
    g_threadmanInfo.tmpInfo.buf[0x3F] = '\0';

    stackSize = (stackSize + 0xFF) & ~0xFF;
    mpid = ((SceThreadCreateOpt *)&g_threadmanInfo.tmpInfo.buf[0x18])->stackMpid;
    if (mpid == 0) {
        mpid = ((s32)th->attr < 0) ? 2 : 1;
    }

    ((SceMemPartInfo *)&g_threadmanInfo.tmpInfo.buf[0x00])->size = 0x10;
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &g_threadmanInfo.tmpInfo.buf[0x00]);
    if (ret != 0) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x371);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }

    if ((s32)th->attr < 0 && (((SceMemPartInfo *)&g_threadmanInfo.tmpInfo.buf[0x00])->attr & 3) != 3) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x379);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }

    blockId = sceKernelAllocPartitionMemory(mpid, (char *)&g_threadmanInfo.tmpInfo.buf[0x20], 1, stackSize, NULL);
    if (blockId <= 0) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x381);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }

    th->stackSize = stackSize;
    th->stack = sceKernelGetBlockHeadAddr(blockId);

    if ((s32)th->attr < 0) {
        char *kstackName = (char *)&g_threadmanInfo.tmpInfo.buf[0x20];
        strcpy(kstackName, "kstack:");
        strncpy(kstackName + 7, name, 0x18);
        kstackName[0x1F] = '\0';

        blockId = sceKernelAllocPartitionMemory(1, kstackName, 1, 0x800, NULL);
        if (blockId <= 0) {
            threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x391);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
        th->kStackSize = 0x800;
        th->kStack = sceKernelGetBlockHeadAddr(blockId);

        if (g_threadmanInfo.profilerMode == 1) {
            th->profiler = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, 0x54);
            if (th->profiler == NULL) {
                threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x39D);
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020190;
            }
            memset(th->profiler, 0, 0x54);
        }
    }

    ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->size = 8;
    ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->align = 0x40;
    th->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &g_threadmanInfo.tmpInfo.buf[0x10]);
    if (th->context == NULL) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x3AC);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }

    if ((attr & 0x4000) != 0) {
        ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->size = 8;
        ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->align = 0x40;
        th->vfpuContext = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x240, &g_threadmanInfo.tmpInfo.buf[0x10]);
        if (th->vfpuContext == NULL) {
            threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x3B9);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
    }

    {
        SceThread *queue = (SceThread *)&g_threadmanInfo.dormantThreads;

        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    }
    th->exitStatus = 0x800201A2;
    th->status = 0x10;

    sceKernelCpuResumeIntr(intr);

    if ((attr & 0x100000) == 0) {
        memset(th->stack, 0xFF, th->stackSize);
        if ((s32)th->attr < 0) {
            memset(th->kStack, 0xFF, th->kStackSize);
        }
    }

    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x10, ra, 2, entry, uid);
    }
    func_00001220(1, th, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return uid;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
SceUID sceKernelCreateThread(const char *name, void *entry, s32 initPriority, u32 stackSize, u32 attr, SceThreadCreateOpt *option) {
    SceSysmemUidCB *cb;
    s32 intr;
    SceUID uid;
    void *ra;
    u32 oldK1;
    SceThread *th;
    s32 ret;
    SceUID mpid;
    SceUID blockId;
    u32 uidAttr;
    char *stackName;

    ra = getRa();
    oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name) || !k1PtrOk(entry) || !k1StaBufOk(option, 8)) {
        setK1(oldK1);
        return 0x800200D3;
    }

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }

    if ((attr & 0x07CFBF00) != 0) {
        setK1(oldK1);
        return 0x80020191;
    }

    if (k1IsUserMode()) {
        attr = (attr & 0x7FFFFFF);
        attr |= g_threadmanInfo.currentThread->attr & 0xF0000000;
    }

    if ((u32)(initPriority - 1) >= 0x7E) {
        setK1(oldK1);
        return 0x80020193;
    }
    if ((s32)attr < 0) {
        if ((u32)(initPriority - 8) >= 0x70) {
            setK1(oldK1);
            return 0x80020193;
        }
        attr |= 0xFF;
    }

    if (((u32)entry & 3) != 0) {
        setK1(oldK1);
        return 0x80020192;
    }

    if (stackSize < 0x200) {
        setK1(oldK1);
        return 0x80020194;
    }

    memset(&g_threadmanInfo.tmpInfo.buf[0x18], 0, sizeof(SceThreadCreateOpt));
    if (option != NULL) {
        u32 cp = option->size;
        if (cp > sizeof(SceThreadCreateOpt)) {
            cp = sizeof(SceThreadCreateOpt);
        }
        memcpy(&g_threadmanInfo.tmpInfo.buf[0x18], option, cp);
    }

    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidThreadType, name, uidAttr, &cb);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }

    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    uid = cb->uid;
    th->attr = attr;
    th->initAttr = attr;
    th->entry = entry;
    th->initPriority = initPriority;
    th->currentPriority = initPriority;
    *(SceThreadCreateOpt **)&th->unkE0[0] = option;
    th->gpReg = moduleGp(entry);
    if (th->gpReg == 0) {
        th->gpReg = (u32)getGp();
    }

    stackName = (char *)&g_threadmanInfo.tmpInfo.buf[0x20];
    strcpy(stackName, "stack:");
    strncpy(stackName + 6, name, 0x19);
    stackName[0x1F] = '\0';

    stackSize = (stackSize + 0xFF) & ~0xFF;
    mpid = ((SceThreadCreateOpt *)&g_threadmanInfo.tmpInfo.buf[0x18])->stackMpid;
    if (mpid == 0) {
        mpid = ((s32)th->attr < 0) ? 2 : 1;
    }

    ((SceMemPartInfo *)&g_threadmanInfo.tmpInfo.buf[0x00])->size = 0x10;
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &g_threadmanInfo.tmpInfo.buf[0x00]);
    if (ret != 0) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, "sceKernelCreateThread", 0x37c);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }

    if ((s32)th->attr < 0 && (((SceMemPartInfo *)&g_threadmanInfo.tmpInfo.buf[0x00])->attr & 3) != 3) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, "sceKernelCreateThread", 0x384);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }

    blockId = sceKernelAllocPartitionMemory(mpid, (char *)&g_threadmanInfo.tmpInfo.buf[0x20], 1, stackSize, NULL);
    if (blockId <= 0) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, "sceKernelCreateThread", 0x38c);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }

    th->stackSize = stackSize;
    th->stack = sceKernelGetBlockHeadAddr(blockId);

    if ((s32)th->attr < 0) {
        char *kstackName = (char *)&g_threadmanInfo.tmpInfo.buf[0x20];
        strcpy(kstackName, "kstack:");
        strncpy(kstackName + 7, name, 0x18);
        kstackName[0x1F] = '\0';

        blockId = sceKernelAllocPartitionMemory(1, kstackName, 1, 0x800, NULL);
        if (blockId <= 0) {
            threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, "sceKernelCreateThread", 0x39c);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
        th->kStackSize = 0x800;
        th->kStack = sceKernelGetBlockHeadAddr(blockId);

        if (g_threadmanInfo.profilerMode == 1) {
            th->profiler = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, sizeof(SceProfControl));
            if (th->profiler == NULL) {
                threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, "sceKernelCreateThread", 0x3a8);
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020190;
            }
            memset(th->profiler, 0, sizeof(SceProfControl));
            th->profiler->enableReg = (u32 *)0xBC400000;
            th->profiler->enable = 1;
            th->profiler->suspendCount = 1;
        }
    }

    ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->size = 8;
    ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->align = 0x40;
    th->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &g_threadmanInfo.tmpInfo.buf[0x10]);
    if (th->context == NULL) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, "sceKernelCreateThread", 0x3bc);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }

    if ((attr & 0x4000) != 0) {
        ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->size = 8;
        ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->align = 0x40;
        th->vfpuContext = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x240, &g_threadmanInfo.tmpInfo.buf[0x10]);
        if (th->vfpuContext == NULL) {
            threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, "sceKernelCreateThread", 0x3c9);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
    }

    {
        SceThread *queue = (SceThread *)&g_threadmanInfo.dormantThreads;

        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    }
    th->exitStatus = 0x800201A2;
    th->status = 0x10;

    sceKernelCpuResumeIntr(intr);

    if ((attr & 0x100000) == 0) {
        memset(th->stack, 0xFF, th->stackSize);
        if ((s32)th->attr < 0) {
            memset(th->kStack, 0xFF, th->kStackSize);
        }
    }

    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x10, ra, 2, entry, uid);
    }
    func_00001220(1, th, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return uid;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateThread);
#endif
#endif

#if FW_VERSION == 100
s32 sceKernelDeleteThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x800201A4;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (thread == g_threadmanInfo.idleThread || thread == g_threadmanInfo.cleanerThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    if (thread->status != 0x10 && thread->status != 0x20) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    if (thread->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x11, ra, 1, thid);
    }
    func_00001220(8, thread, intr);
    thread->status = 0;
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    threadmanAssert(sceKernelDeleteUID(thread->uid) == 0, D_000150BC, "sceKernelDeleteThread", 0x420);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 150
s32 sceKernelDeleteThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x800201A4;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (thread == g_threadmanInfo.idleThread || thread == g_threadmanInfo.cleanerThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    if (thread->status != 0x10 && thread->status != 0x20) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    if (thread->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x11, ra, 1, thid);
    }
    func_00001220(8, thread, intr);
    thread->status = 0;
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    func_00012478(thread, intr);
    threadmanAssert(sceKernelDeleteUID(thread->uid) == 0, D_000150BC, "sceKernelDeleteThread", FW_VERSION < 150 ? 0x428 : 0x431);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 151
s32 sceKernelDeleteThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x800201A4;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (thread == g_threadmanInfo.idleThread || thread == g_threadmanInfo.cleanerThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    if (thread->status != 0x10 && thread->status != 0x20) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    if (thread->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x11, ra, 1, thid);
    }
    func_00001220(8, thread, intr);
    thread->status = 0;
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    func_00012478(thread, intr);
    threadmanAssert(sceKernelDeleteUID(thread->uid) == 0, D_000150BC, "sceKernelDeleteThread", FW_VERSION < 150 ? 0x428 : 0x431);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceKernelDeleteThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x800201A4;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (thread == g_threadmanInfo.idleThread || thread == g_threadmanInfo.cleanerThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    if (thread->status != 0x10 && thread->status != 0x20) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    if (thread->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x11, ra, 1, thid);
    }
    func_00001220(8, thread, intr);
    thread->status = 0;
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    func_00012478(thread, intr);
    threadmanAssert(sceKernelDeleteUID(thread->uid) == 0, D_000150BC, "sceKernelDeleteThread", FW_VERSION < 150 ? 0x428 : 0x431);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteThread);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000FFA4(u32 *ctx) {
    s32 i;

    for (i = 0; i < 32; i++)
        ctx[i] = 0xDEADBEEF;
    ctx[26] = 0;
    ctx[27] = 0;
    for (i = 0; i < 32; i++)
        ctx[32 + i] = 0x7F800001;
    ctx[64] = 0xE00;
    ctx[65] = 0xDEADBEEF;
    ctx[66] = 0xDEADBEEF;
    ctx[67] = 0;
    ctx[68] = 0;
    ctx[69] = 0;
    ctx[70] = 0;
}
#endif

#if FW_VERSION == 100
void func_00010CFC(u32 *ctx) {
    s32 i;

    for (i = 0; i < 32; i++)
        ctx[i] = 0xDEADBEEF;
    ctx[26] = 0;
    ctx[27] = 0;
    for (i = 0; i < 32; i++)
        ctx[32 + i] = 0x7F800001;
    ctx[64] = 0xE00;
    ctx[65] = 0xDEADBEEF;
    ctx[66] = 0xDEADBEEF;
    ctx[67] = 0;
    ctx[68] = 0;
    ctx[69] = 0;
    ctx[70] = 0;
}

void func_000102C8(u32 *ctx) {
    s32 i;

    for (i = 0; i < 128; i++)
        ctx[i] = 0x7F800001;
    ctx[0x80] = 0xE4;
    ctx[0x81] = 0xE4;
    ctx[0x82] = 0;
    ctx[0x83] = 0x3F;
    ctx[0x84] = 0;
    ctx[0x88] = 0x3F800001;
    ctx[0x89] = 0x3F800002;
    ctx[0x8A] = 0x3F800004;
    ctx[0x8B] = 0x3F800008;
    ctx[0x8C] = 0x3F800000;
    ctx[0x8D] = 0x3F800000;
    ctx[0x8E] = 0x3F800000;
    ctx[0x8F] = 0x3F800000;
}

s32 sceKernelStartThread(SceUID thid, SceSize arglen, void *argp) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    SceThread *th;
    u32 *sp;
    SceThreadContext *ctx;

    if (!k1DynBufOk(argp, arglen)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (__builtin_expect(sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0, 0)) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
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
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (th->status != 0x10) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    func_000123E0(th);
    if (th->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x12, ra, 3, thid, arglen, argp);
    }
    sp = (u32 *)((u8 *)th->stack + (((u32)th->stackSize >> 2) << 2));
    if (unlikely((s32)th->attr < 0)) {
        sp -= 0x40;
        th->unk8C = (u32)sp;
        memset(sp, 0, 0x40);
    }
    *(u32 *)th->stack = th->uid;
    if (unlikely((s32)th->attr < 0)) {
        *(u32 *)th->kStack = th->uid;
    }
    memset(th->ktls, 0, sizeof(th->ktls));
    if (argp == NULL || arglen == 0) {
        th->argSize = 0;
        th->argp = NULL;
    } else {
        sp = (u32 *)((u8 *)sp - ((arglen + 15U) & ~15U));
        memcpy(sp, argp, arglen);
        th->argSize = arglen;
        th->argp = sp;
    }
    if (unlikely((s32)th->attr < 0)) {
        sp -= 0x10;
        sp[0] = ((g_threadmanInfo.unk658 << 6) & 0x03FFFFC0U) | 0x0CU;
        sp[1] = 0;
        sp[2] = 0;
        sp[3] = 0;
        __asm__ volatile("cache 0x1B, 0(%0)" :: "r"(sp));
        __asm__ volatile("cache 0x08, 0(%0)" :: "r"(sp));
    }
    th->attr = th->initAttr;
    th->currentPriority = th->initPriority;
    th->waitType = 0;
    th->waitObj = NULL;
    th->wakeupCount = 0;
    func_00010CFC(th->context);
    ctx = th->context;
    th->stackTop = (u32)sp;
    ctx->type = 4;
    if (unlikely((s32)th->attr < 0)) {
        u32 ktop = (u32)th->kStack + th->kStackSize;
        th->kStackTop = ktop;
        ctx->gpr[28] = ktop;
    } else {
        th->kStackTop = 0;
        ctx->gpr[28] = (u32)sp;
    }
    ctx->gpr[29] = ctx->gpr[28];
    ctx->gpr[27] = th->gpReg;
    ctx->status = 0x20000003;
    ctx->epc = (u32)func_000110A0;
    th->next->prev = th->prev;
    th->prev->next = th->next;
    th->exitStatus = 0x800201A4;
    func_0000F13C(th, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
void func_00010848(void);

s32 sceKernelStartThread(SceUID thid, SceSize arglen, void *argp) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    SceThread *th;
    u32 *sp;
    SceThreadContext *ctx;

    if (!k1DynBufOk(argp, arglen)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (__builtin_expect(sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0, 0)) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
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
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (th->status != 0x10) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    func_000123E0(th);
    if (th->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x12, ra, 3, thid, arglen, argp);
    }
    sp = (u32 *)((u8 *)th->stack + (((u32)th->stackSize >> 2) << 2));
    if (unlikely((s32)th->attr < 0)) {
        sp -= 0x40;
        th->unk8C = (u32)sp;
        memset(sp, 0, 0x40);
    }
    *(u32 *)th->stack = th->uid;
    if (unlikely((s32)th->attr < 0)) {
        *(u32 *)th->kStack = th->uid;
    }
    memset(th->ktls, 0, sizeof(th->ktls));
    if (argp == NULL || arglen == 0) {
        th->argSize = 0;
        th->argp = NULL;
    } else {
        sp = (u32 *)((u8 *)sp - ((arglen + 15U) & ~15U));
        memcpy(sp, argp, arglen);
        th->argSize = arglen;
        th->argp = sp;
    }
    if (unlikely((s32)th->attr < 0)) {
        sp -= 0x10;
        sp[0] = ((g_threadmanInfo.unk658 << 6) & 0x03FFFFC0U) | 0x0CU;
        sp[1] = 0;
        sp[2] = 0;
        sp[3] = 0;
        __asm__ volatile("cache 0x1B, 0(%0)" :: "r"(sp));
        __asm__ volatile("cache 0x08, 0(%0)" :: "r"(sp));
    }
    th->attr = th->initAttr;
    th->currentPriority = th->initPriority;
    th->waitType = 0;
    th->waitObj = NULL;
    th->wakeupCount = 0;
    func_0000FFA4((u32 *)th->context);
    ctx = th->context;
    th->stackTop = (u32)sp;
    ctx->type = 4;
    if (unlikely((s32)th->attr < 0)) {
        u32 ktop = (u32)th->kStack + th->kStackSize;
        th->kStackTop = ktop;
        ctx->gpr[28] = ktop;
    } else {
        th->kStackTop = 0;
        ctx->gpr[28] = (u32)sp;
    }
    ctx->gpr[29] = ctx->gpr[28];
    ctx->gpr[27] = th->gpReg;
    ctx->status = 0x20000003;
    ctx->epc = (u32)func_00010848;
    th->next->prev = th->prev;
    th->prev->next = th->next;
    th->exitStatus = 0x800201A4;
    if (g_threadmanInfo.unk6F0 != 0 && ((s32)th->attr < 0 || (th->attr & 0x08000000))) {
        SceThread *queue = (SceThread *)&g_threadmanInfo.suspendedThreads;

        th->status = THREAD_SUSPEND;
        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    } else {
        makeReady(th, intr);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelStartThread);
#endif
#endif

#if FW_VERSION == 100
void func_000106E4(s32 deleteThread, s32 exitStatus)
{
    SceSysmemUidCB *cb;
    SceThread *thread;
    SceThread *queue;
    s32 intr = sceKernelCpuSuspendIntr();
    thread = g_threadmanInfo.currentThread;
    cb = (SceSysmemUidCB *)((u8 *)thread - g_threadmanInfo.uidThreadType->size * 4);

    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("doExitDeleteThread: Thread dispatch is disabled!\n");
    }
    if (deleteThread)
        thread->unk44 |= 8;
    func_00001220(4, thread, intr);
    func_0000E524(thread);
    func_000003F0(cb, exitStatus);
    func_000022E4(thread);
    if (thread->unk44 & 8)
        deleteThread = 1;
    if (!deleteThread) {
        queue = (SceThread *)&g_threadmanInfo.dormantThreads;
        thread->status = 0x10;
        thread->prev = queue->prev;
        thread->next = queue;
        queue->prev = thread;
        thread->prev->next = thread;
    } else {
        func_00001220(8, thread, intr);
        thread->status = 0;
        deleteUIDDeferred(thread->uid);
    }
    while (1) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
        Kprintf("panic ! Thread DORMANT !\n");
        __asm__ __volatile__(".word 0x0000004D");
    }
}

void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}

void threadReturnStub(void) {
    register s32 status asm("$2"); /* the thread entry's return value */

    sceKernelExitThread(status);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
s32 sceKernelExitThread(s32 status) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (status < 0) {
        status = 0x800200D2;
    }
    g_threadmanInfo.currentThread->exitStatus = status;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x13, ra, 1, status);
    }
    func_000106E4(0, g_threadmanInfo.currentThread->exitStatus);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceKernelExitThread(s32 status) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (status < 0) {
        status = 0x800200D2;
    }
    g_threadmanInfo.currentThread->exitStatus = status;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x13, ra, 1, status);
    }
    func_000106E4(0, g_threadmanInfo.currentThread->exitStatus);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelExitThread);
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
s32 sceKernelExitDeleteThread(s32 status) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (status < 0) {
        status = 0x800200D2;
    }
    g_threadmanInfo.currentThread->exitStatus = status;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x14, ra, 1, status);
    }
    func_000106E4(1, g_threadmanInfo.currentThread->exitStatus);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 sceKernelExitDeleteThread(s32 status) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (status < 0) {
        status = 0x800200D2;
    }
    g_threadmanInfo.currentThread->exitStatus = status;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x14, ra, 1, status);
    }
    func_000106E4(1, g_threadmanInfo.currentThread->exitStatus);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelExitDeleteThread);
#endif

#if FW_VERSION == 100
s32 func_000109C4(SceSysmemUidCB *cb, s32 deleteAfter, s32 intr) {
    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    s32 isIntr = sceKernelIsIntrContext();
    s32 ret = 0;

    if (deleteAfter && isIntr) {
        return 0x80020064;
    }
    if (!isIntr) {
        if (g_threadmanInfo.currentThread->unk44 != 0) {
            return 0x80020064;
        }
        if (th == g_threadmanInfo.currentThread) {
            return 0x80020197;
        }
    }
    if (th->status == 0) {
        return 0x80020198;
    }
    if (th->status == 0x10 || th->status == 0x20) {
        if (!deleteAfter) {
            return 0x800201A2;
        }
        func_00001220(8, th, intr);
        th->status = 0;
        th->next->prev = th->prev;
        th->prev->next = th->next;
        threadmanAssert(sceKernelDeleteUID(th->uid) == 0, D_000150BC, "doTerminateDeleteThread", 0x590);
        return 0;
    }
    if (isIntr && th == g_threadmanInfo.currentThread && g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 3;
        return 0;
    }
    if (th->unk44 & 0xC) {
        if (!deleteAfter) {
            return 0x800201A2;
        }
        th->unk44 |= 8;
        return 0;
    }
    th->exitStatus = 0x800201AC;
    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("doTerminateDeleteThread: Thread dispatch is disabled!\n");
    }
    func_00001430(th);
    func_0000233C(th);
    if (func_0000E524(th) != 0 || func_000014BC(4, th) != 0) {
        SceThreadContext *ctx;
        if (th->status != 1 && th->status != 2) {
            th->next->prev = th->prev;
            th->prev->next = th->next;
            if (th->status == 4 || th->status == 0xC) {
                func_00000474(th);
                if (th->waitObj != NULL) {
                    func_00000524(th->waitObj);
                }
            }
        }
        func_00010CFC((u32 *)th->context);
        ctx = th->context;
        ctx->type = 4;
        ctx->gpr[4 - 1] = 0;
        ctx->gpr[5 - 1] = 0x800201AC;
        if ((s32)th->attr < 0) {
            ctx->gpr[29 - 1] = th->kStackTop;
        } else {
            ctx->gpr[29 - 1] = th->stackTop;
        }
        ctx->gpr[30 - 1] = ctx->gpr[29 - 1];
        ctx->gpr[31 - 1] = (u32)threadReturnStub;
        ctx->gpr[28 - 1] = th->gpReg;
        ctx->status = 0x20000003;
        ctx->epc = (u32)func_000106E4;
        if (th->status != 2) {
            th->status = 2;
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
        if (!isIntr) {
            ret = func_000000B0(cb, 9, 0, NULL, NULL);
            if (ret == (s32)0x800201AC) {
                ret = 0;
            }
        }
    } else {
        SceThread *queue;
        func_000003F0(cb, 0x800201AC);
        func_000022E4(th);
        if (isIntr && th == g_threadmanInfo.currentThread) {
            g_threadmanInfo.nextThread = NULL;
        } else if (th->status == 2) {
            func_0000F0E4(th, th->currentPriority);
        } else {
            th->next->prev = th->prev;
            th->prev->next = th->next;
            if (th->status == 4 || th->status == 0xC) {
                func_00000474(th);
                if (th->waitObj != NULL) {
                    func_00000524(th->waitObj);
                }
            }
        }
        queue = (SceThread *)&g_threadmanInfo.dormantThreads;
        th->status = 0x10;
        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    }
    if (deleteAfter) {
        func_00001220(8, th, intr);
        th->status = 0;
        th->next->prev = th->prev;
        th->prev->next = th->next;
        threadmanAssert(sceKernelDeleteUID(th->uid) == 0, D_000150BC, "doTerminateDeleteThread", 0x60F);
    }
    return ret;
}

s32 sceKernelTerminateThread(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x15, ra, 1, cb->uid);
    ret = func_000109C4(uid, 0, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelTerminateThread(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x15, ra, 1, cb->uid);
    ret = func_000109C4(uid, 0, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceKernelTerminateDeleteThread(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x16, ra, 1, cb->uid);
    ret = func_000109C4(uid, 1, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelTerminateDeleteThread(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x16, ra, 1, cb->uid);
    ret = func_000109C4(uid, 1, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelTerminateThread);

INCLUDE_ASM("nonmatchings/threadman", sceKernelTerminateDeleteThread);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
static inline void initVfpuContext(u32 *ctx) {
    s32 i;

    for (i = 0; i < 128; i++)
        ctx[i] = 0x7F800001;
    ctx[0x80] = 0xE4;
    ctx[0x81] = 0xE4;
    ctx[0x82] = 0;
    ctx[0x83] = 0x3F;
    ctx[0x84] = 0;
    ctx[0x88] = 0x3F800001;
    ctx[0x89] = 0x3F800002;
    ctx[0x8A] = 0x3F800004;
    ctx[0x8B] = 0x3F800008;
    ctx[0x8C] = 0x3F800000;
    ctx[0x8D] = 0x3F800000;
    ctx[0x8E] = 0x3F800000;
    ctx[0x8F] = 0x3F800000;
}


void func_00010848(void)
{
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThreadContext *ctx;

    func_00001220(2, thread, sceKernelCpuSuspendIntr());
    func_0000FFA4((u32 *)thread->context);
    ctx = thread->context;
    ctx->type = 4;
    ctx->gpr[4 - 1] = thread->argSize;
    ctx->gpr[5 - 1] = (u32)thread->argp;
    ctx->gpr[26 - 1] = thread->unk8C;
    ctx->gpr[30 - 1] = ctx->gpr[29 - 1] = thread->stackTop;
    if ((s32)thread->attr < 0)
        ctx->gpr[31 - 1] = thread->stackTop;
    else
        ctx->gpr[31 - 1] = (u32)threadReturnStub;
    ctx->gpr[28 - 1] = (u32)thread->gpReg;
    if ((s32)thread->attr < 0)
        ctx->status = 0x20000013;
    else
        ctx->status = 0x20000003;
    ctx->epc = (u32)thread->entry;
    if (thread->vfpuContext != NULL) {
        initVfpuContext(thread->vfpuContext);
        if (g_threadmanInfo.vfpuContext == thread->vfpuContext)
            g_threadmanInfo.vfpuContext = NULL;
    }
    if (thread->attr & 0x4000) {
        thread->context->status |= 0x40000000;
        func_0000F880(thread);
    }
    ReturnToThread(thread->context);
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_00010848);
#endif
#endif

#if FW_VERSION == 100
void func_000110A0(void)
{
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThreadContext *ctx;

    func_00001220(2, thread, sceKernelCpuSuspendIntr());
    func_00010CFC(thread->context);
    ctx = thread->context;
    ctx->type = 4;
    ctx->gpr[4 - 1] = thread->argSize;
    ctx->gpr[5 - 1] = (u32)thread->argp;
    ctx->gpr[26 - 1] = thread->unk8C;
    ctx->gpr[30 - 1] = ctx->gpr[29 - 1] = thread->stackTop;
    if ((s32)thread->attr < 0)
        ctx->gpr[31 - 1] = thread->stackTop;
    else
        ctx->gpr[31 - 1] = (u32)threadReturnStub;
    ctx->gpr[28 - 1] = (u32)thread->gpReg;
    if ((s32)thread->attr < 0)
        ctx->status = 0x20000013;
    else
        ctx->status = 0x20000003;
    ctx->epc = (u32)thread->entry;
    if (thread->vfpuContext != NULL) {
        func_000102C8(thread->vfpuContext);
        if (g_threadmanInfo.vfpuContext == thread->vfpuContext)
            g_threadmanInfo.vfpuContext = NULL;
    }
    if (thread->attr & 0x4000) {
        thread->context->status |= 0x40000000;
        func_0000F880(thread);
    }
    ReturnToThread(thread->context);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 282)
s32 sceKernelSuspendDispatchThread(void) {
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020066;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x17, ra, 0);
    }
    ret = 0;
    if (g_threadmanInfo.dispatchDisabled == 0) {
        g_threadmanInfo.dispatchDisabled = 1;
        ret = 1;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceKernelResumeDispatchThread(s32 state) {
    SceThread *cur = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 prev;

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0) {
        sceKernelCpuResumeIntr(0);
        setK1(oldK1);
        return 0x80020066;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x18, ra, 1, state);
    }
    if (state == 0) {
        if (g_threadmanInfo.dispatchDisabled == 0) {
            g_threadmanInfo.dispatchDisabled = 1;
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    } else {
        prev = g_threadmanInfo.dispatchDisabled;
        g_threadmanInfo.dispatchDisabled = 0;
        switch (prev) {
        case 1:
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(0, intr);
            break;
        case 2:
            cur->status = THREAD_SUSPEND;
            {
                SceThreadQueue *q = &g_threadmanInfo.suspendedThreads;
                cur->prev = q->prev;
                q->prev = cur;
                cur->next = (SceThread *)q;
                cur->prev->next = cur;
            }
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(1, 1);
            break;
        case 3:
            func_000106E4(0, 0x800201AC);
            break;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelResumeDispatchThread(s32 state) {
    SceThread *cur = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 prev;

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0) {
        sceKernelCpuResumeIntr(0);
        setK1(oldK1);
        return 0x80020066;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x18, ra, 1, state);
    }
    if (state == 0) {
        if (g_threadmanInfo.dispatchDisabled == 0) {
            g_threadmanInfo.dispatchDisabled = 1;
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    } else {
        prev = g_threadmanInfo.dispatchDisabled;
        g_threadmanInfo.dispatchDisabled = 0;
        switch (prev) {
        case 2:
            cur->status = THREAD_SUSPEND;
            {
                SceThreadQueue *q = &g_threadmanInfo.suspendedThreads;
                cur->prev = q->prev;
                q->prev = cur;
                cur->next = (SceThread *)q;
                cur->prev->next = cur;
            }
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(1, 1);
            break;
        case 1:
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(0, intr);
            break;
        case 3:
            func_000106E4(0, 0x800201AC);
            break;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelResumeDispatchThread);
#endif

#if FW_VERSION == 100
s32 sceKernelChangeCurrentThreadAttr(u32 clearAttr, u32 setAttr) {
    SceThread *cur = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    u32 sr;

    if (sceKernelIsIntrContext()) {
        goto err_intr;
    }
    if (__builtin_expect(g_threadmanInfo.currentThread->unk44 != 0, 0)) {
        goto err_intr;
    }
    if ((clearAttr & ~0x4000U) || (setAttr & ~0x4000U)) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x19, ra, 2, clearAttr, setAttr);
    }
    intr = sceKernelCpuSuspendIntr();
    cur->attr = (cur->attr & ~clearAttr) | setAttr;
    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    if ((cur->attr & 0x4000) && !(sr & 0x40000000)) {
        if (cur->vfpuContext == NULL) {
            u32 opt[2];
            void *vctx;
            opt[0] = 8;
            opt[1] = 64;
            vctx = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x240, opt);
            cur->vfpuContext = vctx;
            if (vctx == NULL) {
                cur->attr &= ~0x4000U;
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020190;
            }
            func_000102C8(vctx);
        }
        cur->context->status |= 0x40000000;
        if (cur->unk100 != NULL) {
            *(u32 *)cur->unk100 |= 0x40000000;
        }
        __asm__ volatile("mfc0 %0, $12\n\tor %0, %0, 0x40000000\n\tmtc0 %0, $12" : "=&r"(sr));
        func_0000F880(cur);
    } else if (__builtin_expect(!(cur->attr & 0x4000), 1) && (sr & 0x40000000) != 0) {
        cur->context->status &= ~0x40000000;
        if (cur->unk100 != NULL) {
            *(u32 *)cur->unk100 &= ~0x40000000;
        }
        __asm__ volatile("mfc0 %0, $12\n\tand %0, %0, 0xBFFFFFFF\n\tmtc0 %0, $12" : "=&r"(sr));
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
err_intr:
    setK1(oldK1);
    return 0x80020064;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 sceKernelChangeCurrentThreadAttr(u32 clearAttr, u32 setAttr) {
    SceThread *cur = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    u32 sr;

    if (__builtin_expect(sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0, 0)) {
        setK1(oldK1);
        return 0x80020064;
    }
    if ((clearAttr & ~0x4000U) || (setAttr & ~0x4000U)) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x19, ra, 2, clearAttr, setAttr);
    }
    intr = sceKernelCpuSuspendIntr();
    cur->attr = (cur->attr & ~clearAttr) | setAttr;
    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    if ((cur->attr & 0x4000) && !(sr & 0x40000000)) {
        if (cur->vfpuContext == NULL) {
            SceHeapAllocOpt opt;
            opt.size = 8;
            opt.align = 64;
            cur->vfpuContext = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x240, &opt);
            if (cur->vfpuContext == NULL) {
                cur->attr &= ~0x4000U;
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020190;
            }
            initVfpuContext(cur->vfpuContext);
        }
        cur->context->status |= 0x40000000;
        if (cur->unk100 != NULL) {
            *(u32 *)cur->unk100 |= 0x40000000;
        }
        __asm__ volatile("mfc0 %0, $12\n\tor %0, %0, 0x40000000\n\tmtc0 %0, $12" : "=&r"(sr));
        func_0000F880(cur);
    } else if (!(cur->attr & 0x4000) && (sr & 0x40000000)) {
        cur->context->status &= ~0x40000000;
        if (cur->unk100 != NULL) {
            *(u32 *)cur->unk100 &= ~0x40000000;
        }
        __asm__ volatile("mfc0 %0, $12\n\tand %0, %0, 0xBFFFFFFF\n\tmtc0 %0, $12" : "=&r"(sr));
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelChangeCurrentThreadAttr);
#endif
#endif

#if FW_VERSION == 100
s32 sceKernelChangeThreadPriority(SceUID thid, s32 priority) {
    SceSysmemUidCB *uid;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 isIntr;
    SceSysmemUidCB *cb;
    SceThread *th;

    intr = sceKernelCpuSuspendIntr();
    isIntr = sceKernelIsIntrContext();
    if (thid == 0) {
        if (isIntr) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020197;
        }
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (__builtin_expect(sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0, 0)) {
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
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (__builtin_expect(th->status == 0x10 || th->status == 0x20, 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A2;
    }
    if (priority == 0) {
        priority = g_threadmanInfo.currentThread->currentPriority;
    }
    if ((s32)th->attr < 0) {
        if (priority < 8 || priority >= 0x78) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020193;
        }
    } else {
        if (priority < 1 || priority >= 0x7F) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020193;
        }
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1A, ra, 2, thid, priority);
    }
    if (th == g_threadmanInfo.currentThread) {
        if (g_threadmanInfo.dispatchDisabled != 0) {
            th->currentPriority = priority;
        } else if (!isIntr) {
            if (priority < func_0000F1EC()) {
                th->currentPriority = priority;
            } else {
                th->currentPriority = priority;
                if (intr != 0) {
                    th->status = 2;
                    func_0000F034(th);
                }
                g_threadmanInfo.nextThread = NULL;
                func_000007F4(0, intr);
            }
        } else {
            th->status = 2;
            th->currentPriority = priority;
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
    } else if (th->status == 2) {
        func_0000F0E4(th, th->currentPriority);
        th->currentPriority = priority;
        if (!isIntr && g_threadmanInfo.dispatchDisabled == 0) {
            func_0000F13C(th, intr);
        } else {
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
    } else {
        th->currentPriority = priority;
        if ((th->status == 4 || th->status == 0xC) && th->waitObj != NULL) {
            SceWaitQ *wq = UID_CB_TO_DATA(th->waitObj, g_threadmanInfo.uidWaitQType, SceWaitQ);
            if (wq->attr & 0x100) {
                th->next->prev = th->prev;
                th->prev->next = th->next;
                func_000001B4(th, th->waitObj);
                if (func_00000524(th->waitObj) != 0 && g_threadmanInfo.dispatchDisabled == 0) {
                    g_threadmanInfo.nextThread = NULL;
                    if (!isIntr) {
                        func_000007F4(0, intr);
                    }
                }
            }
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 sceKernelChangeThreadPriority(SceUID thid, s32 priority) {
    SceSysmemUidCB *uid;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 isIntr;
    SceSysmemUidCB *cb;
    SceThread *th;

    intr = sceKernelCpuSuspendIntr();
    isIntr = sceKernelIsIntrContext();
    if (thid == 0) {
        if (isIntr) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020197;
        }
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (__builtin_expect(sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0, 0)) {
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
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (__builtin_expect(th->status == 0x10 || th->status == 0x20, 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A2;
    }
    if (priority == 0) {
        priority = g_threadmanInfo.currentThread->currentPriority;
    }
    if ((s32)th->attr < 0) {
        if (priority < 8 || priority >= 0x78) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020193;
        }
    } else {
        if (priority < 1 || priority >= 0x7F) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020193;
        }
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1A, ra, 2, thid, priority);
    }
    if (th == g_threadmanInfo.currentThread) {
        if (__builtin_expect(g_threadmanInfo.dispatchDisabled != 0, 0)) {
            th->currentPriority = priority;
        } else if (!isIntr) {
            if (priority < firstReadyPriority()) {
                th->currentPriority = priority;
            } else {
                th->currentPriority = priority;
                if (intr != 0) {
                    th->status = 2;
                    func_0000F034(th);
                }
                g_threadmanInfo.nextThread = NULL;
                func_000007F4(0, intr);
            }
        } else {
            th->status = 2;
            th->currentPriority = priority;
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
    if (th->status == 2) {
        removeReady(th, th->currentPriority);
        th->currentPriority = priority;
        if (!isIntr && g_threadmanInfo.dispatchDisabled == 0) {
            makeReady(th, intr);
        } else {
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
    } else {
        th->currentPriority = priority;
        if ((th->status == 4 || th->status == 0xC) && th->waitObj != NULL) {
            SceWaitQ *wq = UID_CB_TO_DATA(th->waitObj, g_threadmanInfo.uidWaitQType, SceWaitQ);
            if (wq->attr & 0x100) {
                th->next->prev = th->prev;
                th->prev->next = th->next;
                func_000001B4(th, th->waitObj);
                if (func_00000524(th->waitObj) != 0 && g_threadmanInfo.dispatchDisabled == 0) {
                    g_threadmanInfo.nextThread = NULL;
                    if (!isIntr) {
                        func_000007F4(0, intr);
                    }
                }
            }
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelChangeThreadPriority);
#endif
#endif

#if FW_VERSION == 100
s32 sceKernelRotateThreadReadyQueue(s32 priority) {
    SceThread *cur;
    s32 isIntr;
    s32 intr;
    SceThreadQueue *q;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    isIntr = sceKernelIsIntrContext();
    cur = g_threadmanInfo.currentThread;
    if (isIntr && priority == 0) {
        priority = func_0000F1EC();
    }
    if (k1IsUserMode()) {
        if (priority != 0 && (priority < 8 || priority >= 0x78)) {
            goto err_prio;
        }
    } else if ((u32)priority >= 0x7F) {
    err_prio:
        setK1(oldK1);
        return 0x80020193;
    }
    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1B, ra, 1, priority);
    }
    if (!isIntr && priority == 0) {
        priority = cur->currentPriority;
    }
    q = &g_threadmanInfo.readyQueue[priority];
    if (q->next == (SceThread *)q) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
    if (priority == cur->currentPriority) {
        if (g_threadmanInfo.dispatchDisabled == 0) {
            if (!isIntr) {
                if (intr != 0) {
                    cur->status = THREAD_READY;
                    func_0000F034(cur);
                }
                g_threadmanInfo.nextThread = NULL;
                func_000007F4(0, intr);
            } else {
                cur->status = THREAD_READY;
                func_0000F034(cur);
                g_threadmanInfo.nextThread = NULL;
            }
        }
    } else {
        SceThread *next;
        SceThread *prev;
        cur = g_threadmanInfo.readyQueue[priority].next;
        next = cur->next;
        next->prev = cur->prev;
        prev = cur->prev;
        cur->prev = q->prev;
        q->prev = cur;
        prev->next = next;
        cur->next = (SceThread *)q;
        cur->prev->next = cur;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 sceKernelRotateThreadReadyQueue(s32 priority) {
    SceThread *cur;
    s32 isIntr;
    s32 intr;
    SceThreadQueue *q;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    isIntr = sceKernelIsIntrContext();
    cur = g_threadmanInfo.currentThread;
    if (isIntr && priority == 0) {
        priority = firstReadyPriority();
    }
    if (k1IsUserMode()) {
        if (priority != 0 && (priority < 8 || priority >= 0x78)) {
            setK1(oldK1);
            return 0x80020193;
        }
    } else if (priority < 0 || priority >= 0x7F) {
        setK1(oldK1);
        return 0x80020193;
    }
    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1B, ra, 1, priority);
    }
    if (!isIntr && priority == 0) {
        priority = cur->currentPriority;
    }
    q = &g_threadmanInfo.readyQueue[priority];
    if (q->next == (SceThread *)q) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
    if (priority == cur->currentPriority) {
        if (g_threadmanInfo.dispatchDisabled == 0) {
            if (!isIntr) {
                if (intr != 0) {
                    cur->status = THREAD_READY;
                    func_0000F034(cur);
                }
                g_threadmanInfo.nextThread = NULL;
                func_000007F4(0, intr);
            } else {
                cur->status = THREAD_READY;
                func_0000F034(cur);
                g_threadmanInfo.nextThread = NULL;
            }
        }
    } else {
        SceThread *next;
        SceThread *prev;
        cur = g_threadmanInfo.readyQueue[priority].next;
        next = cur->next;
        next->prev = cur->prev;
        prev = cur->prev;
        cur->prev = q->prev;
        q->prev = cur;
        prev->next = next;
        cur->next = (SceThread *)q;
        cur->prev->next = cur;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelRotateThreadReadyQueue);
#endif
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 sceKernelReleaseWaitThread(SceUID thid)
{
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceThread *th;
    s32 isIntr;
    s32 intr;
    s32 res;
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
    res = k1IsUserMode() && !(cb->attr & 2);
    if (res) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (!isIntr && th == g_threadmanInfo.currentThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020197;
    }
    if (th->status != 4 && th->status != 12) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A6;
    }
    res = th->waitObj != NULL && k1IsUserMode() && !(th->waitObj->attr & 2);
    if (res) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1C, ra, 1, thid);
    }
    res = func_00000268(th);
    th->waitRet = 0x800201AA;
    if (th->waitObj != NULL) {
        res += func_00000524(th->waitObj);
    }
    if (res != 0) {
        g_threadmanInfo.nextThread = NULL;
        if (!isIntr) {
            func_000007F4(0, intr);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReleaseWaitThread);
#endif

#if FW_VERSION == 100
SceUID sceKernelGetThreadId(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1D, ra, 0);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->uid;
}

s32 sceKernelGetThreadCurrentPriority(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1E, ra, 1, thread->currentPriority);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->currentPriority;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 270)
s32 sceKernelGetThreadExitStatus(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    ret = thread->exitStatus;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1F, ra, 2, thid, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelGetThreadExitStatus(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    u32 attr;
    SceThread *thread;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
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
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    ret = thread->exitStatus;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1F, ra, 2, thid, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceKernelGetUserLevel(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x25, ra, 1, (thread->attr >> 28) ^ 8);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return (thread->attr >> 28) ^ 8;
}

s32 sceKernelIsUserModeThread(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x26, ra, 1, thread->attr >> 31);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->attr >> 31;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 270)
void *sceKernelGetSyscallRA(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || thread->unk100 == NULL) {
        goto fail;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x27, ra, 1, thread->unk100->ra);
    }
    setK1(oldK1);
    return thread->unk100->ra;
fail:
    setK1(oldK1);
    return NULL;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetSyscallRA);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 152)
s32 sceKernelExtendKernelStack(SceSize size, s32 (*func)(void *), void *arg) {
    SceExtStack ext;
    SceThread *thread = g_threadmanInfo.currentThread;
        void *stack;
    SceUID blockId;
    u32 sp;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        setK1(oldK1);
        return 0x800200D1;
    }
    if (isUserPtr(func)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (size < 0x200) {
        setK1(oldK1);
        return 0x80020194;
    }
    size = (size + 0xFF) & ~0xFF;
    blockId = sceKernelAllocPartitionMemory(1, "threadman exstack", 1, size, NULL);
    if (blockId <= 0) {
        setK1(oldK1);
        return 0x80020190;
    }
    stack = sceKernelGetBlockHeadAddr(blockId);
    if (!(thread->attr & 0x100000)) {
        memset(stack, 0xFF, size);
    }
    *(SceUID *)stack = thread->uid;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x28, ra, 2, func, arg);
    }
    intr = sceKernelCpuSuspendIntr();
    ext.next = thread->kStackList;
    thread->kStackList = &ext;
    if ((s32)thread->attr < 0) {
        ext.stack = thread->kStack;
        ext.stackSize = thread->kStackSize;
        thread->kStack = stack;
        thread->kStackSize = size;
    } else {
        ext.stack = thread->stack;
        ext.stackSize = thread->stackSize;
        thread->stack = stack;
        thread->stackSize = size;
    }
    sp = getSp();
    /* run func on the new stack; plain asm statements: an inline helper leaves a debug label that keeps
       the assembler from filling the delay slot of the next call */
    __asm__ __volatile__("move $29, %0" : : "r"((u32)stack + size));
    sceKernelCpuResumeIntr(intr);
    ret = func(arg);
    intr = sceKernelCpuSuspendIntr();
    __asm__ __volatile__("move $29, %0" : : "r"(sp));
    if ((s32)thread->attr < 0) {
        thread->kStack = thread->kStackList->stack;
        thread->kStackSize = thread->kStackList->stackSize;
    } else {
        thread->stack = thread->kStackList->stack;
        thread->stackSize = thread->kStackList->stackSize;
    }
    thread->kStackList = thread->kStackList->next;
    sceKernelCpuResumeIntr(intr);
    if (thread->attr & 0x200000) {
        memset(stack, 0, size);
    }
    sceKernelFreePartitionMemory(blockId);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 152
s32 sceKernelExtendKernelStack(SceSize size, s32 (*func)(void *), void *arg) {
    SceExtStack ext;
    SceThread *thread = g_threadmanInfo.currentThread;
        void *stack;
    SceUID blockId;
    u32 sp;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        setK1(oldK1);
        return 0x800200D1;
    }
    if (isUserPtr(func)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (size < 0x200) {
        setK1(oldK1);
        return 0x80020194;
    }
    size = (size + 0xFF) & ~0xFF;
    blockId = sceKernelAllocPartitionMemory(1, "threadman exstack", 1, size, NULL);
    if (blockId <= 0) {
        setK1(oldK1);
        return 0x80020190;
    }
    stack = sceKernelGetBlockHeadAddr(blockId);
    if (!(thread->attr & 0x100000)) {
        memset(stack, 0xFF, size);
    }
    *(SceUID *)stack = thread->uid;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x28, ra, 2, func, arg);
    }
    intr = sceKernelCpuSuspendIntr();
    ext.next = thread->kStackList;
    thread->kStackList = &ext;
    if ((s32)thread->attr < 0) {
        ext.stack = thread->kStack;
        ext.stackSize = thread->kStackSize;
        thread->kStack = stack;
        thread->kStackSize = size;
    } else {
        ext.stack = thread->stack;
        ext.stackSize = thread->stackSize;
        thread->stack = stack;
        thread->stackSize = size;
    }
    sp = getSp();
    /* run func on the new stack; plain asm statements: an inline helper leaves a debug label that keeps
       the assembler from filling the delay slot of the next call */
    __asm__ __volatile__("move $29, %0" : : "r"((u32)stack + size));
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    ret = func(arg);
    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    __asm__ __volatile__("move $29, %0" : : "r"(sp));
    if ((s32)thread->attr < 0) {
        thread->kStack = thread->kStackList->stack;
        thread->kStackSize = thread->kStackList->stackSize;
    } else {
        thread->stack = thread->kStackList->stack;
        thread->stackSize = thread->kStackList->stackSize;
    }
    thread->kStackList = thread->kStackList->next;
    sceKernelCpuResumeIntr(intr);
    if (thread->attr & 0x200000) {
        memset(stack, 0, size);
    }
    sceKernelFreePartitionMemory(blockId);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelExtendKernelStack);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void func_00011B68(SceThread *th, s32 arg1) {
    SceExtStack *blk;

    if ((s32)th->attr & 0x200000) {
        sceKernelCpuResumeIntr(arg1);
        sceKernelMemset(th->stack, 0, th->stackSize);
        if ((s32)th->attr < 0) {
            sceKernelMemset(th->kStack, 0, th->kStackSize);
            blk = th->kStackList;
        } else {
            blk = th->kStackList;
        }
        if (blk != NULL) {
            do {
                sceKernelMemset(blk->stack, 0, blk->stackSize);
                blk = blk->next;
            } while (blk != NULL);
        }
        sceKernelCpuSuspendIntr();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
void func_00012478(SceThread *th, s32 arg1) {
    SceExtStack *blk;

    if ((s32)th->attr & 0x200000) {
        sceKernelCpuResumeIntr(arg1);
        memset(th->stack, 0, th->stackSize);
        if ((s32)th->attr < 0) {
            memset(th->kStack, 0, th->kStackSize);
            blk = th->kStackList;
        } else {
            blk = th->kStackList;
        }
        if (blk != NULL) {
            do {
                memset(blk->stack, 0, blk->stackSize);
                blk = blk->next;
            } while (blk != NULL);
        }
        sceKernelCpuSuspendIntr();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000123E0(SceThread *thread) {
    SceExtStack *ext;
    s32 partId;
    SceUID blockId;

    while (thread->kStackList != NULL) {
        void *stack;

        ext = thread->kStackList;
        if ((s32)thread->attr < 0) {
            stack = thread->kStack;
            thread->kStack = ext->stack;
            thread->kStackSize = ext->stackSize;
        } else {
            stack = thread->stack;
            thread->stack = ext->stack;
            thread->stackSize = ext->stackSize;
        }
        thread->kStackList = ext->next;
        sceKernelQueryMemoryInfo((u32)stack, &partId, &blockId);
        sceKernelFreePartitionMemory(blockId);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00011C0C);
#endif

#if FW_VERSION == 100
void func_000123E0(SceThread *thread) {
    SceExtStack *ext;
    void *oldStack;
    s32 oldSize;
    s32 mpid;
    s32 mbid;

    while (thread->kStackList != NULL) {
        ext = thread->kStackList;
        if ((s32)thread->attr < 0) {
            oldStack = thread->kStack;
            oldSize = thread->kStackSize;
            thread->kStack = ext->stack;
            thread->kStackSize = ext->stackSize;
        } else {
            oldStack = thread->stack;
            oldSize = thread->stackSize;
            thread->stack = ext->stack;
            thread->stackSize = ext->stackSize;
        }
        thread->kStackList = ext->next;
        if (thread->attr & 0x200000) {
            memset(oldStack, 0, oldSize);
        }
        sceKernelQueryMemoryInfo(oldStack, &mpid, &mbid);
        sceKernelFreePartitionMemory(mbid);
    }
}

s32 func_000124A0(void) {
    s32 rem;
    SceThread *th = g_threadmanInfo.currentThread;

    if ((s32)th->attr >= 0 && th->stack == NULL) {
        return 0;
    }
    if ((s32)g_threadmanInfo.currentThread->attr < 0) {
        rem = (s32)&rem - (s32)g_threadmanInfo.currentThread->kStack;
    } else {
        rem = (s32)&rem - (s32)g_threadmanInfo.currentThread->stack;
    }
    if (rem < 0x40) {
        sceKernelCpuSuspendIntr();
        SaveThreadContext(g_threadmanInfo.currentThread->context);
        func_0000F50C(g_threadmanInfo.currentThread, g_threadmanInfo.currentThread->attr >> 31, ((u32 *)g_threadmanInfo.currentThread->context)[29]);
        func_000007F4(1, 1);
    }
    return rem;
}

s32 sceKernelCheckThreadKernelStack(void) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x29, ra, 0);
    }
    setK1(oldK1);
    return func_000124A0();
}

s32 sceKernelCheckThreadStack(void)
{
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    u8 *sp;
    s32 size;

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x20, ra, 0);
    if ((s32)thread->attr >= 0) {
        setK1(oldK1);
        return func_000124A0();
    }
    sp = thread->unk100->sp;
    size = sp - (u8 *)thread->stack;
    if (size < 64) {
        sceKernelCpuSuspendIntr();
        func_0000F50C(thread, 0, (s32)sp);
        func_000007F4(1, 1);
    }
    setK1(oldK1);
    return size;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline s32 checkKernelStack(void) {
    s32 rem;
    SceThread *th = g_threadmanInfo.currentThread;

    if ((s32)th->attr >= 0 && th->stack == NULL) {
        return 0;
    }
    if ((s32)g_threadmanInfo.currentThread->attr < 0) {
        rem = (s32)&rem - (s32)g_threadmanInfo.currentThread->kStack;
    } else {
        rem = (s32)&rem - (s32)g_threadmanInfo.currentThread->stack;
    }
    if (rem < 0x40) {
        sceKernelCpuSuspendIntr();
        SaveThreadContext(g_threadmanInfo.currentThread->context);
        stackOverflow(g_threadmanInfo.currentThread, g_threadmanInfo.currentThread->attr >> 31, ((u32 *)g_threadmanInfo.currentThread->context)[29]);
        func_000007F4(1, 1);
    }
    return rem;
}

s32 sceKernelCheckThreadStack(void)
{
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    u8 *sp;
    s32 size;

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x20, ra, 0);
    if ((s32)thread->attr >= 0) {
        setK1(oldK1);
        return checkKernelStack();
    }
    sp = thread->unk100->sp;
    size = (u32)sp - (u32)thread->stack;
    if (size < 64) {
        sceKernelCpuSuspendIntr();
        stackOverflow(thread, 0, (s32)sp);
        func_000007F4(1, 1);
    }
    setK1(oldK1);
    return size;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCheckThreadStack);
#endif

#if FW_VERSION == 100
void func_000126C4(SceThread *thread, SceKernelSysClock *out) {
    u64 clocks = sysClockToU64(&thread->runClocks);

    if (g_threadmanInfo.currentThread == thread) {
        clocks += func_0000B634() - sysClockToU64(&g_threadmanInfo.lastSwitchTime);
    }
    u64ToSysClock(out, clocks);
}

s32 sceKernelGetThreadStackFreeSize(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    u32 size;
    u32 *stack;
    u32 i;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0)
        thid = g_threadmanInfo.currentThread->uid;
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x21, ra, 1, thid);
    size = thread->stackSize;
    stack = thread->stack;
    sceKernelCpuResumeIntr(intr);
    size /= 4;
    stack += 4;
    for (i = 0; i < size; i++) {
        if (stack[i] != 0xFFFFFFFF)
            break;
    }
    setK1(oldK1);
    return i * 4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelGetThreadStackFreeSize(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    u32 size;
    u32 *stack;
    u32 i;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0)
        thid = g_threadmanInfo.currentThread->uid;
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x21, ra, 1, thid);
    size = thread->stackSize;
    stack = thread->stack;
    sceKernelCpuResumeIntr(intr);
    stack += 4;
    for (i = 0; i < size / 4 - 4; i++) {
        if (stack[i] != 0xFFFFFFFF)
            break;
    }
    setK1(oldK1);
    return i * 4;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadStackFreeSize);
#endif

#if FW_VERSION == 100
s32 sceKernelGetThreadKernelStackFreeSize(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    u32 size;
    u32 *stack;
    u32 i;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0)
        thid = g_threadmanInfo.currentThread->uid;
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x2A, ra, 1, thid);
    if ((s32)thread->attr < 0) {
        size = thread->kStackSize;
        stack = thread->kStack;
    } else {
        size = thread->stackSize;
        stack = thread->stack;
    }
    sceKernelCpuResumeIntr(intr);
    stack += 4;
    for (i = 0; i < size / 4; i++) {
        if (stack[i] != 0xFFFFFFFF)
            break;
    }
    setK1(oldK1);
    return i * 4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelGetThreadKernelStackFreeSize(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    u32 size;
    u32 *stack;
    u32 i;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0)
        thid = g_threadmanInfo.currentThread->uid;
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x2A, ra, 1, thid);
    if ((s32)thread->attr < 0) {
        size = thread->kStackSize;
        stack = thread->kStack;
    } else {
        size = thread->stackSize;
        stack = thread->stack;
    }
    sceKernelCpuResumeIntr(intr);
    stack += 4;
    for (i = 0; i < size / 4 - 4; i++) {
        if (stack[i] != 0xFFFFFFFF)
            break;
    }
    setK1(oldK1);
    return i * 4;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadKernelStackFreeSize);
#endif

#if FW_VERSION == 100
s32 sceKernelReferThreadStatus(SceUID thid, SceKernelThreadInfo *info)
{
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceThread *th;
    SceKernelThreadInfo *tmp;
    const char *name;
    u32 size;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelThreadInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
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
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x22, ra, 2, thid, info);
    name = uid->name;
    tmp = &g_threadmanInfo.tmpInfo.thread;
    memset((s32)tmp, 0, sizeof(SceKernelThreadInfo));
    tmp->size = sizeof(SceKernelThreadInfo);
    if (name != NULL) {
        strncpy(tmp->name, name, 31);
    }
    tmp->attr = th->attr;
    tmp->status = th->status;
    tmp->entry = (SceKernelThreadEntry)th->entry;
    tmp->stack = th->stack;
    tmp->stackSize = th->stackSize;
    tmp->initPriority = th->initPriority;
    tmp->currentPriority = th->currentPriority;
    tmp->gpReg = (void *)th->gpReg;
    if (tmp->status == 4 || tmp->status == 12) {
        tmp->waitType = th->waitType;
        if (th->waitObj != NULL) {
            tmp->waitId = th->waitObj->uid;
        } else {
            tmp->waitId = 0;
        }
    }
    tmp->wakeupCount = th->wakeupCount;
    tmp->exitStatus = th->exitStatus;
    func_000126C4(th, &tmp->runClocks);
    tmp->intrPreemptCount = th->intrPreemptCount;
    tmp->threadPreemptCount = th->threadPreemptCount;
    tmp->releaseCount = th->releaseCount;
    size = info->size;
    if ((&g_threadmanInfo.tmpInfo.thread)->size < size)
        size = (&g_threadmanInfo.tmpInfo.thread)->size;
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
static inline void getRunClocks(SceThread *thread, SceKernelSysClock *out) {
    u64 clocks = sysClockToU64(&thread->runClocks);

    if (g_threadmanInfo.currentThread == thread) {
        clocks += func_0000B634() - sysClockToU64(&g_threadmanInfo.lastSwitchTime);
    }
    u64ToSysClock(out, clocks);
}

s32 sceKernelReferThreadStatus(SceUID thid, SceKernelThreadInfo *info)
{
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceThread *th;
    SceKernelThreadInfo *tmp;
    const char *name;
    u32 size;
    s32 ret;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelThreadInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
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
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x22, ra, 2, thid, info);
    name = uid->name;
    tmp = &g_threadmanInfo.tmpInfo.thread;
    memset((s32)tmp, 0, sizeof(SceKernelThreadInfo));
    tmp->size = sizeof(SceKernelThreadInfo);
    if (name != NULL) {
        strncpy(tmp->name, name, 31);
    }
    tmp->attr = th->attr;
    tmp->status = th->status;
    tmp->entry = (SceKernelThreadEntry)th->entry;
    tmp->stack = th->stack;
    tmp->stackSize = th->stackSize;
    tmp->initPriority = th->initPriority;
    tmp->currentPriority = th->currentPriority;
    tmp->gpReg = (void *)th->gpReg;
    if (tmp->status == 4 || tmp->status == 12) {
        tmp->waitType = th->waitType;
        if (th->waitObj != NULL) {
            tmp->waitId = th->waitObj->uid;
        } else {
            tmp->waitId = 0;
        }
    }
    tmp->wakeupCount = th->wakeupCount;
    tmp->exitStatus = th->exitStatus;
    getRunClocks(th, &tmp->runClocks);
    tmp->intrPreemptCount = th->intrPreemptCount;
    tmp->threadPreemptCount = th->threadPreemptCount;
    tmp->releaseCount = th->releaseCount;
    size = info->size;
    if ((&g_threadmanInfo.tmpInfo.thread)->size < size)
        size = (&g_threadmanInfo.tmpInfo.thread)->size;
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadStatus);
#endif
#endif

#if FW_VERSION == 100
s32 sceKernelReferThreadRunStatus(SceUID thid, SceKernelThreadRunStatus *status) {
    SceKernelThreadRunStatus *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 st;
    u32 size;
    s32 ret;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    size = k1IsUserMode() && (s32)((u32)status | ((u32)status + sizeof(SceKernelThreadRunStatus))) < 0;
    if (size) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0) {
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x23, ra, 2, thid, status);
    }
    tmp = &g_threadmanInfo.tmpInfo.threadRunStatus;
    memset(tmp, 0, sizeof(SceKernelThreadRunStatus));
    tmp->size = sizeof(SceKernelThreadRunStatus);
    st = thread->status;
    tmp->status = st;
    tmp->currentPriority = thread->currentPriority;
    if (st == THREAD_WAITING || st == THREAD_WAITING_SUSPEND) {
        tmp->waitType = thread->waitType;
        if (thread->waitObj != NULL) {
            tmp->waitId = thread->waitObj->uid;
        } else {
            tmp->waitId = 0;
        }
    }
    tmp->wakeupCount = thread->wakeupCount;
    func_000126C4(thread, &tmp->runClocks);
    tmp->intrPreemptCount = thread->intrPreemptCount;
    tmp->threadPreemptCount = thread->threadPreemptCount;
    tmp->releaseCount = thread->releaseCount;
    size = status->size;
    if ((&g_threadmanInfo.tmpInfo.threadRunStatus)->size < size) {
        size = (&g_threadmanInfo.tmpInfo.threadRunStatus)->size;
    }
    memcpy(status, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 sceKernelReferThreadRunStatus(SceUID thid, SceKernelThreadRunStatus *status) {
    SceKernelThreadRunStatus *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 st;
    u32 size;
    s32 ret;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    size = k1IsUserMode() && (s32)((u32)status | ((u32)status + sizeof(SceKernelThreadRunStatus))) < 0;
    if (size) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0) {
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x23, ra, 2, thid, status);
    }
    tmp = &g_threadmanInfo.tmpInfo.threadRunStatus;
    memset(tmp, 0, sizeof(SceKernelThreadRunStatus));
    tmp->size = sizeof(SceKernelThreadRunStatus);
    st = thread->status;
    tmp->status = st;
    tmp->currentPriority = thread->currentPriority;
    if (st == THREAD_WAITING || st == THREAD_WAITING_SUSPEND) {
        tmp->waitType = thread->waitType;
        if (thread->waitObj != NULL) {
            tmp->waitId = thread->waitObj->uid;
        } else {
            tmp->waitId = 0;
        }
    }
    tmp->wakeupCount = thread->wakeupCount;
    getRunClocks(thread, &tmp->runClocks);
    tmp->intrPreemptCount = thread->intrPreemptCount;
    tmp->threadPreemptCount = thread->threadPreemptCount;
    tmp->releaseCount = thread->releaseCount;
    size = status->size;
    if ((&g_threadmanInfo.tmpInfo.threadRunStatus)->size < size) {
        size = (&g_threadmanInfo.tmpInfo.threadRunStatus)->size;
    }
    memcpy(status, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadRunStatus);
#endif
#endif

#if FW_VERSION == 100
void func_00012F3C(SceSysmemUidCB *uid, SceKernelThreadKInfo *info)
{
    SceThread *th = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);

    memset((s32)info, 0, sizeof(SceKernelThreadKInfo));
    info->size = sizeof(SceKernelThreadKInfo);
    if (uid->name != NULL) {
        strncpy(info->name, uid->name, 31);
    }
    info->attr = th->attr;
    info->status = th->status;
    info->entry = th->entry;
    info->stack = th->stack;
    info->stackSize = th->stackSize;
    info->kStack = th->kStack;
    info->kStackSize = th->kStackSize;
    info->gpReg = (void *)th->gpReg;
    info->argSize = th->argSize;
    info->argp = th->argp;
    info->initPriority = th->initPriority;
    info->currentPriority = th->currentPriority;
    if (info->status == 4 || info->status == 12) {
        info->waitType = th->waitType;
        if (th->waitObj != NULL) {
            info->waitId = th->waitObj->uid;
        } else {
            info->waitId = 0;
        }
    }
    info->wakeupCount = th->wakeupCount;
    func_000126C4(th, &info->runClocks);
    info->intrPreemptCount = th->intrPreemptCount;
    info->threadPreemptCount = th->threadPreemptCount;
    info->releaseCount = th->releaseCount;
    info->context = th->context;
    info->vfpuContext = th->vfpuContext;
    if (th->vfpuContext != NULL && g_threadmanInfo.vfpuContext == th->vfpuContext) {
        func_00000A74(th->vfpuContext);
        g_threadmanInfo.vfpuContext = NULL;
    }
    if (th->unk100 == NULL) {
        info->syscallRa = NULL;
    } else {
        info->syscallRa = th->unk100->ra;
    }
    info->profiler = th->profiler;
}

s32 sceKernelReferThreadDebugStatus(SceUID thid, SceSize *info)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSize *tmp;
    u32 size;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    if (k1IsUserMode() && (s32)((u32)info | ((u32)info + 0x84)) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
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
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x24, ra, 2, thid, info);
    tmp = (SceSize *)g_threadmanInfo.tmpInfo.buf;
    func_00012F3C(uid, (SceKernelThreadKInfo *)tmp);
    size = *info;
    if (*tmp < size)
        size = *tmp;
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelReferThreadDebugStatus(SceUID thid, SceSize *info)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSize *tmp;
    u32 size;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    if (k1IsUserMode() && (s32)((u32)info | ((u32)info + 0x88)) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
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
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x24, ra, 2, thid, info);
    tmp = (SceSize *)g_threadmanInfo.tmpInfo.buf;
    func_0001415C(uid, tmp);
    size = *info;
    if (*tmp < size)
        size = *tmp;
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadDebugStatus);
#endif

#if FW_VERSION == 100
s32 sceKernelGetSystemStatusFlag(void) {
    return g_threadmanInfo.systemStatusFlag;
}

void func_000153A8(SceKernelSystemStatus *status, s32 intr) {
    memset(status, 0, sizeof(SceKernelSystemStatus));
    status->size = sizeof(SceKernelSystemStatus);
    if (sceKernelIsIntrContext()) {
        status->status = 4;
    } else if (intr == 0) {
        status->status = 3;
    } else if (g_threadmanInfo.dispatchDisabled != 0) {
        status->status = 1;
    } else {
        status->status = 0;
    }
    status->idleClocksLow = g_threadmanInfo.idleThread->runClocks.low;
    status->idleClocksHi = g_threadmanInfo.idleThread->runClocks.hi;
    status->threadSwitchCount = g_threadmanInfo.threadSwitchCount;
    status->vfpuSwitchCount = g_threadmanInfo.vfpuSwitchCount;
    status->comesOutOfIdleCount = g_threadmanInfo.idleThread->intrPreemptCount;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 270)
s32 sceKernelReferSystemStatus(SceKernelSystemStatus *status) {
    void *tmp;
    u32 size;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (k1IsUserMode() && (s32)((u32)status | ((u32)status + 0x1C)) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x89, ra, 1, status);
    }
    tmp = &g_threadmanInfo.tmpInfo;
    func_000153A8(tmp, intr);
    size = status->size;
    if (g_threadmanInfo.tmpInfo.size < size) {
        size = g_threadmanInfo.tmpInfo.size;
    }
    memcpy(status, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferSystemStatus);
#endif

#if FW_VERSION == 100
s32 sceKernelGetThreadmanIdList(s32 type, SceUID *readbuf, s32 readbufsize, s32 *idcount) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *uidType;
    SceThreadQueue *q;
    SceThread *th;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 count;
    s32 total;

    if (!k1DynBufOk(readbuf, readbufsize * sizeof(SceUID)) || !k1StaBufOk(idcount, sizeof(s32))) {
        setK1(oldK1);
        return 0x800200D3;
    }
#if FW_VERSION < 102
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
#endif

    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x8A, ra, 4, type, readbuf, readbufsize, idcount);
    }

    if ((u32)(type - 1) < 0x3F) {
        switch (type) {
        case 1:
            uidType = g_threadmanInfo.uidThreadType;
            break;
        case 2:
            uidType = g_threadmanInfo.uidSemaType;
            break;
        case 3:
            uidType = g_threadmanInfo.uidEventFlagType;
            break;
        case 4:
            uidType = g_threadmanInfo.uidMbxType;
            break;
        case 5:
            uidType = g_threadmanInfo.uidVplType;
            break;
        case 6:
            uidType = g_threadmanInfo.uidFplType;
            break;
        case 7:
            uidType = g_threadmanInfo.uidMsgPipeType;
            break;
        case 8:
            uidType = g_threadmanInfo.uidCallbackType;
            break;
        case 9:
            uidType = g_threadmanInfo.uidThreadEventHandlerType;
            break;
        case 10:
            uidType = g_threadmanInfo.uidAlarmType;
            break;
        case 11:
            uidType = g_threadmanInfo.uidVTimerType;
            break;
        default:
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x800201BB;
        }

        count = 0;
        total = 0;
        for (uid = uidType->PARENT0; uid != uidType; uid = uid->PARENT0) {
            if (uidType == g_threadmanInfo.uidThreadType) {
                SceThread *t = UID_CB_TO_DATA(uid, uidType, SceThread);
                if (t == g_threadmanInfo.idleThread || t == g_threadmanInfo.cleanerThread) {
                    continue;
                }
            }
            if (!k1IsUserMode() || (u8)uid->attr != 0) {
                if (count < readbufsize) {
                    *readbuf++ = uid->uid;
                    count++;
                }
                total++;
            }
        }
    } else {
        switch (type) {
        case 0x40:
            q = &g_threadmanInfo.sleepingThreads;
            break;
        case 0x41:
            q = &g_threadmanInfo.delayedThreads;
            break;
        case 0x42:
            q = &g_threadmanInfo.suspendedThreads;
            break;
        case 0x43:
            q = &g_threadmanInfo.dormantThreads;
            break;
        default:
            if (sceKernelGetUIDcontrolBlock(type, &uid) != 0) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800201BB;
            }
            if (!sceKernelIsKindOf(uid, g_threadmanInfo.uidWaitQType)) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800201BB;
            }
            cb = uid;
            if (k1IsUserMode() && !(cb->attr & 1)) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800200D1;
            }
            q = &UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ)->waitQueue;
            break;
        }

        count = 0;
        total = 0;
        for (th = q->next; th != (SceThread *)q; th = th->next) {
            SceSysmemUidCB *tcb = (SceSysmemUidCB *)((u8 *)th - g_threadmanInfo.uidThreadType->size * 4);
            if (!k1IsUserMode() || (u8)tcb->attr != 0) {
                if (count < readbufsize) {
                    *readbuf++ = th->uid;
                    count++;
                }
                total++;
            }
        }
    }

    sceKernelCpuResumeIntr(intr);
    if (idcount != NULL) {
        *idcount = total;
    }
    setK1(oldK1);
    return count;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelGetThreadmanIdList(s32 type, SceUID *readbuf, s32 readbufsize, s32 *idcount) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *uidType;
    SceThreadQueue *q;
    SceThread *th;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 count;
    s32 total;

    if (!k1DynBufOk(readbuf, readbufsize * sizeof(SceUID)) || !k1StaBufOk(idcount, sizeof(s32))) {
        setK1(oldK1);
        return 0x800200D3;
    }

    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x8A, ra, 4, type, readbuf, readbufsize, idcount);
    }

    if ((u32)(type - 1) < 0x3F) {
        switch (type) {
        case 1:
            uidType = g_threadmanInfo.uidThreadType;
            break;
        case 2:
            uidType = g_threadmanInfo.uidSemaType;
            break;
        case 3:
            uidType = g_threadmanInfo.uidEventFlagType;
            break;
        case 4:
            uidType = g_threadmanInfo.uidMbxType;
            break;
        case 5:
            uidType = g_threadmanInfo.uidVplType;
            break;
        case 6:
            uidType = g_threadmanInfo.uidFplType;
            break;
        case 7:
            uidType = g_threadmanInfo.uidMsgPipeType;
            break;
        case 8:
            uidType = g_threadmanInfo.uidCallbackType;
            break;
        case 9:
            uidType = g_threadmanInfo.uidThreadEventHandlerType;
            break;
        case 10:
            uidType = g_threadmanInfo.uidAlarmType;
            break;
        case 11:
            uidType = g_threadmanInfo.uidVTimerType;
            break;
        default:
            goto err_type;
        }

        count = 0;
        total = 0;
        for (uid = uidType->PARENT0; uid != uidType; uid = uid->PARENT0) {
            if (uidType == g_threadmanInfo.uidThreadType) {
                SceThread *t = UID_CB_TO_DATA(uid, uidType, SceThread);
                if (t == g_threadmanInfo.idleThread || t == g_threadmanInfo.cleanerThread) {
                    continue;
                }
            }
            if (!k1IsUserMode() || (u8)uid->attr != 0) {
                if (count < readbufsize) {
                    *readbuf++ = uid->uid;
                    count++;
                }
                total++;
            }
        }
    } else {
        switch (type) {
        case 0x40:
            q = &g_threadmanInfo.sleepingThreads;
            break;
        case 0x41:
            q = &g_threadmanInfo.delayedThreads;
            break;
        case 0x42:
            q = &g_threadmanInfo.suspendedThreads;
            break;
        case 0x43:
            q = &g_threadmanInfo.dormantThreads;
            break;
        default:
            if (sceKernelGetUIDcontrolBlock(type, &uid) != 0) {
                goto err_type;
            }
            if (!sceKernelIsKindOf(uid, g_threadmanInfo.uidWaitQType)) {
            err_type:
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800201BB;
            }
            cb = uid;
            if (k1IsUserMode() && !(cb->attr & 1)) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800200D1;
            }
            q = &UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ)->waitQueue;
            break;
        }

        count = 0;
        total = 0;
        for (th = q->next; th != (SceThread *)q; th = th->next) {
            SceSysmemUidCB *tcb = (SceSysmemUidCB *)((u8 *)th - g_threadmanInfo.uidThreadType->size * 4);
            if (!k1IsUserMode() || (u8)tcb->attr != 0) {
                if (count < readbufsize) {
                    *readbuf++ = th->uid;
                    count++;
                }
                total++;
            }
        }
    }

    sceKernelCpuResumeIntr(intr);
    if (idcount != NULL) {
        *idcount = total;
    }
    setK1(oldK1);
    return count;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadmanIdList);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 270)
s32 sceKernelGetThreadmanIdType(SceUID uid_)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    s32 err;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    err = 0x800200D2; /* permuter */
    if (sceKernelGetUIDcontrolBlock(uid_, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D2;
    }
    cb = uid;
    if (k1IsUserMode() && (u8)cb->attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return err;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x8B, ra, 1, uid_);
    if (sceKernelIsKindOf(uid, g_threadmanInfo.uidThreadType))
        ret = 1;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidSemaType))
        ret = 2;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidEventFlagType))
        ret = 3;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidMbxType))
        ret = 4;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidVplType))
        ret = 5;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidFplType))
        ret = 6;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidMsgPipeType))
        ret = 7;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidCallbackType))
        ret = 8;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidThreadEventHandlerType))
        ret = 9;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidAlarmType))
        ret = 10;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidVTimerType))
        ret = 11;
    else
        ret = err;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadmanIdType);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/threadman", D_00015578);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00012904);
#endif

#if FW_VERSION == 150
extern SceSysmemUidLookupFunc D_00015DE8[];
const char D_00015B08[] = "WaitQ";

s32 func_00012F30(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015B08, "Thread", 0x10C, D_00015DE8, NULL, &g_threadmanInfo.uidThreadType) == 0;

    threadmanAssert(ok, D_000150BC, "initThread", 0xCDA);
    return 0;
}
#endif

#if FW_VERSION == 151
extern SceSysmemUidLookupFunc D_00015D58[];
const char D_00015A78[] = "WaitQ";

s32 func_00012F30(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015A78, "Thread", 0x10C, D_00015D58, NULL, &g_threadmanInfo.uidThreadType) == 0;

    threadmanAssert(ok, D_000150BC, "initThread", 0xCDA);
    return 0;
}
#endif

#if FW_VERSION == 152
extern SceSysmemUidLookupFunc D_00015EE8[];
const char D_00015C08[] = "WaitQ";

s32 func_00012F30(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_00015C08, "Thread", 0x10C, D_00015EE8, NULL, &g_threadmanInfo.uidThreadType) == 0;

    threadmanAssert(ok, D_000150BC, "initThread", 0xCDB);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceKernelSetThreadmanLogHandler(SceThreadmanLogHandler handler, SceThreadmanInfo **info) {
    g_threadmanInfo.logHandler = handler;
    if (info != NULL) {
        *info = &g_threadmanInfo;
    }
    return 0;
}

void func_00012FD8(s32 id, s32 nargs, s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 intr = sceKernelCpuSuspendIntr();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0, NULL, nargs + 1, id, a0, a1, a2, a3);
    }
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0001308C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001308C(SceThread *arg0) {
    SceThread *temp_a5;
    u32 temp_t4;
    u32 temp_t7;

    temp_t4 = arg0->currentPriority;
    temp_a5 = g_threadmanInfo.readyQueue[temp_t4].next;
    temp_t7 = temp_t4 >> 5;
    arg0->prev = temp_a5->prev;
    temp_a5->prev = arg0;
    arg0->next = temp_a5;
    g_threadmanInfo.readyPriorityMask[temp_t7] |= 1 << (temp_t4 & 0x1F);
    arg0->prev->next = arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000F0E4(SceThread *thread, u32 prio) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000F13C(SceThread *thread, s32 intr) {
    makeReady(thread, intr);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0001313C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 func_00013224(void) {
    return firstReadyPriority();
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_00013224);
#endif
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
SceUID sceKernelGetThreadId(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1D, ra, 0);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->uid;
}

s32 sceKernelGetThreadCurrentPriority(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1E, ra, 1, thread->currentPriority);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->currentPriority;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelGetUserLevel(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x25, ra, 1, (thread->attr >> 28) ^ 8);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return (thread->attr >> 28) ^ 8;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetUserLevel);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelIsUserModeThread(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x26, ra, 1, thread->attr >> 31);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->attr >> 31;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelIsUserModeThread);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
s32 func_000124A0(void) {
    return checkKernelStack();
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_000124A0);
#endif

s32 sceKernelCheckThreadKernelStack(void) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x29, ra, 0);
    }
    setK1(oldK1);
    return func_000124A0();
}

s32 sceKernelGetSystemStatusFlag(void) {
    return D_00016480;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceKernelRegisterDeadThreadHandler(s32 arg0) {
    D_00015CD4 = arg0;
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void *sceKernelReferThreadProfiler(void) {
    if (sceKernelIsIntrContext()) {
        return NULL;
    }
    if (g_threadmanInfo.profilerMode != 1) {
        return NULL;
    }
    if (g_threadmanInfo.currentThread->profiler != NULL) {
        return (void *)__builtin_allegrex_ins(0x40000000, 0xBC400000, 0, 29);
    }
    return NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadProfiler);
#endif

#if FW_VERSION == 100
void *sceKernelReferGlobalProfiler(void) {
    void *p;

    if (g_threadmanInfo.profilerMode == 2) {
        p = (void *)__builtin_allegrex_ins(0x40000000, 0xBC400000, 0, 29);
    } else {
        p = NULL;
    }
    return p;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *sceKernelReferGlobalProfiler(void) {
    if (g_threadmanInfo.profilerMode == 2) return (void *)__builtin_allegrex_ins(0x40000000, 0xBC400000, 0, 29);
 return NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelReferGlobalProfiler);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000136C0(void) {
    sceKernelExitDeleteThread(0);
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", func_000136E0);

void threadReturnStub(void) {
    register s32 status asm("$2"); /* the thread entry's return value */

    sceKernelExitThread(status);
}

#if FW_VERSION < 201
void func_00013710(void) {
    SceThread *cur = g_threadmanInfo.currentThread;
    SceThread *next;
    s32 prio;
    SceThreadQueue *queue;

    g_threadmanInfo.nextThread = cur;
    if (g_threadmanInfo.unk58C != 0) {
        next = g_threadmanInfo.cleanerThread;
        g_threadmanInfo.unk58C = 0;
        next->status = THREAD_RUNNING;
        g_threadmanInfo.nextThread = next;
        if (cur->status == THREAD_RUNNING) {
            cur->status = THREAD_READY;
            addReadyHead(cur);
        }
    } else if (cur->status != THREAD_RUNNING) {
        prio = firstReadyPriority();
        if (prio < 0x80) {
            queue = &g_threadmanInfo.readyQueue[prio];
            next = queue->next;
            removeReady(next, prio);
            next->status = THREAD_RUNNING;
            g_threadmanInfo.nextThread = next;
        } else {
            Kprintf("Panic: not found executable Thread\n");
        }
    } else {
        prio = firstReadyPriority();
        if (prio < 0x80) {
            queue = &g_threadmanInfo.readyQueue[prio];
            if (prio < cur->currentPriority) {
                next = queue->next;
                removeReady(next, prio);
                next->status = THREAD_RUNNING;
                cur->status = THREAD_READY;
                g_threadmanInfo.nextThread = next;
                addReadyHead(cur);
            }
        } else {
            Kprintf("Panic: not found ready Thread\n");
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_00013710);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_0001335C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000F234(void) {
    SceThread *cur = g_threadmanInfo.currentThread;
    SceThread *next;
    s32 prio;
    SceThreadQueue *queue;

    g_threadmanInfo.nextThread = cur;
    if (g_threadmanInfo.unk58C != 0) {
        next = g_threadmanInfo.cleanerThread;
        g_threadmanInfo.unk58C = 0;
        next->status = THREAD_RUNNING;
        g_threadmanInfo.nextThread = next;
        if (cur->status == THREAD_RUNNING) {
            cur->status = THREAD_READY;
            func_0000F08C(cur);
        }
    } else if (cur->status != THREAD_RUNNING) {
        prio = func_0000F1EC();
        if (prio < 0x80) {
            queue = &g_threadmanInfo.readyQueue[prio];
            next = queue->next;
            func_0000F0E4(next, prio);
            next->status = THREAD_RUNNING;
            g_threadmanInfo.nextThread = next;
        } else {
            Kprintf("Panic: not found executable Thread\n");
        }
    } else {
        prio = func_0000F1EC();
        if (prio < 0x80) {
            queue = &g_threadmanInfo.readyQueue[prio];
            if (prio < cur->currentPriority) {
                next = queue->next;
                func_0000F0E4(next, prio);
                next->status = THREAD_RUNNING;
                cur->status = THREAD_READY;
                g_threadmanInfo.nextThread = next;
                func_0000F08C(cur);
            }
        } else {
            Kprintf("Panic: not found ready Thread\n");
        }
    }
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/threadman", D_00016984);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000F378(SceSysmemUidCB *cb) {
    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    s32 i;

    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("thread_is_dead: Thread dispatch is disabled!\n");
    }
    func_000003F0(cb, 0x800201AC);
    func_00001430(th);
    func_0000233C(th);
    func_0000E524(th);
    func_000022E4(th);

    tmLinkAddTail((SceThreadLink *)&g_threadmanInfo.unk5F4, (SceThreadLink *)th);
    th->exitStatus = 0x800201A2;
    th->status = 0x20;
    g_threadmanInfo.nextThread = NULL;

    Kprintf("Thread \"%s\" (thid=0x%x) is DEAD\n\n", cb->name ? cb->name : D_00016984, th->uid);
    for (i = 0; i < 32; i++) {
        if ((i % 4) == 0) {
            Kprintf("$%02d: ", i);
        }
        Kprintf("0x%08x ", ((u32 *)th->context)[i]);
        if ((i % 4) == 3) {
            Kprintf("\n");
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000F378(SceSysmemUidCB *cb) {
    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    s32 i;

    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("thread_is_dead: Thread dispatch is disabled!\n");
    }
    func_000003F0(cb, 0x800201AC);
    func_00001430(th);
    func_0000233C(th);
    func_0000E7A8(th);
    func_000022E4(th);

    tmLinkAddTail((SceThreadLink *)&g_threadmanInfo.unk5F4, (SceThreadLink *)th);
    th->exitStatus = 0x800201A2;
    th->status = 0x20;
    g_threadmanInfo.nextThread = NULL;

    Kprintf("Thread \"%s\" (thid=0x%x) is DEAD\n\n", cb->name ? cb->name : D_00016984, th->uid);
    for (i = 0; i < 32; i++) {
        if ((i % 4) == 0) {
            Kprintf("$%02d: ", i);
        }
        Kprintf("0x%08x ", ((u32 *)th->context)[i]);
        if ((i % 4) == 3) {
            Kprintf("\n");
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 201
void func_000106E4(s32 deleteThread, s32 exitStatus)
{
    SceSysmemUidCB *cb;
    SceThread *thread;
    SceThread *queue;
    s32 intr = sceKernelCpuSuspendIntr();
    thread = g_threadmanInfo.currentThread;
    cb = (SceSysmemUidCB *)((u8 *)thread - g_threadmanInfo.uidThreadType->size * 4);

    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("doExitDeleteThread: Thread dispatch is disabled!\n");
    }
    if (deleteThread)
        thread->unk44 |= 8;
    func_00001220(4, thread, intr);
    func_0000E7A8(thread);
    func_000003F0(cb, exitStatus);
    func_000022E4(thread);
    if (thread->unk44 & 8)
        deleteThread = 1;
    if (!deleteThread) {
        queue = (SceThread *)&g_threadmanInfo.dormantThreads;
        thread->status = 0x10;
        thread->prev = queue->prev;
        thread->next = queue;
        queue->prev = thread;
        thread->prev->next = thread;
    } else {
        func_00001220(8, thread, intr);
        thread->status = 0;
        deleteUIDDeferred(thread->uid);
    }
again:
    g_threadmanInfo.nextThread = NULL;
    func_000007F4(1, 1);
    Kprintf("panic ! Thread DORMANT !\n");
    __asm__ __volatile__(".word 0x0000004D");
    goto again;
}
#else
INCLUDE_ASM("nonmatchings/threadman", func_000106E4);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000109C4(SceSysmemUidCB *cb, s32 deleteAfter, s32 intr) {
    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    s32 isIntr = sceKernelIsIntrContext();
    s32 ret = 0;

    if (deleteAfter && isIntr) {
        return 0x80020064;
    }
    if (!isIntr) {
        if (g_threadmanInfo.currentThread->unk44 != 0) {
            return 0x80020064;
        }
        if (th == g_threadmanInfo.currentThread) {
            return 0x80020197;
        }
    }
    if (th->status == 0) {
        return 0x80020198;
    }
    if (th->status == 0x10 || th->status == 0x20) {
        if (!deleteAfter) {
            return 0x800201A2;
        }
        func_00001220(8, th, intr);
        th->status = 0;
        th->next->prev = th->prev;
        th->prev->next = th->next;
        func_00012478(th, intr);
        threadmanAssert(sceKernelDeleteUID(th->uid) == 0, D_000150BC, "doTerminateDeleteThread", 0x5AB);
        return 0;
    }
    if (isIntr && th == g_threadmanInfo.currentThread && g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 3;
        return 0;
    }
    if (th->unk44 & 0xC) {
        if (!deleteAfter) {
            return 0x800201A2;
        }
        th->unk44 |= 8;
        return 0;
    }
    th->exitStatus = 0x800201AC;
    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("doTerminateDeleteThread: Thread dispatch is disabled!\n");
    }
    func_00001430(th);
    func_0000233C(th);
    if (func_0000E7A8(th) != 0 || func_000022B4(4, th) != 0) {
        SceThreadContext *ctx;
        if (th->status != 1 && th->status != 2) {
            th->next->prev = th->prev;
            th->prev->next = th->next;
            if (th->status == 4 || th->status == 0xC) {
                func_00000544_v150(th);
                if (th->waitObj != NULL) {
                    func_00000524(th->waitObj);
                }
            }
        }
        func_0000FFA4((u32 *)th->context);
        ctx = th->context;
        ctx->type = 4;
        ctx->gpr[4 - 1] = 0;
        ctx->gpr[5 - 1] = 0x800201AC;
        if ((s32)th->attr < 0) {
            ctx->gpr[29 - 1] = th->kStackTop;
        } else {
            ctx->gpr[29 - 1] = th->stackTop;
        }
        ctx->gpr[30 - 1] = ctx->gpr[29 - 1];
        ctx->gpr[31 - 1] = (u32)threadReturnStub;
        ctx->gpr[28 - 1] = th->gpReg;
        ctx->status = 0x20000003;
        ctx->epc = (u32)func_000106E4;
        if (th->status != 2) {
            th->status = 2;
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
        if (!isIntr) {
            ret = func_000000B0(cb, 9, 0, NULL, NULL);
            if (ret == (s32)0x800201AC) {
                ret = 0;
            }
        }
    } else {
        SceThread *queue;
        func_000003F0(cb, 0x800201AC);
        func_000022E4(th);
        if (isIntr && th == g_threadmanInfo.currentThread) {
            g_threadmanInfo.nextThread = NULL;
        } else if (th->status == 2) {
            removeReady(th, th->currentPriority);
        } else {
            th->next->prev = th->prev;
            th->prev->next = th->next;
            if (th->status == 4 || th->status == 0xC) {
                func_00000544_v150(th);
                if (th->waitObj != NULL) {
                    func_00000524(th->waitObj);
                }
            }
        }
        queue = (SceThread *)&g_threadmanInfo.dormantThreads;
        th->status = 0x10;
        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    }
    if (deleteAfter) {
        func_00001220(8, th, intr);
        th->status = 0;
        th->next->prev = th->prev;
        th->prev->next = th->next;
        func_00012478(th, intr);
        threadmanAssert(sceKernelDeleteUID(th->uid) == 0, D_000150BC, "doTerminateDeleteThread", 0x62B);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00013C70);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00014E9C);

INCLUDE_ASM("nonmatchings/threadman", func_00015050);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/threadman", func_00013B38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001415C(SceSysmemUidCB *uid, SceKernelThreadKInfo *info)
{
    SceThread *th = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);

    memset((s32)info, 0, sizeof(SceKernelThreadKInfo));
    info->size = sizeof(SceKernelThreadKInfo);
    if (uid->name != NULL) {
        strncpy(info->name, uid->name, 31);
    }
    info->attr = th->attr;
    info->status = th->status;
    info->entry = th->entry;
    info->stack = th->stack;
    info->stackSize = th->stackSize;
    info->kStack = th->kStack;
    info->kStackSize = th->kStackSize;
    info->gpReg = (void *)th->gpReg;
    info->argSize = th->argSize;
    info->argp = th->argp;
    info->initPriority = th->initPriority;
    info->currentPriority = th->currentPriority;
    if (info->status == 4 || info->status == 12) {
        info->waitType = th->waitType;
        if (th->waitObj != NULL) {
            info->waitId = th->waitObj->uid;
        } else {
            info->waitId = 0;
        }
    }
    info->wakeupCount = th->wakeupCount;
    getRunClocks(th, &info->runClocks);
    info->intrPreemptCount = th->intrPreemptCount;
    info->threadPreemptCount = th->threadPreemptCount;
    info->releaseCount = th->releaseCount;
    info->context = th->context;
    info->vfpuContext = th->vfpuContext;
    if (th->vfpuContext != NULL && g_threadmanInfo.vfpuContext == th->vfpuContext) {
        func_00000A74(th->vfpuContext);
#if FW_VERSION < 152
        g_threadmanInfo.vfpuContext = NULL;
#endif
    }
    if (th->unk100 == NULL) {
        info->syscallRa = NULL;
    } else {
        info->syscallRa = th->unk100->ra;
    }
    info->profiler = &th->profiler->regs;
    info->syscallFrame = th->unk100;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000F50C(SceThread *th, s32 arg1, s32 arg2) {
    s32 var_a2;
    s32 var_a3;

    if (arg1 != 0) {
        var_a2 = (s32)th->kStack;
        var_a3 = th->kStackSize;
    } else {
        var_a2 = (s32)th->stack;
        var_a3 = th->stackSize;
    }
    Kprintf("\nThread (thid=0x%x) stack overflow\n Stack = 0x%x, Stack size = 0x%x, SP = 0x%x\n", th->uid, var_a2, var_a3, arg2);
    func_0000F378((SceSysmemUidCB *)((u8 *)th - (g_threadmanInfo.uidThreadType->size * 4)));
}

SceThreadContext *func_0000F570(SceThreadContext *ctx) {
    SceThread *thread;
    u32 sp;

    if (g_threadmanInfo.dispatchDisabled != 0) {
        return ctx;
    }
    thread = g_threadmanInfo.currentThread;
    if (thread->profiler != NULL) {
        *thread->profiler = *(SceProfRegs *)0xBC400000;
    }
    if (thread->status != THREAD_KILLED) {
        sp = thread->context->gpr[29 - 1];
        if (*(SceUID *)thread->stack != thread->uid) {
            func_0000F50C(thread, 0, sp);
        }
        if ((s32)thread->attr < 0) {
            if (*(SceUID *)thread->kStack != thread->uid) {
                func_0000F50C(thread, 1, sp);
            }
            if (thread->context->status & 0x18) {
                if (sp < (u32)thread->stack) {
                    func_0000F50C(thread, 0, sp);
                }
            } else if (sp < (u32)thread->kStack) {
                func_0000F50C(thread, 1, sp);
            }
        } else if (sp < (u32)thread->stack) {
            func_0000F50C(thread, 0, sp);
        }
    }
    if (g_threadmanInfo.nextThread == NULL) {
        func_0000F234();
    }
    if (thread != g_threadmanInfo.nextThread) {
        u64 now = func_0000B634();
        u64 clocks = sysClockToU64(&thread->runClocks);

        clocks += now - sysClockToU64(&g_threadmanInfo.lastSwitchTime);
        u64ToSysClock(&g_threadmanInfo.lastSwitchTime, now);
        u64ToSysClock(&thread->runClocks, clocks);
        g_threadmanInfo.threadSwitchCount++;
        (*thread->preemptCount)++;
    } else {
        g_threadmanInfo.unk640++;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        SceThread *next = g_threadmanInfo.nextThread;

        g_threadmanInfo.logHandler(1, NULL, 4, thread->uid, thread->currentPriority, next->uid, next->currentPriority);
    }
    thread = g_threadmanInfo.nextThread;
    g_threadmanInfo.currentThread = thread;
    if (thread->profiler != NULL) {
        *(SceProfRegs *)0xBC400000 = *thread->profiler;
        __asm__ __volatile__("sync");
        setProfilerRegs((SceProfRegs *)0xBC400000);
    } else {
        setProfilerRegs(NULL);
    }
    if (thread->context->status & 0x40000000) {
        func_0000F880(thread);
    }
    setThreadContextPtr(thread->context);
    setKStackTop(thread->kStackTop);
    setSyscallFramePtr(&thread->unk100);
    return thread->context;
}

void func_0000F880(SceThread *thread) {
    u32 mode;

    if (g_threadmanInfo.vfpuContext == thread->vfpuContext) {
        return;
    }
    mode = thread->attr >> 31;
    if (g_threadmanInfo.vfpuKernelMode != mode) {
        func_00000C98();
        if (mode != 0) {
            *(volatile u32 *)0xBC000044 &= ~0x20;
        } else {
            *(volatile u32 *)0xBC000044 |= 0x20;
        }
        __asm__ __volatile__("sync");
        g_threadmanInfo.vfpuKernelMode = mode;
    }
    if (g_threadmanInfo.vfpuContext != NULL) {
        func_00000A74(g_threadmanInfo.vfpuContext);
    }
    g_threadmanInfo.vfpuContext = thread->vfpuContext;
    func_00000B88(g_threadmanInfo.vfpuContext);
    g_threadmanInfo.vfpuSwitchCount++;
}

SceUID sceKernelCreateThread(const char *name, void *entry, s32 initPriority, u32 stackSize, u32 attr, SceThreadCreateOpt *option) {
    SceSysmemUidCB *cb;
    s32 intr;
    SceUID uid;
    void *ra;
    u32 oldK1;
    SceThread *th;
    s32 ret;
    SceUID mpid;
    SceUID blockId;
    u32 uidAttr;

    ra = getRa();
    oldK1 = shiftK1Noreorder();

    if (!k1PtrOk(name) || !k1PtrOk(entry) || !k1StaBufOk(option, 8)) {
        setK1(oldK1);
        return 0x800200D3;
    }

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }

    if ((attr & 0x0FCFBF00) != 0) {
        setK1(oldK1);
        return 0x80020191;
    }

    if (k1IsUserMode()) {
        attr &= 0x0FFFFFFF;
        attr |= g_threadmanInfo.currentThread->attr & 0xF0000000;
    }

    if ((u32)(initPriority - 1) >= 0x7E) {
        setK1(oldK1);
        return 0x80020193;
    }
    if ((s32)attr < 0) {
        if ((u32)(initPriority - 8) >= 0x70) {
            setK1(oldK1);
            return 0x80020193;
        }
        attr |= 0xFF;
    }

    if (((u32)entry & 3) != 0) {
        setK1(oldK1);
        return 0x80020192;
    }

    if (stackSize < 0x200) {
        setK1(oldK1);
        return 0x80020194;
    }

    memset(&g_threadmanInfo.tmpInfo.buf[0x18], 0, sizeof(SceThreadCreateOpt));
    if (option != NULL) {
        u32 cp = option->size;
        if (cp > sizeof(SceThreadCreateOpt)) {
            cp = sizeof(SceThreadCreateOpt);
        }
        memcpy(&g_threadmanInfo.tmpInfo.buf[0x18], option, cp);
    }

    intr = sceKernelCpuSuspendIntr();
    if (k1IsUserMode()) {
        uidAttr = 0xFF;
    } else {
        uidAttr = attr & 0xFF;
    }
    ret = sceKernelCreateUID(g_threadmanInfo.uidThreadType, name, uidAttr, &cb);
    if (ret != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }

    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    uid = cb->uid;
    th->initPriority = initPriority;
    *(SceThreadCreateOpt **)&th->unkE0[0] = option;
    th->attr = attr;
    th->initAttr = attr;
    th->entry = entry;
    th->gpReg = (u32)getGp();

    strcpy((char *)&g_threadmanInfo.tmpInfo.buf[0x20], "stack:");
    strncpy((char *)&g_threadmanInfo.tmpInfo.buf[0x26], name, 0x19);
    g_threadmanInfo.tmpInfo.buf[0x3F] = '\0';

    stackSize = (stackSize + 0xFF) & ~0xFF;
    mpid = ((SceThreadCreateOpt *)&g_threadmanInfo.tmpInfo.buf[0x18])->stackMpid;
    if (mpid == 0) {
        mpid = ((s32)th->attr < 0) ? 2 : 1;
    }

    ((SceMemPartInfo *)&g_threadmanInfo.tmpInfo.buf[0x00])->size = 0x10;
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &g_threadmanInfo.tmpInfo.buf[0x00]);
    if (ret != 0) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x378);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }

    if ((s32)th->attr < 0 && (((SceMemPartInfo *)&g_threadmanInfo.tmpInfo.buf[0x00])->attr & 3) != 3) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x380);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }

    blockId = sceKernelAllocPartitionMemory(mpid, (char *)&g_threadmanInfo.tmpInfo.buf[0x20], 1, stackSize, NULL);
    if (blockId <= 0) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x388);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }

    th->stackSize = stackSize;
    th->stack = sceKernelGetBlockHeadAddr(blockId);

    if ((s32)th->attr < 0) {
        char *kstackName = (char *)&g_threadmanInfo.tmpInfo.buf[0x20];
        strcpy(kstackName, "kstack:");
        strncpy(kstackName + 7, name, 0x18);
        kstackName[0x1F] = '\0';

        blockId = sceKernelAllocPartitionMemory(1, kstackName, 1, 0x800, NULL);
        if (blockId <= 0) {
            threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x398);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
        th->kStackSize = 0x800;
        th->kStack = sceKernelGetBlockHeadAddr(blockId);

        if (g_threadmanInfo.profilerMode == 1) {
            th->profiler = sceKernelAllocHeapMemory(g_threadmanInfo.heapId, 0x54);
            if (th->profiler == NULL) {
                threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x3A4);
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020190;
            }
            memset(th->profiler, 0, 0x54);
        }
    }

    ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->size = 8;
    ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->align = 0x40;
    th->context = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x120, &g_threadmanInfo.tmpInfo.buf[0x10]);
    if (th->context == NULL) {
        threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x3B3);
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020190;
    }

    if ((attr & 0x4000) != 0) {
        ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->size = 8;
        ((SceHeapAllocOpt *)&g_threadmanInfo.tmpInfo.buf[0x10])->align = 0x40;
        th->vfpuContext = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x240, &g_threadmanInfo.tmpInfo.buf[0x10]);
        if (th->vfpuContext == NULL) {
            threadmanAssert(sceKernelDeleteUID(uid) == 0, D_000150BC, __FUNCTION__, 0x3C0);
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020190;
        }
    }

    {
        SceThread *queue = (SceThread *)&g_threadmanInfo.dormantThreads;

        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    }
    th->exitStatus = 0x800201A2;
    th->status = 0x10;

    sceKernelCpuResumeIntr(intr);

    if ((attr & 0x100000) == 0) {
        memset(th->stack, 0xFF, th->stackSize);
        if ((s32)th->attr < 0) {
            memset(th->kStack, 0xFF, th->kStackSize);
        }
    }

    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x10, ra, 2, entry, uid);
    }
    func_00001220(1, th, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return uid;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelCreateThread);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelDeleteThread(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x800201A4;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (thread == g_threadmanInfo.idleThread || thread == g_threadmanInfo.cleanerThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    if (thread->status != 0x10 && thread->status != 0x20) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    if (thread->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x11, ra, 1, thid);
    }
    func_00001220(8, thread, intr);
    thread->status = 0;
    thread->next->prev = thread->prev;
    thread->prev->next = thread->next;
    func_00012478(thread, intr);
    threadmanAssert(sceKernelDeleteUID(thread->uid) == 0, D_000150BC, "sceKernelDeleteThread", FW_VERSION < 150 ? 0x428 : 0x431);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelDeleteThread);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
void func_00010CFC(u32 *ctx) {
    s32 i;

    for (i = 0; i < 32; i++)
        ctx[i] = 0xDEADBEEF;
    ctx[26] = 0;
    ctx[27] = 0;
    for (i = 0; i < 32; i++)
        ctx[32 + i] = 0x7F800001;
    ctx[64] = 0xE00;
    ctx[65] = 0xDEADBEEF;
    ctx[66] = 0xDEADBEEF;
    ctx[67] = 0;
    ctx[68] = 0;
    ctx[69] = 0;
    ctx[70] = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000102C8(u32 *ctx) {
    s32 i;

    for (i = 0; i < 128; i++)
        ctx[i] = 0x7F800001;
    ctx[0x80] = 0xE4;
    ctx[0x81] = 0xE4;
    ctx[0x82] = 0;
    ctx[0x83] = 0x3F;
    ctx[0x84] = 0;
    ctx[0x88] = 0x3F800001;
    ctx[0x89] = 0x3F800002;
    ctx[0x8A] = 0x3F800004;
    ctx[0x8B] = 0x3F800008;
    ctx[0x8C] = 0x3F800000;
    ctx[0x8D] = 0x3F800000;
    ctx[0x8E] = 0x3F800000;
    ctx[0x8F] = 0x3F800000;
}

s32 sceKernelStartThread(SceUID thid, SceSize arglen, void *argp) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    SceThread *th;
    u32 *sp;
    SceThreadContext *ctx;

    if (!k1DynBufOk(argp, arglen)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (__builtin_expect(sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0, 0)) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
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
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (th->status != 0x10) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A4;
    }
    func_000123E0(th);
    if (th->unk44 != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020064;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x12, ra, 3, thid, arglen, argp);
    }
    sp = (u32 *)((u8 *)th->stack + (((u32)th->stackSize >> 2) << 2));
    if (unlikely((s32)th->attr < 0)) {
        sp -= 0x40;
        th->unk8C = (u32)sp;
        memset(sp, 0, 0x40);
    }
    *(u32 *)th->stack = th->uid;
    if (unlikely((s32)th->attr < 0)) {
        *(u32 *)th->kStack = th->uid;
    }
    memset(th->ktls, 0, sizeof(th->ktls));
    if (argp == NULL || arglen == 0) {
        th->argSize = 0;
        th->argp = NULL;
    } else {
        sp = (u32 *)((u8 *)sp - ((arglen + 15U) & ~15U));
        memcpy(sp, argp, arglen);
        th->argSize = arglen;
        th->argp = sp;
    }
    if (unlikely((s32)th->attr < 0)) {
        sp -= 0x10;
        sp[0] = ((g_threadmanInfo.unk658 << 6) & 0x03FFFFC0U) | 0x0CU;
        sp[1] = 0;
        sp[2] = 0;
        sp[3] = 0;
        __asm__ volatile("cache 0x1B, 0(%0)" :: "r"(sp));
        __asm__ volatile("cache 0x08, 0(%0)" :: "r"(sp));
    }
    th->attr = th->initAttr;
    th->currentPriority = th->initPriority;
    th->waitType = 0;
    th->waitObj = NULL;
    th->wakeupCount = 0;
    func_00010CFC(th->context);
    ctx = th->context;
    th->stackTop = (u32)sp;
    ctx->type = 4;
    if (unlikely((s32)th->attr < 0)) {
        u32 ktop = (u32)th->kStack + th->kStackSize;
        th->kStackTop = ktop;
        ctx->gpr[28] = ktop;
    } else {
        th->kStackTop = 0;
        ctx->gpr[28] = (u32)sp;
    }
    ctx->gpr[29] = ctx->gpr[28];
    ctx->gpr[27] = th->gpReg;
    ctx->status = 0x20000003;
    ctx->epc = (u32)func_000110A0;
    th->next->prev = th->prev;
    th->prev->next = th->next;
    th->exitStatus = 0x800201A4;
    if (g_threadmanInfo.unk6F0 != 0 && unlikely((s32)th->attr < 0)) {
        SceThread *queue = (SceThread *)&g_threadmanInfo.suspendedThreads;

        th->status = THREAD_SUSPEND;
        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    } else {
        func_0000F13C(th, intr);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelStartThread);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000106E4(s32 deleteThread, s32 exitStatus)
{
    SceSysmemUidCB *cb;
    SceThread *thread;
    SceThread *queue;
    s32 intr = sceKernelCpuSuspendIntr();
    thread = g_threadmanInfo.currentThread;
    cb = (SceSysmemUidCB *)((u8 *)thread - g_threadmanInfo.uidThreadType->size * 4);

    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("doExitDeleteThread: Thread dispatch is disabled!\n");
    }
    if (deleteThread)
        thread->unk44 |= 8;
    func_00001220(4, thread, intr);
    func_0000E524(thread);
    func_000003F0(cb, exitStatus);
    func_000022E4(thread);
    if (thread->unk44 & 8)
        deleteThread = 1;
    if (!deleteThread) {
        queue = (SceThread *)&g_threadmanInfo.dormantThreads;
        thread->status = 0x10;
        thread->prev = queue->prev;
        thread->next = queue;
        queue->prev = thread;
        thread->prev->next = thread;
    } else {
        func_00001220(8, thread, intr);
        thread->status = 0;
        deleteUIDDeferred(thread->uid);
    }
    while (1) {
        g_threadmanInfo.nextThread = NULL;
        func_000007F4(1, 1);
        Kprintf("panic ! Thread DORMANT !\n");
        __asm__ __volatile__(".word 0x0000004D");
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelExitThread);

INCLUDE_ASM("nonmatchings/threadman", sceKernelExitDeleteThread);

INCLUDE_ASM("nonmatchings/threadman", sceKernelTerminateThread);

INCLUDE_ASM("nonmatchings/threadman", sceKernelTerminateDeleteThread);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_000116C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/threadman", func_00011574);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelSuspendDispatchThread);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00011940);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelResumeDispatchThread);

INCLUDE_ASM("nonmatchings/threadman", sceKernelChangeCurrentThreadAttr);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/threadman", func_00012050);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelChangeThreadPriority);

INCLUDE_ASM("nonmatchings/threadman", sceKernelRotateThreadReadyQueue);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReleaseWaitThread);

INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadExitStatus);

INCLUDE_ASM("nonmatchings/threadman", sceKernelExtendKernelStack);
#endif

#if FW_VERSION >= 350
void func_000127F8(SceThread *th, s32 arg1) {
    SceExtStack *blk;

    if ((s32)th->attr & 0x200000) {
        sceKernelCpuResumeIntr(arg1);
        sceKernelMemset(th->stack, 0, th->stackSize);
        if ((s32)th->attr < 0) {
            sceKernelMemset(th->kStack, 0, th->kStackSize);
            blk = th->kStackList;
        } else {
            blk = th->kStackList;
        }
        if (blk != NULL) {
            do {
                sceKernelMemset(blk->stack, 0, blk->stackSize);
                blk = blk->next;
            } while (blk != NULL);
        }
        sceKernelCpuSuspendIntr();
    }
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_000127F8(SceThread *th, s32 arg1) {
    SceExtStack *blk;

    if ((s32)th->attr & 0x200000) {
        sceKernelCpuResumeIntr(arg1);
        sceKernelMemset(th->stack, 0, th->stackSize);
        if ((s32)th->attr < 0) {
            sceKernelMemset(th->kStack, 0, th->kStackSize);
            blk = th->kStackList;
        } else {
            blk = th->kStackList;
        }
        if (blk != NULL) {
            do {
                sceKernelMemset(blk->stack, 0, blk->stackSize);
                blk = blk->next;
            } while (blk != NULL);
        }
        sceKernelCpuSuspendIntr();
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
void func_000127F8(SceThread *th, s32 arg1) {
    SceExtStack *blk;

    if ((s32)th->attr & 0x200000) {
        sceKernelCpuResumeIntr(arg1);
        sceKernelMemset(th->stack, 0, th->stackSize);
        if ((s32)th->attr < 0) {
            sceKernelMemset(th->kStack, 0, th->kStackSize);
            blk = th->kStackList;
        } else {
            blk = th->kStackList;
        }
        if (blk != NULL) {
            do {
                sceKernelMemset(blk->stack, 0, blk->stackSize);
                blk = blk->next;
            } while (blk != NULL);
        }
        sceKernelCpuSuspendIntr();
    }
}
#endif

#if FW_VERSION == 282
void func_000127F8(struct Unk_func_000127F8_0 *arg0, s32 arg1) {
    struct Unk_func_000127F8_var_s0 *var_s0;

    if (arg0->unkD8 & 0x200000) {
        sceKernelCpuResumeIntr(arg1);
        sceKernelMemset(arg0->unk78, 0, arg0->unk7C);
        if (arg0->unkD8 < 0) {
            sceKernelMemset(arg0->unk84, 0, arg0->unk88);
            var_s0 = arg0->unk8C;
        } else {
            var_s0 = arg0->unk8C;
        }
        if (var_s0 != NULL) {
            do {
                sceKernelMemset(var_s0->unk4, 0, var_s0->unkC);
                var_s0 = var_s0->unk0;
            } while (var_s0 != NULL);
        }
        sceKernelCpuSuspendIntr();
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0001289C);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCheckThreadStack);

INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadStackFreeSize);

INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadKernelStackFreeSize);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadStatus);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadRunStatus);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadDebugStatus);

INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadmanIdList);

INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadmanIdType);

INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadmanIdOwner);

INCLUDE_RODATA("nonmatchings/threadman", D_000169E0);

INCLUDE_ASM("nonmatchings/threadman", func_00013BEC);
#endif

#if FW_VERSION >= 310
s32 module_reboot_before(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceKernelReleaseExceptionHandler(0xB, &func_00015B40);
    sceKernelReleaseIntrHandler(D_00017AFC);
    sceKernelReleaseIntrHandler(0x41);
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceKernelSetThreadmanLogHandler(SceThreadmanLogHandler handler, SceThreadmanInfo **info) {
    g_threadmanInfo.logHandler = handler;
    if (info != NULL) {
        *info = &g_threadmanInfo;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", func_00013C4C);

INCLUDE_ASM("nonmatchings/threadman", func_00013D00);

void func_00013D58(SceThread *thread, u32 prio) {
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

INCLUDE_ASM("nonmatchings/threadman", func_00013DB0);

INCLUDE_ASM("nonmatchings/threadman", func_00013E98);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}
#endif

#if FW_VERSION >= 350
void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}
#endif

#if FW_VERSION == 282
void _sceKernelExitThread(void) {
    sceKernelExitThread(g_threadmanInfo.currentThread->unk100->unk18);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadId);

INCLUDE_ASM("nonmatchings/threadman", sceKernelGetThreadCurrentPriority);

INCLUDE_ASM("nonmatchings/threadman", sceKernelGetUserLevel);

INCLUDE_ASM("nonmatchings/threadman", sceKernelIsUserModeThread);

INCLUDE_ASM("nonmatchings/threadman", func_00014130);

INCLUDE_ASM("nonmatchings/threadman", sceKernelCheckThreadKernelStack);

s32 sceKernelGetSystemStatusFlag(void) {
    return D_000172F4;
}

s32 sceKernelRegisterDeadThreadHandler(s32 arg0) {
    D_000173BC = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferSystemStatus);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferThreadProfiler);

INCLUDE_ASM("nonmatchings/threadman", sceKernelReferGlobalProfiler);

s32 func_0001444C(void) {
    sceKernelExitDeleteThread(0);
    return 0;
}

INCLUDE_ASM("nonmatchings/threadman", func_0001446C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
void threadReturnStub(void) {
    register s32 status asm("$2"); /* the thread entry's return value */

    sceKernelExitThread(status);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelExitThread(s32 status) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (status < 0) {
        status = 0x800200D2;
    }
    g_threadmanInfo.currentThread->exitStatus = status;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x13, ra, 1, status);
    }
    func_000106E4(0, g_threadmanInfo.currentThread->exitStatus);
}

s32 sceKernelExitDeleteThread(s32 status) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || g_threadmanInfo.currentThread->unk44 != 0) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (status < 0) {
        status = 0x800200D2;
    }
    g_threadmanInfo.currentThread->exitStatus = status;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x14, ra, 1, status);
    }
    func_000106E4(1, g_threadmanInfo.currentThread->exitStatus);
}

s32 func_000109C4(SceSysmemUidCB *cb, s32 deleteAfter, s32 intr) {
    SceThread *th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    s32 isIntr = sceKernelIsIntrContext();
    s32 ret = 0;

    if (deleteAfter && isIntr) {
        return 0x80020064;
    }
    if (!isIntr) {
        if (g_threadmanInfo.currentThread->unk44 != 0) {
            return 0x80020064;
        }
        if (th == g_threadmanInfo.currentThread) {
            return 0x80020197;
        }
    }
    if (th->status == 0) {
        return 0x80020198;
    }
    if (th->status == 0x10 || th->status == 0x20) {
        if (!deleteAfter) {
            return 0x800201A2;
        }
        func_00001220(8, th, intr);
        th->status = 0;
        th->next->prev = th->prev;
        th->prev->next = th->next;
        func_00012478(th, intr);
        threadmanAssert(sceKernelDeleteUID(th->uid) == 0, D_000150BC, "doTerminateDeleteThread", 0x5A1);
        return 0;
    }
    if (isIntr && th == g_threadmanInfo.currentThread && g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 3;
        return 0;
    }
    if (th->unk44 & 0xC) {
        if (!deleteAfter) {
            return 0x800201A2;
        }
        th->unk44 |= 8;
        return 0;
    }
    th->exitStatus = 0x800201AC;
    if (g_threadmanInfo.dispatchDisabled != 0) {
        g_threadmanInfo.dispatchDisabled = 0;
        Kprintf("doTerminateDeleteThread: Thread dispatch is disabled!\n");
    }
    func_00001430(th);
    func_0000233C(th);
    if (func_0000E524(th) != 0 || func_000014BC(4, th) != 0) {
        SceThreadContext *ctx;
        if (th->status != 1 && th->status != 2) {
            th->next->prev = th->prev;
            th->prev->next = th->next;
            if (th->status == 4 || th->status == 0xC) {
                func_00000474(th);
                if (th->waitObj != NULL) {
                    func_00000524(th->waitObj);
                }
            }
        }
        func_00010CFC((u32 *)th->context);
        ctx = th->context;
        ctx->type = 4;
        ctx->gpr[4 - 1] = 0;
        ctx->gpr[5 - 1] = 0x800201AC;
        if ((s32)th->attr < 0) {
            ctx->gpr[29 - 1] = th->kStackTop;
        } else {
            ctx->gpr[29 - 1] = th->stackTop;
        }
        ctx->gpr[30 - 1] = ctx->gpr[29 - 1];
        ctx->gpr[31 - 1] = (u32)threadReturnStub;
        ctx->gpr[28 - 1] = th->gpReg;
        ctx->status = 0x20000003;
        ctx->epc = (u32)func_000106E4;
        if (th->status != 2) {
            th->status = 2;
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
        if (!isIntr) {
            ret = func_000000B0(cb, 9, 0, NULL, NULL);
            if (ret == (s32)0x800201AC) {
                ret = 0;
            }
        }
    } else {
        SceThread *queue;
        func_000003F0(cb, 0x800201AC);
        func_000022E4(th);
        if (isIntr && th == g_threadmanInfo.currentThread) {
            g_threadmanInfo.nextThread = NULL;
        } else if (th->status == 2) {
            func_0000F0E4(th, th->currentPriority);
        } else {
            th->next->prev = th->prev;
            th->prev->next = th->next;
            if (th->status == 4 || th->status == 0xC) {
                func_00000474(th);
                if (th->waitObj != NULL) {
                    func_00000524(th->waitObj);
                }
            }
        }
        queue = (SceThread *)&g_threadmanInfo.dormantThreads;
        th->status = 0x10;
        th->prev = queue->prev;
        th->next = queue;
        queue->prev = th;
        th->prev->next = th;
    }
    if (deleteAfter) {
        func_00001220(8, th, intr);
        th->status = 0;
        th->next->prev = th->prev;
        th->prev->next = th->next;
        func_00012478(th, intr);
        threadmanAssert(sceKernelDeleteUID(th->uid) == 0, D_000150BC, "doTerminateDeleteThread", 0x621);
    }
    return ret;
}

s32 sceKernelTerminateThread(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x15, ra, 1, cb->uid);
    ret = func_000109C4(uid, 0, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 sceKernelTerminateDeleteThread(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    if (thid == 0) {
        setK1(oldK1);
        return 0x80020197;
    }
    intr = sceKernelCpuSuspendIntr();
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x2)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x16, ra, 1, cb->uid);
    ret = func_000109C4(uid, 1, intr);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

void func_000110A0(void)
{
    SceThread *thread = g_threadmanInfo.currentThread;
    SceThreadContext *ctx;

    func_00001220(2, thread, sceKernelCpuSuspendIntr());
    func_00010CFC(thread->context);
    ctx = thread->context;
    ctx->type = 4;
    ctx->gpr[4 - 1] = thread->argSize;
    ctx->gpr[5 - 1] = (u32)thread->argp;
    ctx->gpr[26 - 1] = thread->unk8C;
    ctx->gpr[30 - 1] = ctx->gpr[29 - 1] = thread->stackTop;
    if ((s32)thread->attr < 0)
        ctx->gpr[31 - 1] = thread->stackTop;
    else
        ctx->gpr[31 - 1] = (u32)threadReturnStub;
    ctx->gpr[28 - 1] = (u32)thread->gpReg;
    if ((s32)thread->attr < 0)
        ctx->status = 0x20000013;
    else
        ctx->status = 0x20000003;
    ctx->epc = (u32)thread->entry;
    if (thread->vfpuContext != NULL) {
        func_000102C8(thread->vfpuContext);
        if (g_threadmanInfo.vfpuContext == thread->vfpuContext)
            g_threadmanInfo.vfpuContext = NULL;
    }
    if (thread->attr & 0x4000) {
        thread->context->status |= 0x40000000;
        func_0000F880(thread);
    }
    ReturnToThread(thread->context);
}

s32 sceKernelSuspendDispatchThread(void) {
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020066;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x17, ra, 0);
    }
    ret = 0;
    if (g_threadmanInfo.dispatchDisabled == 0) {
        g_threadmanInfo.dispatchDisabled = 1;
        ret = 1;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 sceKernelResumeDispatchThread(s32 state) {
    SceThread *cur = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 prev;

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (intr == 0) {
        sceKernelCpuResumeIntr(0);
        setK1(oldK1);
        return 0x80020066;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x18, ra, 1, state);
    }
    if (state == 0) {
        if (g_threadmanInfo.dispatchDisabled == 0) {
            g_threadmanInfo.dispatchDisabled = 1;
        }
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    } else {
        prev = g_threadmanInfo.dispatchDisabled;
        g_threadmanInfo.dispatchDisabled = 0;
        switch (prev) {
        case 1:
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(0, intr);
            break;
        case 2:
            cur->status = THREAD_SUSPEND;
            {
                SceThreadQueue *q = &g_threadmanInfo.suspendedThreads;
                cur->prev = q->prev;
                q->prev = cur;
                cur->next = (SceThread *)q;
                cur->prev->next = cur;
            }
            g_threadmanInfo.nextThread = NULL;
            func_000007F4(1, 1);
            break;
        case 3:
            func_000106E4(0, 0x800201AC);
            break;
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelChangeCurrentThreadAttr(u32 clearAttr, u32 setAttr) {
    SceThread *cur = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    u32 sr;

    if (sceKernelIsIntrContext()) {
        goto err_intr;
    }
    if (__builtin_expect(g_threadmanInfo.currentThread->unk44 != 0, 0)) {
        goto err_intr;
    }
    if ((clearAttr & ~0x4000U) || (setAttr & ~0x4000U)) {
        setK1(oldK1);
        return 0x80020191;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x19, ra, 2, clearAttr, setAttr);
    }
    intr = sceKernelCpuSuspendIntr();
    cur->attr = (cur->attr & ~clearAttr) | setAttr;
    __asm__ volatile("mfc0 %0, $12" : "=r"(sr));
    if ((cur->attr & 0x4000) && !(sr & 0x40000000)) {
        if (cur->vfpuContext == NULL) {
            u32 opt[2];
            void *vctx;
            opt[0] = 8;
            opt[1] = 64;
            vctx = sceKernelAllocHeapMemoryWithOption(g_threadmanInfo.heapId, 0x240, opt);
            cur->vfpuContext = vctx;
            if (vctx == NULL) {
                cur->attr &= ~0x4000U;
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x80020190;
            }
            func_000102C8(vctx);
        }
        cur->context->status |= 0x40000000;
        if (cur->unk100 != NULL) {
            *(u32 *)cur->unk100 |= 0x40000000;
        }
        __asm__ volatile("mfc0 %0, $12\n\tor %0, %0, 0x40000000\n\tmtc0 %0, $12" : "=&r"(sr));
        func_0000F880(cur);
    } else if (__builtin_expect(!(cur->attr & 0x4000), 1) && (sr & 0x40000000) != 0) {
        cur->context->status &= ~0x40000000;
        if (cur->unk100 != NULL) {
            *(u32 *)cur->unk100 &= ~0x40000000;
        }
        __asm__ volatile("mfc0 %0, $12\n\tand %0, %0, 0xBFFFFFFF\n\tmtc0 %0, $12" : "=&r"(sr));
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
err_intr:
    setK1(oldK1);
    return 0x80020064;
}

s32 sceKernelChangeThreadPriority(SceUID thid, s32 priority) {
    SceSysmemUidCB *uid;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 isIntr;
    SceSysmemUidCB *cb;
    SceThread *th;

    intr = sceKernelCpuSuspendIntr();
    isIntr = sceKernelIsIntrContext();
    if (thid == 0) {
        if (isIntr) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020197;
        }
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (__builtin_expect(sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0, 0)) {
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
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (__builtin_expect(th->status == 0x10 || th->status == 0x20, 0)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A2;
    }
    if (priority == 0) {
        priority = g_threadmanInfo.currentThread->currentPriority;
    }
    if ((s32)th->attr < 0) {
        if (priority < 8 || priority >= 0x78) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020193;
        }
    } else {
        if (priority < 1 || priority >= 0x7F) {
            sceKernelCpuResumeIntr(intr);
            setK1(oldK1);
            return 0x80020193;
        }
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1A, ra, 2, thid, priority);
    }
    if (th == g_threadmanInfo.currentThread) {
        if (g_threadmanInfo.dispatchDisabled != 0) {
            th->currentPriority = priority;
        } else if (!isIntr) {
            if (priority < func_0000F1EC()) {
                th->currentPriority = priority;
            } else {
                th->currentPriority = priority;
                if (intr != 0) {
                    th->status = 2;
                    func_0000F034(th);
                }
                g_threadmanInfo.nextThread = NULL;
                func_000007F4(0, intr);
            }
        } else {
            th->status = 2;
            th->currentPriority = priority;
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
    } else if (th->status == 2) {
        func_0000F0E4(th, th->currentPriority);
        th->currentPriority = priority;
        if (!isIntr && g_threadmanInfo.dispatchDisabled == 0) {
            func_0000F13C(th, intr);
        } else {
            func_0000F034(th);
            g_threadmanInfo.nextThread = NULL;
        }
    } else {
        th->currentPriority = priority;
        if ((th->status == 4 || th->status == 0xC) && th->waitObj != NULL) {
            SceWaitQ *wq = UID_CB_TO_DATA(th->waitObj, g_threadmanInfo.uidWaitQType, SceWaitQ);
            if (wq->attr & 0x100) {
                th->next->prev = th->prev;
                th->prev->next = th->next;
                func_000001B4(th, th->waitObj);
                if (func_00000524(th->waitObj) != 0 && g_threadmanInfo.dispatchDisabled == 0) {
                    g_threadmanInfo.nextThread = NULL;
                    if (!isIntr) {
                        func_000007F4(0, intr);
                    }
                }
            }
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelRotateThreadReadyQueue(s32 priority) {
    SceThread *cur;
    s32 isIntr;
    s32 intr;
    SceThreadQueue *q;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    isIntr = sceKernelIsIntrContext();
    cur = g_threadmanInfo.currentThread;
    if (isIntr && priority == 0) {
        priority = func_0000F1EC();
    }
    if (k1IsUserMode()) {
        if (priority != 0 && (priority < 8 || priority >= 0x78)) {
            goto err_prio;
        }
    } else if ((u32)priority >= 0x7F) {
    err_prio:
        setK1(oldK1);
        return 0x80020193;
    }
    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1B, ra, 1, priority);
    }
    if (!isIntr && priority == 0) {
        priority = cur->currentPriority;
    }
    q = &g_threadmanInfo.readyQueue[priority];
    if (q->next == (SceThread *)q) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0;
    }
    if (priority == cur->currentPriority) {
        if (g_threadmanInfo.dispatchDisabled == 0) {
            if (!isIntr) {
                if (intr != 0) {
                    cur->status = THREAD_READY;
                    func_0000F034(cur);
                }
                g_threadmanInfo.nextThread = NULL;
                func_000007F4(0, intr);
            } else {
                cur->status = THREAD_READY;
                func_0000F034(cur);
                g_threadmanInfo.nextThread = NULL;
            }
        }
    } else {
        SceThread *next;
        SceThread *prev;
        cur = g_threadmanInfo.readyQueue[priority].next;
        next = cur->next;
        next->prev = cur->prev;
        prev = cur->prev;
        cur->prev = q->prev;
        q->prev = cur;
        prev->next = next;
        cur->next = (SceThread *)q;
        cur->prev->next = cur;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelReleaseWaitThread(SceUID thid)
{
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceThread *th;
    s32 isIntr;
    s32 intr;
    s32 res;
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
    res = k1IsUserMode() && !(cb->attr & 2);
    if (res) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (!isIntr && th == g_threadmanInfo.currentThread) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020197;
    }
    if (th->status != 4 && th->status != 12) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800201A6;
    }
    res = th->waitObj != NULL && k1IsUserMode() && !(th->waitObj->attr & 2);
    if (res) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1C, ra, 1, thid);
    }
    res = func_00000268(th);
    th->waitRet = 0x800201AA;
    if (th->waitObj != NULL) {
        res += func_00000524(th->waitObj);
    }
    if (res != 0) {
        g_threadmanInfo.nextThread = NULL;
        if (!isIntr) {
            func_000007F4(0, intr);
        }
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

SceUID sceKernelGetThreadId(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1D, ra, 0);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->uid;
}

s32 sceKernelGetThreadCurrentPriority(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1E, ra, 1, thread->currentPriority);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->currentPriority;
}

s32 sceKernelGetThreadExitStatus(SceUID thid) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    ret = thread->exitStatus;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x1F, ra, 2, thid, ret);
    }
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

s32 sceKernelGetUserLevel(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x25, ra, 1, (thread->attr >> 28) ^ 8);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return (thread->attr >> 28) ^ 8;
}

s32 sceKernelIsUserModeThread(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x26, ra, 1, thread->attr >> 31);
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    setK1(oldK1);
    return thread->attr >> 31;
}

void *sceKernelGetSyscallRA(void) {
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext() || thread->unk100 == NULL) {
        goto fail;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x27, ra, 1, thread->unk100->ra);
    }
    setK1(oldK1);
    return thread->unk100->ra;
fail:
    setK1(oldK1);
    return NULL;
}

s32 sceKernelExtendKernelStack(SceSize size, s32 (*func)(void *), void *arg) {
    SceExtStack ext;
    SceThread *thread = g_threadmanInfo.currentThread;
        void *stack;
    SceUID blockId;
    u32 sp;
    s32 intr;
    s32 ret;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        setK1(oldK1);
        return 0x800200D1;
    }
    if (isUserPtr(func)) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (size < 0x200) {
        setK1(oldK1);
        return 0x80020194;
    }
    size = (size + 0xFF) & ~0xFF;
    blockId = sceKernelAllocPartitionMemory(1, "threadman exstack", 1, size, NULL);
    if (blockId <= 0) {
        setK1(oldK1);
        return 0x80020190;
    }
    stack = sceKernelGetBlockHeadAddr(blockId);
    if (!(thread->attr & 0x100000)) {
        memset(stack, 0xFF, size);
    }
    *(SceUID *)stack = thread->uid;
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x28, ra, 2, func, arg);
    }
    intr = sceKernelCpuSuspendIntr();
    ext.next = thread->kStackList;
    thread->kStackList = &ext;
    if ((s32)thread->attr < 0) {
        ext.stack = thread->kStack;
        ext.stackSize = thread->kStackSize;
        thread->kStack = stack;
        thread->kStackSize = size;
    } else {
        ext.stack = thread->stack;
        ext.stackSize = thread->stackSize;
        thread->stack = stack;
        thread->stackSize = size;
    }
    sp = getSp();
    /* run func on the new stack; plain asm statements: an inline helper leaves a debug label that keeps
       the assembler from filling the delay slot of the next call */
    __asm__ __volatile__("move $29, %0" : : "r"((u32)stack + size));
    sceKernelCpuResumeIntr(intr);
    ret = func(arg);
    intr = sceKernelCpuSuspendIntr();
    __asm__ __volatile__("move $29, %0" : : "r"(sp));
    if ((s32)thread->attr < 0) {
        thread->kStack = thread->kStackList->stack;
        thread->kStackSize = thread->kStackList->stackSize;
    } else {
        thread->stack = thread->kStackList->stack;
        thread->stackSize = thread->kStackList->stackSize;
    }
    thread->kStackList = thread->kStackList->next;
    sceKernelCpuResumeIntr(intr);
    if (thread->attr & 0x200000) {
        memset(stack, 0, size);
    }
    sceKernelFreePartitionMemory(blockId);
    setK1(oldK1);
    return ret;
}

void func_00012478(SceThread *th, s32 arg1) {
    SceExtStack *blk;

    if ((s32)th->attr & 0x200000) {
        sceKernelCpuResumeIntr(arg1);
        memset(th->stack, 0, th->stackSize);
        if ((s32)th->attr < 0) {
            memset(th->kStack, 0, th->kStackSize);
            blk = th->kStackList;
        } else {
            blk = th->kStackList;
        }
        if (blk != NULL) {
            do {
                memset(blk->stack, 0, blk->stackSize);
                blk = blk->next;
            } while (blk != NULL);
        }
        sceKernelCpuSuspendIntr();
    }
}

void func_000123E0(SceThread *thread) {
    SceExtStack *ext;
    s32 partId;
    SceUID blockId;

    while (thread->kStackList != NULL) {
        void *stack;

        ext = thread->kStackList;
        if ((s32)thread->attr >= 0) {
            stack = thread->stack;
            thread->stack = ext->stack;
            thread->stackSize = ext->stackSize;
        } else {
            stack = thread->kStack;
            thread->kStack = ext->stack;
            thread->kStackSize = ext->stackSize;
        }
        thread->kStackList = ext->next;
        sceKernelQueryMemoryInfo((u32)stack, &partId, &blockId);
        sceKernelFreePartitionMemory(blockId);
    }
}

s32 func_000124A0(void) {
    s32 rem;
    SceThread *th = g_threadmanInfo.currentThread;

    if ((s32)th->attr >= 0 && th->stack == NULL) {
        return 0;
    }
    if ((s32)g_threadmanInfo.currentThread->attr < 0) {
        rem = (s32)&rem - (s32)g_threadmanInfo.currentThread->kStack;
    } else {
        rem = (s32)&rem - (s32)g_threadmanInfo.currentThread->stack;
    }
    if (rem < 0x40) {
        sceKernelCpuSuspendIntr();
        SaveThreadContext(g_threadmanInfo.currentThread->context);
        func_0000F50C(g_threadmanInfo.currentThread, g_threadmanInfo.currentThread->attr >> 31, ((u32 *)g_threadmanInfo.currentThread->context)[29]);
        func_000007F4(1, 1);
    }
    return rem;
}

s32 sceKernelCheckThreadKernelStack(void) {
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x29, ra, 0);
    }
    setK1(oldK1);
    return func_000124A0();
}

s32 sceKernelCheckThreadStack(void)
{
    SceThread *thread = g_threadmanInfo.currentThread;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    u8 *sp;
    s32 size;

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x20, ra, 0);
    if ((s32)thread->attr >= 0) {
        setK1(oldK1);
        return func_000124A0();
    }
    sp = thread->unk100->sp;
    size = sp - (u8 *)thread->stack;
    if (size < 64) {
        sceKernelCpuSuspendIntr();
        func_0000F50C(thread, 0, (s32)sp);
        func_000007F4(1, 1);
    }
    setK1(oldK1);
    return size;
}

void func_000126C4(SceThread *thread, SceKernelSysClock *out) {
    u64 clocks = sysClockToU64(&thread->runClocks);

    if (g_threadmanInfo.currentThread == thread) {
        clocks += func_0000B634() - sysClockToU64(&g_threadmanInfo.lastSwitchTime);
    }
    u64ToSysClock(out, clocks);
}

s32 sceKernelGetThreadStackFreeSize(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    u32 size;
    u32 *stack;
    u32 i;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0)
        thid = g_threadmanInfo.currentThread->uid;
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x21, ra, 1, thid);
    size = thread->stackSize;
    stack = thread->stack;
    sceKernelCpuResumeIntr(intr);
    size /= 4;
    stack += 4;
    for (i = 0; i < size; i++) {
        if (stack[i] != 0xFFFFFFFF)
            break;
    }
    setK1(oldK1);
    return i * 4;
}

s32 sceKernelGetThreadKernelStackFreeSize(SceUID thid)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 intr;
    u32 size;
    u32 *stack;
    u32 i;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0)
        thid = g_threadmanInfo.currentThread->uid;
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x2A, ra, 1, thid);
    if ((s32)thread->attr < 0) {
        size = thread->kStackSize;
        stack = thread->kStack;
    } else {
        size = thread->stackSize;
        stack = thread->stack;
    }
    sceKernelCpuResumeIntr(intr);
    stack += 4;
    for (i = 0; i < size / 4; i++) {
        if (stack[i] != 0xFFFFFFFF)
            break;
    }
    setK1(oldK1);
    return i * 4;
}

s32 sceKernelReferThreadStatus(SceUID thid, SceKernelThreadInfo *info)
{
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    SceThread *th;
    SceKernelThreadInfo *tmp;
    const char *name;
    u32 size;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    size = k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(SceKernelThreadInfo))) < 0;
    if (size) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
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
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    th = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x22, ra, 2, thid, info);
    name = uid->name;
    tmp = &g_threadmanInfo.tmpInfo.thread;
    memset((s32)tmp, 0, sizeof(SceKernelThreadInfo));
    tmp->size = sizeof(SceKernelThreadInfo);
    if (name != NULL) {
        strncpy(tmp->name, name, 31);
    }
    tmp->attr = th->attr;
    tmp->status = th->status;
    tmp->entry = (SceKernelThreadEntry)th->entry;
    tmp->stack = th->stack;
    tmp->stackSize = th->stackSize;
    tmp->initPriority = th->initPriority;
    tmp->currentPriority = th->currentPriority;
    tmp->gpReg = (void *)th->gpReg;
    if (tmp->status == 4 || tmp->status == 12) {
        tmp->waitType = th->waitType;
        if (th->waitObj != NULL) {
            tmp->waitId = th->waitObj->uid;
        } else {
            tmp->waitId = 0;
        }
    }
    tmp->wakeupCount = th->wakeupCount;
    tmp->exitStatus = th->exitStatus;
    func_000126C4(th, &tmp->runClocks);
    tmp->intrPreemptCount = th->intrPreemptCount;
    tmp->threadPreemptCount = th->threadPreemptCount;
    tmp->releaseCount = th->releaseCount;
    size = info->size;
    if ((&g_threadmanInfo.tmpInfo.thread)->size < size)
        size = (&g_threadmanInfo.tmpInfo.thread)->size;
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelReferThreadRunStatus(SceUID thid, SceKernelThreadRunStatus *status) {
    SceKernelThreadRunStatus *tmp;
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceThread *thread;
    s32 st;
    u32 size;
    s32 ret;
    s32 intr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();

    size = k1IsUserMode() && (s32)((u32)status | ((u32)status + sizeof(SceKernelThreadRunStatus))) < 0;
    if (size) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    intr = sceKernelCpuSuspendIntr();
    if (thid == 0) {
        thid = g_threadmanInfo.currentThread->uid;
    }
    if (sceKernelGetUIDcontrolBlockWithType(thid, g_threadmanInfo.uidThreadType, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x80020198;
    }
    cb = uid;
    ret = 0x800200D1;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return ret;
    }
    thread = UID_CB_TO_DATA(cb, g_threadmanInfo.uidThreadType, SceThread);
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x23, ra, 2, thid, status);
    }
    tmp = &g_threadmanInfo.tmpInfo.threadRunStatus;
    memset(tmp, 0, sizeof(SceKernelThreadRunStatus));
    tmp->size = sizeof(SceKernelThreadRunStatus);
    st = thread->status;
    tmp->status = st;
    tmp->currentPriority = thread->currentPriority;
    if (st == THREAD_WAITING || st == THREAD_WAITING_SUSPEND) {
        tmp->waitType = thread->waitType;
        if (thread->waitObj != NULL) {
            tmp->waitId = thread->waitObj->uid;
        } else {
            tmp->waitId = 0;
        }
    }
    tmp->wakeupCount = thread->wakeupCount;
    func_000126C4(thread, &tmp->runClocks);
    tmp->intrPreemptCount = thread->intrPreemptCount;
    tmp->threadPreemptCount = thread->threadPreemptCount;
    tmp->releaseCount = thread->releaseCount;
    size = status->size;
    if ((&g_threadmanInfo.tmpInfo.threadRunStatus)->size < size) {
        size = (&g_threadmanInfo.tmpInfo.threadRunStatus)->size;
    }
    memcpy(status, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

void func_00012F3C(SceSysmemUidCB *uid, SceKernelThreadKInfo *info)
{
    SceThread *th = UID_CB_TO_DATA(uid, g_threadmanInfo.uidThreadType, SceThread);

    memset((s32)info, 0, sizeof(SceKernelThreadKInfo));
    info->size = sizeof(SceKernelThreadKInfo);
    if (uid->name != NULL) {
        strncpy(info->name, uid->name, 31);
    }
    info->attr = th->attr;
    info->status = th->status;
    info->entry = th->entry;
    info->stack = th->stack;
    info->stackSize = th->stackSize;
    info->kStack = th->kStack;
    info->kStackSize = th->kStackSize;
    info->gpReg = (void *)th->gpReg;
    info->argSize = th->argSize;
    info->argp = th->argp;
    info->initPriority = th->initPriority;
    info->currentPriority = th->currentPriority;
    if (info->status == 4 || info->status == 12) {
        info->waitType = th->waitType;
        if (th->waitObj != NULL) {
            info->waitId = th->waitObj->uid;
        } else {
            info->waitId = 0;
        }
    }
    info->wakeupCount = th->wakeupCount;
    func_000126C4(th, &info->runClocks);
    info->intrPreemptCount = th->intrPreemptCount;
    info->threadPreemptCount = th->threadPreemptCount;
    info->releaseCount = th->releaseCount;
    info->context = th->context;
    info->vfpuContext = th->vfpuContext;
    if (th->vfpuContext != NULL && g_threadmanInfo.vfpuContext == th->vfpuContext) {
        func_00000A74(th->vfpuContext);
        g_threadmanInfo.vfpuContext = NULL;
    }
    if (th->unk100 == NULL) {
        info->syscallRa = NULL;
    } else {
        info->syscallRa = th->unk100->ra;
    }
    info->profiler = th->profiler;
}

s32 sceKernelReferThreadDebugStatus(SceUID thid, SceSize *info)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSize *tmp;
    u32 size;
    s32 isIntr;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    isIntr = sceKernelIsIntrContext();
    if (k1IsUserMode() && (s32)((u32)info | ((u32)info + 0x84)) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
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
    if (k1IsUserMode() && !(cb->attr & 1)) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D1;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x24, ra, 2, thid, info);
    tmp = (SceSize *)g_threadmanInfo.tmpInfo.buf;
    func_00012F3C(uid, tmp);
    size = *info;
    if (*tmp < size)
        size = *tmp;
    memcpy(info, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelGetSystemStatusFlag(void) {
    return g_threadmanInfo.systemStatusFlag;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0001449C);

INCLUDE_ASM("nonmatchings/threadman", func_0001472C);

INCLUDE_ASM("nonmatchings/threadman", func_000149B0);

INCLUDE_ASM("nonmatchings/threadman", func_00014AF4);

INCLUDE_ASM("nonmatchings/threadman", func_00014F74);

INCLUDE_ASM("nonmatchings/threadman", func_00015128);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000153A8(SceKernelSystemStatus *status, s32 intr) {
    memset(status, 0, sizeof(SceKernelSystemStatus));
    status->size = sizeof(SceKernelSystemStatus);
    if (sceKernelIsIntrContext()) {
        status->status = 4;
    } else if (intr == 0) {
        status->status = 3;
    } else if (g_threadmanInfo.dispatchDisabled != 0) {
        status->status = 1;
    } else {
        status->status = 0;
    }
    status->idleClocksLow = g_threadmanInfo.idleThread->runClocks.low;
    status->idleClocksHi = g_threadmanInfo.idleThread->runClocks.hi;
    status->threadSwitchCount = g_threadmanInfo.threadSwitchCount;
    status->vfpuSwitchCount = g_threadmanInfo.vfpuSwitchCount;
    status->comesOutOfIdleCount = g_threadmanInfo.idleThread->intrPreemptCount;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/threadman", func_000153A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelReferSystemStatus(SceKernelSystemStatus *status) {
    void *tmp;
    u32 size;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr = sceKernelCpuSuspendIntr();

    if (k1IsUserMode() && (s32)((u32)status | ((u32)status + 0x1C)) < 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D3;
    }
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x89, ra, 1, status);
    }
    tmp = &g_threadmanInfo.tmpInfo;
    func_000153A8(tmp, intr);
    size = status->size;
    if (g_threadmanInfo.tmpInfo.size < size) {
        size = g_threadmanInfo.tmpInfo.size;
    }
    memcpy(status, tmp, size);
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

s32 sceKernelGetThreadmanIdList(s32 type, SceUID *readbuf, s32 readbufsize, s32 *idcount) {
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    SceSysmemUidCB *uidType;
    SceThreadQueue *q;
    SceThread *th;
    void *ra = getRa();
    u32 oldK1 = shiftK1Noreorder();
    s32 intr;
    s32 count;
    s32 total;

    if (!k1DynBufOk(readbuf, readbufsize * sizeof(SceUID)) || !k1StaBufOk(idcount, sizeof(s32))) {
        setK1(oldK1);
        return 0x800200D3;
    }

    intr = sceKernelCpuSuspendIntr();
    if (g_threadmanInfo.logHandler != NULL) {
        g_threadmanInfo.logHandler(0x8A, ra, 4, type, readbuf, readbufsize, idcount);
    }

    if ((u32)(type - 1) < 0x3F) {
        switch (type) {
        case 1:
            uidType = g_threadmanInfo.uidThreadType;
            break;
        case 2:
            uidType = g_threadmanInfo.uidSemaType;
            break;
        case 3:
            uidType = g_threadmanInfo.uidEventFlagType;
            break;
        case 4:
            uidType = g_threadmanInfo.uidMbxType;
            break;
        case 5:
            uidType = g_threadmanInfo.uidVplType;
            break;
        case 6:
            uidType = g_threadmanInfo.uidFplType;
            break;
        case 7:
            uidType = g_threadmanInfo.uidMsgPipeType;
            break;
        case 8:
            uidType = g_threadmanInfo.uidCallbackType;
            break;
        case 9:
            uidType = g_threadmanInfo.uidThreadEventHandlerType;
            break;
        case 10:
            uidType = g_threadmanInfo.uidAlarmType;
            break;
        case 11:
            uidType = g_threadmanInfo.uidVTimerType;
            break;
        default:
            goto err_type;
        }

        count = 0;
        total = 0;
        for (uid = uidType->PARENT0; uid != uidType; uid = uid->PARENT0) {
            if (uidType == g_threadmanInfo.uidThreadType) {
                SceThread *t = UID_CB_TO_DATA(uid, uidType, SceThread);
                if (t == g_threadmanInfo.idleThread || t == g_threadmanInfo.cleanerThread) {
                    continue;
                }
            }
            if (!k1IsUserMode() || (u8)uid->attr != 0) {
                if (count < readbufsize) {
                    *readbuf++ = uid->uid;
                    count++;
                }
                total++;
            }
        }
    } else {
        switch (type) {
        case 0x40:
            q = &g_threadmanInfo.sleepingThreads;
            break;
        case 0x41:
            q = &g_threadmanInfo.delayedThreads;
            break;
        case 0x42:
            q = &g_threadmanInfo.suspendedThreads;
            break;
        case 0x43:
            q = &g_threadmanInfo.dormantThreads;
            break;
        default:
            if (sceKernelGetUIDcontrolBlock(type, &uid) != 0) {
                goto err_type;
            }
            if (!sceKernelIsKindOf(uid, g_threadmanInfo.uidWaitQType)) {
            err_type:
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800201BB;
            }
            cb = uid;
            if (k1IsUserMode() && !(cb->attr & 1)) {
                sceKernelCpuResumeIntr(intr);
                setK1(oldK1);
                return 0x800200D1;
            }
            q = &UID_CB_TO_DATA(uid, g_threadmanInfo.uidWaitQType, SceWaitQ)->waitQueue;
            break;
        }

        count = 0;
        total = 0;
        for (th = q->next; th != (SceThread *)q; th = th->next) {
            SceSysmemUidCB *tcb = (SceSysmemUidCB *)((u8 *)th - g_threadmanInfo.uidThreadType->size * 4);
            if (!k1IsUserMode() || (u8)tcb->attr != 0) {
                if (count < readbufsize) {
                    *readbuf++ = th->uid;
                    count++;
                }
                total++;
            }
        }
    }

    sceKernelCpuResumeIntr(intr);
    if (idcount != NULL) {
        *idcount = total;
    }
    setK1(oldK1);
    return count;
}

s32 sceKernelGetThreadmanIdType(SceUID uid_)
{
    SceSysmemUidCB *cb;
    SceSysmemUidCB *uid;
    s32 intr;
    s32 ret;
    s32 err;
    void *ra = getRa();
    u32 oldK1;

    oldK1 = shiftK1Noreorder();
    intr = sceKernelCpuSuspendIntr();
    err = 0x800200D2; /* permuter */
    if (sceKernelGetUIDcontrolBlock(uid_, &uid) != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return 0x800200D2;
    }
    cb = uid;
    if (k1IsUserMode() && (u8)cb->attr == 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return err;
    }
    if (g_threadmanInfo.logHandler != NULL)
        g_threadmanInfo.logHandler(0x8B, ra, 1, uid_);
    if (sceKernelIsKindOf(uid, g_threadmanInfo.uidThreadType))
        ret = 1;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidSemaType))
        ret = 2;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidEventFlagType))
        ret = 3;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidMbxType))
        ret = 4;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidVplType))
        ret = 5;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidFplType))
        ret = 6;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidMsgPipeType))
        ret = 7;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidCallbackType))
        ret = 8;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidThreadEventHandlerType))
        ret = 9;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidAlarmType))
        ret = 10;
    else if (sceKernelIsKindOf(uid, g_threadmanInfo.uidVTimerType))
        ret = 11;
    else
        ret = err;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return ret;
}

void *sceKernelReferThreadProfiler(void) {
    if (sceKernelIsIntrContext()) {
        return NULL;
    }
    if (g_threadmanInfo.profilerMode != 1) {
        return NULL;
    }
    if (g_threadmanInfo.currentThread->profiler != NULL) {
        return (void *)__builtin_allegrex_ins(0x40000000, 0xBC400000, 0, 29);
    }
    return NULL;
}

void *sceKernelReferGlobalProfiler(void) {
    void *p;

    if (g_threadmanInfo.profilerMode == 2) {
        p = (void *)__builtin_allegrex_ins(0x40000000, 0xBC400000, 0, 29);
    } else {
        p = NULL;
    }
    return p;
}
#endif

#if FW_VERSION < 270
s32 func_00013A4C(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcId, void *ap) {
    SceThread *thread;
    SceThreadQueue *q;

    sceKernelCallUIDObjCommonFunction(cb, type, funcId, ap);
    thread = UID_CB_TO_DATA(cb, type, SceThread);
    memset(thread, 0, sizeof(SceThread));
    thread->uid = cb->uid;
    thread->status = 0;
    thread->prev = thread;
    thread->next = thread;
    q = &thread->callbacks;
    q->next = (SceThread *)q;
    q->prev = (SceThread *)q;
    return cb->uid;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_00013A4C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/threadman", func_000144B4);
#endif

#if FW_VERSION < 201
s32 func_00013AC4(SceSysmemUidCB *cb, SceSysmemUidCB *type, s32 funcid, void *args)
{
    s32 intr = sceKernelCpuSuspendIntr();
    SceThread *th = UID_CB_TO_DATA(cb, type, SceThread);
    s32 ret;
    s32 memInfo;
    SceUID blockId;

    if (th->status != 0) {
        ret = func_000109C4(cb, 1, intr);
        if (ret != 0) {
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
    }
    func_000123E0(th);
    if (th->stack != NULL) {
#if FW_VERSION < 102
        if (th->attr & 0x200000) {
            memset((s32)th->stack, 0, th->stackSize);
        }
#endif
        sceKernelQueryMemoryInfo((s32)th->stack, &memInfo, &blockId);
        sceKernelFreePartitionMemory(blockId);
    }
    if ((s32)th->attr < 0) {
        if (th->kStack != NULL) {
#if FW_VERSION < 102
            if (th->attr & 0x200000) {
                memset((s32)th->kStack, 0, th->kStackSize);
            }
#endif
            sceKernelQueryMemoryInfo((s32)th->kStack, &memInfo, &blockId);
            sceKernelFreePartitionMemory(blockId);
        }
        if (th->profiler != NULL) {
            sceKernelFreeHeapMemory(g_threadmanInfo.heapId, th->profiler);
        }
    }
    if (th->context != NULL) {
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, th->context);
    }
    if (th->vfpuContext != NULL) {
        if (g_threadmanInfo.vfpuContext == th->vfpuContext) {
            g_threadmanInfo.vfpuContext = NULL;
        }
        func_00000C98();
        sceKernelFreeHeapMemory(g_threadmanInfo.heapId, th->vfpuContext);
    }
    sceKernelCpuResumeIntr(intr);
    sceKernelCallUIDObjCommonFunction(cb, type, funcid, args);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern SceSysmemUidLookupFunc D_00015548[];
const char D_000153C4[] = "WaitQ";
#endif

#if FW_VERSION == 100
/* "WaitQ" again: one literal per original object (thsema.c, ...), merged within this file */
const char D_0001536C[] = "WaitQ";

s32 func_00013C88(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_0001536C, "Thread", 0x10C, D_000154F8, NULL, &g_threadmanInfo.uidThreadType) == 0;

    threadmanAssert(ok, D_000150BC, "initThread", 0xCB7);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00013C88(void) {
    s32 ok = sceKernelCreateUIDtypeInherit(D_000153C4, "Thread", 0x10C, D_00015548, NULL, &g_threadmanInfo.uidThreadType) == 0;

    threadmanAssert(ok, D_000150BC, "initThread", 0xCCF);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/threadman", func_0001544C);

INCLUDE_ASM("nonmatchings/threadman", func_000154D0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/threadman", func_00015840);

INCLUDE_ASM("nonmatchings/threadman", func_000158C0);

INCLUDE_ASM("nonmatchings/threadman", func_000159F8);

INCLUDE_ASM("nonmatchings/threadman", func_00015B08);

INCLUDE_ASM("nonmatchings/threadman", func_00015B40);
#endif
