/* cflags: -O2 */
/* sysmem_uart4 (1.02/1.03 only): the 1.00 sysmem sources built without the pointer validation and control
   block check objects, with DIP switches 8-15 forced on and HoldUID/ReleaseUID finished as in 1.02 sysmem.
   Auto names are 1.02 addresses. The text is a copy of src/sysmem for now. */
#include "common.h"
#include "k1.h"
#include "sysmem_uart4_decls.h"
#include "sysmem_uart4_link.h"

#define MAKE_UID(uid, count) (((u32)(uid) << 5) | (((count) & 0x3F) << 1) | 1)

/* The SCE assert macro passes __FILE__ / __FUNCTION__ to an inline helper: the inlined arguments are
   shared pseudos, so the strings end up in callee-saved registers loaded in the prologue. */
static inline void protectionAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void heapAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(s_heapAssertFmt, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void partitionAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(s_partitionAssertFmt, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

/* AddrToSeg, inlined into its 1.50 callers */
static inline SceSysmemSeg *findSeg(SceSysmemMemoryPartition *part, u32 addr) {
    s32 off = (addr & 0x1FFFFFFF) - (part->addr & 0x1FFFFFFF);
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    while (seg != NULL) {
        if (off >= (s32)(seg->offset << 8) && off < (s32)((seg->offset + seg->size) << 8)) {
            break;
        }
        seg = seg->next;
    }
    if (seg != NULL) {
        return seg;
    }
    return NULL;
}

static inline void memoryAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(s_blockAssertFmt, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

void HeapInit(void) {
    if (sceKernelCreateUIDtype("SceSysmemHeap", sizeof(SceSysmemHeap), g_HeapFuncs, NULL, &g_HeapType) != 0) {
        Kprintf(s_heapAssertFmt, s_heapFile, s_heapInitName, 77);
        sceKernelAssert(0, 0);
    }
}

#define SYSMEM_DBG_LED(val) do { \
    u32 _cpuId; \
    __asm__ __volatile__("mfc0 %0, $22" : "=r"(_cpuId)); \
    if (_cpuId == 0) { \
        *(volatile u32 *)0xB0000000 = (val); \
    } else { \
        *(volatile u32 *)0xBFC00400 = (val); \
    } \
} while (0)

s32 _CreateHeap(SceSysmemMemoryPartition *part, u32 size, u32 flag, SceSysmemHeapBlock **out) {
    SceSysmemHeapBlock *blk;
    SceSysmemHeapBlock *p;

    SYSMEM_DBG_LED(0x01010021);
    if (flag & 2) {
        blk = (SceSysmemHeapBlock *)func_00001EAC(part, 1, size, 0);
    } else {
        blk = (SceSysmemHeapBlock *)func_00001EAC(part, 0, size, 0);
    }
    SYSMEM_DBG_LED(0x01010022);
    if (blk == NULL) {
        return 0x800200DC;
    }
    *out = blk;
    SYSMEM_DBG_LED(0x01010023);
    p = *out;
    p->next = p;
    p->prev = p;
    SYSMEM_DBG_LED(0x01010024);
    func_00004004((SceSysmemLowheap *)(p + 1), size - 8);
    SYSMEM_DBG_LED(0x01010025);
    return 0;
}

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_heapAssertFmt);

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_heapFile);

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_heapInitName);

SceUID sceKernelCreateHeap(s32 mpid, u32 size, u32 flag, const char *name) {
    SceSysmemUidCB *uid;
    SceSysmemHeapBlock *block = NULL;
    s32 intr;
    SceSysmemMemoryPartition *part;
    SceSysmemHeap *heap;
    s32 ret;
    s32 res;

    intr = suspendIntr();
    part = MpidToCB(mpid);
    if (part == NULL) {
        resumeIntr(intr);
        return 0x800200D6;
    }
    ret = sceKernelCreateUID(g_HeapType, name, (k1IsUserMode() != 0) ? 0xFF : 0, &uid);
    if (ret != 0) {
        resumeIntr(intr);
        return ret;
    }
    heapAssert(uid != NULL, s_heapFile, "sceKernelCreateHeap", 0x8C);
    size = ((size + 7) >> 3) << 3;
    heap = (SceSysmemHeap *)((u8 *)uid + (g_HeapType->size << 2));
    {
        u32 realSize;
        if ((flag & 1) != 0) {
            realSize = size;
        } else {
            realSize = 0;
        }
        heap->size = realSize | ((flag >> 1) & 1);
    }
    heap->partId = mpid;
    res = _CreateHeap(part, size, flag, &block);
    if (res != 0) {
        Kprintf("heap.c:%s:Cannot allocate memory for mpid 0x%08x [%s], size 0x%x\n", "sceKernelCreateHeap", mpid, name, size);
        sceKernelDeleteUID(uid->uid);
        resumeIntr(intr);
        return res;
    }
    heap->firstBlock = block;
    resumeIntr(intr);
    return uid->uid;
}

void _DeleteHeap(SceSysmemHeap *heap) {
    SceSysmemHeapBlock *first = heap->firstBlock;
    SceSysmemHeapBlock *cur;
    SceSysmemHeapBlock *next;
    heapAssert(first != NULL, s_heapFile, "_DeleteHeap", 172);
    cur = first->next;
    while (cur != first) {
        ((SceSysmemLowheap *)(cur + 1))->addr = 0;
        next = cur->next;
        heapAssert(_FreePartitionMemory(cur) == 0, s_heapFile, "_DeleteHeap", 178);
        cur = next;
    }
    ((SceSysmemLowheap *)(first + 1))->addr = 0;
    heapAssert(_FreePartitionMemory(first) == 0, s_heapFile, "_DeleteHeap", 182);
}

s32 sceKernelDeleteHeap(SceUID id) {
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelDeleteUID(id);
    resumeIntr(oldIntr);
    return ret;
}

void *_AllocHeapMemory(SceSysmemHeap *heap, u32 size, u32 align) {
    SceSysmemHeapBlock *blk;
    void *ret;
    u32 newSize;

    if (align != 0) {
        if ((align & 3) != 0 || align > 0x80 || ((align - 1) & align) != 0) {
            return NULL;
        }
    }
    blk = heap->firstBlock->next;
    for (;;) {
        ret = func_0000405C((SceSysmemLowheap *)(blk + 1), size, align);
        if (ret != NULL) {
            return ret;
        }
        if (blk == heap->firstBlock) {
            break;
        }
        blk = blk->next;
    }
    if ((s32)heap->size >= 4) {
        newSize = ((s32)heap->size >> 1) << 1;
        if (align != 0) {
            u32 rem = 32 % align;
            u32 shift = 0;
            size = ((size + 7) >> 3) << 3;
            if (rem != 0) {
                shift = align - rem;
            }
            if (newSize - 40 < size + shift) {
                newSize = size + shift + 40;
            }
        } else {
            if (newSize - 40 < size) {
                size = ((size + 7) >> 3) << 3;
                newSize = size + 40;
            }
        }
        if (_CreateHeap(MpidToCB(heap->partId), newSize, heap->size & 1, &blk) != 0) {
            Kprintf("heap.c:%s:%04d:_CreateHeap failed, mpid 0x%x, hsize 0x%x, 0x%x bytes\n", "_AllocHeapMemory", 0x101, heap->partId, newSize, size);
            return NULL;
        }
        heapAssert(sceKernelQueryBlockSize(blk) != -1, s_heapFile, "_AllocHeapMemory", 0x106);
        {
            SceSysmemHeapBlock *headNext = heap->firstBlock->next;
            blk->next = headNext;
            blk->prev = headNext->prev;
            headNext->prev = blk;
            blk->prev->next = blk;
        }
        ret = func_0000405C((SceSysmemLowheap *)(blk + 1), size, align);
    }
    return ret;
}

void *sceKernelAllocHeapMemoryWithOption(SceUID id, u32 size, SceSysmemHeapAllocOption *opt) {
    SceSysmemUidCB *uid;
    SceSysmemHeap *heap;
    void *ret;
    s32 oldIntr = suspendIntr();

    if (sceKernelGetUIDcontrolBlockWithType(id, g_HeapType, &uid) != 0) {
        resumeIntr(oldIntr);
        return NULL;
    }
    heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    if (opt != NULL)
        ret = _AllocHeapMemory(heap, size, opt->align);
    else
        ret = _AllocHeapMemory(heap, size, 0);
    resumeIntr(oldIntr);
    return ret;
}

s32 _FreeHeapMemory(SceSysmemHeap *heap, void *addr) {
    SceSysmemHeapBlock *cur = heap->firstBlock->next;
    s32 ret;
    while ((ret = func_000041A8((SceSysmemLowheap *)(cur + 1), addr)) != 0) {
        if (cur == heap->firstBlock) {
            if (ret == -1) {
                Kprintf("heap.c:%s:illegal segment (0x%08x). This is not heap memory ... Maybe buffer overrun occured\n", "_FreeHeapMemory", addr);
            }
            return 0x800200D3;
        }
        cur = cur->next;
    }
    if (cur != heap->firstBlock && func_00004334((SceSysmemLowheap *)(cur + 1)) != 0) {
        ((SceSysmemLowheap *)(cur + 1))->addr = 0;
        cur->next->prev = cur->prev;
        cur->prev->next = cur->next;
        _FreePartitionMemory(cur);
    }
    return 0;
}

s32 sceKernelFreeHeapMemory(SceUID id, void *addr) {
    SceSysmemUidCB *uid;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_HeapType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    ret = _FreeHeapMemory(UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap), addr);
    resumeIntr(oldIntr);
    return ret;
}

s32 _HeapTotalFreeSize(SceSysmemHeap *heap) {
    s32 total = 0;
    SceSysmemHeapBlock *cur = heap->firstBlock->next;
    while (1) {
        total += func_0000435C((SceSysmemLowheap *)(cur + 1));
        if (cur == heap->firstBlock) {
            break;
        }
        cur = cur->next;
    }
    return total;
}

s32 sceKernelHeapTotalFreeSize(SceUID id) {
    SceSysmemUidCB *uid;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_HeapType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    ret = _HeapTotalFreeSize(UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap));
    resumeIntr(oldIntr);
    return ret;
}

SceSysmemUidCB *sceKernelGetHeapTypeCB(void) {
    return g_HeapType;
}

s32 sceKernelGetUidManHeapID(void) {
    return HeapCBUid;
}

SceUID sceKernelGetHeapIDfromVAddr(u32 addr) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *cur;
    for (cur = UID_LINK_TO_CB(g_HeapType->link.next); cur != g_HeapType; cur = UID_LINK_TO_CB(cur->link.next)) {
        SceSysmemHeap *heap = UID_CB_TO_DATA(cur, g_HeapType, SceSysmemHeap);
        SceSysmemHeapBlock *blk = heap->firstBlock;
        SceSysmemHeapBlock *first = blk;
        SceSysmemHeapBlock *next;
        while (1) {
            if (addr >= (u32)blk && addr < (u32)blk + ((SceSysmemLowheap *)(blk + 1))->size + 8) {
                resumeIntr(oldIntr);
                return cur->uid;
            }
            next = blk->next;
            if (next == first) {
                break;
            }
            blk = next;
        }
    }
    resumeIntr(oldIntr);
    return -1;
}

typedef struct SceSysmemHeapBlockFull {
    struct SceSysmemHeapBlockFull *next; /* 0x00 */
    struct SceSysmemHeapBlockFull *prev; /* 0x04 */
    SceSysmemLowheap lowh; /* 0x08 */
    SceSysmemLowheapBlock blocks[1]; /* 0x18 */
} SceSysmemHeapBlockFull;

s32 sceKernelIsValidHeap(SceUID heapId, s32 verbose) {
    SceSysmemUidCB *uid;
    SceSysmemHeap *heap;
    SceSysmemHeapBlockFull *head;
    SceSysmemHeapBlockFull *blk;
    SceSysmemLowheapBlock *cur;
    SceSysmemLowheapBlock *prevFree;
    SceSysmemLowheapBlock *prevBlk = NULL;
    SceSysmemLowheapBlock *start;
    SceSysmemLowheapBlock *end;
    s32 oldIntr = suspendIntr();
    s32 ret;

    ret = sceKernelGetUIDcontrolBlockWithType(heapId, g_HeapType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    head = (SceSysmemHeapBlockFull *)heap->firstBlock;
    blk = head;
    if (verbose != 0) {
        s32 freeSize;
        Kprintf("\n[heap list] heapid 0x%08x\n", heapId);
        Kprintf("+++++++++++++++++++++++++++++++++++++++++++++++\n");
        freeSize = func_0000435C(&((SceSysmemHeapBlockFull *)heap->firstBlock)->lowh);
        {
            SceSysmemHeapBlockFull *b = (SceSysmemHeapBlockFull *)heap->firstBlock;
            Kprintf("    | (freep 0x%08x : total 0x%lx : used 0x%lx : free 0x%lx)\n",
                    b->lowh.firstBlock,
                    (((b->lowh.size - 0x10) >> 3) << 3) - 8,
                    b->lowh.busyBlocks << 3,
                    freeSize);
        }
    }
    cur = ((SceSysmemHeapBlockFull *)heap->firstBlock)->blocks;
    prevFree = NULL;
    start = blk->blocks;
    end = &blk->blocks[blk->lowh.size];
    while (1) {
        if (cur < start || &cur[cur->count] > end) {
            goto broken;
        }
        if (cur == (SceSysmemLowheapBlock *)((u8 *)blk + blk->lowh.size)) {
            if (cur->count != 0) {
                goto broken;
            }
            if (cur->next < start || cur->next > end) {
                goto broken;
            }
            if (blk->next == head) {
                if (verbose != 0) {
                    Kprintf("    | ### (END)  [footer]: 0x%08x - 0x%08x\n", cur, cur + 1);
                    Kprintf("+++++++++++++++++++++++++++++++++++++++++++++++\n\n");
                }
                resumeIntr(oldIntr);
                return 0;
            }
            blk = blk->next;
            if (verbose != 0) {
                s32 freeSize;
                Kprintf("    | * * * * * * * * * * * * *\n");
                freeSize = func_0000435C(&blk->lowh);
                Kprintf("    | (freep 0x%08x : total 0x%lx : used 0x%lx : free 0x%lx)\n",
                        blk->lowh.firstBlock,
                        (((blk->lowh.size - 0x10) >> 3) << 3) - 8,
                        blk->lowh.busyBlocks << 3,
                        freeSize);
            }
            prevBlk = cur;
            cur = blk->blocks;
            prevFree = NULL;
            end = &blk->blocks[blk->lowh.size];
            start = cur;
            continue;
        }
        if (cur->next == (SceSysmemLowheapBlock *)&blk->lowh) {
            if (verbose != 0) {
                Kprintf("    | +++ (USED) [header]: 0x%08x, [valid heap range]: 0x%08x - 0x%08x (size 0x%x)\n",
                        cur, cur + 1, &cur[cur->count], (cur->count << 3) - 8);
            }
        } else {
            if (prevFree != NULL && prevFree->next != cur) {
                goto broken;
            }
            prevFree = cur;
            if (verbose != 0) {
                Kprintf("    | --- (FREE) [header]: 0x%08x, [valid heap range]: 0x%08x - 0x%08x (size 0x%x)\n",
                        cur, cur + 1, &cur[cur->count], (cur->count << 3) - 8);
            }
        }
        prevBlk = cur;
        cur = &cur[cur->count];
    }
broken:
    if (verbose != 0) {
        Kprintf("\n !!!  Heap(0x%08x) is broken: Maybe heap(0x%08x - 0x%08x) overrun ...  \n\n",
                cur + 1, prevBlk + 1, &prevBlk[prevBlk->count]);
    }
    resumeIntr(oldIntr);
    return -1;
}

s32 func_00000DD0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHeap *heap;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    heap->size = 0;
    heap->partId = 0;
    heap->firstBlock = NULL;
    return uid->uid;
}

s32 func_00000E18(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHeap *heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    if (heap->firstBlock != NULL) {
        _DeleteHeap(heap);
    }
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    return uid->uid;
}

s32 func_00000EA0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHeap *heap;
    u32 size = __builtin_va_arg(ap, u32);
    SceSysmemHeapAllocOption *opt = __builtin_va_arg(ap, SceSysmemHeapAllocOption *);
    void **out = __builtin_va_arg(ap, void **);

    heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    if (opt != NULL)
        *out = _AllocHeapMemory(heap, size, opt->align);
    else
        *out = _AllocHeapMemory(heap, size, 0);
    return uid->uid;
}

s32 func_00000F14(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    void *addr = __builtin_va_arg(ap, void *);
    s32 ret = _FreeHeapMemory(UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap), addr);
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

s32 func_00000F64(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    u32 *out = __builtin_va_arg(ap, u32 *);
    *out = _HeapTotalFreeSize(UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap));
    return uid->uid;
}

void *sceKernelAllocHeapMemory(SceUID heapId, SceSize size) {
    return sceKernelAllocHeapMemoryWithOption(heapId, size, 0);
}

SceSysmemMemoryPartition *MpidToCB(s32 mpid) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryPartition *part;
    switch (mpid) {
    case 0:
        part = NULL;
        break;
    case 1:
        part = g_MemPartKernel;
        break;
    case 5:
        part = g_MemPartVshell;
        break;
    case 2:
        part = g_MemPartUser;
        break;
    case 3:
        part = g_MemPartOther1;
        break;
    case 4:
        part = g_MemPartOther2;
        break;
    case 6:
        part = g_MemPartScUser;
        break;
    case 7:
        part = g_MemPartMeUser;
        break;
    default:
        if (sceKernelGetUIDcontrolBlockWithType(mpid, g_PartType, &uid) != 0) {
            return NULL;
        }
        part = UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition);
        break;
    }
    return part;
}

SceSysmemMemoryPartition *AddrToCB(u32 addr)
{
    SceSysmemMemoryPartition *part;
    u32 a;

    partitionAssert(addr != 0, s_partitionFile, "AddrToCB", 126);
    part = g_MemInfo_partList;
    a = addr & 0x1FFFFFFF;
    while (1) {
        if (part == NULL) {
            Kprintf(s_partitionAddrFmt, "AddrToCB", 132, addr);
            partitionAssert(0, s_partitionFile, "AddrToCB", 133);
            return NULL;
        }
        if (a >= (part->addr & 0x1FFFFFFF) && a < ((part->addr + part->size) & 0x1FFFFFFF))
            break;
        part = part->next;
    }
    partitionAssert(part != NULL, s_partitionFile, "AddrToCB", 140);
    return part;
}

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_partitionFile);

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_partitionAssertFmt);

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_partitionAddrFmt);

void PartitionServiceInit(void) {
    if (sceKernelCreateUIDtype("SceSysmemMemoryPartition", sizeof(SceSysmemMemoryPartition), g_PartFuncs, NULL, &g_PartType) != 0) {
        Kprintf(s_partitionAssertFmt, s_partitionFile, "PartitionServiceInit", 149);
        sceKernelAssert(0, 0);
    }
}

s32 func_0000125C(SceSysmemMemoryPartition *part, u32 attr, u32 addr, u32 size) {
    u32 p_membase = g_MemInfo_memAddr.memAddr & 0x1FFFFFFF;
    u32 p_topaddr = addr & 0x1FFFFFFF;
    SceSysmemMemoryPartition *cur;

    if (p_topaddr < p_membase || p_topaddr + size > p_membase + g_MemInfo_memAddr.memSize) {
        Kprintf("partition.c:%s:p_membase 0x%08x, p_topaddr 0x%08x\n", "_CreateMemoryPartition", p_membase, p_topaddr);
        Kprintf("partition.c:%s:p_membase +size 0x%08x, p_topaddr+size 0x%08x\n", "_CreateMemoryPartition", p_membase + size, p_membase + g_MemInfo_memAddr.memSize);
        return 0x800200D4;
    }
    for (cur = g_MemInfo_memAddr.partList; cur != NULL; cur = cur->next) {
        u32 cur_base = cur->addr & 0x1FFFFFFF;
        if ((cur_base < p_topaddr && p_topaddr < cur_base + cur->size) ||
            (cur_base < p_topaddr + size && p_topaddr + size < cur_base + cur->size)) {
            Kprintf("partition.c:%s:overlap(new) 0x%08p, size 0x%08x\n", "_CreateMemoryPartition", p_topaddr, size, cur_base, cur->size);
            Kprintf("partition.c:%s:overlap(old) 0x%08p, psize 0x%08x\n", "_CreateMemoryPartition", p_topaddr, size, cur_base, cur->size);
            return 0x800200D5;
        }
    }
    part->attr = attr & 0xF;
    part->next = NULL;
    part->addr = addr;
    part->size = size;
    part->ctlBlkCount = 0;
    part->unk18 = 0;
    cur = g_MemInfo_memAddr.partList;
    while (cur->next != NULL) {
        cur = cur->next;
    }
    cur->next = part;
    part->firstCtlBlk = (SceSysmemCtlBlk *)func_00003FBC(sceKernelAllocPartitionMemory(1, "Memory Managing Block", 0, 0x100, 0));
    return 0;
}

s32 func_00001458(const char *name, u32 attr, u32 addr, u32 size) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryPartition *part;
    s32 oldIntr;
    s32 ret;

    oldIntr = suspendIntr();
    ret = sceKernelCreateUID(g_PartType, name, k1IsUserMode() ? 0xFF : 0, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    part = UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition);
    if (func_0000125C(part, attr, addr, size) != 0) {
        Kprintf("partition.c:%s:_CreateMemoryPartition failed\n", "sceKernelCreateMemoryPartition");
        sceKernelDeleteUID(uid->uid);
        resumeIntr(oldIntr);
        return 0x800200D5;
    }
    if (size != 0) {
        PartitionInit(part);
    }
    resumeIntr(oldIntr);
    return uid->uid;
}

s32 _DeleteMemoryPartition(SceSysmemMemoryPartition *part) {
    SceSysmemMemoryPartition *cur;

    if (part == MpidToCB(1)) {
        return 0x800200D7;
    }
    if (part->firstCtlBlk->segs[0].used || part->firstCtlBlk->segs[1].used) {
        return 0x800200D7;
    }
    cur = g_MemInfo_partList;
    for (;;) {
        if (cur == NULL) {
            static const char funcName[] = "_DeleteMmoryPartition";
            Kprintf(s_partitionAssertFmt, s_partitionFile, funcName, 0xF7);
            sceKernelAssert(0, 0);
            return 0x80020001;
        }
        if (cur->next == part) {
            break;
        }
        cur = cur->next;
    }
    cur->next = part->next;
    return 0;
}

s32 func_00001644(void) {
    return 0x80020002;
}

s32 func_00001650(void) {
    return 0x80020002;
}

s32 func_0000165C(void) {
    return 0x80020002;
}

s32 sceKernelQueryMemoryPartitionInfo(SceUID mpid, SceSysmemPartitionInfo *info) {
    SceSysmemMemoryPartition *part = MpidToCB(mpid);
    SceSysmemPartitionInfo localInfo;
    s32 oldIntr;

    if (part == NULL) {
        return 0x800200D6;
    }
    if (info == NULL) {
        Kprintf(s_partitionAssertFmt, s_partitionFile, "sceKernelQueryMemoryPartitionInfo", 0x12E);
        sceKernelAssert(0, 0);
        return 0x800200D2;
    }
    oldIntr = suspendIntr();
    if (info->size != sizeof(SceSysmemPartitionInfo)) {
        resumeIntr(oldIntr);
        return 0x800200D2;
    }
    localInfo.size = sizeof(SceSysmemPartitionInfo);
    localInfo.memSize = part->size;
    localInfo.startAddr = (u32)*(void **)&part->addr;
    localInfo.attr = part->attr;
    memcpy(info, &localInfo, sizeof(SceSysmemPartitionInfo));
    resumeIntr(oldIntr);
    return 0;
}

void PartitionInit(SceSysmemMemoryPartition *part) {
    SceSysmemCtlBlk *ctl;
    s32 i;
    if (part->size == 0) {
        return;
    }
    {
        s32 ok = (part != NULL);
        if (!ok) {
            Kprintf(s_partitionAssertFmt, s_partitionFile, "PartitionInit", 336);
            sceKernelAssert(ok, 0);
        }
    }
    ctl = part->firstCtlBlk;
    ctl->next = NULL;
    for (i = 0; i < 20; i++) {
        ctl->segs[i].next = &ctl->segs[i + 1];
        ((u32 *)&ctl->segs[i])[1] = 0;
        ((u32 *)&ctl->segs[i])[2] = 0;
    }
    ctl->segs[19].next = NULL;
    ctl->segs[0].size = part->size >> 8;
    part->ctlBlkCount = 1;
}

u32 PartitionQueryMaxFreeMemSize(SceSysmemMemoryPartition *part) {
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    u32 max = 0;
    while (seg != NULL) {
        if (!seg->used) {
            if (max < seg->size) {
                max = seg->size;
            }
        }
        seg = seg->next;
    }
    return max << 8;
}

u32 SysMemForKernel_E6581468(s32 mpid) {
    s32 oldIntr = suspendIntr();
    u32 ret = PartitionQueryMaxFreeMemSize(MpidToCB(mpid));
    resumeIntr(oldIntr);
    return ret;
}

void sceKernelMaxFreeMemSize(void) {
    u32 oldK1 = shiftK1();

    SysMemForKernel_E6581468(2);
    setK1(oldK1);
}

u32 PartitionQueryTotalFreeMemSize(SceSysmemMemoryPartition *part) {
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    s32 total = 0;
    while (seg != NULL) {
        if (!seg->used) {
            total += seg->size;
        }
        seg = seg->next;
    }
    return total << 8;
}

u32 SysMemForKernel_9697CD32(s32 mpid) {
    s32 oldIntr = suspendIntr();
    u32 ret = PartitionQueryTotalFreeMemSize(MpidToCB(mpid));
    resumeIntr(oldIntr);
    return ret;
}

void sceKernelTotalFreeMemSize(void) {
    u32 oldK1 = shiftK1();

    SysMemForKernel_9697CD32(2);
    setK1(oldK1);
}

void _memset32(void *dst, u32 size, u32 c) {
    u32 *p = dst;
    s32 n = size >> 2;
    while (n > 0) {
        n--;
        *p++ = c;
    }
}

s32 sceKernelFillFreeBlock(s32 mpid, u32 c) {
    SceSysmemMemoryPartition *part = MpidToCB(mpid);
    SceSysmemSeg *seg;
    s32 oldIntr;
    if (part == NULL) {
        return 0x80020001;
    }
    oldIntr = suspendIntr();
    for (seg = part->firstCtlBlk->segs; seg->size != 0; seg = seg->next) {
        if (!seg->used) {
            _memset32((void *)(part->addr + (seg->offset << 8)), seg->size << 8, c);
        }
    }
    resumeIntr(oldIntr);
    return 0;
}

s32 func_00001A80(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemMemoryPartition *part;
    s32 ret;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    part = UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition);
    part->size = 0;
    part->attr = 0;
    ret = uid->uid;
    part->next = NULL;
    part->addr = 0;
    part->firstCtlBlk = NULL;
    part->ctlBlkCount = 0;
    part->unk18 = 0;
    return ret;
}

s32 func_00001AE4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 ret = _DeleteMemoryPartition(UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition));
    if (ret != 0) {
        return ret;
    }
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    return uid->uid;
}

s32 func_00001B6C(SceSysmemMemoryPartition *part) {
    return part->wordC;
}

s32 func_00001B74(SceSysmemMemoryPartition *part) {
    return part->wordC;
}

s32 func_00001B7C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    u32 *out = __builtin_va_arg(ap, u32 *);
    *out = PartitionQueryMaxFreeMemSize(UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition));
    return uid->uid;
}

s32 sceKernelDeleteMemoryPartition(SceUID id) {
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelDeleteUID(id);
    if (ret != 0) {
        Kprintf(s_partitionAssertFmt, s_partitionFile, "sceKernelDeleteMemoryPartition", 268);
        sceKernelAssert(0, 0);
        return ret;
    }
    resumeIntr(oldIntr);
    return 0;
}

void MemoryBlockServiceInit(void) {
    if (sceKernelCreateUIDtype("SceSysMemMemoryBlock", sizeof(SceSysmemMemoryBlock), g_MemBlockFuncs, NULL, &g_MemBlockType) != 0) {
        Kprintf(s_blockAssertFmt, s_blockFile, s_blockInitName, 74);
        sceKernelAssert(0, 0);
    }
}

u32 func_00001CC0(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    if (sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid) != 0) {
        return 0;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    return (u32)blk->addr;
}

u32 func_00001D10(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    if (sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid) != 0) {
        return -1;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    return blk->size;
}

SceUID func_00001D60(u32 addr) {
    SceSysmemUidCB *cur;
    for (cur = UID_LINK_TO_CB(g_MemBlockType->link.next); cur != g_MemBlockType; cur = UID_LINK_TO_CB(cur->link.next)) {
        SceSysmemMemoryBlock *blk = UID_CB_TO_DATA(cur, g_MemBlockType, SceSysmemMemoryBlock);
        if (addr >= (u32)blk->addr && addr < (u32)blk->addr + blk->size) {
            return cur->uid;
        }
    }
    return -1;
}

SceUID func_00001DC8(u32 addr) {
    SceSysmemMemoryPartition *part = AddrToCB(addr);
    SceSysmemUidCB *cur;
    for (cur = UID_LINK_TO_CB(g_PartType->link.next); cur != g_PartType; cur = UID_LINK_TO_CB(cur->link.next)) {
        if (UID_CB_TO_DATA(cur, g_PartType, SceSysmemMemoryPartition) == part) {
            return cur->uid;
        }
    }
    return -1;
}

SceSysmemSeg *AddrToSeg(SceSysmemMemoryPartition *part, u32 addr) {
    s32 off = (addr & 0x1FFFFFFF) - (part->addr & 0x1FFFFFFF);
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    while (seg != NULL) {
        if (off >= (s32)(seg->offset << 8) && off < (s32)((seg->offset + seg->size) << 8)) {
            break;
        }
        seg = seg->next;
    }
    if (seg != NULL) {
        return seg;
    }
    return NULL;
}

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_blockAssertFmt);

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_blockFile);

INCLUDE_RODATA("nonmatchings/sysmem_uart4", s_blockInitName);

void *func_00001EAC(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr) {
    void *ret;

    if (type == 2 && (addr & 0xFF) != 0) {
        u32 start = (addr >> 8) << 8;
        u32 end = ((addr + size + 0xFF) >> 8) << 8;

        size = end - start;
        addr = start;
        memoryAssert((addr & 0xFF) == 0, s_blockFile, "_AllocPartitionMemory", 163);
        memoryAssert((size & 0xFF) == 0, s_blockFile, "_AllocPartitionMemory", 164);
    }
    ret = func_000031E4(part, type, size, addr);
    if (ret == NULL)
        return NULL;
    func_00003BC4(part);
    return ret;
}

SceUID sceKernelAllocPartitionMemory(s32 mpid, const char *name, s32 type, u32 size, u32 addr) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryPartition *part;
    SceSysmemMemoryBlock *blk;
    void *outAddr;
    s32 oldIntr;
    s32 ret;
    u32 attr;

    if ((u32)type >= 3) {
        Kprintf("block.c:%s:%04d:type arg illegal: type=%d \n", "sceKernelAllocPartitionMemory", 0xC8, type);
        return 0x800200D8;
    }
    oldIntr = suspendIntr();
    part = MpidToCB(mpid);
    if (part == NULL) {
        resumeIntr(oldIntr);
        return 0x800200D6;
    }
    {
        u8 flag;
        attr = (k1IsUserMode() != 0) ? 0x10 : 0;
        if (k1IsUserMode()) {
            flag = 0xFF;
        } else {
            flag = attr;
        }
        ret = sceKernelCreateUID(g_MemBlockType, name, flag, &uid);
    }
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    outAddr = func_00001EAC(part, type, size, addr);
    if (outAddr == NULL) {
        Kprintf("block.c:%s:failed, mpid 0x%08x, name %s, size 0x%x\n", "sceKernelAllocPartitionMemory", mpid, name, size);
        resumeIntr(oldIntr);
        return 0x800200D9;
    }
    blk->size = ((size + 0xFF) >> 8) << 8;
    blk->part = part;
    blk->addr = outAddr;
    resumeIntr(oldIntr);
    return uid->uid;
}

SceUID sceKernelAllocPartitionMemoryForUser(s32 mpid, const char *name, s32 type, u32 size, u32 addr) {
    SceSysmemPartitionInfo info;
    s32 ret;
    u32 oldK1;
    SceUID uid;
    info.size = sizeof(SceSysmemPartitionInfo);
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &info);
    if (ret < 0) {
        Kprintf("block.c:%s:sceKernelQueryMemoryPartitionInfo failed 0x%08x\n", "sceKernelAllocPartitionMemoryForUser", ret);
        return ret;
    }
    if ((info.attr & 2) == 0) {
        return 0x80020001;
    }
    oldK1 = shiftK1();
    uid = sceKernelAllocPartitionMemory(mpid, "BlockForUser", type, size, addr);
    setK1(oldK1);
    return uid;
}

s32 sceKernelSizeLockMemoryBlock(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    SceSysmemSeg *seg;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    seg = AddrToSeg(blk->part, (u32)blk->addr);
    seg->sizeLocked = 1;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelResizeMemoryBlock(SceUID id, s32 leftShift, s32 rightShift) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *memBlock;
    SceSysmemMemoryPartition *part;
    SceSysmemSeg *seg;
    SceSysmemSeg *prevSeg = NULL;
    s32 oldIntr;
    s32 ret;
    u32 leftSegs = 0;
    u32 rightSegs = 0;
    u32 headAddr, tailAddr;
    u32 newHead, newTail, newLeftAddr;

    if (leftShift != 0) {
        leftSegs = (leftShift >= 0 ? leftShift : -leftShift) / 256;
    }
    if (rightShift != 0) {
        rightSegs = (rightShift >= 0 ? rightShift : -rightShift) / 256;
    }
    if ((leftSegs | rightSegs) == 0) {
        return 0;
    }
    oldIntr = suspendIntr();
    ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    memBlock = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    seg = AddrToSeg(memBlock->part, memBlock->addr);
    if (!seg->used) {
        Kprintf(s_blockAssertFmt, s_blockFile, "sceKernelResizeMemoryBlock", 0x153);
        sceKernelAssert(0, 0);
        resumeIntr(oldIntr);
        return 0x800200DB;
    }
    if (seg->sizeLocked) {
        resumeIntr(oldIntr);
        return 0x800200DA;
    }
    part = memBlock->part;
    headAddr = part->addr + (seg->offset << 8);
    tailAddr = part->addr + ((seg->offset + seg->size) << 8);
    newHead = (headAddr - leftShift) >> 8;
    newTail = (tailAddr + rightShift + 0xFF) >> 8;
    if (newHead < newTail) {
        newLeftAddr = newHead << 8;
        if (newLeftAddr < part->addr || newLeftAddr >= part->addr + part->size) {
            Kprintf("block.c:%s:resized block addr is out of partition address range\n", "sceKernelResizeMemoryBlock");
            resumeIntr(oldIntr);
            return 0x800200DB;
        }
        if (seg->offset != 0) {
            prevSeg = AddrToSeg(part, headAddr - 0x100);
        }
        if (leftShift > 0) {
            if (prevSeg->used || prevSeg->size < leftSegs) {
                Kprintf("block.c:%s:Previous block is used, so cannot extend this block.\n", "sceKernelResizeMemoryBlock");
                resumeIntr(oldIntr);
                return 0x800200DB;
            }
        }
        if (rightShift > 0) {
            if (seg->next->used || seg->next->size < rightSegs) {
                Kprintf("block.c:%s:Next block is used, so cannot extend this block.\n", "sceKernelResizeMemoryBlock");
                resumeIntr(oldIntr);
                return 0x800200DB;
            }
        }
        if (leftSegs != 0) {
            memBlock->addr = (void *)newLeftAddr;
            if (leftShift > 0) {
                memBlock->size += leftSegs << 8;
                seg->offset -= leftSegs;
                seg->size += leftSegs;
                if (prevSeg->size == leftSegs) {
                    SceSysmemSeg *next;
                    SceSysmemSeg *cur;
                    memBlock->part->ctlBlkCount--;
                    for (cur = prevSeg, next = seg; next != NULL; cur = cur->next, next = next->next) {
                        SceSysmemSeg *save = cur->next;
                        *cur = *next;
                        cur->next = save;
                    }
                    seg = prevSeg;
                    func_00003BC4(memBlock->part);
                } else {
                    prevSeg->size -= leftSegs;
                }
            } else {
                memBlock->size -= leftSegs << 8;
                seg->offset += leftSegs;
                seg->size -= leftSegs;
                if (prevSeg->used) {
                    SceSysmemSeg newSeg;
                    SceSysmemSeg *cur = seg;
                    newSeg.offset = seg->offset;
                    newSeg.size = leftSegs;
                    while (cur != NULL) {
                        SceSysmemSeg tmp = *cur;
                        *cur = newSeg;
                        cur->next = tmp.next;
                        newSeg = tmp;
                        cur = cur->next;
                    }
                    func_00003BC4(memBlock->part);
                } else {
                    prevSeg->size += leftSegs;
                }
            }
        }
        if (rightSegs != 0) {
            if (rightShift > 0) {
                memBlock->size += rightSegs << 8;
                seg->size += rightSegs;
                if (seg->next->size == rightSegs) {
                    SceSysmemSeg *cur = seg->next;
                    SceSysmemSeg *next = cur->next;
                    memBlock->part->ctlBlkCount--;
                    while (next != NULL) {
                        SceSysmemSeg *save = cur->next;
                        *cur = *next;
                        cur->next = save;
                        cur = save;
                        next = next->next;
                    }
                    func_00003BC4(memBlock->part);
                } else {
                    seg->next->offset += rightSegs;
                    seg->next->size -= rightSegs;
                }
            } else {
                memBlock->size -= rightSegs << 8;
                seg->size -= rightSegs;
                if (seg->next->used) {
                    SceSysmemSeg newSeg;
                    SceSysmemSeg *cur;
                    memBlock->part->ctlBlkCount++;
                    newSeg.offset = seg->offset + seg->size;
                    newSeg.size = rightSegs;
                    newSeg.used = 0;
                    cur = seg->next;
                    while (cur != NULL) {
                        SceSysmemSeg tmp = *cur;
                        *cur = newSeg;
                        cur->next = tmp.next;
                        newSeg = tmp;
                        cur = cur->next;
                    }
                    func_00003BC4(memBlock->part);
                } else {
                    seg->next->offset -= rightSegs;
                    seg->next->size += rightSegs;
                }
            }
        }
        resumeIntr(oldIntr);
        return 0;
    }
    Kprintf("block.c:%s:head and tail position is illegal\n", "sceKernelResizeMemoryBlock");
    resumeIntr(oldIntr);
    return 0x800200DB;
}

s32 sceKernelJointMemoryBlock(void) {
    return 0x80020002;
}

s32 sceKernelSeparateMemoryBlock(void) {
    return 0x80020002;
}

s32 _FreePartitionMemory(void *addr) {
    SceSysmemMemoryPartition *kpart = MpidToCB(1);
    SceSysmemMemoryPartition *part = AddrToCB((u32)addr);
    SceSysmemCtlBlk *ctl;
    s32 ret;
    if (part == kpart) {
        for (ctl = part->firstCtlBlk; ctl != NULL; ctl = ctl->next) {
            if (addr == ctl) {
                Kprintf("block.c:%s:%04d:illegal addr %x ! It is system control block\n", "_FreePartitionMemory", 541, addr);
                return 0x80020001;
            }
        }
    }
    ret = _freeSysMemory(part, addr);
    if (ret == 0) {
        func_00003BC4(part);
    }
    return ret;
}

/* the 1.00 export is the permission-checking variant (1.50's func_000038C0) */
s32 sceKernelFreePartitionMemory(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    s32 res;
    u32 oldK1 = shiftK1Noreorder();
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);

    if (ret != 0) {
        resumeIntr(oldIntr);
        res = ret;
        goto out;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        resumeIntr(oldIntr);
        res = 0x800200D1;
        goto out;
    }
    ret = sceKernelDeleteUID(id);
    resumeIntr(oldIntr);
    res = ret;
out:
    setK1(oldK1);
    return res;
}

void _QueryMemoryInfo(u32 addr, SceUID *partId, SceUID *blockId) {
    *partId = func_00001DC8(addr);
    *blockId = func_00001D60(addr);
}

s32 sceKernelQueryMemoryInfo(u32 addr, SceUID *partId, SceUID *blockId) {
    s32 oldIntr;
    if (partId == NULL || blockId == NULL) {
        return 0x800200D2;
    }
    oldIntr = suspendIntr();
    _QueryMemoryInfo(addr, partId, blockId);
    resumeIntr(oldIntr);
    return 0;
}

u32 sceKernelQueryBlockSize(void *addr) {
    SceSysmemMemoryPartition *part;
    SceSysmemSeg *seg;
    s32 oldIntr;
    u32 ret = -1;

    oldIntr = suspendIntr();
    part = AddrToCB((u32)addr);
    memoryAssert(part != NULL, s_blockFile, "sceKernelQueryBlockSize", 0x27A);
    if (part == NULL) {
        resumeIntr(oldIntr);
        return 0;
    }
    seg = AddrToSeg(part, (u32)addr);
    if (seg != NULL) {
        u32 used = !seg->used;
        ret = used << 31;
        ret |= seg->size << 8;
    }
    resumeIntr(oldIntr);
    return ret;
}

s32 sceKernelQueryMemoryBlockInfo(SceUID id, SceSysmemMemoryBlockInfo *info) {
    SceSysmemMemoryBlockInfo tmp;
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    SceSysmemSeg *seg;
    s32 oldIntr;
    s32 ret;
    u32 size;
    if (info == NULL) {
        Kprintf(s_blockAssertFmt, s_blockFile, "sceKernelQueryMemoryBlockInfo", 661);
        sceKernelAssert(0, 0);
        return 0x800200D2;
    }
    size = info->size;
    if (size != sizeof(SceSysmemMemoryBlockInfo)) {
        return 0x800200D2;
    }
    oldIntr = suspendIntr();
    ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    seg = AddrToSeg(blk->part, (u32)blk->addr);
    {
        u32 used = seg->used;
        u32 locked = seg->sizeLocked;
        tmp.used = used;
        tmp.sizeLocked = locked;
    }
    tmp.size = size;
    tmp.addr = func_00001CC0(id);
    tmp.memSize = func_00001D10(id);
    __builtin_memcpy(info, &tmp, sizeof(tmp));
    resumeIntr(oldIntr);
    return 0;
}

u32 sceKernelGetBlockHeadAddr(SceUID id) {
    u32 oldK1 = shiftK1Noreorder();
    s32 oldIntr = suspendIntr();
    u32 addr = func_00001CC0(id);
    resumeIntr(oldIntr);
    setK1(oldK1);
    return addr;
}

void func_00002EC4(SceSysmemMemoryPartition *part, u32 addr) {
    SceSysmemSeg *seg = AddrToSeg(part, addr);

    seg->isProtected = 1;
}

s32 SysMemForKernel_2F3B7611(SceUID blockId) {
    char name[30];
    s32 oldIntr = suspendIntr();
    SceSysmemMemoryBlock *blk;
    SceSysmemSeg *seg;
    SceSysmemSeg *cur;
    u32 addr;
    SceUID uid;
    u32 i;

    Kprintf("\n ++++ BLOCK INFO ... ++++ \n\n");
    blk = UID_CB_TO_DATA((SceSysmemUidCB *)((((u32)blockId >> 7) << 2) | 0x88000000), g_MemBlockType, SceSysmemMemoryBlock);
    seg = AddrToSeg(blk->part, (u32)blk->addr);
    {
        SceSysmemSeg *p = blk->part->firstCtlBlk->segs;
        if (seg != p) {
            do {
                cur = p;
                p = p->next;
            } while (p != seg);
            addr = blk->part->addr + (cur->offset << 8);
            Kprintf("Prev Block Info      : status <%s>, range 0x%08x - 0x%08x (size 0x%08x)\n",
                    cur->used ? "USED" : "FREE",
                    addr,
                    addr + (cur->size << 8),
                    cur->size << 8);
            if (cur->used) {
                uid = func_00001D60(addr);
                if (uid < 0) {
                    Kprintf("\n");
                } else if (sceKernelGetUIDname(uid, 30, name) != 0) {
                    Kprintf("Can't Get Block name ... [UID 0x%08x]\n\n", uid);
                    resumeIntr(oldIntr);
                    return 0x80020001;
                } else {
                    Kprintf("                     : UID [0x%08x], Block name [%s]\n\n", uid, name);
                }
            } else {
                Kprintf("\n");
            }
        }
    }
    if (sceKernelGetUIDname(blockId, 30, name) != 0) {
        resumeIntr(oldIntr);
        return 0;
    }
    Kprintf("Aforesaid Block Info : status <%s>, range 0x%08x - 0x%08x (size 0x%08x)\n",
            seg->used ? "USED" : "FREE",
            blk->addr,
            (u32)blk->addr + (seg->size << 8),
            seg->size << 8);
    Kprintf("                     : UID [0x%08x], Block name [%s]\n\n", blockId, name);
    cur = seg->next;
    for (i = 1; i < 4 && cur != NULL; i++, cur = cur->next) {
        addr = blk->part->addr + (cur->offset << 8);
        Kprintf("Next Block Info (%d)  : status <%s>, range 0x%08x - 0x%08x (size 0x%08x)\n",
                i,
                cur->used ? "USED" : "FREE",
                addr,
                addr + (cur->size << 8),
                cur->size << 8);
        if (cur->used) {
            uid = func_00001D60(addr);
            if (uid >= 0) {
                if (sceKernelGetUIDname(uid, 30, name) != 0) {
                    resumeIntr(oldIntr);
                    return 0;
                }
                Kprintf("                     : UID [0x%08x], Block name [%s]\n\n", uid, name);
            }
        } else {
            Kprintf("\n");
        }
    }
    Kprintf("\n ++++ BLOCK INFO END ++++ \n\n");
    resumeIntr(oldIntr);
    return 0;
}

void *func_000031E4(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr) {
    SceSysmemSeg seg; /* piece split off; goes in front of cur */
    SceSysmemSeg tmp;
    SceSysmemSeg *cur;
    SceSysmemSeg *fit;
    u32 nblocks;
    u32 pos;
    u32 max;
    u32 offset;

    memoryAssert(part != NULL, s_blockFile, "_allocSysMemory", 0x33F);
    nblocks = (size + 0xFF) >> 8;
    if (nblocks == 0) {
        Kprintf("block.c:%s:Illegal allocate size (=0)\n", "_allocSysMemory");
        return NULL;
    }
    switch (type) {
    case 2:
        offset = (addr & 0x1FFFFFFF) - (part->addr & 0x1FFFFFFF);
        if ((offset & 0xFF) != 0) {
            Kprintf("block.c:%s:%s: Illigal alloc address or size, offset=0x%x\n", "_allocSysMemory", "SCE_KERNEL_SMEM_Addr", offset);
            return NULL;
        }
        pos = offset >> 8;
        for (cur = part->firstCtlBlk->segs;; cur = cur->next) {
            if (cur == NULL || pos < cur->offset) {
                Kprintf("block.c:%s:SCE_KERNEL_SMEM_Addr: can not alloc 0x%08x\n", "_allocSysMemory", pos);
                Kprintf("block.c:%s:offset 0x%08x, size 0x%08x\n", "_allocSysMemory", offset, size);
                return NULL;
            }
            if (!cur->used && cur->offset + cur->size >= pos + nblocks) {
                break;
            }
        }
        if (cur->offset < pos) {
            u32 rest = cur->offset + cur->size - pos;

            part->ctlBlkCount++;
            cur->size -= rest;
            seg.offset = cur->offset + cur->size;
            seg.size = rest;
            seg.used = 0;
            seg.isProtected = 0;
            seg.sizeLocked = 0;
            cur = cur->next;
            fit = cur;
            while (seg.size > 0) {
                tmp = *cur;
                *cur = seg;
                cur->next = tmp.next;
                seg = tmp;
                cur = cur->next;
            }
            cur = fit;
        }
        if (cur->size == nblocks) {
            cur->used = 1;
            cur->isProtected = 0;
            cur->sizeLocked = 0;
            return (void *)(part->addr + (cur->offset << 8));
        }
        part->ctlBlkCount++;
        offset = cur->offset << 8;
        seg = *cur;
        cur->isProtected = 0;
        cur->sizeLocked = 0;
        cur->size = nblocks;
        cur->used = 1;
        seg.offset += nblocks;
        seg.size -= nblocks;
        cur = cur->next;
        goto insert;
    case 0:
        for (cur = part->firstCtlBlk->segs; cur != NULL; cur = cur->next) {
            if (!cur->used && cur->size >= nblocks) {
                break;
            }
        }
        if (cur == NULL) {
            max = 0;
            for (cur = part->firstCtlBlk->segs; cur != NULL; cur = cur->next) {
                if (!cur->used && cur->size >= max) {
                    max = cur->size;
                }
            }
            Kprintf("block.c:%s:Low: no more space, can not alloc \n", "_allocSysMemory");
            Kprintf("block.c:%s:Low: request nblocks %u (max %u)\n", "_allocSysMemory", nblocks, max);
            return NULL;
        }
        if (cur->size == nblocks) {
            cur->used = 1;
            cur->isProtected = 0;
            cur->sizeLocked = 0;
            return (void *)(part->addr + (cur->offset << 8));
        }
        part->ctlBlkCount++;
        offset = cur->offset << 8;
        seg = *cur;
        cur->isProtected = 0;
        cur->sizeLocked = 0;
        cur->size = nblocks;
        cur->used = 1;
        seg.offset += nblocks;
        seg.size -= nblocks;
        cur = cur->next;
        goto insert;
    case 1:
        fit = NULL;
        for (cur = part->firstCtlBlk->segs; cur != NULL; cur = cur->next) {
            if (!cur->used && cur->size >= nblocks) {
                fit = cur;
            }
        }
        cur = fit;
        if (cur == NULL) {
            max = 0;
            for (cur = part->firstCtlBlk->segs; cur != NULL; cur = cur->next) {
                if (!cur->used && cur->size >= max) {
                    max = cur->size;
                }
            }
            Kprintf("block.c:%s:High: no more space, can not alloc \n", "_allocSysMemory");
            Kprintf("block.c:%s:High: request nblocks %u (max %u)\n", "_allocSysMemory", nblocks, max);
            return NULL;
        }
        if (cur->size == nblocks) {
            cur->used = 1;
            cur->isProtected = 0;
            cur->sizeLocked = 0;
            return (void *)(part->addr + (cur->offset << 8));
        }
        part->ctlBlkCount++;
        cur->size -= nblocks;
        seg.offset = cur->offset + cur->size;
        seg.size = nblocks;
        seg.used = 1;
        seg.isProtected = 0;
        seg.sizeLocked = 0;
        offset = seg.offset << 8;
        cur = cur->next;
        goto insert;
    default:
        return NULL;
    }
insert:
    while (seg.size > 0) {
        tmp = *cur;
        *cur = seg;
        cur->next = tmp.next;
        seg = tmp;
        cur = cur->next;
    }
    return (void *)(part->addr + offset);
}

s32 _freeSysMemory(SceSysmemMemoryPartition *part, void *addr) {
    char name[32];
    s32 offset;
    SceSysmemSeg *seg;
    SceSysmemSeg *prev;
    SceSysmemSeg *next;
    SceSysmemSeg *dst;
    s32 shift;

    memoryAssert(part != NULL, s_blockFile, "_freeSysMemory", 0x40D);
    memoryAssert(addr != NULL, s_blockFile, "_freeSysMemory", 0x40E);
    offset = (s32)(((u32)addr & 0x1FFFFFFF) - (part->addr & 0x1FFFFFFF));
    if (((u32)addr & 0xFF) != 0) {
        Kprintf("block.c:%s:illegal addr 0x%08x\n", "_freeSysMemory", addr);
        return -1;
    }
    offset /= 256;
    seg = part->firstCtlBlk->segs;
    prev = NULL;
    while (seg != NULL) {
        if (seg->size != 0 && seg->offset == (u32)offset) {
            if (seg->isProtected != 0) {
                SceSysmemSeg *s;
                sceKernelGetUIDname(func_00001D60((u32)addr), 32, name);
                Kprintf("block.c:%s:Deleting Protected Block: name[%s] addr 0x%08x\n", "_freeSysMemory", name, addr);
                s = AddrToSeg(MpidToCB(1), (u32)addr);
                Kprintf("block.c:%s:                        : pos      0x%x\n", "_freeSysMemory", s->offset);
                Kprintf("block.c:%s:                        : nblocks  %d\n", "_freeSysMemory", s->size);
                Kprintf("block.c:%s:                        : useflag  %d\n", "_freeSysMemory", s->used);
                Kprintf("block.c:%s:                        : delflag  %d\n", "_freeSysMemory", s->isProtected);
                Kprintf("block.c:%s:                        : sizelock %d\n", "_freeSysMemory", s->sizeLocked);
                Kprintf("block.c:%s:                        : next     0x%08x\n", "_freeSysMemory", s->next);
                Kprintf(s_blockAssertFmt, s_blockFile, "_freeSysMemory", 0x42C);
                sceKernelAssert(0, 0);
                return 0x80020001;
            }
            break;
        }
        prev = seg;
        seg = seg->next;
    }
    if (seg == NULL) {
        Kprintf("block.c:%s:can not find memory segment 0x%p\n", "_freeSysMemory", addr);
        Kprintf(s_blockAssertFmt, s_blockFile, "_freeSysMemory", 0x435);
        sceKernelAssert(0, 0);
        return 0x80020001;
    }
    if (!seg->used) {
        Kprintf("block.c:%s:memory segment %x,%x already free \n", "_freeSysMemory", seg->offset << 8, seg->size << 8);
        Kprintf(s_blockAssertFmt, s_blockFile, "_freeSysMemory", 0x43B);
        sceKernelAssert(0, 0);
        return 0x80020001;
    }
    seg->used = 0;
    seg->isProtected = 0;
    seg->sizeLocked = 0;
    shift = 0;
    dst = NULL;
    next = seg->next;
    if (next != NULL && next->size != 0 && !next->used) {
        part->ctlBlkCount--;
        seg->size += next->size;
        dst = next;
        shift = 1;
    }
    if (prev != NULL && !prev->used) {
        part->ctlBlkCount--;
        prev->size += seg->size;
        shift++;
        dst = seg;
    }
    if (shift != 0) {
        seg = dst;
        while (shift-- != 0) {
            seg = seg->next;
        }
        while (seg != NULL) {
            prev = dst->next;
            *dst = *seg;
            dst->next = prev;
            dst = prev;
            seg = seg->next;
        }
    }
    return 0;
}

void func_00003BC4(SceSysmemMemoryPartition *part) {
    SceSysmemCtlBlk *ctl;
    SceSysmemCtlBlk *cur;

    part->unk18++;
    ctl = part->firstCtlBlk;
    while ((cur = ctl->next) != NULL) {
        ctl = cur;
    }
    if ((s32)ctl->segs[16].size > 0) {
        SceSysmemCtlBlk *newCtl = func_000031E4(MpidToCB(1), 0, 0x100, 0);
        ctl->next = newCtl;
        if (newCtl != NULL) {
            u32 i;
            ctl->segs[19].next = &newCtl->segs[0];
            ctl = newCtl;
            ctl->next = NULL;
            for (i = 0; i < 20; i++) {
                ctl->segs[i].next = &ctl->segs[i + 1];
                ((u32 *)&ctl->segs[i])[1] = 0;
                ((u32 *)&ctl->segs[i])[2] = 0;
            }
            ctl->segs[19].next = NULL;
        }
    }
    ctl = part->firstCtlBlk;
    while ((cur = ctl->next) != NULL && ctl->next->next != NULL) {
        ctl = ctl->next;
    }
    if (cur != NULL && ctl->segs[16].size == 0) {
        ctl->segs[19].next = NULL;
        ctl->next = NULL;
        _freeSysMemory(MpidToCB(1), cur);
    }
}

s32 func_00003D08(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemMemoryBlock *blk;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    blk->size = 0;
    blk->addr = NULL;
    blk->part = NULL;
    return uid->uid;
}

s32 func_00003D50(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemMemoryBlock *blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    if (blk->addr != NULL) {
        s32 ret = _FreePartitionMemory(blk->addr);
        if (ret != 0) {
            return ret;
        }
    }
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    return uid->uid;
}

s32 func_00003DE0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 left = __builtin_va_arg(ap, s32);
    s32 right = __builtin_va_arg(ap, s32);
    s32 ret = sceKernelResizeMemoryBlock(uid->uid, left, right);
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

s32 func_00003E20(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 ret = sceKernelSizeLockMemoryBlock(uid->uid);
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

s32 func_00003E58(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    u32 addr = __builtin_va_arg(ap, u32);
    SceUID *partId = __builtin_va_arg(ap, SceUID *);
    SceUID *blockId = __builtin_va_arg(ap, SceUID *);
    _QueryMemoryInfo(addr, partId, blockId);
    return uid->uid;
}

s32 func_00003E98(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 ret = sceKernelQueryMemoryBlockInfo(uid->uid, __builtin_va_arg(ap, void *));
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

s32 func_00003ED4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    void **out;
    u32 addr;
    s32 ret;
    out = __builtin_va_arg(ap, void **);
    addr = func_00001CC0(uid->uid);
    ret = uid->uid;
    *out = (void *)addr;
    return ret;
}

s32 func_00003F14(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        resumeIntr(oldIntr);
        return 0x800200D1;
    }
    ret = sceKernelDeleteUID(id);
    resumeIntr(oldIntr);
    return ret;
}

u32 func_00003FBC(SceUID id) {
    s32 oldIntr = suspendIntr();
    u32 addr = func_00001CC0(id);
    resumeIntr(oldIntr);
    return addr;
}

