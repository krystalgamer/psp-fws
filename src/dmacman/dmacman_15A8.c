/* cflags[100,102,103]: -O2 */
/* cflags[150,152]: -O2 -frename-registers */
/* cflags: -O2 -fno-gcse */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "dmacman_decls.h"

#if FW_VERSION < 150
#define DMAC_REGS(n) ((SceDmacRegs *)((n) == 0 ? DMAC0_BASE : DMAC1_BASE))

s32 _sceKernelDmaInterrupt(s32 intrNo, s32 dmac) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 tc = DMAC_REGS(dmac)->intTCStatus;
    u32 status = DMAC_REGS(dmac)->intErrorStatus;
    s32 i;

    status |= tc;
    for (i = 0; i < 8; i++) {
        s32 bit = 1 << i;
        if (!(status & bit))
            continue;
        {
            s32 ch = dmac * 8 + i;
            SceDmaOp *op = g_dmaCh.op[ch];
            if (op == NULL) {
                Kprintf("dmacman.c:%s:Fatal error: Stray interrupt occurred\n", "_sceKernelDmaInterrupt");
            } else {
                SceDmacChRegs *chRegs = (SceDmacChRegs *)(((dmac == 0) ? 0xBC900100 : 0xBCA00100) + (i << 5));

                op->srcAddr = chRegs->srcAddr;
                op->dstAddr = chRegs->dstAddr;
                op->lli = chRegs->lli;
                op->control = chRegs->control;
                op->config = chRegs->config;
                if (tc & bit) {
                    if (chRegs->lli == 0 && !(chRegs->config & 1)) {
                        op->flag |= SCE_DMAOP_DONE;
                        g_dmaCh.op[ch] = NULL;
                        op->flag &= ~SCE_DMAOP_RUNNING;
                        if (op->evid > 0)
                            sceKernelSetEventFlag(op->evid, 2);
                    }
                    DMAC_REGS(dmac)->intTCClear = bit;
                    bit = 0;
                } else {
                    if (chRegs->lli == 0 || !(chRegs->config & 1))
                        _sceKernelDmaOpStop(op);
                    op->flag |= SCE_DMAOP_ERROR;
                    g_dmaCh.op[ch] = NULL;
                    op->flag &= ~SCE_DMAOP_RUNNING;
                    if (op->evid > 0)
                        sceKernelSetEventFlag(op->evid, 4);
                    DMAC_REGS(dmac)->intErrClr = bit;
                    bit = -1;
                }
                if (op->callback != NULL && op->callback(op, bit, ch, op->cookie) == 1) {
                    if (op->headLLI != NULL) {
                        op->lli = (u32)op->headLLI;
                        op->srcAddr = op->headLLI->srcAddr;
                        op->dstAddr = op->headLLI->dstAddr;
                        op->control = op->headLLI->control;
                    }
                    _sceKernelDmaOpQueue(op);
                }
            }
        }
    }
    if (g_dmaQueueHead == NULL)
        _sceKernelDmaSchedule();
    sceKernelCpuResumeIntr(intr);
    return -1;
}

#undef DMAC_REGS

static inline s32 ctz32(u32 v) {
    s32 r;
    __asm__ __volatile__("bitrev %0, %1\n\tclz %0, %0" : "=r"(r) : "r"(v));
    return r;
}

s32 _sceKernelDmaSchedule(void) {
    u32 avail[2];
    s32 dmac, ch;
    SceDmaOp *op;

    for (dmac = 0; dmac < 2; dmac++) {
        avail[dmac] = 0;
        for (ch = 0; ch < 8; ch++) {
            if (g_dmaCh.op[dmac * 8 + ch] == NULL)
                avail[dmac] |= 1 << ch;
        }
        avail[dmac] &= ~g_dmaCh.excluded[dmac];
    }
    if ((avail[0] | avail[1]) == 0)
        return 0;

    op = g_dmaQueueHead;
    while (op != NULL) {
        SceDmaOp *cur;
again:
        if (op->child != NULL && op->parent == NULL) {
            u32 mask = ((op->chMask1 << 8) | op->chMask0) & ((avail[1] << 8) | avail[0]);
            s32 chIdx = 0;
            s32 availCnt = 0;
            s32 needed = 1;
            s32 i;
            SceDmaOp *c;

            for (i = 0; i < 16; i++) {
                if (mask & (1 << i))
                    availCnt++;
            }
            for (c = op; c->child != NULL; c = c->child) {
                needed++;
            }
            if (availCnt >= needed) {
                for (cur = op; cur != NULL; cur = cur->child) {
                    for (; chIdx < 16; chIdx++) {
                        if (mask & (1 << chIdx)) {
                            cur->ch = chIdx;
                            mask &= ~(1 << chIdx);
                            { s32 c = cur->ch % 8; avail[cur->ch / 8] &= ~(1 << c); }
                            g_dmaCh.op[cur->ch] = cur;
                            break;
                        }
                    }
                }
            } else {
                SceDmaOp *next = op->next;
                if (next == NULL)
                    break;
                next->prev = op->prev;
                op->prev = next;
                op->next = next->next;
                if (next->prev != NULL)
                    next->prev->next = next;
                else
                    g_dmaQueueHead = next;
                if (next->next != NULL)
                    op->next->prev = op;
                else
                    g_dmaQueueTail = op;
                next->next = op;
                op = next;
                goto again;
            }
        }
        cur = op;
        do {
            SceDmacChRegs *chRegs = NULL;
            if (cur->child != NULL || cur->parent != NULL) {
                { s32 c = cur->ch % 8; s32 d = cur->ch / 8; chRegs = (SceDmacChRegs *)(((d == 0) ? 0xBC900100 : 0xBCA00100) + (c << 5)); }
            } else {
                for (dmac = 0; dmac < 2; dmac++) {
                    ch = (&cur->chMask0)[dmac] & avail[dmac];
                    if (ch != 0) {
                        s32 bit = ctz32(ch);
                        avail[dmac] &= ~(1 << bit);
                        cur->ch = dmac * 8 + bit;
                        g_dmaCh.op[cur->ch] = cur;
                        chRegs = (SceDmacChRegs *)(((dmac == 0) ? 0xBC900100 : 0xBCA00100) + (bit << 5));
                        break;
                    }
                }
            }
            if (chRegs == NULL)
                break;
            chRegs->srcAddr = cur->srcAddr;
            chRegs->dstAddr = cur->dstAddr;
            chRegs->lli = cur->lli;
            chRegs->control = cur->control;
            cur->flag |= SCE_DMAOP_RUNNING;
            chRegs->config = cur->config;
            if (cur->parent == NULL) {
                cur->flag &= ~SCE_DMAOP_QUEUED;
                if (g_dmaQueueTail == cur)
                    g_dmaQueueTail = cur->prev;
                if (__builtin_expect(g_dmaQueueHead == cur, 0))
                    g_dmaQueueHead = cur->next;
                if (cur->prev != NULL) {
                    cur->prev->next = cur->next;
                    cur->prev = NULL;
                }
                if (cur->next != NULL) {
                    cur->next->prev = cur->prev;
                    cur->next = NULL;
                }
            }
            cur = cur->child;
        } while (cur != NULL);
        op = op->next;
    }
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dmacman_15A8", _sceKernelDmaInterrupt);

INCLUDE_ASM("nonmatchings/dmacman_15A8", _sceKernelDmaSchedule);

s32 sceKernelDmaChExclude(s32 ch, s32 enable)
{
    u32 bit = 1 << ch;

    if (g_dmaCh.reserved & bit)
        return 0x800202C8;
    if (enable != 0) {
        g_dmaCh.excluded |= bit;
        _sceKernelDmacClkEnable((u32)ch >> 3);
    } else {
        g_dmaCh.excluded &= ~bit;
    }
    return 0;
}

s32 sceKernelDmaChReserve(s32 ch, s32 enable)
{
    u32 bit = 1 << ch;

    if (g_dmaCh.excluded & bit)
        return 0x800202C9;
    if (enable >= 0)
        g_dmaCh.reserved |= bit;
    else
        g_dmaCh.reserved &= ~bit;
    return 0;
}

SceDmaOp *sceKernelDmaOpAlloc(void)
{
    s32 intr;
    SceDmaOp *op;

    intr = sceKernelCpuSuspendIntr();
    op = g_dmaFreeOp;
    if (op != NULL) {
        if (!(op->flag & SCE_DMAOP_FREE)) {
            sceKernelCpuResumeIntr(intr);
            return NULL;
        }
        op->chMask = 0xFFFF;
        op->flag = 0;
        op->callback = NULL;
        op->ch = -1;
        op->evid = sceKernelCreateEventFlag("SceDmacmanEvflag", 0, 0, NULL);
        g_dmaFreeOp = op->next;
        op->child = NULL;
        op->parent = NULL;
        sceKernelCpuResumeIntr(intr);
        return op;
    }
    sceKernelCpuResumeIntr(intr);
    return NULL;
}

s32 sceKernelDmaOpAssign(SceDmaOp *op, s32 chMask0, s32 chMask1, u32 config)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (op->flag & SCE_DMAOP_QUEUED)
        return 0x800202BE;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    op->config = config;
    op->chMask = ((chMask1 & 0xFF) << 8) | (chMask0 & 0xFF);
    op->flag = SCE_DMAOP_ASSIGNED;
    return 0;
}

s32 sceKernelDmaOnDebugMode(void) {
    return 0;
}

#if FW_VERSION == 152
s32 sceKernelDmaOpFreeLink(SceDmaOp *op) {
    s32 var_v1;

    var_v1 = 0x800202CF;
    if (op != NULL) {
        var_v1 = 0x800202C3;
        if (!(op->flag & 0x1000)) {
            var_v1 = (op->flag & 0x100) ? 0 : 0x800202C1;
        }
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/dmacman_15A8", sceKernelDmaOpFreeLink);
#endif

s32 _sceDmacManSuspendHandler(s32 unk, void *param)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (g_dmaCh.op[i] != NULL)
            _sceKernelDmaOpStop(g_dmaCh.op[i]);
    }
    g_dmaCh.unk48 = 0;
    sceKernelDmaOpAllCancel();
    sceKernelDisableIntr(22);
    sceKernelDisableIntr(23);
    return 0;
}

s32 _sceDmacManResumeHandler(s32 unk, void *param)
{
    if (g_dmaCh.excluded & 0xFF00)
        _sceKernelDmacClkEnable(1);
    if (g_dmaCh.excluded & 0xFF)
        _sceKernelDmacClkEnable(0);
    sceKernelEnableIntr(22);
    sceKernelEnableIntr(23);
    return 0;
}

#if FW_VERSION == 152
void _sceKernelDmacClkEnable(u32 dmac)
{
    s32 intr;
    s32 i;
    SceDmacRegs *regs;
    u32 clk;

    intr = sceKernelCpuSuspendIntr();
    clk = *(volatile u32 *)0xBC100050;
    if (!(clk & (0x20 << dmac))) {
        *(volatile u32 *)0xBC100050 = clk | (0x20 << dmac);
        regs = (SceDmacRegs *)((dmac == 0) ? DMAC0_BASE : DMAC1_BASE);
        regs->config |= 1;
        regs->sync = 0;
        for (i = 0; i < 8; i++) {
            regs->ch[i].srcAddr = 0;
            regs->ch[i].dstAddr = 0;
            regs->ch[i].lli = 0;
            regs->ch[i].control = 0;
            regs->ch[i].config = 0;
        }
        regs->intTCClear = 0xFF;
        regs->intErrClr = 0xFF;
    }
    sceKernelCpuResumeIntr(intr);
}
#else
INCLUDE_ASM("nonmatchings/dmacman_15A8", _sceKernelDmacClkEnable);
#endif
#endif
