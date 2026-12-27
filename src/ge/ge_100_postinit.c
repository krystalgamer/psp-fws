/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "ge_decls.h"
#include "k1.h"

/* $k1 shift in its own noreorder block: psp-as never moves the srl into a
   following branch delay slot (k1.h's shiftK1 lets it) */

#if FW_VERSION < 201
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

#if FW_VERSION < 201
static inline s32 geAddrValid(u32 addr) {
    if (!((0x35 >> __builtin_allegrex_ext(addr, 29, 3)) & 1)) {
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION < 201
s32 sceGeSaveContext(SceGeContext *ctx) {
    u32 oldK1 = geShiftK1();
    s32 oldIntr;
    s32 oldBus;
    u32 *out;
    s32 i;
    u32 clutAddr;

    if (k1IsUserMode() && (s32)((u32)ctx | ((u32)ctx + sizeof(SceGeContext))) < 0) {
        setK1(oldK1);
        return (s32)0x80000023;
    }
    oldIntr = sceKernelCpuSuspendIntr();
    oldBus = sceSysregAwRegABusClockEnable();
    if ((HW_GE_EXEC & 1) != 0) {
        sceKernelCpuResumeIntr(oldIntr);
        setK1(oldK1);
        return -1;
    }
    ctx->exec = HW_GE_EXEC;
    ctx->ladr = HW_GE_LISTADDR;
    ctx->sadr = HW_GE_STALLADDR;
    ctx->radr1 = HW_GE_RADR1;
    ctx->radr2 = HW_GE_RADR2;
    ctx->vadr = HW_GE_VADR;
    ctx->iadr = HW_GE_IADR;
    ctx->oadr = HW_GE_OADR;
    ctx->oadr1 = HW_GE_OADR1;
    ctx->oadr2 = HW_GE_OADR2;

    out = ctx->dl;
    for (i = 0; i < 256; i++) {
        if ((save_regs[i / 8] >> (i & 7)) & 1) {
            *out++ = ((volatile u32 *)0xBD400800)[i];
        }
    }

    clutAddr = __builtin_allegrex_ext(HW(0xBD400AC0), 0, 24) | ((HW(0xBD400AC4) & 0xFF0000) << 8);
    if (((clutAddr >> 31) ^ 1) & 1) {
        if ((__builtin_allegrex_ext(clutAddr, 14, 15) == 4 && geAddrValid(clutAddr)) ||
            (__builtin_allegrex_ext(clutAddr, 23, 6) == 8 && geAddrValid(clutAddr)) ||
            (__builtin_allegrex_ext(clutAddr, 27, 2) == 1 && geAddrValid(clutAddr))) {
            *out++ = HW(0xBD400B10);
        }
    }

    *out++ = 0x2A000000;
    for (i = 0; i < 96; i++) {
        *out++ = (((volatile u32 *)0xBD400C00)[i] & 0xFFFFFF) | 0x2B000000;
    }
    *out++ = 0x3A000000;
    for (i = 0; i < 12; i++) {
        *out++ = (((volatile u32 *)0xBD400D80)[i] & 0xFFFFFF) | 0x3B000000;
    }
    *out++ = 0x3C000000;
    for (i = 0; i < 12; i++) {
        *out++ = (((volatile u32 *)0xBD400DB0)[i] & 0xFFFFFF) | 0x3D000000;
    }
    *out++ = 0x3E000000;
    for (i = 0; i < 16; i++) {
        *out++ = (((volatile u32 *)0xBD400DE0)[i] & 0xFFFFFF) | 0x3F000000;
    }
    *out++ = 0x40000000;
    for (i = 0; i < 12; i++) {
        *out++ = (((volatile u32 *)0xBD400E20)[i] & 0xFFFFFF) | 0x41000000;
    }

    *out++ = HW(0xBD4008A8);
    *out++ = HW(0xBD4008E8);
    *out++ = HW(0xBD4008F0);
    *out++ = HW(0xBD4008F8);
    *out++ = HW(0xBD400900);
    *out = 0x0C000000;
    sceKernelDcacheWritebackInvalidateRange(ctx->dl, sizeof(ctx->dl));
    if (oldBus == 0) {
        sceSysregAwRegABusClockDisable();
    }
    sceKernelCpuResumeIntr(oldIntr);
    setK1(oldK1);
    return 0;
}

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

s32 _sceGeSysEventHandler(s32 ev, char *name, void *param, s32 *result) {
    SceGeContext *ctx;

    switch (ev) {
#if FW_VERSION == 100
    case 0x402:
        return _sceGeQueueStatus();
#endif
    case 0x4003:
        sceSysregAwRegABusClockEnable();
        _sceGeQueueSuspend();
        ctx = &_aw_ctx;
        sceGeSaveContext(ctx);
        ctx->edramTransDisable = HW_GE_EDRAM_ADDR_TRANS_DISABLE;
        ctx->edramTransVal = HW_GE_EDRAM_ADDR_TRANS_VALUE;
        ctx->edramRefresh1 = HW_GE_EDRAM_REFRESH_UNK1;
        ctx->edramRefresh2 = HW_GE_EDRAM_REFRESH_UNK2;
        ctx->edramRefresh3 = HW_GE_EDRAM_REFRESH_UNK3;
        ctx->edramUnk40 = HW_GE_EDRAM_UNK40;
        ctx->geometryClock = HW_GE_GEOMETRY_CLOCK;
        _sceGeEdramSuspend();
        sceSysregAwRegABusClockDisable();
        sceSysregAwRegBBusClockDisable();
        sceSysregAwEdramBusClockDisable();
        break;
    case 0x10003:
        sceSysregAwResetDisable();
        sceSysregAwRegABusClockEnable();
        sceSysregAwRegBBusClockEnable();
        sceSysregAwEdramBusClockEnable();
        sceGeEdramInit();
        _sceGeEdramResume();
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
        ctx = &_aw_ctx;
        HW_GE_EDRAM_ADDR_TRANS_DISABLE = ctx->edramTransDisable;
        HW_GE_EDRAM_ADDR_TRANS_VALUE = ctx->edramTransVal;
        HW_GE_EDRAM_REFRESH_UNK1 = ctx->edramRefresh1;
        HW_GE_EDRAM_REFRESH_UNK2 = ctx->edramRefresh2;
        HW_GE_EDRAM_REFRESH_UNK3 = ctx->edramRefresh3;
        HW_GE_EDRAM_UNK40 = ctx->edramUnk40;
        HW_GE_GEOMETRY_CLOCK = ctx->geometryClock;
        sceSysregSetMasterPriv(64, 1);
        sceGeRestoreContext(ctx);
        sceSysregSetMasterPriv(64, 0);
        _sceGeQueueResume();
        if (_sceGeQueueStatus() == 0) {
            sceSysregAwRegABusClockDisable();
        }
        break;
    }
    return 0;
}

s32 module_start(void) {
    sceGeInit();
    return 0;
}

s32 module_reboot_before(void) {
    _sceGeQueueEnd();
    sceKernelDisableIntr(SCE_GE_INTR);
    sceKernelReleaseIntrHandler(SCE_GE_INTR);
    sceSysregAwRegABusClockEnable();
    HW_GE_EXEC = 0;
    sceSysregAwRegABusClockDisable();
    return 0;
}

s32 sceGeEnd(void) {
    _sceGeQueueEnd();
    sceKernelDisableIntr(SCE_GE_INTR);
    sceKernelReleaseIntrHandler(SCE_GE_INTR);
    sceSysregAwRegABusClockEnable();
    HW_GE_EXEC = 0;
    sceSysregAwRegABusClockDisable();
    return 0;
}

#if FW_VERSION >= 102
s32 sceGeSetGeometryClock(s32 arg0) {
    s32 temp_a3;

    temp_a3 = *(s32 *)0xBD400200;
    *(s32 *)0xBD400200 = arg0 & 1;
    return temp_a3 & 1;
}

void func_00000E64(void) {
    SceGeContext *ctx;
    u32 *base;
    u32 *dl;
    s32 i;

    sceGeEdramGetAddr();
    ctx = &_aw_ctx;
    base = ctx->dl;
    dl = base;
    for (i = 0; i < 0x100; i++) {
        if ((save_regs[i / 8] >> (i & 7)) & 1) {
            *dl++ = i << 24;
        }
    }
    *dl++ = 0x2A000000;
    for (i = 0; i < 0x60; i++) {
        *dl++ = 0x2B000000;
    }
    *dl++ = 0x3A000000;
    for (i = 0; i < 0xC; i++) {
        *dl++ = 0x3B000000;
    }
    *dl++ = 0x3C000000;
    for (i = 0; i < 0xC; i++) {
        *dl++ = 0x3D000000;
    }
    *dl++ = 0x3E000000;
    for (i = 0; i < 0x10; i++) {
        *dl++ = 0x3F000000;
    }
    *dl++ = 0x40000000;
    for (i = 0; i < 0xC; i++) {
        *dl++ = 0x41000000;
    }
    *dl++ = 0x04000000;
    *dl++ = 0x0C000000;
    sceKernelDcacheWritebackInvalidateRange(base, sizeof(_aw_ctx.dl));
    *(volatile u32 *)0xBD40030C = 0xF;
    HW_GE_LISTADDR = __builtin_allegrex_ext((u32)base, 0, 29);
    HW_GE_STALLADDR = 0;
    sceSysregSetMasterPriv(64, 1);
    HW_GE_EXEC = 1;
    pspSync();
    while (HW_GE_EXEC & 1)
        ;
    sceSysregSetMasterPriv(64, 0);
    HW_GE_EXEC = 0;
    HW_GE_LISTADDR = 0;
    HW_GE_STALLADDR = 0;
    *(volatile u32 *)0xBD400308 = 0xE;
}
#endif
#endif
