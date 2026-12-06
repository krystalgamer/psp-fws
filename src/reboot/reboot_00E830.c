/* cflags: -O2 -frename-registers -fno-crossjumping */
/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION == 100
static inline LFlashFreeBlock *lf_alloc(void) {
    LFlashFreeBlock *ret = D_000184B8;

    if (ret != NULL) {
        D_000184B8 = ret->next;
        D_000184BC--;
        ret->next = NULL;
        return ret;
    }
    Kprintf(D_00015D64, D_00015D8C);
    return NULL;
}

s32 func_0000E830(LFlashSegment *seg, u32 pbn) {
    LFlashFreeBlock *blk;
    static const char fn[20] = "SegmentAddFreeBlock";

    blk = lf_alloc();
    if (blk == NULL) {
        Kprintf(D_00015B34, D_00015B54, fn, 0x426);
        for (;;)
            ;
    }
    blk->next = NULL;
    blk->prev = NULL;
    blk->pbn = pbn;
    if (seg->freeHead == NULL && seg->freeTail == NULL) {
        seg->freeHead = blk;
        seg->freeTail = blk;
    } else {
        blk->prev = seg->freeTail;
        seg->freeTail->next = blk;
        seg->freeTail = blk;
    }
    seg->nFree++;
    return 0;
}
#endif
