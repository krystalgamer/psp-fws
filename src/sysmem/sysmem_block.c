/* 1.5x object: block.c (name from its __FILE__ literal); boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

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

static inline void *allocPartitionMemory(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr) {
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

SceUID sceKernelAllocPartitionMemory(s32 mpid, const char *name, s32 type, u32 size, u32 addr) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryPartition *part;
    SceSysmemMemoryBlock *blk;
    void *outAddr;
    s32 oldIntr;
    s32 ret;

    if ((u32)type >= 3) {
        Kprintf(D_0000E098, "sceKernelAllocPartitionMemory", 0xCA, type);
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
        s32 user = k1IsUserMode() != 0;
        s32 attr = user ? 0xFF : 0;
        if (k1IsUserMode() != 0) {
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
    outAddr = allocPartitionMemory(part, type, size, addr);
    if (outAddr == NULL) {
        Kprintf("block.c:%s:failed, mpid 0x%08x, name %s, size 0x%x\n", "sceKernelAllocPartitionMemory", mpid, name, size);
        resumeIntr(oldIntr);
        return 0x800200D9;
    }
    blk->part = part;
    blk->addr = outAddr;
    blk->size = ((size + 0xFF) >> 8) << 8;
    resumeIntr(oldIntr);
    return uid->uid;
}

INCLUDE_RODATA("nonmatchings/sysmem_block", D_0000B174);

INCLUDE_RODATA("nonmatchings/sysmem_block", D_0000B194);

INCLUDE_RODATA("nonmatchings/sysmem_block", D_0000B19C);

INCLUDE_RODATA("nonmatchings/sysmem_block", D_0000E098);

#if FW_VERSION >= 151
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
    seg = findSeg(memBlock->part, (u32)memBlock->addr);
    if (!seg->used) {
        Kprintf(D_0000B174, D_0000B194, "sceKernelResizeMemoryBlock", 0x155);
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
    newLeftAddr = (headAddr - leftShift) >> 8 << 8;
    newHead = newLeftAddr >> 8;
    newTail = (tailAddr + rightShift + 0xFF) >> 8;
    if (newHead >= newTail) {
        Kprintf("block.c:%s:head and tail position is illegal\n", "sceKernelResizeMemoryBlock");
        resumeIntr(oldIntr);
        return 0x800200DB;
    }
    if (newLeftAddr < part->addr || newLeftAddr >= part->addr + part->size) {
        Kprintf("block.c:%s:resized block addr is out of partition address range\n", "sceKernelResizeMemoryBlock");
        resumeIntr(oldIntr);
        return 0x800200DB;
    }
    if (seg->offset != 0) {
        prevSeg = findSeg(part, headAddr - 0x100);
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
                func_000032A0(memBlock->part);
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
                func_000032A0(memBlock->part);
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
                func_000032A0(memBlock->part);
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
                func_000032A0(memBlock->part);
            } else {
                seg->next->offset -= rightSegs;
                seg->next->size += rightSegs;
            }
        }
    }
    resumeIntr(oldIntr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sysmem_block", sceKernelResizeMemoryBlock);
#endif

static inline u32 blockAddr(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    if (sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid) != 0) {
        return 0;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    return (u32)blk->addr;
}
static inline u32 blockSize(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    if (sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid) != 0) {
        return -1;
    }
    blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    return blk->size;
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
        Kprintf(D_0000B174, D_0000B194, "sceKernelQueryMemoryBlockInfo", 681);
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
    seg = findSeg(blk->part, (u32)blk->addr);
    {
        u32 used = seg->used;
        u32 locked = __builtin_allegrex_ext(seg->word8, 1, 1);
        tmp.size = sizeof(tmp);
        tmp.used = used;
        tmp.sizeLocked = locked;
    }
    tmp.addr = blockAddr(id);
    tmp.memSize = blockSize(id);
    __builtin_memcpy(info, &tmp, sizeof(tmp));
    resumeIntr(oldIntr);
    return 0;
}

static inline SceUID addrToUid(u32 addr) {
    SceSysmemUidCB *cur;
    for (cur = UID_LINK_TO_CB(g_MemBlockType->link.next); cur != g_MemBlockType; cur = UID_LINK_TO_CB(cur->link.next)) {
        SceSysmemMemoryBlock *blk = UID_CB_TO_DATA(cur, g_MemBlockType, SceSysmemMemoryBlock);
        if (addr >= (u32)blk->addr && addr < (u32)blk->addr + blk->size) {
            return cur->uid;
        }
    }
    return -1;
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
    seg = findSeg(blk->part, (u32)blk->addr);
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
                uid = addrToUid(addr);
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
            uid = addrToUid(addr);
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

#if FW_VERSION >= 151
void *func_00002D28(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr) {
    SceSysmemSeg seg; /* piece split off; goes in front of cur */
    SceSysmemSeg tmp;
    SceSysmemSeg *cur;
    SceSysmemSeg *fit;
    u32 nblocks;
    u32 pos;
    u32 max;
    u32 offset;
#if FW_VERSION >= 151
    u32 blocks; /* unpacked from the segment's size word */
#endif

    memoryAssert(part != NULL, D_0000B194, "_allocSysMemory", 0x36A);
    nblocks = (size + 0xFF) >> 8;
    if (nblocks == 0) {
        Kprintf("block.c:%s:Illegal allocate size (=0)\n", "_allocSysMemory");
        return NULL;
    }
    switch (type) {
    case 0:
        for (cur = part->firstCtlBlk->segs; cur != NULL; cur = cur->next) {
            if (!cur->used && cur->size >= nblocks) {
                break;
            }
        }
        if (cur == NULL) {
            max = 0;
            for (cur = part->firstCtlBlk->segs; cur != NULL; cur = cur->next) {
#if FW_VERSION == 150
                if (!cur->used && cur->size >= max) {
                    max = cur->size;
                }
#else
                if (!cur->used) {
                    blocks = cur->word8;
                    blocks >>= 2;
                    if (blocks >= max) {
                        max = blocks;
                    }
                }
#endif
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
#if FW_VERSION == 150
                if (!cur->used && cur->size >= max) {
                    max = cur->size;
                }
#else
                if (!cur->used) {
                    blocks = cur->word8;
                    blocks >>= 2;
                    if (blocks >= max) {
                        max = blocks;
                    }
                }
#endif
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
INCLUDE_ASM("nonmatchings/sysmem_block", func_00002D28);
#endif

void func_000032A0(SceSysmemMemoryPartition *part) {
    SceSysmemCtlBlk *ctl;
    SceSysmemCtlBlk *cur;

    part->unk18++;
    ctl = part->firstCtlBlk;
    while ((cur = ctl->next) != NULL) {
        ctl = cur;
    }
    if ((s32)ctl->segs[16].size > 0) {
        SceSysmemCtlBlk *newCtl = func_00002D28(MpidToCB(1), 0, 0x100, 0);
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
        func_00003D28(MpidToCB(1), cur);
    }
}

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

INCLUDE_RODATA("nonmatchings/sysmem_block", D_0000E5E0);

INCLUDE_RODATA("nonmatchings/sysmem_block", D_0000E620);

u32 sceKernelQueryBlockSize(void *addr) {
    SceSysmemMemoryPartition *part;
    SceSysmemSeg *seg;
    s32 oldIntr;
    u32 ret = -1;
    s32 off;
    u32 val; /* segment offset in the search, then the free flag */
    u32 size;

    oldIntr = suspendIntr();
    part = AddrToCB((u32)addr);
    memoryAssert(part != NULL, D_0000B194, "sceKernelQueryBlockSize", 654);
    if (part == NULL) {
        resumeIntr(oldIntr);
        return 0;
    }
    off = ((u32)addr & 0x1FFFFFFF) - (part->addr & 0x1FFFFFFF);
    seg = part->firstCtlBlk->segs;
    while (seg != NULL) {
        val = seg->offset;
        if (off >= (s32)(val << 8) && off < (s32)((val + seg->size) << 8)) {
            break;
        }
        seg = seg->next;
    }
    if (seg != NULL) {
        val = seg->used;
        val = !val;
        size = seg->word8;
        size >>= 2;
        ret = val << 31;
        ret |= size << 8;
    }
    resumeIntr(oldIntr);
    return ret;
}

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

u32 sceKernelGetBlockHeadAddrUser(SceUID id) {
    SceSysmemUidCB *uid;
    SceSysmemMemoryBlock *blk;
    SceSysmemUidCB *cb;
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();
    s32 oldIntr = suspendIntr();

    ret = sceKernelGetUIDcontrolBlockWithType(id, g_MemBlockType, &uid);
    if (ret != 0) {
        Kprintf("Block ID(0x%08x) is invalid. error: 0x%08x\n", id, ret);
        resumeIntr(oldIntr);
        setK1(oldK1);
        return 0;
    }
    cb = uid;
    if (k1IsUserMode() && !(cb->attr & 1)) {
        Kprintf("No permission to get this block's head address. : 0x%08x\n", id);
        resumeIntr(oldIntr);
        setK1(oldK1);
        return 0;
    }
    blk = UID_CB_TO_DATA(cb, g_MemBlockType, SceSysmemMemoryBlock);
    resumeIntr(oldIntr);
    setK1(oldK1);
    return (u32)blk->addr;
}

void func_00003CA0(SceSysmemMemoryPartition *part, u32 addr) {
    findSeg(part, addr)->isProtected = 1;
}

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/sysmem_block", func_00003D28);
#endif

#if FW_VERSION >= 151
s32 func_00003D28(SceSysmemMemoryPartition *part, void *addr) {
    char name[32];
    s32 offset;
    SceSysmemSeg *seg;
    SceSysmemSeg *prev;
    SceSysmemSeg *next;
    SceSysmemSeg *dst;
    s32 shift;

    memoryAssert(part != NULL, D_0000B194, "_freeSysMemory", 0x438);
    memoryAssert(addr != NULL, D_0000B194, "_freeSysMemory", 0x439);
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
                sceKernelGetUIDname(addrToUid((u32)addr), 32, name);
                Kprintf("block.c:%s:Deleting Protected Block: name[%s] addr 0x%08x\n", "_freeSysMemory", name, addr);
                s = findSeg(MpidToCB(1), (u32)addr);
                Kprintf("block.c:%s:                        : pos      0x%x\n", "_freeSysMemory", s->offset);
                Kprintf("block.c:%s:                        : nblocks  %d\n", "_freeSysMemory", s->size);
                Kprintf("block.c:%s:                        : useflag  %d\n", "_freeSysMemory", s->used);
                Kprintf("block.c:%s:                        : delflag  %d\n", "_freeSysMemory", s->isProtected);
                Kprintf("block.c:%s:                        : sizelock %d\n", "_freeSysMemory", s->sizeLocked);
                Kprintf("block.c:%s:                        : next     0x%08x\n", "_freeSysMemory", s->next);
                Kprintf(D_0000B174, D_0000B194, "_freeSysMemory", 0x457);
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
        Kprintf(D_0000B174, D_0000B194, "_freeSysMemory", 0x460);
        sceKernelAssert(0, 0);
        return 0x80020001;
    }
    if (!seg->used) {
        Kprintf("block.c:%s:memory segment %x,%x already free \n", "_freeSysMemory", seg->offset << 8, seg->size << 8);
        Kprintf(D_0000B174, D_0000B194, "_freeSysMemory", 0x466);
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
        for (;;) {
            if (seg == NULL) {
                break;
            }
            prev = dst->next;
            *dst = *seg;
            dst->next = prev;
            dst = prev;
            seg = seg->next;
        }
    }
    return 0;
}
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

static inline s32 freePartitionMemory(void *addr) {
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

s32 func_0000421C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceSysmemMemoryBlock *blk = UID_CB_TO_DATA(uid, g_MemBlockType, SceSysmemMemoryBlock);
    s32 ret;
    if (blk->addr != NULL) {
        ret = freePartitionMemory(blk->addr);
        if (ret != 0) {
            return ret;
        }
    }
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    return uid->uid;
}

s32 func_000044C0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 left = __builtin_va_arg(ap, s32);
    s32 right = __builtin_va_arg(ap, s32);
    s32 ret = sceKernelResizeMemoryBlock(uid->uid, left, right);
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

s32 func_00004500(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 ret = sceKernelSizeLockMemoryBlock(uid->uid);
    if (ret != 0) {
        return ret;
    }
    return uid->uid;
}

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
