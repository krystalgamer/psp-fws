/* cflags: -O2 */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"

#if FW_VERSION == 100
s32 func_00007AE4(u32 mode, u32 maskA, u32 maskB, volatile u32 *val) {
    if ((mode & 1) && (*val & maskA)) {
        return -2;
    }
    if ((mode & 2) && (*val & maskB)) {
        return -2;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00007AE4(u32 mode, u32 maskA, u32 maskB, u32 *val) {
    if ((mode & 1) && (*val & maskA)) {
        return -2;
    }
    if ((mode & 2) && (*val & maskB)) {
        return -2;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00007B28(u32 phys, u32 endOff, u32 access) {
    if (phys - 0x1C000000 < 0x1FFFFFF && (phys + endOff) - 0x1C000000 < 0x1FFFFFF) {
        if (phys - 0x1C000000 <= 0xFFFFF && (phys + endOff) - 0x1C000000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x1, 0x2, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C100000 <= 0xFFFFF && (phys + endOff) - 0x1C100000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x4, 0x8, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C200000 <= 0xFFFFF && (phys + endOff) - 0x1C200000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10, 0x20, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C300000 <= 0xFFFFF && (phys + endOff) - 0x1C300000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x40, 0x80, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C400000 <= 0xFFFFF && (phys + endOff) - 0x1C400000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C500000 <= 0xFFFFF && (phys + endOff) - 0x1C500000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x400, 0x800, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C600000 <= 0xFFFFF && (phys + endOff) - 0x1C600000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x1000, 0x2000, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C800000 <= 0xFFFFF && (phys + endOff) - 0x1C800000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10000, 0x20000, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1C900000 <= 0xFFFFF && (phys + endOff) - 0x1C900000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x40000, 0x80000, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1CA00000 <= 0xFFFFF && (phys + endOff) - 0x1CA00000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x100000, 0x200000, (volatile u32 *)0xBC000030);
        }
        if (phys - 0x1D000000 <= 0xFFFFF && (phys + endOff) - 0x1D000000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x1, 0x2, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D100000 <= 0xFFFFF && (phys + endOff) - 0x1D100000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x4, 0x8, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D200000 <= 0xFFFFF && (phys + endOff) - 0x1D200000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10, 0x20, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D300000 <= 0xFFFFF && (phys + endOff) - 0x1D300000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x40, 0x80, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D400000 <= 0xFFFFF && (phys + endOff) - 0x1D400000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D500000 <= 0xFFFFF && (phys + endOff) - 0x1D500000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x400, 0x800, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D600000 <= 0xFFFFF && (phys + endOff) - 0x1D600000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x1000, 0x2000, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D700000 <= 0xFFFFF && (phys + endOff) - 0x1D700000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x4000, 0x8000, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1D800000 <= 0xFFFFF && (phys + endOff) - 0x1D800000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10000, 0x20000, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1DE00000 <= 0xFFFFF && (phys + endOff) - 0x1DE00000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x10000000, 0x20000000, (volatile u32 *)0xBC000034);
        }
        if (phys - 0x1DF00000 <= 0xFFFFF && (phys + endOff) - 0x1DF00000 <= 0xFFFFF) {
            return func_00007AE4(access, 0x40000000, 0x80000000, (volatile u32 *)0xBC000034);
        }
        return -2;
    }
    if (phys - 0x1E000000 < 0xFFFFFF && (phys + endOff) - 0x1E000000 < 0xFFFFFF) {
        if (phys - 0x1E000000 <= 0xFFFF && (phys + endOff) - 0x1E000000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1, 0x2, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E040000 <= 0xFFFF && (phys + endOff) - 0x1E040000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4, 0x8, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E100000 <= 0xFFFF && (phys + endOff) - 0x1E100000 <= 0xFFFF) {
            return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E140000 <= 0xFFFF && (phys + endOff) - 0x1E140000 <= 0xFFFF) {
            return func_00007AE4(access, 0x400, 0x800, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E200000 <= 0xFFFF && (phys + endOff) - 0x1E200000 <= 0xFFFF) {
            return func_00007AE4(access, 0x10000, 0x20000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E240000 <= 0xFFFF && (phys + endOff) - 0x1E240000 <= 0xFFFF) {
            return func_00007AE4(access, 0x40000, 0x80000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E280000 <= 0xFFFF && (phys + endOff) - 0x1E280000 <= 0xFFFF) {
            return func_00007AE4(access, 0x100000, 0x200000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E300000 <= 0xFFFF && (phys + endOff) - 0x1E300000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1000000, 0x2000000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E340000 <= 0xFFFF && (phys + endOff) - 0x1E340000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4000000, 0x8000000, (volatile u32 *)0xBC000038);
        }
        if (phys - 0x1E400000 <= 0xFFFF && (phys + endOff) - 0x1E400000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1, 0x2, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E440000 <= 0xFFFF && (phys + endOff) - 0x1E440000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4, 0x8, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E480000 <= 0xFFFF && (phys + endOff) - 0x1E480000 <= 0xFFFF) {
            return func_00007AE4(access, 0x10, 0x20, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E4C0000 <= 0xFFFF && (phys + endOff) - 0x1E4C0000 <= 0xFFFF) {
            return func_00007AE4(access, 0x40, 0x80, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E500000 <= 0xFFFF && (phys + endOff) - 0x1E500000 <= 0xFFFF) {
            return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E540000 <= 0xFFFF && (phys + endOff) - 0x1E540000 <= 0xFFFF) {
            return func_00007AE4(access, 0x400, 0x800, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E580000 <= 0xFFFF && (phys + endOff) - 0x1E580000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1000, 0x2000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E5C0000 <= 0xFFFF && (phys + endOff) - 0x1E5C0000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4000, 0x8000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E600000 <= 0xFFFF && (phys + endOff) - 0x1E600000 <= 0xFFFF) {
            return func_00007AE4(access, 0x10000, 0x20000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E640000 <= 0xFFFF && (phys + endOff) - 0x1E640000 <= 0xFFFF) {
            return func_00007AE4(access, 0x40000, 0x80000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E680000 <= 0xFFFF && (phys + endOff) - 0x1E680000 <= 0xFFFF) {
            return func_00007AE4(access, 0x100000, 0x200000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E6C0000 <= 0xFFFF && (phys + endOff) - 0x1E6C0000 <= 0xFFFF) {
            return func_00007AE4(access, 0x400000, 0x800000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E700000 <= 0xFFFF && (phys + endOff) - 0x1E700000 <= 0xFFFF) {
            return func_00007AE4(access, 0x1000000, 0x2000000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E740000 <= 0xFFFF && (phys + endOff) - 0x1E740000 <= 0xFFFF) {
            return func_00007AE4(access, 0x4000000, 0x8000000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E780000 <= 0xFFFF && (phys + endOff) - 0x1E780000 <= 0xFFFF) {
            return func_00007AE4(access, 0x10000000, 0x20000000, (volatile u32 *)0xBC00003C);
        }
        if (phys - 0x1E7C0000 <= 0xFFFF && (phys + endOff) - 0x1E7C0000 <= 0xFFFF) {
            return func_00007AE4(access, 0x40000000, 0x80000000, (volatile u32 *)0xBC00003C);
        }
    }
    return -2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_7AE4", func_00007B28);
#endif

#if FW_VERSION == 100
s32 sceKernelSysmemIsValidAccess(s32 addr_s, s32 size, s32 mode, s32 access) {
    u32 addr = (u32)addr_s;
    u32 phys = addr & 0x1FFFFFFF;
    u32 endOff;
    u32 memSize;

    if (addr == 0) {
        return -1;
    }
    if ((mode & 3) == 0) {
        return -3;
    }
    endOff = size - 1;
    {
        u32 cfg = *(volatile u32 *)0xBC100040 & 3;
        if (cfg == 0) {
            memSize = 0x1000000;
        } else if (cfg == 1) {
            memSize = 0x2000000;
        } else if (cfg == 2) {
            memSize = 0x4000000;
        } else if (cfg == 3) {
            memSize = 0x8000000;
        }
    }

    if (mode != 2) {
        if ((phys & 0x10000000) == 0) {
            u32 memAddr = g_MemInfo_memAddr.memAddr & 0x1FFFFFFF;
            if (phys - 0x10000 < 0x4000 && (phys + endOff) - 0x10000 < 0x4000) {
                return 0;
            }
            if (phys - 0x04000000 <= 0x7FFFFF && (phys + endOff) - 0x04000000 <= 0x7FFFFF) {
                return 0;
            }
            if (phys >= memAddr && phys < memAddr + memSize &&
                (phys + endOff) >= memAddr && (phys + endOff) < memAddr + memSize) {
                return 0;
            }
        }
        if (phys - 0x10000000 <= 0x3FFFFFF || (phys + endOff) - 0x10000000 <= 0x3FFFFFF) {
            if ((*(volatile u32 *)0xBC100040 & 0xC) == 4) {
                if (phys - 0x10000000 <= 0xFFFFFF && (phys + endOff) - 0x10000000 <= 0xFFFFFF) {
                    return 0;
                }
            }
            if ((*(volatile u32 *)0xBC100040 & 0xC) == 8) {
                if (phys - 0x10000000 <= 0x1FFFFFF && (phys + endOff) - 0x10000000 <= 0x1FFFFFF) {
                    return 0;
                }
            }
            if ((*(volatile u32 *)0xBC100040 & 0xC) == 0xC) {
                if (phys - 0x10000000 <= 0x3FFFFFF && (phys + endOff) - 0x10000000 <= 0x3FFFFFF) {
                    return 0;
                }
            }
            return -1;
        }
        if (phys - 0x1C000000 <= 0x3FFFFFF || (phys + endOff) - 0x1C000000 <= 0x3FFFFFF) {
            return 0;
        }
        return -1;
    } else {
        SceSysmemMemoryPartition *p3;
        SceSysmemMemoryPartition *p4;
        SceSysmemMemoryPartition *p5;
        u32 userStart;
        u32 userSize;
        u32 cpuId;

        if ((s32)addr < 0) {
            return -2;
        }
        p3 = MpidToCB(3);
        p4 = MpidToCB(4);
        p5 = MpidToCB(5);
        userStart = p5->addr;
        userSize = memSize - p3->size - p4->size;
        if ((addr >= userStart && addr < userStart + userSize) ||
            (addr + endOff >= userStart && addr + endOff < userStart + userSize)) {
            if (addr >= userStart && addr < userStart + userSize &&
                addr + endOff >= userStart && addr + endOff < userStart + userSize) {
                return 0;
            }
            return -2;
        }
        if (phys - 0x08000000 <= 0x3FFFFF || (phys + endOff) - 0x08000000 <= 0x3FFFFF) {
            return -2;
        }
        __asm__ __volatile__("mfc0 %0, $22" : "=r"(cpuId));
        if (cpuId == 0) {
            if (phys - 0x10000 < 0x4000 || (phys + endOff) - 0x10000 < 0x4000) {
                return 0;
            }
            if (phys - 0x04000000 <= 0x7FFFFF || (phys + endOff) - 0x04000000 <= 0x7FFFFF) {
                return 0;
            }
        } else {
            if (phys - 0x10000 <= 0x7FFF || (phys + endOff) - 0x10000 <= 0x7FFF ||
                phys - 0x04000000 <= 0x7FFF || (phys + endOff) - 0x04000000 <= 0x7FFF) {
                return -2;
            }
        }
        if (phys - 0x10000000 < 0x3FFFFFF || (phys + endOff) - 0x10000000 < 0x3FFFFFF) {
            if (phys - 0x10000000 < 0x3FFFFFF && (phys + endOff) - 0x10000000 < 0x3FFFFFF) {
                return func_00007AE4(access, 0x100, 0x200, (volatile u32 *)0xBC000040);
            }
            return -2;
        }
        if (phys - 0x1C000000 > 0x3FFFFFF || (phys + endOff) - 0x1C000000 > 0x3FFFFFF) {
            return -1;
        }
        if (phys - 0x1FC00000 < 0xFFFFF || (phys + endOff) - 0x1FC00000 < 0xFFFFF) {
            if (phys - 0x1FC00000 < 0xFFFFF && (phys + endOff) - 0x1FC00000 < 0xFFFFF) {
                return func_00007AE4(access, 1, 2, (volatile u32 *)0xBC000040);
            }
            return -2;
        }
        if (phys - 0x1FE00000 < 0xFFFFF || (phys + endOff) - 0x1FE00000 < 0xFFFFF) {
            if (phys - 0x1FE00000 < 0xFFFFF && (phys + endOff) - 0x1FE00000 < 0xFFFFF) {
                return func_00007AE4(access, 0x10, 0x20, (volatile u32 *)0xBC000040);
            }
            return -2;
        }
        if (phys - 0x1FF00000 < 0xFFFFF || (phys + endOff) - 0x1FF00000 < 0xFFFFF) {
            if (phys - 0x1FF00000 < 0xFFFFF && (phys + endOff) - 0x1FF00000 < 0xFFFFF) {
                return func_00007AE4(access, 0x40, 0x80, (volatile u32 *)0xBC000040);
            }
            return -2;
        }
        if ((phys - 0x1C000000 < 0x1FFFFFF || (phys + endOff) - 0x1C000000 < 0x1FFFFFF) ||
            (phys - 0x1E000000 < 0xFFFFFF || (phys + endOff) - 0x1E000000 < 0xFFFFFF)) {
            if ((phys - 0x1C000000 < 0x1FFFFFF && (phys + endOff) - 0x1C000000 < 0x1FFFFFF) ||
                (phys - 0x1E000000 < 0xFFFFFF && (phys + endOff) - 0x1E000000 < 0xFFFFFF)) {
                return func_00007B28(phys, endOff, access);
            }
            return -2;
        }
        return -2;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/sysmem_100_7AE4", sceKernelSysmemIsValidAccess);
#endif

#if FW_VERSION < 150
s32 sceKernelIsValidUserAccess(s32 arg0, s32 arg1, s32 arg2) {
    return sceKernelSysmemIsValidAccess(arg0, arg1, 2, arg2) == 0;
}
#endif
