/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103]: -O2 */
/* cflags[150-152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "interruptman_decls.h"

/* func_00000348 inlined (gnu89 extern inline: body for inlining only, never emitted);
   1.50-2.71 still emit the out-of-line func_00000348 where it stands */

#if FW_VERSION == 100 || FW_VERSION >= 150
extern inline void freeSubIntrs(void *ptr) {
    if (ptr != NULL)
        sceKernelFreeHeapMemory(g_intrInfo.heapId, ptr);
}
#endif

/* func_00000000 (1.00 only as a function; inlined from 1.50 on) */

#if FW_VERSION == 100 || FW_VERSION >= 150
extern inline u32 intrCop0Mask(s32 intrNum) {
    u32 mask;

    mask = 0x100;
    if (intrNum != 64) {
        mask = 0x200;
        if (intrNum != 65)
            mask = (intrNum == 66) << 15;
    }
    return mask;
}
#endif

#if FW_VERSION < 150
u32 func_00000000(s32 intrNum) {
    u32 mask;

    mask = 0x100;
    if (intrNum != 64) {
        mask = 0x200;
        if (intrNum != 65)
            mask = (intrNum == 66) << 15;
    }
    return mask;
}
#endif

static inline s32 checkSyscallId(SceSyscallTable *tbl, s32 id) {
    if (id <= 0) {
        return 0x80020038;
    }
    if (tbl->tableSize < id * 4) {
        return 0x80020038;
    }
    if (tbl->funcs[id] != tbl->funcs[0]) {
        return 0x80020039;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/interruptman", module_bootstart);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/interruptman", D_00003E3C);

INCLUDE_RODATA("nonmatchings/interruptman", D_00003E40);

INCLUDE_RODATA("nonmatchings/interruptman", D_00003E60);

INCLUDE_RODATA("nonmatchings/interruptman", D_00003E78);

INCLUDE_RODATA("nonmatchings/interruptman", D_00003E8C);

INCLUDE_RODATA("nonmatchings/interruptman", D_00003EA0);

INCLUDE_RODATA("nonmatchings/interruptman", D_00003EC0);

INCLUDE_RODATA("nonmatchings/interruptman", D_00003EDC);

INCLUDE_RODATA("nonmatchings/interruptman", D_000040B4);

INCLUDE_RODATA("nonmatchings/interruptman", D_000040C8);

INCLUDE_RODATA("nonmatchings/interruptman", D_00004110);

INCLUDE_RODATA("nonmatchings/interruptman", D_0000411C);

INCLUDE_RODATA("nonmatchings/interruptman", D_00004124);

INCLUDE_RODATA("nonmatchings/interruptman", D_00004130);
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
static inline s32 createIntrHeap(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateHeap(1, 0x100, 1, "interruptman_heap");
    var_v1 = temp_v0;
    if (temp_v0 > 0) {
        g_intrInfo.heapId = var_v1;
        var_v1 = 0;
    }
    return var_v1;
}

static inline Interrupt **allocSubIntrs(s32 num) {
    Interrupt **ptrs;
    Interrupt *subs;
    s32 i;

    ptrs = sceKernelAllocHeapMemory(g_intrInfo.heapId, num * 60);
    if (ptrs != NULL) {
        mymemset(ptrs, 0, num * 60);
        subs = (Interrupt *)&ptrs[num];
        for (i = 0; i < num; i++)
            ptrs[i] = &subs[i];
    }
    return ptrs;
}

s32 sceKernelRegisterIntrHandler(u32 intrNum, s32 arg1, void *func, void *arg, SceIntrHandler *handler) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;
    SceModule *mod;

    if (sceKernelIsIntrContext() != 0)
        return 0x80020064;
    if (intrNum >= 67)
        return 0x80020065;
    if (handler != NULL && handler->size != 12)
        return 0x8002006B;
    oldIntr = sceKernelCpuSuspendIntr();
    if (handler != NULL && handler->numSubIntrs > 0 && g_intrInfo.heapId == 0) {
        ret = createIntrHeap();
        if (ret != 0)
            goto end;
    }
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler != 0) {
        ret = 0x80020067;
    } else if ((s32)func >= 0) {
        ret = 0x80020065;
    } else {
        intr->subIntrs = NULL;
        intr->cb = NULL;
        if (handler != NULL && handler->numSubIntrs > 0) {
            intr->subIntrs = allocSubIntrs(handler->numSubIntrs);
            if (intr->subIntrs == NULL)
                ret = 0x80020190;
            else
                intr->cb = handler->cb;
        }
        if (ret != 0)
            goto end;
        sceKernelSuspendIntr(intrNum, 0);
        if (arg1 == 0)
            arg1 = ret;
        else
            arg1 = 2;
        intr->handler = (s32)func | arg1;
        mod = sceKernelFindModuleByAddress((u32)func);
        intr->gp = (mod != NULL) ? mod->gpValue : 0;
        intr->arg = arg;
        intr->numSubIntrs = 0;
        if (handler != NULL)
            intr->numSubIntrs = handler->numSubIntrs;
        intr->noLogging = 0;
        intr->isSubIntr = 0;
        if ((s32)intrNum < 64)
            intr->level = 3;
        else
            intr->level = 0;
    }
end:
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#elif FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/interruptman", sceKernelRegisterIntrHandler);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 271
s32 sceKernelSetUserModeIntrHanlerAcceptable(u32 intrNum, s32 subIntrNum, s32 setBit) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;
    s32 i;

    if (sceKernelIsIntrContext() != 0)
        return 0x80020064;
    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0 || (intr->handler & 3) == 3)
        ret = 0x80020068;
    else if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else {
        intr->subIntrs[subIntrNum]->userAcceptable = (setBit != 0);
        intr->hasUserSub = 0;
        for (i = 0; i < intr->numSubIntrs; i++) {
            if (intr->subIntrs[subIntrNum]->userAcceptable) {
                intr->hasUserSub = 1;
                break;
            }
        }
        if (intr->hasUserSub)
            sceKernelSetIntrLevel(intrNum, 2);
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/interruptman", sceKernelSetUserModeIntrHanlerAcceptable);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 271
s32 sceKernelSetIntrLevel(u32 intrNum, s32 level) {
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 64)
        return 0x80020065;
    if ((u32)(level - 1) >= 3)
        return 0x80020069;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0 || (intr->handler & 3) == 3) {
        sceKernelCpuResumeIntr(oldIntr);
        return 0x80020068;
    }
    if (intr->hasUserSub && level != 2) {
        sceKernelCpuResumeIntr(oldIntr);
        return 0x80020069;
    }
    if (IntrIsEnabled(intrNum)) {
        if (intr->level < level)
            IntrDisableLevels(intrNum);
        intr->level = level;
        IntrEnableLevels(intrNum);
        IntrUpdateMask();
    } else {
        intr->level = level;
    }
    sceKernelCpuResumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/interruptman", sceKernelSetIntrLevel);
#endif

#if FW_VERSION >= 150
s32 sceKernelSetIntrLogging(u32 intrNum, s32 enable) {
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (enable != 0)
        intr->noLogging = 0;
    else
        intr->noLogging = 1;
    sceKernelCpuResumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 151
s32 sceKernelEnableIntr(u32 intrNum) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;
    u32 bits;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else if ((s32)intrNum >= 64) {
        bits = intrCop0Mask(intrNum) & 0xFF00;
        setCop0Status(getCop0Status() | bits);
    } else {
        IntrEnableLevels(intrNum);
        IntrUpdateMask();
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/interruptman", sceKernelEnableIntr);
#endif

#if FW_VERSION >= 151
s32 sceKernelSuspendIntr(u32 intrNum, s32 *state) {
    s32 ret = 0;
    s32 oldIntr;
    u32 mask;
    Interrupt *intr;
    u32 bits;
    u32 status;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    mask = intrCop0Mask(intrNum);
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
        if (state != NULL)
            *state = 0;
    } else if (state != NULL) {
        if ((s32)intrNum >= 64) {
            status = getCop0Status() & 0xFF00;
            *state = status & mask;
        } else
            *state = IntrIsEnabled(intrNum);
    }
    if ((s32)intrNum < 64)
        IntrDisableAll(intrNum);
    else {
        bits = mask & 0xFF00;
        setCop0Status(getCop0Status() & ~bits);
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/interruptman", sceKernelSuspendIntr);
#endif

#if FW_VERSION < 201
static inline void clearCop0StatusBits(u32 mask) {
    u32 bits = mask & 0xFF00;
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(getCop0Status() & ~bits));
}

static inline void setCop0StatusBits(u32 mask) {
    u32 bits = mask & 0xFF00;
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(getCop0Status() | bits));
}
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
s32 sceKernelResumeIntr(s32 intrNum, s32 enable) {
    s32 ret = 0;
    s32 intr;
    u32 mask;
    Interrupt *tab;

    if ((u32)intrNum >= 67) {
        return 0x80020065;
    }
    intr = sceKernelCpuSuspendIntr();
    mask = intrCop0Mask(intrNum);
    tab = g_intrInfo.intr;
    if (tab[intrNum].handler == 0) {
        ret = 0x80020068;
        if (intrNum < 64) {
            IntrDisableAll(intrNum);
        } else {
            clearCop0StatusBits(mask);
        }
    } else if (intrNum < 64) {
        if (enable == 0) {
            IntrDisableAll(intrNum);
        } else {
            IntrEnableLevels(intrNum);
            IntrUpdateMask();
        }
    } else {
        if (enable != 0) {
            setCop0StatusBits(mask);
        } else {
            clearCop0StatusBits(mask);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}
#elif FW_VERSION == 150 || FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/interruptman", sceKernelResumeIntr);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void ReleaseContextHooks(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00003AAC = (s32) func_00002FDC;
    D_00003AB0 = (s32) func_00002FE4;
    sceKernelCpuResumeIntr(temp_a0);
}

#if FW_VERSION == 151 || FW_VERSION == 152
s32 sceKernelRegisterDebuggerIntrHandler(s32 intrNum, s32 subIntrNum, void *handler) {
    s32 oldIntr;
    s32 ret = 0;
    Interrupt *base;
    Interrupt *target;

    if ((s32)handler >= 0) {
        goto bad_arg;
    }
    {
        u32 bad = ((u32)intrNum >> 31) | (intrNum >= 64);
        if (bad) {
        bad_arg:
            return 0x80020065;
        }
    }
    oldIntr = sceKernelCpuSuspendIntr();
    base = &g_intrInfo.intr[intrNum];
    target = base;
    if (base->numSubIntrs != 0) {
        if (subIntrNum >= 0 && subIntrNum < (s32)base->numSubIntrs) {
            target = base->subIntrs[subIntrNum];
        } else {
            ret = (subIntrNum != -1) ? 0x80020065 : 0x80020067;
            goto out;
        }
    } else if (subIntrNum != -1) {
        ret = 0x80020065;
        goto out;
    }
    if (target->handler != 0) {
        ret = 0x80020067;
    } else {
        SceModule *mod;
        s32 gp;
        target->handler = (s32)handler | 3;
        mod = sceKernelFindModuleByAddress((u32)handler);
        gp = (mod != NULL) ? mod->gpValue : 0;
        target->numSubIntrs = 0;
        target->noLogging = 1;
        target->isSubIntr = (target != base);
        target->level = 0;
        target->gp = gp;
        target->arg = NULL;
    }
out:
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/interruptman", sceKernelRegisterDebuggerIntrHandler);
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
s32 sceKernelReleaseDebuggerIntrHandler(u32 intrNum, s32 subIntrNum)
{
    Interrupt *intr;
    s32 ret = 0;
    s32 oldIntr;
    s32 h;

    if (intrNum >= 64)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->numSubIntrs != 0) {
        if (subIntrNum >= 0 && subIntrNum < (s32)intr->numSubIntrs) {
            intr = intr->subIntrs[subIntrNum];
        } else {
            ret = (subIntrNum != -1) ? 0x80020065 : 0x80020067;
            goto end;
        }
    } else if (subIntrNum != -1) {
        ret = 0x80020065;
        goto end;
    }
    h = intr->handler;
    if (h == 0 || h == 3) {
        ret = 0x80020068;
    } else if ((h & 3) == 3) {
        ret = 0x80020068;
    } else {
        if (subIntrNum == -1)
            sceKernelSuspendIntr(intrNum, 0);
        else
            sceKernelSuspendSubIntr(intrNum, subIntrNum, 0);
        intr->handler = 0;
    }
end:
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/interruptman", sceKernelReleaseDebuggerIntrHandler);
#endif

#if FW_VERSION < 201
s32 sceKernelCallSubIntrHandler(s32 intrNum, s32 subIntrNum, s32 arg1, s32 arg2) {
    Interrupt *intr = &g_intrInfo.intr[intrNum];
    s32 h;
    s32 (*fn)(s32, void *, s32);
    s32 oldGp;
    s32 ret;

    intr = intr->subIntrs[subIntrNum];
    h = intr->handler;
    if (h != 0 && (h & 3) != 3) {
        fn = (s32 (*)(s32, void *, s32))(h & ~3);
        intr->unkC++;
        __asm__ __volatile__("move %0, $28" : "=r"(oldGp));
        __asm__ __volatile__("move $28, %0" : : "r"(intr->gp));
        __asm__ __volatile__("ctc1 $0, $31\n\tli $8, 0xE00\n\tctc1 $8, $31" : : : "$8");
        if ((s32)fn < 0) {
            ret = fn(arg1, intr->arg, arg2);
        } else {
            ret = sceKernelCallUserIntrHandler(arg1, (s32)intr->arg, arg2, 0, (s32)fn, sceKernelGetUserIntrStack());
        }
        __asm__ __volatile__("move $28, %0" : : "r"(oldGp));
        __asm__ __volatile__("ctc1 $0, $31\n\tli $8, 0xE00\n\tctc1 $8, $31" : : : "$8");
        return ret;
    }
    return 0x80020068;
}
#else
INCLUDE_ASM("nonmatchings/interruptman", sceKernelCallSubIntrHandler);
#endif

s32 sceKernelGetUserIntrStack(void) {
    SceThreadK0 *k0;
    s32 size;

    if (g_intrInfo.unk1B4 == 0) {
        size = g_intrInfo.userIntrStackSize;
        return g_intrInfo.userIntrStack + size;
    }
    __asm__ __volatile__("cfc0 %0, $14" : "=r"(k0));
    return k0->userIntrStack;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelCallUserIntrHandler(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 sp) {
    s32 oldIntr;
    s32 ret;
    volatile u32 savedC15;
    volatile u32 savedC14;
    u8 frame[0x120];

    oldIntr = sceKernelCpuSuspendIntr();
    __asm__ __volatile__("cfc0 %0, $15" : "=r"(savedC15));
    __asm__ __volatile__("cfc0 %0, $14" : "=r"(savedC14));
    __asm__ __volatile__("ctc0 %0, $14" : : "r"(frame));
    sp -= 0x20;
    if (sp < g_intrInfo.userIntrStack + 0x240) {
        for (;;) {
            __asm__ __volatile__("break 3, 0x3ff");
            __asm__ __volatile__("break 3, 0x3ff");
            __asm__ __volatile__("break 3, 0x3ff");
        }
    }
    g_intrInfo.unk1B4++;
    ret = func_00003150(a0, a1, a2, a3, a4, sp);
    g_intrInfo.unk1B4--;
    __asm__ __volatile__("ctc0 %0, $15" : : "r"(savedC15));
    __asm__ __volatile__("ctc0 %0, $14" : : "r"(savedC14));
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelCallUserIntrHandler);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelRegisterSubIntrHandler(s32 intrNum, s32 subIntrNum, void *handler, void *arg) {
    s32 ret = 0;
    u32 oldK1;
    s32 oldIntr;
    s32 isUser;
    Interrupt *intr;
    Interrupt *subIntr;
    SceModule *mod;

    isUser = ((u32)handler >> 31) == 0;
    if ((u32)intrNum >= 67) {
        return 0x80020065;
    }
    oldK1 = shiftK1Noreorder();
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else {
        if (isUser) {
            if (*(s32 *)&g_intrInfo.userIntrStack == 0) {
                return 0x80020065;
            }
            if (intr->hasUserSub == 0) {
                ret = 0x80020065;
            } else {
                goto check_sub;
            }
        } else if (k1IsUserMode()) {
            ret = 0x80020065;
        } else {
        check_sub:
            if (subIntrNum < 0 || subIntrNum >= (s32)intr->numSubIntrs) {
                ret = 0x80020065;
            } else {
                subIntr = intr->subIntrs[subIntrNum];
                if (subIntr->handler != 0) {
                    ret = 0x80020067;
                } else if (isUser && subIntr->userAcceptable == 0) {
                    ret = 0x80020065;
                } else {
                    if (intr->cb != NULL && intr->cb->cbRegBefore != NULL) {
                        ret = intr->cb->cbRegBefore(intrNum, subIntrNum, handler, arg);
                    }
                    if (ret == 0) {
                        subIntr->handler = (s32)handler | 2;
                        mod = sceKernelFindModuleByAddress(handler);
                        subIntr->gp = (mod != NULL) ? mod->gpValue : 0;
                        subIntr->numSubIntrs = 0;
                        subIntr->noLogging = 0;
                        subIntr->level = 3;
                        subIntr->isSubIntr = 1;
                        subIntr->arg = arg;
                        if (intr->cb != NULL && intr->cb->cbRegAfter != NULL) {
                            ret = intr->cb->cbRegAfter(intrNum, subIntrNum, handler, arg);
                        }
                        if (ret != 0) {
                            subIntr->handler = 0;
                        }
                    }
                }
            }
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelRegisterSubIntrHandler);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelReleaseSubIntrHandler(u32 intrNum, s32 subIntrNum) {
    s32 ret = 0;
    u32 oldK1;
    s32 oldIntr;
    Interrupt *intr;
    Interrupt *subIntr;
    s32 oldHandler;

    if (intrNum >= 67) {
        return 0x80020065;
    }
    oldK1 = shiftK1Noreorder();
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else if (subIntrNum < 0 || subIntrNum >= (s32)intr->numSubIntrs) {
        ret = 0x80020065;
    } else {
        subIntr = intr->subIntrs[subIntrNum];
        if (subIntr->handler == 0) {
            ret = 0x80020068;
        } else if (((u32)subIntr->handler >> 31) && k1IsUserMode()) {
            ret = 0x80020068;
        } else {
            if (intr->cb != NULL && intr->cb->cbRelBefore != NULL) {
                ret = intr->cb->cbRelBefore(intrNum, subIntrNum);
            }
            if (ret == 0) {
                oldHandler = subIntr->handler;
                subIntr->handler = 0;
                if (intr->cb != NULL && intr->cb->cbRelAfter != NULL) {
                    ret = intr->cb->cbRelAfter(intrNum, subIntrNum);
                }
                if (ret != 0) {
                    subIntr->handler = oldHandler;
                }
            }
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelReleaseSubIntrHandler);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceKernelSuspendSubIntr(u32 intrNum, s32 subIntrNum, s32 *state) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbSuspend == NULL) {
        ret = 0x80020068;
        if (state != NULL)
            *state = 0;
    } else
        ret = intr->cb->cbSuspend(intrNum, subIntrNum, state);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 152
s32 sceKernelQueryIntrHandlerInfo(s32 intr_code, s32 sub_intr_code, PspIntrHandlerOptionParam *data) {
#else
s32 QueryIntrHandlerInfo(s32 intr_code, s32 sub_intr_code, PspIntrHandlerOptionParam *data) {
#endif
    s32 intr;
    Interrupt *handler;

    if ((u32)intr_code >= 67) {
        return 0x80020065;
    }
    if (data->size != sizeof(PspIntrHandlerOptionParam)) {
        return 0x8002006B;
    }
    intr = sceKernelCpuSuspendIntr();
    handler = &g_intrInfo.intr[intr_code];
    if (handler->numSubIntrs != 0) {
        if (sub_intr_code >= 0 && sub_intr_code < (s32)handler->numSubIntrs) {
            handler = handler->subIntrs[sub_intr_code];
        } else if (sub_intr_code != -1) {
            sceKernelCpuResumeIntr(intr);
            return 0x80020065;
        }
    }
    data->common = (u32)handler->arg;
    data->entry = *(void **)&handler->handler;
    data->gp = handler->gp;
    data->intr_code = intr_code;
    data->intr_level = handler->level;
    data->enabled = IntrIsEnabled(intr_code);
    data->sub_count = handler->numSubIntrs;
    data->calls = handler->unkC;
    data->total_clock = *(u64 *)&handler->unk20;
    data->min_clock = *(u64 *)&handler->unk10;
    data->max_clock = *(u64 *)&handler->unk18;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelQueryIntrHandlerInfo);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void *mymemset(void *dst, u8 c, s32 n) {
    u8 *p = dst;

    if (dst != NULL) {
        for (; n > 0; n--)
            *p++ = c;
    }
    return dst;
}

void IntrDisableLevels(s32 intrNum) {
    u64 mask = 1;
    s32 i;

    mask <<= intrNum;
    mask = ~mask;
    for (i = 0; i < 4; i++) {
        g_intrInfo.levelMasks[i] &= mask;
    }
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 271
void IntrEnableLevels(s32 intrNum) {
    u64 mask = 1;
    s32 i;

    mask <<= intrNum;
    for (i = g_intrInfo.intr[intrNum].level; i < 4; i++) {
        g_intrInfo.levelMasks[i] |= mask;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/interruptman", IntrEnableLevels);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 IntrIsEnabled(s32 intrNum) {
    u64 mask = 1;

    mask <<= intrNum;
    return (g_intrInfo.levelMasks[3] & mask) != 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/interruptman", IntrIsEnabled);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void IntrDisableAll(s32 intrNum) {
    u64 mask = 1;
    s32 i;

    mask <<= intrNum;
    mask = ~mask;
    for (i = 0; i < 12; i++) {
        g_intrInfo.levelMasks[i] &= mask;
    }
    mask &= func_00003970();
    func_00003980(mask);
}

void IntrUpdateMask(void) {
    if (!sceKernelIsIntrContext()) {
        func_00003980(g_intrInfo.levelMasks[3]);
    }
}

s32 sceKernelSetPrimarySyscallHandler(s32 id, void *handler) {
    SceSyscallTable *tbl = g_intrInfo.syscallTable;
    s32 oldIntr = sceKernelCpuSuspendIntr();
    s32 ret = checkSyscallId(tbl, id);

    if (ret != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        return ret;
    }
    if ((s32)handler >= 0) {
        sceKernelCpuResumeIntr(oldIntr);
        return 0x8002006A;
    }
    tbl->funcs[id] = handler;
    __asm__ volatile("cache 0x1A, 0(%0)" : : "r"(&tbl->funcs[id]));
    sceKernelCpuResumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelCpuEnableIntr);

void *QueryInterruptManCB(void) {
    return &g_intrInfo;
}
#endif

#if FW_VERSION < 150
s32 func_000001E0(void)
{
    u32 count, compare;
    union { u64 v; s32 w[2]; } state;

    __asm__ __volatile__("mfc0 %0, $9" : "=r"(count));
    __asm__ __volatile__("mfc0 %0, $11" : "=r"(compare));
    g_intrInfo.count = count;
    g_intrInfo.compare = compare;
    state.v = func_00003970();
    g_intrInfo.intcState[0] = state.w[0];
    g_intrInfo.intcState[1] = state.w[1];
    func_00003980(0);
    return 0;
}

s32 func_00000230(void)
{
    InterruptInfo *info = &g_intrInfo;
    func_00003980(*(u64 *)info->intcState);
    __asm__ __volatile__("mtc0 %0, $11" : : "r"(info->compare));
    __asm__ __volatile__("mtc0 %0, $9" : : "r"(info->count));
    return 0;
}

s32 func_00000274(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateHeap(1, 0x100, 1, "interruptman_heap");
    var_v1 = temp_v0;
    if (temp_v0 > 0) {
        g_intrInfo.heapId = var_v1;
        var_v1 = 0;
    }
    return var_v1;
}

Interrupt **func_000002B8(s32 num) {
    Interrupt **ptrs;
    Interrupt *subs;
    s32 i;

    ptrs = sceKernelAllocHeapMemory(g_intrInfo.heapId, num * 60);
    if (ptrs != NULL) {
        mymemset(ptrs, 0, num * 60);
        subs = (Interrupt *)&ptrs[num];
        for (i = 0; i < num; i++)
            ptrs[i] = &subs[i];
    }
    return ptrs;
}
#endif

#if FW_VERSION < 282
void func_00000348(void *ptr) {
    if (ptr != NULL)
        sceKernelFreeHeapMemory(g_intrInfo.heapId, ptr);
}
#endif

#if FW_VERSION < 150
s32 sceKernelRegisterIntrHandler(u32 intrNum, s32 arg1, void *func, void *arg, SceIntrHandler *handler) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;
    SceModule *mod;

    if (sceKernelIsIntrContext() != 0)
        return 0x80020064;
    if (intrNum >= 67)
        return 0x80020065;
    if (handler != NULL && handler->size != 12)
        return 0x8002006B;
    oldIntr = sceKernelCpuSuspendIntr();
    if (handler != NULL && handler->numSubIntrs > 0 && g_intrInfo.heapId == 0) {
        ret = func_00000274();
        if (ret != 0)
            goto end;
    }
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler != 0) {
        ret = 0x80020067;
    } else if ((s32)func >= 0) {
        ret = 0x80020065;
    } else {
        intr->subIntrs = NULL;
        intr->cb = NULL;
        if (handler != NULL && handler->numSubIntrs > 0) {
            intr->subIntrs = func_000002B8(handler->numSubIntrs);
            if (intr->subIntrs == NULL)
                ret = 0x80020190;
            else
                intr->cb = handler->cb;
        }
        if (ret != 0)
            goto end;
        sceKernelSuspendIntr(intrNum, 0);
        if (arg1 == 0)
            arg1 = ret;
        else
            arg1 = 2;
        intr->handler = (s32)func | arg1;
        mod = sceKernelFindModuleByAddress((u32)func);
        intr->gp = (mod != NULL) ? mod->gpValue : 0;
        intr->arg = arg;
        intr->numSubIntrs = 0;
        if (handler != NULL)
            intr->numSubIntrs = handler->numSubIntrs;
        intr->noLogging = 0;
        intr->isSubIntr = 0;
        if ((s32)intrNum < 64)
            intr->level = 3;
        else
            intr->level = 0;
    }
end:
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

s32 sceKernelSetUserModeIntrHanlerAcceptable(u32 intrNum, s32 subIntrNum, s32 setBit) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;
    s32 i;

    if (sceKernelIsIntrContext() != 0)
        return 0x80020064;
    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0 || (intr->handler & 3) == 3)
        ret = 0x80020068;
    else if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else {
        intr->subIntrs[subIntrNum]->userAcceptable = (setBit != 0);
        intr->hasUserSub = 0;
        for (i = 0; i < intr->numSubIntrs; i++) {
            if (intr->subIntrs[subIntrNum]->userAcceptable) {
                intr->hasUserSub = 1;
                break;
            }
        }
        if (intr->hasUserSub)
            sceKernelSetIntrLevel(intrNum, 2);
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

s32 sceKernelReleaseIntrHandler(u32 intrNum) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;

    if (sceKernelIsIntrContext() != 0)
        return 0x80020064;
    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else {
        sceKernelSuspendIntr(intrNum, 0);
        func_00000348(intr->subIntrs);
        intr->subIntrs = NULL;
        intr->cb = NULL;
        intr->handler = 0;
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceKernelReleaseIntrHandler(u32 intrNum) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;

    if (sceKernelIsIntrContext() != 0)
        return 0x80020064;
    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else {
        sceKernelSuspendIntr(intrNum, 0);
        freeSubIntrs(intr->subIntrs);
        intr->subIntrs = NULL;
        intr->cb = NULL;
        intr->handler = 0;
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelClearIntrLogging);
#endif

#if FW_VERSION < 150
s32 sceKernelSetIntrLevel(u32 intrNum, s32 level) {
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 64)
        return 0x80020065;
    if ((u32)(level - 1) >= 3)
        return 0x80020069;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0 || (intr->handler & 3) == 3) {
        sceKernelCpuResumeIntr(oldIntr);
        return 0x80020068;
    }
    if (intr->hasUserSub && level != 2) {
        sceKernelCpuResumeIntr(oldIntr);
        return 0x80020069;
    }
    if (IntrIsEnabled(intrNum)) {
        if (intr->level < level)
            IntrDisableLevels(intrNum);
        intr->level = level;
        IntrEnableLevels(intrNum);
        IntrUpdateMask();
    } else {
        intr->level = level;
    }
    sceKernelCpuResumeIntr(oldIntr);
    return 0;
}

s32 sceKernelSetIntrLogging(u32 intrNum, s32 enable) {
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (enable != 0)
        intr->noLogging = 0;
    else
        intr->noLogging = 1;
    sceKernelCpuResumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 151 && FW_VERSION < 282)
s32 sceKernelIsInterruptOccurred(s32 intrNum) {
    u64 mask;

    if ((u32)intrNum >= 64) {
        return 0x80020065;
    }
    mask = 1;
    mask <<= intrNum;
    return (mask & func_00003958()) != 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/interruptman", sceKernelIsInterruptOccurred);
#endif

#if FW_VERSION < 150
s32 sceKernelEnableIntr(u32 intrNum) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;
    u32 bits;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else if ((s32)intrNum < 64) {
        IntrEnableLevels(intrNum);
        IntrUpdateMask();
    } else {
        bits = func_00000000(intrNum) & 0xFF00;
        setCop0Status(getCop0Status() | bits);
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

s32 sceKernelSuspendIntr(u32 intrNum, s32 *state) {
    s32 ret = 0;
    s32 oldIntr;
    u32 mask;
    Interrupt *intr;
    u32 bits;
    u32 status;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    mask = func_00000000(intrNum);
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
        if (state != NULL)
            *state = 0;
    } else if (state != NULL) {
        if ((s32)intrNum >= 64) {
            status = getCop0Status() & 0xFF00;
            *state = status & mask;
        } else
            *state = IntrIsEnabled(intrNum);
    }
    if ((s32)intrNum < 64)
        IntrDisableAll(intrNum);
    else {
        bits = mask & 0xFF00;
        setCop0Status(getCop0Status() & ~bits);
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION < 282
void sceKernelDisableIntr(s32 arg0) {
    sceKernelSuspendIntr(arg0, 0);
}
#endif

#if FW_VERSION < 150
s32 sceKernelResumeIntr(s32 intrNum, s32 enable) {
    s32 ret = 0;
    s32 intr;
    u32 mask;
    Interrupt *tab;

    if ((u32)intrNum >= 67) {
        return 0x80020065;
    }
    intr = sceKernelCpuSuspendIntr();
    mask = func_00000000(intrNum);
    tab = g_intrInfo.intr;
    if (tab[intrNum].handler == NULL) {
        ret = 0x80020068;
        if (intrNum < 64) {
            IntrDisableAll(intrNum);
        } else {
            clearCop0StatusBits(mask);
        }
    } else if (intrNum < 64) {
        if (enable == 0) {
            IntrDisableAll(intrNum);
        } else {
            IntrEnableLevels(intrNum);
            IntrUpdateMask();
        }
    } else {
        if (enable == 0) {
            clearCop0StatusBits(mask);
        } else {
            setCop0StatusBits(mask);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

void RegisterContextHooks(s32 arg0, s32 arg1) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    D_00003AEC = arg1;
    D_00003AF0 = arg0;
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void RegisterContextHooks(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00003AAC = arg1;
    D_00003AB0 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION < 150
void ReleaseContextHooks(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    D_00003AEC = (s32)func_00002FDC;
    D_00003AF0 = (s32)func_00002FE4;
    sceKernelCpuResumeIntr(intr);
}
#endif

#if FW_VERSION < 201 || FW_VERSION == 271
s32 UnSupportIntr(u32 intrNum) {
    s32 intr;
    Interrupt *p;

    if (intrNum >= 64)
        return 0x80020065;
    intr = sceKernelCpuSuspendIntr();
    sceKernelSuspendIntr(intrNum, 0);
    p = &g_intrInfo.intr[intrNum];
    p->handler = 3;
    p->level = 0;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/interruptman", UnSupportIntr);
#endif

#if FW_VERSION < 282
s32 SupportIntr(u32 intrNum) {
    s32 intr;
    Interrupt *p;

    if (intrNum >= 64)
        return 0x80020065;
    intr = sceKernelCpuSuspendIntr();
    sceKernelSuspendIntr(intrNum, 0);
    p = &g_intrInfo.intr[intrNum];
    p->handler = 0;
    p->level = 3;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceKernelGetIntrSyscallFrame(void) {
    return D_00004ABC;
}
#endif

#if FW_VERSION >= 282
void ReleaseContextHooks(void) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00003F9C = (s32) func_000030AC;
    D_00003FA0 = (s32) func_000030B4;
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION < 150
s32 sceKernelRegisterDebuggerIntrHandler(s32 intrNum, s32 subIntrNum, void *handler) {
    s32 oldIntr;
    s32 ret = 0;
    Interrupt *base;
    Interrupt *target;

    if ((s32)handler < 0) {
        u32 bad = ((u32)intrNum >> 31) | (intrNum >= 64);
        if (!bad) {
            oldIntr = sceKernelCpuSuspendIntr();
            base = &g_intrInfo.intr[intrNum];
            target = base;
            if (base->numSubIntrs != 0) {
                if (subIntrNum >= 0 && subIntrNum < (s32)base->numSubIntrs) {
                    target = base->subIntrs[subIntrNum];
                } else {
                    ret = (subIntrNum != -1) ? 0x80020065 : 0x80020067;
                    goto out;
                }
            } else {
                if (subIntrNum != -1) {
                    ret = 0x80020065;
                    goto out;
                }
            }
            if (target->handler == 0) {
                SceModule *mod;
                s32 gp;
                target->handler = (s32)handler | 3;
                mod = sceKernelFindModuleByAddress((u32)handler);
                gp = (mod != NULL) ? mod->gpValue : 0;
                target->numSubIntrs = 0;
                target->noLogging = 1;
                target->isSubIntr = (target != base);
                target->level = 0;
                target->gp = gp;
                target->arg = NULL;
            } else {
                ret = 0x80020067;
            }
        out:
            sceKernelCpuResumeIntr(oldIntr);
            return ret;
        }
    }
    return 0x80020065;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelRegisterDebuggerIntrHandler);
#endif

#if FW_VERSION < 150
s32 sceKernelReleaseDebuggerIntrHandler(u32 intrNum, s32 subIntrNum)
{
    Interrupt *intr;
    s32 ret = 0;
    s32 oldIntr;
    s32 h;

    if (intrNum >= 64)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->numSubIntrs != 0) {
        if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
            goto badsub;
        intr = intr->subIntrs[subIntrNum];
    } else if (subIntrNum != -1) {
        ret = 0x80020065;
        goto end;
    }
    h = intr->handler;
    if (h == 0 || h == 3) {
        ret = 0x80020068;
    } else if ((h & 3) == 3) {
        ret = 0x80020068;
    } else {
        if (subIntrNum == -1)
            sceKernelSuspendIntr(intrNum, 0);
        else
            sceKernelSuspendSubIntr(intrNum, subIntrNum, 0);
        intr->handler = 0;
    }
end:
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
badsub:
    ret = (subIntrNum == -1) * 2;
    ret += 0x80020065;
    goto end;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelReleaseDebuggerIntrHandler);
#endif

#if FW_VERSION < 150
s32 sceKernelCallSubIntrHandler(s32 intrNum, s32 subIntrNum, s32 arg1, s32 arg2) {
    Interrupt *intr = &g_intrInfo.intr[intrNum];
    s32 h;
    s32 (*fn)(s32, void *, s32);
    s32 oldGp;
    s32 ret;

    intr = intr->subIntrs[subIntrNum];
    h = intr->handler;
    if (h != 0 && (h & 3) != 3) {
        fn = (s32 (*)(s32, void *, s32))(h & ~3);
        intr->unkC++;
        __asm__ __volatile__("move %0, $28" : "=r"(oldGp));
        __asm__ __volatile__("move $28, %0" : : "r"(intr->gp));
        if ((s32)fn < 0) {
            ret = fn(arg1, intr->arg, arg2);
        } else {
            ret = sceKernelCallUserIntrHandler(arg1, (s32)intr->arg, arg2, 0, (s32)fn, sceKernelGetUserIntrStack());
        }
        __asm__ __volatile__("move $28, %0" : : "r"(oldGp));
        return ret;
    }
    return 0x80020068;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelCallSubIntrHandler);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
s32 sceKernelGetUserIntrStack(void) {
    SceThreadK0 *k0;
    s32 size;

    if (g_intrInfo.unk1B4 == 0) {
        size = g_intrInfo.userIntrStackSize;
        return g_intrInfo.userIntrStack + size;
    }
    __asm__ __volatile__("cfc0 %0, $14" : "=r"(k0));
    return k0->userIntrStack;
}
#endif

#if FW_VERSION < 201
s32 func_00003150(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 sp);
#endif

#if FW_VERSION < 150
s32 sceKernelCallUserIntrHandler(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 sp) {
    s32 oldIntr;
    s32 ret;
    volatile u32 savedC15;
    volatile u32 savedC14;
    u8 frame[0x120];

    oldIntr = sceKernelCpuSuspendIntr();
    __asm__ __volatile__("cfc0 %0, $15" : "=r"(savedC15));
    __asm__ __volatile__("cfc0 %0, $14" : "=r"(savedC14));
    __asm__ __volatile__("ctc0 %0, $14" : : "r"(frame));
    sp -= 0x20;
    if (sp < g_intrInfo.userIntrStack + 0x240) {
        for (;;) {
            __asm__ __volatile__("break 3, 0x3ff");
            __asm__ __volatile__("break 3, 0x3ff");
            __asm__ __volatile__("break 3, 0x3ff");
        }
    }
    g_intrInfo.unk1B4++;
    ret = func_00003150(a0, a1, a2, a3, a4, sp);
    g_intrInfo.unk1B4--;
    __asm__ __volatile__("ctc0 %0, $15" : : "r"(savedC15));
    __asm__ __volatile__("ctc0 %0, $14" : : "r"(savedC14));
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelCallUserIntrHandler);
#endif

#if FW_VERSION < 150
s32 sceKernelRegisterSubIntrHandler(s32 intrNum, s32 subIntrNum, void *handler, void *arg) {
    s32 ret = 0;
    u32 oldK1;
    s32 oldIntr;
    s32 isUser;
    Interrupt *intr;
    Interrupt *subIntr;
    SceModule *mod;

    isUser = ((u32)handler >> 31) == 0;
    if ((u32)intrNum >= 67) {
        return 0x80020065;
    }
    oldK1 = shiftK1Noreorder();
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else {
        if (isUser) {
            if (*(s32 *)&g_intrInfo.userIntrStack == 0) {
                return 0x80020065;
            }
            if (intr->hasUserSub == 0) {
                ret = 0x80020065;
            } else {
                goto check_sub;
            }
        } else if (k1IsUserMode()) {
            ret = 0x80020065;
        } else {
        check_sub:
            if (subIntrNum < 0 || subIntrNum >= (s32)intr->numSubIntrs) {
                ret = 0x80020065;
            } else {
                subIntr = intr->subIntrs[subIntrNum];
                if (subIntr->handler != 0) {
                    ret = 0x80020067;
                } else if (isUser && subIntr->userAcceptable == 0) {
                    ret = 0x80020065;
                } else {
                    if (intr->cb != NULL && intr->cb->cbRegBefore != NULL) {
                        ret = intr->cb->cbRegBefore(intrNum, subIntrNum, handler, arg);
                    }
                    if (ret == 0) {
                        subIntr->handler = (s32)handler | 2;
                        mod = sceKernelFindModuleByAddress(handler);
                        subIntr->gp = (mod != NULL) ? mod->gpValue : 0;
                        subIntr->numSubIntrs = 0;
                        subIntr->noLogging = 0;
                        subIntr->level = 3;
                        subIntr->isSubIntr = 1;
                        subIntr->arg = arg;
                        if (intr->cb != NULL && intr->cb->cbRegAfter != NULL) {
                            ret = intr->cb->cbRegAfter(intrNum, subIntrNum, handler, arg);
                        }
                        if (ret != 0) {
                            subIntr->handler = 0;
                        }
                    }
                }
            }
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelRegisterSubIntrHandler);
#endif

#if FW_VERSION < 150
s32 sceKernelReleaseSubIntrHandler(u32 intrNum, s32 subIntrNum) {
    s32 ret = 0;
    u32 oldK1;
    s32 oldIntr;
    Interrupt *intr;
    Interrupt *subIntr;
    s32 oldHandler;

    if (intrNum >= 67) {
        return 0x80020065;
    }
    oldK1 = shiftK1Noreorder();
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else if (subIntrNum < 0 || subIntrNum >= (s32)intr->numSubIntrs) {
        ret = 0x80020065;
    } else {
        subIntr = intr->subIntrs[subIntrNum];
        if (subIntr->handler == 0) {
            ret = 0x80020068;
        } else if (((u32)subIntr->handler >> 31) && k1IsUserMode()) {
            ret = 0x80020068;
        } else {
            if (intr->cb != NULL && intr->cb->cbRelBefore != NULL) {
                ret = intr->cb->cbRelBefore(intrNum, subIntrNum);
            }
            if (ret == 0) {
                oldHandler = subIntr->handler;
                subIntr->handler = 0;
                if (intr->cb != NULL && intr->cb->cbRelAfter != NULL) {
                    ret = intr->cb->cbRelAfter(intrNum, subIntrNum);
                }
                if (ret != 0) {
                    subIntr->handler = oldHandler;
                }
            }
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelReleaseSubIntrHandler);
#else
s32 sceKernelEnableSubIntr(u32 intrNum, s32 subIntrNum) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbEnable == NULL)
        ret = 0x80020068;
    else
        ret = intr->cb->cbEnable(intrNum, subIntrNum);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

s32 sceKernelDisableSubIntr(u32 intrNum, s32 subIntrNum) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbDisable == NULL)
        ret = 0x80020068;
    else
        ret = intr->cb->cbDisable(intrNum, subIntrNum);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
s32 sceKernelSuspendSubIntr(u32 intrNum, s32 subIntrNum, s32 *state) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbSuspend == NULL) {
        ret = 0x80020068;
        if (state != NULL)
            *state = 0;
    } else
        ret = intr->cb->cbSuspend(intrNum, subIntrNum, state);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION < 282
s32 sceKernelResumeSubIntr(u32 intrNum, s32 subIntrNum, s32 state) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbResume == NULL)
        ret = 0x80020068;
    else
        ret = intr->cb->cbResume(intrNum, subIntrNum, state);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

s32 sceKernelIsSubInterruptOccurred(u32 intrNum, s32 subIntrNum) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbIsOccurred == NULL)
        ret = 0x80020068;
    else
        ret = intr->cb->cbIsOccurred(intrNum, subIntrNum);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 QueryIntrHandlerInfo(s32 intr_code, s32 sub_intr_code, PspIntrHandlerOptionParam *data) {
    s32 intr;
    Interrupt *handler;

    if ((u32)intr_code >= 67) {
        return 0x80020065;
    }
    if (data->size != sizeof(PspIntrHandlerOptionParam)) {
        return 0x8002006B;
    }
    intr = sceKernelCpuSuspendIntr();
    handler = &g_intrInfo.intr[intr_code];
    if (handler->numSubIntrs != 0) {
        if (sub_intr_code >= 0 && sub_intr_code < (s32)handler->numSubIntrs) {
            handler = handler->subIntrs[sub_intr_code];
        } else if (sub_intr_code != -1) {
            sceKernelCpuResumeIntr(intr);
            return 0x80020065;
        }
    }
    data->common = (u32)handler->arg;
    data->entry = *(void **)&handler->handler;
    data->gp = handler->gp;
    data->intr_code = intr_code;
    data->intr_level = handler->level;
    data->enabled = IntrIsEnabled(intr_code);
    data->sub_count = handler->numSubIntrs;
    data->calls = handler->unkC;
    data->total_clock = *(u64 *)&handler->unk20;
    data->min_clock = *(u64 *)&handler->unk10;
    data->max_clock = *(u64 *)&handler->unk18;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelQueryIntrHandlerInfo);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 282
void *mymemset(void *dst, u8 c, s32 n) {
    u8 *p = dst;

    if (dst != NULL) {
        for (; n > 0; n--)
            *p++ = c;
    }
    return dst;
}

void IntrDisableLevels(s32 intrNum) {
    u64 mask = 1;
    s32 i;

    mask <<= intrNum;
    mask = ~mask;
    for (i = 0; i < 4; i++) {
        g_intrInfo.levelMasks[i] &= mask;
    }
}

void IntrEnableLevels(s32 intrNum) {
    u64 mask = 1;
    s32 i;

    mask <<= intrNum;
    for (i = g_intrInfo.intr[intrNum].level; i < 4; i++) {
        g_intrInfo.levelMasks[i] |= mask;
    }
}

s32 IntrIsEnabled(s32 intrNum) {
    u64 mask = 1;

    mask <<= intrNum;
    return (g_intrInfo.levelMasks[3] & mask) != 0;
}

void IntrDisableAll(s32 intrNum) {
    u64 mask = 1;
    s32 i;

    mask <<= intrNum;
    mask = ~mask;
    for (i = 0; i < 12; i++) {
        g_intrInfo.levelMasks[i] &= mask;
    }
    mask &= func_00003970();
    func_00003980(mask);
}

void IntrUpdateMask(void) {
    if (!sceKernelIsIntrContext()) {
        func_00003980(g_intrInfo.levelMasks[3]);
    }
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelSetPrimarySyscallHandler);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/interruptman", module_reboot_before);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelCpuEnableIntr);

void *QueryInterruptManCB(void) {
    return &g_intrInfo;
}
#endif

#if FW_VERSION == 282
void func_00001978(void *ptr) {
    if (ptr != NULL)
        sceKernelFreeHeapMemory(g_intrInfo.heapId, ptr);
}
#endif

#if FW_VERSION >= 282
s32 sceKernelReleaseIntrHandler(u32 intrNum) {
    s32 ret = 0;
    s32 oldIntr;
    Interrupt *intr;

    if (sceKernelIsIntrContext() != 0)
        return 0x80020064;
    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (intr->handler == 0) {
        ret = 0x80020068;
    } else {
        sceKernelSuspendIntr(intrNum, 0);
        freeSubIntrs(intr->subIntrs);
        intr->subIntrs = NULL;
        intr->cb = NULL;
        intr->handler = 0;
    }
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

INCLUDE_ASM("nonmatchings/interruptman", sceKernelClearIntrLogging);

s32 sceKernelIsInterruptOccurred(s32 intrNum) {
    u64 mask;

    if ((u32)intrNum >= 64) {
        return 0x80020065;
    }
    mask = 1;
    mask <<= intrNum;
    return (mask & func_00003958()) != 0;
}

void sceKernelDisableIntr(s32 arg0) {
    sceKernelSuspendIntr(arg0, 0);
}

void RegisterContextHooks(s32 arg0, s32 arg1) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00003F9C = arg1;
    D_00003FA0 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

void RegisterSubIntrruptMonitor(s32 arg0, s32 arg1) {
    g_intrInfo.subIntrMonitorAfter = arg1;
    g_intrInfo.subIntrMonitorBefore = arg0;
}

void ReleaseSubIntrruptMonitor(void) {
    g_intrInfo.subIntrMonitorAfter = 0;
    g_intrInfo.subIntrMonitorBefore = 0;
}

s32 UnSupportIntr(u32 intrNum) {
    s32 intr;
    Interrupt *p;

    if (intrNum >= 64)
        return 0x80020065;
    intr = sceKernelCpuSuspendIntr();
    sceKernelSuspendIntr(intrNum, 0);
    p = &g_intrInfo.intr[intrNum];
    p->handler = 3;
    p->level = 0;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 SupportIntr(u32 intrNum) {
    s32 intr;
    Interrupt *p;

    if (intrNum >= 64)
        return 0x80020065;
    intr = sceKernelCpuSuspendIntr();
    sceKernelSuspendIntr(intrNum, 0);
    p = &g_intrInfo.intr[intrNum];
    p->handler = 0;
    p->level = 3;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelGetIntrSyscallFrame(void) {
    return D_00004E7C;
}

s32 sceKernelEnableSubIntr(u32 intrNum, s32 subIntrNum) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbEnable == NULL)
        ret = 0x80020068;
    else
        ret = intr->cb->cbEnable(intrNum, subIntrNum);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

s32 sceKernelDisableSubIntr(u32 intrNum, s32 subIntrNum) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbDisable == NULL)
        ret = 0x80020068;
    else
        ret = intr->cb->cbDisable(intrNum, subIntrNum);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

s32 sceKernelResumeSubIntr(u32 intrNum, s32 subIntrNum, s32 state) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbResume == NULL)
        ret = 0x80020068;
    else
        ret = intr->cb->cbResume(intrNum, subIntrNum, state);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}

s32 sceKernelIsSubInterruptOccurred(u32 intrNum, s32 subIntrNum) {
    s32 ret;
    s32 oldIntr;
    Interrupt *intr;

    if (intrNum >= 67)
        return 0x80020065;
    oldIntr = sceKernelCpuSuspendIntr();
    intr = &g_intrInfo.intr[intrNum];
    if (subIntrNum < 0 || subIntrNum >= intr->numSubIntrs)
        ret = 0x80020065;
    else if (intr->handler == 0 || intr->cb == NULL || intr->cb->cbIsOccurred == NULL)
        ret = 0x80020068;
    else
        ret = intr->cb->cbIsOccurred(intrNum, subIntrNum);
    sceKernelCpuResumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 152
s32 QueryIntrHandlerInfo(void) {
    return 0x80020001;
}
#endif

#if FW_VERSION >= 150
s32 sceKernelRegisterUserSpaceIntrStack(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_s0;

    temp_a0 = sceKernelCpuSuspendIntr();
    var_s0 = 0x8002006D;
    if (g_intrInfo.userIntrStack == 0) {
        var_s0 = 0x8002006C;
        if (arg0 >= 0) {
            g_intrInfo.userIntrStackSize = arg1;
            var_s0 = 0;
            g_intrInfo.userIntrStack = arg0;
        }
    }
    sceKernelCpuResumeIntr(temp_a0);
    return var_s0;
}
#endif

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

#if FW_VERSION < 150
s32 _sceKernelGetCpuClockCounterLow(void) {
    return g_intrInfo.clockCounterLo;
}
#else
s32 _sceKernelGetCpuClockCounterLow(void) {
    return D_00003F94;
}
#endif

#if FW_VERSION < 150
s32 _sceKernelGetCpuClockCounterHigh(void) {
    return g_intrInfo.clockCounterHi;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 _sceKernelGetCpuClockCounterHigh(void) {
    return D_00003AA8;
}
#endif

#if FW_VERSION < 150
s32 sceKernelSetPrimarySyscallHandler(s32 id, void *handler) {
    SceSyscallTable *tbl = g_intrInfo.syscallTable;
    s32 oldIntr = sceKernelCpuSuspendIntr();
    s32 ret = checkSyscallId(tbl, id);

    if (ret != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        return ret;
    }
    if ((s32)handler >= 0) {
        sceKernelCpuResumeIntr(oldIntr);
        return 0x8002006A;
    }
    tbl->funcs[id] = handler;
    __asm__ volatile("cache 0x1A, 0(%0)" : : "r"(&tbl->funcs[id]));
    sceKernelCpuResumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 _sceKernelGetCpuClockCounterHigh(void) {
    return D_00003F98;
}
#endif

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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000021D4(void)
{
    u32 count, compare;
    union { u64 v; s32 w[2]; } state;

    __asm__ __volatile__("mfc0 %0, $9" : "=r"(count));
    __asm__ __volatile__("mfc0 %0, $11" : "=r"(compare));
    g_intrInfo.count = count;
    g_intrInfo.compare = compare;
    state.v = func_00003970();
    g_intrInfo.intcState[0] = state.w[0];
    g_intrInfo.intcState[1] = state.w[1];
    func_00003980(0);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/interruptman", func_000021D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002224(void)
{
    InterruptInfo *info = &g_intrInfo;
    func_00003980(*(u64 *)info->intcState);
    __asm__ __volatile__("mtc0 %0, $11" : : "r"(info->compare));
    __asm__ __volatile__("mtc0 %0, $9" : : "r"(info->count));
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/interruptman", func_00002224);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", func_000022C0);

INCLUDE_ASM("nonmatchings/interruptman", func_00002310);
#endif

INCLUDE_ASM("nonmatchings/interruptman", func_00002380);

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", func_000027C0);
#endif

INCLUDE_ASM("nonmatchings/interruptman", ReturnToThread);

INCLUDE_ASM("nonmatchings/interruptman", sceKernelIsIntrContext);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/interruptman", InterruptManagerForKernel_7AD28215);
#endif

INCLUDE_ASM("nonmatchings/interruptman", InterruptManagerForKernel_53991063);

INCLUDE_ASM("nonmatchings/interruptman", sceKernelGetInterruptExitCount);

INCLUDE_ASM("nonmatchings/interruptman", SaveThreadContext);

#if FW_VERSION < 282
s32 func_00002FDC(s32 arg0) {
    return arg0;
}

s32 func_00002FE4(void) {
    return 0;
}
#else
s32 func_000030AC(s32 arg0) {
    return arg0;
}

s32 func_000030B4(void) {
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/interruptman", func_000030BC);

INCLUDE_ASM("nonmatchings/interruptman", func_00003118);

INCLUDE_ASM("nonmatchings/interruptman", func_00003150);

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/interruptman", func_00003390);
#else
INCLUDE_ASM("nonmatchings/interruptman", func_000031D0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", func_00003230);

INCLUDE_ASM("nonmatchings/interruptman", func_0000327C);

INCLUDE_ASM("nonmatchings/interruptman", func_000032C4);

INCLUDE_ASM("nonmatchings/interruptman", InterruptManagerForKernel_05E9D6C4);

INCLUDE_ASM("nonmatchings/interruptman", InterruptManagerForKernel_8DC2BAEF);
#endif

INCLUDE_ASM("nonmatchings/interruptman", sceKernelCpuSuspendIntr);

INCLUDE_ASM("nonmatchings/interruptman", sceKernelCpuResumeIntr);

INCLUDE_ASM("nonmatchings/interruptman", sceKernelCpuResumeIntrWithSync);

#if FW_VERSION < 282
s32 func_000031AC(s32 arg0) {
    return arg0 == 0;
}
#else
s32 func_0000340C(s32 arg0) {
    return arg0 == 0;
}
#endif

INCLUDE_ASM("nonmatchings/interruptman", func_00003414);

INCLUDE_ASM("nonmatchings/interruptman", func_00003440);

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", func_00003550);

INCLUDE_ASM("nonmatchings/interruptman", func_000035F4);

INCLUDE_ASM("nonmatchings/interruptman", func_00003644);

INCLUDE_ASM("nonmatchings/interruptman", func_000036A4);

INCLUDE_ASM("nonmatchings/interruptman", InterruptManagerForKernel_D63F3B31);

INCLUDE_ASM("nonmatchings/interruptman", InterruptManagerForKernel_72CE22E8);
#endif

INCLUDE_ASM("nonmatchings/interruptman", func_00003734);

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/interruptman", sceKernelGetSyscallRA);
#endif

INCLUDE_ASM("nonmatchings/interruptman", func_00003780);

INCLUDE_ASM("nonmatchings/interruptman", func_00003790);

INCLUDE_ASM("nonmatchings/interruptman", func_000037C0);

INCLUDE_ASM("nonmatchings/interruptman", func_000037EC);

INCLUDE_ASM("nonmatchings/interruptman", func_00003828);

INCLUDE_ASM("nonmatchings/interruptman", func_00003838);

INCLUDE_ASM("nonmatchings/interruptman", func_00003878);

INCLUDE_ASM("nonmatchings/interruptman", func_000038BC);

INCLUDE_ASM("nonmatchings/interruptman", func_000038CC);

INCLUDE_ASM("nonmatchings/interruptman", func_000038D8);

INCLUDE_ASM("nonmatchings/interruptman", func_000038E4);

INCLUDE_ASM("nonmatchings/interruptman", func_000038F0);

INCLUDE_ASM("nonmatchings/interruptman", func_000038FC);

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/interruptman", func_000034E8);
#endif

INCLUDE_ASM("nonmatchings/interruptman", func_0000392C);

INCLUDE_ASM("nonmatchings/interruptman", func_00003940);

INCLUDE_ASM("nonmatchings/interruptman", func_00003958);

INCLUDE_ASM("nonmatchings/interruptman", func_00003970);

INCLUDE_ASM("nonmatchings/interruptman", func_00003980);

INCLUDE_ASM("nonmatchings/interruptman", func_0000399C);
