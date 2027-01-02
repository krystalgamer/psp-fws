/* 1.5x object: memory protection; boundary from the order of its literals in .rodata */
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

#if FW_VERSION == 150
s32 PartitionProtectInit(SceSysmemMemoryPartition *part) {
    s32 i;
    u32 start;
    s32 count;
    protectionAssert(part != NULL, "protection.c", "PartitionProtectInit", 208);
    protectionAssert(__builtin_allegrex_ext(part->addr, 0, 18) == 0, "protection.c", "PartitionProtectInit", 209);
    start = part->addr >> 18;
    count = part->size >> 18;
    for (i = 0; i < count; i++) {
        s32 idx = start + i;
        if (idx / 8 < 4) {
            ((volatile u32 *)0xBC000000)[idx / 8] |= (part->attr & 0xF) << (idx * 4);
        } else if ((part->attr & 0xF) != 0xF) {
            protectionAssert(0, "protection.c", "PartitionProtectInit", 221);
            return 0x80020001;
        }
    }
    return 0;
}
#else
s32 PartitionProtectInit(SceSysmemMemoryPartition *part) {
    s32 i;
    u32 start;
    s32 count;
    protectionAssert(part != NULL, "protection.c", "PartitionProtectInit", 208);
    protectionAssert(__builtin_allegrex_ext(part->addr, 0, 18) == 0, "protection.c", "PartitionProtectInit", 209);
    start = part->addr >> 18;
    count = part->size >> 18;
    for (i = 0; i < count; i++) {
        s32 idx = start + i;
        if (idx / 8 < 4) {
            ((volatile u32 *)0xBC000000)[idx / 8] |= (part->attr & 0xF) << ((idx % 8) * 4);
        } else if ((part->attr & 0xF) != 0xF) {
            protectionAssert(0, "protection.c", "PartitionProtectInit", 221);
            return 0x80020001;
        }
    }
    return 0;
}
#endif

void sceKernelMemoryExtendSize(void) {
    *(s32 *)0xBC100040 = (*(s32 *)0xBC100040 & ~3) | 2;
}

static inline void protectRegsSc(void) {
    *(volatile u32 *)0xBC000030 = 0;
    *(volatile u32 *)0xBC000034 = 0;
    *(volatile u32 *)0xBC000038 = 0x400;
    *(volatile u32 *)0xBC00003C = 0x4000000;
    *(volatile u32 *)0xBC000040 = 0;
    *(volatile u32 *)0xBC000044 &= ~0x60;
}

static inline void protectRegsMe(void) {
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

void MemoryProtectInit(void) {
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
        protectRegsSc();
    else
        protectRegsMe();
}

INCLUDE_RODATA("nonmatchings/sysmem_protection", D_0000E98C);

/* main memory (physical 0x08000000-0x087FFFFF) seen through a cached or uncached user or kernel segment */
static inline s32 isMainMemory(u32 addr) {
    return __builtin_allegrex_ext(addr, 23, 6) == 0x10 && ((0x35 >> __builtin_allegrex_ext(addr, 29, 3)) & 1) != 0;
}

s32 sceKernelSetDdrMemoryProtection(u32 addr, u32 size, s32 prot) {
    s32 i;
    u32 start;
    s32 count;

    protectionAssert((addr & 0x3FFFF) == 0, "protection.c", D_0000E98C, 164);
    protectionAssert((size & 0x3FFFF) == 0, "protection.c", D_0000E98C, 165);
    if (!isMainMemory(addr) || !isMainMemory(addr + size - 1)) {
        protectionAssert(0, "protection.c", D_0000E98C, 168);
        return 0x80020001;
    }
    start = __builtin_allegrex_ext(__builtin_allegrex_ext(addr, 0, 29), 18, 5);
    count = size >> 18;
    for (i = 0; i < count; i++) {
        s32 idx = start + i;
        volatile u32 *reg = &((volatile u32 *)0xBC000000)[idx / 8];
        s32 shift = (idx % 8) * 4;

        *reg = (*reg & ~(0xF << shift)) | (prot << shift);
    }
    return 0;
}
