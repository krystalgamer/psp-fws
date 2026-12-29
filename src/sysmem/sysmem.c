/* compiler[280,281]: 1.9.2 */
/* cflags[280,281]: -O2 -frename-registers -mext */
/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103]: -O2 */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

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
        Kprintf(D_0000AB40, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

static inline void partitionAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_0000AEE4, file, func, line);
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
        Kprintf(D_0000B174, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

#if FW_VERSION < 150
void HeapInit(void) {
    if (sceKernelCreateUIDtype("SceSysmemHeap", sizeof(SceSysmemHeap), g_HeapFuncs, NULL, &g_HeapType) != 0) {
        Kprintf(D_0000AB40, D_0000AB60, D_0000AB68, 77);
        sceKernelAssert(0, 0);
    }
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelCreateHeap);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", _AllocHeapMemory);

INCLUDE_ASM("nonmatchings/sysmem", _FreeHeapMemory);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelQueryHeapInfo);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelQueryLowheapInfo);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011200);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011218);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011228);

INCLUDE_RODATA("nonmatchings/sysmem", D_000115C8);

INCLUDE_RODATA("nonmatchings/sysmem", D_000115DC);

INCLUDE_RODATA("nonmatchings/sysmem", D_0001168C);

INCLUDE_RODATA("nonmatchings/sysmem", D_000116A0);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011810);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011828);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011850);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011864);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011904);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011918);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011948);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011958);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011A60);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011A70);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011C10);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011C20);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/sysmem", D_0000F390);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysmem", D_0000DA30);
#endif

#if FW_VERSION < 150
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
    func_000049E0((SceSysmemLowheap *)(p + 1), size - 8);
    SYSMEM_DBG_LED(0x01010025);
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysmem", D_0000AB40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", _AllocHeapMemory);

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

INCLUDE_ASM("nonmatchings/sysmem", sceKernelIsValidHeap);
#endif

#if FW_VERSION == 150
void func_000007B0(void) {
    if (sceKernelCreateUIDtype("SceSysmemHeap", sizeof(SceSysmemHeap), D_0000F340, NULL, &g_HeapType) != 0) {
        Kprintf(D_0000AB40, D_0000DA30, "HeapInit", 77);
        sceKernelAssert(0, 0);
    }
}
#endif

#if FW_VERSION == 151
void func_000007B0(void) {
    if (sceKernelCreateUIDtype("SceSysmemHeap", sizeof(SceSysmemHeap), D_0000F300, NULL, &g_HeapType) != 0) {
        Kprintf(D_0000AB40, D_0000DA30, "HeapInit", 77);
        sceKernelAssert(0, 0);
    }
}
#endif

#if FW_VERSION == 152
void func_000007B0(void) {
    if (sceKernelCreateUIDtype("SceSysmemHeap", sizeof(SceSysmemHeap), D_0000F360, NULL, &g_HeapType) != 0) {
        Kprintf(D_0000AB40, D_0000DA30, "HeapInit", 77);
        sceKernelAssert(0, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _CreateHeap(SceSysmemMemoryPartition *part, u32 size, u32 flag, SceSysmemHeapBlock **out) {
    SceSysmemHeapBlock *blk;

    if (flag & 2) {
        blk = (SceSysmemHeapBlock *)func_00001EAC(part, 1, size, 0);
    } else {
        blk = (SceSysmemHeapBlock *)func_00001EAC(part, 0, size, 0);
    }
    if (blk == NULL)
        return 0x800200DC;
    *out = blk;
    blk->next = blk;
    blk->prev = blk;
    func_000049E0((SceSysmemLowheap *)(blk + 1), size - 8);
    return 0;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/sysmem", D_0000AB60);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000AB68);
#endif

#if FW_VERSION < 150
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
    heapAssert(uid != NULL, D_0000AB60, "sceKernelCreateHeap", 0x8C);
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelCreateHeap);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_00012508);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012540);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", _AllocHeapMemory);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", _FreeHeapMemory);
#endif

#if FW_VERSION < 150
void _DeleteHeap(SceSysmemHeap *heap) {
    SceSysmemHeapBlock *first = heap->firstBlock;
    SceSysmemHeapBlock *cur;
    SceSysmemHeapBlock *next;
    heapAssert(first != NULL, D_0000AB60, "_DeleteHeap", 172);
    cur = first->next;
    while (cur != first) {
        ((SceSysmemLowheap *)(cur + 1))->addr = 0;
        next = cur->next;
        heapAssert(_FreePartitionMemory(cur) == 0, D_0000AB60, "_DeleteHeap", 178);
        cur = next;
    }
    ((SceSysmemLowheap *)(first + 1))->addr = 0;
    heapAssert(_FreePartitionMemory(first) == 0, D_0000AB60, "_DeleteHeap", 182);
}
#endif

#if FW_VERSION >= 280 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelQueryHeapInfo);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelQueryLowheapInfo);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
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

INCLUDE_ASM("nonmatchings/sysmem", sceKernelIsValidHeap);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/sysmem", func_00000724);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
void func_00000724(void) {
    sceKernelCreateUIDtype("SceSysmemHeap", sizeof(SceSysmemHeap), D_0000F390, NULL, &g_HeapType);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000075C);
#endif

s32 sceKernelDeleteHeap(SceUID id) {
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelDeleteUID(id);
    resumeIntr(oldIntr);
    return ret;
}

#if FW_VERSION < 150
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
        heapAssert(sceKernelQueryBlockSize(blk) != -1, D_0000AB60, "_AllocHeapMemory", 0x106);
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
#else
INCLUDE_ASM("nonmatchings/sysmem", sceKernelAllocHeapMemoryWithOption);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelAllocHeapMemory);
#endif

#if FW_VERSION < 150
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
    if (cur != heap->firstBlock && func_00004A38((SceSysmemLowheap *)(cur + 1)) != 0) {
        ((SceSysmemLowheap *)(cur + 1))->addr = 0;
        cur->next->prev = cur->prev;
        cur->prev->next = cur->next;
        _FreePartitionMemory(cur);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/sysmem", _FreeHeapMemory);
#endif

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

#if FW_VERSION < 150
s32 _HeapTotalFreeSize(SceSysmemHeap *heap) {
    s32 total = 0;
    SceSysmemHeapBlock *cur = heap->firstBlock->next;
    while (1) {
        total += func_0000435C(cur + 1);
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelHeapTotalFreeSize(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemHeap *heap;
    SceSysmemHeapBlock *cur;
    s32 total;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_HeapType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    total = 0;
    cur = heap->firstBlock->next;
    while (1) {
        total += func_000048E0(cur + 1);
        if (cur == heap->firstBlock) {
            break;
        }
        cur = cur->next;
    }
    resumeIntr(oldIntr);
    return total;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 sceKernelHeapTotalFreeSize(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemHeap *heap;
    SceSysmemHeapBlock *cur;
    s32 total;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_HeapType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    total = 0;
    cur = heap->firstBlock->next;
    while (1) {
        total += func_00004A60(cur + 1);
        if (cur == heap->firstBlock) {
            break;
        }
        cur = cur->next;
    }
    resumeIntr(oldIntr);
    return total;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/sysmem", sceKernelHeapTotalFreeSize);
#endif

#if FW_VERSION < 280
SceSysmemUidCB *sceKernelGetHeapTypeCB(void) {
    return g_HeapType;
}

s32 sceKernelGetUidManHeapID(void) {
    return HeapCBUid;
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 330
s32 func_00000BC0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHeap *heap;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    heap->size = 0;
    heap->partId = 0;
    heap->firstBlock = NULL;
    return uid->uid;
}
#else
INCLUDE_ASM("nonmatchings/sysmem", func_00000BC0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00000C08);
#endif

#if FW_VERSION < 150
s32 func_00000E18(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHeap *heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    if (heap->firstBlock != NULL) {
        _DeleteHeap(heap);
    }
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    return uid->uid;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000E18(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHeap *heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    if (heap->firstBlock != NULL) {
        _DeleteHeap(heap);
    }
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    return uid->uid;
}
#endif

#if FW_VERSION < 201
s32 func_00000CC0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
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
#else
INCLUDE_ASM("nonmatchings/sysmem", func_00000CC0);
#endif

s32 func_00000D30(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    void *addr = __builtin_va_arg(ap, void *);
    s32 ret = _FreeHeapMemory(UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap), addr);
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

#if FW_VERSION >= 330
s32 func_00000D80(SceSysmemObj *arg0, s32 arg1, s32 arg2, s32 ** arg3) {
    s32 *temp_s0;

    temp_s0 = *arg3;
    *temp_s0 = func_00000E9C(((u8 *)arg0) + (g_HeapType->size * 4));
    return arg0->unkC;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/sysmem", func_00000D80);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/sysmem", func_00000DCC);

INCLUDE_ASM("nonmatchings/sysmem", func_00000E9C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00000E0C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHeap *heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    s32 *out = __builtin_va_arg(ap, s32 *);
    SceSysmemHeapBlock *cur;
    s32 total = 0;

    cur = heap->firstBlock->next;
    for (;;) {
        total += func_000048E0((SceSysmemObj *)(cur + 1));
        if (cur == heap->firstBlock)
            break;
        cur = cur->next;
    }
    *out = total;
    return uid->uid;
}
#endif

#if FW_VERSION == 150
s32 func_00000E18_v150(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHeap *heap = UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap);
    s32 *out = __builtin_va_arg(ap, s32 *);
    SceSysmemHeapBlock *cur;
    s32 total = 0;

    cur = heap->firstBlock->next;
    for (;;) {
        total += func_000048E0((SceSysmemObj *)(cur + 1));
        if (cur == heap->firstBlock)
            break;
        cur = cur->next;
    }
    *out = total;
    return uid->uid;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", _DeleteHeap);
#endif

#if FW_VERSION < 150
s32 func_00000F64(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    u32 *out = __builtin_va_arg(ap, u32 *);
    *out = _HeapTotalFreeSize(UID_CB_TO_DATA(uid, g_HeapType, SceSysmemHeap));
    return uid->uid;
}

void sceKernelAllocHeapMemory(s32 arg0, s32 arg1) {
    sceKernelAllocHeapMemoryWithOption(arg0, arg1, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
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
#endif

#if FW_VERSION == 100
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
    case 2:
        part = g_MemPartUser;
        break;
    case 3:
        part = g_MemPartOther1;
        break;
    case 4:
        part = g_MemPartOther2;
        break;
    case 5:
        part = g_MemPartVshell;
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
#endif

#if FW_VERSION < 150
SceSysmemMemoryPartition *AddrToCB(u32 addr)
{
    SceSysmemMemoryPartition *part;
    u32 a;

    partitionAssert(addr != 0, D_0000AED8, "AddrToCB", 126);
    part = g_MemInfo_partList;
    a = addr & 0x1FFFFFFF;
    while (1) {
        if (part == NULL) {
            Kprintf(D_0000AF04, "AddrToCB", 132, addr);
            partitionAssert(0, D_0000AED8, "AddrToCB", 133);
            return NULL;
        }
        if (a >= (part->addr & 0x1FFFFFFF) && a < ((part->addr + part->size) & 0x1FFFFFFF))
            break;
        part = part->next;
    }
    partitionAssert(part != NULL, D_0000AED8, "AddrToCB", 140);
    return part;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceSysmemMemoryPartition *AddrToCB(u32 addr)
{
    SceSysmemMemoryPartition *part;
    u32 a;

    partitionAssert(addr != 0, D_0000AED8, "AddrToCB", 129);
    part = g_MemInfo_partList;
    a = __builtin_allegrex_ext(addr, 0, 29);
    while (1) {
        if (part == NULL) {
            Kprintf(D_0000AF04, "AddrToCB", 135, addr);
            partitionAssert(0, D_0000AED8, "AddrToCB", 136);
            return NULL;
        }
        if (a >= (part->addr & 0x1FFFFFFF) && a < ((part->addr + part->size) & 0x1FFFFFFF))
            break;
        part = part->next;
    }
    partitionAssert(part != NULL, D_0000AED8, "AddrToCB", 143);
    return part;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysmem", D_0000AED8);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000AEE4);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000AF04);
#endif

#if FW_VERSION < 150
void PartitionServiceInit(void) {
    if (sceKernelCreateUIDtype("SceSysmemMemoryPartition", sizeof(SceSysmemMemoryPartition), g_PartFuncs, NULL, &g_PartType) != 0) {
        Kprintf(D_0000AEE4, D_0000AED8, "PartitionServiceInit", 149);
        sceKernelAssert(0, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void PartitionServiceInit(void) {
    if (sceKernelCreateUIDtype("SceSysmemMemoryPartition", sizeof(SceSysmemMemoryPartition), g_PartFuncs, NULL, &g_PartType) != 0) {
        Kprintf(D_0000AEE4, D_0000AED8, "PartitionServiceInit", 152);
        sceKernelAssert(0, 0);
    }
}

extern char D_0000DE5C[];
extern char D_0000DE6C[];
s32 func_00001BCC(SceSysmemMemoryPartition *part, u32 arg1, u32 arg2, u32 arg3);

/* PartitionInit (func_00001630), also inlined into func_00001244 */
static inline __attribute__((always_inline)) void partitionInit(SceSysmemMemoryPartition *part) {
    SceSysmemCtlBlk *ctl;
    s32 i;
    if (part->size == 0) {
        return;
    }
    {
        s32 ok = (part != NULL);
        if (!ok) {
            Kprintf(D_0000AEE4, D_0000AED8, D_0000DE5C, 339);
            sceKernelAssert(ok, 0);
        }
    }
    ctl = part->firstCtlBlk;
    ctl->next = NULL;
    for (i = 0; i < 20; i++) {
        ctl->segs[i].next = &ctl->segs[i + 1];
        ctl->segs[i].word4 = 0;
        ctl->segs[i].word8 = 0;
    }
    ctl->segs[19].next = NULL;
    {
        /* bitfield update with the Allegrex builtin: 1.50 is not built -mext */
        u32 w = ctl->segs[0].word8;

        w = __builtin_allegrex_ins(w, part->size >> 8, 2, 30);
        ctl->segs[0].word8 = w;
    }
    part->ctlBlkCount = 1;
}

SceUID func_00001244(const char *name, u32 arg1, u32 arg2, u32 arg3) {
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
    if (func_00001BCC(part, arg1, arg2, arg3) != 0) {
        Kprintf(D_0000DE6C, "sceKernelCreateMemoryPartition");
        sceKernelDeleteUID(uid->uid);
        resumeIntr(oldIntr);
        return 0x800200D5;
    }
    if (arg3 != 0)
        partitionInit(part);
    resumeIntr(oldIntr);
    return uid->uid;
}

INCLUDE_RODATA("nonmatchings/sysmem", D_0000DE5C);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000DE6C);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem", func_0000125C);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 201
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
            Kprintf(D_0000AEE4, D_0000AED8, funcName, FW_VERSION < 150 ? 0xF7 : 0xFA);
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000014A8(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;
    s32 var_v0;

    temp_s1 = suspendIntr();
    temp_v0 = sceKernelDeleteUID(arg0);
    if (temp_v0 != 0) {
        Kprintf(D_0000AEE4, D_0000AED8, "sceKernelDeleteMemoryPartition", 0x10F);
        sceKernelAssert(0, 0);
        var_v0 = temp_v0;
    } else {
        resumeIntr(temp_s1);
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_0000152C(void) {
    return 0x80020002;
}
#endif

#if FW_VERSION < 150
s32 func_00001644(void) {
    return 0x80020002;
}
#endif

#if FW_VERSION < 201
s32 func_00001650(void) {
    return 0x80020002;
}

s32 func_0000165C(void) {
    return 0x80020002;
}
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/sysmem", D_0000F3C0);

INCLUDE_ASM("nonmatchings/sysmem", MpidToCB);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", func_00000E1C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00000ED8);
#endif

#if FW_VERSION >= 270
void func_00000F60(void) {
    sceKernelCreateUIDtype("SceSysmemMemoryPartition", 0x1C, D_0000F3C0, NULL, &g_PartType);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
void func_00000F60(void) {
    sceKernelCreateUIDtype("SceSysmemMemoryPartition", 0x18, D_0000F3C0, NULL, &g_PartType);
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_00000F80);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysmem", func_000010E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_00000F98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/sysmem", func_000010FC);

s32 func_000011F4(void) {
    return 0x80020002;
}

s32 func_00001200(void) {
    return 0x80020002;
}
#endif

#if FW_VERSION < 201
s32 sceKernelQueryMemoryPartitionInfo(SceUID mpid, SceSysmemPartitionInfo *info) {
    SceSysmemMemoryPartition *part = MpidToCB(mpid);
    SceSysmemPartitionInfo localInfo;
    s32 oldIntr;

    if (part == NULL) {
        return 0x800200D6;
    }
    if (info == NULL) {
        Kprintf(D_0000AEE4, D_0000AED8, "sceKernelQueryMemoryPartitionInfo", FW_VERSION < 150 ? 0x12E : 0x131);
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
#else
INCLUDE_ASM("nonmatchings/sysmem", sceKernelQueryMemoryPartitionInfo);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_000012CC);

INCLUDE_ASM("nonmatchings/sysmem", PartitionQueryMaxFreeMemSize);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001630(SceSysmemMemoryPartition *part) {
    partitionInit(part);
}
#endif

#if FW_VERSION < 150
void PartitionInit(SceSysmemMemoryPartition *part) {
    SceSysmemCtlBlk *ctl;
    s32 i;
    if (part->size == 0) {
        return;
    }
    {
        s32 ok = (part != NULL);
        if (!ok) {
            Kprintf(D_0000AEE4, D_0000AED8, "PartitionInit", 336);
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
#endif

#if FW_VERSION < 151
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_000012BC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 270
u32 PartitionQueryMaxFreeMemSize(SceSysmemMemoryPartition *part) {
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    u32 max = 0;
    while (seg != NULL) {
        if (!seg->used) {
            max = (max < seg->size) ? seg->size : max;
        }
        seg = seg->next;
    }
    return max << 8;
}
#endif

#if FW_VERSION < 150
u32 SysMemForKernel_E6581468(s32 mpid) {
    s32 oldIntr = suspendIntr();
    u32 ret = PartitionQueryMaxFreeMemSize(MpidToCB(mpid));
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
u32 SysMemForKernel_E6581468(s32 mpid) {
    s32 oldIntr = suspendIntr();
    SceSysmemMemoryPartition *part = MpidToCB(mpid);
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    u32 max = 0;
    u32 ret;
    while (seg != NULL) {
        if (!seg->used) {
            if (max < seg->size) {
                max = seg->size;
            }
        }
        seg = seg->next;
    }
    ret = max << 8;
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", SysMemForKernel_E6581468);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
static inline u32 partitionMaxFree(SceSysmemMemoryPartition *part) {
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    u32 max = 0;

    while (seg != NULL) {
        if (!seg->used) {
            max = (max < seg->size) ? seg->size : max;
        }
        seg = seg->next;
    }
    return max << 8;
}

static inline u32 userMaxFree(s32 mpid) {
    s32 oldIntr = suspendIntr();
    u32 ret = partitionMaxFree(MpidToCB(mpid));

    resumeIntr(oldIntr);
    return ret;
}

u32 sceKernelMaxFreeMemSize(void) {
    u32 oldK1 = shiftK1();
    u32 ret = userMaxFree(2);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 150
static inline u32 partitionMaxFree(SceSysmemMemoryPartition *part) {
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

static inline u32 userMaxFree(s32 mpid) {
    s32 oldIntr = suspendIntr();
    u32 ret = partitionMaxFree(MpidToCB(mpid));

    resumeIntr(oldIntr);
    return ret;
}

u32 sceKernelMaxFreeMemSize(void) {
    u32 oldK1 = shiftK1();
    u32 ret = userMaxFree(2);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelMaxFreeMemSize);
#endif

#if FW_VERSION >= 270
u32 sceKernelMaxFreeMemSize(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = SysMemForKernel_E6581468(2);
    setK1(temp_s0);
    return (u32) temp_v0;
}
#endif

#if FW_VERSION >= 350
u32 SysMemForKernel_BB90D841(s32 arg0) {
    SceSysmemMemoryPartition *temp_v0;
    u32 var_v0;

    temp_v0 = MpidToCB(arg0);
    var_v0 = 0x800200D6;
    if (temp_v0 != NULL) {
        var_v0 = temp_v0->size;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/sysmem", SysMemUserForUser_ACBD88CA);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", PartitionQueryTotalFreeMemSize);
#endif

#if FW_VERSION < 150
void SysMemUserForUser_E6581468(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    SysMemForKernel_E6581468(2);
    setK1(temp_s0);
}
#endif

#if FW_VERSION < 270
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
#endif

#if FW_VERSION < 150
u32 SysMemForKernel_9697CD32(s32 mpid) {
    s32 oldIntr = suspendIntr();
    u32 ret = PartitionQueryTotalFreeMemSize(MpidToCB(mpid));
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
u32 SysMemForKernel_9697CD32(s32 mpid) {
    s32 oldIntr = suspendIntr();
    SceSysmemMemoryPartition *part = MpidToCB(mpid);
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    s32 total = 0;
    u32 ret;
    while (seg != NULL) {
        if (!seg->used) {
            total += seg->size;
        }
        seg = seg->next;
    }
    ret = total << 8;
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", SysMemForKernel_9697CD32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline u32 partitionTotalFree(SceSysmemMemoryPartition *part) {
    SceSysmemSeg *seg = part->firstCtlBlk->segs;
    u32 total = 0;

    while (seg != NULL) {
        if (!seg->used) {
            total += seg->size;
        }
        seg = seg->next;
    }
    return total << 8;
}

static inline u32 userTotalFree(s32 mpid) {
    s32 oldIntr = suspendIntr();
    u32 ret = partitionTotalFree(MpidToCB(mpid));

    resumeIntr(oldIntr);
    return ret;
}

u32 sceKernelTotalFreeMemSize(void) {
    u32 oldK1 = shiftK1();
    u32 ret = userTotalFree(2);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelTotalFreeMemSize);
#endif

#if FW_VERSION >= 270
u32 sceKernelTotalFreeMemSize(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = SysMemForKernel_9697CD32(2);
    setK1(temp_s0);
    return (u32) temp_v0;
}
#endif

#if FW_VERSION < 150
void SysMemUserForUser_9697CD32(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    SysMemForKernel_9697CD32(2);
    setK1(temp_s0);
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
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
            sceKernelFillBlock64((void *)(part->addr + (seg->offset << 8)), c, seg->size << 8);
        }
    }
    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelFillFreeBlock);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000168C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00001A68(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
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
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysmem", func_00001A68);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001AE4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 ret = _DeleteMemoryPartition(UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition));
    if (ret != 0) {
        return ret;
    }
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    return uid->uid;
}
#endif

#if FW_VERSION < 201
s32 func_00001B6C(SceSysmemObj *arg0) {
    return arg0->unkC;
}

s32 func_00001B74(SceSysmemObj *arg0) {
    return arg0->unkC;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00001B64(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    u32 *out = __builtin_va_arg(ap, u32 *);
    SceSysmemMemoryPartition *part = UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition);
    SceSysmemSeg *seg;
    u32 max = 0;

    for (seg = part->firstCtlBlk->segs; seg != NULL; seg = seg->next) {
        if (!seg->used) {
            max = (max < seg->size) ? seg->size : max;
        }
    }
    *out = max << 8;
    return uid->uid;
}
#endif

#if FW_VERSION == 150
s32 func_00001B64(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    u32 *out = __builtin_va_arg(ap, u32 *);
    SceSysmemMemoryPartition *part = UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition);
    SceSysmemSeg *seg;
    u32 max = 0;

    for (seg = part->firstCtlBlk->segs; seg != NULL; seg = seg->next) {
        if (!seg->used) {
            if (max < seg->size) {
                max = seg->size;
            }
        }
    }
    *out = max << 8;
    return uid->uid;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_00001BCC);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelAllocPartitionMemory);
#endif

#if FW_VERSION < 150
s32 func_00001B7C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    u32 *out = __builtin_va_arg(ap, u32 *);
    *out = PartitionQueryMaxFreeMemSize(UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition));
    return uid->uid;
}

s32 sceKernelDeleteMemoryPartition(SceUID id) {
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelDeleteUID(id);
    if (ret != 0) {
        Kprintf(D_0000AEE4, D_0000AED8, "sceKernelDeleteMemoryPartition", 268);
        sceKernelAssert(0, 0);
        return ret;
    }
    resumeIntr(oldIntr);
    return 0;
}

void MemoryBlockServiceInit(void) {
    if (sceKernelCreateUIDtype("SceSysMemMemoryBlock", sizeof(SceSysmemMemoryBlock), g_MemBlockFuncs, NULL, &g_MemBlockType) != 0) {
        Kprintf(D_0000B174, D_0000B194, D_0000B19C, 74);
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
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysmem", D_0000B174);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000B194);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000B19C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysmem", D_0000E098);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelResizeMemoryBlock);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelQueryMemoryBlockInfo);

INCLUDE_ASM("nonmatchings/sysmem", SysMemForKernel_2F3B7611);

INCLUDE_ASM("nonmatchings/sysmem", func_00002D28);

INCLUDE_ASM("nonmatchings/sysmem", func_000032A0);
#endif

#if FW_VERSION == 150
void func_000033E4(void) {
    if (sceKernelCreateUIDtype("SceSysMemMemoryBlock", sizeof(SceSysmemMemoryBlock), D_0000F3A0, NULL, &g_MemBlockType) != 0) {
        Kprintf(D_0000B174, D_0000B194, "MemoryBlockServiceInit", 74);
        sceKernelAssert(0, 0);
    }
}
#endif

#if FW_VERSION == 151
void func_000033E4(void) {
    if (sceKernelCreateUIDtype("SceSysMemMemoryBlock", sizeof(SceSysmemMemoryBlock), D_0000F360, NULL, &g_MemBlockType) != 0) {
        Kprintf(D_0000B174, D_0000B194, "MemoryBlockServiceInit", 74);
        sceKernelAssert(0, 0);
    }
}
#endif

#if FW_VERSION == 152
void func_000033E4(void) {
    if (sceKernelCreateUIDtype("SceSysMemMemoryBlock", sizeof(SceSysmemMemoryBlock), D_0000F3C0, NULL, &g_MemBlockType) != 0) {
        Kprintf(D_0000B174, D_0000B194, "MemoryBlockServiceInit", 74);
        sceKernelAssert(0, 0);
    }
}
#endif

#if FW_VERSION < 150
void *func_00001EAC(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr) {
    void *ret;

    if (type == 2 && (addr & 0xFF) != 0) {
        u32 start = (addr >> 8) << 8;
        u32 end = ((addr + size + 0xFF) >> 8) << 8;

        size = end - start;
        addr = start;
        memoryAssert((addr & 0xFF) == 0, D_0000B194, "_AllocPartitionMemory", 163);
        memoryAssert((size & 0xFF) == 0, D_0000B194, "_AllocPartitionMemory", 164);
    }
    ret = func_000031E4(part, type, size, addr);
    if (ret == NULL)
        return NULL;
    func_00003BC4(part);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *func_00001EAC(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr) {
    void *ret;

    if (type == 2 && (addr & 0xFF) != 0) {
        u32 start = (addr >> 8) << 8;
        u32 end = ((addr + size + 0xFF) >> 8) << 8;

        size = end - start;
        addr = start;
        memoryAssert((addr & 0xFF) == 0, D_0000B194, D_0000B19C, 165);
        memoryAssert((size & 0xFF) == 0, D_0000B194, D_0000B19C, 166);
    }
    ret = func_00002D28(part, type, size, addr);
    if (ret == NULL)
        return NULL;
    func_000032A0(part);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_000016EC);

s32 func_000017D8(struct Unk_func_000017D8_0 *arg0) {
    return arg0->unkC;
}

s32 func_000017E0(struct Unk_func_000017E0_0 *arg0) {
    return arg0->unkC;
}

INCLUDE_ASM("nonmatchings/sysmem", func_000017E8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysmem", func_00001834);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/sysmem", func_00001918);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_00001B24);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_0000184C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_0000F3F0);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelAllocPartitionMemory);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysmem", func_00001C60);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelSizeLockMemoryBlock(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    findSeg(blk->part, (u32)blk->addr)->sizeLocked = 1;
    resumeIntr(oldIntr);
    return 0;
}
#elif FW_VERSION < 150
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
        Kprintf(D_0000B174, D_0000B194, "sceKernelResizeMemoryBlock", 0x153);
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
#else
INCLUDE_ASM("nonmatchings/sysmem", sceKernelResizeMemoryBlock);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelJointMemoryBlock);
#else
s32 sceKernelJointMemoryBlock(void) {
    return 0x80020002;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSeparateMemoryBlock);
#else
s32 sceKernelSeparateMemoryBlock(void) {
    return 0x80020002;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", SysMemUserForUser_2A3E5280);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelQueryMemoryBlockInfo);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysmem", D_0000F3F0);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_00002B30);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", func_0000387C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", func_0000354C);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_0000381C);

INCLUDE_ASM("nonmatchings/sysmem", func_00003A78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", SysMemForKernel_2F3B7611);

INCLUDE_ASM("nonmatchings/sysmem", func_00002F48);

INCLUDE_ASM("nonmatchings/sysmem", func_000035F4);
#endif

#if FW_VERSION >= 201
void func_0000373C(void) {
    sceKernelCreateUIDtype((s32) "SceSysMemMemoryBlock", 0xC, (s32) &D_0000F3F0, 0, (s32) &g_MemBlockType);
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_00003B2C);

INCLUDE_ASM("nonmatchings/sysmem", func_00003B94);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00003774);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/sysmem", func_00003C44);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_00003748);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysmem", func_000037F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 sceKernelSizeLockMemoryBlock(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    findSeg(blk->part, (u32)blk->addr)->sizeLocked = 1;
    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSizeLockMemoryBlock);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _FreePartitionMemory(void *addr) {
    SceSysmemMemoryPartition *kpart = MpidToCB(1);
    SceSysmemMemoryPartition *part = AddrToCB((u32)addr);
    SceSysmemCtlBlk *ctl;
    s32 ret;
    if (part == kpart) {
        for (ctl = part->firstCtlBlk; ctl != NULL; ctl = ctl->next) {
            if (addr == ctl) {
                Kprintf(D_0000E5E0, D_0000E620, 543, addr);
                return 0x80020001;
            }
        }
    }
    ret = func_00003D28(part, addr);
    if (ret == 0) {
        func_000032A0(part);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", _FreePartitionMemory);
#endif

#if FW_VERSION >= 150
s32 sceKernelFreePartitionMemory(SceUID id) {
    SceSysmemUidCB *uid;
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        return ret;
    }
    ret = sceKernelDeleteUID(id);
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000038C0(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *cb;
    u32 oldK1 = shiftK1Noreorder();
    s32 oldIntr = suspendIntr();
    s32 ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        resumeIntr(oldIntr);
        setK1(oldK1);
        return ret;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 0x10)) {
        resumeIntr(oldIntr);
        setK1(oldK1);
        return 0x800200D1;
    }
    ret = sceKernelDeleteUID(id);
    resumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
void _QueryMemoryInfo(u32 addr, SceUID *partId, SceUID *blockId) {
    *partId = func_00001DC8(addr);
    *blockId = func_00001D60(addr);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00003B50);
#endif

#if FW_VERSION < 310
s32 SysMemForKernel_2A3E5280(u32 addr, SceUID *partId, SceUID *blockId) {
    s32 oldIntr;
    if (partId == NULL || blockId == NULL) {
        return 0x800200D2;
    }
    oldIntr = suspendIntr();
    _QueryMemoryInfo(addr, partId, blockId);
    resumeIntr(oldIntr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysmem", SysMemForKernel_2A3E5280);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysmem", D_0000E5E0);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000E620);
#endif

#if FW_VERSION < 150
u32 sceKernelQueryBlockSize(void *addr) {
    SceSysmemMemoryPartition *part;
    SceSysmemSeg *seg;
    s32 oldIntr;
    u32 ret = -1;

    oldIntr = suspendIntr();
    part = AddrToCB((u32)addr);
    memoryAssert(part != NULL, D_0000B194, "sceKernelQueryBlockSize", 0x27A);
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
#else
INCLUDE_ASM("nonmatchings/sysmem", sceKernelQueryBlockSize);
#endif

#if FW_VERSION < 150
s32 sceKernelQueryMemoryBlockInfo(SceUID id, SceSysmemMemoryBlockInfo *info) {
    SceSysmemMemoryBlockInfo tmp;
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    SceSysmemSeg *seg;
    s32 oldIntr;
    s32 ret;
    u32 size;
    if (info == NULL) {
        Kprintf(D_0000B174, D_0000B194, "sceKernelQueryMemoryBlockInfo", 661);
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
#else
u32 sceKernelGetBlockHeadAddr(SceUID id) {
    SceSysmemUidCB *uid;
    u32 addr;
    s32 oldIntr = suspendIntr();
    addr = 0;
    if (sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid) == 0) {
        SceSysmemMemoryBlock *blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
        addr = (u32)blk->addr;
    }
    resumeIntr(oldIntr);
    return addr;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_00003BC4);

void func_00003CA0(SceSysmemMemoryPartition *part, u32 addr) {
    findSeg(part, addr)->isProtected = 1;
}

INCLUDE_ASM("nonmatchings/sysmem", func_00003D28);
#endif

#if FW_VERSION < 150
void func_00002EC4(s32 arg0, s32 arg1) {
    SceSysmemObj *temp_v0;

    temp_v0 = AddrToSeg(arg0, arg1);
    temp_v0->unk8 = (s32) (temp_v0->unk8 | 1);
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

#if FW_VERSION < 150
void *func_000031E4(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr) {
    SceSysmemSeg seg; /* piece split off; goes in front of cur */
    SceSysmemSeg tmp;
    SceSysmemSeg *cur;
    SceSysmemSeg *fit;
    u32 nblocks;
    u32 pos;
    u32 max;
    u32 offset;

    memoryAssert(part != NULL, D_0000B194, "_allocSysMemory", 0x33F);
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
#else
INCLUDE_ASM("nonmatchings/sysmem", func_000031E4);
#endif

s32 _freeSysMemory(SceSysmemMemoryPartition *part, void *addr) {
    char name[32];
    s32 offset;
    SceSysmemSeg *seg;
    SceSysmemSeg *prev;
    SceSysmemSeg *next;
    SceSysmemSeg *dst;
    s32 shift;

    memoryAssert(part != NULL, D_0000B194, "_freeSysMemory", 0x40D);
    memoryAssert(addr != NULL, D_0000B194, "_freeSysMemory", 0x40E);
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
                Kprintf(D_0000B174, D_0000B194, "_freeSysMemory", 0x42C);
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
        Kprintf(D_0000B174, D_0000B194, "_freeSysMemory", 0x435);
        sceKernelAssert(0, 0);
        return 0x80020001;
    }
    if (!seg->used) {
        Kprintf("block.c:%s:memory segment %x,%x already free \n", "_freeSysMemory", seg->offset << 8, seg->size << 8);
        Kprintf(D_0000B174, D_0000B194, "_freeSysMemory", 0x43B);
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_0000E79C);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000E7DC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00003E04);
#endif

#if FW_VERSION >= 270
void func_00004238(s32 arg0, s32 arg1) {
    SceSysmemObj *temp_v0;

    temp_v0 = func_00001B24(arg0, arg1);
    temp_v0->unk4 = (s32) (temp_v0->unk4 | 1);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", func_00004410);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", func_000045E4);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012C3C);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012C4C);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012C84);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/sysmem", func_000046A0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/sysmem", func_00004260);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_00003EE0);

INCLUDE_ASM("nonmatchings/sysmem", func_00003F68);
#endif

s32 func_00004350(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemMemoryBlock *blk;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    blk->size = 0;
    blk->addr = NULL;
    blk->part = NULL;
    return uid->uid;
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00004398);
#endif

#if FW_VERSION >= 280
s32 func_00004788(SceSysmemUidCB *arg0, SceSysmemUidCB *arg1, s32 arg2, s32 arg3) {
    sceKernelCallUIDObjCommonFunction(arg0, arg1, 0x87089863, arg3);
    return arg0->uid;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000421C);
#endif

#if FW_VERSION < 150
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
#endif

s32 func_000044C0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 left = __builtin_va_arg(ap, s32);
    s32 right = __builtin_va_arg(ap, s32);
    s32 ret = sceKernelResizeMemoryBlock(uid->uid, left, right);
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

#if FW_VERSION < 270
s32 func_00004500(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 ret = sceKernelSizeLockMemoryBlock(uid->uid);
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}
#else
INCLUDE_ASM("nonmatchings/sysmem", func_00004500);
#endif

s32 func_00004538(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    u32 addr = __builtin_va_arg(ap, u32);
    SceUID *partId = __builtin_va_arg(ap, SceUID *);
    SceUID *blockId = __builtin_va_arg(ap, SceUID *);
    _QueryMemoryInfo(addr, partId, blockId);
    return uid->uid;
}

s32 func_00004574(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 ret = sceKernelQueryMemoryBlockInfo(uid->uid, __builtin_va_arg(ap, void *));
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

#if FW_VERSION >= 150 && FW_VERSION < 201
/* func_00001CC0 (1.00), inlined from 1.50 on */
static inline u32 blockHeadAddr(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    if (sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid) != 0) {
        return 0;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    return (u32)blk->addr;
}

s32 func_00004434(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    void **out;
    u32 addr;
    s32 ret;
    out = __builtin_va_arg(ap, void **);
    addr = blockHeadAddr(uid->uid);
    ret = uid->uid;
    *out = (void *)addr;
    return ret;
}

/* func_00001D60 / func_00001DC8 (1.00), inlined from 1.50 on */
static inline SceUID addrToBlockId(u32 addr) {
    SceSysmemUidCB *cur;
    for (cur = UID_LINK_TO_CB(g_MemBlockType->link.next); cur != g_MemBlockType; cur = UID_LINK_TO_CB(cur->link.next)) {
        SceSysmemMemoryBlock *blk = UID_CB_TO_DATA(cur, g_MemBlockType, SceSysmemMemoryBlock);
        if (addr >= (u32)blk->addr && addr < (u32)blk->addr + blk->size) {
            return cur->uid;
        }
    }
    return -1;
}

static inline SceUID addrToPartId(u32 addr) {
    SceSysmemMemoryPartition *part = AddrToCB(addr);
    SceSysmemUidCB *cur;
    for (cur = UID_LINK_TO_CB(g_PartType->link.next); cur != g_PartType; cur = UID_LINK_TO_CB(cur->link.next)) {
        if (UID_CB_TO_DATA(cur, g_PartType, SceSysmemMemoryPartition) == part) {
            return cur->uid;
        }
    }
    return -1;
}

void _QueryMemoryInfo(u32 addr, SceUID *partId, SceUID *blockId) {
    *partId = addrToPartId(addr);
    *blockId = addrToBlockId(addr);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_00004554);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysmem", func_00004588);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_000046D4);
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_000045B0);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_00004824);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", _QueryMemoryInfo);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_00004A54);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/sysmem", func_000055E8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", func_000055F8);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", func_0000584C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/sysmem", func_00004704);

INCLUDE_ASM("nonmatchings/sysmem", func_00004854);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/sysmem", func_000049E0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem", func_0000405C);

INCLUDE_ASM("nonmatchings/sysmem", func_000041A8);
#endif

#if FW_VERSION >= 102
s32 func_00004A38(SceSysmemLowheap *lowh) {
    if (lowh == NULL || lowh->addr != (u32)lowh - 1) {
        return 0;
    }
    return lowh->busyBlocks == 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000048E0(SceSysmemObj *arg0) {
    return ((((u32) (arg0->unk4 - 0x10) >> 3) - arg0->unk8) * 8) - 8;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemset);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000E8C0);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000E8E0);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000E8F0);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemset32);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemmove);

void *func_0000541C(void *dst, s32 c, u32 n) {
    u8 *p;

    if (dst != NULL) {
        u8 v = c;

        for (p = dst; n != 0; n--)
            *p++ = v;
    }
    return dst;
}

u32 *func_00005448(u32 *dst, u32 val, u32 n) {
    u32 *p;

    if (dst != NULL) {
        for (p = dst; n != 0; n--)
            *p++ = val;
    }
    return dst;
}

void *func_00005470(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

void func_000054E4(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = *var_a1;
    if (var_v0 != 0) {
        do {
            *var_a0 = var_v0;
            var_a1 += 1;
            var_v0 = *var_a1;
            var_a0 += 1;
        } while (var_v0 != 0);
    }
    *var_a0 = 0;
}

void wmemclear(void *dst, u32 size) {
    s32 *p = dst;
    u32 n = size >> 2;
    while (n != 0) {
        n--;
        *p++ = 0;
    }
}

void uidStrncpy(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 var_a4;
    u8 *var_a0;
    u8 *var_a1;
    u8 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a3 = *var_a1;
    var_a4 = 0;
    if ((var_a3 != 0) & (arg2 != 0)) {
        do {
            *var_a0 = var_a3;
            var_a1 += 1;
            var_a4 += 1;
            var_a3 = *var_a1;
            var_a0 += 1;
        } while ((var_a3 != 0) & (var_a4 < arg2));
    }
}

int func_00005574(const char *s) {
    int len = 0;

    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

s32 uidStrnlen(const char *s, s32 max) {
    u32 n = 0;
    if (s == NULL) {
        return 0;
    }
    for (; *s++ != '\0' && n < max; n++) {
    }
    return n;
}

void *func_000055F0(const void *s, s32 c, u32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelFillBlock64);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_000056CC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysmem", func_00005710);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceKernelMemoryExtendSize(void) {
    *(s32 *)0xBC100040 = (*(s32 *)0xBC100040 & ~3) | 2;
}

INCLUDE_ASM("nonmatchings/sysmem", func_000058A8);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000E95C);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000E96C);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetDdrMemoryProtection);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000435C(SceSysmemObj *arg0) {
    return ((((u32) (arg0->unk4 - 0x10) >> 3) - arg0->unk8) * 8) - 8;
}

void func_0000437C(void) {
    *(volatile u32 *)0xBC000030 = 0;
    *(volatile u32 *)0xBC000034 = 0;
    *(volatile u32 *)0xBC000038 = 0x400;
    *(volatile u32 *)0xBC00003C = 0x4000000;
    *(volatile u32 *)0xBC000040 = 0;
    *(volatile u32 *)0xBC000044 &= ~0x60;
}

void func_000043DC(void) {
    *(volatile u32 *)0xBC000030 = 0x300;
    *(volatile u32 *)0xBC000034 = 0xF00;
    *(volatile u32 *)0xBC000038 = 0;
    *(volatile u32 *)0xBC000040 = 0;
    *(volatile u32 *)0xBC000044 &= ~0x1F;
    *(volatile u32 *)0xBC000010 = ~0xC;
    *(volatile u32 *)0xBC000014 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC000018 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC00001C = 0xFFFFFFFF;
    *(volatile u32 *)0xBC000020 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC000024 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC000028 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC00002C = 0xFFFFFFFF;
}

void func_00004498(void) {
    u32 cpuId;

    if (sceKernelDipsw(10) == 1)
        *(volatile u32 *)0xBC100040 = (*(volatile u32 *)0xBC100040 & ~3) | 2;
    else
        *(volatile u32 *)0xBC100040 = (*(volatile u32 *)0xBC100040 & ~3) | 1;
    *(volatile u32 *)0xBC000000 = 0xCCCCCCCC;
    *(volatile u32 *)0xBC000004 = 0xCCCCCCCC;
    *(volatile u32 *)0xBC000008 = 0xFFFFFFFF;
    *(volatile u32 *)0xBC00000C = 0xFFFFFFFF;
    __asm__ __volatile__("mfc0 %0, $22" : "=r"(cpuId));
    if (cpuId == 0)
        func_0000437C();
    else
        func_000043DC();
}

s32 PartitionProtectInit(SceSysmemMemoryPartition *part) {
    s32 i;
    u32 start;
    s32 count;
    protectionAssert(part != NULL, "protection.c", "PartitionProtectInit", 163);
    protectionAssert((part->addr & 0x3FFFF) == 0, "protection.c", "PartitionProtectInit", 164);
    start = part->addr >> 18;
    count = part->size >> 18;
    for (i = 0; i < count; i++) {
        s32 idx = start + i;
        if (idx / 8 < 4) {
            ((volatile u32 *)0xBC000000)[idx / 8] |= (part->attr & 0xF) << (idx * 4);
        } else if ((part->attr & 0xF) != 0xF) {
            protectionAssert(0, "protection.c", "PartitionProtectInit", 176);
            return 0x80020001;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_000046D0);
#endif

#if FW_VERSION >= 201
s32 func_00004A60(struct Unk_func_00004A60_0 *arg0) {
    return ((((u32) (arg0->unk4 - 0x10) >> 3) - arg0->unk8) * 8) - 8;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/sysmem", func_00005B74);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/sysmem", func_00005608);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemset);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemset32);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemmove);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemmoveWithFill);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysmem", func_00005368);

INCLUDE_ASM("nonmatchings/sysmem", func_00005394);

INCLUDE_ASM("nonmatchings/sysmem", func_000053BC);

void func_00005430(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = *var_a1;
    if (var_v0 != 0) {
        do {
            *var_a0 = var_v0;
            var_a1 += 1;
            var_v0 = *var_a1;
            var_a0 += 1;
        } while (var_v0 != 0);
    }
    *var_a0 = 0;
}

void wmemclear(void *dst, u32 size) {
    s32 *p = dst;
    u32 n = size >> 2;
    while (n != 0) {
        n--;
        *p++ = 0;
    }
}

INCLUDE_ASM("nonmatchings/sysmem", func_0000547C);

INCLUDE_ASM("nonmatchings/sysmem", func_000054C8);

s32 func_000054FC(const char *s, s32 max) {
    u32 n = 0;
    if (s == NULL) {
        return 0;
    }
    for (; *s++ != '\0' && n < max; n++) {
    }
    return n;
}

INCLUDE_ASM("nonmatchings/sysmem", func_00005544);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelFillBlock64);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelCopyGameInfo);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_00005FAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_00005724);
#endif

#if FW_VERSION >= 350
void func_00005850(void) {
    D_0000F8C4.unk0 = 0x74;
    M2C_VFIELD(&D_0000F8C4, s32, 0x70) = -1;
    D_0000F8C4.unk4 = 0;
    D_0000F8C4.unk8 = 0;
    D_0000F8C4.unk18 = 0;
    D_0000F8C4.unk40 = 0;
    D_0000F8C4.unk44 = 0;
    D_0000F8C4.unk54 = 0;
    M2C_VFIELD(&D_0000F8C4, s8, 0x58) = 0;
    D_0000F8C4.unk60 = 0;
    D_0000F8C4.unk64 = 0;
    M2C_VFIELD(&D_0000F8C4, s32, 0x68) = 0;
    M2C_VFIELD(&D_0000F8C4, s32, 0x6C) = 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
void func_00005850(void) {
    D_0000F8C4.unk0 = 0x70;
    M2C_VFIELD(&D_0000F8C4, s32, 0x6C) = -1;
    D_0000F8C4.unk4 = 0;
    D_0000F8C4.unk8 = 0;
    D_0000F8C4.unk18 = 0;
    D_0000F8C4.unk40 = 0;
    D_0000F8C4.unk44 = 0;
    D_0000F8C4.unk54 = 0;
    M2C_VFIELD(&D_0000F8C4, s8, 0x58) = 0;
    D_0000F8C4.unk60 = 0;
    D_0000F8C4.unk64 = 0;
    M2C_VFIELD(&D_0000F8C4, s32, 0x68) = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
void func_00005850(void) {
    D_0000F8C4.unk0 = 0x68;
    D_0000F8C4.unk64 = -1;
    D_0000F8C4.unk4 = 0;
    D_0000F8C4.unk8 = 0;
    D_0000F8C4.unk18 = 0;
    D_0000F8C4.unk40 = 0;
    D_0000F8C4.unk44 = 0;
    D_0000F8C4.unk54 = 0;
    D_0000F8C4.unk58 = 0;
    D_0000F8C4.unk5C = 0;
    D_0000F8C4.unk60 = 0;
}
#endif

#if FW_VERSION >= 250
s32 sceKernelSetUmdData(u8 *arg0) {
    SceSysmemObj *temp_a0;

    strncpy(&D_00010250, arg0, 0xAU);
    temp_a0 = (SceSysmemObj *)(&D_00010250 - 8);
    temp_a0->unk12 = 0;
    temp_a0->unk4 = (s32) (temp_a0->unk4 | 1);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetUmdData);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
s32 func_000058DC(u8 *arg0) {
    SceSysmemObj *temp_a0;

    strncpy(&D_00010260, arg0, 0xAU);
    temp_a0 = (SceSysmemObj *)(&D_00010260 - 0x18);
    temp_a0->unk22 = 0;
    temp_a0->unk4 = (s32) (temp_a0->unk4 | 2);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_000058DC(u8 *arg0) {
    SceSysmemObj *temp_a0;

    func_0000C88C(&D_0000F8DC, arg0, 0xAU);
    temp_a0 = (SceSysmemObj *)(&D_0000F8DC - 0x18);
    temp_a0->unk22 = 0;
    temp_a0->unk4 = (s32) (temp_a0->unk4 | 2);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetQTGP2);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetQTGP2);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetQTGP3);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetQTGP3);

s32 sceKernelGetAllowReplaceUmd(s32 *arg0) {
    s32 var_a1;

    var_a1 = 0x80020001;
    if (D_0000F8C4.unk4 & 0x10) {
        var_a1 = 0;
        *arg0 = D_0000F8C4.unk40;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetAllowReplaceUmd);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetParamSfo);
#endif

#if FW_VERSION == 260
s32 sceKernelSetParamSfo(u8 *arg0, s32 arg1) {
    SceSysmemObj *temp_a0;

    strncpy(&D_0001028C, arg0, 0xDU);
    temp_a0 = (SceSysmemObj *)(&D_0001028C - 0x44);
    temp_a0->unk54 = arg1;
    temp_a0->unk4 = (s32) (temp_a0->unk4 | 0x100);
    temp_a0->unk51 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", SysMemForKernel_2269BFA2);
#endif

#if FW_VERSION >= 201
M2C_UNK *sceKernelGetGameInfo(void) {
    return &D_0000F8C4;
}
#endif

#if FW_VERSION >= 350
s32 sceKernelGetCompiledSdkVersion(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x1000) {
        var_a0 = D_0000F8C4.unk64;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
s32 sceKernelGetCompiledSdkVersion(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x1000) {
        var_a0 = D_0000F8C4.unk60;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_00012D3C);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012D54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 sceKernelGetCompiledSdkVersion(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x1000) {
        var_a0 = D_0000F8C4.unk58;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetCompiledSdkVersion);
#endif

#if FW_VERSION >= 350
s32 sceKernelGetCompilerVersion(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x2000) {
        var_a0 = ((SceSysmemBootInfo *)&D_0000F8C4)->unk68;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
s32 sceKernelGetCompilerVersion(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x2000) {
        var_a0 = D_0000F8C4.unk64;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 sceKernelGetCompilerVersion(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x2000) {
        var_a0 = D_0000F8C4.unk5C;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetCompilerVersion);
#endif

#if FW_VERSION >= 350
s32 sceKernelGetDNAS(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x10000) {
        var_a0 = ((SceSysmemBootInfo *)&D_0000F8C4)->unk6C;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
s32 sceKernelGetDNAS(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x10000) {
        var_a0 = ((SceSysmemBootInfo *)&D_0000F8C4)->unk68;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 sceKernelGetDNAS(void) {
    s32 var_a0;

    var_a0 = 0;
    if (D_0000F8C4.unk4 & 0x10000) {
        var_a0 = D_0000F8C4.unk60;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetDNAS);
#endif

#if FW_VERSION >= 350
s32 sceKernelGetFilenameBlock(void) {
    s32 var_a0;

    var_a0 = -1;
    if (D_0000F8C4.unk4 & 0x100000) {
        var_a0 = ((SceSysmemBootInfo *)&D_0000F8C4)->unk70;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
s32 sceKernelGetFilenameBlock(void) {
    s32 var_a0;

    var_a0 = -1;
    if (D_0000F8C4.unk4 & 0x100000) {
        var_a0 = ((SceSysmemBootInfo *)&D_0000F8C4)->unk6C;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 sceKernelGetFilenameBlock(void) {
    s32 var_a0;

    var_a0 = -1;
    if (D_0000F8C4.unk4 & 0x100000) {
        var_a0 = D_0000F8C4.unk64;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetFilenameBlock);
#endif

#if FW_VERSION >= 280
s32 sceKernelGetInitialRandomValue(void) {
    return D_00014264;
}

u32 sceKernelGetModel(void) {
    return (u32) D_00014268;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
s32 sceKernelGetInitialRandomValue(void) {
    return D_00010AF0;
}
#endif

#if FW_VERSION >= 250
s32 sceKernelSetRebootKernel(s32 arg0) {
    D_00010244 = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelRebootKernel);
#endif

#if FW_VERSION >= 300
s32 sceKernelRegisterGetIdFunc(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80020001;
    if (D_00013258 == 0) {
        D_00013258 = (s32) arg0;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetId);
#endif

#if FW_VERSION >= 250
s32 sceKernelApiEvaluationInit(void) {
    return 0;
}

s32 sceKernelRegisterApiEvaluation(void) {
    return 0x80020001;
}

s32 sceKernelApiEvaliationAddData(void) {
    return 0;
}

s32 sceKernelApiEvaluationReport(void) {
    return 0;
}

s32 sceKernelSetGcovFunction(void) {
    return 0;
}

s32 sceKernelCallGcovFunction(void) {
    return 0;
}

s32 sceKernelSetGprofFunction(void) {
    return 0;
}

s32 sceKernelCallGprofFunction(void) {
    return 0;
}
#endif

#if FW_VERSION >= 330
s32 sceKernelCheckDebugHandler(void) {
    SceSysmemMemoryPartition *temp_v0;

    temp_v0 = MpidToCB(3);
    return func_0000E3C4(temp_v0->addr, temp_v0->size);
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", func_000067E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_00005C64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void sceKernelMemoryExtendSize(void) {
    *(s32 *)0xBC100040 = (*(s32 *)0xBC100040 & ~3) | 2;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemoryExtendSize);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void sceKernelMemoryShrinkSize(void) {
    *(s32 *)0xBC100040 = (*(s32 *)0xBC100040 & ~3) | 1;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemoryShrinkSize);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelMemoryOpenSize);

void sceKernelMemoryCloseSize(s32 arg0) {
    *(s32 *)0xBC100040 = (*(s32 *)0xBC100040 & ~3) | (arg0 & 3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/sysmem", func_00005D94);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetDdrMemoryProtection);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysmem", D_00011EAC);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011ED4);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011EF8);

INCLUDE_RODATA("nonmatchings/sysmem", D_00011F44);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00005FD4);
#endif

#if FW_VERSION >= 102
void *AllocSceUIDtypeCB(void) {
    void *buf = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemUidCB), 0);
    if (buf != NULL) {
        wmemclear(buf, sizeof(SceSysmemUidCB));
    }
    return buf;
}

s32 FreeSceUIDtypeCB(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}

SceSysmemUidCB *AllocSceUIDobjectCB(s32 size) {
    SceSysmemUidCB *uid = _AllocHeapMemory(&EHeap4UID, size, 0);
    if (uid != NULL) {
        wmemclear(uid, size);
    }
    return uid;
}

s32 FreeSceUIDobjectCB(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
char *AllocSceUIDnamestr(const char *str1, const char *str2) {
    u32 len1 = uidStrnlen(str1, 31);
    u32 len2 = uidStrnlen(str2, 31);
    char *buf;
    if (len1 + len2 >= 32) {
        return NULL;
    }
    buf = _AllocHeapMemory(&EHeap4UID, len1 + len2 + 1, 0);
    if (buf != NULL) {
        uidStrncpy(buf, str1, len1);
        uidStrncpy(buf + len1, str2, len2);
        buf[len1 + len2] = '\0';
    }
    return buf;
}
#endif

#if FW_VERSION == 201
char *AllocSceUIDnamestr(const char *str1, const char *str2) {
    u32 len1 = func_000054FC(str1, 31);
    u32 len2 = func_000054FC(str2, 31);
    char *buf;
    if (len1 + len2 >= 32) {
        return NULL;
    }
    buf = _AllocHeapMemory(&EHeap4UID, len1 + len2 + 1, 0);
    if (buf != NULL) {
        func_0000547C(buf, str1, len1);
        func_0000547C(buf + len1, str2, len2);
        buf[len1 + len2] = '\0';
    }
    return buf;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
char *AllocSceUIDnamestr(const char *str1, const char *str2) {
    u32 len1 = strnlen(str1, 31);
    u32 len2 = strnlen(str2, 31);
    char *buf;
    if (len1 + len2 >= 32) {
        return NULL;
    }
    buf = _AllocHeapMemory(&EHeap4UID, len1 + len2 + 1, 0);
    if (buf != NULL) {
        strncpy(buf, str1, len1);
        strncpy(buf + len1, str2, len2);
        buf[len1 + len2] = '\0';
    }
    return buf;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysmem", AllocSceUIDnamestr);
#endif

#if FW_VERSION >= 102
s32 FreeSceUIDnamestr(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}

SceSysmemHoldHead *AllocSceUIDHoldHead(void) {
    SceSysmemHoldHead *head = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemHoldHead), 0);
    if (head != NULL) {
        wmemclear(head, sizeof(SceSysmemHoldHead));
    }
    return head;
}

s32 FreeSceUIDHoldHead(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}

SceSysmemHoldElement *AllocSceUIDHoldElement(void) {
    SceSysmemHoldElement *elem = _AllocHeapMemory(&EHeap4UID, sizeof(SceSysmemHoldElement), 0);
    if (elem != NULL) {
        wmemclear(elem, sizeof(SceSysmemHoldElement));
    }
    return elem;
}

s32 FreeSceUIDHoldElement(void *arg0) {
    _FreeHeapMemory(&EHeap4UID, arg0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void wmemclear(void *dst, u32 size) {
    s32 *p = dst;
    s32 n = size >> 2;
    while (n > 0) {
        n--;
        *p++ = 0;
    }
}

void uidStrncpy(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 var_a4;
    u8 *var_a0;
    u8 *var_a1;
    u8 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a3 = *var_a1;
    var_a4 = 0;
    if ((var_a3 != 0) & (arg2 != 0)) {
        do {
            *var_a0 = var_a3;
            var_a1 += 1;
            var_a4 += 1;
            var_a3 = *var_a1;
            var_a0 += 1;
        } while ((var_a3 != 0) & (var_a4 < arg2));
    }
}

s32 uidStrnlen(const char *s, s32 max) {
    s32 n;
    for (n = 0; *s++ != '\0' && n < max; n++) {
    }
    return n;
}
#endif

#if FW_VERSION >= 102
s32 sceKernelCallUIDFunction(SceUID id, s32 funcId, ...) {
    __builtin_va_list ap;
    SceSysmemUidFunc func;
    SceSysmemUidCB *parentUidWithFunc;
    s32 oldIntr;
    s32 ret;
    SceSysmemUidCB *uid;

    __builtin_va_start(ap, funcId);
    oldIntr = suspendIntr();
    uid = UIDCB(id);
    if (id < 0 || uid->uid != id) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    func = NULL;
    sceKernelLookupUIDFunction(uid->meta, funcId, &func, &parentUidWithFunc);
    if (func != NULL) {
        ret = func(uid, parentUidWithFunc, funcId, ap);
    } else {
        ret = sceKernelCallUIDObjFunction(uid, 0xB9970352, funcId);
    }
    resumeIntr(oldIntr);
    return ret;
}

s32 sceKernelCallUIDObjFunction(SceSysmemUidCB *uid, s32 funcId, ...) {
    __builtin_va_list ap;
    SceSysmemUidFunc func;
    SceSysmemUidCB *parentUidWithFunc;
    s32 oldIntr;
    s32 ret;

    __builtin_va_start(ap, funcId);
    oldIntr = suspendIntr();
    func = NULL;
    sceKernelLookupUIDFunction(uid->meta, funcId, &func, &parentUidWithFunc);
    if (func != NULL) {
        ret = func(uid, parentUidWithFunc, funcId, ap);
    } else {
        ret = sceKernelCallUIDObjFunction(uid, 0xB9970352, funcId);
    }
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 201
s32 sceKernelLookupUIDFunction(SceSysmemUidCB *uid, s32 id, SceSysmemUidFunc *func, SceSysmemUidCB **parentUidWithFunc) {
    s32 oldIntr = suspendIntr();
    *func = NULL;
    while (uid != NULL) {
        if (uid->funcTable != NULL) {
            SceSysmemUidLookupFunc *cur = uid->funcTable;
            while (cur->func != NULL) {
                if (cur->id == id) {
                    *parentUidWithFunc = uid;
                    *func = cur->func;
                    resumeIntr(oldIntr);
                    return 0;
                }
                cur++;
            }
        }
        uid = uid->PARENT1;
    }
    resumeIntr(oldIntr);
    return 0x800200CE;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
s32 sceKernelCallUIDObjCommonFunction(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemUidFunc func;
    s32 oldIntr;
    s32 ret;

    oldIntr = suspendIntr();
    sceKernelLookupUIDFunction(uidWithFunc->PARENT1, funcId, &func, &uidWithFunc);
    if (func != NULL) {
        ret = func(uid, uidWithFunc, funcId, ap);
    } else {
        ret = sceKernelCallUIDObjFunction(uid, 0xB9970352, funcId);
    }
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/sysmem", D_0000F718);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000F770);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceKernelLookupUIDFunction(SceSysmemUidCB *uid, s32 id, SceSysmemUidFunc *func, SceSysmemUidCB **parentUidWithFunc) {
    s32 oldIntr = suspendIntr();
    *func = NULL;
    while (uid != NULL) {
        if (uid->funcTable != NULL) {
            SceSysmemUidLookupFunc *cur = uid->funcTable;
            while (cur->func != NULL) {
                if (cur->id == id) {
                    *parentUidWithFunc = uid;
                    *func = cur->func;
                    resumeIntr(oldIntr);
                    return 0;
                }
                cur++;
            }
        }
        uid = uid->PARENT1;
    }
    resumeIntr(oldIntr);
    return 0x800200CE;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelCallUIDObjCommonFunction(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemUidFunc func;
    s32 oldIntr;
    s32 ret;

    oldIntr = suspendIntr();
    sceKernelLookupUIDFunction(uidWithFunc->PARENT1, funcId, &func, &uidWithFunc);
    if (func != NULL) {
        ret = func(uid, uidWithFunc, funcId, ap);
    } else {
        ret = sceKernelCallUIDObjFunction(uid, 0xB9970352, funcId);
    }
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem", InitUidRoot);

INCLUDE_ASM("nonmatchings/sysmem", _sceKernelCreateUIDtypeInherit_sub);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/sysmem", D_0000EABC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelCreateUIDtypeInherit(const char *parentName, const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *parent;
    SceSysmemUidCB *uidType;
    SceSysmemUidCB *metaUidType;
    char *namePtr;
    char *metaName;
    s32 ret;
    if (parentName == NULL || name == NULL) {
        resumeIntr(oldIntr);
        return 0x80020001;
    }
    if (search_UidType_By_Name(name) != NULL) {
        resumeIntr(oldIntr);
        return 0x800200C8;
    }
    parent = search_UidType_By_Name(parentName);
    if (parent == NULL) {
        resumeIntr(oldIntr);
        return 0x800200C9;
    }
    uidType = AllocSceUIDtypeCB();
    metaUidType = AllocSceUIDtypeCB();
    namePtr = AllocSceUIDnamestr(name, D_0000EABC);
    metaName = AllocSceUIDnamestr("Meta", name);
    if (namePtr == NULL || metaName == NULL || uidType == NULL || metaUidType == NULL) {
        if (uidType != NULL) {
            FreeSceUIDtypeCB(uidType);
        }
        if (metaUidType != NULL) {
            FreeSceUIDtypeCB(metaUidType);
        }
        if (namePtr != NULL) {
            FreeSceUIDnamestr(namePtr);
        }
        if (metaName != NULL) {
            FreeSceUIDnamestr(metaName);
        }
        resumeIntr(oldIntr);
        return 0x80020190;
    }
    ret = _sceKernelCreateUIDtypeInherit_sub(parent, uidType, metaUidType, namePtr, metaName, size, funcTable, metaFuncTable, uidTypeOut);
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/sysmem", sceKernelCreateUIDtypeInherit);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelCreateUID);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceUID sceKernelSearchUIDbyName(const char *name, SceUID typeId) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *type;
    s32 oldIntr;

    if (name == NULL)
        return 0x80020001;
    oldIntr = suspendIntr();
    if (typeId != 0) {
        type = UIDCB(typeId);
        if (typeId <= 0 || type->uid != typeId) {
            resumeIntr(oldIntr);
            return 0x800200CB;
        }
        if (type->meta->meta != g_uidTypeList.metaRoot || type->meta == g_uidTypeList.root) {
            s32 ret;

            resumeIntr(oldIntr);
            ret = 0x800200C9; /* permuter: via a variable, so the error block stays inline */
            return ret;
        }
        uid = search_UIDObj_By_Name_With_Type(name, type);
    } else {
        type = g_uidTypeList.root;
        do {
            uid = search_UIDObj_By_Name_With_Type(name, type);
            if (uid != NULL)
                break;
            type = type->next.next;
        } while (type != g_uidTypeList.root);
    }
    resumeIntr(oldIntr);
    if (uid == NULL)
        return 0x800200CD;
    return uid->uid;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSearchUIDbyName);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* func_00005DBC (1.00), inlined from 1.50 on */
static inline s32 nameEq(const char *s1, const char *s2) {
    if (s1 == s2) {
        return 1;
    }
    if (s1 == NULL || s2 == NULL) {
        return 0;
    }
    while (*s1 == *s2++) {
        if (*s1++ == '\0') {
            return 1;
        }
    }
    return 0;
}

SceSysmemUidCB *search_UidType_By_Name(const char *name) {
    SceSysmemUidCB *cur = g_uidTypeList.root;
    do {
        if (nameEq(name, cur->name)) {
            return cur;
        }
        cur = cur->next.next;
    } while (cur != g_uidTypeList.root);
    return NULL;
}

SceSysmemUidCB *search_UIDObj_By_Name_With_Type(const char *name, SceSysmemUidCB *type) {
    SceSysmemUidCB *obj = UID_LINK_TO_CB(type->link.next);
    SceSysmemUidCB *cur = type;
    while (obj != cur) {
        if (nameEq(name, obj->name)) {
            return obj;
        }
        cur = UID_LINK_TO_CB(cur->link.next);
    }
    return NULL;
}

INCLUDE_ASM("nonmatchings/sysmem", func_00006C10);

INCLUDE_ASM("nonmatchings/sysmem", func_00006D84);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00006CCC);

INCLUDE_ASM("nonmatchings/sysmem", func_00006D4C);

INCLUDE_ASM("nonmatchings/sysmem", func_00006DCC);

INCLUDE_ASM("nonmatchings/sysmem", func_00006F40);
#endif

#if FW_VERSION >= 102
s32 sceKernelCreateUIDtype(const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut) {
    return sceKernelCreateUIDtypeInherit("Basic", name, size, funcTable, metaFuncTable, uidTypeOut);
}

s32 sceKernelDeleteUIDtype(SceSysmemUidCB *uidType) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *cur;
    if (uidType->link.next == &uidType->link && uidType->meta->next.numChild == 0) {
        cur = g_uidTypeList.root;
        while (cur->next.next != uidType) {
            cur = cur->next.next;
        }
        cur->next.next = uidType->next.next;
        FreeSceUIDnamestr(uidType->name);
        FreeSceUIDnamestr(uidType->meta->name);
        FreeSceUIDtypeCB(uidType->meta);
        FreeSceUIDtypeCB(uidType);
        resumeIntr(oldIntr);
        return 0;
    }
    resumeIntr(oldIntr);
    return 0x800200CA;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
s32 sceKernelGetUIDname(SceUID id, s32 len, char *out) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid = UIDCB(id);
    char *name;
    if (id <= 0 || uid->uid != id) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    name = uid->name;
    while (len > 1 && *name != '\0') {
        len--;
        *out++ = *name++;
    }
    *out = '\0';
    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetUIDname);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
s32 sceKernelRenameUID(SceUID id, const char *name) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid = UIDCB(id);
    char *newName;
    if (id <= 0 || uid->uid != id) {
        return 0x800200CB;
    }
    FreeSceUIDnamestr(uid->name);
    newName = AllocSceUIDnamestr(name, D_0000EABC);
    if (newName == NULL) {
        resumeIntr(oldIntr);
        return 0x80020190;
    }
    uid->name = newName;
    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelRenameUID);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
s32 sceKernelGetUIDtype(SceUID id) {
    SceSysmemUidCB *uid = UIDCB(id);
    if (id <= 0 || uid->uid != id) {
        return 0x800200CB;
    }
    return uid->meta->uid;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetUIDtype);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000710C(SceSysmemUidCB *type, SceSysmemUidCB *uid, char *name, s32 attr) {
    linkAddTail(&type->link, &uid->link);
    uid->name = name;
    uid->uid = (((u32)(uid) << 5) | ((g_uidTypeList.count & 0x3F) << 1) | 1);
    uid->attr = attr;
    g_uidTypeList.count++;
    uid->childSize = type->childSize;
    uid->meta = type;
    uid->size = type->size;
    sceKernelCallUIDObjFunction(uid, 0xD310D2D9);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/sysmem", func_0000710C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 _sceKernelCreateUID_sub(SceSysmemUidCB *type, SceSysmemUidCB *uid, char *name, s32 attr) {
    linkAddTail(&type->link, &uid->link);
    uid->name = name;
    uid->uid = (((u32)(uid) << 5) | ((g_uidTypeList.count & 0x3F) << 1) | 1);
    uid->attr = attr;
    g_uidTypeList.count++;
    uid->childSize = type->childSize;
    uid->meta = type;
    uid->size = type->size;
    sceKernelCallUIDObjFunction(uid, 0xD310D2D9);
    return 0;
}

s32 sceKernelCreateUID(SceSysmemUidCB *type, const char *name, s32 attr, SceSysmemUidCB **outUid) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid;
    char *nameBuf;
    s32 ret;
    if (type == NULL || name == NULL) {
        resumeIntr(oldIntr);
        return 0x80020001;
    }
    *outUid = NULL;
    uid = AllocSceUIDobjectCB(type->childSize * 4);
    if (uid == NULL) {
        resumeIntr(oldIntr);
        return 0x80020190;
    }
    nameBuf = AllocSceUIDnamestr(name, D_0000EABC);
    if (nameBuf == NULL) {
        FreeSceUIDobjectCB(uid);
        resumeIntr(oldIntr);
        return 0x80020190;
    }
    *outUid = uid;
    ret = _sceKernelCreateUID_sub(type, uid, nameBuf, attr);
    resumeIntr(oldIntr);
    return ret;
}
#endif

#if FW_VERSION >= 102
s32 sceKernelDeleteUID(SceUID id) {
    return sceKernelCallUIDFunction(id, 0x87089863);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SceUID sceKernelSearchUIDbyName(const char *name, SceUID typeId) {
    SceSysmemUidCB *uid;
    SceSysmemUidCB *type;
    s32 oldIntr;

    if (name == NULL)
        return 0x80020001;
    oldIntr = suspendIntr();
    if (typeId != 0) {
        type = UIDCB(typeId);
        if (typeId <= 0 || type->uid != typeId) {
            resumeIntr(oldIntr);
            return 0x800200CB;
        }
        if (type->meta->meta != g_uidTypeList.metaRoot || type->meta == g_uidTypeList.root) {
            s32 ret;

            resumeIntr(oldIntr);
            ret = 0x800200C9; /* permuter: via a variable, so the error block stays inline */
            return ret;
        }
        uid = search_UIDObj_By_Name_With_Type(name, type);
    } else {
        type = g_uidTypeList.root;
        do {
            uid = search_UIDObj_By_Name_With_Type(name, type);
            if (uid != NULL)
                break;
            type = type->next.next;
        } while (type != g_uidTypeList.root);
    }
    resumeIntr(oldIntr);
    if (uid == NULL)
        return 0x800200CD;
    return uid->uid;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
s32 sceKernelGetUIDcontrolBlock(SceUID id, SceSysmemUidCB **uidOut) {
    SceSysmemUidCB *uid;
    if (id == 0 || (id & 0x80000001) != 1) {
        return 0x800200CB;
    }
    uid = UIDCB(id);
    if (id <= 0 || uid->uid != id) {
        return 0x800200CB;
    }
    *uidOut = uid;
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetUIDcontrolBlock);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 270
s32 suspendIntr(void);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
s32 sceKernelGetUIDcontrolBlockWithType(SceUID id, SceSysmemUidCB *type, SceSysmemUidCB **outUid) {
    s32 oldIntr = suspendIntr();
    SceSysmemUidCB *uid;
    if (id == 0 || (id & 0x80000001) != 1) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    uid = UIDCB(id);
    if (id <= 0 || uid->uid != id) {
        resumeIntr(oldIntr);
        return 0x800200CB;
    }
    if (uid->meta != type) {
        resumeIntr(oldIntr);
        return 0x800200CC;
    }
    *outUid = uid;
    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetUIDcontrolBlockWithType);
#endif

#if FW_VERSION >= 102
s32 sceKernelIsKindOf(SceSysmemUidCB *uid, SceSysmemUidCB *type) {
    SceSysmemUidCB *cur = uid->meta;
    while (cur != NULL && cur != type) {
        cur = cur->PARENT1;
    }
    return cur == type;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/sysmem", sceKernelPrintUidListAll);

SceSysmemUidList *sceKernelGetUidmanCB(void) {
    return &g_uidTypeList;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00005DBC(const char *s1, const char *s2) {
    if (s1 == s2) {
        return 1;
    }
    if (s1 == NULL || s2 == NULL) {
        return 0;
    }
    while (*s1 == *s2++) {
        if (*s1++ == '\0') {
            return 1;
        }
    }
    return 0;
}

SceSysmemUidCB *search_UidType_By_Name(const char *name) {
    SceSysmemUidCB *cur = g_uidTypeList.root;
    do {
        if (func_00005DBC(name, cur->name)) {
            return cur;
        }
        cur = cur->next.next;
    } while (cur != g_uidTypeList.root);
    return NULL;
}

SceSysmemUidCB *search_UIDObj_By_Name_With_Type(const char *name, SceSysmemUidCB *type) {
    SceSysmemUidCB *obj = UID_LINK_TO_CB(type->link.next);
    SceSysmemUidCB *cur = type;
    while (obj != cur) {
        if (func_00005DBC(name, obj->name)) {
            return obj;
        }
        cur = UID_LINK_TO_CB(cur->link.next);
    }
    return NULL;
}
#endif

#if FW_VERSION >= 102
s32 obj_no_op(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    return uid->uid;
}

s32 obj_do_delete(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    uid->meta = NULL;
    uid->uid = 0;
    linkRemove(&uid->link);
    FreeSceUIDnamestr(uid->name);
    FreeSceUIDobjectCB(uid);
    return 0;
}

s32 obj_do_name(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 len = __builtin_va_arg(ap, s32);
    char *out = __builtin_va_arg(ap, char *);
    char *name = uid->name;
    while (len > 1 && *name != '\0') {
        len--;
        *out++ = *name++;
    }
    *out = '\0';
    return 0;
}

s32 obj_do_type(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    return uid->meta->uid;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
s32 obj_do_isKindOf(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceUID typeId = __builtin_va_arg(ap, SceUID);
    SceSysmemUidCB *type = UIDCB(typeId);
    SceSysmemUidCB *cur;
    if (typeId <= 0 || type->uid != typeId) {
        return 0;
    }
    cur = uid->meta;
    while (cur != NULL && cur != type) {
        cur = cur->PARENT1;
    }
    return cur == type;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", obj_do_isKindOf);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
s32 obj_do_isMemberOf(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceUID typeId = __builtin_va_arg(ap, SceUID);
    SceSysmemUidCB *type = UIDCB(typeId);
    if (typeId <= 0 || type->uid != typeId) {
        return 0;
    }
    return uid->meta == type;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", obj_do_isMemberOf);
#endif

#if FW_VERSION >= 102
s32 obj_do_doseNotRecognize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    Kprintf("WARNING: %s of %s not support 0x%x key\n", uid->name, uid->meta->name, __builtin_va_arg(ap, s32));
    return 0x800200CE;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00006080(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = *var_a1;
    if (var_v0 != 0) {
        do {
            *var_a0 = var_v0;
            var_a1 += 1;
            var_v0 = *var_a1;
            var_a0 += 1;
        } while (var_v0 != 0);
    }
    *var_a0 = 0;
}

static const char D_0000BA94[] = "Basic";
static const char D_0000BA9C[] = "MetaBasic";

void InitUidBasic(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName, SceSysmemUidCB *basic, char *basicName, SceSysmemUidCB *metaBasic, char *metaBasicName) {
    s32 oldIntr = suspendIntr();
    InitUidRoot(root, rootName, metaRoot, metaRootName);
    func_000065F8((u8 *)basicName, (u8 *)D_0000BA94);
    func_000065F8((u8 *)metaBasicName, (u8 *)D_0000BA9C);
    _sceKernelCreateUIDtypeInherit_sub(g_uidTypeList.root, basic, metaBasic, basicName, metaBasicName, 4, D_0000C2F8, NULL, &g_uidTypeList.basic);
    resumeIntr(oldIntr);
}
#endif

#if FW_VERSION >= 102
s32 sceKernelIsHold(SceSysmemUidCB *uid0, SceSysmemUidCB *uid1) {
    s32 oldIntr = suspendIntr();
    if (sceKernelIsKindOf(uid1, g_uidTypeList.basic) != 0 && sceKernelIsKindOf(uid0, g_uidTypeList.basic) != 0) {
        SceSysmemHoldHead *head0 = *UID_CB_TO_DATA(uid0, g_uidTypeList.basic, SceSysmemHoldHead *);
        SceSysmemHoldHead *head1 = *UID_CB_TO_DATA(uid1, g_uidTypeList.basic, SceSysmemHoldHead *);
        SceSysmemLink *cur;
        if (head1->count2 < head0->count1) {
            cur = head1->hold1.next;
            while (cur != &head1->hold1) {
                if (((SceSysmemHoldElement *)((u8 *)cur - 8))->uid0 == uid0) {
                    resumeIntr(oldIntr);
                    return 1;
                }
                cur = cur->next;
            }
        } else {
            cur = head0->hold0.next;
            while (cur != &head0->hold0) {
                if (((SceSysmemHoldElement *)cur)->uid1 == uid1) {
                    resumeIntr(oldIntr);
                    return 1;
                }
                cur = cur->next;
            }
        }
    }
    resumeIntr(oldIntr);
    return 0;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelHoldUID);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelReleaseUID);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00007CF4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHoldHead *head = *(SceSysmemHoldHead **)((u8 *)uid + (g_uidTypeList.basic->size << 2));

    if (head != NULL) {
        if (head->count1 > 0) {
            SceSysmemLink *cur = head->hold0.next;
            while (cur != &head->hold0) {
                SceSysmemLink *next = cur->next;
                linkRemove(&((SceSysmemHoldElement *)cur)->hold1);
                linkRemove(cur);
                FreeSceUIDHoldElement((SceSysmemHoldElement *)cur);
                cur = next;
            }
        }
        if (head->count2 > 0) {
            SceSysmemLink *cur = head->hold1.next;
            while (cur != &head->hold1) {
                SceSysmemHoldElement *elem = (SceSysmemHoldElement *)(cur - 1);
                SceSysmemLink *next = cur->next;
                linkRemove(&elem->hold1);
                linkRemove(&elem->hold0);
                FreeSceUIDHoldElement(elem);
                cur = next;
            }
        }
        FreeSceUIDHoldHead(head);
    }
    return sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00007CF4);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/sysmem", D_0000F86C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static const char D_0000BA94[] = "Basic";
static const char D_0000BA9C[] = "MetaBasic";

void func_00007C98(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName, SceSysmemUidCB *basic, char *basicName, SceSysmemUidCB *metaBasic, char *metaBasicName) {
    s32 oldIntr = suspendIntr();
    func_00006C10(root, rootName, metaRoot, metaRootName);
    func_000054E4((u8 *)basicName, (u8 *)D_0000BA94);
    func_000054E4((u8 *)metaBasicName, (u8 *)D_0000BA9C);
    func_00006D84(g_uidTypeList.root, basic, metaBasic, basicName, metaBasicName, 4, D_0000F448, NULL, &g_uidTypeList.basic);
    resumeIntr(oldIntr);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_00007E54);
#endif

#if FW_VERSION >= 102
s32 func_00007F4C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemHoldHead **head;
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    head = UID_CB_TO_DATA(uid, g_uidTypeList.basic, SceSysmemHoldHead *);
    *head = NULL;
    return uid->uid;
}
#endif

#if FW_VERSION >= 150
s32 sceKernelUnregisterSysEventHandler(SceSysEventHandler *handler) {
    SceSysEventHandler *cur;
    SceSysEventHandler *prev;
    s32 ret;
    s32 oldIntr = suspendIntr();

    if (handler->busy != 0) {
        resumeIntr(oldIntr);
        return 0x80020001;
    }
    cur = g_sysEventHandlers;
    prev = NULL;
    while (cur != NULL) {
        if (cur == handler) {
            if (prev == NULL)
                g_sysEventHandlers = cur->next;
            else
                prev->next = cur->next;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    resumeIntr(oldIntr);
    if (cur != NULL)
        ret = 0;
    else
        ret = 0x80020068;
    return ret;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysEventDispatch);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000065F8(u8 *arg0, u8 *arg1) {
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = *var_a1;
    if (var_v0 != 0) {
        do {
            *var_a0 = var_v0;
            var_a1 += 1;
            var_v0 = *var_a1;
            var_a0 += 1;
        } while (var_v0 != 0);
    }
    *var_a0 = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00006620(void) {
    g_sysEventHandlers = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 func_00008160(void) {
    g_sysEventHandlers = NULL;
    return 0;
}
#endif

#if FW_VERSION >= 102
s32 sceKernelIsRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    SceSysEventHandler *cur;
    for (cur = g_sysEventHandlers; cur != NULL; cur = cur->next) {
        if (cur == handler) {
            break;
        }
    }
    resumeIntr(oldIntr);
    return cur != NULL;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    s32 gp;
    if (sceKernelIsRegisterSysEventHandler(handler)) {
        resumeIntr(oldIntr);
        return 0x80020067;
    }
    handler->busy = 0;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    handler->gp = gp;
    handler->next = g_sysEventHandlers;
    g_sysEventHandlers = handler;
    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* sceKernelIsRegisterSysEventHandler, inlined from 1.50 on */
static inline s32 isRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    SceSysEventHandler *cur;
    for (cur = g_sysEventHandlers; cur != NULL; cur = cur->next) {
        if (cur == handler) {
            break;
        }
    }
    resumeIntr(oldIntr);
    return cur != NULL;
}

s32 sceKernelRegisterSysEventHandler(SceSysEventHandler *handler) {
    s32 oldIntr = suspendIntr();
    s32 gp;
    /* permuter: the hint puts the error path on the fall-through like the 1.50 code */
    if (__builtin_expect(isRegisterSysEventHandler(handler), 1)) {
        resumeIntr(oldIntr);
        return 0x80020067;
    }
    handler->busy = 0;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    handler->gp = gp;
    handler->next = g_sysEventHandlers;
    g_sysEventHandlers = handler;
    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelRegisterSysEventHandler);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelUnregisterSysEventHandler(SceSysEventHandler *handler) {
    SceSysEventHandler *cur;
    SceSysEventHandler *prev;
    s32 ret;
    s32 oldIntr = suspendIntr();

    if (handler->busy != 0) {
        resumeIntr(oldIntr);
        return 0x80020001;
    }
    cur = g_sysEventHandlers;
    prev = NULL;
    while (cur != NULL) {
        if (cur == handler) {
            if (prev == NULL)
                g_sysEventHandlers = cur->next;
            else
                prev->next = cur->next;
            break;
        }
        prev = cur;
        cur = cur->next;
    }
    resumeIntr(oldIntr);
    if (cur != NULL)
        ret = 0;
    else
        ret = 0x80020068;
    return ret;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysEventDispatch);
#endif

#if FW_VERSION >= 102
SceSysEventHandler *sceKernelReferSysEventHandlers(void) {
    return g_sysEventHandlers;
}

s32 func_00008284(void) {
    s32 i;
    s32 j;
    for (i = 0; i < 32; i++) {
        g_suspendHandlers[i].handler = NULL;
    }
    for (j = 0; j < 32; j++) {
        g_resumeHandlers[j].handler = NULL;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelRegisterPowerHandlers(SceSysmemKdebugOps *arg0) {
    D_0000C528 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelRegisterPowerHandlers(SceSysmemKdebugOps *arg0) {
    D_0000F87C = arg0;
    return D_0000F878;
}
#endif

#if FW_VERSION >= 201
s32 sceKernelRegisterPowerHandlers(SceSysmemKdebugOps *arg0) {
    D_0000F934 = arg0;
    return D_0000F930;
}

s32 sceKernelPowerLock(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (D_0000F934 != 0) {
        var_v0 = D_0000F934->op08();
    } else {
        temp_a0 = suspendIntr();
        D_0000F930 += 1;
        resumeIntr(temp_a0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelPowerLock(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (D_0000F87C != 0) {
        var_v0 = D_0000F87C->op08();
    } else {
        temp_a0 = suspendIntr();
        D_0000F878 += 1;
        resumeIntr(temp_a0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelPowerLock(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op08();
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000832C(s32 type) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000F87C == 0) {

    } else {
        var_v0 = D_0000F87C->op10(type);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000832C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000832C(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op10();
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
s32 sceKernelPowerUnlock(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (D_0000F934 != 0) {
        var_v0 = D_0000F934->op0C();
    } else {
        temp_a0 = suspendIntr();
        D_0000F930 -= 1;
        resumeIntr(temp_a0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelPowerUnlock(s32 arg0) {
    s32 temp_a0;
    s32 var_v0;

    if (D_0000F87C != 0) {
        var_v0 = D_0000F87C->op0C();
    } else {
        temp_a0 = suspendIntr();
        D_0000F878 -= 1;
        resumeIntr(temp_a0);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelPowerUnlock(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op0C();
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000083B8(s32 type) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000F87C == 0) {

    } else {
        var_v0 = D_0000F87C->op14(type);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", func_000083B8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000083B8(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op14();
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelPowerTick(s32 type) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000F87C == 0) {

    } else {
        var_v0 = D_0000F87C->op04(type);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelPowerTick);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelPowerTick(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op04();
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelVolatileMemLock(s32 unk, void **ptr, s32 *size) {
    if (D_0000F87C == 0)
        return -1;
    return D_0000F87C->op1C(unk, ptr, size);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelVolatileMemLock);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelVolatileMemTryLock(s32 unk, void **ptr, s32 *size) {
    if (D_0000F87C == 0)
        return -1;
    return D_0000F87C->op20(unk, ptr, size);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelVolatileMemTryLock);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelVolatileMemUnlock(s32 unk) {
    if (D_0000F87C == 0)
        return -1;
    return D_0000F87C->op24(unk);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelVolatileMemUnlock);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelPowerRebootStart(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000F87C == 0) {

    } else {
        var_v0 = D_0000F87C->op18(arg0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelPowerRebootStart(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (D_0000C528 == 0) {

    } else {
        var_v0 = D_0000C528->op18();
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelPowerRebootStart);
#endif

#if FW_VERSION >= 102
s32 sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param) {
    s32 oldIntr;
    s32 gp;
    if ((u32)reg >= 32) {
        return -1;
    }
    oldIntr = suspendIntr();
    g_suspendHandlers[reg].handler = handler;
    g_suspendHandlers[reg].param = param;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    g_suspendHandlers[reg].gp = gp;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param) {
    s32 oldIntr;
    s32 gp;
    if ((u32)reg >= 32) {
        return -1;
    }
    oldIntr = suspendIntr();
    g_resumeHandlers[reg].handler = handler;
    g_resumeHandlers[reg].param = param;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    g_resumeHandlers[reg].gp = gp;
    resumeIntr(oldIntr);
    return 0;
}

s32 sceKernelDispatchSuspendHandlers(s32 unk) {
    s32 gp;
    s32 old;
    s32 i;
    __asm__ __volatile__("move %0, $gp" : "=r"(gp));
    for (i = 0; i < 32; i++) {
        SceSysmemSuspendHandler *h = &g_suspendHandlers[i];
        if (h->handler != NULL) {
            __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(h->gp) : "memory");
            h->handler(unk, h->param);
        }
    }
    __asm__ __volatile__("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp));
    return 0;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDispatchResumeHandlers);

INCLUDE_ASM("nonmatchings/sysmem", func_000089F4);

INCLUDE_ASM("nonmatchings/sysmem", func_00008CDC);

INCLUDE_ASM("nonmatchings/sysmem", sceSuspendForKernel_67B59042);

INCLUDE_ASM("nonmatchings/sysmem", sceSuspendForKernel_B2C9640B);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SceKernelPutchar sceKernelGetDebugPutchar(void) {
    return D_0000C82C;
}

void sceKernelRegisterDebugPutchar(SceKernelPutchar arg0) {
    D_0000C82C = arg0;
}

void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1) {
    g_kprintfHandler = (SceKernelKprintfHandler)arg0;
    g_kprintfArg = (void *)arg1;
}

void *func_000070E0(const void *s, s32 c, s32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n > 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}

s32 func_00007118(const char *s) {
    s32 len = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

#define va_arg(v, l) __builtin_va_arg(v, l)
#define isdigit(c) ((u8)((c) - '0') < 10)
#define UARG() ((flags & 1) ? va_arg(ap, unsigned long) : va_arg(ap, unsigned int))
#define SARG() ((flags & 1) ? va_arg(ap, long) : va_arg(ap, int))

s32 func_0000714C(s16 *work, const char *fmt_arg, __builtin_va_list ap) {
    char numbuf[21];
    s32 n;
    s32 count;
    s32 dprec;
    s32 flags;
    s32 len;
    s32 width;
    s32 sign;
    const char *digits;
    s32 prec;
    char ch;
    u32 base;
    char *str;
    u32 uval;
    const char *fmt;
    SceKernelPutchar putc;

    if (sceKernelDipsw(12) == 0) {
        return 0;
    }
    putc = D_0000C82C;
    work[0] = 1;
    work[1] = 0;
    if (putc == NULL) {
        return 0;
    }
    if (fmt_arg == NULL) {
        return 0;
    }

    fmt = fmt_arg;
    putc(work, 0x200);
    digits = "0123456789abcdef";
    count = 0;

    for (;;) {
        ch = *fmt;
        if (ch == '\0') {
            putc(work, 0x201);
            return count;
        }
        if (ch != '%') {
            putc(work, ch);
            count++;
            fmt++;
            continue;
        }

        flags = 0;
        prec = -1;
        dprec = 0;
        width = 0;
        sign = 0;

rflag:
        switch (*++fmt) {
        case ' ':
            if (sign == 0) {
                sign = ' ';
            }
            goto rflag;
        case '#':
            flags |= 0x08;
            goto rflag;
        case '*':
            width = va_arg(ap, s32);
            if (width >= 0) {
                goto rflag;
            }
            width = -width;
            /* fallthrough */
        case '-':
            flags |= 0x10;
            goto rflag;
        case '+':
            sign = '+';
            goto rflag;
        case '.':
            if (*++fmt == '*') {
                n = va_arg(ap, s32);
            } else {
                n = 0;
                while (isdigit(*fmt)) {
                    n = n * 10 + (*fmt - '0');
                    fmt++;
                }
                fmt--;
            }
            prec = (n < 0) ? -1 : n;
            goto rflag;
        case '0':
            flags |= 0x20;
            goto rflag;
        case '1': case '2': case '3': case '4': case '5':
        case '6': case '7': case '8': case '9':
            n = 0;
            do {
                n = n * 10 + (*fmt - '0');
                fmt++;
                if ((s8)*fmt < 0) {
                    break;
                }
            } while (isdigit(*fmt));
            fmt--;
            width = n;
            goto rflag;
        case 'L':
            flags |= 0x02;
            goto rflag;
        case 'h':
            flags |= 0x04;
            goto rflag;
        case 'l':
            flags |= 0x01;
            goto rflag;
        case 'c':
            numbuf[0] = (char)va_arg(ap, s32);
            str = numbuf;
            len = 1;
            sign = 0;
            break;
        case 'D':
            flags |= 0x01;
            /* fallthrough */
        case 'd':
        case 'i':
            uval = (u32)SARG();
            if ((s32)uval < 0) {
                uval = -uval;
                sign = '-';
            }
            base = 10;
            goto number;
        case 'n':
            if (flags & 0x01) {
                *va_arg(ap, s32 *) = count;
            } else if (flags & 0x04) {
                *va_arg(ap, s16 *) = (s16)count;
            } else {
                *va_arg(ap, s32 *) = count;
            }
            fmt++;
            continue;
        case 'O':
            flags |= 0x01;
            /* fallthrough */
        case 'o':
            uval = UARG();
            base = 8;
            goto nosign;
        case 'p':
            uval = (u32)va_arg(ap, void *);
            base = 16;
            goto nosign;
        case 's':
            str = va_arg(ap, char *);
            if (str == NULL) {
                str = "(null)";
            }
            if (prec >= 0) {
                const char *nul = (const char *)func_000070E0(str, 0, prec);
                if (nul != NULL) {
                    len = (s32)(nul - str);
                    if (len > prec) {
                        len = prec;
                    }
                } else {
                    len = prec;
                }
            } else {
                len = func_00007118(str);
            }
            sign = 0;
            break;
        case 'U':
            flags |= 0x01;
            /* fallthrough */
        case 'u':
            uval = UARG();
            base = 10;
            goto nosign;
        case 'X':
            digits = "0123456789ABCDEF";
            /* fallthrough */
        case 'x':
            uval = UARG();
            base = 16;
            if ((flags & 0x08) && uval != 0) {
                flags |= 0x40;
            }
nosign:
            sign = 0;
number:
            dprec = prec;
            if (prec >= 0) {
                flags &= ~0x20;
            }
            {
                str = numbuf + sizeof(numbuf);
                if (uval != 0 || dprec != 0) {
                    do {
                        *--str = digits[uval % base];
                        uval /= base;
                    } while (uval != 0);
                    digits = "0123456789abcdef";
                    if ((flags & 0x08) && base == 8 && *str != '0') {
                        *--str = '0';
                    }
                }
                len = (s32)((numbuf + sizeof(numbuf)) - str);
            }
            break;
        case '\0':
            goto done;
        default:
            goto emit_default;
        }

        {
            s32 realsz = len;
            s32 fld;
            if (sign != 0) {
                realsz++;
            }
            if (flags & 0x40) {
                realsz += 2;
            }
            fld = (dprec > realsz) ? dprec : realsz;
            if ((flags & 0x30) == 0 && width != 0) {
                for (n = fld; n < width; n++) {
                    putc(work, ' ');
                }
            }
            if (sign != 0) {
                putc(work, sign);
            }
            if (flags & 0x40) {
                putc(work, '0');
                putc(work, *fmt);
            }
            if ((flags & 0x30) == 0x20) {
                for (n = fld; n < width; n++) {
                    putc(work, '0');
                }
            }
            for (n = realsz; n < dprec; n++) {
                putc(work, '0');
            }
            n = len;
            while (--n >= 0) {
                putc(work, *str++);
            }
            if (flags & 0x10) {
                for (n = fld; n < width; n++) {
                    putc(work, ' ');
                }
            }
            count += (width > fld) ? width : fld;
        }
        fmt++;
        continue;
emit_default:
        putc(work, *fmt);
        count++;
        fmt++;
    }

done:
    putc(work, 0x201);
    return count;
}
#undef va_arg
#undef isdigit

s32 Kprintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    __builtin_va_start(ap, fmt);
    oldIntr = suspendIntr();
    if (g_kprintfHandler != NULL) {
        ret = g_kprintfHandler(g_kprintfArg, fmt, ap);
    }
    resumeIntr(oldIntr);
    return ret;
}

s32 sceKernelDebugWrite(s32 fd, void *data, s32 len) {
    if (g_debugWrite == NULL) {
        return 0x80020001;
    }
    return g_debugWrite(fd, data, len);
}

s32 sceKernelRegisterDebugWrite(s32 arg0) {
    g_debugWrite = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugRead(s32 fd, void *data, s32 len) {
    if (g_debugRead == NULL) {
        return 0x80020001;
    }
    return g_debugRead(fd, data, len);
}

s32 sceKernelRegisterDebugRead(s32 arg0) {
    g_debugRead = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugEcho(void) {
    return D_0000C518;
}

s32 sceKernelDebugEchoSet(s32 arg0) {
    D_0000C518 = arg0;
    return arg0;
}
#endif

#if FW_VERSION >= 102
void sceKernelRegisterAssertHandler(s32 arg0) {
    g_assertHandler = (SceKernelAssertHandler)arg0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void sceKernelAssert(s32 test, s32 lvl) {
    u32 dipLvl = ((u32)sceKernelDipswAll() & 0x300) >> 8;
    if (test != 0) {
        return;
    }
    if ((u32)lvl < dipLvl) {
        if (g_assertHandler != NULL) {
            g_assertHandler(0);
            return;
        }
        Kprintf("There is no assert handler, stop\n");
        for (;;) {
        }
    }
    Kprintf("assertion ignore (level %d >= %d)\n", lvl, dipLvl);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/sysmem", sceKernelAssert);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", SysMemUserForUser_FE707FDF);

INCLUDE_ASM("nonmatchings/sysmem", SysMemUserForUser_50F61D8A);

INCLUDE_ASM("nonmatchings/sysmem", SysMemUserForUser_DB83A952);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/sysmem", atob);
#endif

#if FW_VERSION >= 250
void bcmp(s32 arg0, s32 arg1, s32 arg2) {
    memcmp(arg0, arg1, arg2);
}

void bcopy(s32 arg0, s32 arg1) {
    memmove(arg1, arg0);
}

INCLUDE_ASM("nonmatchings/sysmem", bzero);

INCLUDE_ASM("nonmatchings/sysmem", toupper);

INCLUDE_ASM("nonmatchings/sysmem", tolower);

INCLUDE_ASM("nonmatchings/sysmem", look_ctype_table);

M2C_UNK *get_ctype_table(void) {
    return &D_0000F8DD;
}

INCLUDE_ASM("nonmatchings/sysmem", index);

INCLUDE_ASM("nonmatchings/sysmem", __udivmoddi4);

INCLUDE_ASM("nonmatchings/sysmem", __udivdi3);

INCLUDE_ASM("nonmatchings/sysmem", __umoddi3);

INCLUDE_ASM("nonmatchings/sysmem", memchr);

INCLUDE_ASM("nonmatchings/sysmem", memcmp);

INCLUDE_ASM("nonmatchings/sysmem", memcpy);

INCLUDE_ASM("nonmatchings/sysmem", memmove);

INCLUDE_ASM("nonmatchings/sysmem", memset);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000F8DC);

INCLUDE_ASM("nonmatchings/sysmem", prnt);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000F988);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sysmem", D_00012200);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_00013064);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/sysmem", D_00012570);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/sysmem", D_00012A6C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/sysmem", D_00012224);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/sysmem", D_00012850);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/sysmem", D_00012664);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/sysmem", D_0000F990);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/sysmem", pseudo_fcvt);

INCLUDE_ASM("nonmatchings/sysmem", rindex);

INCLUDE_ASM("nonmatchings/sysmem", sprintf);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/sysmem", func_00009AE8);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/sysmem", func_00009B1C);

INCLUDE_ASM("nonmatchings/sysmem", strcat);

INCLUDE_ASM("nonmatchings/sysmem", strchr);

INCLUDE_ASM("nonmatchings/sysmem", strcmp);

u8 *strcpy(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/sysmem", strcspn);

INCLUDE_ASM("nonmatchings/sysmem", strtol);

INCLUDE_ASM("nonmatchings/sysmem", strtoul);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", atob);

INCLUDE_ASM("nonmatchings/sysmem", func_0000B170);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/sysmem", strncmp);

INCLUDE_ASM("nonmatchings/sysmem", strncpy);

s32 strnlen(const char *s, s32 max) {
    u32 n = 0;
    if (s == NULL) {
        return 0;
    }
    for (; *s++ != '\0' && n < max; n++) {
    }
    return n;
}

INCLUDE_ASM("nonmatchings/sysmem", strlen);

INCLUDE_ASM("nonmatchings/sysmem", strrchr);

INCLUDE_ASM("nonmatchings/sysmem", strpbrk);

INCLUDE_ASM("nonmatchings/sysmem", strspn);

INCLUDE_ASM("nonmatchings/sysmem", strstr);

INCLUDE_ASM("nonmatchings/sysmem", strtok_r);

INCLUDE_ASM("nonmatchings/sysmem", strtok);

void wmemclear(void *dst, u32 size) {
    s32 *p = dst;
    u32 n = size >> 2;
    while (n != 0) {
        n--;
        *p++ = 0;
    }
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheInvalidateRange);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", UtilsForUser_B83A1E76);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", sceKernelIcacheInvalidateRange);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsMd5BlockUpdate);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsMd5BlockResult);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsMd5Digest);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsMd5BlockInit);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsSha1BlockUpdate);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsSha1BlockResult);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsSha1Digest);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsSha1BlockInit);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsMt19937Init);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelUtilsMt19937UInt);
#endif

#if FW_VERSION >= 280
s32 sceKernelRegisterRtcFunc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00013908 = arg0;
    D_0001390C = arg1;
    D_00013910 = arg2;
    D_00014134 = arg3;
    return 0;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelReleaseRtcFunc);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
s32 sceKernelRegisterLibcRtcFunc(s32 arg0, s32 arg1, s32 arg2) {
    D_00013908 = arg0;
    D_0001390C = arg1;
    D_00013910 = arg2;
    return 0;
}

s32 sceKernelReleaseLibcRtcFunc(void) {
    D_00013908 = 0;
    D_0001390C = 0;
    D_00013910 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", sceKernelLibcClock);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelLibcTime);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelLibcGettimeofday);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelRtcGetTick);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGzipDecompress);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelGzipGetInfo);

s32 sceKernelGzipGetCompressedData(s32 arg0) {
    void *sp0;
    return (sceKernelGzipGetInfo(arg0, 0, 0, 0, 0, &sp0) < 0) ? 0 : sp0;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelGzipIsValid);

s32 sceKernelGzipGetName(s32 arg0) {
    void *sp0;
    return (sceKernelGzipGetInfo(arg0, 0, &sp0, 0, 0, 0) < 0) ? 0 : sp0;
}

s32 sceKernelGzipGetComment(s32 arg0) {
    void *sp0;
    return (sceKernelGzipGetInfo(arg0, 0, 0, &sp0, 0, 0) < 0) ? 0 : sp0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00007A38(s32 arg0, s32 arg1) {
    D_0000C83C = arg0;
    D_0000C840 = arg1;
    return 0;
}

s32 sceKernelDipsw(u32 arg0) {
    s32 var_a0;

    var_a0 = 0x80020001;
    if (arg0 < 0x20U) {
        var_a0 = ((u32) D_0000C83C >> arg0) & 1;
    }
    return var_a0;
}

s32 sceKernelDipswAll(void) {
    return D_0000C83C;
}

s32 sceKernelDipswSet(u32 arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80020001;
    if (arg0 < 0x20U) {
        temp_v0 = D_0000C83C | (1 << arg0);
        D_0000C83C = temp_v0;
        var_v1 = temp_v0;
    }
    return var_v1;
}

s32 sceKernelDipswCpTime(void) {
    return D_0000C840;
}

s32 sceKernelSm1RegisterOperations(s32 arg0) {
    D_0000C844 = arg0;
    return 0;
}

s32 sceKernelSm1ReferOperations(void) {
    return D_0000C844;
}

s32 func_00007AE4(u32 mode, u32 maskA, u32 maskB, u32 *val) {
    if ((mode & 1) && (*val & maskA)) {
        return -2;
    }
    if ((mode & 2) && (*val & maskB)) {
        return -2;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/sysmem", func_00007B28);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysmemIsValidAccess);

s32 sceKernelIsValidUserAccess(s32 arg0, s32 arg1, s32 arg2) {
    return sceKernelSysmemIsValidAccess(arg0, arg1, 2, arg2) == 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_000092F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_000095C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysMemCheckCtlBlk);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/sysmem", D_0000EC90);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_0000ECAC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_00012A80);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012AC8);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012B10);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012B78);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012BCC);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012C38);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012C80);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012C98);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012C9C);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelShowBlockList);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || (FW_VERSION >= 151 && FW_VERSION < 201)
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
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 201 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysMemDump);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_0000ECFC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/sysmem", D_00012EAC);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012EB8);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012EE0);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012EE4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 270
void sceKernelSysMemDumpBlock(void) {
    SceSysmemMemoryPartition *part;
    SceSysmemCtlBlk *ctl;
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        for (ctl = part->firstCtlBlk; ctl != NULL; ctl = ctl->next) {
            Kprintf("0x%06p == \n", ctl);
        }
    }
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysMemDumpBlock);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysMemDumpTail);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000AA28(s32 arg0, s32 arg1) {
    D_0000FB84 = arg0;
    D_0000FB88 = arg1;
    return 0;
}

s32 sceKernelDipsw(u32 arg0) {
    s32 var_a0;

    var_a0 = 0x80020001;
    if (arg0 < 0x20U) {
        var_a0 = ((u32) D_0000FB84 >> arg0) & 1;
    }
    return var_a0;
}

s32 sceKernelDipswAll(void) {
    return D_0000FB84;
}

s32 sceKernelDipswSet(u32 arg0) {
    return func_0000AAD8(arg0, 1);
}

s32 sceKernelDipswClear(u32 arg0) {
    return func_0000AAD8(arg0, 0);
}

s32 sceKernelDipswCpTime(void) {
    return D_0000FB88;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/sysmem", sceKernelIsToolMode);

s32 sceKernelIsDevelopmentToolMode(void) {
    return __builtin_allegrex_ext(D_0000FB84, 0x1E, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelSm1RegisterOperations(s32 arg0) {
    D_0000FB8C = arg0;
    return 0;
}

s32 sceKernelSm1ReferOperations(void) {
    return D_0000FB8C;
}

s32 func_0000AAD8(u32 bit, s32 set) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (bit >= 0x20) {
        return 0x80020001;
    }
    if (k1IsUserMode() && bit != 10) {
        setK1(oldK1);
        return 0x80020001;
    }
    if (set != 0) {
        D_0000FB84 |= 1 << bit;
    } else {
        D_0000FB84 &= ~(1 << bit);
    }
    if (k1IsUserMode()) {
        ret = D_0000FB84 & 0xF0FF04FF;
    } else {
        ret = D_0000FB84;
    }
    setK1(oldK1);
    return ret;
}

INCLUDE_ASM("nonmatchings/sysmem", func_0000AB74);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelPrintf);

s32 Kprintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    __builtin_va_start(ap, fmt);
    oldIntr = suspendIntr();
    if (g_kprintfHandler != NULL) {
        ret = ((s32 (*)(void *, const char *, __builtin_va_list, s32))g_kprintfHandler)(g_kprintfArg, fmt, ap, 0);
    }
    resumeIntr(oldIntr);
    return ret;
}

SceKernelPutchar sceKernelGetDebugPutchar(void) {
    return D_0000FB90;
}

void sceKernelRegisterDebugPutchar(SceKernelPutchar arg0) {
    D_0000FB90 = arg0;
}

void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1) {
    g_kprintfHandler = (SceKernelKprintfHandler)arg0;
    g_kprintfArg = (void *)arg1;
}

s32 sceKernelDebugWrite(s32 fd, void *data, s32 len) {
    if (g_debugWrite == NULL) {
        return 0x80020001;
    }
    return g_debugWrite(fd, data, len);
}

s32 sceKernelRegisterDebugWrite(s32 arg0) {
    g_debugWrite = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugRead(s32 fd, void *data, s32 len) {
    if (g_debugRead == NULL) {
        return 0x80020001;
    }
    return g_debugRead(fd, data, len);
}

s32 sceKernelRegisterDebugRead(s32 arg0) {
    g_debugRead = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugEcho(void) {
    return D_0000F868;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", func_0000AD04);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0000AD04(s32 arg0, s32 arg1) {
    D_0000FC3C = arg0;
    D_0000FC40 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelDipsw);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 sceKernelDipsw(u32 arg0) {
    s32 var_a0;

    var_a0 = 0x80020001;
    if (arg0 < 0x20U) {
        var_a0 = ((u32) D_0000FC3C >> arg0) & 1;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201
s32 sceKernelDipswAll(void) {
    return D_0000FC3C;
}
#endif

#if FW_VERSION >= 280
u32 sceKernelDipswLow32(void) {
    return (u32) D_0000FC3C;
}

u32 sceKernelDipswHigh32(void) {
    return (u32) D_0001413C;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelDipswSet);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDipswClear);

s32 sceKernelDipswCpTime(void) {
    return D_0000FC40;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelIsToolMode);

s32 sceKernelIsDevelopmentToolMode(void) {
    return __builtin_allegrex_ext(D_0000FC3C, 0x1E, 1);
}
#endif

#if FW_VERSION >= 250
s32 sceKernelIsUMDMode(void) {
    func_0000C690();
    return D_000109D4 == 0;
}

s32 sceKernelIsDVDMode(void) {
    func_0000C690();
    return D_000109D4;
}
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSm1RegisterOperations);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
s32 sceKernelSm1RegisterOperations(s32 arg0) {
    D_0000FC44 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 sceKernelSm1ReferOperations(void) {
    return D_0000FC44;
}

INCLUDE_ASM("nonmatchings/sysmem", func_0000ADF8);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/sysmem", func_0000C690);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", func_0000CF10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_0000C6EC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000AE94);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelPrintf);

INCLUDE_ASM("nonmatchings/sysmem", Kprintf);
#endif

#if FW_VERSION >= 270
SceKernelPutchar sceKernelGetDebugPutchar(void) {
    SceKernelPutchar var_v0;

    var_v0 = NULL;
    if (D_00013688 == 0) {
        var_v0 = D_00013EB8;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
SceKernelPutchar sceKernelGetDebugPutchar(void) {
    return D_0000FC48;
}
#endif

#if FW_VERSION >= 270
void sceKernelRegisterDebugPutchar(SceKernelPutchar arg0) {
    D_00013EB8 = arg0;
    D_00013688 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
void sceKernelRegisterDebugPutchar(SceKernelPutchar arg0) {
    D_0000FC48 = arg0;
}
#endif

#if FW_VERSION >= 270
void sceKernelRegisterDebugPutcharByBootloader(SceKernelPutchar arg0) {
    if (D_00013688 != 0) {
        D_00013EB8 = arg0;
    }
}
#endif

#if FW_VERSION >= 201
void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1) {
    g_kprintfHandler = (SceKernelKprintfHandler)arg0;
    g_kprintfArg = (void *)arg1;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/sysmem", func_0000E3C4);
#endif

#if FW_VERSION >= 201
s32 sceKernelDebugWrite(s32 fd, void *data, s32 len) {
    if (g_debugWrite == NULL) {
        return 0x80020001;
    }
    return g_debugWrite(fd, data, len);
}

s32 sceKernelRegisterDebugWrite(s32 arg0) {
    g_debugWrite = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugRead(s32 fd, void *data, s32 len) {
    if (g_debugRead == NULL) {
        return 0x80020001;
    }
    return g_debugRead(fd, data, len);
}

s32 sceKernelRegisterDebugRead(s32 arg0) {
    g_debugRead = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugEcho(void) {
    return D_0000F8B8;
}

s32 sceKernelDebugEchoSet(s32 arg0) {
    D_0000F8B8 = arg0;
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelDebugEchoSet(s32 arg0) {
    D_0000F868 = arg0;
    return arg0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/sysmem", module_bootstart);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/sysmem", func_0000DDAC);

INCLUDE_ASM("nonmatchings/sysmem", func_0000DEE0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/sysmem", func_0000E08C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00009498(void) {
    D_0000C8F8[0] = *(volatile u32 *)0xBC100040;
    D_0000C8F8[1] = *(volatile u32 *)0xBC000000;
    D_0000C8F8[2] = *(volatile u32 *)0xBC000004;
    D_0000C8F8[3] = *(volatile u32 *)0xBC000008;
    D_0000C8F8[4] = *(volatile u32 *)0xBC00000C;
    D_0000C8F8[5] = *(volatile u32 *)0xBC000030;
    D_0000C8F8[6] = *(volatile u32 *)0xBC000034;
    D_0000C8F8[7] = *(volatile u32 *)0xBC000038;
    D_0000C8F8[8] = *(volatile u32 *)0xBC00003C;
    D_0000C8F8[9] = *(volatile u32 *)0xBC000040;
    D_0000C8F8[10] = *(volatile u32 *)0xBC000044;
    return 0;
}

s32 func_00009554(void) {
    *(volatile u32 *)0xBC100040 = D_0000C8F8[0];
    *(volatile u32 *)0xBC000000 = D_0000C8F8[1];
    *(volatile u32 *)0xBC000004 = D_0000C8F8[2];
    *(volatile u32 *)0xBC000008 = D_0000C8F8[3];
    *(volatile u32 *)0xBC00000C = D_0000C8F8[4];
    *(volatile u32 *)0xBC000030 = D_0000C8F8[5];
    *(volatile u32 *)0xBC000034 = D_0000C8F8[6];
    *(volatile u32 *)0xBC000038 = D_0000C8F8[7];
    *(volatile u32 *)0xBC00003C = D_0000C8F8[8];
    *(volatile u32 *)0xBC000040 = D_0000C8F8[9];
    *(volatile u32 *)0xBC000044 = D_0000C8F8[10];
    return 0;
}

s32 func_00009610(SceSysmemPtrPair *arg0) {
    arg0->first = &D_0000A6E4;
    arg0->second = &D_0000A734;
    return 2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysMemInit);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/sysmem", func_0000DFD8);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", func_0000E368);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/sysmem", D_0000BF10);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000BF1C);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000BF3C);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000BF60);

INCLUDE_RODATA("nonmatchings/sysmem", D_0000BF88);

INCLUDE_ASM("nonmatchings/sysmem", func_00009B8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000BFA8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem", func_00009E40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/sysmem", func_0000BE7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/sysmem", func_0000C02C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetSysMemoryInfo);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000C524(SceSysmemPtrPair *arg0) {
    arg0->first = &D_0000D484;
    arg0->second = &D_0000D4D4;
    return 2;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetSysmemIdList);
#endif

#if FW_VERSION >= 250
s32 sceKernelSysMemRealMemorySize(void) {
    return D_00010CBC;
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/sysmem", D_00010104);

INCLUDE_RODATA("nonmatchings/sysmem", D_00010120);

INCLUDE_RODATA("nonmatchings/sysmem", D_00010138);

INCLUDE_RODATA("nonmatchings/sysmem", D_0001014C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
u32 sceKernelSysMemMemSize(void) {
    if (MpidToCB(1)->firstCtlBlk == NULL) {
        Kprintf("sysmem.c:%s:%04d:no contol data\n", "sceKernelSysMemMemSize", SYSMEM_C_LINE(764));
        Kprintf(D_0000BF1C, D_0000BF10, "sceKernelSysMemMemSize", SYSMEM_C_LINE(765));
        sceKernelAssert(0, 0);
        return 0;
    }
    return g_MemInfo_memSize;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSysMemMemSize);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
u32 sceKernelSysMemMaxFreeMemSize(void) {
    SceSysmemMemoryPartition *part;
    u32 max = 0;
    s32 oldIntr = suspendIntr();
    if (MpidToCB(1)->firstCtlBlk == NULL) {
        Kprintf("sysmem.c:%s:%04d:: no contol data \n", "sceKernelSysMemMaxFreeMemSize", SYSMEM_C_LINE(782));
        resumeIntr(oldIntr);
        return 0;
    }
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        u32 size = PartitionQueryMaxFreeMemSize(part);
        if (max < size) {
            max = size;
        }
    }
    resumeIntr(oldIntr);
    return max;
}
#endif

#if FW_VERSION >= 300
u32 sceKernelSysMemMaxFreeMemSize(void) {
    SceSysmemMemoryPartition *var_s0;
    s32 temp_s2;
    u32 temp_v0;
    u32 var_s1;
    u32 var_v0;

    var_s1 = 0;
    temp_s2 = suspendIntr();
    if (MpidToCB(1)->firstCtlBlk != NULL) {
        var_s0 = D_000140E0;
        if (var_s0 != NULL) {
            do {
                temp_v0 = PartitionQueryMaxFreeMemSize(var_s0);
                var_s0 = var_s0->next;
                var_s1 = (var_s1 < temp_v0) ? temp_v0 : var_s1;
            } while (var_s0 != NULL);
        }
        resumeIntr(temp_s2);
        var_v0 = var_s1;
    } else {
        resumeIntr(temp_s2);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
u32 sceKernelSysMemTotalFreeMemSize(void) {
    SceSysmemMemoryPartition *part;
    u32 total = 0;
    s32 oldIntr = suspendIntr();
    if (MpidToCB(1)->firstCtlBlk == NULL) {
        Kprintf("sysmem.c:%s:%04d:no contol data \n", "sceKernelSysMemTotalFreeMemSize", SYSMEM_C_LINE(809));
        resumeIntr(oldIntr);
        return 0;
    }
    for (part = g_MemInfo_partList; part != NULL; part = part->next) {
        total += PartitionQueryTotalFreeMemSize(part);
    }
    resumeIntr(oldIntr);
    return total;
}
#endif

#if FW_VERSION >= 300
u32 sceKernelSysMemTotalFreeMemSize(void) {
    SceSysmemMemoryPartition *var_s0;
    s32 temp_s2;
    u32 temp_v0;
    u32 var_s1;
    u32 var_v0;

    var_s1 = 0;
    temp_s2 = suspendIntr();
    if (MpidToCB(1)->firstCtlBlk != NULL) {
        var_s0 = D_000140E0;
        if (var_s0 != NULL) {
            do {
                temp_v0 = PartitionQueryTotalFreeMemSize(var_s0);
                var_s0 = var_s0->next;
                var_s1 += temp_v0;
            } while (var_s0 != NULL);
        }
        resumeIntr(temp_s2);
        var_v0 = var_s1;
    } else {
        resumeIntr(temp_s2);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void sceKernelGetSysMemoryInfo(s32 mpid, u32 needsInit, SceSysMemoryInfo *info) {
    SceSysmemMemoryPartition *part;
    s32 oldIntr;

    part = MpidToCB(mpid);
    oldIntr = suspendIntr();
    if (needsInit != 0) {
        info->info = part->ctlBlkCount;
        info->size = part->size;
        info->gen = part->unk18;
        info->curSeg = &part->firstCtlBlk->segs[0];
    } else if (info->gen != part->unk18) {
        info->info = -1;
        info->size = -1;
        info->curSeg = NULL;
    } else if (info->curSeg == NULL) {
        info->info = part->size;
        info->size = 1;
    } else {
        SceSysmemSeg *seg = info->curSeg;
        u32 addr = part->addr + (seg->offset << 8);
        u32 sz = seg->size << 8;
        u32 used = seg->used;
        info->info = addr;
        info->size = sz;
        if (used) {
            SceSysmemCtlBlk *cb = part->firstCtlBlk;
            while (cb != NULL) {
                if ((u32)cb == addr) {
                    info->size |= 2;
                    break;
                }
                cb = cb->next;
            }
        } else {
            info->size = sz | 1;
        }
        info->curSeg = seg->next;
        if (info->curSeg->size == 0) {
            info->curSeg = NULL;
        }
    }
    resumeIntr(oldIntr);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelDeci2pRegisterOperations(s32 arg0) {
    D_0000C848 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelDeci2pRegisterOperations(s32 arg0) {
    D_0000FBA0 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelDeci2pReferOperations(void) {
    return D_0000C848;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelDeci2pReferOperations(void) {
    return D_0000FBA0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelGetMEeDramSaveAddr(void) {
    return D_0000C888;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelGetMEeDramSaveAddr(void) {
    return D_0000FBE0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceKernelGetAWeDramSaveAddr(void) {
    return D_0000C888 + 0x200000;
}
#endif

#if FW_VERSION == 102
s32 sceKernelDevkitVersion(void) {
    return 0x01000200;
}
#endif

#if FW_VERSION == 103
s32 sceKernelDevkitVersion(void) {
    return 0x01000300;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelGetAWeDramSaveAddr(void) {
    return D_0000FBE0 + 0x200000;
}
#endif

#if FW_VERSION == 152
s32 sceKernelDevkitVersion(void) {
    return 0x01050200;
}
#endif

#if FW_VERSION == 151
s32 sceKernelDevkitVersion(void) {
    return 0x01050100;
}
#endif

#if FW_VERSION == 150
s32 sceKernelDevkitVersion(void) {
    return 0x01050001;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelGetSystemStatus(void) {
    return D_0000FB9C;
}

s32 sceKernelSetSystemStatus(s32 arg0) {
    D_0000FB9C = arg0;
    return arg0;
}

s32 func_0000C778(void) {
    D_0000FC50[0] = *(volatile u32 *)0xBC100040;
    D_0000FC50[1] = *(volatile u32 *)0xBC000000;
    D_0000FC50[2] = *(volatile u32 *)0xBC000004;
    D_0000FC50[3] = *(volatile u32 *)0xBC000008;
    D_0000FC50[4] = *(volatile u32 *)0xBC00000C;
    D_0000FC50[5] = *(volatile u32 *)0xBC000030;
    D_0000FC50[6] = *(volatile u32 *)0xBC000034;
    D_0000FC50[7] = *(volatile u32 *)0xBC000038;
    D_0000FC50[8] = *(volatile u32 *)0xBC00003C;
    D_0000FC50[9] = *(volatile u32 *)0xBC000040;
    D_0000FC50[10] = *(volatile u32 *)0xBC000044;
    return 0;
}

s32 func_0000C834(void) {
    *(volatile u32 *)0xBC100040 = D_0000FC50[0];
    *(volatile u32 *)0xBC000000 = D_0000FC50[1];
    *(volatile u32 *)0xBC000004 = D_0000FC50[2];
    *(volatile u32 *)0xBC000008 = D_0000FC50[3];
    *(volatile u32 *)0xBC00000C = D_0000FC50[4];
    *(volatile u32 *)0xBC000030 = D_0000FC50[5];
    *(volatile u32 *)0xBC000034 = D_0000FC50[6];
    *(volatile u32 *)0xBC000038 = D_0000FC50[7];
    *(volatile u32 *)0xBC00003C = D_0000FC50[8];
    *(volatile u32 *)0xBC000040 = D_0000FC50[9];
    *(volatile u32 *)0xBC000044 = D_0000FC50[10];
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000A5D0(s32 arg0) {
    return (arg0 & 0x1FFFFFFF) | (g_MemPartKernel->addr & 0xE0000000);
}

s32 func_0000A5FC(s32 arg0) {
    return (arg0 & 0x1FFFFFFF) | (g_MemPartKernel->addr & 0xE0000000);
}
#endif

#if FW_VERSION >= 201
s32 sceKernelDeci2pRegisterOperations(s32 arg0) {
    D_0000FC58 = arg0;
    return 0;
}

s32 sceKernelDeci2pReferOperations(void) {
    return D_0000FC58;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetMEeDramSaveAddr);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 sceKernelGetMEeDramSaveAddr(void) {
    return D_0000FC90;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetAWeDramSaveAddr);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 sceKernelGetAWeDramSaveAddr(void) {
    return D_0000FC90 + 0x200000;
}
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetMEeDramSaveSize);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetAWeDramSaveSize);
#endif

#if (FW_VERSION >= 280 && FW_VERSION < 282) || (FW_VERSION >= 300 && FW_VERSION < 351)
INCLUDE_ASM("nonmatchings/sysmem", sceKernelDevkitVersion);
#endif

#if FW_VERSION == 351
s32 sceKernelDevkitVersion(void) {
    return 0x03050110;
}
#endif

#if FW_VERSION == 282
s32 sceKernelDevkitVersion(void) {
    return 0x02080210;
}
#endif

#if FW_VERSION == 352
s32 sceKernelDevkitVersion(void) {
    return 0x03050210;
}
#endif

#if FW_VERSION == 271
s32 sceKernelDevkitVersion(void) {
    return 0x02070110;
}
#endif

#if FW_VERSION == 270
s32 sceKernelDevkitVersion(void) {
    return 0x02070010;
}
#endif

#if FW_VERSION == 260
s32 sceKernelDevkitVersion(void) {
    return 0x02060010;
}
#endif

#if FW_VERSION == 250
s32 sceKernelDevkitVersion(void) {
    return 0x02050010;
}
#endif

#if FW_VERSION == 201
s32 sceKernelDevkitVersion(void) {
    return 0x02000010;
}
#endif

#if FW_VERSION >= 201
s32 sceKernelGetSystemStatus(void) {
    return D_0000FC54;
}

s32 sceKernelSetSystemStatus(s32 arg0) {
    D_0000FC54 = arg0;
    return arg0;
}

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetUsersystemLibWork);

s32 SysMemForKernel_EF2EE8C1(void) {
    return D_0000FF24;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/sysmem", func_0000EB8C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/sysmem", func_0000ED8C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", func_0000EFA0);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F06C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/sysmem", func_0000C6AC);

INCLUDE_ASM("nonmatchings/sysmem", func_0000C768);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", func_0000F4BC);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheWritebackAll);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F53C);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheWritebackInvalidateAll);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F578);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheInvalidateAll);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F5C4);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheWritebackRange);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F6A8);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheWritebackInvalidateRange);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F78C);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F798);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F87C);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", UtilsForKernel_B83A1E76);

INCLUDE_ASM("nonmatchings/sysmem", func_0000EEB0);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheProbe);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F8D8);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheReadTag);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F91C);

INCLUDE_ASM("nonmatchings/sysmem", func_0000F944);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelDcacheProbeRange);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelIcacheInvalidateAll);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FA64);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FA70);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FB40);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelIcacheProbe);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FB9C);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelIcacheReadTag);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FBE0);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FC08);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FC10);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FCB0);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FD38);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FD70);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FDE8);

INCLUDE_ASM("nonmatchings/sysmem", func_0000FF50);

INCLUDE_ASM("nonmatchings/sysmem", func_000101F0);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetGPI);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetGPO);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetGPO);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetGPIMask);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetGPOMask);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetPTRIG);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelGetPTRIG);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelSetPTRIGMask);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelPutUserLog);

INCLUDE_ASM("nonmatchings/sysmem", sceKernelRegisterUserLogHandler);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/sysmem", sceKernelDeflateDecompress);

INCLUDE_ASM("nonmatchings/sysmem", func_000105C0);

INCLUDE_ASM("nonmatchings/sysmem", func_000105DC);

INCLUDE_ASM("nonmatchings/sysmem", func_00010658);

INCLUDE_ASM("nonmatchings/sysmem", func_00010698);

INCLUDE_ASM("nonmatchings/sysmem", func_000106F4);

INCLUDE_ASM("nonmatchings/sysmem", func_000106F8);

INCLUDE_ASM("nonmatchings/sysmem", func_000108AC);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/sysmem", sceKernelLzrcDecode);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/sysmem", setjmp);

INCLUDE_ASM("nonmatchings/sysmem", longjmp);

INCLUDE_ASM("nonmatchings/sysmem", func_0000E11C);

INCLUDE_ASM("nonmatchings/sysmem", wmemset);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000C824);

INCLUDE_ASM("nonmatchings/sysmem", func_0000C88C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/sysmem", suspendIntr);

INCLUDE_ASM("nonmatchings/sysmem", resumeIntr);

INCLUDE_ASM("nonmatchings/sysmem", resumeIntrWithSync);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000A6B4(s32 arg0) {
    return arg0 == 0;
}
#endif

#if FW_VERSION >= 201
s32 func_0000C994(s32 arg0) {
    return arg0 == 0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/sysmem", func_0000C99C);
#endif

#if FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/sysmem", D_00012EF8);

INCLUDE_RODATA("nonmatchings/sysmem", D_00012FF8);

INCLUDE_RODATA("nonmatchings/sysmem", D_00013040);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000C990);

INCLUDE_ASM("nonmatchings/sysmem", func_0000CEE0);

const u8 D_0000F240[256] = {
    0, 1, 2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4,
    5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6,
    7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
    7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
    7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
    7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
};
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/sysmem", func_0000C9A8);

INCLUDE_ASM("nonmatchings/sysmem", func_0000CA24);

INCLUDE_ASM("nonmatchings/sysmem", func_0000CA84);

INCLUDE_ASM("nonmatchings/sysmem", func_0000CFF8);

const u8 D_0000F290[256] = {
    0, 1, 2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4,
    5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6,
    6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6, 6,
    7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
    7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
    7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
    7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
    8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8,
};
#endif
