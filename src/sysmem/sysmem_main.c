/* 1.5x object: sysmem.c (name from its __FILE__ literal): boot and init; boundary from the order of its literals in .rodata */
/* compiler[150]: 1.5.1-nocmov */ /* 1.50 has compiler-made ext/ins (-mext) here but branches where 1.51 has movz/movn; the whole 1.50 module
   has 32 ins and no movz/movn */
/* cflags[150,151,152]: -O2 -frename-registers -mext */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

extern M2C_UNK g_SysMemUserForUserEnt;
extern M2C_UNK g_sceSysEventForKernelEnt;
extern M2C_UNK g_sceSuspendForKernelEnt;
extern M2C_UNK g_sceSuspendForUserEnt;
extern char PRX_ZERO[];
extern SceSysmemMemoryPartition g_MyKernelPartitionCB;
extern SceSysmemMemoryPartition g_OtherKernelPartitionCB;
extern SceSysmemMemoryPartition g_VshellPartitionCB;
extern SceSysmemMemoryPartition g_UserPartitionCB;
extern SceSysmemMemoryPartition g_MeUserPartitionCB;
extern s32 g_partMode[2];
extern SceSysmemMemoryBlock g_SysMemManagerBlock;
extern SceSysmemMemoryBlock g_BlockManagingBlock;

s32 func_0000C778(void);
s32 func_0000C834(void);
s32 SysMemPostInit(void);
s32 SysMemReInit(void);
SceUID sceKernelCreateMemoryPartition(const char *name, u32 attr, u32 addr, u32 size);
void PartitionInit(SceSysmemMemoryPartition *part);
void MemoryBlockServiceInit(void);
void sceKernelProtectMemoryBlock(SceSysmemMemoryPartition *part, u32 addr);
void InitUid(void);
s32 MemoryProtectInit(void);

static inline void sysmemAssert(s32 cond, const char *file, const char *func, s32 line) {
    if (!cond) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(cond, 0);
    }
}

s32 module_bootstart(SceSize argSize, SceSysmemBootConfig100 *config) {
    u32 i;
    SceSysmemThreadConfig100 *threadConf;

    D_0000FB90 = config->debugPutchar;
    if (argSize != 4) {
        Kprintf("sysmem.c:%s:argument size is invalid (%d)\n", "SysMemInit", argSize);
    }
    DipswInit(config->dipsLo, config->dipsHi);
    sceKernelSysMemInit(
        config->sysmemArgs[0], config->sysmemArgs[1], config->sysmemArgs[2], config->sysmemArgs[3],
        config->sysmemArgs[4], config->sysmemArgs[5], config->sysmemArgs[6], config->sysmemArgs[7],
        config->sysmemArgs[8], config->sysmemArgs[9], config->sysmemArgs[10], config->sysmemArgs[11],
        config->sysmemArgs[12], config->sysmemArgs[13]);
    InitUid();
    SysMemPostInit();
    sceKernelSuspendInit();
    sceKernelSysEventInit();
    for (i = 0; i < config->nBlocks; i++) {
        SceSysmemProtectBlock100 *blk = &config->memBlocks[i];
        if ((blk->attr & 0xFFFF) == 0x200) {
            SceUID id = sceKernelAllocPartitionMemory(1, "SceSysmemProtectSystem", 2, blk->size, blk->addr);
            blk->partId = id;
            if (id < 0) {
                Kprintf("sysmem.c:%s:Cannot allocate protect memory: 0x&08x\n", "SysMemInit", id);
            } else {
                blk->attr |= 0x10000;
            }
        }
    }
    threadConf = config->threadConf;
    threadConf->kernelLibs[0] = &D_0000D484;
    threadConf->kernelLibs[1] = &D_0000D4D4;
    threadConf->kernelLibs[2] = &g_sceSuspendForKernelEnt;
    threadConf->kernelLibs[3] = &g_sceSysEventForKernelEnt;
    threadConf->unk2C = 4;
    threadConf->kernelLibs[4] = &g_SysMemUserForUserEnt;
    threadConf->kernelLibs[5] = &g_sceSuspendForUserEnt;
    threadConf->numKernelLibs = 6;
    threadConf->loadCoreBlock = sceKernelGetBlockHeadAddr(sceKernelAllocPartitionMemory(1, "SceSysmemLoadCoreBlock", 0, config->loadCoreSize, 0));
    threadConf->initThreadStack = sceKernelGetBlockHeadAddr(sceKernelAllocPartitionMemory(1, "SceSysmemInitialThread.stack", 1, 0x4000, 0)) + 0x4000;
    sceKernelRegisterSuspendHandler(31, func_0000C778, NULL);
    sceKernelRegisterResumeHandler(31, func_0000C834, NULL);
    threadConf->Kprintf = Kprintf;
    return 0;
}

s32 sceKernelSysMemInit(
    u32 memAddr, u32 memSize,
    u32 kernelAddr, u32 kernelSize,
    u32 otherKernelAddr, u32 otherKernelSize,
    u32 vshellAddr, u32 vshellSize,
    u32 userAddr, u32 userSize,
    u32 meUserAddr, u32 meUserSize,
    u32 kernelPartMode, u32 userPartMode) {
    SceSysmemCtlBlk *ctlBlk;

    if (memSize >= 0xFFFFFF01U) {
        Kprintf("sysmem.c:%s:memsize is MAX_MEM_SIZE 0x%x\n", "sceKernelSysMemInit", 0xFFFFFF00U);
        memSize = 0xFFFFFF00U;
    }
    sysmemAssert(kernelPartMode == 3 || kernelPartMode == 4, "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x1C3));
    sysmemAssert(userPartMode == 6 || userPartMode == 7, "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x1C5));
    g_partMode[0] = kernelPartMode;
    g_partMode[1] = userPartMode;
    sysmemAssert((kernelSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x1CB));
    sysmemAssert((otherKernelSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x1CC));
    sysmemAssert((vshellSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x1CD));
    sysmemAssert((userSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x1CE));
    sysmemAssert((meUserSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x1CF));
    if ((userAddr & 0x3FFFF) != 0) {
        Kprintf("sysmem.c:%s:my_user_base = 0x%08x\n", "sceKernelSysMemInit", userAddr);
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x1D3));
        sceKernelAssert(0, 0);
    }
    ctlBlk = (SceSysmemCtlBlk *)(PRX_ZERO + 0xADC);
    ctlBlk = (SceSysmemCtlBlk *)(((u32)ctlBlk + 0xFF) & 0xFFFFFF00U);
    MemoryProtectInit();
    g_MemInfo_memAddr.memAddr = memAddr;
    g_MemInfo_memAddr.memSize = memSize;
    g_MemInfo_memAddr.unk40 = 0;
    g_MyKernelPartitionCB.addr = kernelAddr;
    g_MyKernelPartitionCB.size = kernelSize;
    g_MyKernelPartitionCB.attr = 0xC;
    g_MyKernelPartitionCB.firstCtlBlk = ctlBlk;
    g_MemInfo_memAddr.main = &g_MyKernelPartitionCB;
    if (((kernelAddr + kernelSize) & 0x1FFFFFFF) < (((u32)ctlBlk + 0xF400) & 0x1FFFFFFF)) {
        Kprintf("Pannic ! first segment can not alloc\n");
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x204));
        sceKernelAssert(0, 0);
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "sceKernelSysMemInit", SYSMEM_C_LINE(0x205));
        sceKernelAssert(0, 0);
        g_MyKernelPartitionCB.firstCtlBlk = NULL;
        return 0;
    }
    g_OtherKernelPartitionCB.addr = otherKernelAddr;
    g_OtherKernelPartitionCB.size = otherKernelSize;
    g_OtherKernelPartitionCB.attr = 0xC;
    g_VshellPartitionCB.addr = vshellAddr;
    g_VshellPartitionCB.size = vshellSize;
    g_VshellPartitionCB.attr = 0xF;
    g_UserPartitionCB.addr = userAddr;
    g_UserPartitionCB.size = userSize;
    g_UserPartitionCB.attr = 0xF;
    g_MeUserPartitionCB.addr = meUserAddr;
    g_MeUserPartitionCB.size = meUserSize;
    g_MeUserPartitionCB.attr = 0xF;
    return SysMemReInit();
}

static inline u32 AddrToSize(SceSysmemMemoryPartition *part, void *addr) {
    u32 phys = (u32)addr & 0x1FFFFFFF;
    sysmemAssert(part != NULL, "sysmem.c", "AddrToSize", SYSMEM_C_LINE(0xC8));
    return phys - (part->addr & 0x1FFFFFFF);
}

s32 SysMemReInit(void) {
    s32 oldIntr = suspendIntr();
    if (g_MyKernelPartitionCB.firstCtlBlk != NULL) {
        u32 size;
        void *addr;
        g_MemInfo_partList = &g_MyKernelPartitionCB;
        g_MyKernelPartitionCB.next = NULL;
        PartitionInit(&g_MyKernelPartitionCB);
        size = AddrToSize(&g_MyKernelPartitionCB, g_MyKernelPartitionCB.firstCtlBlk);
        addr = _AllocPartitionMemory(&g_MyKernelPartitionCB, 0, size, g_MyKernelPartitionCB.addr);
        if (addr == NULL) {
            Kprintf("sysmem.c:%s:%04d:Pannic ! first segment can not alloc\n", "SysMemReInit", SYSMEM_C_LINE(0x23F));
            Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "SysMemReInit", SYSMEM_C_LINE(0x240));
            sceKernelAssert(0, 0);
            g_MyKernelPartitionCB.firstCtlBlk = NULL;
            resumeIntr(oldIntr);
            return 0;
        }
        g_SysMemManagerBlock.addr = addr;
        g_SysMemManagerBlock.size = ((size + 0xFF) >> 8) << 8;
        addr = _AllocPartitionMemory(&g_MyKernelPartitionCB, 2, 0xF4, (u32)g_MyKernelPartitionCB.firstCtlBlk);
        if (addr == NULL) {
            resumeIntr(oldIntr);
            return 0x80020001;
        }
        if (((u32)addr & 0x1FFFFFFF) != ((u32)g_MyKernelPartitionCB.firstCtlBlk & 0x1FFFFFFF)) {
            Kprintf("sysmem.c:%s:memory management block = 0x%08x\n", "SysMemReInit", addr);
            Kprintf("sysmem.c:%s:MyKernelPartitionCB.SmemCB = 0x%08x\n", "SysMemReInit", g_MyKernelPartitionCB.firstCtlBlk);
            Kprintf("Pannic ! seconde segment can not alloc\n");
            Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "SysMemReInit", SYSMEM_C_LINE(0x257));
            sceKernelAssert(0, 0);
            g_MyKernelPartitionCB.firstCtlBlk = NULL;
            resumeIntr(oldIntr);
            return 0x80020001;
        }
        g_BlockManagingBlock.addr = addr;
        g_BlockManagingBlock.size = 0x100;
        {
            SceSysmemSeg *seg = &g_MyKernelPartitionCB.firstCtlBlk->segs[0];
            while (seg != NULL) {
                if (!seg->used) {
                    resumeIntr(oldIntr);
                    return seg->offset << 8;
                }
                seg = seg->next;
            }
        }
    }
    resumeIntr(oldIntr);
    return 0;
}

/* attribute given to the UIDs of a user mode caller (inferred helper; the value is not narrowed at 1.50) */
#if FW_VERSION == 150
static inline s32 callerUidAttr(void) {
#else
static inline u8 callerUidAttr(void) {
#endif
    return k1IsUserMode() ? 0xFF : 0;
}

s32 SysMemPostInit(void) {
    SceSysmemUidCB *uidKernel;
    SceSysmemUidCB *uidBlk;
    SceSysmemUidCB *uidOther;
    SceSysmemUidCB *uidVsh;
    SceSysmemUidCB *uidUser;
    SceSysmemMemoryPartition *kernelPart;
    SceSysmemMemoryPartition *part;
    SceSysmemMemoryBlock *blk;
    s32 oldIntr = suspendIntr();
    s32 ret;

    PartitionServiceInit();
    ret = sceKernelCreateUID(g_PartType, "My Kernel Partition", callerUidAttr(), &uidKernel);
    sysmemAssert(ret == 0, "sysmem.c", "SysMemPostInit", SYSMEM_C_LINE(648));
    kernelPart = UID_CB_TO_DATA(uidKernel, g_PartType, SceSysmemMemoryPartition);
    kernelPart->next = NULL;
    kernelPart->addr = g_MyKernelPartitionCB.addr;
    kernelPart->size = g_MyKernelPartitionCB.size;
    kernelPart->attr = g_MyKernelPartitionCB.attr;
    kernelPart->firstCtlBlk = g_MyKernelPartitionCB.firstCtlBlk;
    kernelPart->ctlBlkCount = g_MyKernelPartitionCB.ctlBlkCount;
    kernelPart->unk18 = g_MyKernelPartitionCB.unk18;
    g_MemInfo_memAddr.partList = kernelPart;
    g_MemInfo_memAddr.kernel = kernelPart;
    g_MemInfo_memAddr.main = kernelPart;

    MemoryBlockServiceInit();
    ret = sceKernelCreateUID(g_MemBlockType, "System Memory Manager", callerUidAttr(), &uidBlk);
    sysmemAssert(ret == 0, "sysmem.c", "SysMemPostInit", SYSMEM_C_LINE(668));
    blk = UID_CB_TO_DATA(uidBlk, g_MemBlockType, SceSysmemMemoryBlock);
    g_SysMemManagerBlock.part = kernelPart;
    *blk = g_SysMemManagerBlock;
    sceKernelProtectMemoryBlock(blk->part, (u32)blk->addr);

    ret = sceKernelCreateUID(g_MemBlockType, "Block Managing Structure", callerUidAttr(), &uidBlk);
    sysmemAssert(ret == 0, "sysmem.c", "SysMemPostInit", SYSMEM_C_LINE(678));
    blk = UID_CB_TO_DATA(uidBlk, g_MemBlockType, SceSysmemMemoryBlock);
    g_BlockManagingBlock.part = kernelPart;
    *blk = g_BlockManagingBlock;
    sceKernelProtectMemoryBlock(blk->part, (u32)blk->addr);

    sceKernelGetUIDcontrolBlockWithType(sceKernelCreateMemoryPartition("OtherKernelPartition", g_OtherKernelPartitionCB.attr, g_OtherKernelPartitionCB.addr, g_OtherKernelPartitionCB.size), g_PartType, &uidOther);
    part = UID_CB_TO_DATA(uidOther, g_PartType, SceSysmemMemoryPartition);
    g_MemInfo_memAddr.otherKernel = part;
    switch (g_partMode[0]) {
    case 3:
        g_MemInfo_memAddr.part4 = part;
        g_MemInfo_memAddr.part3 = g_MemInfo_memAddr.kernel;
        break;
    case 4:
        g_MemInfo_memAddr.part3 = part;
        g_MemInfo_memAddr.part4 = g_MemInfo_memAddr.kernel;
        break;
    default:
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "SysMemPostInit", SYSMEM_C_LINE(710));
        sceKernelAssert(0, 0);
        break;
    }

    sceKernelGetUIDcontrolBlockWithType(sceKernelCreateMemoryPartition("Vshell Partition", g_VshellPartitionCB.attr, g_VshellPartitionCB.addr, g_VshellPartitionCB.size), g_PartType, &uidVsh);
    g_MemInfo_memAddr.vshell = UID_CB_TO_DATA(uidVsh, g_PartType, SceSysmemMemoryPartition);

    sceKernelGetUIDcontrolBlockWithType(sceKernelCreateMemoryPartition("My User Partition", g_UserPartitionCB.attr, g_UserPartitionCB.addr, g_UserPartitionCB.size), g_PartType, &uidUser);
    part = UID_CB_TO_DATA(uidUser, g_PartType, SceSysmemMemoryPartition);
    g_MemInfo_memAddr.user = part;
    g_MemInfo_memAddr.userMain = part;
    switch (g_partMode[1]) {
    case 6:
        g_MemInfo_memAddr.part6 = part;
        g_MemInfo_memAddr.part7 = g_MemInfo_memAddr.unk18;
        break;
    case 7:
        g_MemInfo_memAddr.part7 = part;
        g_MemInfo_memAddr.part6 = g_MemInfo_memAddr.unk18;
        break;
    default:
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "SysMemPostInit", SYSMEM_C_LINE(751));
        sceKernelAssert(0, 0);
        break;
    }

    resumeIntr(oldIntr);
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 201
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
        if (!used) {
            info->size = sz | 1;
        } else {
            SceSysmemCtlBlk *cb = part->firstCtlBlk;
            while (cb != NULL) {
                if ((u32)cb == addr) {
                    info->size |= 2;
                    break;
                }
                cb = cb->next;
            }
        }
        info->curSeg = seg->next;
        if (info->curSeg->size == 0) {
            info->curSeg = NULL;
        }
    }
    resumeIntr(oldIntr);
}
#else
INCLUDE_ASM("nonmatchings/sysmem_main", sceKernelGetSysMemoryInfo);
#endif

s32 sceKernelGetSysmemIdList(SceSysmemPtrPair *arg0) {
    arg0->first = &D_0000D484;
    arg0->second = &D_0000D4D4;
    return 2;
}

u32 sceKernelSysMemMemSize(void) {
    if (MpidToCB(1)->firstCtlBlk == NULL) {
        Kprintf("sysmem.c:%s:%04d:no contol data\n", "sceKernelSysMemMemSize", SYSMEM_C_LINE(764));
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "sceKernelSysMemMemSize", SYSMEM_C_LINE(765));
        sceKernelAssert(0, 0);
        return 0;
    }
    return g_MemInfo_memSize;
}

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

s32 sceKernelDeci2pRegisterOperations(s32 arg0) {
    D_0000FBA0 = arg0;
    return 0;
}

s32 sceKernelDeci2pReferOperations(void) {
    return D_0000FBA0;
}

s32 sceKernelGetMEeDramSaveAddr(void) {
    return D_0000FBE0;
}

s32 sceKernelGetAWeDramSaveAddr(void) {
    return D_0000FBE0 + 0x200000;
}

#if FW_VERSION == 150
s32 sceKernelDevkitVersion(void) {
    return 0x01050001;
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

INCLUDE_ASM("nonmatchings/sysmem_main", suspendIntr);

INCLUDE_ASM("nonmatchings/sysmem_main", resumeIntr);

INCLUDE_ASM("nonmatchings/sysmem_main", resumeIntrWithSync);

s32 func_0000A6B4(s32 arg0) {
    return arg0 == 0;
}

INCLUDE_ASM("nonmatchings/sysmem_main", func_0000C99C);
