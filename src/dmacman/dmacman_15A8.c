/* cflags[100]: -O2 */
/* cflags: -O2 -fno-gcse */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "dmacman_decls.h"

#if FW_VERSION == 100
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

INCLUDE_ASM("nonmatchings/dmacman_15A8", _sceKernelDmaSchedule);
#endif
