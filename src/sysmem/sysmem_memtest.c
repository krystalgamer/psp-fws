/* 1.5x object: control block checks and dumps; boundary from the order of its literals in .rodata */
/* cflags[150,151,152]: -O2 -frename-registers -mext */
/* -mext at 1.50 (rule 8z-1): SysMemDump/SysMemDumpTail have a compiler-made `ext` scheduled between the other
   field reads; __builtin_allegrex_ext puts it elsewhere, and the other five functions match with the flag too */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

s32 sceKernelSysMemCheckCtlBlk(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *cb;
    s32 errors = 0;
    u32 i;

    Kprintf("%s:%s()\n", "memtest.c", "sceKernelSysMemCheckCtlBlk");
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        for (cb = part->firstCtlBlk; cb != NULL; cb = cb->next) {
            for (i = 0; i < 20; i++) {
                if (i < 18) {
                    if (cb->segs[i].next != &cb->segs[i + 1]) {
                        Kprintf("link error %p\n ", &cb->segs[i]);
                        errors++;
                    }
                }
                if (i == 19 && cb->next != NULL) {
                    if (cb->segs[i].next != &cb->next->segs[0]) {
                        Kprintf("link error(to next SmemCB) %p\n", &cb->segs[i]);
                        errors++;
                    }
                }
                if (cb->segs[i].used && cb->segs[i].size == 0) {
                    Kprintf("zero size used block found %p\n", &cb->segs[i]);
                    errors++;
                }
                if (cb->segs[i].next != NULL) {
                    if (cb->segs[i].next->offset != 0 || cb->segs[i].next->size != 0 || cb->segs[i].next->used != 0) {
                        if (cb->segs[i].offset + cb->segs[i].size != cb->segs[i].next->offset) {
                            Kprintf("memory segment not continuous (leak?) %p\n", &cb->segs[i]);
                            errors++;
                        }
                    }
                }
                if (cb->segs[i].next != NULL && cb->segs[i].next->next != NULL && cb->segs[i].next->next->next == NULL) {
                    if (cb->segs[i].size != 0 || cb->segs[i].next->size != 0 || cb->segs[i].next->next->size != 0) {
                        Kprintf("last 3 segtable use !! %p\n", &cb->segs[i]);
                        errors++;
                    }
                }
            }
        }
    }
    return errors;
}

void sceKernelSysMemDump(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *ctl;
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        Kprintf("partition base 0x%08x, size 0x%08x\n", part->addr, part->size);
        for (ctl = part->firstCtlBlk; ctl != NULL; ctl = ctl->next) {
            SceSysmemSeg *seg;
            u32 i;
            Kprintf("0x%p == \n", ctl);
            for (i = 0; i < 20; i++) {
                seg = &ctl->segs[i];
                Kprintf(D_0000ECFC, seg, seg->next, seg->used, seg->offset << 8, seg->isProtected, seg->sizeLocked, seg->size << 8);
            }
        }
    }
}

INCLUDE_RODATA("nonmatchings/sysmem_memtest", D_0000ECFC);

void sceKernelSysMemDumpBlock(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *ctl;
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        for (ctl = part->firstCtlBlk; ctl != NULL; ctl = ctl->next) {
            Kprintf("0x%06p == \n", ctl);
        }
    }
}

void sceKernelSysMemDumpTail(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *ctl;
    SceSysmemCtlBlk *tail;

    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        ctl = part->firstCtlBlk;
        tail = ctl;
        while (ctl->next != NULL && ctl->next->next != NULL) {
            ctl = ctl->next;
        }
        for (ctl = tail; ctl != NULL; ctl = ctl->next) {
            u32 i;
            Kprintf("0x%06x == \n", ctl);
            for (i = 0; i < 20; i++) {
                Kprintf(D_0000ECFC, (u8 *)&ctl->segs[0] + i, ctl->segs[i].next, ctl->segs[i].used, ctl->segs[i].offset << 8, ctl->segs[i].isProtected, ctl->segs[i].sizeLocked, ctl->segs[i].size << 8);
            }
        }
    }
}

s32 func_0000AA28(s32 arg0, s32 arg1) {
    D_0000FB84 = arg0;
    D_0000FB88 = arg1;
    return 0;
}
