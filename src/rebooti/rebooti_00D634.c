/* cflags: -O2 -frename-registers -fno-crossjumping */
#include "common.h"
#include "rebooti_decls.h"

static inline LFlashFreeBlock *lf_alloc(void) {
    LFlashFreeBlock *ret = D_000165E8;

    if (ret != NULL) {
        D_000165E8 = ret->next;
        D_000165EC--;
        ret->next = NULL;
        return ret;
    }
    Kprintf(D_0001406C, D_00014094);
    return NULL;
}

s32 func_0000D634(LFlashSegment *seg, u32 pbn) {
    LFlashFreeBlock *blk;
    static const char fn[20] = "SegmentAddFreeBlock";

    blk = lf_alloc();
    if (blk == NULL) {
        Kprintf(D_00013E68, D_00013E88, fn, 0x426);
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
