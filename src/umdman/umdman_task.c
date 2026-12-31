/* 1.5x object: task queue; own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

INCLUDE_ASM("nonmatchings/umdman_task", func_0000D944);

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
