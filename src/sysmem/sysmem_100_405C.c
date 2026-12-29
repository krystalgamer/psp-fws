/* cflags[100]: -O2 -fno-strict-aliasing -fno-sched-spec */
/* cflags: -O2 -fno-strict-aliasing */
/* compiler[280,281]: 1.9.2 */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"

#if FW_VERSION < 150
/* The SCE assert macro passes __FILE__ / __FUNCTION__ to an inline helper: the inlined arguments are
   shared pseudos, so the strings end up in callee-saved registers loaded in the prologue. */
#endif

#if FW_VERSION == 100
void *func_0000405C(SceSysmemLowheap *lowh, u32 size, u32 align) {
    SceSysmemLowheapBlock *start;
    SceSysmemLowheapBlock *cur;
    SceSysmemLowheapBlock *prev;
    SceSysmemLowheapBlock *padPrev;
    s32 allocBlocks;
    s32 padBlocks;
    s32 totalBlocks;
    void *ret;

    if (lowh == NULL || lowh->addr != (u32)lowh - 1) {
        return NULL;
    }
    if (size < 8) {
        size = 8;
    }
    start = lowh->firstBlock;
    allocBlocks = ((size + 7) >> 3) + 1;
    cur = start->next;
    prev = start;
    for (;;) {
        s32 count = cur->count;
        if (count >= allocBlocks) {
            if (count == allocBlocks) {
                ret = cur + 1;
                if (align == 0 || ((u32)ret % align) == 0) {
                    prev->next = cur->next;
                    goto done;
                }
            } else {
                padPrev = NULL;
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
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_405C", func_0000405C);
#endif
