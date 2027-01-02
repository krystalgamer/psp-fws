/* 1.5x object: the low heap (1.00: sysmem_100_lowheap.c). Needs -fno-strict-aliasing, as at 1.00: the allocator and the
   free function do not match without it, and functions of sysmem_block.c do not match with it. sysmem_utils.c matches
   either way, so the end of this object is not proven. */
/* cflags[151,152]: -O2 -frename-registers -mext -fno-strict-aliasing */
/* cflags: -O2 -frename-registers -fno-strict-aliasing */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"

void *func_00004554(SceSysmemLowheap *lowh, u32 size, u32 align) {
    SceSysmemLowheapBlock *start;
    SceSysmemLowheapBlock *cur;
    SceSysmemLowheapBlock *prev;
    SceSysmemLowheapBlock *padPrev;
    s32 allocBlocks;
    s32 padBlocks;
    s32 totalBlocks;
    void *ret;

    if (lowh == NULL) {
        goto fail;
    }
    if (lowh->addr != (u32)lowh - 1) {
        goto fail;
    }
    if (size < 8) {
        size = 8;
    }
    start = lowh->firstBlock;
    size = (size + 7) >> 3;
    allocBlocks = size + 1;
    cur = start->next;
    prev = start;
    for (;;) {
        s32 count = cur->count;
        if (count < allocBlocks) {
            if (cur == start) {
                return NULL;
            }
            prev = cur;
            cur = cur->next;
            continue;
        } else {
            padPrev = NULL;
            if (count == allocBlocks) {
                ret = cur + 1;
                if (align == 0 || ((u32)ret % align) == 0) {
                    prev->next = cur->next;
                    goto done;
                }
            } else {
                padBlocks = 0;
                if (align != 0) {
                    u32 rem = (u32)(cur + (count - allocBlocks) + 1) % align;
                    if (rem == 0) {
                        totalBlocks = allocBlocks;
                        goto resize;
                    }
                    padBlocks = rem >> 3;
                    totalBlocks = allocBlocks + padBlocks;
                    if (count >= totalBlocks) {
                        padPrev = cur;
                        if (count == totalBlocks) {
                            padPrev = prev;
                            prev->next = cur->next;
                        }
                        goto resize;
                    }
                } else {
                    totalBlocks = allocBlocks;
                    goto resize;
                }
            }
        }
        if (cur == start) {
            return NULL;
        }
        prev = cur;
        cur = cur->next;
        continue;

    resize:
        {
            s32 remain = count - totalBlocks;
            cur->count = remain;
            cur += remain;
            ret = cur + 1;
            cur->count = allocBlocks;
            if (padBlocks != 0) {
                SceSysmemLowheapBlock *pad = cur + allocBlocks;
                pad->count = padBlocks;
                pad->next = padPrev->next;
                padPrev->next = pad;
            }
            goto done;
        }
    }

done:
    lowh->firstBlock = prev;
    cur->next = (SceSysmemLowheapBlock *)lowh;
    lowh->busyBlocks += cur->count;
    return ret;
fail:
    return NULL;
}

s32 func_000046D4(SceSysmemLowheap *lh, void *ptr) {
    SceSysmemLowheapBlock *blk = (SceSysmemLowheapBlock *)ptr - 1;
    SceSysmemLowheapBlock *cur;
    s32 cnt;

    if (lh == NULL || lh->addr != (u32)lh - 1) {
        return -4;
    }
    if ((u32)blk < (u32)(lh + 1) || (u32)blk >= (u32)lh + lh->size) {
        return -2;
    }
    if (ptr == NULL || blk->next != (SceSysmemLowheapBlock *)lh) {
        return -1;
    }
    cnt = (s32)blk->count;
    if (cnt <= 0) {
        return -1;
    }
    for (cur = lh->firstBlock; !(cur < blk && blk < cur->next); cur = cur->next) {
        if (blk == cur) {
            return -3;
        }
        if (cur >= cur->next && (blk < cur->next || cur < blk)) {
            break;
        }
    }
    if (blk < cur->next && cur->next < blk + cnt) {
        return -3;
    }
    if (cur < blk && blk < cur + cur->count) {
        return -3;
    }
    lh->busyBlocks -= cnt;
    if (blk + blk->count == cur->next && (s32)cur->next->count > 0) {
        blk->count += cur->next->count;
        blk->next = cur->next->next;
    } else {
        blk->next = cur->next;
    }
    cur->next = blk;
    if (blk == cur + cur->count) {
        cur->count += blk->count;
        cur->next = blk->next;
    }
    lh->firstBlock = cur;
    return 0;
}

void func_000049E0(SceSysmemLowheap *lh, u32 size) {
    u32 nblocks, cnt;
    SceSysmemLowheapBlock *first, *end;

    if (lh == NULL || size < 0x29) {
        return;
    }
    nblocks = (size - sizeof(SceSysmemLowheap)) / sizeof(SceSysmemLowheapBlock);
    cnt = nblocks - 1;
    first = (SceSysmemLowheapBlock *)(lh + 1);
    end = first + nblocks - 1;
    lh->addr = (u32)lh - 1;
    lh->size = size;
    lh->firstBlock = first;
    lh->busyBlocks = 0;
    first->next = end;
    first->count = cnt;
    end->next = first;
    end->count = 0;
}

s32 func_00004A38(SceSysmemLowheap *lowh) {
    if (lowh == NULL || lowh->addr != (u32)lowh - 1) {
        return 0;
    }
    return lowh->busyBlocks == 0;
}

s32 func_000048E0(SceSysmemLowheap *lowh) {
    return (((lowh->size - 0x10) >> 3) - lowh->busyBlocks) * 8 - 8;
}
