/* 1.5x object: system event handlers and power hooks; boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

s32 obj_do_delete2(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHoldHead *head = *(SceSysmemHoldHead **)((u8 *)uid + (g_uidTypeList.basic->size << 2));

    if (head != NULL) {
        if (head->count1 > 0) {
            SceSysmemLink *cur = head->hold0.next;
            while (cur != &head->hold0) {
                SceSysmemLink *next = cur->next;
                linkRemove(&((SceSysmemHoldElement *)cur)->hold1);
                linkRemove(cur);
                FreeSceUIDHoldElement((SceSysmemHoldElement *)cur);
                cur = next;
            }
        }
        if (head->count2 > 0) {
            SceSysmemLink *cur = head->hold1.next;
            while (cur != &head->hold1) {
                SceSysmemHoldElement *elem = (SceSysmemHoldElement *)(cur - 1);
                SceSysmemLink *next = cur->next;
                linkRemove(&elem->hold1);
                linkRemove(&elem->hold0);
                FreeSceUIDHoldElement(elem);
                cur = next;
            }
        }
        FreeSceUIDHoldHead(head);
    }
    return sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
}

static const char D_0000BA94[] = "Basic";
static const char D_0000BA9C[] = "MetaBasic";

void InitUidBasic(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName, SceSysmemUidCB *basic, char *basicName, SceSysmemUidCB *metaBasic, char *metaBasicName) {
    s32 oldIntr = suspendIntr();
    InitUidRoot(root, rootName, metaRoot, metaRootName);
    func_000054E4((u8 *)basicName, (u8 *)D_0000BA94);
    func_000054E4((u8 *)metaBasicName, (u8 *)D_0000BA9C);
    _sceKernelCreateUIDtypeInherit_sub(g_uidTypeList.root, basic, metaBasic, basicName, metaBasicName, 4, D_0000F448, NULL, &g_uidTypeList.basic);
    resumeIntr(oldIntr);
}

s32 obj_do_initialize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHoldHead **head;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    head = UID_CB_TO_DATA(uid, g_uidTypeList.basic, SceSysmemHoldHead *);
    *head = NULL;
    return uid->uid;
}

s32 sceKernelUnregisterSysEventHandler(SceSysEventHandler *handler) {
    SceSysEventHandler *cur;
    SceSysEventHandler *prev;
    s32 ret;
    s32 oldIntr = suspendIntr();

    if (handler->busy != 0) {
        resumeIntr(oldIntr);
        return 0x80020001;
    }
    cur = g_sysEventHandlers;
    prev = NULL;
    while (cur != NULL) {
        if (cur == handler) {
            if (prev == NULL)
                g_sysEventHandlers = cur->next;
            else
                prev->next = cur->next;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    resumeIntr(oldIntr);
    if (cur != NULL)
        ret = 0;
    else
        ret = 0x80020068;
    return ret;
}

static inline void *swapGp(void *gp) {
    void *old;
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp));
    return old;
}

static inline void *getGp(void) {
    void *gp;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    return gp;
}

s32 sceKernelSysEventDispatch(s32 typeMask, s32 id, char *name, void *param, s32 *result, s32 breakNonzero, SceSysEventHandler **breakHandler) {
    SceSysEventHandler *cur;
    void *oldGp;
    s32 oldIntr;
    s32 ret;

    oldGp = getGp();
    oldIntr = suspendIntr();
    ret = 0;
    for (cur = g_sysEventHandlers; cur != NULL; cur = cur->next) {
        if ((cur->typeMask & typeMask) != 0) {
            cur->busy = 1;
            resumeIntr(oldIntr);
            swapGp((void *)cur->gp);
            ret = cur->handler(id, name, param, result);
            oldIntr = suspendIntr();
            cur->busy = 0;
            if (ret < 0 && breakNonzero != 0) {
                if (breakHandler != NULL) {
                    *breakHandler = cur;
                }
                break;
            }
            ret = 0;
        }
    }
    resumeIntr(oldIntr);
    swapGp(oldGp);
    return ret;
}

s32 sceKernelSysEventInit(void) {
    g_sysEventHandlers = NULL;
    return 0;
}

s32 sceKernelIsRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    SceSysEventHandler *cur;
    for (cur = g_sysEventHandlers; cur != NULL; cur = cur->next) {
        if (cur == handler) {
            break;
        }
    }
    resumeIntr(oldIntr);
    return cur != NULL;
}

/* sceKernelIsRegisterSysEventHandler, inlined from 1.50 on */
static inline s32 isRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    SceSysEventHandler *cur;
    for (cur = g_sysEventHandlers; cur != NULL; cur = cur->next) {
        if (cur == handler) {
            break;
        }
    }
    resumeIntr(oldIntr);
    return cur != NULL;
}

s32 sceKernelRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    s32 gp;
    /* permuter: the hint puts the error path on the fall-through like the 1.50 code */
    if (__builtin_expect(isRegisterSysEventHandler(handler), 1)) {
        resumeIntr(oldIntr);
        return 0x80020067;
    }
    handler->busy = 0;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    handler->gp = gp;
    handler->next = g_sysEventHandlers;
    g_sysEventHandlers = handler;
    resumeIntr(oldIntr);
    return 0;
}

SceSysEventHandler *sceKernelReferSysEventHandlers(void) {
    return g_sysEventHandlers;
}

s32 sceKernelSuspendInit(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 32; i++) {
        g_suspendHandlers[i].handler = NULL;
    }
    for (j = 0; j < 32; j++) {
        g_resumeHandlers[j].handler = NULL;
    }
    return 0;
}

s32 sceKernelRegisterPowerHandlers(SceSysmemKdebugOps *arg0) {
    D_0000F87C = arg0;
    return D_0000F878;
}

s32 sceKernelPowerLock(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (D_0000F87C != 0) {
        var_v0 = D_0000F87C->op08();
    } else {
        temp_a0 = suspendIntr();
        D_0000F878 += 1;
        resumeIntr(temp_a0);
        var_v0 = 0;
    }
    return var_v0;
}

s32 sceKernelPowerLockForUser(s32 type) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000F87C == 0) {

    } else {
        var_v0 = D_0000F87C->op10(type);
    }
    return var_v0;
}

s32 sceKernelPowerUnlock(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (D_0000F87C != 0) {
        var_v0 = D_0000F87C->op0C();
    } else {
        temp_a0 = suspendIntr();
        D_0000F878 -= 1;
        resumeIntr(temp_a0);
        var_v0 = 0;
    }
    return var_v0;
}

s32 sceKernelPowerUnlockForUser(s32 type) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000F87C == 0) {

    } else {
        var_v0 = D_0000F87C->op14(type);
    }
    return var_v0;
}

s32 sceKernelPowerTick(s32 type) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000F87C == 0) {

    } else {
        var_v0 = D_0000F87C->op04(type);
    }
    return var_v0;
}

s32 sceKernelVolatileMemLock(s32 unk, void **ptr, s32 *size) {
    if (D_0000F87C == 0)
        return -1;
    return D_0000F87C->op1C(unk, ptr, size);
}

s32 sceKernelVolatileMemTryLock(s32 unk, void **ptr, s32 *size) {
    if (D_0000F87C == 0)
        return -1;
    return D_0000F87C->op20(unk, ptr, size);
}

s32 sceKernelVolatileMemUnlock(s32 unk) {
    if (D_0000F87C == 0)
        return -1;
    return D_0000F87C->op24(unk);
}

s32 sceKernelPowerRebootStart(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000F87C == 0) {

    } else {
        var_v0 = D_0000F87C->op18(arg0);
    }
    return var_v0;
}

s32 sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param) {
    s32 oldIntr;
    s32 gp;
    if ((u32)reg >= 32) {
        return -1;
    }
    oldIntr = suspendIntr();
    g_suspendHandlers[reg].handler = handler;
    g_suspendHandlers[reg].param = param;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    g_suspendHandlers[reg].gp = gp;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param) {
    s32 oldIntr;
    s32 gp;
    if ((u32)reg >= 32) {
        return -1;
    }
    oldIntr = suspendIntr();
    g_resumeHandlers[reg].handler = handler;
    g_resumeHandlers[reg].param = param;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    g_resumeHandlers[reg].gp = gp;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelDispatchSuspendHandlers(s32 unk) {
    s32 gp;
    s32 old;
    s32 i;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    for (i = 0; i < 32; i++) {
        SceSysmemSuspendHandler *h = &g_suspendHandlers[i];
        if (h->handler != NULL) {
            __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(h->gp) : "memory");
            h->handler(unk, h->param);
        }
    }
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp));
    return 0;
}

s32 sceKernelDispatchResumeHandlers(s32 unk) {
    s32 gp;
    s32 old;
    s32 i;

    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    for (i = 31; i >= 0; i--) {
        if (g_resumeHandlers[i].handler != NULL) {
            __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(g_resumeHandlers[i].gp) : "memory");
            g_resumeHandlers[i].handler(unk, g_resumeHandlers[i].param);
        }
    }
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp));
    return 0;
}

INCLUDE_ASM("nonmatchings/sysmem_sysevent", func_00006C70);

INCLUDE_ASM("nonmatchings/sysmem_sysevent", func_000089F4);

INCLUDE_ASM("nonmatchings/sysmem_sysevent", func_00006E8C);

INCLUDE_ASM("nonmatchings/sysmem_sysevent", func_00008CDC);

INCLUDE_ASM("nonmatchings/sysmem_sysevent", sceSuspendForKernel_67B59042);

INCLUDE_ASM("nonmatchings/sysmem_sysevent", sceSuspendForKernel_B2C9640B);
