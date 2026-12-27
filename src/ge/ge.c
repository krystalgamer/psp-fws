/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "ge_decls.h"
#include "k1.h"

#if FW_VERSION < 201
s32 _sceGeReset(void) {
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceGeContext *ctx = &_aw_ctx;

    sceSysregAwRegABusClockEnable();
    pspSync();
    HW_GE_EDRAM_UNK10 = 2;
    HW_GE_RESET = 1;
    while ((HW_GE_RESET & 1) != 0)
        ;
    sceGeSaveContext(&_aw_ctx);
    ctx->geometryClock = HW_GE_GEOMETRY_CLOCK;
    sceSysregAwResetEnable();
    sceSysregAwResetDisable();
    HW_GE_EDRAM_UNK10 = 0;
    HW_GE_EDRAM_ENABLED_SIZE = 4;
    HW_GE_EXEC = 0;
    HW_GE_LISTADDR = 0;
    HW_GE_STALLADDR = 0;
    HW_GE_RADR1 = 0;
    HW_GE_RADR2 = 0;
    HW_GE_VADR = 0;
    HW_GE_IADR = 0;
    HW_GE_OADR = 0;
    HW_GE_OADR1 = 0;
    HW_GE_OADR2 = 0;
    HW_GE_INTERRUPT_TYPE2 = HW_GE_INTERR | HW_GE_INTFIN | HW_GE_INTEND;
    HW_GE_GEOMETRY_CLOCK = ctx->geometryClock;
    sceSysregSetMasterPriv(64, 1);
    sceGeRestoreContext(&_aw_ctx);
    sceSysregSetMasterPriv(64, 0);
    sceSysregAwRegABusClockDisable();
    sceKernelCpuResumeIntr(oldIntr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/ge", _sceGeReset);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/ge", D_000059C4);

INCLUDE_RODATA("nonmatchings/ge", D_000059C8);

INCLUDE_RODATA("nonmatchings/ge", D_000059DC);

INCLUDE_RODATA("nonmatchings/ge", D_000059F8);

INCLUDE_RODATA("nonmatchings/ge", D_00005A0C);

INCLUDE_RODATA("nonmatchings/ge", D_00005A2C);

INCLUDE_RODATA("nonmatchings/ge", D_00005A44);

INCLUDE_RODATA("nonmatchings/ge", D_00005A5C);

INCLUDE_RODATA("nonmatchings/ge", D_00005A70);

INCLUDE_RODATA("nonmatchings/ge", D_00005A84);

INCLUDE_RODATA("nonmatchings/ge", D_00005A98);

INCLUDE_RODATA("nonmatchings/ge", D_00005AB8);

INCLUDE_RODATA("nonmatchings/ge", D_00005AC8);

INCLUDE_RODATA("nonmatchings/ge", D_00005BF8);

INCLUDE_RODATA("nonmatchings/ge", D_00005C04);

INCLUDE_RODATA("nonmatchings/ge", D_00005CB4);

INCLUDE_RODATA("nonmatchings/ge", D_00005CB8);

INCLUDE_RODATA("nonmatchings/ge", D_00005CEC);

INCLUDE_RODATA("nonmatchings/ge", D_00005CF4);

INCLUDE_RODATA("nonmatchings/ge", D_00005D00);

INCLUDE_RODATA("nonmatchings/ge", D_00005D04);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/ge", D_00005D18_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/ge", D_00005D18_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/ge", D_00005D18_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/ge", D_00005D24);

INCLUDE_RODATA("nonmatchings/ge", D_00005D2C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/ge", D_00005878);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/ge", D_00004C94);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/ge", D_00005C9C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/ge", sceGeInit);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceGeGetReg(s32 regId) {
    u32 val = 0;
    u32 oldK1 = geShiftK1();
    s32 oldBus;

    if (regId < 0) {
        setK1(oldK1);
        return 0x80000102;
    }
    oldBus = sceSysregAwRegABusClockEnable();
    if (regId < 20) {
        val = *g_pAwRegAdr[regId];
    }
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
    setK1(oldK1);
    return val;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
/* 2.01+: argument check before the $k1 shift, register read with interrupts disabled */
s32 sceGeGetReg(s32 regId) {
    u32 oldK1;
    s32 oldIntr;
    s32 oldBus;
    u32 val;

    if ((u32)regId >= 32) {
        return 0x80000102;
    }
    oldK1 = geShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    oldBus = sceSysregAwRegABusClockEnable();
    val = *g_pAwRegAdr[regId];
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return val;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeGetReg);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/ge", sceGeSetReg);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceGeGetCmd(u32 cmdOff) {
    u32 oldK1 = geShiftK1();
    s32 oldBus;
    u32 cmd;

    if (cmdOff >= 0x100) {
        return 0x80000102;
    }
    oldBus = sceSysregAwRegABusClockEnable();
    cmd = HW_GE_CMD(cmdOff);
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
    setK1(oldK1);
    return cmd;
}
#endif

#if FW_VERSION >= 201
s32 sceGeGetCmd(u32 cmdOff) {
    u32 oldK1;
    s32 oldIntr;
    s32 oldBus;
    u32 cmd;

    if (cmdOff >= 0x100) {
        return 0x80000102;
    }
    oldK1 = geShiftK1();
    oldIntr = sceKernelCpuSuspendIntr();
    oldBus = sceSysregAwRegABusClockEnable();
    cmd = HW_GE_CMD(cmdOff);
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return cmd;
}

INCLUDE_ASM("nonmatchings/ge", sceGeSetCmd);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
s32 sceGeGetMtx(s32 id, s32 *mtx) {
#if FW_VERSION >= 201
    u32 oldK1;
    s32 oldIntr;
    s32 oldBus;
    s32 i;

    /* 2.01+: argument check before the $k1 shift, registers read with interrupts disabled */
    if ((u32)id >= 12) {
        return 0x80000102;
    }
    oldK1 = geShiftK1();
#else
    u32 oldK1 = geShiftK1();
    s32 oldBus;
    s32 i;

    if ((u32)id >= 12) {
        setK1(oldK1);
        return 0x80000102;
    }
#endif
    if (k1IsUserMode() && (s32)mtx < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
#if FW_VERSION >= 201
    oldIntr = sceKernelCpuSuspendIntr();
#endif
    oldBus = sceSysregAwRegABusClockEnable();
    if (id < 10) {
        volatile s32 *src = (volatile s32 *)(0xBD400C00 + id * 48);
        s32 *dst = mtx;
        for (i = 0; i < 12; i++) {
            *dst++ = *src++;
        }
    } else if (id == 10) {
        for (i = 0; i < 16; i++) {
            mtx[i] = ((volatile s32 *)0xBD400DE0)[i];
        }
    } else if (id == 11) {
        for (i = 0; i < 12; i++) {
            mtx[i] = ((volatile s32 *)0xBD400E20)[i];
        }
    }
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
#if FW_VERSION >= 201
    sceKernelCpuResumeIntr(oldIntr);
#endif
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/ge", sceGeGetMtx);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/ge", sceGeSetMtx);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/ge", sceGeSaveContext);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceGeRestoreContext(SceGeContext *ctx) {
    s32 ret = 0;
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 oldBus;
    u32 intr1;
    u32 intr2;

    if (k1IsUserMode() && (s32)((u32)ctx | ((u32)ctx + sizeof(SceGeContext))) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    oldBus = sceSysregAwRegABusClockEnable();
    if ((HW_GE_EXEC & 1) != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return 0x80000021;
    }
    intr1 = HW_GE_UNK300;
    intr2 = HW_GE_INTERRUPT_TYPE2;
    HW_GE_INTERRUPT_TYPE3 = intr2;
    HW_GE_LISTADDR = __builtin_allegrex_ext((u32)ctx->dl, 0, 29);
    HW_GE_STALLADDR = 0;
    HW_GE_EXEC = 1;
    pspSync();
    while ((HW_GE_EXEC & 1) != 0)
        ;
    if ((HW_GE_UNK300 & 8) != 0) {
        ret = -1;
    }
    HW_GE_INTERRUPT_TYPE4 = intr1 ^ HW_GE_INTERRUPT_TYPE1;
    HW_GE_INTERRUPT_TYPE2 = intr2;
    HW_GE_LISTADDR = ctx->ladr;
    HW_GE_STALLADDR = ctx->sadr;
    HW_GE_RADR1 = ctx->radr1;
    HW_GE_RADR2 = ctx->radr2;
    HW_GE_VADR = ctx->vadr;
    HW_GE_IADR = ctx->iadr;
    HW_GE_OADR = ctx->oadr;
    HW_GE_OADR1 = ctx->oadr1;
    HW_GE_OADR2 = ctx->oadr2;
    HW_GE_EXEC = ctx->exec;
    pspSync();
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/ge", sceGeRestoreContext);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000018B8(s32 arg0) {
    func_00001908(2, 0, arg0, 0);
}

void func_000018E0(s32 arg0) {
    func_00001908(4, 0, 0, arg0);
}

INCLUDE_ASM("nonmatchings/ge", func_00001908);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/ge", D_000058B0);

INCLUDE_RODATA("nonmatchings/ge", D_000058B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/ge", D_00004CC4);

INCLUDE_RODATA("nonmatchings/ge", g_pAwRegAdr);

INCLUDE_RODATA("nonmatchings/ge", D_00004D64);

INCLUDE_ASM("nonmatchings/ge", func_00001B60);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 _sceGeInterrupt(s32 arg0, s32 arg1, s32 arg2) {
    s32 oldIntr = sceKernelCpuSuspendIntr();
    u32 attr = HW_GE_INTERRUPT_TYPE1;
    u32 unk1 = HW_GE_UNK004;

    HW_GE_INTERRUPT_TYPE4 = attr;
    if ((attr & HW_GE_INTERR) != 0) {
        _sceGeErrorInterrupt(attr, unk1, arg2);
    }
    if ((attr & HW_GE_INTFIN) != 0) {
        _sceGeFinishInterrupt(attr, unk1, arg2);
    }
    if ((attr & (HW_GE_INTSIG | HW_GE_INTEND)) != 0) {
        _sceGeListInterrupt(attr, unk1, arg2);
    }
    sceKernelCpuResumeIntr(oldIntr);
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/ge", func_00000B94);
#endif

#if FW_VERSION >= 282
void func_00001790(s32 arg0) {
    func_000017E0(2, 0, arg0, 0);
}

void func_000017B8(s32 arg0) {
    func_000017E0(4, 0, 0, arg0);
}

INCLUDE_ASM("nonmatchings/ge", func_000017E0);

INCLUDE_RODATA("nonmatchings/ge", D_00005CD4);

INCLUDE_RODATA("nonmatchings/ge", D_00005CDC);

INCLUDE_RODATA("nonmatchings/ge", D_00005D18);

INCLUDE_RODATA("nonmatchings/ge", D_00005D38);

INCLUDE_RODATA("nonmatchings/ge", D_00005DB8);

INCLUDE_ASM("nonmatchings/ge", func_00001A38);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/ge", _sceGeSysEventHandler);
#endif

#if FW_VERSION >= 102
s32 module_start(void) {
    sceGeInit();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 310
s32 module_reboot_before(void) {
    _sceGeQueueEnd();
    sceKernelDisableIntr(SCE_GE_INTR);
    sceKernelReleaseIntrHandler(SCE_GE_INTR);
    sceSysregAwRegABusClockEnable();
    HW_GE_EXEC = 0;
    sceSysregAwRegABusClockDisable();
    return 0;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/ge", module_reboot_before);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 310
s32 sceGeEnd(void) {
    _sceGeQueueEnd();
    sceKernelDisableIntr(SCE_GE_INTR);
    sceKernelReleaseIntrHandler(SCE_GE_INTR);
    sceSysregAwRegABusClockEnable();
    HW_GE_EXEC = 0;
    sceSysregAwRegABusClockDisable();
    return 0;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/ge", sceGeEnd);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 sceGeSetGeometryClock(s32 arg0) {
    s32 temp_a3;

    temp_a3 = *(s32 *)0xBD400200;
    *(s32 *)0xBD400200 = arg0 & 1;
    return temp_a3 & 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/ge", func_00000E64);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00001FA4(s32 arg0) {
    func_00001908(1, arg0, 0, 0);
}

void func_00001FCC(s32 arg0, s32 arg1, s32 arg2) {
    func_00001908(7, arg0, arg1, arg2);
}

s32 func_00001FF8(void) {
    s32 temp_a1;

    temp_a1 = __builtin_allegrex_ins(0x40000000, SysMemForKernel_EF2EE8C1(), 0, 0x1D);
    ((GeCmdPair *)temp_a1)->cmd1 = 0x0C000000;
    D_00006F80 = temp_a1;
    ((GeCmdPair *)temp_a1)->cmd0 = 0x0F000000;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_00000EA8);
#endif

#if FW_VERSION >= 282
s32 sceGeRegisterLogHandler(s32 arg0) {
    D_00006240 = arg0;
    return 0;
}

s32 sceGeSetGeometryClock(s32 arg0) {
    s32 temp_a3;

    temp_a3 = *(s32 *)0xBD400200;
    *(s32 *)0xBD400200 = arg0 & 1;
    return temp_a3 & 1;
}

void func_00001E9C(s32 arg0) {
    func_000017E0(1, arg0, 0, 0);
}

void func_00001EC4(s32 arg0, s32 arg1, s32 arg2) {
    func_000017E0(7, arg0, arg1, arg2);
}

s32 func_00001EF0(void) {
    s32 temp_a1;

    temp_a1 = __builtin_allegrex_ins(0x40000000, SysMemForKernel_EF2EE8C1(), 0, 0x1D);
    ((GeCmdPair *)temp_a1)->cmd1 = 0x0C000000;
    D_00007FC0 = temp_a1;
    ((GeCmdPair *)temp_a1)->cmd0 = 0x0F000000;
    return 0;
}

INCLUDE_ASM("nonmatchings/ge", func_00001F34);

INCLUDE_ASM("nonmatchings/ge", func_00002110);

INCLUDE_ASM("nonmatchings/ge", sceGeEdramInit);
#endif

#if FW_VERSION >= 271
#define GE_REFRESH_MASK23(x) ((x) & 0x7FFFFF)
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
#define GE_REFRESH_MASK23(x) __builtin_allegrex_ext(x, 0, 23)
#endif

#if FW_VERSION >= 102
s32 sceGeEdramSetRefreshParam(s32 mode, u32 arg1, u32 arg2, u32 arg3) {
    u32 val;

    if (mode == 0) {
        val = HW_GE_EDRAM_REFRESH_UNK1 & 0xFF0FFFFF;
        HW_GE_EDRAM_REFRESH_UNK1 = ((arg3 & 0xF) << 20) | val;
        HW_GE_EDRAM_REFRESH_UNK3 = arg2 & 0x3FF;
        HW_GE_EDRAM_REFRESH_UNK2 = GE_REFRESH_MASK23(arg1);
        if (HW_GE_EDRAM_UNK40 & 2) {
            HW_GE_EDRAM_UNK40 = 1;
        }
    } else if (mode == 1) {
        val = HW_GE_EDRAM_REFRESH_UNK1 & 0xFF0FFFFF;
        HW_GE_EDRAM_REFRESH_UNK1 = ((arg3 & 0xF) << 20) | val;
        HW_GE_EDRAM_REFRESH_UNK3 = arg2 & 0x3FF;
        HW_GE_EDRAM_REFRESH_UNK2 = GE_REFRESH_MASK23(arg1);
        if (!(HW_GE_EDRAM_UNK40 & 2)) {
            HW_GE_EDRAM_UNK40 = 3;
        }
    } else {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeEdramSetSize);

void *sceGeEdramGetAddr(void) {
    return (void *)0x04000000;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 sceGeEdramSetAddrTranslation(s32 width) {
    s32 ret;

    if (width != 0 && width != 0x200 && width != 0x400 && width != 0x800 && width != 0x1000) {
        return 0x800001FE;
    }
    if (width != 0) {
        if ((HW_GE_EDRAM_ADDR_TRANS_DISABLE & 1) != 0) {
            ret = 0;
            HW_GE_EDRAM_ADDR_TRANS_VALUE = width >> 1;
            HW_GE_EDRAM_ADDR_TRANS_DISABLE = 0;
        } else {
            ret = HW_GE_EDRAM_ADDR_TRANS_VALUE << 1;
            HW_GE_EDRAM_ADDR_TRANS_VALUE = width >> 1;
        }
    } else if ((HW_GE_EDRAM_ADDR_TRANS_DISABLE & 1) == 0) {
        ret = HW_GE_EDRAM_ADDR_TRANS_VALUE << 1;
        HW_GE_EDRAM_ADDR_TRANS_DISABLE = 1;
    } else {
        ret = 0;
    }
    pspSync();
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/ge", sceGeEdramSetAddrTranslation);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", _sceGeEdramSuspend);

INCLUDE_ASM("nonmatchings/ge", _sceGeEdramResume);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
static inline void edramDelay(s32 n) {
    __asm__ volatile(".set push\n.set noreorder\n1:\tbnez %0, 1b\n\taddiu %0, %0, -1\n.set pop" : "+r"(n)); /* ASM-EXCEPTION: user-approved; no C loop gives this counter: about 370 tried, gcc unrolls it or adds a move, and the register renames fit a loop inside one basic block */
}

s32 sceGeEdramInit(void) {
    edramDelay(55);
    *(volatile u32 *)0xBD500010 = 1;
    while (*(volatile u32 *)0xBD500010 & 1) {
    }
    *(volatile u32 *)0xBD500020 = 0x6C4;
    *(volatile u32 *)0xBD500040 = 1;
    *(volatile u32 *)0xBD500090 = 3;
    *(volatile u32 *)0xBD400400 = 4;
    __builtin_allegrex_sync();
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", sceGeEdramInit);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
u32 sceGeEdramGetSize(void) {
    s32 oldBus = sceSysregAwRegABusClockEnable();
    u32 size = (HW_GE_EDRAM_HW_SIZE & 0xFFFF) << 10;
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
    return size;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
u32 sceGeEdramGetSize(void) {
    return D_00006600;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void *sceGeEdramGetAddr(void) {
    return (void *)0x04000000;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/ge", func_000013CC);

INCLUDE_ASM("nonmatchings/ge", func_00001568);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_00001410);

INCLUDE_ASM("nonmatchings/ge", func_000016DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/ge", _sceGeFinishInterrupt);

INCLUDE_RODATA("nonmatchings/ge", D_000030FC);

INCLUDE_RODATA("nonmatchings/ge", save_regs);

INCLUDE_RODATA("nonmatchings/ge", g_pAwRegAdr);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/ge", D_00003174);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_00002880);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_00002CF4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/ge", func_00002CCC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/ge", func_00002940);

INCLUDE_ASM("nonmatchings/ge", func_00002D48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/ge", _sceGeListInterrupt);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", sceGeListDeQueue);

INCLUDE_ASM("nonmatchings/ge", sceGeListUpdateStallAddr);

INCLUDE_ASM("nonmatchings/ge", sceGeListSync);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceGeDrawSync(s32 mode) {
    u32 oldK1 = geShiftK1();
    s32 ret;
    s32 oldIntr;
    s32 i;
    SceGeDisplayList *dl;
    SceGeDisplayList *cur;

    if (mode == 0) {
        sceKernelWaitEventFlag(g_AwQueue.drawingEvFlagId, 2, 0, NULL, NULL);
        dl = g_AwQueue.lists;
        ret = 0;
        for (i = 0; i < 64; i++, dl++) {
            if (dl->state == SCE_GE_DL_STATE_COMPLETED) {
                dl->state = SCE_GE_DL_STATE_NONE;
            }
        }
    } else if (mode == 1) {
        ret = 0;
        oldIntr = sceKernelCpuSuspendIntr();
        cur = g_AwQueue.active_first;
        if (cur != NULL) {
            ret = (cur->stall == HW_GE_LISTADDR) ? 3 : 2;
        }
        sceKernelCpuResumeIntr(oldIntr);
    } else {
        ret = 0x80000107;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", sceGeDrawSync);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceGeBreak(u32 resetQueue, u32 *buf) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    SceGeDisplayList *dl;
    SceGeDisplayList *newDl;
    u32 op;
    s32 i;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 16)) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    dl = g_AwQueue.active_first;
    if (dl != NULL) {
        if (resetQueue == 0) {
            if (dl->state == SCE_GE_DL_STATE_RUNNING) {
                HW_GE_EXEC = 0;
                pspSync();
                dl->state = SCE_GE_DL_STATE_PAUSED;
                dl->signal = SCE_GE_DL_SIGNAL_HANDLER_SUSPEND;
                while ((HW_GE_EXEC & 1) != 0)
                    ;
                dl->list = HW_GE_LISTADDR;
                dl->stall = HW_GE_STALLADDR;
                op = *(u8 *)(HW_GE_LISTADDR + 0x40000000 - 1);
                if (op == 0x0C || op == 0x0F) {
                    dl->signal = SCE_GE_DL_SIGNAL_BREAK;
                } else {
                    buf[0] = 0x0F000000;
                    buf[1] = 0x0C000000;
                    sceKernelDcacheWritebackInvalidateRange(buf, 8);
                    newDl = (SceGeDisplayList *)func_00002990(buf, NULL, -1, NULL, 1);
                    HW_GE_STALLADDR = newDl->stall & 0x1FFFFFFF;
                    newDl->signal = SCE_GE_DL_SIGNAL_BREAK;
                    HW_GE_LISTADDR = newDl->list & 0x1FFFFFFF;
                    newDl->state = SCE_GE_DL_STATE_PAUSED;
                    HW_GE_EXEC = 1;
                    pspSync();
                }
            }
        } else if (resetQueue == 1) {
            _sceGeReset();
            for (i = 0; i < 64; i++) {
                g_AwQueue.lists[i].next = &g_AwQueue.lists[i + 1];
                g_AwQueue.lists[i].prev = &g_AwQueue.lists[i - 1];
            }
            g_AwQueue.active_first = NULL;
            g_AwQueue.free_first = &g_AwQueue.lists[0];
            g_AwQueue.free_last = &g_AwQueue.lists[63];
            g_AwQueue.lists[0].prev = NULL;
            g_AwQueue.lists[63].next = NULL;
            g_AwQueue.stackOff = 0;
        } else {
            dl = (SceGeDisplayList *)-1;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return (s32)dl;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", sceGeBreak);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceGeContinue(void) {
    s32 ret = 0;
    u32 oldK1 = geShiftK1();
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceGeDisplayList *dl = g_AwQueue.active_first;

    if (dl != NULL) {
        if (dl->state == SCE_GE_DL_STATE_PAUSED) {
            dl->state = SCE_GE_DL_STATE_RUNNING;
            if (dl->signal != SCE_GE_DL_SIGNAL_BREAK) {
                if (dl->ctx != NULL && dl->signal == SCE_GE_DL_SIGNAL_NONE) {
                    sceGeSaveContext(dl->ctx);
                }
                sceSysregAwRegABusClockEnable();
                HW_GE_STALLADDR = (u32)dl->stall & 0x1FFFFFFF;
                HW_GE_LISTADDR = (u32)dl->list & 0x1FFFFFFF;
                sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~2);
                HW_GE_EXEC |= 1;
                pspSync();
            }
            dl->signal = SCE_GE_DL_SIGNAL_NONE;
        } else {
            ret = -1;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", sceGeContinue);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", sceGeSetCallback);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", sceGePutBreakpoint);

INCLUDE_ASM("nonmatchings/ge", sceGeGetBreakpoint);

INCLUDE_ASM("nonmatchings/ge", sceGeGetListIdList);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/ge", sceGeDecodeListId);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", sceGeGetList);

INCLUDE_ASM("nonmatchings/ge", sceGeGetStack);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_000043CC);

INCLUDE_ASM("nonmatchings/ge", func_0000447C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_00002738);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 _sceGeQueueEnd(void) {
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00007640, s32, 0x18));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00007640, s32, 0x1C));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00007640, s32, 0x20));
    return 0;
}
#endif

#if FW_VERSION == 201
s32 _sceGeQueueEnd(void) {
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00005AC0, s32, 0x1040));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00005AC0, s32, 0x1044));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00005AC0, s32, 0x1048));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _sceGeQueueEnd(void) {
    sceKernelDeleteEventFlag(g_AwQueue.drawingEvFlagId);
    sceKernelDeleteEventFlag(g_AwQueue.listEvFlagIds[0]);
    sceKernelDeleteEventFlag(g_AwQueue.listEvFlagIds[1]);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 _sceGeQueueStatus(void) {
#if FW_VERSION < 201
    return (g_AwQueue.active_first == NULL) ? 0 : -1;
#else
    return (D_00003ABC == 0) ? 0 : -1;
#endif
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void _sceGeFinishInterrupt(u32 attr, u32 unk1, s32 arg2) {
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceGeDisplayList *dl = g_AwQueue.active_first;
    SceGeDisplayList *next;

    if (dl == NULL) {
        sceKernelCpuResumeIntr(oldIntr);
        return;
    }

    if (dl->signal == SCE_GE_DL_SIGNAL_PAUSE) {
        dl->list = HW_GE_LISTADDR;
        dl->stall = HW_GE_STALLADDR;
        dl->signal = SCE_GE_DL_SIGNAL_HANDLER_SUSPEND;
        if (dl->cbId >= 0) {
            sceKernelCallSubIntrHandler(0x19, dl->cbId * 2, dl->signalData, 0);
        }
        sceKernelCpuResumeIntr(oldIntr);
        return;
    }

    next = dl->next;
    dl->next = NULL;
    dl->state = SCE_GE_DL_STATE_COMPLETED;
    g_AwQueue.active_first = next;
    if (g_AwQueue.free_first != NULL) {
        g_AwQueue.free_first->prev = dl;
    }
    dl->state = SCE_GE_DL_STATE_COMPLETED;
    g_AwQueue.free_last->next = dl;
    dl->prev = g_AwQueue.free_last;
    dl->next = NULL;
    g_AwQueue.free_last = dl;
    if (g_AwQueue.stackOff != 0) {
        g_AwQueue.stackOff = 0;
    }
    if (dl->cbId >= 0) {
        sceKernelCallSubIntrHandler(0x19, dl->cbId * 2 + 1, HW_GE_CMD(0xF) & 0xFFFF, 0);
    }
    if (dl->ctx != NULL) {
        sceGeRestoreContext(dl->ctx);
    }
    if (next != NULL) {
        next->state = SCE_GE_DL_STATE_RUNNING;
        next->prev = NULL;
        if (next->ctx != NULL && next->signal == SCE_GE_DL_SIGNAL_NONE) {
            if (dl->ctx != NULL) {
                *next->ctx = *dl->ctx;
            } else {
                sceGeSaveContext(next->ctx);
            }
        }
        HW_GE_EXEC = 0;
        HW_GE_STALLADDR = next->stall & 0x1FFFFFFF;
        HW_GE_LISTADDR = next->list & 0x1FFFFFFF;
        pspSync();
        if (dl->signal == SCE_GE_DL_SIGNAL_BREAK) {
            sceSysregAwRegABusClockDisable();
            next->state = SCE_GE_DL_STATE_PAUSED;
        } else {
            HW_GE_EXEC = 1;
            pspSync();
        }
        sceKernelSetEventFlag(g_AwQueue.drawingEvFlagId, 1);
        sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~1);
    } else {
        HW_GE_EXEC = 0;
        pspSync();
        sceSysregAwRegABusClockDisable();
        sceKernelSetEventFlag(g_AwQueue.drawingEvFlagId, 3);
        sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~1);
    }
    sceKernelCpuResumeIntr(oldIntr);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", func_0000254C);

u32 sceGeEdramGetSize(void) {
    return D_00006A84;
}

s32 sceGeEdramGetHwSize(void) {
    return D_00006A80;
}

INCLUDE_ASM("nonmatchings/ge", func_000025F0);

INCLUDE_ASM("nonmatchings/ge", func_000028BC);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/ge", D_00005E34);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/ge", save_regs);

INCLUDE_RODATA("nonmatchings/ge", g_pAwRegAdr);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/ge", D_00002FF4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/ge", _sceGeListInterrupt);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", func_000029A8);

INCLUDE_ASM("nonmatchings/ge", func_00002E78);
#endif

#if FW_VERSION == 102
s32 sceGeListDeQueue(SceGeDisplayList *dl) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 ret;

    if ((s32)dl < (s32)&g_AwQueue.lists[0] || (s32)dl > (s32)&g_AwQueue.lists[63]) {
        setK1(oldK1);
        return 0x80000100;
    }
    ret = -1;
    oldIntr = sceKernelCpuSuspendIntr();
    if (dl->state == SCE_GE_DL_STATE_QUEUED) {
        if (g_AwQueue.active_first == dl) {
            g_AwQueue.active_first = dl->next;
        }
        if (g_AwQueue.active_last == dl) {
            g_AwQueue.active_last = dl->prev;
        }
        if (g_AwQueue.free_first != NULL) {
            g_AwQueue.free_first->prev = dl;
        }
        dl->state = SCE_GE_DL_STATE_COMPLETED;
        ret = 0;
        g_AwQueue.free_last->next = dl;
        dl->prev = g_AwQueue.free_last;
        dl->next = NULL;
        g_AwQueue.free_last = dl;
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeListDeQueue);
#endif

#if FW_VERSION == 102
s32 sceGeListUpdateStallAddr(SceGeDisplayList *dl, void *stall) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 ret;

    if ((s32)dl < (s32)&g_AwQueue.lists[0] || (s32)dl > (s32)&g_AwQueue.lists[63]) {
        setK1(oldK1);
        return 0x80000100;
    }
    ret = 0;
    oldIntr = sceKernelCpuSuspendIntr();
    if (dl->state == SCE_GE_DL_STATE_QUEUED) {
        dl->stall = (u32)stall;
    } else if (dl->state == SCE_GE_DL_STATE_RUNNING || dl->state == SCE_GE_DL_STATE_PAUSED) {
        dl->stall = (u32)stall;
        ret = 29; /* FAKE: dead store, steers regalloc */
        HW_GE_STALLADDR = __builtin_allegrex_ext((u32)stall, 0, 29);
        pspSync();
        ret = 0;
    } else if (dl->state == SCE_GE_DL_STATE_COMPLETED) {
        ret = 0x80000020;
    } else {
        ret = 0x80000100;
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeListUpdateStallAddr);
#endif

#if FW_VERSION == 102
s32 sceGeListSync(SceGeDisplayList *dl, s32 mode) {
    u32 oldK1 = geShiftK1();
    s32 ret;

    if ((s32)dl < (s32)&g_AwQueue.lists[0] || (s32)dl > (s32)&g_AwQueue.lists[63]) {
        setK1(oldK1);
        return 0x80000100;
    }
    if (mode == 0) {
        if (dl->state != SCE_GE_DL_STATE_NONE) {
            while (dl->state != SCE_GE_DL_STATE_COMPLETED) {
                sceKernelWaitEventFlag(g_AwQueue.drawingEvFlagId, 1, 0, NULL, NULL);
            }
        }
        ret = 0;
    } else if (mode == 1) {
        switch (dl->state) {
        case SCE_GE_DL_STATE_QUEUED:
            ret = 1;
            break;
        case SCE_GE_DL_STATE_RUNNING:
            ret = (dl->stall == HW_GE_LISTADDR) ? 3 : 2;
            break;
        case SCE_GE_DL_STATE_COMPLETED:
            ret = 0;
            break;
        case SCE_GE_DL_STATE_PAUSED:
            ret = 4;
            break;
        default:
            ret = -1;
            break;
        }
    } else {
        ret = 0x80000107;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeListSync);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceGeDrawSync(s32 mode) {
    u32 oldK1 = geShiftK1();
    s32 ret;
    s32 oldIntr;
    s32 i;
    SceGeDisplayList *dl;
    SceGeDisplayList *cur;

    if (mode == 0) {
        sceKernelWaitEventFlag(g_AwQueue.drawingEvFlagId, 2, 0, NULL, NULL);
        dl = g_AwQueue.lists;
        ret = 0;
        for (i = 0; i < 64; i++, dl++) {
            if (dl->state == SCE_GE_DL_STATE_COMPLETED) {
                dl->state = SCE_GE_DL_STATE_NONE;
            }
        }
    } else if (mode == 1) {
        ret = 0;
        oldIntr = sceKernelCpuSuspendIntr();
        cur = g_AwQueue.active_first;
        if (cur != NULL) {
            ret = (cur->stall == HW_GE_LISTADDR) ? 3 : 2;
        }
        sceKernelCpuResumeIntr(oldIntr);
    } else {
        ret = 0x80000107;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeDrawSync);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceGeBreak(u32 resetQueue, u32 *buf) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    SceGeDisplayList *dl;
    SceGeDisplayList *newDl;
    u32 op;
    s32 i;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 16)) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    dl = g_AwQueue.active_first;
    if (dl != NULL) {
        if (resetQueue == 0) {
            if (dl->state == SCE_GE_DL_STATE_RUNNING) {
                HW_GE_EXEC = 0;
                pspSync();
                dl->state = SCE_GE_DL_STATE_PAUSED;
                dl->signal = SCE_GE_DL_SIGNAL_HANDLER_SUSPEND;
                while ((HW_GE_EXEC & 1) != 0)
                    ;
                dl->list = HW_GE_LISTADDR;
                dl->stall = HW_GE_STALLADDR;
                op = *(u8 *)(HW_GE_LISTADDR + 0x40000000 - 1);
                if (op == 0x0C || op == 0x0F) {
                    dl->signal = SCE_GE_DL_SIGNAL_BREAK;
                } else {
                    buf[0] = 0x0F000000;
                    buf[1] = 0x0C000000;
                    sceKernelDcacheWritebackInvalidateRange(buf, 8);
                    newDl = (SceGeDisplayList *)_sceGeListEnQueue(buf, NULL, -1, NULL, 1);
                    HW_GE_STALLADDR = newDl->stall & 0x1FFFFFFF;
                    newDl->signal = SCE_GE_DL_SIGNAL_BREAK;
                    HW_GE_LISTADDR = newDl->list & 0x1FFFFFFF;
                    newDl->state = SCE_GE_DL_STATE_PAUSED;
                    HW_GE_EXEC = 1;
                    pspSync();
                }
            }
        } else if (resetQueue == 1) {
            _sceGeReset();
            for (i = 0; i < 64; i++) {
                g_AwQueue.lists[i].next = &g_AwQueue.lists[i + 1];
                g_AwQueue.lists[i].prev = &g_AwQueue.lists[i - 1];
            }
            g_AwQueue.active_first = NULL;
            g_AwQueue.free_first = &g_AwQueue.lists[0];
            g_AwQueue.free_last = &g_AwQueue.lists[63];
            g_AwQueue.lists[0].prev = NULL;
            g_AwQueue.lists[63].next = NULL;
            g_AwQueue.stackOff = 0;
        } else {
            dl = (SceGeDisplayList *)-1;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return (s32)dl;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeBreak);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceGeContinue(void) {
    s32 ret = 0;
    u32 oldK1 = geShiftK1();
    s32 oldIntr = sceKernelCpuSuspendIntr();
    SceGeDisplayList *dl = g_AwQueue.active_first;

    if (dl != NULL) {
        if (dl->state == SCE_GE_DL_STATE_PAUSED) {
            dl->state = SCE_GE_DL_STATE_RUNNING;
            if (dl->signal != SCE_GE_DL_SIGNAL_BREAK) {
                if (dl->ctx != NULL && dl->signal == SCE_GE_DL_SIGNAL_NONE) {
                    sceGeSaveContext(dl->ctx);
                }
                sceSysregAwRegABusClockEnable();
                HW_GE_STALLADDR = (u32)dl->stall & 0x1FFFFFFF;
                HW_GE_LISTADDR = (u32)dl->list & 0x1FFFFFFF;
                sceKernelClearEventFlag(g_AwQueue.drawingEvFlagId, ~2);
                HW_GE_EXEC |= 1;
                pspSync();
            }
            dl->signal = SCE_GE_DL_SIGNAL_NONE;
        } else {
            ret = -1;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeContinue);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceGeSetCallback(SceGeCallbackData *cb) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 i;

    if (!geK1PtrOk(cb) || !geK1PtrOk(cb->signal_func) || !geK1PtrOk(cb->finish_func)) {
        setK1(oldK1);
        return 0x80000023;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 16; i++) {
        if (((g_cbhook >> i) & 1) == 0) {
            g_cbhook |= (1 << i);
            break;
        }
    }
    sceKernelCpuResumeIntr(oldIntr);
    if (i == 16) {
        setK1(oldK1);
        return 0x80000022;
    }
    if (cb->signal_func != NULL)
        sceKernelRegisterSubIntrHandler(25, i * 2, cb->signal_func, cb->signal_arg);
    if (cb->finish_func != NULL)
        sceKernelRegisterSubIntrHandler(25, i * 2 + 1, cb->finish_func, cb->finish_arg);
    sceKernelEnableSubIntr(25, i * 2);
    sceKernelEnableSubIntr(25, i * 2 + 1);
    setK1(oldK1);
    return i;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGeSetCallback);
#endif

#if FW_VERSION == 103
s32 func_000023F0(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        g_AwQueue.lists[i].next = &g_AwQueue.lists[i + 1];
        g_AwQueue.lists[i].prev = &g_AwQueue.lists[i - 1];
    }
    g_AwQueue.active_first = NULL;
    g_AwQueue.free_first = &g_AwQueue.lists[0];
    g_AwQueue.free_last = &g_AwQueue.lists[63];
    g_AwQueue.lists[0].prev = NULL;
    g_AwQueue.lists[63].next = NULL;
    g_AwQueue.stackOff = 0;
    g_AwQueue.drawingEvFlagId = sceKernelCreateEventFlag("SceGeQueue", 0x201, 2, NULL);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 _sceGeQueueInit(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        g_AwQueue.lists[i].next = &g_AwQueue.lists[i + 1];
        g_AwQueue.lists[i].prev = &g_AwQueue.lists[i - 1];
    }
    g_AwQueue.active_first = NULL;
    g_AwQueue.free_first = &g_AwQueue.lists[0];
    g_AwQueue.free_last = &g_AwQueue.lists[63];
    g_AwQueue.lists[0].prev = NULL;
    g_AwQueue.lists[63].next = NULL;
    g_AwQueue.stackOff = 0;
    g_AwQueue.drawingEvFlagId = sceKernelCreateEventFlag("SceGeQueue", 0x201, 2, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 _sceGeQueueEnd(void) {
    sceKernelDeleteEventFlag(g_AwQueue.drawingEvFlagId);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 151
s32 _sceGeQueueStatus(void) {
    s32 busy = (g_AwQueue.active_first != NULL);

    return -busy;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void _sceGeErrorInterrupt(u32 attr, u32 unk1, s32 arg2) {

}
#endif

#if FW_VERSION == 103
s32 sceGeListEnQueue(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 0) ^ D_00004318;
}

s32 sceGeListEnQueueHead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 1) ^ D_00004318;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceGeListEnQueue(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return func_0000428C((s32) arg0, (s32) arg1, arg2, (s32) arg3, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceGeListEnQueue(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return func_00002990((s32) arg0, (s32) arg1, arg2, (s32) arg3, 0) ^ D_00004500;
}
#endif

#if FW_VERSION == 102
s32 sceGeListEnQueue(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceGeListEnQueueHead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return func_0000428C((s32) arg0, (s32) arg1, arg2, (s32) arg3, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceGeListEnQueueHead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return func_00002990((s32) arg0, (s32) arg1, arg2, (s32) arg3, 1) ^ D_00004500;
}
#endif

#if FW_VERSION == 102
s32 sceGeListEnQueueHead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return _sceGeListEnQueue((s32) arg0, (s32) arg1, arg2, (s32) arg3, 1);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", sceGePutBreakpoint);

INCLUDE_ASM("nonmatchings/ge", sceGeGetBreakpoint);

INCLUDE_ASM("nonmatchings/ge", sceGeGetListIdList);

INCLUDE_ASM("nonmatchings/ge", sceGeGetList);

INCLUDE_ASM("nonmatchings/ge", sceGeGetStack);

INCLUDE_ASM("nonmatchings/ge", func_000046EC);

INCLUDE_ASM("nonmatchings/ge", func_0000479C);

INCLUDE_ASM("nonmatchings/ge", func_00004B58);

s32 _sceGeQueueEnd(void) {
    sceKernelDeleteEventFlag(D_00007AC0.unk18);
    sceKernelDeleteEventFlag(D_00007AC0.unk1C);
    sceKernelDeleteEventFlag(D_00007AC0.unk20);
    return 0;
}

s32 _sceGeQueueStatus(void) {
    return (D_00007AC8 == 0) ? 0 : -1;
}

void _sceGeErrorInterrupt(u32 attr, u32 unk1, s32 arg2) {
}

s32 sceGeListEnQueue(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return func_00005140((s32) arg0, (s32) arg1, arg2, (s32) arg3, 0);
}

s32 sceGeListEnQueueHead(void *arg0, void *arg1, s32 arg2, void *arg3) {
    return func_00005140((s32) arg0, (s32) arg1, arg2, (s32) arg3, 1);
}
#endif

#if FW_VERSION >= 102
s32 sceGeUnsetCallback(s32 cbId) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;

    if ((u32)cbId >= 16) {
        setK1(oldK1);
        return 0x80000100;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    sceKernelDisableSubIntr(SCE_GE_INTR, cbId * 2);
    sceKernelDisableSubIntr(SCE_GE_INTR, cbId * 2 + 1);
    sceKernelReleaseSubIntrHandler(SCE_GE_INTR, cbId * 2);
    sceKernelReleaseSubIntrHandler(SCE_GE_INTR, cbId * 2 + 1);
    g_cbhook &= ~(1 << cbId);
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_000040EC);

INCLUDE_ASM("nonmatchings/ge", func_0000413C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_00004C30);

INCLUDE_ASM("nonmatchings/ge", func_00004D40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ge", func_0000428C);

INCLUDE_ASM("nonmatchings/ge", func_000046DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/ge", func_00002990);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/ge", _sceGeListEnQueue);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", func_00004DAC);

INCLUDE_ASM("nonmatchings/ge", func_00004DFC);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/ge", func_00004FD4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/ge", func_00004F4C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/ge", func_0000505C);

INCLUDE_ASM("nonmatchings/ge", func_00005140);

INCLUDE_ASM("nonmatchings/ge", func_00005654);
#endif
