/* cflags: -O2 */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_dbg.h"

#if FW_VERSION < 150
extern M2C_UNK D_0000A6F4;
extern M2C_UNK D_0000A704;
extern M2C_UNK D_0000A714;
extern M2C_UNK D_0000A724;
s32 sceKernelSysMemInit(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13);
s32 func_00009E40(void);
void func_000046D0(void);

typedef struct {
    u32 addr; /* 0x00 */
    u32 size; /* 0x04 */
    u32 attr; /* 0x08 */
    SceUID partId; /* 0x0C */
    u32 unk10[3]; /* 0x10..0x18 */
} SceSysmemProtectBlock100; /* 0x1C */

typedef struct {
    u32 unk00; /* 0x00 */
    u32 numKernelLibs; /* 0x04 */
    void *kernelLibs[6]; /* 0x08..0x1C */
    u32 unk20[2]; /* 0x20..0x24 */
    u32 loadCoreBlock; /* 0x28 */
    u32 unk2C; /* 0x2C */
    u32 unk30[6]; /* 0x30..0x44 */
    u32 initThreadStack; /* 0x48 */
    u32 unk4C[5]; /* 0x4C..0x5C */
    void *Kprintf; /* 0x60 */
} SceSysmemThreadConfig100;

typedef struct {
    u32 unk00; /* 0x00 */
    u32 sysmemArgs[14]; /* 0x04..0x38 */
    s32 dipsLo; /* 0x3C */
    s32 dipsHi; /* 0x40 */
    u32 nBlocks; /* 0x44 */
    SceSysmemProtectBlock100 *memBlocks; /* 0x48 */
    SceKernelPutchar debugPutchar; /* 0x4C */
    u32 loadCoreSize; /* 0x50 */
    SceSysmemThreadConfig100 *threadConf; /* 0x54 */
} SceSysmemBootConfig100;
#endif

#if FW_VERSION == 100
s32 module_bootstart(SceSize argSize, SceSysmemBootConfig100 *config) {
    u32 i;
    SceSysmemThreadConfig100 *threadConf;

    SYSMEM_DBG_LED(0x01010001);
    D_0000C82C = config->debugPutchar;
    SYSMEM_DBG_LED(0x01010002);
    if (argSize != 4) {
        Kprintf("sysmem.c:%s:argument size is invalid (%d)\n", "SysMemInit", argSize);
    }
    func_00007A38(config->dipsLo, config->dipsHi);
    SYSMEM_DBG_LED(0x01010003);
    sceKernelSysMemInit(
        config->sysmemArgs[0], config->sysmemArgs[1], config->sysmemArgs[2], config->sysmemArgs[3],
        config->sysmemArgs[4], config->sysmemArgs[5], config->sysmemArgs[6], config->sysmemArgs[7],
        config->sysmemArgs[8], config->sysmemArgs[9], config->sysmemArgs[10], config->sysmemArgs[11],
        config->sysmemArgs[12], config->sysmemArgs[13]);
    SYSMEM_DBG_LED(0x01010004);
    SYSMEM_DBG_LED(0x01010005);
    func_000046D0();
    SYSMEM_DBG_LED(0x01010006);
    func_00009E40();
    func_00008284();
    func_00006620();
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
    threadConf->kernelLibs[0] = &D_0000A6E4;
    threadConf->kernelLibs[1] = &D_0000A734;
    threadConf->kernelLibs[2] = &D_0000A714;
    threadConf->kernelLibs[3] = &D_0000A704;
    threadConf->unk2C = 4;
    threadConf->kernelLibs[4] = &D_0000A6F4;
    threadConf->kernelLibs[5] = &D_0000A724;
    threadConf->numKernelLibs = 6;
    SYSMEM_DBG_LED(0x01010006);
    threadConf->loadCoreBlock = func_00003FBC(sceKernelAllocPartitionMemory(1, "SceSysmemLoadCoreBlock", 0, config->loadCoreSize, 0));
    threadConf->initThreadStack = func_00003FBC(sceKernelAllocPartitionMemory(1, "SceSysmemInitialThread.stack", 1, 0x4000, 0)) + 0x4000;
    sceKernelRegisterSuspendHandler(31, func_00009498, NULL);
    sceKernelRegisterResumeHandler(31, func_00009554, NULL);
    threadConf->Kprintf = Kprintf;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_main", module_bootstart);
#endif

#if FW_VERSION < 150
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

extern char PRX_ZERO[];
extern SceSysmemMemoryPartition D_0000C84C;
extern SceSysmemMemoryPartition D_0000C868;
extern SceSysmemMemoryPartition D_0000C884;
extern SceSysmemMemoryPartition D_0000C8A0;
extern SceSysmemMemoryPartition D_0000C8BC;
extern s32 D_0000C8D8[2];
extern SceSysmemMemoryBlock D_0000C8E0;
extern SceSysmemMemoryBlock D_0000C8EC;
s32 func_00009B8C(void);

static inline void sysmemAssert(s32 cond, const char *file, const char *func, s32 line) {
    if (!cond) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(cond, 0);
    }
}
#endif

#if FW_VERSION == 100
s32 sceKernelSysMemInit(
    u32 memAddr, u32 memSize,
    u32 kernelAddr, u32 kernelSize,
    u32 otherKernelAddr, u32 otherKernelSize,
    u32 vshellAddr, u32 vshellSize,
    u32 userAddr, u32 userSize,
    u32 meUserAddr, u32 meUserSize,
    u32 kernelPartMode, u32 userPartMode) {
    SceSysmemCtlBlk *ctlBlk;

    SYSMEM_DBG_LED(0x01010201);
    if (memSize >= 0xFFFFFF01U) {
        Kprintf("sysmem.c:%s:memsize is MAX_MEM_SIZE 0x%x\n", "sceKernelSysMemInit", 0xFFFFFF00U);
        memSize = 0xFFFFFF00U;
    }
    sysmemAssert(kernelPartMode == 3 || kernelPartMode == 4, "sysmem.c", "sceKernelSysMemInit", 0x1C3);
    sysmemAssert(userPartMode == 6 || userPartMode == 7, "sysmem.c", "sceKernelSysMemInit", 0x1C5);
    D_0000C8D8[0] = kernelPartMode;
    D_0000C8D8[1] = userPartMode;
    sysmemAssert((kernelSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", 0x1CB);
    sysmemAssert((otherKernelSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", 0x1CC);
    sysmemAssert((vshellSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", 0x1CD);
    sysmemAssert((userSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", 0x1CE);
    sysmemAssert((meUserSize & 0x3FFFF) == 0, "sysmem.c", "sceKernelSysMemInit", 0x1CF);
    if ((userAddr & 0x3FFFF) != 0) {
        Kprintf("sysmem.c:%s:my_user_base = 0x%08x\n", "sceKernelSysMemInit", userAddr);
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "sceKernelSysMemInit", 0x1D3);
        sceKernelAssert(0, 0);
    }
    SYSMEM_DBG_LED(0x01010202);
    ctlBlk = (SceSysmemCtlBlk *)(PRX_ZERO + 0x8D4);
    ctlBlk = (SceSysmemCtlBlk *)(((u32)ctlBlk + 0xFF) & 0xFFFFFF00U);
    func_00004498();
    g_MemInfo_memAddr.memAddr = memAddr;
    g_MemInfo_memAddr.memSize = memSize;
    *(u32 *)((u8 *)&g_MemInfo_memAddr + 0x40) = 0;
    SYSMEM_DBG_LED(0x01010203);
    D_0000C84C.firstCtlBlk = ctlBlk;
    g_MemInfo_memAddr.main = &D_0000C84C;
    D_0000C84C.addr = kernelAddr;
    D_0000C84C.size = kernelSize;
    D_0000C84C.attr = 0xC;
    if (((kernelAddr + kernelSize) & 0x1FFFFFFF) < (((u32)ctlBlk + 0xF400) & 0x1FFFFFFF)) {
        SYSMEM_DBG_LED(0x01010204);
        Kprintf("Pannic ! first segment can not alloc\n");
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "sceKernelSysMemInit", 0x204);
        sceKernelAssert(0, 0);
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "sceKernelSysMemInit", 0x205);
        sceKernelAssert(0, 0);
        D_0000C84C.firstCtlBlk = NULL;
        return 0;
    }
    SYSMEM_DBG_LED(0x01010205);
    D_0000C868.addr = otherKernelAddr;
    D_0000C868.size = otherKernelSize;
    D_0000C868.attr = 0xC;
    D_0000C884.addr = vshellAddr;
    D_0000C884.size = vshellSize;
    D_0000C884.attr = 0xF;
    D_0000C8A0.addr = userAddr;
    D_0000C8A0.size = userSize;
    D_0000C8A0.attr = 0xF;
    D_0000C8BC.addr = meUserAddr;
    D_0000C8BC.size = meUserSize;
    D_0000C8BC.attr = 0xF;
    SYSMEM_DBG_LED(0x01010206);
    return func_00009B8C();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_main", sceKernelSysMemInit);

INCLUDE_RODATA("nonmatchings/sysmem_100_main", D_0000BF10);

INCLUDE_RODATA("nonmatchings/sysmem_100_main", D_0000BF1C);

INCLUDE_RODATA("nonmatchings/sysmem_100_main", D_0000BF3C);

INCLUDE_RODATA("nonmatchings/sysmem_100_main", D_0000BF60);

INCLUDE_RODATA("nonmatchings/sysmem_100_main", D_0000BF88);
#endif

#if FW_VERSION < 150
static inline u32 AddrToSize(SceSysmemMemoryPartition *part, void *addr) {
    u32 phys = (u32)addr & 0x1FFFFFFF;
    sysmemAssert(part != NULL, "sysmem.c", "AddrToSize", 0xCB);
    return phys - (part->addr & 0x1FFFFFFF);
}
#endif

#if FW_VERSION == 100
s32 func_00009B8C(void) {
    s32 oldIntr = suspendIntr();
    SYSMEM_DBG_LED(0x01010201);
    if (D_0000C84C.firstCtlBlk != NULL) {
        u32 size;
        void *addr;
        g_MemInfo_partList = &D_0000C84C;
        D_0000C84C.next = NULL;
        PartitionInit(&D_0000C84C);
        size = AddrToSize(&D_0000C84C, D_0000C84C.firstCtlBlk);
        addr = func_00001EAC(&D_0000C84C, 0, size, D_0000C84C.addr);
        if (addr == NULL) {
            Kprintf("sysmem.c:%s:%04d:Pannic ! first segment can not alloc\n", "SysMemReInit", 0x23F);
            Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "SysMemReInit", 0x240);
            sceKernelAssert(0, 0);
            D_0000C84C.firstCtlBlk = NULL;
            resumeIntr(oldIntr);
            return 0;
        }
        D_0000C8E0.addr = addr;
        D_0000C8E0.size = ((size + 0xFF) >> 8) << 8;
        addr = func_00001EAC(&D_0000C84C, 2, 0xF4, (u32)D_0000C84C.firstCtlBlk);
        if (addr == NULL) {
            resumeIntr(oldIntr);
            return 0x80020001;
        }
        if (((u32)addr & 0x1FFFFFFF) != ((u32)D_0000C84C.firstCtlBlk & 0x1FFFFFFF)) {
            Kprintf("sysmem.c:%s:memory management block = 0x%08x\n", "SysMemReInit", addr);
            Kprintf("sysmem.c:%s:MyKernelPartitionCB.SmemCB = 0x%08x\n", "SysMemReInit", D_0000C84C.firstCtlBlk);
            Kprintf("Pannic ! seconde segment can not alloc\n");
            Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "SysMemReInit", 0x257);
            sceKernelAssert(0, 0);
            D_0000C84C.firstCtlBlk = NULL;
            resumeIntr(oldIntr);
            return 0x80020001;
        }
        D_0000C8EC.addr = addr;
        D_0000C8EC.size = 0x100;
        {
            SceSysmemSeg *seg = &D_0000C84C.firstCtlBlk->segs[0];
            while (seg != NULL) {
                if (!seg->used) {
                    resumeIntr(oldIntr);
                    return seg->offset << 8;
                }
                seg = seg->next;
            }
        }
        SYSMEM_DBG_LED(0x01010202);
    }
    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_main", func_00009B8C);
#endif

#if FW_VERSION == 100
s32 func_00009E40(void) {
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
    ret = sceKernelCreateUID(g_PartType, "My Kernel Partition", k1IsUserMode() ? 0xFF : 0, &uidKernel);
    sysmemAssert(ret == 0, "sysmem.c", "SysMemPostInit", 648);
    kernelPart = UID_CB_TO_DATA(uidKernel, g_PartType, SceSysmemMemoryPartition);
    kernelPart->next = NULL;
    kernelPart->addr = D_0000C84C.addr;
    kernelPart->size = D_0000C84C.size;
    kernelPart->attr = D_0000C84C.attr;
    kernelPart->firstCtlBlk = D_0000C84C.firstCtlBlk;
    kernelPart->ctlBlkCount = D_0000C84C.ctlBlkCount;
    kernelPart->unk18 = D_0000C84C.unk18;
    g_MemInfo_memAddr.partList = kernelPart;
    g_MemInfo_memAddr.kernel = kernelPart;
    g_MemInfo_memAddr.main = kernelPart;

    MemoryBlockServiceInit();
    ret = sceKernelCreateUID(g_MemBlockType, "System Memory Manager", k1IsUserMode() ? 0xFF : 0, &uidBlk);
    sysmemAssert(ret == 0, "sysmem.c", "SysMemPostInit", 668);
    blk = UID_CB_TO_DATA(uidBlk, g_MemBlockType, SceSysmemMemoryBlock);
    D_0000C8E0.part = kernelPart;
    *blk = D_0000C8E0;
    func_00002EC4((s32)blk->part, (s32)blk->addr);

    ret = sceKernelCreateUID(g_MemBlockType, "Block Managing Structure", k1IsUserMode() ? 0xFF : 0, &uidBlk);
    sysmemAssert(ret == 0, "sysmem.c", "SysMemPostInit", 678);
    blk = UID_CB_TO_DATA(uidBlk, g_MemBlockType, SceSysmemMemoryBlock);
    D_0000C8EC.part = kernelPart;
    *blk = D_0000C8EC;
    func_00002EC4((s32)blk->part, (s32)blk->addr);

    sceKernelGetUIDcontrolBlockWithType(func_00001458("OtherKernelPartition", D_0000C868.attr, D_0000C868.addr, D_0000C868.size), g_PartType, &uidOther);
    part = UID_CB_TO_DATA(uidOther, g_PartType, SceSysmemMemoryPartition);
    g_MemInfo_memAddr.otherKernel = part;
    switch (D_0000C8D8[0]) {
    case 3:
        g_MemInfo_memAddr.part4 = part;
        g_MemInfo_memAddr.part3 = g_MemInfo_memAddr.kernel;
        break;
    case 4:
        g_MemInfo_memAddr.part3 = part;
        g_MemInfo_memAddr.part4 = g_MemInfo_memAddr.kernel;
        break;
    default:
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "SysMemPostInit", 710);
        sceKernelAssert(0, 0);
        break;
    }

    sceKernelGetUIDcontrolBlockWithType(func_00001458("Vshell Partition", D_0000C884.attr, D_0000C884.addr, D_0000C884.size), g_PartType, &uidVsh);
    g_MemInfo_memAddr.vshell = UID_CB_TO_DATA(uidVsh, g_PartType, SceSysmemMemoryPartition);

    sceKernelGetUIDcontrolBlockWithType(func_00001458("My User Partition", D_0000C8A0.attr, D_0000C8A0.addr, D_0000C8A0.size), g_PartType, &uidUser);
    part = UID_CB_TO_DATA(uidUser, g_PartType, SceSysmemMemoryPartition);
    g_MemInfo_memAddr.user = part;
    g_MemInfo_memAddr.userMain = part;
    switch (D_0000C8D8[1]) {
    case 6:
        g_MemInfo_memAddr.part6 = part;
        g_MemInfo_memAddr.part7 = g_MemInfo_memAddr.unk18;
        break;
    case 7:
        g_MemInfo_memAddr.part7 = part;
        g_MemInfo_memAddr.part6 = g_MemInfo_memAddr.unk18;
        break;
    default:
        Kprintf("Assertion failed at %s:%s:%04d\n", "sysmem.c", "SysMemPostInit", 751);
        sceKernelAssert(0, 0);
        break;
    }

    resumeIntr(oldIntr);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_main", func_00009E40);
#endif

#if FW_VERSION == 100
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
u32 sceKernelSysMemMemSize(void) {
    if (MpidToCB(1)->firstCtlBlk == NULL) {
        Kprintf("sysmem.c:%s:%04d:no contol data\n", "sceKernelSysMemMemSize", SYSMEM_C_LINE(764));
        Kprintf(D_0000BF1C, D_0000BF10, "sceKernelSysMemMemSize", SYSMEM_C_LINE(765));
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

#if FW_VERSION < 150
s32 sceKernelDeci2pRegisterOperations(s32 arg0) {
    D_0000C848 = arg0;
    return 0;
}

s32 sceKernelDeci2pReferOperations(void) {
    return D_0000C848;
}

s32 sceKernelGetMEeDramSaveAddr(void) {
    return D_0000C888;
}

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

#if FW_VERSION < 150
s32 func_0000A5D0(s32 arg0) {
    return (arg0 & 0x1FFFFFFF) | (g_MemPartKernel->addr & 0xE0000000);
}

s32 func_0000A5FC(s32 arg0) {
    return (arg0 & 0x1FFFFFFF) | (g_MemPartKernel->addr & 0xE0000000);
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/sysmem_100_main", suspendIntr);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_main", suspendIntr);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/sysmem_100_main", resumeIntr);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_main", resumeIntr);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/sysmem_100_main", resumeIntrWithSync);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_main", resumeIntrWithSync);
#endif

#if FW_VERSION < 150
s32 func_0000A6B4(s32 arg0) {
    return arg0 == 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/sysmem_100_main", func_0000C99C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_main", func_0000C99C);
#endif
