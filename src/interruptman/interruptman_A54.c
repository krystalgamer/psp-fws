/* cflags: -O2 */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "interruptman_decls.h"

#if FW_VERSION == 100
extern u32 func_00000000(s32 intrNum) __attribute__((const));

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

void sceKernelDisableIntr(s32 arg0) {
    sceKernelSuspendIntr(arg0, 0);
}

static inline void clearCop0StatusBits(u32 mask) {
    u32 bits = mask & 0xFF00;
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(getCop0Status() & ~bits));
}

static inline void setCop0StatusBits(u32 mask) {
    u32 bits = mask & 0xFF00;
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(getCop0Status() | bits));
}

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

void ReleaseContextHooks(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    D_00003AEC = (s32)func_00002FDC;
    D_00003AF0 = (s32)func_00002FE4;
    sceKernelCpuResumeIntr(intr);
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

s32 sceKernelGetUserIntrStack(void) {
    u32 v;
    s32 size;

    if (g_intrInfo.unk1B4 == 0) {
        size = g_intrInfo.userIntrStackSize;
        return g_intrInfo.userIntrStack + size;
    }
    __asm__ __volatile__("cfc0 %0, $14" : "=r"(v));
    return *(s32 *)(v + 0x74);
}

s32 func_00003150(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, u32 sp);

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

void *mymemset(void *dst, u8 c, s32 n) {
    u8 *p = dst;

    if (dst != NULL) {
        for (; n > 0; n--)
            *p++ = c;
    }
    return dst;
}

void IntrDisableLevels(s32 intrNum) {
    u64 m = 1;
    s32 i;
    m <<= intrNum;
    m = ~m;
    for (i = 0; i < 4; i++) {
        union { u64 v; u32 w[2]; } cur;
        volatile u32 *p = (volatile u32 *)&g_intrInfo.levelMasks[i];
        cur.v = g_intrInfo.levelMasks[i] & m;
        p[1] = cur.w[1];
        p[0] = cur.w[0];
    }
}

#if FW_VERSION == 100
void IntrEnableLevels(s32 intrNum) {
    u64 m = 1;
    union {
        u64 v;
        u32 w[2];
    } mask;
    s32 i;

    m <<= intrNum;
    mask.v = m;
    for (i = g_intrInfo.intr[intrNum].level; i < 4; i++) {
        u32 *p = (u32 *)&g_intrInfo.levelMasks[i];
        u32 lo = p[0] | mask.w[0];
        u32 hi = p[1] | mask.w[1];
        p[1] = hi;
        p[0] = lo;
    }
}
#else
INCLUDE_ASM("nonmatchings/interruptman_A54", IntrEnableLevels);
#endif

INCLUDE_ASM("nonmatchings/interruptman_A54", IntrIsEnabled);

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

INCLUDE_ASM("nonmatchings/interruptman_A54", sceKernelSetPrimarySyscallHandler);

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

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00002380);

INCLUDE_ASM("nonmatchings/interruptman_A54", ReturnToThread);

INCLUDE_ASM("nonmatchings/interruptman_A54", sceKernelIsIntrContext);

INCLUDE_ASM("nonmatchings/interruptman_A54", InterruptManagerForKernel_53991063);

INCLUDE_ASM("nonmatchings/interruptman_A54", sceKernelGetInterruptExitCount);

INCLUDE_ASM("nonmatchings/interruptman_A54", SaveThreadContext);

s32 func_00002FDC(s32 arg0) {
    return arg0;
}

s32 func_00002FE4(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000030BC);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003118);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003150);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000031D0);

INCLUDE_ASM("nonmatchings/interruptman_A54", sceKernelCpuSuspendIntr);

INCLUDE_ASM("nonmatchings/interruptman_A54", sceKernelCpuResumeIntr);

INCLUDE_ASM("nonmatchings/interruptman_A54", sceKernelCpuResumeIntrWithSync);

s32 func_000031AC(s32 arg0) {
    return arg0 == 0;
}

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003414);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003440);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003734);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003780);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003790);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000037C0);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000037EC);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003828);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003838);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003878);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000038BC);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000038CC);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000038D8);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000038E4);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000038F0);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000038FC);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_000034E8);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_0000392C);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003940);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003958);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003970);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_00003980);

INCLUDE_ASM("nonmatchings/interruptman_A54", func_0000399C);
#endif
