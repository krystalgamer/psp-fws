/* cflags[152]: -O2 -frename-registers -fno-builtin */
/* cflags[150]: -O2 -frename-registers -fno-builtin */
/* cflags: -O2 -fno-builtin */
#include "common.h"
#include "k1.h"
#include "utils_decls.h"
#include "prof_regs.h"

/* SCE assert helper (utils_kernel.c): the inlined __FILE__/__FUNCTION__ arguments end up in
   callee-saved registers loaded in the prologue. */
static inline void utilsAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00003DF0, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

/* k1 user-pointer check */

static __inline__ s32 utilsK1PtrOk(const void *p)
{
    if (!k1IsUserMode())
        return 1;
    return ((u32)p >> 31) ^ 1;
}

static __inline__ s32 utilsK1RangeOk(const void *p, u32 size)
{
    if (!k1IsUserMode())
        return 1;
    return (((u32)p | size | ((u32)p + size)) >> 31) ^ 1;
}

#if FW_VERSION < 201
s32 sceKernelDcacheInvalidateRange(const void *p, u32 size)
{
    u32 k1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)((u32)p | size | ((u32)p + size)) < 0) {
        setK1(k1);
        return 0x800200D3;
    }
    ret = func_000013B4(p, size);
    setK1(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheInvalidateRange);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelIcacheInvalidateRange(const void *p, u32 size)
{
    u32 k1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)((u32)p | size | ((u32)p + size)) < 0) {
        setK1(k1);
        return 0x800200D3;
    }
    ret = func_00002B3C(p, size);
    setK1(k1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelIcacheInvalidateRange);
#else
s32 func_0000005C(u32 addr)
{
    return (addr & 0x80000000) && (addr != 0xFFFFFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* 1.50 callers inline the check */

static __inline__ __attribute__((always_inline)) s32 isKernelAddr(u32 addr)
{
    return (addr & 0x80000000) && (addr != 0xFFFFFFFF);
}

#define func_0000005C isKernelAddr

s32 func_000000CC(u32 *src, u32 *dst)
{
    if (!func_0000005C((u32)src))
        return 0x80020001;
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = *src;
    return 0;
}

s32 func_0000011C(s32 *dst, s32 val)
{
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = val;
    return 0;
}

s32 func_00000148(s32 *p)
{
    volatile s32 v;

    if (!func_0000005C((u32)p))
        return 0x80020001;
    __asm__ __volatile__("1:\n\tll %0, 0(%2)\n\taddi %0, %0, 1\n\tsc %0, 0(%2)\n\tbeqz %0, 1b" : "=&r"(v) : "r"(v), "r"(p));
    return 0;
}

s32 func_00000198(s32 *p)
{
    volatile s32 v;

    if (!func_0000005C((u32)p))
        return 0x80020001;
    __asm__ __volatile__("1:\n\tll %0, 0(%2)\n\taddi %0, %0, -1\n\tsc %0, 0(%2)\n\tbeqz %0, 1b" : "=&r"(v) : "r"(v), "r"(p));
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00000070(u32 *src, u32 *dst)
{
    if (!func_0000005C((u32)src))
        return 0x80020001;
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = *src;
    return 0;
}

s32 func_000000D4(s32 *dst, s32 val)
{
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = val;
    return 0;
}

s32 func_0000011C(s32 *p)
{
    volatile s32 v;

    if (!func_0000005C((u32)p))
        return 0x80020001;
    __asm__ __volatile__("1:\n\tll %0, 0(%2)\n\taddi %0, %0, 1\n\tsc %0, 0(%2)\n\tbeqz %0, 1b" : "=&r"(v) : "r"(v), "r"(p));
    return 0;
}

s32 func_00000174(s32 *p)
{
    volatile s32 v;

    if (!func_0000005C((u32)p))
        return 0x80020001;
    __asm__ __volatile__("1:\n\tll %0, 0(%2)\n\taddi %0, %0, -1\n\tsc %0, 0(%2)\n\tbeqz %0, 1b" : "=&r"(v) : "r"(v), "r"(p));
    return 0;
}

void func_000001CC(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheInv8Block", 0x67);
    utilsAssert((size & 0x1FF) == 0, D_00003DE0, "sceUtilsKernelDcacheInv8Block", 0x68);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x200) {
        __asm__ volatile("cache 0x19, 0x0(%0)\ncache 0x19, 0x40(%0)\ncache 0x19, 0x80(%0)\ncache 0x19, 0xC0(%0)\ncache 0x19, 0x100(%0)\ncache 0x19, 0x140(%0)\ncache 0x19, 0x180(%0)\ncache 0x19, 0x1C0(%0)" : : "r"(p));
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/utils", D_00003DE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000001E8(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheInv8Block", 0x67);
    utilsAssert((size & 0x1FF) == 0, D_00003DE0, "sceUtilsKernelDcacheInv8Block", 0x68);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x200) {
        __asm__ volatile("cache 0x19, 0x0(%0)\ncache 0x19, 0x40(%0)\ncache 0x19, 0x80(%0)\ncache 0x19, 0xC0(%0)\ncache 0x19, 0x100(%0)\ncache 0x19, 0x140(%0)\ncache 0x19, 0x180(%0)\ncache 0x19, 0x1C0(%0)" : : "r"(p));
    }
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/utils", D_00003DF0);

void func_000002D0(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheInv16Block", 0x81);
    utilsAssert((size & 0x3FF) == 0, D_00003DE0, "sceUtilsKernelDcacheInv16Block", 0x82);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x400) {
        __asm__ volatile("cache 0x19, 0x0(%0)\ncache 0x19, 0x40(%0)\ncache 0x19, 0x80(%0)\ncache 0x19, 0xC0(%0)\ncache 0x19, 0x100(%0)\ncache 0x19, 0x140(%0)\ncache 0x19, 0x180(%0)\ncache 0x19, 0x1C0(%0)\ncache 0x19, 0x200(%0)\ncache 0x19, 0x240(%0)\ncache 0x19, 0x280(%0)\ncache 0x19, 0x2C0(%0)\ncache 0x19, 0x300(%0)\ncache 0x19, 0x340(%0)\ncache 0x19, 0x280(%0)\ncache 0x19, 0x3C0(%0)" : : "r"(p));
    }
}

void func_000003F4(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheInvRange", 0xA2);
    utilsAssert((size & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheInvRange", 0xA3);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x40) {
        __asm__ volatile("cache 0x19, 0x0(%0)" : : "r"(p));
    }
}

void func_000004DC(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheWB8Block", 0xAF);
    utilsAssert((size & 0x1FF) == 0, D_00003DE0, "sceUtilsKernelDcacheWB8Block", 0xB0);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x200) {
        __asm__ volatile("cache 0x1A, 0x0(%0)\ncache 0x1A, 0x40(%0)\ncache 0x1A, 0x80(%0)\ncache 0x1A, 0xC0(%0)\ncache 0x1A, 0x100(%0)\ncache 0x1A, 0x140(%0)\ncache 0x1A, 0x180(%0)\ncache 0x1A, 0x1C0(%0)" : : "r"(p));
    }
}

void func_000005E0(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheWB16Block", 0xC9);
    utilsAssert((size & 0x3FF) == 0, D_00003DE0, "sceUtilsKernelDcacheWB16Block", 0xCA);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x400) {
        __asm__ volatile("cache 0x1A, 0x0(%0)\ncache 0x1A, 0x40(%0)\ncache 0x1A, 0x80(%0)\ncache 0x1A, 0xC0(%0)\ncache 0x1A, 0x100(%0)\ncache 0x1A, 0x140(%0)\ncache 0x1A, 0x180(%0)\ncache 0x1A, 0x1C0(%0)\ncache 0x1A, 0x200(%0)\ncache 0x1A, 0x240(%0)\ncache 0x1A, 0x280(%0)\ncache 0x1A, 0x2C0(%0)\ncache 0x1A, 0x300(%0)\ncache 0x1A, 0x340(%0)\ncache 0x1A, 0x280(%0)\ncache 0x1A, 0x3C0(%0)" : : "r"(p));
    }
}

void func_00000704(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheWBRange", 0xEA);
    utilsAssert((size & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheWBRange", 0xEB);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x40) {
        __asm__ volatile("cache 0x1A, 0x0(%0)" : : "r"(p));
    }
}

void func_000007EC(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheWBinv8Block", 0xF7);
    utilsAssert((size & 0x1FF) == 0, D_00003DE0, "sceUtilsKernelDcacheWBinv8Block", 0xF8);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x200) {
        __asm__ volatile("cache 0x1B, 0x0(%0)\ncache 0x1B, 0x40(%0)\ncache 0x1B, 0x80(%0)\ncache 0x1B, 0xC0(%0)\ncache 0x1B, 0x100(%0)\ncache 0x1B, 0x140(%0)\ncache 0x1B, 0x180(%0)\ncache 0x1B, 0x1C0(%0)" : : "r"(p));
    }
}

void func_000008F0(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheWBinv16Block", 0x111);
    utilsAssert((size & 0x3FF) == 0, D_00003DE0, "sceUtilsKernelDcacheWBinv16Block", 0x112);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x400) {
        __asm__ volatile("cache 0x1B, 0x0(%0)\ncache 0x1B, 0x40(%0)\ncache 0x1B, 0x80(%0)\ncache 0x1B, 0xC0(%0)\ncache 0x1B, 0x100(%0)\ncache 0x1B, 0x140(%0)\ncache 0x1B, 0x180(%0)\ncache 0x1B, 0x1C0(%0)\ncache 0x1B, 0x200(%0)\ncache 0x1B, 0x240(%0)\ncache 0x1B, 0x280(%0)\ncache 0x1B, 0x2C0(%0)\ncache 0x1B, 0x300(%0)\ncache 0x1B, 0x340(%0)\ncache 0x1B, 0x280(%0)\ncache 0x1B, 0x3C0(%0)" : : "r"(p));
    }
}

void sceUtilsKernelDcacheWBinvRange(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheWBinvRange", 0x133);
    utilsAssert((size & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheWBinvRange", 0x134);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x40) {
        __asm__ volatile("cache 0x1B, 0x0(%0)" : : "r"(p));
    }
}

void func_00000AFC(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheDirtyExclusiveRange", 0x13E);
    utilsAssert((size & 0x3F) == 0, D_00003DE0, "sceUtilsKernelDcacheDirtyExclusiveRange", 0x13F);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x40) {
        __asm__ volatile("cache 0x18, 0x0(%0)" : : "r"(p));
    }
}

void func_00000BE4(void *addr, u32 size) {
    u32 p;
    utilsAssert(((u32)addr & 0x3F) == 0, D_00003DE0, "sceUtilsKernelIcacheClearRange", 0x14A);
    utilsAssert((size & 0x3F) == 0, D_00003DE0, "sceUtilsKernelIcacheClearRange", 0x14B);
    for (p = (u32)addr; p < (u32)addr + size; p += 0x40) {
        __asm__ volatile("cache 0x08, 0x0(%0)" : : "r"(p));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000CE8(u8 *src, u8 *dst)
{
    if (!func_0000005C((u32)src))
        return 0x80020001;
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = *src;
    return 0;
}

s32 func_00000D38(u16 *src, u16 *dst)
{
    if (!func_0000005C((u32)src))
        return 0x80020001;
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = *src;
    return 0;
}

s32 func_00000D88(u32 *src, u32 *dst)
{
    if (!func_0000005C((u32)src))
        return 0x80020001;
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = *src;
    return 0;
}

s32 func_00000DD8(u8 *dst, u8 val)
{
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = val;
    return 0;
}

s32 func_00000E08(u16 *dst, u16 val)
{
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = val;
    return 0;
}

s32 func_00000E38(u32 *dst, u32 val)
{
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = val;
    return 0;
}

/* sceUtilsProfilePrint */
void func_00000E64(void)
{
    SceProfRegs regs;
    u32 stall;
    u32 exec;
    u32 cached;
    u32 hi; /* integer part */
    u32 lo; /* with fraction digits */

    Kprintf("%s:%s()\n", "profile.c", "sceUtilsProfilePrint");
    regs = *(SceProfRegs *)0xBC400000;
    stall = regs.internal + regs.memory + regs.copz + regs.vfpu;

    puts("****< Profile >***********************\n");
    printf("          enable : %10u\n", regs.enable);
    printf("1)     system ck : %10u [cycles]\n", regs.systemck);
    printf("2) cpu ck(geared): %10u [cycles(geared)]\n", regs.cpuck);
    printf("3) stall         : %10u [cycles(geared)]\n", stall);
    printf("     +(internal) : (%10u) [cycles(geared)]\n", regs.internal);
    printf("     +--(memory) : (%10u) [cycles(geared)]\n", regs.memory);
    printf("     +----(COPz) : (%10u) [cycles(geared)]\n", regs.copz);
    printf("     +----(VFPU) : (%10u) [cycles(geared)]\n", regs.vfpu);
    printf("4)         sleep : %10u [cycles(geared)]\n", regs.sleep);
    printf("5)    bus access : %10u [cycles]\n", regs.bus_access);
    printf("6) uncached load : %10u [times]\n", regs.uncached_load);
    printf("7)uncached store : %10u [times]\n", regs.uncached_store);
    printf("8)   cached load : %10u [times]\n", regs.cached_load);
    printf("9)  cached store : %10u [times]\n", regs.cached_store);
    printf("10)      I$ miss : %10u [times]\n", regs.i_miss);
    printf("11)      D$ miss : %10u [times]\n", regs.d_miss);
    printf("12) D$ writeback : %10u [times]\n", regs.d_writeback);
    printf("13)   COP0 inst. : %10u [inst.]\n", regs.cop0_inst);
    printf("14)    FPU inst. : %10u [inst.]\n", regs.fpu_inst);
    printf("15)   VFPU inst. : %10u [inst.]\n", regs.vfpu_inst);
    printf("16)    local bus : %10u [cycle(geared)]\n", regs.local_bus);
    puts("======================================\n");

    exec = regs.cpuck - stall - regs.sleep;
    printf("A) exec inst. (=2-3-4) : %u [inst.]\n", exec);
    cached = regs.cached_load + regs.cached_store;
    printf("B) cached ld/st (=8+9) : %u [times]\n", cached);

    hi = (u64)regs.i_miss * 100 / exec;
    lo = (u64)regs.i_miss * 100000 / exec;
    printf("C) I$ miss rate (=10/A): %u.%03u [%%]\n", hi, lo - hi * 1000);
    if (cached != 0) {
        hi = (u64)regs.d_miss * 100 / cached;
        lo = (u64)regs.d_miss * 100000 / cached;
        printf("D) D$ miss rate1(=11/B): %u.%03u [%%]\n", hi, lo - hi * 1000);
        hi = (u64)regs.d_miss * 100 / exec;
        lo = (u64)regs.d_miss * 100000 / exec;
        printf("E) D$ miss rate2(=11/A): %u.%03u [%%]\n", hi, lo - hi * 1000);
    } else {
        puts("D) D$ miss rate1(=11/B): -- [%%]\n");
        puts("E) D$ miss rate2(=11/A): -- [%%]\n");
    }
    hi = (u64)regs.cpuck * 100 / regs.systemck;
    lo = (u64)regs.cpuck * 1000 / regs.systemck;
    printf("F) ave. gear rate (=2/1): %u.%u [%%]\n", hi, lo - hi * 10);
    hi = (u64)regs.bus_access * 100 / regs.systemck;
    lo = (u64)regs.bus_access * 1000 / regs.systemck;
    printf("G) bus utilization (=5/1): %u.%u [%%]\n", hi, lo - hi * 10);
    hi = (regs.cpuck - regs.sleep) / exec;
    lo = (u64)(regs.cpuck - regs.sleep) * 1000 / exec;
    printf("H) CPI (=2/A) : %u.%03u [cycle/inst.]\n", hi, lo - hi * 1000);
    puts("**************************************\n");
}

void func_000013B4_h(void)
{
    volatile u32 *prof = (volatile u32 *)0xBC400000;

    puts("****< Profile clear >****\n");
    prof[1] = 0;
    prof[2] = 0;
    prof[3] = 0;
    prof[4] = 0;
    prof[5] = 0;
    prof[6] = 0;
    prof[7] = 0;
    prof[8] = 0;
    prof[9] = 0;
    prof[10] = 0;
    prof[11] = 0;
    prof[12] = 0;
    prof[13] = 0;
    prof[14] = 0;
    prof[15] = 0;
    prof[16] = 0;
    prof[17] = 0;
    prof[18] = 0;
    prof[19] = 0;
    prof[20] = 0;
    __asm__ __volatile__("sync");
}
#endif

#if FW_VERSION < 150
s32 func_00000CCC(u8 *src, u8 *dst)
{
    if (!func_0000005C((u32)src))
        return 0x80020001;
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = *src;
    return 0;
}

s32 func_00000D30(u16 *src, u16 *dst)
{
    if (!func_0000005C((u32)src))
        return 0x80020001;
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = *src;
    return 0;
}

s32 func_00000D94(u32 *src, u32 *dst)
{
    if (!func_0000005C((u32)src))
        return 0x80020001;
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = *src;
    return 0;
}

s32 func_00000DF8(u8 *dst, u8 val)
{
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = val;
    return 0;
}

s32 func_00000E40(u16 *dst, u16 val)
{
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = val;
    return 0;
}

s32 func_00000E88(u32 *dst, u32 val)
{
    if (!func_0000005C((u32)dst))
        return 0x80020001;
    *dst = val;
    return 0;
}

void func_00000ED0(void)
{
    volatile u32 *prof = (volatile u32 *)0xBC400000;

    puts("****< Profile clear >****\n");
    prof[1] = 0;
    prof[2] = 0;
    prof[3] = 0;
    prof[4] = 0;
    prof[5] = 0;
    prof[6] = 0;
    prof[7] = 0;
    prof[8] = 0;
    prof[9] = 0;
    prof[10] = 0;
    prof[11] = 0;
    prof[12] = 0;
    prof[13] = 0;
    prof[14] = 0;
    prof[15] = 0;
    prof[16] = 0;
    prof[17] = 0;
    prof[18] = 0;
    prof[19] = 0;
    prof[20] = 0;
    __asm__ __volatile__("sync");
}
#endif

#if FW_VERSION < 201
void func_00000F50(void)
{
    puts("****< Profile ON >****\n");
    __asm__ __volatile__("sync");
    *(volatile u32 *)0xBC400000 = 1;
    __asm__ __volatile__("sync");
}

void func_00000F84(void)
{
    *(volatile u32 *)0xBC400000 = 0;
    __asm__ __volatile__("sync");
}
#endif

#if FW_VERSION < 150
/* sceUtilsProfilePrint */
void func_00000F98(void)
{
    SceProfRegs regs;
    u32 stall;
    u32 exec;
    u32 cached;
    u32 hi; /* integer part */
    u32 lo; /* with fraction digits */

    Kprintf("%s:%s()\n", "profile.c", "sceUtilsProfilePrint");
    regs = *(SceProfRegs *)0xBC400000;
    stall = regs.internal + regs.memory + regs.copz + regs.vfpu;

    puts("****< Profile >***********************\n");
    printf("          enable : %10u\n", regs.enable);
    printf("1)     system ck : %10u [cycles]\n", regs.systemck);
    printf("2) cpu ck(geared): %10u [cycles(geared)]\n", regs.cpuck);
    printf("3) stall         : %10u [cycles(geared)]\n", stall);
    printf("     +(internal) : (%10u) [cycles(geared)]\n", regs.internal);
    printf("     +--(memory) : (%10u) [cycles(geared)]\n", regs.memory);
    printf("     +----(COPz) : (%10u) [cycles(geared)]\n", regs.copz);
    printf("     +----(VFPU) : (%10u) [cycles(geared)]\n", regs.vfpu);
    printf("4)         sleep : %10u [cycles(geared)]\n", regs.sleep);
    printf("5)    bus access : %10u [cycles]\n", regs.bus_access);
    printf("6) uncached load : %10u [times]\n", regs.uncached_load);
    printf("7)uncached store : %10u [times]\n", regs.uncached_store);
    printf("8)   cached load : %10u [times]\n", regs.cached_load);
    printf("9)  cached store : %10u [times]\n", regs.cached_store);
    printf("10)      I$ miss : %10u [times]\n", regs.i_miss);
    printf("11)      D$ miss : %10u [times]\n", regs.d_miss);
    printf("12) D$ writeback : %10u [times]\n", regs.d_writeback);
    printf("13)   COP0 inst. : %10u [inst.]\n", regs.cop0_inst);
    printf("14)    FPU inst. : %10u [inst.]\n", regs.fpu_inst);
    printf("15)   VFPU inst. : %10u [inst.]\n", regs.vfpu_inst);
    printf("16)    local bus : %10u [cycle(geared)]\n", regs.local_bus);
    puts("======================================\n");

    exec = regs.cpuck - stall - regs.sleep;
    printf("A) exec inst. (=2-3-4) : %u [inst.]\n", exec);
    cached = regs.cached_load + regs.cached_store;
    printf("B) cached ld/st (=8+9) : %u [times]\n", cached);

    hi = (u64)regs.i_miss * 100 / exec;
    lo = (u64)regs.i_miss * 100000 / exec;
    printf("C) I$ miss rate (=10/A): %u.%03u [%%]\n", hi, lo - hi * 1000);
    if (cached != 0) {
        hi = (u64)regs.d_miss * 100 / cached;
        lo = (u64)regs.d_miss * 100000 / cached;
        printf("D) D$ miss rate1(=11/B): %u.%03u [%%]\n", hi, lo - hi * 1000);
        hi = (u64)regs.d_miss * 100 / exec;
        lo = (u64)regs.d_miss * 100000 / exec;
        printf("E) D$ miss rate2(=11/A): %u.%03u [%%]\n", hi, lo - hi * 1000);
    } else {
        puts("D) D$ miss rate1(=11/B): -- [%%]\n");
        puts("E) D$ miss rate2(=11/A): -- [%%]\n");
    }
    hi = (u64)regs.cpuck * 100 / regs.systemck;
    lo = (u64)regs.cpuck * 1000 / regs.systemck;
    printf("F) ave. gear rate (=2/1): %u.%u [%%]\n", hi, lo - hi * 10);
    hi = (u64)regs.bus_access * 100 / regs.systemck;
    lo = (u64)regs.bus_access * 1000 / regs.systemck;
    printf("G) bus utilization (=5/1): %u.%u [%%]\n", hi, lo - hi * 10);
    hi = (regs.cpuck - regs.sleep) / exec;
    lo = (u64)(regs.cpuck - regs.sleep) * 1000 / exec;
    printf("H) CPI (=2/A) : %u.%03u [cycle/inst.]\n", hi, lo - hi * 1000);
    puts("**************************************\n");
}

void func_000014EC(SceProfTrace *t, u32 size)
{
    t->end = (SceProfEntry *)((u8 *)t + size);
    D_00004760 = t;
    t->wrapped = 0;
    t->start = (SceProfEntry *)(t + 1);
    t->cur = (SceProfEntry *)(t + 1);
    t->count = 0;
}

static __inline__ u32 profGetCount(void)
{
    u32 v;

    __asm__ __volatile__("mfc0 %0, $9" : "=r"(v));
    return v;
}

void func_00001514(const char *name)
{
    if (D_00004760 == NULL)
        return;
    if (D_00004760->end < D_00004760->cur) {
        D_00004760->wrapped = 1;
        D_00004760->cur = D_00004760->start;
    }
    D_00004760->cur->time = profGetCount();
    strncpy(D_00004760->cur->name, name, 27);
    D_00004760->cur->name[27] = 0;
    D_00004760->cur++;
    if (!D_00004760->wrapped)
        D_00004760->count++;
}

void func_000015AC(void)
{
    SceProfEntry *e;
    u32 i;

    if (D_00004760 == NULL)
        return;
    if (D_00004760->wrapped)
        e = D_00004760->cur;
    else
        e = D_00004760->start;
    for (i = 0; i < D_00004760->count; i++) {
        printf("%4d: 0x%08lx: %-28s\n", i, e->time, e->name);
        e++;
        if (D_00004760->end < e)
            e = D_00004760->start;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000015AC(void)
{
    SceProfEntry *e;
    u32 i;

    if (D_00004720 == NULL)
        return;
    if (D_00004720->wrapped)
        e = D_00004720->cur;
    else
        e = D_00004720->start;
    for (i = 0; i < D_00004720->count; i++) {
        printf("%4d: 0x%08lx: %-28s\n", i, e->time, e->name);
        e++;
        if (D_00004720->end < e)
            e = D_00004720->start;
    }
}

void func_00001520(SceProfTrace *t, u32 size)
{
    t->end = (SceProfEntry *)((u8 *)t + size);
    D_00004720 = t;
    t->wrapped = 0;
    t->start = (SceProfEntry *)(t + 1);
    t->cur = (SceProfEntry *)(t + 1);
    t->count = 0;
}

static __inline__ u32 profGetCount(void)
{
    u32 v;

    __asm__ __volatile__("mfc0 %0, $9" : "=r"(v));
    return v;
}

void func_00001548(const char *name)
{
    if (D_00004720 == NULL)
        return;
    if (D_00004720->end < D_00004720->cur) {
        D_00004720->wrapped = 1;
        D_00004720->cur = D_00004720->start;
    }
    D_00004720->cur->time = profGetCount();
    strncpy(D_00004720->cur->name, name, 27);
    D_00004720->cur->name[27] = 0;
    D_00004720->cur++;
    if (!D_00004720->wrapped)
        D_00004720->count++;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsMd5BlockUpdate);

INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsMd5BlockResult);
#endif

#if FW_VERSION < 150
s32 sceKernelUtilsMd5Digest(u8 *data, u32 size, u8 *digest)
{
    SceKernelUtilsMd5Context ctx;
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1RangeOk(data, size) || (k1IsUserMode() && (s32)digest < 0)) {
        setK1(k1);
        return 0x800200D3;
    }
    sceKernelUtilsMd5BlockInit(&ctx);
    sceKernelUtilsMd5BlockUpdate(&ctx, data, size);
    sceKernelUtilsMd5BlockResult(&ctx, digest);
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsMd5Digest);
#endif

#if FW_VERSION < 150
s32 sceKernelUtilsMd5BlockInit(SceKernelUtilsMd5Context *ctx)
{
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1PtrOk(ctx) || ctx == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    ctx->h[0] = 0x67452301;
    ctx->ullTotalLen = 0;
    ctx->h[1] = 0xEFCDAB89;
    ctx->h[2] = 0x98BADCFE;
    ctx->h[3] = 0x10325476;
    ctx->usComputed = 0;
    ctx->usRemains = 0;
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsMd5BlockInit);
#else
s32 sceKernelUtilsMd5BlockUpdate(SceKernelUtilsMd5Context *ctx, u8 *data, u32 size)
{
    u32 k1 = shiftK1Noreorder();
    u32 total;
    u32 n;
    u32 len;

    if (!utilsK1PtrOk(ctx) || !utilsK1RangeOk(data, size) || ctx == NULL || data == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    if (ctx->usComputed != 0) {
        setK1(k1);
        return -1;
    }
    ctx->ullTotalLen += size;
    total = ctx->usRemains + size;
    while (total >= 64) {
        n = ctx->usRemains;
        if (n != 0) {
            len = 64 - n;
            memcpy(ctx->buf + n, data, len);
            data += len;
            ctx->usRemains = 0;
        } else {
            memcpy(ctx->buf, data, 64);
            data += 64;
        }
        func_00001830(ctx, ctx->buf);
        total -= 64;
    }
    if (total != 0)
        memcpy(ctx->buf + ctx->usRemains, data, total - ctx->usRemains);
    ctx->usRemains = total;
    setK1(k1);
    return 0;
}

s32 sceKernelUtilsMd5BlockResult(SceKernelUtilsMd5Context *ctx, u8 *digest)
{
    u8 buf[64];
    u32 k1 = shiftK1Noreorder();
    u32 n;
    u64 bits;
    s32 i;

    if (!utilsK1PtrOk(ctx) || !utilsK1PtrOk(digest) || ctx == NULL || digest == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    if (ctx->usComputed == 0) {
        n = ctx->usRemains;
        memset(buf, 0, 64);
        memcpy(buf, ctx->buf, n);
        buf[n] = 0x80;
        if (n >= 0x38) {
            func_00001830(ctx, buf);
            memset(buf, 0, 64);
        }
        bits = ctx->ullTotalLen << 3;
        for (i = 0; i < 8; i++)
            buf[0x38 + i] = bits >> (i * 8);
        func_00001830(ctx, buf);
        ctx->usComputed = 1;
        memset(ctx->buf, 0, 64);
    }
    memcpy(digest, ctx->h, 16);
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline s32 utilsMd5BlockInit(SceKernelUtilsMd5Context *ctx)
{
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1PtrOk(ctx) || ctx == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    ctx->h[0] = 0x67452301;
    ctx->ullTotalLen = 0;
    ctx->h[1] = 0xEFCDAB89;
    ctx->h[2] = 0x98BADCFE;
    ctx->h[3] = 0x10325476;
    ctx->usComputed = 0;
    ctx->usRemains = 0;
    setK1(k1);
    return 0;
}

s32 sceKernelUtilsMd5Digest(u8 *data, u32 size, u8 *digest)
{
    SceKernelUtilsMd5Context ctx;
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1RangeOk(data, size) || (k1IsUserMode() && (s32)digest < 0)) {
        setK1(k1);
        return 0x800200D3;
    }
    utilsMd5BlockInit(&ctx);
    sceKernelUtilsMd5BlockUpdate(&ctx, data, size);
    sceKernelUtilsMd5BlockResult(&ctx, digest);
    setK1(k1);
    return 0;
}

s32 sceKernelUtilsMd5BlockInit(SceKernelUtilsMd5Context *ctx)
{
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1PtrOk(ctx) || ctx == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    ctx->h[0] = 0x67452301;
    ctx->ullTotalLen = 0;
    ctx->h[1] = 0xEFCDAB89;
    ctx->h[2] = 0x98BADCFE;
    ctx->h[3] = 0x10325476;
    ctx->usComputed = 0;
    ctx->usRemains = 0;
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsSha1BlockUpdate);

INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsSha1BlockResult);
#endif

#if FW_VERSION < 150
s32 sceKernelUtilsSha1Digest(u8 *data, u32 size, u8 *digest)
{
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1RangeOk(data, size) || (k1IsUserMode() && (s32)digest < 0)) {
        setK1(k1);
        return 0x800200D3;
    }
    func_00001B70(data, size, digest);
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsSha1Digest);
#endif

#if FW_VERSION < 150
s32 sceKernelUtilsSha1BlockInit(SceKernelUtilsSha1Context *ctx)
{
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1PtrOk(ctx) || ctx == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    ctx->h[0] = 0x67452301;
    ctx->ullTotalLen = 0;
    ctx->h[1] = 0xEFCDAB89;
    ctx->h[2] = 0x98BADCFE;
    ctx->h[3] = 0x10325476;
    ctx->h[4] = 0xC3D2E1F0;
    ctx->usComputed = 0;
    ctx->usRemains = 0;
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsSha1BlockInit);
#else
s32 sceKernelUtilsSha1BlockUpdate(SceKernelUtilsSha1Context *ctx, u8 *data, u32 size)
{
    u32 k1 = shiftK1Noreorder();
    u32 w[16];
    u32 total;
    u32 n;
    u32 len;
    u32 i;
    u32 *p;

    if (!utilsK1PtrOk(ctx) || !utilsK1RangeOk(data, size) || ctx == NULL || data == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    if (ctx->usComputed != 0) {
        setK1(k1);
        return -1;
    }
    ctx->ullTotalLen += size;
    total = ctx->usRemains + size;
    while (total >= 64) {
        n = ctx->usRemains;
        if (n != 0) {
            len = 64 - n;
            memcpy(w, ctx->buf, n);
            memcpy((u8 *)w + ctx->usRemains, data, len);
            data += len;
            ctx->usRemains = 0;
        } else {
            memcpy(w, data, 64);
            data += 64;
        }
        for (i = 0; i < 16; i++) {
            u32 v = w[i];
            __asm__ volatile("wsbw %0, %0" : "+r"(v));
            w[i] = v;
        }
        func_00001990(w, ctx);
        total -= 64;
    }
    if (total != 0)
        memcpy(ctx->buf + ctx->usRemains, data, total - ctx->usRemains);
    ctx->usRemains = total;
    setK1(k1);
    return 0;
}

s32 sceKernelUtilsSha1BlockResult(SceKernelUtilsSha1Context *ctx, u8 *digest)
{
    u8 buf[64] __attribute__((aligned(4)));
    u32 k1 = shiftK1Noreorder();
    u32 n;
    u64 bits;
    s32 i;
    u32 j;
    u32 *p;

    if (!utilsK1PtrOk(ctx) || !utilsK1PtrOk(digest) || ctx == NULL || digest == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    if (ctx->usComputed == 0) {
        n = ctx->usRemains;
        memset(buf, 0, 64);
        memcpy(buf, ctx->buf, n);
        buf[n] = 0x80;
        if (n >= 0x38) {
            for (j = 0; j < 16; j++) {
                u32 v = ((u32 *)buf)[j];
                __asm__ volatile("wsbw %0, %0" : "+r"(v));
                ((u32 *)buf)[j] = v;
            }
            func_00001990((u32 *)buf, ctx);
            memset(buf, 0, 64);
        }
        bits = ctx->ullTotalLen << 3;
        for (i = 0; i < 8; i++)
            buf[0x38 + i] = bits >> (56 - i * 8);
        for (j = 0; j < 16; j++) {
            u32 v = ((u32 *)buf)[j];
            __asm__ volatile("wsbw %0, %0" : "+r"(v));
            ((u32 *)buf)[j] = v;
        }
        func_00001990((u32 *)buf, ctx);
        for (j = 0; j < 5; j++) {
            u32 v = ctx->h[j];
            __asm__ volatile("wsbw %0, %0" : "+r"(v));
            ctx->h[j] = v;
        }
        ctx->usComputed = 1;
        memset(ctx->buf, 0, 64);
    }
    memcpy(digest, ctx->h, 20);
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelUtilsSha1Digest(u8 *data, u32 size, u8 *digest)
{
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1RangeOk(data, size) || (k1IsUserMode() && (s32)digest < 0)) {
        setK1(k1);
        return 0x800200D3;
    }
    func_00001B70(data, size, digest);
    setK1(k1);
    return 0;
}

s32 sceKernelUtilsSha1BlockInit(SceKernelUtilsSha1Context *ctx)
{
    u32 k1 = shiftK1Noreorder();

    if (!utilsK1PtrOk(ctx) || ctx == NULL) {
        setK1(k1);
        return 0x800200D3;
    }
    ctx->h[0] = 0x67452301;
    ctx->ullTotalLen = 0;
    ctx->h[1] = 0xEFCDAB89;
    ctx->h[2] = 0x98BADCFE;
    ctx->h[3] = 0x10325476;
    ctx->h[4] = 0xC3D2E1F0;
    ctx->usComputed = 0;
    ctx->usRemains = 0;
    setK1(k1);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 sceKernelUtilsMt19937Init(SceKernelUtilsMt19937Context *ctx, u32 seed)
{
    u32 k1 = shiftK1();
    s32 i;

    if (k1IsUserMode() && (s32)ctx < 0) {
        setK1(k1);
        return 0x800200D3;
    }
    ctx->state[0] = seed;
    {
        u32 *p = &ctx->state[1];
        for (i = 1; i < 624; i++, p++)
            *p = (p[-1] ^ (p[-1] >> 30)) * 0x6C078965 + i;
    }
    ctx->count = 0;
    for (i = 0; i < 624; i++)
        sceKernelUtilsMt19937UInt(ctx);
    setK1(k1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsMt19937Init);
#endif

#if FW_VERSION < 201
u32 sceKernelUtilsMt19937UInt(void *ctx)
{
    u32 k1 = shiftK1();
    u32 ret;

    if (k1IsUserMode() && (s32)ctx < 0) {
        setK1(k1);
        return 0x800200D3;
    }
    ret = func_00001E10(ctx);
    setK1(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utils", sceKernelUtilsMt19937UInt);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceKernelSetGPIMask(s32 arg0, s32 arg1) {
    D_000046C4 = (D_000046C4 & ~arg0) | arg1;
}
#endif

#if FW_VERSION < 150
void sceKernelSetGPIMask(s32 arg0, s32 arg1) {
    D_00004704 = (D_00004704 & ~arg0) | arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceKernelSetGPOMask(s32 arg0, s32 arg1) {
    D_000046C0 = (D_000046C0 & ~arg0) | arg1;
}
#endif

#if FW_VERSION < 150
void sceKernelSetGPOMask(s32 arg0, s32 arg1) {
    D_00004700 = (D_00004700 & ~arg0) | arg1;
}

u32 sceKernelGetGPI(void)
{
    SceSm1Ops *ops = sceKernelSm1ReferOperations();

    if (ops == NULL)
        return 0;
    return ops->getGPI() & (u8)D_00004704;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 sceKernelGetGPI(void)
{
    SceSm1Ops *ops = sceKernelSm1ReferOperations();

    if (ops == NULL)
        return 0;
    return ops->getGPI() & (u8)D_000046C4;
}
#endif

#if FW_VERSION < 150
void sceKernelSetGPO(u8 val)
{
    SceSm1Ops *ops = sceKernelSm1ReferOperations();

    if (ops != NULL)
        ops->setGPO(D_00004700, val & D_00004700);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceKernelSetGPO(u8 val)
{
    SceSm1Ops *ops = sceKernelSm1ReferOperations();

    if (ops != NULL)
        ops->setGPO(D_000046C0, val & D_000046C0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelRegisterLibcRtcFunc);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelRegisterLibcRtcFunc(s32 arg0, s32 arg1, s32 arg2) {
    D_00004724 = arg0;
    D_00004728 = arg1;
    D_0000472C = arg2;
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceKernelRegisterLibcRtcFunc(s32 arg0, s32 arg1, s32 arg2) {
    D_00004764 = arg0;
    D_00004768 = arg1;
    D_0000476C = arg2;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelReleaseLibcRtcFunc);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelReleaseLibcRtcFunc(void) {
    D_00004724 = 0;
    D_00004728 = 0;
    D_0000472C = 0;
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceKernelReleaseLibcRtcFunc(void) {
    D_00004764 = 0;
    D_00004768 = 0;
    D_0000476C = 0;
    return 0;
}

s32 sceKernelLibcClock(void)
{
    s32 ret = 0;

    if (D_00004764 != 0) {
        u32 k1 = shiftK1Noreorder();
        ret = ((s32 (*)(void))D_00004764)();
        setK1(k1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelLibcClock(void)
{
    s32 ret = 0;

    if (D_00004724 != 0) {
        u32 k1 = shiftK1Noreorder();
        ret = ((s32 (*)(void))D_00004724)();
        setK1(k1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelLibcClock);
#endif

#if FW_VERSION < 150
s32 sceKernelLibcTime(s32 *t)
{
    s32 ret = 0;

    if (D_00004768 != 0) {
        u32 k1 = shiftK1Noreorder();
        if (utilsK1PtrOk(t))
            ret = ((s32 (*)(s32 *))D_00004768)(t);
        setK1(k1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelLibcTime(s32 *t)
{
    s32 ret = 0;

    if (D_00004728 != 0) {
        u32 k1 = shiftK1Noreorder();
        if (utilsK1PtrOk(t))
            ret = ((s32 (*)(s32 *))D_00004728)(t);
        setK1(k1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelLibcTime);
#endif

#if FW_VERSION < 150
s32 sceKernelLibcGettimeofday(void *tp, void *tzp)
{
    s32 ret = 1;

    if (D_0000476C != 0) {
        u32 k1 = shiftK1Noreorder();
        if (utilsK1PtrOk(tp) && utilsK1PtrOk(tzp))
            ret = ((s32 (*)(void *, void *))D_0000476C)(tp, tzp);
        setK1(k1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelLibcGettimeofday(void *tp, void *tzp)
{
    s32 ret = 1;

    if (D_0000472C != 0) {
        u32 k1 = shiftK1Noreorder();
        if (utilsK1PtrOk(tp) && utilsK1PtrOk(tzp))
            ret = ((s32 (*)(void *, void *))D_0000472C)(tp, tzp);
        setK1(k1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelLibcGettimeofday);
#else
s32 sceKernelGzipDecompress(void *dst, s32 dstSize, u8 *src, u32 *outCrc) {
    u32 trailer[2];
    void *next;
    s32 data;
    s32 ret;

    data = sceKernelGzipGetCompressedData((s32)src);
    if (data == 0)
        return 0x80020001;
    if (src[2] != 8)
        return 0x80000004;
    ret = sceKernelDeflateDecompress(dst, dstSize, data, &next);
    if (ret < 0)
        return ret;
    memcpy(trailer, next, 8);
    if (ret != trailer[1])
        return 0x80000108;
    if (outCrc != NULL)
        *outCrc = trailer[0];
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelGzipDecompress);

INCLUDE_ASM("nonmatchings/utils", sceKernelGzipGetInfo);

INCLUDE_ASM("nonmatchings/utils", sceKernelGzipGetCompressedData);
#endif

#if FW_VERSION < 150
s32 sceKernelGzipIsValid(u8 *p) {
    s32 ret = 1;
    if (p[0] != 0x1F || p[1] != 0x8B) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelGzipIsValid);
#else
s32 sceKernelGzipGetInfo(u8 *src, u8 **extra, u8 **name, u8 **comment, u16 *crc, u8 **data) {
    struct {
        u16 magic;
        u8 method;
        u8 flags;
        u32 mtime;
        u8 xfl;
        u8 os;
        u8 pad[2];
    } hdr;
    u8 *p = src + 10;
    u32 len;

    if (extra != NULL)
        *extra = NULL;
    if (name != NULL)
        *name = NULL;
    if (comment != NULL)
        *comment = NULL;
    if (crc != NULL)
        *crc = 0;
    if (data != NULL)
        *data = NULL;
    if (src == NULL)
        return 0x80000103;
    memcpy(&hdr, src, 12);
    if (hdr.magic != 0x8B1F)
        return 0x80000108;
    if (hdr.flags & 4) {
        len = p[0] | (p[1] << 8);
        if (extra != NULL)
            *extra = p;
        p += len;
    }
    if (hdr.flags & 8) {
        if (name != NULL)
            *name = p;
        while (*p != 0)
            p++;
        p++;
    }
    if (hdr.flags & 0x10) {
        if (comment != NULL)
            *comment = p;
        while (*p != 0)
            p++;
        p++;
    }
    if (hdr.flags & 2) {
        if (crc != NULL)
            *crc = p[0] | (p[1] << 8);
        p += 2;
    }
    if (data != NULL)
        *data = p;
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceKernelGzipGetCompressedData(s32 arg0) {
    void *sp0;
    return (sceKernelGzipGetInfo(arg0, 0, 0, 0, 0, &sp0) < 0) ? 0 : sp0;
}
#endif

#if FW_VERSION == 150
s32 sceKernelGzipGetCompressedData(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelGzipGetInfo(arg0, 0, 0, 0, 0, &sp0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelGzipIsValid(u8 *p) {
    s32 ret = 1;
    if (p[0] != 0x1F || p[1] != 0x8B) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelGzipGetName);
#endif

#if FW_VERSION == 152
s32 sceKernelGzipGetName(s32 arg0) {
    void *sp0;
    return (sceKernelGzipGetInfo(arg0, 0, &sp0, 0, 0, 0) < 0) ? 0 : sp0;
}
#endif

#if FW_VERSION < 152
s32 sceKernelGzipGetName(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelGzipGetInfo(arg0, 0, &sp0, 0, 0, 0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelGzipGetComment);
#endif

#if FW_VERSION == 152
s32 sceKernelGzipGetComment(s32 arg0) {
    void *sp0;
    return (sceKernelGzipGetInfo(arg0, 0, 0, &sp0, 0, 0) < 0) ? 0 : sp0;
}
#endif

#if FW_VERSION < 152
s32 sceKernelGzipGetComment(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelGzipGetInfo(arg0, 0, 0, &sp0, 0, 0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 sceKernelGzipGetCompressedData(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelGzipGetInfo(arg0, 0, 0, 0, 0, &sp0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}

s32 module_bootstart(void)
{
    s32 i;

    D_00004708[7].handler = (void *)__builtin_allegrex_ins(0xA0000000, (u32)D_00004708[7].handler, 0, 29);
    D_00004708[9].handler = (void *)__builtin_allegrex_ins(0xA0000000, (u32)D_00004708[9].handler, 0, 29);
    for (i = 0; i < 10; i++)
        sceKernelSetPrimarySyscallHandler(D_00004708[i].num, D_00004708[i].handler);
    return func_000026B4();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_bootstart(void)
{
    s32 i;

    D_000046C8[7].handler = (void *)__builtin_allegrex_ins(0xA0000000, (u32)D_000046C8[7].handler, 0, 29);
    D_000046C8[9].handler = (void *)__builtin_allegrex_ins(0xA0000000, (u32)D_000046C8[9].handler, 0, 29);
    for (i = 0; i < 10; i++)
        sceKernelSetPrimarySyscallHandler(D_000046C8[i].num, D_000046C8[i].handler);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", module_bootstart);
#endif

#if FW_VERSION == 250
s32 func_000010E0(void) {
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_000026B4(void) {
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/utils", func_000010D8);

INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheWritebackAll);

INCLUDE_ASM("nonmatchings/utils", func_00001158);

INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheWritebackInvalidateAll);

INCLUDE_ASM("nonmatchings/utils", func_00001194);

INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheInvalidateAll);

INCLUDE_ASM("nonmatchings/utils", func_000011E0);

INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheWritebackRange);

INCLUDE_ASM("nonmatchings/utils", func_000012C4);

INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheWritebackInvalidateRange);

INCLUDE_ASM("nonmatchings/utils", func_000013A8);

INCLUDE_ASM("nonmatchings/utils", func_000013B4);

INCLUDE_ASM("nonmatchings/utils", func_00001498);

INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheProbe);

INCLUDE_ASM("nonmatchings/utils", func_000014F4);

INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheReadTag);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", func_00001538);

INCLUDE_ASM("nonmatchings/utils", func_00001560);

INCLUDE_ASM("nonmatchings/utils", sceKernelDcacheProbeRange);
#endif

INCLUDE_ASM("nonmatchings/utils", func_00001634);

INCLUDE_ASM("nonmatchings/utils", sceKernelIcacheInvalidateAll);

INCLUDE_ASM("nonmatchings/utils", func_00001680);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/utils", func_00002B3C);
#endif

#if FW_VERSION < 150
INCLUDE_ASM("nonmatchings/utils", sceKernelIcacheInvalidateRange);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", func_0000168C);
#endif

INCLUDE_ASM("nonmatchings/utils", func_0000175C);

INCLUDE_ASM("nonmatchings/utils", sceKernelIcacheProbe);

INCLUDE_ASM("nonmatchings/utils", func_000017B8);

INCLUDE_ASM("nonmatchings/utils", sceKernelIcacheReadTag);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", func_000017FC);
#endif

INCLUDE_ASM("nonmatchings/utils", func_00001824);

INCLUDE_ASM("nonmatchings/utils", func_00001830);

INCLUDE_ASM("nonmatchings/utils", func_000018D0);

INCLUDE_ASM("nonmatchings/utils", func_00002D80);

INCLUDE_ASM("nonmatchings/utils", func_00002D98);

INCLUDE_ASM("nonmatchings/utils", func_00002DA8);

INCLUDE_ASM("nonmatchings/utils", func_00002DC0);

INCLUDE_ASM("nonmatchings/utils", func_00002DD0);

INCLUDE_ASM("nonmatchings/utils", func_00002DE8);

INCLUDE_ASM("nonmatchings/utils", func_00001958);

INCLUDE_ASM("nonmatchings/utils", func_00001990);

INCLUDE_ASM("nonmatchings/utils", func_00001A08);

INCLUDE_ASM("nonmatchings/utils", func_00001B70);

INCLUDE_ASM("nonmatchings/utils", func_00001E10);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utils", sceKernelGetGPI);

INCLUDE_ASM("nonmatchings/utils", sceKernelSetGPO);

INCLUDE_ASM("nonmatchings/utils", sceKernelSetGPIMask);

INCLUDE_ASM("nonmatchings/utils", sceKernelSetGPOMask);
#endif

INCLUDE_ASM("nonmatchings/utils", sceKernelDeflateDecompress);

INCLUDE_ASM("nonmatchings/utils", func_00002250);

INCLUDE_ASM("nonmatchings/utils", func_0000226C);

INCLUDE_ASM("nonmatchings/utils", func_000022F8);

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/utils", func_000022D8);
#endif

INCLUDE_ASM("nonmatchings/utils", func_00002384);

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/utils", func_00002338);

INCLUDE_ASM("nonmatchings/utils", func_00002444);

INCLUDE_RODATA("nonmatchings/utils", D_000028C0);
#else
INCLUDE_ASM("nonmatchings/utils", func_00002388);

INCLUDE_ASM("nonmatchings/utils", func_000024A0);
#endif

INCLUDE_RODATA("nonmatchings/utils", D_00002940);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/utils", D_000045C0);
#else
INCLUDE_RODATA("nonmatchings/utils", D_00002A40);
#endif

INCLUDE_RODATA("nonmatchings/utils", D_00002A80);
