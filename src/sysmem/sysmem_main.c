/* 1.5x object: sysmem.c (name from its __FILE__ literal): boot and init; boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

INCLUDE_ASM("nonmatchings/sysmem_main", module_bootstart);

INCLUDE_ASM("nonmatchings/sysmem_main", sceKernelSysMemInit);

INCLUDE_RODATA("nonmatchings/sysmem_main", D_0000BF10);

INCLUDE_RODATA("nonmatchings/sysmem_main", D_0000BF1C);

INCLUDE_RODATA("nonmatchings/sysmem_main", D_0000BF3C);

INCLUDE_RODATA("nonmatchings/sysmem_main", D_0000BF60);

INCLUDE_RODATA("nonmatchings/sysmem_main", D_0000BF88);

INCLUDE_ASM("nonmatchings/sysmem_main", func_00009B8C);

INCLUDE_ASM("nonmatchings/sysmem_main", func_0000BFA8);

INCLUDE_ASM("nonmatchings/sysmem_main", sceKernelGetSysMemoryInfo);

s32 func_0000C524(SceSysmemPtrPair *arg0) {
    arg0->first = &D_0000D484;
    arg0->second = &D_0000D4D4;
    return 2;
}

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

INCLUDE_ASM("nonmatchings/sysmem_main", func_0000C990);

INCLUDE_ASM("nonmatchings/sysmem_main", func_0000CEE0);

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
