/* 1.5x object: partition.c (name from its __FILE__ literal); boundary from the order of its literals in .rodata */
/* compiler[150]: 1.5.1-nocmov */ /* 1.50 has compiler-made ext/ins (-mext) here but branches where 1.51 has movz/movn; the whole 1.50 module
   has 32 ins and no movz/movn */
/* cflags[150,151,152]: -O2 -frename-registers -mext */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

static inline void partitionAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_0000AEE4, file, func, line);
        sceKernelAssert(ok, 0);
    }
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

INCLUDE_RODATA("nonmatchings/sysmem_partition", D_0000AED8);

INCLUDE_RODATA("nonmatchings/sysmem_partition", D_0000AEE4);

INCLUDE_RODATA("nonmatchings/sysmem_partition", D_0000AF04);

void PartitionServiceInit(void) {
    if (sceKernelCreateUIDtype("SceSysmemMemoryPartition", sizeof(SceSysmemMemoryPartition), g_PartFuncs, NULL, &g_PartType) != 0) {
        Kprintf(D_0000AEE4, D_0000AED8, "PartitionServiceInit", 152);
        sceKernelAssert(0, 0);
    }
}

extern char D_0000DE5C[];
extern char D_0000DE6C[];
s32 _CreateMemoryPartition(SceSysmemMemoryPartition *part, u32 arg1, u32 arg2, u32 arg3);

/* PartitionInit (PartitionInit), also inlined into sceKernelCreateMemoryPartition */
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

SceUID sceKernelCreateMemoryPartition(const char *name, u32 arg1, u32 arg2, u32 arg3) {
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
    if (_CreateMemoryPartition(part, arg1, arg2, arg3) != 0) {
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

INCLUDE_RODATA("nonmatchings/sysmem_partition", D_0000DE5C);

INCLUDE_RODATA("nonmatchings/sysmem_partition", D_0000DE6C);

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

s32 sceKernelDeleteMemoryPartition(s32 arg0) {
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

void PartitionInit(SceSysmemMemoryPartition *part) {
    partitionInit(part);
}

#if FW_VERSION == 150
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
#else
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
#else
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
#endif

u32 sceKernelMaxFreeMemSize(void) {
    u32 oldK1 = shiftK1();
    u32 ret = userMaxFree(2);

    setK1(oldK1);
    return ret;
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

s32 partition_do_initialize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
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

s32 partition_do_delete(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    s32 ret = _DeleteMemoryPartition(UID_CB_TO_DATA(uid, g_PartType, SceSysmemMemoryPartition));
    if (ret != 0) {
        return ret;
    }
    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    return uid->uid;
}

s32 partition_do_resize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    return uid->uid;
}

s32 partition_do_querypartinfo(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    return uid->uid;
}

#if FW_VERSION == 150
s32 partition_do_maxfreememsize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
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
#else
s32 partition_do_maxfreememsize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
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

s32 _CreateMemoryPartition(SceSysmemMemoryPartition *part, u32 attr, u32 addr, u32 size) {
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
    part->attr = attr;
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
    part->firstCtlBlk = (SceSysmemCtlBlk *)sceKernelGetBlockHeadAddr(sceKernelAllocPartitionMemory(1, "Memory Managing Block", 0, 0x100, 0));
    return 0;
}

