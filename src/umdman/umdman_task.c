/* 1.5x object: task queue; own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

#if FW_VERSION < 152
#define UMD_SPK_STOP_THREAD D_00019C58
#define UMD_TASK_ARG D_00019C68
#else
#define UMD_SPK_STOP_THREAD D_0001A45C
#define UMD_TASK_ARG D_0001A46C
#endif

#if FW_VERSION == 152
s32 func_0000D944(void *handler, s32 arg) {
    s32 ret;
    s32 i;
    UmdQItem *item;
    UmdQItem *items;

    D_00019C5C = 0xE;
    if (handler == NULL) {
        Kprintf("%sERROR: %s: Need to specify pointer to task handler\n", "umdman: ", "_sceUmdManTaskInit");
        return 0x80000103;
    }
    D_0001A46C = arg;
    ret = sceKernelCreateEventFlag("SceUmdManTask", 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot crate event flag : 0x%08x\n", "umdman: ", "_sceUmdManTaskInit", ret);
        return ret;
    }
    D_00019C60 = ret;
    ret = sceKernelCreateSema("SceUmdManTask", 1, 1, 1, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot create semaphore : 0x%08x\n", "umdman: ", "_sceUmdManTaskInit", ret);
        goto err_evf;
    }
    D_00019C64 = ret;
    ret = sceKernelCreateThread("SceUmdManTask", func_0000DECC, D_00019C5C, 0x800, 1, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot create thread : 0x%08x\n", "umdman: ", "_sceUmdManTaskInit", ret);
        goto err_sema;
    }
    D_00019C54 = ret;
    ret = sceKernelCreateThread("SceUmdManTaskSPKStop", func_0000E748, D_00019C5C, 0x800, 1, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot create spock stop thread : 0x%08x\n", "umdman: ", "_sceUmdManTaskInit", ret);
        goto err_thread;
    }
    D_0001A45C = ret;
    item = D_0001A394;
    D_00019B7C.head = item;
    items = item;
    for (i = 0; i < 15; i++) {
        item->next = &items[i + 1];
        item = item->next;
    }
    D_00019B7C.tail = &items[15];
    D_00019B7C.tail->next = NULL;
    D_00019B7C.count = 16;
    D_00019C50 = 0;
    D_00019B68.count = 0;
    D_00019B68.unk4 = 0;
    D_00019B68.unk8 = 0;
    D_00019B68.head = NULL;
    D_00019B68.tail = NULL;
    sceKernelStartThread(D_00019C54, sizeof(handler), &handler);
    return 0;

err_thread:
    sceKernelDeleteThread(D_00019C54);
err_sema:
    sceKernelDeleteSema(D_00019C64);
err_evf:
    sceKernelDeleteEventFlag(D_00019C60);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_0000D944(void *handler, s32 arg) {
    s32 ret;
    s32 i;
    UmdQItem *item;
    UmdQItem *items;

    D_00019C5C = 0xE;
    if (handler == NULL) {
        Kprintf("%sERROR: %s: Need to specify pointer to task handler\n", "umdman: ", "_sceUmdManTaskInit");
        return 0x80000103;
    }
    D_00019C68 = arg;
    ret = sceKernelCreateEventFlag("SceUmdManTask", 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot crate event flag : 0x%08x\n", "umdman: ", "_sceUmdManTaskInit", ret);
        return ret;
    }
    D_00019C60 = ret;
    ret = sceKernelCreateSema("SceUmdManTask", 1, 1, 1, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot create semaphore : 0x%08x\n", "umdman: ", "_sceUmdManTaskInit", ret);
        goto err_evf;
    }
    D_00019C64 = ret;
    ret = sceKernelCreateThread("SceUmdManTask", func_0000DECC, D_00019C5C, 0x800, 1, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot create thread : 0x%08x\n", "umdman: ", "_sceUmdManTaskInit", ret);
        goto err_sema;
    }
    D_00019C54 = ret;
    ret = sceKernelCreateThread("SceUmdManTaskSPKStop", func_0000E748, D_00019C5C, 0x800, 1, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot create spock stop thread : 0x%08x\n", "umdman: ", "_sceUmdManTaskInit", ret);
        goto err_thread;
    }
    D_00019C58 = ret;
    item = D_00019B90;
    D_00019B7C.head = item;
    items = item;
    for (i = 0; i < 15; i++) {
        item->next = &items[i + 1];
        item = item->next;
    }
    D_00019B7C.tail = &items[15];
    D_00019B7C.tail->next = NULL;
    D_00019B7C.count = 16;
    D_00019C50 = 0;
    D_00019B68.count = 0;
    D_00019B68.unk4 = 0;
    D_00019B68.unk8 = 0;
    D_00019B68.head = NULL;
    D_00019B68.tail = NULL;
    sceKernelStartThread(D_00019C54, sizeof(handler), &handler);
    return 0;

err_thread:
    sceKernelDeleteThread(D_00019C54);
err_sema:
    sceKernelDeleteSema(D_00019C64);
err_evf:
    sceKernelDeleteEventFlag(D_00019C60);
    return ret;
}
#endif

#if FW_VERSION < 150 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_task", func_0000D944);
#endif

static inline UmdQItem *umdQueuePop(UmdQueue *q) {
    UmdQItem *item = q->head;

    if (item == NULL)
        return NULL;
    if (item->next == NULL)
        q->tail = NULL;
    q->head = item->next;
    q->count--;
    return item;
}

/* queue a task, or drop it when a newer one makes it unnecessary */
s32 func_0000DBC0(u32 task, s32 arg) {
    s32 ret = 0;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    switch (task) {
    case 2:
        if (D_00019C50 & 4) {
            func_0000A760(2);
        } else {
            func_0000E630(2);
            func_0000E464(2, arg);
            if (func_00002714() != 0 && D_00019B70 != NULL && *D_00019B70 == 1) {
                sceKernelStartThread(UMD_SPK_STOP_THREAD, 0, NULL);
            }
        }
        break;
    case 1:
        if (D_00019C50 & 4) {
            func_0000A760(1);
#if FW_VERSION >= 152
        } else if (D_00019C50 & 2) {
            func_0000E630(2);
            func_0000A760(2);
            func_0000A760(1);
        } else {
            if (!(D_00019C50 & 1)) {
#else
        } else {
            if (D_00019C50 & 2) {
                func_0000E630(2);
                func_0000A760(2);
            } else if (!(D_00019C50 & 1)) {
#endif
                func_0000E53C(1, arg);
            }
            if (func_00002714() != 0 && D_00019B70 != NULL && *D_00019B70 == 2) {
                sceKernelStartThread(UMD_SPK_STOP_THREAD, 0, NULL);
            }
        }
        break;
    case 0x100:
        if (D_00019C50 & 0x200) {
            func_0000E630(0x200);
        } else {
            func_0000E630(0x100);
            func_0000E464(0x100, arg);
        }
        break;
    case 0x200:
        if (D_00019C50 & 0x100) {
            func_0000E630(0x100);
        } else {
            func_0000E630(0x200);
            func_0000E464(0x200, arg);
        }
#if FW_VERSION < 152
        if (func_00002714() != 0 && D_00019B70 != NULL && (*D_00019B70 == 1 || *D_00019B70 == 2)) {
            sceKernelStartThread(UMD_SPK_STOP_THREAD, 0, NULL);
        }
#endif
        break;
    case 4:
        if (!(D_00019C50 & 4)) {
            func_0000E53C(4, arg);
        }
        func_0000E630(0x13);
        func_0000A760(0x13);
        if (func_00002714() != 0 && D_00019B70 != NULL && (*D_00019B70 == 1 || *D_00019B70 == 2)) {
            sceKernelStartThread(UMD_SPK_STOP_THREAD, 0, NULL);
        }
        break;
    case 8:
        sceKernelCancelSema(D_00019C64, 1, NULL);
        if (!(D_00019C50 & 8)) {
            func_0000E53C(8, arg);
        }
        if (func_00002714() != 0 && D_00019B70 != NULL && (*D_00019B70 == 1 || *D_00019B70 == 2)) {
            sceKernelStartThread(UMD_SPK_STOP_THREAD, 0, NULL);
        }
        break;
    case 0x10:
        if (!(D_00019C50 & 0x10)) {
            func_0000E53C(0x10, arg);
        }
        break;
    default:
        Kprintf("%sERROR: %s: Unknown task ID %#08x\n", "umdman: ", "_sceUmdManTaskEnqueue", task);
        ret = 0x80000100;
        break;
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000DECC(SceSize args, void *argp) {
    void (*handler)(s32, s32) = *(void (**)(s32, s32))argp;
    s32 prio = 0;
    UmdQItem *item;
    s32 intr;
    s32 ret;
    s32 resumed;

    for (;;) {
        if (D_00019B68.unk4 == 0) {
            ret = sceKernelWaitEventFlag(D_00019C60, 1, 1, NULL, NULL);
            if (ret < 0) {
                Kprintf("%sERROR: %s: Fatal Error at waiting for event : 0x%08x\n", "umdman: ", "TaskThread", ret);
                continue;
            }
            if (func_00002714() != 0) {
                sceKernelStartThread(UMD_SPK_STOP_THREAD, 0, NULL);
            }
            ret = sceKernelWaitSema(D_00019C64, 1, NULL);
            if (ret < 0 && (ret != 0x800201A9 || !(sceUmdManGetIntrStateFlag() & 8))) {
                Kprintf("%sERROR: %s: Error at waiting semaphore : 0x%08x\n", "umdman: ", "TaskThread", ret);
                if (func_00002714() != 0) {
                    sceKernelTerminateThread(UMD_SPK_STOP_THREAD);
                }
                continue;
            }
            if (func_00002714() != 0) {
                sceKernelTerminateThread(UMD_SPK_STOP_THREAD);
            }
        }
        intr = sceKernelCpuSuspendIntr();
        item = umdQueuePop(&D_00019B68);
        if (item == NULL) {
            sceKernelClearEventFlag(D_00019C60, ~1);
            sceKernelSignalSema(D_00019C64, 1);
            D_00019B68.unk4 = 0;
            sceKernelCpuResumeIntr(intr);
            continue;
        }
        D_00019B68.unk4 = 1;
        D_00019C50 &= ~item->unk0;
        D_00019B68.unk8 = (s32)item;
        sceKernelCpuResumeIntr(intr);
        if (item->unk4 >= 5 && item->unk4 <= 0x7A) {
            prio = sceKernelGetThreadCurrentPriority();
            sceKernelChangeThreadPriority(D_00019C54, item->unk4);
        }
        sceAtaSetIntrFlag(item->unk0);
        sceAtaClearDriveStat(0, 0x10);
        handler(item->unk0, UMD_TASK_ARG);
        sceAtaSetDriveStat(0, 0x10);
        sceAtaSetIntrFlag(0);
        sceKernelTerminateThread(UMD_SPK_STOP_THREAD);
        if (item->unk4 >= 5 && item->unk4 <= 0x7A) {
            sceKernelChangeThreadPriority(D_00019C54, prio);
        }
        if (sceUmdGetSuspendResumeMode() == 1) {
            resumed = 0;
            intr = sceKernelCpuSuspendIntr();
            func_0000E430(&D_00019B7C, item);
            D_00019B68.unk8 = 0;
            if (D_00019B68.head == NULL) {
                sceKernelClearEventFlag(D_00019C60, ~1);
                sceKernelSignalSema(D_00019C64, 1);
                D_00019B68.unk4 = 0;
            } else if (item->unk0 == 0x100 && D_00019B68.head->unk0 == 2) {
                sceKernelSignalSema(D_00019C64, 1);
                resumed = 1;
            }
            sceKernelCpuResumeIntr(intr);
            if (resumed != 0) {
                sceKernelStartThread(UMD_SPK_STOP_THREAD, 0, NULL);
                ret = sceKernelWaitSema(D_00019C64, 1, NULL);
                if (ret < 0) {
                    Kprintf("%sERROR: %s: Error at waiting semaphore : 0x%08x\n", "umdman: ", "TaskThread", ret);
                }
                sceKernelTerminateThread(UMD_SPK_STOP_THREAD);
            }
        } else {
            intr = sceKernelCpuSuspendIntr();
            func_0000E430(&D_00019B7C, item);
            D_00019B68.unk8 = 0;
            if (D_00019B68.head == NULL) {
                sceKernelClearEventFlag(D_00019C60, ~1);
                sceKernelSignalSema(D_00019C64, 1);
                D_00019B68.unk4 = 0;
            }
            sceKernelCpuResumeIntr(intr);
        }
    }
}

#if FW_VERSION < 152
s32 func_0000E2D4(void) {
    sceKernelTerminateDeleteThread(D_00019C58);
    sceKernelTerminateDeleteThread(D_00019C54);
    sceKernelDeleteSema(D_00019C64);
    sceKernelDeleteEventFlag(D_00019C60);
    return 0;
}
#else
s32 func_0000E2D4(void) {
    sceKernelTerminateDeleteThread(D_0001A45C);
    sceKernelTerminateDeleteThread(D_00019C54);
    sceKernelDeleteSema(D_00019C64);
    sceKernelDeleteEventFlag(D_00019C60);
    return 0;
}
#endif

s32 sceUmdManWaitSema(void) {
    return sceKernelWaitSema(D_00019C64, 1, NULL);
}

void sceUmdManPollSema(void) {
    sceKernelPollSema(D_00019C64, 1);
}

void sceUmdManSignalSema(void) {
    sceKernelSignalSema(D_00019C64, 1);
}

s32 sceUmdManGetProcessingTaskId(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_00019B70 != NULL) {
        var_v0 = *D_00019B70;
    }
    return var_v0;
}

s32 sceUmdManTaskIsInQueue(s32 arg0) {
    return (D_00019C50 & arg0) != 0;
}

s32 sceUmdManGetQueueingTask(void) {
    return D_00019C50;
}

s32 func_0000E3CC(s32 prio) {
    s32 old = D_00019C5C;
    s32 ret;

    ret = sceKernelChangeThreadPriority(D_00019C54, prio);
    if (ret < 0)
        return ret;
    D_00019C5C = prio;
    return old;
}

void func_0000E428(void) {

}

void func_0000E430(UmdQueue *q, UmdQItem *item) {
    if (item != NULL) {
        if (q->tail == NULL)
            q->head = item;
        else
            q->tail->next = item;
        q->tail = item;
        q->count++;
        item->next = NULL;
    }
}

INCLUDE_RODATA("nonmatchings/umdman_task", D_000105AC);

s32 func_0000E464(s32 arg0, s32 arg1) {
    UmdQItem *item;

    item = umdQueuePop(&D_00019B7C);
    if (item == NULL) {
        Kprintf(D_000105AC, "umdman: ", "EnqueueTail");
        return 0x80000022;
    }
    item->unk0 = arg0;
    item->unk4 = arg1;
    func_0000E430(&D_00019B68, item);
    if (D_00019C50 == 0)
        sceKernelSetEventFlag(D_00019C60, 1);
    D_00019C50 |= arg0;
    return 0;
}

s32 func_0000E53C(s32 arg0, s32 arg1) {
    UmdQItem *item;
    UmdQueue *q;

    item = umdQueuePop(&D_00019B7C);
    if (item == NULL) {
        Kprintf(D_000105AC, "umdman: ", "EnqueueHead");
        return 0x80000022;
    }
    item->unk0 = arg0;
    item->unk4 = arg1;
    q = &D_00019B68;
    item->next = q->head;
    q->head = item;
    if (q->tail == NULL)
        q->tail = item;
    q->count++;
    if (D_00019C50 == 0)
        sceKernelSetEventFlag(D_00019C60, 1);
    D_00019C50 |= arg0;
    return 0;
}

s32 func_0000E630(s32 mask) {
    UmdQItem *item;
    UmdQItem *prev;
    UmdQItem *cur;

    if (D_00019C50 & mask) {
        prev = NULL;
        item = D_00019B68.head;
        while (item != NULL) {
            if (item->unk0 & mask) {
                cur = item;
                if (prev == NULL)
                    D_00019B68.head = item->next;
                else
                    prev->next = item->next;
                if (item->next == NULL)
                    D_00019B68.tail = prev;
                D_00019B68.count--;
                item = item->next;
                func_0000E430(&D_00019B7C, cur);
            } else {
                prev = item;
                item = item->next;
            }
        }
        D_00019C50 &= ~mask;
        if (D_00019B68.head == NULL)
            sceKernelClearEventFlag(D_00019C60, ~1);
    }
    return 0;
}

void func_0000E748(void) {
    if (func_00009CAC() == 1) {
        for (;;) {
            func_00005E08();
            sceKernelDelayThread(1000);
        }
    }
}
