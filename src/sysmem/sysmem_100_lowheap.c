/* cflags: -O2 -fno-strict-aliasing */
/* compiler[280,281]: 1.9.2 */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"

/* The SCE assert macro passes __FILE__ / __FUNCTION__ to an inline helper: the inlined arguments are
   shared pseudos, so the strings end up in callee-saved registers loaded in the prologue. */

#if FW_VERSION == 100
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
#endif
