/* 1.5x object: task queue; own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

#if FW_VERSION == 152
s32 func_0000D944(void *handler, s32 arg) {
    s32 ret;
    s32 i;
    UmdQItem *item;
    UmdQItem *items;

    D_00019C5C = 0xE;
    if (handler == NULL) {
        Kprintf(D_000104C0, D_00010414, D_00010420);
        return 0x80000103;
    }
    D_0001A46C = arg;
    ret = sceKernelCreateEventFlag("SceUmdManTask", 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf(D_00010490, D_00010414, D_00010420, ret);
        return ret;
    }
    D_00019C60 = ret;
    ret = sceKernelCreateSema("SceUmdManTask", 1, 1, 1, NULL);
    if (ret < 0) {
        Kprintf(D_00010460, D_00010414, D_00010420, ret);
        goto err_evf;
    }
    D_00019C64 = ret;
    ret = sceKernelCreateThread("SceUmdManTask", func_0000DECC, D_00019C5C, 0x800, 1, NULL);
    if (ret < 0) {
        Kprintf(D_00010434, D_00010414, D_00010420, ret);
        goto err_sema;
    }
    D_00019C54 = ret;
    ret = sceKernelCreateThread("SceUmdManTaskSPKStop", func_0000E748, D_00019C5C, 0x800, 1, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot create spock stop thread : 0x%08x\n", D_00010414, D_00010420, ret);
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
        Kprintf(D_000104C0, D_00010414, D_00010420);
        return 0x80000103;
    }
    D_00019C68 = arg;
    ret = sceKernelCreateEventFlag("SceUmdManTask", 0x201, 0, NULL);
    if (ret < 0) {
        Kprintf(D_00010490, D_00010414, D_00010420, ret);
        return ret;
    }
    D_00019C60 = ret;
    ret = sceKernelCreateSema("SceUmdManTask", 1, 1, 1, NULL);
    if (ret < 0) {
        Kprintf(D_00010460, D_00010414, D_00010420, ret);
        goto err_evf;
    }
    D_00019C64 = ret;
    ret = sceKernelCreateThread("SceUmdManTask", func_0000DECC, D_00019C5C, 0x800, 1, NULL);
    if (ret < 0) {
        Kprintf(D_00010434, D_00010414, D_00010420, ret);
        goto err_sema;
    }
    D_00019C54 = ret;
    ret = sceKernelCreateThread("SceUmdManTaskSPKStop", func_0000E748, D_00019C5C, 0x800, 1, NULL);
    if (ret < 0) {
        Kprintf("%sERROR: %s: Cannot create spock stop thread : 0x%08x\n", D_00010414, D_00010420, ret);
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

INCLUDE_RODATA("nonmatchings/umdman_task", D_00010414);

INCLUDE_RODATA("nonmatchings/umdman_task", D_00010420);

INCLUDE_RODATA("nonmatchings/umdman_task", D_00010434);

INCLUDE_RODATA("nonmatchings/umdman_task", D_00010460);

INCLUDE_RODATA("nonmatchings/umdman_task", D_00010490);

INCLUDE_RODATA("nonmatchings/umdman_task", D_000104C0);

INCLUDE_ASM("nonmatchings/umdman_task", func_0000DBC0);

INCLUDE_ASM("nonmatchings/umdman_task", func_0000DECC);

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

s32 func_0000E464(s32 arg0, s32 arg1) {
    UmdQItem *item;

    item = umdQueuePop(&D_00019B7C);
    if (item == NULL) {
        Kprintf(D_000105AC, D_00010414, "EnqueueTail");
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
        Kprintf(D_000105AC, D_00010414, "EnqueueHead");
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
