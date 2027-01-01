/* 1.5x object: GPIO interrupts and media detection; own "umdman: " literal */
/* compiler[150]: 1.5.1 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "likely.h"
#include "umdman_decls.h"

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FD50);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FD5C);

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/umdman_gpio", D_000104D4);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_000104F4);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_00010514);
#endif

s32 func_00009D60(void) {
    M2C_UNK *arg;
    s32 ret;

    arg = func_00007C24();
    func_0000A64C();
    func_0000A6E4(0);
    ret = sceKernelRegisterSysEventHandler(&D_0001874C);
    if (ret != 0) {
        Kprintf("%sERROR: %s: sceKernelRegisterSysEventHandler(%x)\n", &D_0000FDB0, D_0000FDBC, ret);
        return ret;
    }
    ret = sceKernelRegisterIntrHandler(6, 1, func_0000AD24, arg, D_00018740);
    if (ret < 0) {
        Kprintf(D_0000FDD0, &D_0000FDB0, D_0000FDBC, ret);
        return ret;
    }
    ret = func_00007184();
    if (ret != 0) {
        Kprintf(&D_0000FE00, &D_0000FDB0, D_0000FDBC, ret);
        return ret;
    }
    if (sceAtaIsUmdDrive() != 0) {
        ret = func_00009EA4();
        if (ret != 0) {
            Kprintf(D_0000FE28, &D_0000FDB0, D_0000FDBC, ret);
            return ret;
        }
    }
    return sceKernelEnableIntr(6);
}

s32 func_00009E54(void) {
    s32 ret;

    ret = func_0000A4CC();
    if (ret != 0)
        return ret;
    ret = func_0000A3DC();
    if (ret != 0)
        return ret;
    ret = func_0000A5BC();
    if (ret != 0)
        return ret;
    return 0;
}

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FDB0);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FDBC);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FDD0);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FE00);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FE28);

#if FW_VERSION == 150
s32 func_00009EA4(void) {
    static const char fmt[] = "%sERROR: %s: sceKernelRegisterSubIntrHandler(%x)\n";
    s32 ret;

    ret = sceKernelRegisterSubIntrHandler(4, 0x18, func_0000ADBC, NULL);
    if (ret < 0) {
        Kprintf(fmt, &D_0000FDB0, "_sceUmdManGpioIntrInit", ret);
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(4, 0x1A, func_0000A024, NULL);
    if (ret < 0) {
        Kprintf(fmt, &D_0000FDB0, "_sceUmdManGpioIntrInit", ret);
        return ret;
    }
    func_0000A364_v150();
    return ret;
}
#else
s32 func_00009EA4(void) {
    static const char fmt[] = "%sERROR: %s: sceKernelRegisterSubIntrHandler(%x)\n";
    s32 ret;

    ret = sceKernelRegisterSubIntrHandler(4, 0x18, func_0000ADBC, NULL);
    if (ret < 0) {
        Kprintf(fmt, &D_0000FDB0, "_sceUmdManGpioIntrInit", ret);
        return ret;
    }
    ret = sceKernelRegisterSubIntrHandler(4, 0x1A, func_0000A024, NULL);
    if (ret < 0) {
        Kprintf(fmt, &D_0000FDB0, "_sceUmdManGpioIntrInit", ret);
        return ret;
    }
    func_0000A344();
    return ret;
}
#endif

s32 func_00009F58(void) {
    s32 ret;

    ret = func_0000A484();
    if (ret < 0)
        Kprintf("%sERROR: %s: _sceUmdManUnuseUMDDetectIntr(%x)\n", &D_0000FDB0, "_sceUmdManGpioSetupTerm", ret);
    ret = func_0000A604();
    if (ret < 0)
        Kprintf("%sERROR: %s: _sceUmdManUnuseLeptonWakeupIntr(%x)\n", &D_0000FDB0, "_sceUmdManGpioSetupTerm", ret);
    ret = func_0000A574();
    if (ret < 0)
        Kprintf("%sERROR: %s: _sceUmdManUnuseLeptonAliveIntr(%x)\n", &D_0000FDB0, "_sceUmdManGpioSetupTerm", ret);
    return ret;
}

#if FW_VERSION == 150
s32 func_0000A024(void) {
    if (sceAtaGetIntrStateFlag() & 4) {
        func_0000D2DC(0);
        func_0000A364_v150();
        return 0;
    }
    if (likely(func_0000B620(0) != 0)) {
        sceAtaSetIntrStateFlag(2);
        func_0000DBC0(2, -1);
    } else {
        if (func_00009CAC() == 1)
            sceUmdManLPNNegateWakeup();
        sceAtaSetIntrStateFlag(1);
        func_0000BA48(0);
        func_0000D2DC(0);
        sceUmdClearDriveStatus(0x36);
        func_000002AC(1);
        sceUmdSetErrorStatus(0x80210003);
        func_0000DBC0(1, -1);
    }
    return 0;
}
#else
s32 func_0000A024(void) {
    if (sceAtaGetIntrStateFlag() & 4) {
        func_0000D2DC(0);
        func_0000A344();
        return 0;
    }
    if (likely(func_0000B620(0) != 0)) {
        sceAtaSetIntrStateFlag(2);
        func_0000DBC0(2, -1);
    } else {
        if (func_00009CAC() == 1)
            sceUmdManLPNNegateWakeup();
        sceAtaSetIntrStateFlag(1);
        func_0000BA48(0);
        func_0000D2DC(0);
        sceUmdClearDriveStatus(0x36);
        func_000002AC(1);
        sceUmdSetErrorStatus(0x80210003);
        func_0000DBC0(1, -1);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_0000A0EC(s32 id, char *name, void *param) {
    s32 ret = 0;
    SceUID evf;

    evf = func_00001B54();
    switch (id) {
    case 0x402:
        ret = func_0000BCF4();
        break;
    case 0x400:
        sceUmdManLPNNegateWakeup();
        sceAtaSetIntrStateFlag(4);
        if (func_0000B620(0) == 1) {
            sceUmdClearDriveStatus(0x36);
            func_000002AC(1);
            func_00001B6C(0x80210003);
        }
        if (func_0000D2D0() == 0)
            func_0000A364_v150();
        func_0000BCE8(0x80000021);
        func_0000BA48(0);
        func_0000DBC0(4, -1);
        break;
    case 0x4009:
        func_0000A364_v150();
        func_0000A484();
        break;
    case 0x10009:
        func_0000A3DC();
        if (func_0000D2D0() == 1) {
            if (((u32 **)param)[1][1] & 0x40)
                func_0000D2DC(0);
            else
                func_0000A2EC();
        }
        break;
    case 0x100000:
        func_0000BCE8(0x80000021);
        func_0000A5BC();
        sceUmdManLPNNegateWakeup();
        sceKernelSetEventFlag(evf, 2);
        break;
    case 0x100002:
        ret = func_0000BCF4();
        if (ret == 0) {
            if (func_0000D2D0() == 0)
                func_0000A2EC();
        }
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 151
s32 func_0000A0EC(s32 id, char *name, void *param) {
    s32 ret = 0;
    SceUID evf;

    evf = func_00001B54();
    switch (id) {
    case 0x402:
        ret = func_0000BCF4();
        break;
    case 0x400:
        sceUmdManLPNNegateWakeup();
        sceAtaSetIntrStateFlag(4);
        if (func_0000B620(0) == 1) {
            sceUmdClearDriveStatus(0x36);
            func_000002AC(1);
            func_00001B6C(0x80210003);
        }
        if (func_0000D2D0() == 0)
            func_0000A344();
        func_0000BCE8(0x80000021);
        func_0000BA48(0);
        func_0000DBC0(4, -1);
        break;
    case 0x4009:
        func_0000A344();
        func_0000A484();
        break;
    case 0x10009:
        func_0000A3DC();
        if (func_0000D2D0() == 1) {
            if (((u32 **)param)[1][1] & 0x40)
                func_0000D2DC(0);
            else
                func_0000A2EC();
        }
        break;
    case 0x100000:
        func_0000BCE8(0x80000021);
        func_0000A5BC();
        sceUmdManLPNNegateWakeup();
        sceKernelSetEventFlag(evf, 2);
        break;
    case 0x100002:
        ret = func_0000BCF4();
        if (ret == 0) {
            if (func_0000D2D0() == 0)
                func_0000A2EC();
        }
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
s32 func_0000A0EC(s32 id, char *name, void *param) {
    s32 ret = 0;
    SceUID evf;

    evf = func_00001B54();
    switch (id) {
    case 0x402:
        ret = func_0000BCF4();
        break;
    case 0x400:
        if (sceAtaIsUmdDrive() != 0)
            sceUmdManLPNNegateWakeup();
        sceAtaSetIntrStateFlag(4);
        if (func_0000B620(0) == 1) {
            sceUmdClearDriveStatus(0x36);
            func_000002AC(1);
            func_00001B6C(0x80210003);
        }
        if (func_0000D2D0() == 0)
            func_0000A344();
        func_0000BCE8(0x80000021);
        func_0000BA48(0);
        func_0000DBC0(4, -1);
        break;
    case 0x4009:
        if (sceAtaIsUmdDrive() != 0) {
            func_0000A344();
            func_0000A484();
        }
        break;
    case 0x10009:
        if (sceAtaIsUmdDrive() != 0) {
            func_0000A3DC();
            if (func_0000D2D0() == 1) {
                if (((u32 **)param)[1][1] & 0x40)
                    func_0000D2DC(0);
                else
                    func_0000A2EC();
            }
        }
        break;
    case 0x100000:
        func_0000BCE8(0x80000021);
        sceKernelSetEventFlag(evf, 2);
        break;
    case 0x100002:
        ret = func_0000BCF4();
        if (ret == 0 && sceAtaIsUmdDrive() != 0) {
            if (func_0000D2D0() == 0)
                func_0000A2EC();
        }
        break;
    }
    return ret;
}
#endif

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FF50);

s32 func_0000A2EC(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelEnableSubIntr(4, 0x1A);
    if (temp_v0 < 0) {
        Kprintf(&D_0000FF50, &D_0000FDB0, "_sceUmdManEnableUMDDetectIntr", temp_v0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return temp_v0;
}

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FF9C);

#if FW_VERSION == 150
s32 func_0000A364_v150(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelDisableSubIntr(4, 0x1A);
    if (temp_v0 < 0) {
        Kprintf(&D_0000FF9C, &D_0000FDB0, "_sceUmdManDisableUMDDetectIntr", temp_v0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return temp_v0;
}
#else
s32 func_0000A344(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelDisableSubIntr(4, 0x1A);
    if (temp_v0 < 0) {
        Kprintf(&D_0000FF9C, &D_0000FDB0, "_sceUmdManDisableUMDDetectIntr", temp_v0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return temp_v0;
}
#endif

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0000FFE8);

s32 func_0000A3DC(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceGpioSetPortMode(0x1A, 1);
    if (ret < 0) {
        Kprintf(&D_0000FFE8, &D_0000FDB0, "_sceUmdManUseUMDDetectIntr", ret);
    } else {
        ret = sceGpioSetIntrMode(0x1A, 4);
        if (ret < 0) {
            Kprintf(&D_0001002C, &D_0000FDB0, "_sceUmdManUseUMDDetectIntr", ret);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000A484(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x1A, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_0001002C);

s32 func_0000A4CC(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceGpioSetPortMode(0x18, 1);
    if (ret < 0) {
        Kprintf(&D_0000FFE8, &D_0000FDB0, "_sceUmdManUseLeptonAliveIntr", ret);
    } else {
        ret = sceGpioSetIntrMode(0x18, 4);
        if (ret < 0) {
            Kprintf(&D_0001002C, &D_0000FDB0, "_sceUmdManUseLeptonAliveIntr", ret);
        }
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000A574(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x18, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

s32 func_0000A5BC(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x19, 0);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

s32 func_0000A604(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceGpioSetPortMode(0x19, 2);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

void func_0000A64C(void) {
    D_00019AB0.unk0 = 0;
    D_00019AB0.unk4 = 0;
    D_00019AB0.unk8 = 0;
}

s32 func_0000A664(s32 arg0) {
    s32 ret = 0x80010016;
    u8 info[0x20];
    volatile UmdCbSlot *slot = &D_00019AB0;

    if (slot->unk8 != 0) {
        u32 oldGp = pspSetGp(slot->unk0);

        ret = ((s32 (*)(s32, s32, void *))slot->unk8)(arg0, slot->unk4, info);
        pspSetGp(oldGp);
        if (ret >= 0)
            func_0000A6F0(info);
    }
    return ret;
}

void func_0000A6E4(s32 arg0) {
    D_00019ABC = arg0;
}

#if FW_VERSION < 152
void func_0000A6F0(void *key) {
    if (memcmp(key, D_0000FD5C, 0x20) == 0)
        func_0000A6E4(1);
    else
        func_0000A6E4(0);
}
#endif

#if FW_VERSION == 152
extern char D_000104D4[];
extern char D_000104F4[];
extern char D_00010514[];

void func_0000A6F0(void *key) {
    if (memcmp(key, D_0000FD5C, 0x20) == 0)
        func_0000A6E4(1);
    else if (memcmp(key, D_000104D4, 0x20) == 0)
        func_0000A6E4(1);
    else if (memcmp(key, D_000104F4, 0x20) == 0)
        func_0000A6E4(1);
    else if (memcmp(key, D_00010514, 0x20) == 0)
        func_0000A6E4(1);
    else
        func_0000A6E4(0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_gpio", func_0000A6F0);
#endif

u32 sceUmdManGetIntrStateFlag(void) {
    return sceAtaGetIntrStateFlag();
}

void func_0000BFF0(u32 flag) {
    sceAtaSetIntrStateFlag(flag);
}

void func_0000A760(u32 flag) {
    sceAtaClearIntrStateFlag(flag);
}

static inline s32 enableLeptonAliveIntr(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelEnableSubIntr(4, 0x18);
    if (ret < 0)
        Kprintf(&D_0000FF50, &D_0000FDB0, D_000100BC, ret);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000A77C(void) {
    s32 ret;

    ret = func_0000A2EC();
    if (ret < 0) {
        Kprintf("%sERROR: %s: _sceUmdManEnableUMDDetectIntr(%x)\n", &D_0000FDB0, "_sceUmdManGpioIntrStart", ret);
        return ret;
    }
    ret = enableLeptonAliveIntr();
    if (ret < 0) {
        Kprintf(&D_000100DC, &D_0000FDB0, "_sceUmdManGpioIntrStart", ret);
        return ret;
    }
    return ret;
}

s32 sceUmdManCancelAlarm(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    return sceKernelCancelAlarm(arg0);
}

void func_0000C118(s32 arg0) {
    D_0001BE68 = 0;
    sceKernelCancelAlarm(arg0);
}

s32 sceUmdManSetAlarm(u32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 0;
    sceKernelCpuResumeIntr(temp_a0);
    return sceKernelSetAlarm(arg0, (s32) &func_0000B2FC, NULL);
}

s32 func_0000C174(u32 arg0) {
    D_0001BE68 = 0;
    return sceKernelSetAlarm(arg0, (s32) &func_0000B330, NULL);
}

s32 func_0000A920(void) {
    return D_0001BE68;
}

s32 sceUmdManGetCommandTimerFlag(void) {
    return D_0000FE10;
}

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_000100BC);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_000100DC);

s32 func_0000A938(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelDisableSubIntr(4, 0x18);
    if (ret < 0) {
        Kprintf(&D_0000FF9C, &D_0000FDB0, "_sceUmdManGpioIntrStop", ret);
    }
    ret = sceKernelDisableSubIntr(4, 0x1A);
    if (ret < 0) {
        Kprintf(&D_0000FF9C, &D_0000FDB0, "_sceUmdManGpioIntrStop", ret);
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000A9F0(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelReleaseSubIntrHandler(4, 0x18);
    if (ret < 0) {
        Kprintf(&D_00010140, &D_0000FDB0, &D_00010128, ret);
    }
    ret = sceKernelReleaseSubIntrHandler(4, 0x1A);
    if (ret < 0) {
        Kprintf(&D_00010140, &D_0000FDB0, &D_00010128, ret);
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

void func_0000AAA8(s32 arg0) {
    func_00007AF0(~arg0 & 0xFFFF);
}

void func_0000AAC8(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;

    func_0000A64C();
    temp_s0 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelReleaseSubIntrHandler(4, 0x18);
    if (temp_v0 >= 0) {

    } else {
        Kprintf(&D_00010140, &D_0000FDB0, &D_00010128, temp_v0);
    }
    temp_v0_2 = sceKernelReleaseSubIntrHandler(4, 0x1A);
    if (temp_v0_2 < 0) {
        Kprintf(&D_00010140, &D_0000FDB0, &D_00010128, temp_v0_2);
    }
    sceKernelCpuResumeIntr(temp_s0);
    func_00009F58();
    func_00009D24();
    sceKernelUnregisterSysEventHandler(&D_0001874C);
    sceKernelDisableIntr(6);
}

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_00010128);

INCLUDE_RODATA("nonmatchings/umdman_gpio", D_00010140);

s32 func_0000AB98(void) {
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelEnableSubIntr(4, 0x18);
    if (ret < 0) {
        Kprintf(&D_0000FF50, &D_0000FDB0, D_000100BC, ret);
    }
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_0000AC10(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceKernelDisableSubIntr(4, 0x18);
    if (temp_v0 < 0) {
        Kprintf((s8 *) &D_0000FF9C, &D_0000FDB0, "_sceUmdManDisableLeptonAliveIntr", temp_v0);
    }
    sceKernelCpuResumeIntr(temp_s1);
    return temp_v0;
}

s32 sceUmdManRegisterInsertEjectUMDCallBack(s32 cb, s32 arg) {
    s32 intr = sceKernelCpuSuspendIntr();

    D_00019AB0.unk0 = pspGetGp();
    D_00019AB0.unk4 = arg;
    D_00019AB0.unk8 = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdManUnRegisterInsertEjectUMDCallBack(void) {
    s32 intr = sceKernelCpuSuspendIntr();

    D_00019AB0.unk8 = 0;
    D_00019AB0.unk4 = 0;
    D_00019AB0.unk0 = 0;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_0000C1B8(void) {
    return D_00019ABC;
}

s32 func_0000AD24(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_0000ADF0(arg0, arg1, arg2);
    if (temp_v0 == 0) {

    } else {
        Kprintf("%sERROR: %s: sceUmdManIntrCallSubIntr(%x)\n", &D_0000FDB0, "SPKCallIntrHandler", temp_v0);
    }
    return -1;
}

u32 func_0000B2FC(void *common) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000FE10 = 1;
    sceKernelCpuResumeIntr(temp_a0);
    return 0U;
}

u32 func_0000B330(void *common) {
    D_0001BE68 = 1;
    return 0;
}

s32 func_0000ADBC(void) {
    s32 temp_s0;

    temp_s0 = sceKernelCpuSuspendIntr();
    sceGpioPortRead();
    sceKernelCpuResumeIntr(temp_s0);
    return 0;
}

s32 func_0000ADF0(s32 intr, s32 *arg1, s32 arg2) {
    u32 stat;
    s32 ret;

    func_00005F0C(&stat);
    if (stat & 2) {
        func_00007B80(2);
        ret = sceKernelCallSubIntrHandler(intr, 2, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(2);
            return ret;
        }
        func_00007B10(2);
    }
    if (stat & 0x10) {
        func_00007B80(0x10);
        ret = sceKernelCallSubIntrHandler(intr, 3, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(0x10);
            return ret;
        }
        func_00007B10(0x10);
    }
    if (stat & 0x20) {
        func_00007B80(0x20);
        ret = sceKernelCallSubIntrHandler(intr, 4, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(0x20);
            return ret;
        }
        func_00007B10(0x20);
    }
    if (stat & 0x40) {
        func_00007B80(0x40);
        ret = sceKernelCallSubIntrHandler(intr, 5, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(0x40);
            return ret;
        }
        func_00007B10(0x40);
    }
    if (stat & 0x80) {
        func_00007B80(0x80);
        ret = sceKernelCallSubIntrHandler(intr, 6, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(0x80);
            return ret;
        }
        func_00007B10(0x80);
    }
    if (stat & 0x20000) {
        func_00007B80(0x20000);
        func_00007B10(0x20000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(0x20000);
            return ret;
        }
        func_00007B10(0x20000);
    }
    if (stat & 0x40000) {
        func_00007B80(0x40000);
        func_00007B10(0x40000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(0x40000);
            return ret;
        }
        func_00007B10(0x40000);
    }
    if (stat & 0x80000) {
        func_00007B80(0x80000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(0x80000);
            return ret;
        }
        func_00007B10(0x80000);
    }
    if (stat & 1) {
        func_00007B80(1);
        ret = sceKernelCallSubIntrHandler(intr, 1, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(1);
            return ret;
        }
        func_00007B10(1);
        return 0;
    }
    if (stat & 0x10000) {
        func_00007B80(0x10000);
        ret = sceKernelCallSubIntrHandler(intr, 7, *arg1, arg2);
        if (ret != 0) {
            Kprintf("%sERROR: %s: sceKernelCallSubIntrHandler(%x)\n", &D_0000FDB0, "sceUmdManIntrCallSubIntr", ret);
            func_00007B10(0x10000);
            return ret;
        }
        func_00007B10(0x10000);
    }
    return 0;
}

#if FW_VERSION == 150
s32 module_reboot_before(void) {
    u32 bits;
    SceUID evf;
    s32 intr;

    evf = func_00001B54();
    intr = sceKernelCpuSuspendIntr();
    if (sceAtaIsUmdDrive() != 0) {
        func_0000A364_v150();
        sceUmdManLPNNegateWakeup();
    }
    func_0000BFF0(8);
    func_0000BA48(0);
    func_0000EAA0();
    func_0000DBC0(8, -1);
    sceKernelCpuResumeIntr(intr);
    sceKernelWaitEventFlag(evf, 4, 0x21, &bits, NULL);
    if (unlikely(func_00002714() != 0)) {
        if (func_00009CAC() == 1) {
            func_0000B954(0);
            func_00005E08();
            sceAtaDoSoftResetBit();
        } else if (sceAtaIsUmdDrive() != 0) {
            func_00008F04(1, 0);
        }
    }
    if (sceAtaIsUmdDrive() != 0) {
        if (func_0000B620(0) != 0)
            sceUmdManLPNAssertWakeup();
    }
    return 0;
}
#else
s32 module_reboot_before(void) {
    u32 bits;
    SceUID evf;
    s32 intr;

    evf = func_00001B54();
    intr = sceKernelCpuSuspendIntr();
    if (sceAtaIsUmdDrive() != 0) {
        func_0000A344();
        sceUmdManLPNNegateWakeup();
    }
    func_0000BFF0(8);
    func_0000BA48(0);
    func_0000EAA0();
    func_0000DBC0(8, -1);
    sceKernelCpuResumeIntr(intr);
    sceKernelWaitEventFlag(evf, 4, 0x21, &bits, NULL);
    if (unlikely(func_00002714() != 0)) {
        if (func_00009CAC() == 1) {
            func_0000B954(0);
            func_00005E08();
            sceAtaDoSoftResetBit();
        } else if (sceAtaIsUmdDrive() != 0) {
            func_00008F04(1, 0);
        }
    }
    if (sceAtaIsUmdDrive() != 0) {
        if (func_0000B620(0) != 0)
            sceUmdManLPNAssertWakeup();
    }
    return 0;
}
#endif
s32 func_0000B39C(s32 arg0) {
    s32 active;
    s32 intr;

    active = func_0000BA3C();
    func_0000BA08(1);
    intr = sceKernelCpuSuspendIntr();
    if (func_00009CAC() == 1) {
        if (active == 0) {
            if (sceUmdManGetReadyFlag() == 1) {
                func_0000FB38();
            } else if (func_0000B620(0) != 0) {
                if ((sceUmdManGetIntrStateFlag() & 0x52) == 0) {
                    sceUmdClearDriveStatus(0x34);
                    func_000002AC(8);
                }
            } else {
                sceUmdClearDriveStatus(0x36);
                func_000002AC(1);
            }
        } else if (func_0000B620(0) != 0) {
            if (sceUmdManGetReadyFlag() == 1) {
                sceUmdClearDriveStatus(9);
                if (sceUmdGetDriveStatus() & 0x20)
                    func_000002AC(0x22);
                else if ((sceUmdManGetIntrStateFlag() & 0x20) == 0)
                    func_0000FB38();
            } else if ((sceUmdManGetIntrStateFlag() & 0x52) == 0) {
                sceUmdClearDriveStatus(0x34);
                func_000002AC(8);
            }
        } else {
            sceUmdClearDriveStatus(0x36);
            func_000002AC(1);
        }
    } else if (arg0 == 1) {
        func_0000DBC0(0x100, -1);
    } else if (func_0000B620(0) == 1) {
        func_000002AC(2);
    } else {
        func_000002AC(1);
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_0000B500(s32 arg) {
    func_0000BA08(0);
    if (func_00009CAC() == 1) {
        if (arg == 0) {
            sceUmdClearDriveStatus(0x34);
            func_000002AC(8);
            func_0000DBC0(0x200, -1);
        } else {
            sceUmdClearDriveStatus(0x20);
            if (sceUmdManGetReadyFlag() == 1)
                func_000002AC(0x12);
            else
                func_000002AC(8);
        }
    } else if (arg == 1) {
        sceUmdClearDriveStatus(0x30);
        func_000002AC(8);
        func_0000DBC0(0x100, -1);
    } else {
        sceUmdClearDriveStatus(0x30);
        func_000002AC(8);
    }
    return 0;
}

s32 sceUmdManMediaPresent(s32 unused) {
    if (sceUmdManGetIntrStateFlag() & 0xD)
        return 0;
    if (sceAtaIsDvdDrive() != 0)
        return func_0000C478();
    return func_0000D2E8();
}

s32 func_0000B620(s32 unused) {
    if (sceAtaIsDvdDrive() != 0)
        return func_0000C478();
    return func_0000D2E8();
}

s32 sceUmdManGetDiscInfo(s32 *info) {
    s32 ret = 0;

    if (info == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() == 0)
        ret = func_0000C79C(info);
    return ret;
}

s32 sceUmdManGetDiscInfo4VSH(void *info) {
    s32 ret = 0;

    if (info == NULL)
        return 0x80010016;
    if (sceAtaIsDvdDrive() == 0)
        ret = func_0000C808(info);
    return ret;
}

#if FW_VERSION == 152
s32 func_0000B714(s32 driveNo) {
    u8 sense[0x12];
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;

    if (driveNo != 0)
        return 0x80010016;
    drive = sceUmdManGetUmdDrive(driveNo);
    memset(sense, 0, sizeof(sense));
    if (sceAtaIsUmdDrive() != 0 && sceUmdManMediaPresent(0) == 0) {
        sceUmdManLPNNegateWakeup();
        drive->unk10 = 0x20;
        drive->unkC = 0x10;
        return 0x802110A0;
    }
    alarm = sceUmdManSetAlarm(60000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x802110B1;
            func_00001B6C(ret);
            break;
        }
        if (sceAtaIsUmdDrive() != 0) {
            if (sceUmdManMediaPresent(0) != 0) {
                drive->unk10 = 0x10;
                drive->unkC = 0x20;
            } else {
                sceUmdManLPNNegateWakeup();
                drive->unk10 = 0x20;
                drive->unkC = 0x10;
                ret = 0x802110A0;
                sceAtaDoSoftResetBit();
                break;
            }
        } else if (sceUmdManGetIntrStateFlag() & 0xC) {
            ret = 0x80211014;
            break;
        }
        ret = sceUmdManCheckDeviceReady(drive);
        if (ret == 0)
            break;
        sceKernelDelayThread(50000);
        ret = sceUmdExecReqSenseCmd(drive, sense, 0x12);
        if (ret == 0) {
            if ((sense[2] & 0xF) == 2 && sense[0xC] == 0x3A) {
                drive->unk10 = 0x20;
                drive->unkC = 0x10;
                ret = 0x802110A0;
                break;
            } else if ((sense[2] & 0xF) == 9 && sense[0xC] == 5) {
                ret = 0x802110B1;
                break;
            }
        }
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_0000B714(s32 driveNo) {
    u8 sense[0x12];
    SceUmdDrive *drive;
    s32 alarm;
    s32 ret;

    if (driveNo != 0)
        return 0x80010016;
    drive = sceUmdManGetUmdDrive(driveNo);
    memset(sense, 0, sizeof(sense));
    if (sceAtaIsUmdDrive() != 0 && sceUmdManMediaPresent(0) == 0) {
        sceUmdManLPNNegateWakeup();
        drive->unk10 = 0x20;
        drive->unkC = 0x10;
        return 0x802110A0;
    }
    alarm = sceUmdManSetAlarm(60000000);
    for (;;) {
        if (sceUmdManGetCommandTimerFlag() == 1) {
            ret = 0x802110B1;
            func_00001B6C(ret);
            break;
        }
        if (sceAtaIsUmdDrive() != 0) {
            if (sceUmdManMediaPresent(0) != 0) {
                drive->unk10 = 0x10;
                drive->unkC = 0x20;
            } else {
                sceUmdManLPNNegateWakeup();
                drive->unk10 = 0x20;
                drive->unkC = 0x10;
                ret = 0x802110A0;
                sceAtaDoSoftResetBit();
                break;
            }
        }
        ret = sceUmdManCheckDeviceReady(drive);
        if (ret == 0)
            break;
        sceKernelDelayThread(50000);
        ret = sceUmdExecReqSenseCmd(drive, sense, 0x12);
        if (ret == 0) {
            if ((sense[2] & 0xF) == 2 && sense[0xC] == 0x3A) {
                drive->unk10 = 0x20;
                drive->unkC = 0x10;
                ret = 0x802110A0;
                break;
            } else if ((sense[2] & 0xF) == 9 && sense[0xC] == 5) {
                ret = 0x802110B1;
                break;
            }
        }
        sceKernelDelayThread(50000);
    }
    sceUmdManCancelAlarm(alarm);
    return ret;
}
#endif

#if FW_VERSION < 150 || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_gpio", func_0000B714);
#endif

s32 func_0000B904(s32 arg) {
    s32 ret = 0;

    if (arg != 0)
        return 0x80010016;
    if (sceAtaIsDvdDrive() == 0)
        ret = func_0000CAAC(0);
    return ret;
}

s32 func_0000B954(s32 arg) {
    s32 ret = 0;

    if (arg != 0)
        return 0x80010016;
    if (sceAtaIsDvdDrive() == 0)
        ret = func_0000CD98(0);
    return ret;
}

s32 func_0000B9A4(s32 cmd, s32 arg) {
    s32 ret;

    if (arg != 0)
        return 0x80010016;
    if (cmd == 0xB0)
        ret = func_0000C878(0);
    else if (cmd == 0xC0)
        ret = func_0000C0F8(0);
    else
        ret = 0x80010016;
    return ret;
}

void func_0000BA08(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00019B38 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 func_0000BA3C(void) {
    return D_00019B38;
}

void func_0000BA48(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00019B3C = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdManGetReadyFlag(void) {
    return D_00019B3C;
}

UmdManDiscInfo *sceUmdManGetUmdDiscInfo(void) {
    return &D_00019AC0;
}

s32 func_0000BA94(void) {
    if (func_00002714() == 0) {
        if (sceAtaIsUmdDrive() != 0) {

#if FW_VERSION < 152
            sceAta_driver_4222D6F3();
#endif
            func_0000A604();
            func_0000A574();
        }
#if FW_VERSION >= 152
        sceAta_driver_4222D6F3();
#endif
        sceAtaDisableClkIo(0x80);
        if (sceAtaIsUmdDrive() != 0) {
            sceSysconResetDevice(2, 1);
            sceClockgenLeptonClkDisable();
            sceSysconCtrlLeptonPower(0);
#if FW_VERSION < 152
            func_00009C78(0);
        }
#else
        }
        func_00009C78(0);
        func_0000BA48(0);
#endif
        func_00001BD8(1);
    } else {
        func_0000B954(0);
#if FW_VERSION < 152
        if (sceAtaIsDvdDrive() != 0)
            sceAtaDisableClkIo(0x80);
        else
#endif
            func_00008F04(0, 0);
    }
    return 0;
}

#if FW_VERSION < 152
s32 func_0000BB74(s32 arg0) {
    if (likely(arg0 != 0)) {
        func_0000DBC0(0x100, -1);
    } else if (func_0000B620(0) == 1) {
        func_0000BFF0(2);
        func_0000DBC0(2, -1);
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0000C040(s32 arg) {
    if (arg != 0) {
        func_0000DBC0(0x100, -1);
        return 0;
    }
    if (sceAtaIsDvdDrive() != 0) {
        func_0000A760(4);
        D_00019B40 = 0;
        func_0000B9A4(0xC0, 0);
        func_0000BE7C(0, 0);
    }
    if (func_0000B620(0) == 1) {
        func_0000BFF0(2);
        func_0000DBC0(2, -1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/umdman_gpio", func_0000C040);
#endif

