/* cflags: -O2 -fno-gcse */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "dmacman_decls.h"

#if FW_VERSION < 150
s32 sceKernelDmaOpSetCallback(SceDmaOp *op, SceDmaOpCallback callback, void *cookie)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;
    op->callback = callback;
    op->cookie = cookie;
    return 0;
}

s32 sceKernelDmaOpSetupMemcpy(SceDmaOp *op, u32 dst, u32 src, u32 size)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;
    if (size >= 0x1000)
        return 0x800202CE;
    op->srcAddr = src;
    op->dstAddr = dst;
    op->lli = 0;
    op->control = size | 0x8C4BF000;
    op->config |= 0xC001;
    return 0;
}

s32 sceKernelDmaOpSetupNormal(SceDmaOp *op, u32 config, u32 dst, u32 src, u32 control)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;
    op->srcAddr = src;
    op->dstAddr = dst;
    op->lli = 0;
    op->control = control | 0x80000000;
    op->config |= config | 0xC001;
    return 0;
}

s32 sceKernelDmaOpSetupLink(SceDmaOp *op, u32 config, SceDmaLLI *lli)
{
    SceDmaLLI *l;

    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;
    lli = (SceDmaLLI *)((u32)lli & ~3);
    l = (SceDmaLLI *)__builtin_allegrex_ins(0xA0000000, (u32)lli, 0, 29);
    op->headLLI = lli;
    op->srcAddr = l->srcAddr;
    op->dstAddr = l->dstAddr;
    op->lli = l->next;
    op->control = l->control;
    op->config |= config | 0xC001;
    while (l->next != 0)
        l = (SceDmaLLI *)__builtin_allegrex_ins(0xA0000000, l->next, 0, 29);
    op->endLLI = l;
    l->control |= 0x80000000;
    op->unk3C = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/dmacman_b", sceKernelDmaOpSync);

INCLUDE_ASM("nonmatchings/dmacman_b", _sceKernelDmaOpStop);

s32 sceKernelDmaOpQuit(SceDmaOp *op)
{
    s32 ret;
    s32 intr;

    ret = 0;
    intr = sceKernelCpuSuspendIntr();
    if (op == NULL)
        ret = 0x800202CF;
    else if (op->flag & SCE_DMAOP_FREE)
        ret = 0x800202C3;
    else if (!(op->flag & SCE_DMAOP_ASSIGNED))
        ret = 0x800202C1;
    else if (op->flag & SCE_DMAOP_DONE)
        ret = 0x800202BF;
    else if (op->flag & SCE_DMAOP_QUEUED)
        ret = 0x800202BE;
    else if (op->flag & SCE_DMAOP_ERROR)
        ret = 0x800202C7;
    else if (op->flag & SCE_DMAOP_QUIT)
        ret = 0x800202C6;
#if FW_VERSION >= 201
    else if (!(op->flag & SCE_DMAOP_RUNNING))
        ret = 0x80020001;
    else
        _sceKernelDmaOpStop(op);
#else
    else if (op->ch < 0 || op->ch >= 16 || !(op->flag & SCE_DMAOP_RUNNING))
        ret = 0x80020001;
    else {
        _sceKernelDmaOpStop(op);
        op->ch = -1;
    }
#endif
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}

INCLUDE_ASM("nonmatchings/dmacman_b", sceKernelDmaOpConcatenate);

s32 _sceKernelDmaOpChCheck(SceDmaOp **ops, u32 n) {
    SceDmaOp *op;
    u32 count;
    s32 i;

    op = *ops;
    count = 0;
    i = 0;
    do {
        count += (((op->chMask1 << 8) | op->chMask0) >> i) & 1;
        i++;
    } while (i < 16);
    return count >= n;
}

INCLUDE_ASM("nonmatchings/dmacman_b", sceKernelDmaOpAssignMultiple);

s32 sceKernelDmaOnDebugMode(void) {
    return 0;
}

s32 sceKernelDmaOpFreeLink(SceDmaOp *op)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    return 0;
}

INCLUDE_ASM("nonmatchings/dmacman_b", _sceKernelDmaInterrupt);

INCLUDE_ASM("nonmatchings/dmacman_b", _sceKernelDmaSchedule);
#endif
