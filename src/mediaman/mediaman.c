/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "mediaman_decls.h"

#if FW_VERSION == 103
s32 func_00000000_v103(s32 ev, s32 arg1, s32 arg2, s32 arg3) {
    s32 mode;
    s32 ret = 0;

    sceUmd_0F7E578A();
    switch (ev) {
    case 0x10000:
        break;
    case 0x400:
        while (sceUmdNegateLeptonWakeup() != 0)
            ;
        mode = sceUmdGetSuspendResumeMode();
        if (mode == 1 && sceUmdCheckMedium() == mode)
            sceKernelNotifyCallback(sceUmdGetDetectUMDCallBackId(), 1);
        func_00001448(0x80000021);
        func_0000198C(3);
        func_00001C60(arg3);
        break;
    case 0x402:
        ret = func_00001C98();
        sceUmdDisableUMDDetectIntr();
        if (ret == 0)
            sceUmdUnuseUMDDetectIntr();
        break;
    case 0x100000:
        func_00001524(0x80000021);
        func_0000198C(4);
        ret = func_00001CA4(arg2);
        func_00002480();
        sceUmdEnableUMDDetectIntr();
        while (sceUmdNegateLeptonWakeup() != 0)
            ;
        break;
    case 0x100002:
        ret = func_00001CDC();
        if (ret == 0)
            sceUmdEnableUMDDetectIntr();
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00000000_v102(s32 ev, s32 arg1, s32 arg2, s32 arg3) {
    s32 ef;
    s32 ret = 0;

    ef = sceUmd_0F7E578A();
    switch (ev) {
    case 0x10000:
        break;
    case 0x400:
        func_00001448(0x80000021);
        func_0000198C(3);
        sceKernelClearEventFlag(ef, 0xFFC8FFFF);
        func_00001C60(arg3);
        break;
    case 0x402:
        ret = func_00001C98();
        if (ret == 0)
            sceUmdUnuseUMDDetectIntr();
        break;
    case 0x100000:
        func_00001524(0x80000021);
        func_0000198C(4);
        sceKernelClearEventFlag(ef, 0xFFC8FFFF);
        ret = func_00001CA4(arg2);
        break;
    case 0x100002:
        ret = func_00001CDC();
        if (ret == 0)
            sceUmdEnableUMDDetectIntr();
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000000(s32 *out) {
    u32 oldGp;
    s32 ret;
    s32 *arg;
    s32 v;

    if (out == NULL)
        return 0x80010016;
    if (g_mediaMan.infoCb == NULL)
        return 0x80010016;
    oldGp = pspSetGpMem(g_mediaMan.infoGp);
    ret = g_mediaMan.infoCb(g_mediaMan.infoDiscInfo);
    arg = (s32 *)g_mediaMan.infoDiscInfo;
    pspSetGp(oldGp);
    v = arg[1];
    out[0] = 8;
    out[1] = v;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mediaman", func_00000000);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/mediaman", D_000010B0);

INCLUDE_RODATA("nonmatchings/mediaman", D_000010B4);

INCLUDE_RODATA("nonmatchings/mediaman", D_000010D4);

INCLUDE_RODATA("nonmatchings/mediaman", D_000010EC);

INCLUDE_RODATA("nonmatchings/mediaman", D_00001104);

INCLUDE_RODATA("nonmatchings/mediaman", D_0000111C);

INCLUDE_RODATA("nonmatchings/mediaman", D_0000112C);

INCLUDE_RODATA("nonmatchings/mediaman", D_00001144);

INCLUDE_RODATA("nonmatchings/mediaman", D_0000114C);

INCLUDE_RODATA("nonmatchings/mediaman", D_00001284);

INCLUDE_RODATA("nonmatchings/mediaman", D_00001290);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/mediaman", D_00001300_v352);

INCLUDE_RODATA("nonmatchings/mediaman", D_00001308_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/mediaman", D_00001300_v351);

INCLUDE_RODATA("nonmatchings/mediaman", D_00001308_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/mediaman", D_00001300_v350);

INCLUDE_RODATA("nonmatchings/mediaman", D_00001308_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/mediaman", D_00001310);

INCLUDE_RODATA("nonmatchings/mediaman", D_00001314);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/mediaman", D_00001328_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/mediaman", D_00001328_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/mediaman", D_00001328_v350);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000090(s32 unit, const char *drive) {
    s32 opt = 1;
    s32 ret;

    if (strcmp(D_00000FE0, drive) != 0) {
        if (D_00000FD0 != 0) {
            return 0x80010010;
        }
        ret = sceIoAssign(drive, "umd0:", "isofs0:", 1, &opt, 4);
        if (ret != 0) {
            D_00000FD0 = 0;
            return ret;
        }
    }
    ret = func_00000264(unit);
    if (ret == 0) {
        memcpy(D_00000FE0, drive, strlen(drive));
        D_00000FE0[strlen(drive)] = '\0';
        D_00000FD0 = 2;
        return 0;
    }
    D_00000FD0 = 0;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mediaman", func_00000090);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000018C(s32 mode, const char *drive) {
    s32 ret;

    if (D_00000FD0 != 0) {
        ret = sceIoUnassign(drive);
    } else {
        ret = 0;
    }
    if (ret == 0) {
        ret = func_000002C0(mode);
        D_00000FD0 = 0;
        memset(D_00000FE0, 0, 0x20);
        memcpy(D_00000FE0, D_00000F7C, 7);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mediaman", func_0000018C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00000264(s32 mode) {
    u32 oldGp;
    s32 ret;

    if (g_mediaMan.activateCb == NULL)
        return 0x80010016;
    oldGp = pspSetGpMem(g_mediaMan.activateGp);
    ret = g_mediaMan.activateCb(mode, g_mediaMan.activateParam);
    pspSetGp(oldGp);
    return ret;
}

s32 func_000002C0(s32 mode) {
    u32 oldGp;
    s32 ret;

    if (g_mediaMan.deactivateCb == NULL)
        return 0x80010016;
    oldGp = pspSetGpMem(g_mediaMan.deactivateGp);
    ret = g_mediaMan.deactivateCb(mode, g_mediaMan.deactivateParam);
    pspSetGp(oldGp);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediaman", sceUmd_659587F7);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceUmdGetUserEventFlagId(void) {
    return D_00000FDC;
}

s32 sceUmdGetDriveStatus(void) {
    return D_00000FD4;
}

s32 sceUmdGetAssignedFlag(void) {
    return D_00000FD0;
}

void sceUmdSetAssignedFlag(s32 arg0) {
    D_00000FD0 = arg0;
}

void sceUmdClearDriveStatus(s32 state) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    sceKernelClearEventFlag(D_00000FDC, ~state);
    D_00000FD4 &= ~state;
    sceKernelCpuResumeIntr(intr);
}

void sceUmdSetDriveStatus(u32 arg0) {
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    D_00000FD4 |= arg0;
    sceKernelSetEventFlag(D_00000FDC, arg0);
    sceKernelCpuResumeIntr(temp_s1);
}

void sceUmdSetErrorStatus(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00000FD8 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 sceUmdGetErrorStatus(void) {
    return D_00000FD8;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000042C(void) {
    return D_00000FD8;
}
#endif

#if FW_VERSION == 100
/* 1C60/1CA4 are void(void) in mediaman_1BE8.c; this unit called them with an arg and used v0 */
s32 func_00000000_v100(s32 ev, s32 arg1, s32 arg2, s32 arg3) {
    s32 ef;
    s32 ret;

    ef = sceUmd_0F7E578A();
    ret = 0;
    switch (ev) {
    case 0x10000:
        break;
    case 0x400:
        sceKernelClearEventFlag(ef, 0xFFC8FFFF);
        func_00001448(0x80000021);
        sceUmdUnuseUMDDetectIntr();
        ret = ((s32 (*)(s32))func_00001C60)(arg3);
        break;
    case 0x402:
        ret = func_00001C98();
        break;
    case 0x100000:
        func_00001524(0x80000021);
        sceKernelClearEventFlag(ef, 0xFFC8FFFF);
        sceUmdUseUMDDetectIntr();
        sceUmdDisableUMDDetectIntr();
        ret = ((s32 (*)(s32))func_00001CA4)(arg2);
        break;
    case 0x100002:
        ret = func_00001CDC();
        break;
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 module_start(void) {
    return func_00000138() != 0;
}

s32 func_00000138(void) {
    s32 ret;

    ret = func_000002E0();
    if (ret != 0)
        return ret;
    ret = func_0000221C();
    if (ret != 0)
        return ret;
    sceUmdCallBackInit();
    sceUmdSetDriveStatus(0);
    ret = sceKernelRegisterSysEventHandler(&D_00002920);
    if (ret != 0) {
        func_00002248();
        func_00000248();
        return ret;
    }
    sceUmdSetAssignedFlag(0);
    return 0;
}

void sceUmdCallBackInit(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        D_00002980.slotGp[0][i] = 0;
        D_00002980.slotArg[0][i] = 0;
        D_00002980.slotFunc[0][i] = 0;
        D_00002980.slotState[0][i] = 0x80;
        D_00002980.slotGp[1][i] = 0;
        D_00002980.slotFunc[1][i] = 0;
        D_00002980.slotArg[1][i] = 0;
        D_00002980.slotState[1][i] = 0x80;
    }
    D_00002980.insertCount = 0;
    D_00002980.infoGp = 0;
    D_00002980.powerOnOffGp = 0;
    D_00002980.infoFunc = NULL;
    D_00002980.powerOnOffFunc = NULL;
    D_00002980.infoArg = NULL;
    D_00002980.powerOnOffArg = NULL;
    D_00002980.getPowerGp = 0;
    D_00002980.getPowerArg = NULL;
    D_00002980.getPowerFunc = NULL;
    D_00002980.f6acGp = 0;
    D_00002980.activateGp = 0;
    D_00002980.f6acArg = NULL;
    D_00002980.activateArg = NULL;
    D_00002980.f6acFunc = NULL;
    D_00002980.activateFunc = NULL;
    D_00002980.suspendCount = 0;
}

void func_00000248(void) {
    s32 i;

    sceUmd_F8FD25E7();
    sceUmdUnRegisterGetUMDInfoCallBack();
    sceUmdUnRegisterPowerOnOffUMDCallBack();
    sceUmdUnRegisterActivateDVDCallBack();
    for (i = 0; i < D_00002980.insertCount; i++)
        sceUmdUnRegisterInsertEjectUMDCallBack(i);
    for (i = 0; i < D_00002980.suspendCount; i++)
        sceUmdUnRegisterSuspendResumeUMDCallBack(i);
}

INCLUDE_RODATA("nonmatchings/mediaman", D_000028C0);
#endif

#if FW_VERSION == 100
s32 func_000002E0(void) {
    s32 ret;

    ret = sceKernelCreateThread("SceMediaManUMD", func_000004AC, 0x28, 0x1000, 0x200001, 0);
    if (ret >= 0)
        D_00002B70 = ret;
    ret = sceKernelCreateSema("SceMediaManUMD", 0, 1, 1, 0);
    if (ret < 0)
        goto err_thread;
    D_00002B80 = ret;
    ret = sceKernelCreateEventFlag("SceMediaManUMD", 0, 0, 0);
    if (ret < 0)
        goto err_sema;
    D_00002B90 = ret;
    ret = sceKernelCreateEventFlag("SceMediaManUser", 0x200, 0, 0);
    if (ret < 0)
        goto err_ef;
    D_00002B50 = ret;
    ret = sceKernelCreateEventFlag("SceMediaManIntr", 0x200, 0, 0);
    if (ret < 0)
        goto err_user;
    D_00002B60 = ret;
    __builtin_memcpy(D_00002BC0, D_000028FC, 7);
    __builtin_memcpy(D_00002C00, D_000028FC, 7);
    sceKernelStartThread(D_00002B70, 0, 0);
    return 0;

err_user:
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteSema(D_00002B80);
    sceKernelDeleteEventFlag(D_00002B90);
    sceKernelDeleteEventFlag(D_00002B50);
    return ret;
err_ef:
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteSema(D_00002B80);
    sceKernelDeleteEventFlag(D_00002B90);
    return ret;
err_sema:
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteSema(D_00002B80);
    return ret;
err_thread:
    sceKernelDeleteThread(D_00002B70);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000002E0(void) {
    s32 ret;

    ret = sceKernelCreateThread("SceMediaManUMD", func_000004AC, 0x28, 0x1000, 0x200001, 0);
    if (ret >= 0)
        D_00002B70 = ret;
    ret = sceKernelCreateSema("SceMediaManUMD", 0, 1, 1, 0);
    if (ret < 0)
        goto err_thread;
    D_00002B80 = ret;
    ret = sceKernelCreateEventFlag("SceMediaManUMD", 0, 0, 0);
    if (ret < 0)
        goto err_sema;
    D_00002B90 = ret;
    ret = sceKernelCreateEventFlag("SceMediaManUser", 0x200, 0, 0);
    if (ret < 0)
        goto err_ef;
    D_00002B50 = ret;
    ret = sceKernelCreateEventFlag("SceMediaManIntr", 0x200, 0, 0);
    if (ret < 0)
        goto err_user;
    D_00002B60 = ret;
    __builtin_memcpy(D_00002BC0, D_000028FC, 7);
    __builtin_memcpy(D_00002C00, D_000028FC, 7);
    D_00002E20 = -1;
    sceKernelStartThread(D_00002B70, 0, 0);
    return 0;

err_user:
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteSema(D_00002B80);
    sceKernelDeleteEventFlag(D_00002B90);
    sceKernelDeleteEventFlag(D_00002B50);
    return ret;
err_ef:
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteSema(D_00002B80);
    sceKernelDeleteEventFlag(D_00002B90);
    return ret;
err_sema:
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteSema(D_00002B80);
    return ret;
err_thread:
    sceKernelDeleteThread(D_00002B70);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_000004AC(s32 args, void *argp) {
    u32 bits;
    s32 ev = 0;
    s32 ret;
    s32 intr;

    while (1) {
        sceKernelClearEventFlag(D_00002B90, ~1);
        sceKernelWaitEventFlag(D_00002B90, 0x3330, 1, &bits, NULL);
        if (bits & 0x100) {
            ev = 0x100;
            sceKernelClearEventFlag(D_00002B90, ~0x100);
        } else if (bits & 0x200) {
            ev = 0x200;
            sceKernelClearEventFlag(D_00002B90, ~0x200);
        } else if (bits & 0x1000) {
            ev = 0x1000;
            sceKernelClearEventFlag(D_00002B90, ~0x1000);
        } else if (bits & 0x2000) {
            ev = 0x2000;
            sceKernelClearEventFlag(D_00002B90, ~0x2000);
        } else if (bits & 0x20) {
            ev = 0x20;
            sceKernelClearEventFlag(D_00002B90, ~0x20);
        } else if (bits & 0x10) {
            ev = 0x10;
            sceKernelClearEventFlag(D_00002B90, ~0x10);
        }
        switch (ev) {
        case 0:
            break;
        case 0x10:
            ret = sceUmdGetUMDPower(0);
            if (ret == 1) {
                ret = func_000008B4();
            } else {
                ret = 0;
            }
            sceKernelSetEventFlag(D_00002B60, 0x10000);
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            sceKernelSignalSema(D_00002B80, 1);
            break;
        case 0x20:
            ret = sceUmdGetUMDPower(0);
            if (ret == 1) {
                ret = func_000007C4();
            } else {
                ret = 0;
            }
            sceKernelSetEventFlag(D_00002B60, 0x20000);
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            sceKernelSignalSema(D_00002B80, 1);
            break;
        case 0x1000:
            ret = sceUmdGetUMDPower(0);
            if (ret == 1) {
                ret = func_00000F7C();
            } else {
                ret = 0xC0210006;
            }
            sceKernelSetEventFlag(D_00002B60, 0x40000);
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            sceKernelClearEventFlag(D_00002B90, ~0x1000);
            break;
        case 0x2000:
            ret = sceUmdGetUMDPower(0);
            if (ret == 1) {
                ret = func_000011DC();
            } else {
                ret = 0xC0210006;
            }
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            sceKernelClearEventFlag(D_00002B90, ~0x2000);
            break;
        case 0x100:
            ret = sceUmdGetUMDPower(0);
            if (ret == 1) {
                ret = func_00001378(0);
            } else {
                ret = 0xC0210006;
            }
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            sceKernelClearEventFlag(D_00002B60, ~0x100000);
            func_00001448(0);
            break;
        case 0x200:
            ret = func_00001454(0);
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            sceKernelClearEventFlag(D_00002B60, ~0x200000);
            func_00001524(0);
            sceUmdEnableUMDDetectIntr();
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000004AC(s32 args, void *argp) {
    u32 bits;
    s32 ev = 0;
    s32 ret;
    s32 intr;

    while (1) {
        sceKernelClearEventFlag(D_00002B90, ~1);
        sceKernelWaitEventFlag(D_00002B90, 0x3330, 1, &bits, NULL);
        if (bits & 0x100) {
            ev = 0x100;
#if FW_VERSION == 103
            sceKernelClearEventFlag(D_00002B60, 0xFFC8FFFF);
            sceKernelClearEventFlag(D_00002B90, ~bits);
#else
            sceKernelClearEventFlag(D_00002B90, ~0x100);
#endif
        } else if (bits & 0x200) {
            ev = 0x200;
#if FW_VERSION == 103
            sceKernelClearEventFlag(D_00002B60, 0xFFC8FFFF);
#endif
            sceKernelClearEventFlag(D_00002B90, ~0x200);
        } else if (bits & 0x1000) {
            ev = 0x1000;
            sceKernelClearEventFlag(D_00002B90, ~0x1000);
        } else if (bits & 0x2000) {
            ev = 0x2000;
            sceKernelClearEventFlag(D_00002B90, ~0x2000);
        } else if (bits & 0x20) {
            ev = 0x20;
            sceKernelClearEventFlag(D_00002B90, ~0x20);
        } else if (bits & 0x10) {
            ev = 0x10;
            sceKernelClearEventFlag(D_00002B90, ~0x10);
        }
        switch (ev) {
        case 0:
            break;
        case 0x10:
            sceKernelWaitSema(D_00002B80, 1, NULL);
            sceKernelClearEventFlag(D_00002B60, 0xFFF8FFFF);
            ret = sceUmdGetUMDPower(0);
            if (ret == 1) {
                ret = func_000008B4();
            } else {
                ret = 0;
            }
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            func_0000198C(-1);
            sceKernelSignalSema(D_00002B80, 1);
            break;
        case 0x20:
            sceKernelWaitSema(D_00002B80, 1, NULL);
            sceKernelClearEventFlag(D_00002B60, 0xFFF8FFFF);
            ret = sceUmdGetUMDPower(0);
            if (ret == 1) {
                ret = func_000007C4();
            } else {
                ret = 0;
            }
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            func_0000198C(-1);
            sceKernelSetEventFlag(D_00002B60, 0x20000);
            sceKernelSignalSema(D_00002B80, 1);
            break;
        case 0x1000:
            sceKernelClearEventFlag(D_00002B60, 0xFFF8FFFF);
            ret = sceUmdGetUMDPower(0);
            if (ret != 1) {
                func_00000EF8();
            }
            ret = func_00000F7C();
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            sceKernelClearEventFlag(D_00002B90, ~0x1000);
            break;
        case 0x2000:
            sceKernelClearEventFlag(D_00002B60, 0xFFF8FFFF);
#if FW_VERSION == 103
            sceKernelWaitSema(D_00002B80, 1, NULL);
#endif
            ret = func_000011DC();
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
#if FW_VERSION == 103
            sceKernelSetEventFlag(D_00002B60, 0x40000);
            sceKernelClearEventFlag(D_00002B90, ~0x2000);
            sceKernelSignalSema(D_00002B80, 1);
#else
            sceKernelClearEventFlag(D_00002B90, ~0x2000);
#endif
            break;
        case 0x100:
            ret = sceUmdGetUMDPower(0);
            if (ret == 1) {
                ret = func_000014C4(0);
            } else {
                ret = 0xC0210006;
            }
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
#if FW_VERSION == 103
            func_0000198C(-1);
            func_00001448(0);
            sceKernelClearEventFlag(D_00002B90, ~0x3000);
#else
            sceKernelClearEventFlag(D_00002B60, ~0x100000);
            func_0000198C(-1);
            func_00001448(0);
#endif
            break;
        case 0x200:
            ret = func_000015CC(0);
            intr = sceKernelCpuSuspendIntr();
            D_00002B00 = ret;
            sceKernelCpuResumeIntr(intr);
            func_00001524(0);
            func_0000198C(-1);
#if FW_VERSION == 103
            if (sceUmdGetSuspendResumeMode() == 1 && sceUmdCheckMedium() == 1) {
                sceKernelNotifyCallback(sceUmdGetDetectUMDCallBackId(), 2);
            }
#endif
            break;
        }
    }
}
#endif

#if FW_VERSION == 100
s32 func_000007C4(void) {
    s32 cbid;
    s32 ret = 0;
    s32 i;
    u32 oldGp;

    cbid = sceUmdGetDetectUMDCallBackId();
    if (sceKernelGetThreadmanIdType(cbid) == 8) {
        sceUmdSetDriveStatus(1);
        sceKernelNotifyCallback(cbid, 1);
    }
    for (i = 0; i < D_00002980.insertCount; i++) {
        if (D_00002980.slotState[0][i] == 0x10) {
            oldGp = pspSetGp(D_00002980.slotGp[0][i]);
            ret = ((s32 (*)(s32, s32))D_00002980.slotFunc[0][i])(1, D_00002980.slotArg[0][i]);
            pspSetGp(oldGp);
            if (ret < 0)
                return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_000007C4(void) {
    s32 cbid;
    s32 ret = 0;
    s32 i;
    u32 oldGp;

    cbid = sceUmdGetDetectUMDCallBackId();
    if (sceKernelGetThreadmanIdType(cbid) == 8) {
        sceUmdSetDriveStatus(1);
        sceKernelNotifyCallback(cbid, 1);
    }
    for (i = 0; i < D_00002980.insertCount; i++) {
        if (D_00002980.slotState[0][i] == 0x10) {
            if (D_00002980.slotFunc[0][i] != 0) {
                oldGp = pspSetGp(D_00002980.slotGp[0][i]);
                ret = ((s32 (*)(s32, s32))D_00002980.slotFunc[0][i])(1, D_00002980.slotArg[0][i]);
                pspSetGp(oldGp);
            }
            if (ret < 0)
                return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_000007C4(void) {
    s32 cbid;
    s32 ret = 0;
    s32 i;
    u32 oldGp;

    cbid = sceUmdGetDetectUMDCallBackId();
    if (sceKernelGetThreadmanIdType(cbid) == 8) {
        sceUmdClearDriveStatus(2);
        sceUmdSetDriveStatus(1);
        sceKernelNotifyCallback(cbid, 1);
    }
    for (i = 0; i < D_00002980.insertCount; i++) {
        if (D_00002980.slotState[0][i] == 0x10) {
            if (D_00002980.slotFunc[0][i] != 0) {
                oldGp = pspSetGp(D_00002980.slotGp[0][i]);
                ret = ((s32 (*)(s32, s32))D_00002980.slotFunc[0][i])(1, D_00002980.slotArg[0][i]);
                pspSetGp(oldGp);
            }
            if (ret < 0)
                return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_000008B4(void) {
    s32 cbid;
    s32 ret;
    s32 st;

    cbid = sceUmdGetDetectUMDCallBackId();
    sceUmdSetDriveStatus(2);
    if (sceKernelGetThreadmanIdType(cbid) == 8)
        sceKernelNotifyCallback(cbid, 2);
    ret = func_000015A0(2);
    if (sceKernelGetThreadmanIdType(cbid) == 8 && ret == 0) {
        if ((u32)(D_000012F8 - 1) < 2)
            st = 0x22;
        else
            st = 0x12;
        sceUmdClearDriveStatus(9);
        sceUmdSetDriveStatus(st);
        st = sceUmdGetDriveStatus();
        sceKernelNotifyCallback(cbid, st);
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_000008B4(void) {
    s32 cbid;
    s32 ret;
    s32 st;

    cbid = sceUmdGetDetectUMDCallBackId();
    sceUmdSetDriveStatus(2);
    if (sceKernelGetThreadmanIdType(cbid) == 8)
        sceKernelNotifyCallback(cbid, 2);
    ret = func_00001758(2);
    if (sceKernelGetThreadmanIdType(cbid) == 8 && ret == 0) {
        if ((u32)(D_000012F8 - 1) < 2)
            st = 0x22;
        else
            st = 0x12;
        sceUmdClearDriveStatus(9);
        sceUmdSetDriveStatus(st);
        sceKernelNotifyCallback(cbid, st);
    }
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_000008B4(void) {
    s32 cbid;
    s32 ret;
    s32 st;

    cbid = sceUmdGetDetectUMDCallBackId();
    sceUmdClearDriveStatus(1);
    sceUmdSetDriveStatus(2);
    if (sceKernelGetThreadmanIdType(cbid) == 8)
        sceKernelNotifyCallback(cbid, 2);
    ret = func_000015A0(2);
    if (sceKernelGetThreadmanIdType(cbid) == 8 && ret == 0) {
        if (D_000012F8 == 2)
            st = 0x22;
        else
            st = 0x12;
        sceUmdClearDriveStatus(9);
        sceUmdSetDriveStatus(st);
        sceKernelNotifyCallback(cbid, st);
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00000A00(void) {
    s32 var_v1;

    if (func_00001980() != 3) {
        if (sceUmdIsUMD() != 0) {
            func_0000198C(1);
            sceKernelClearEventFlag(D_00002B90, -0x11U);
            sceKernelSetEventFlag(D_00002B90, 0x10U);
            var_v1 = 0x10;
        } else {
            func_0000198C(0);
            sceKernelClearEventFlag(D_00002B90, -0x21U);
            sceKernelSetEventFlag(D_00002B90, 0x20U);
            do {

            } while (sceUmdNegateLeptonWakeup() != 0);
            var_v1 = 0x20;
        }
        D_00002AE0 = var_v1;
    } else if (sceUmdIsUMD() == 0) {
        do {

        } while (sceUmdNegateLeptonWakeup() != 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00000A00(void) {
    s32 var_v1;

    if (func_00001980() != 3) {
        if (sceUmdIsUMD() != 0) {
            func_0000198C(1);
            sceKernelClearEventFlag(D_00002B90, -0x11U);
            sceKernelPollSema(D_00002B80, 1);
            sceKernelSetEventFlag(D_00002B90, 0x10U);
            sceKernelSignalSema(D_00002B80, 1);
            var_v1 = 0x10;
        } else {
            func_0000198C(0);
            sceKernelClearEventFlag(D_00002B90, -0x21U);
            sceKernelPollSema(D_00002B80, 1);
            sceKernelSetEventFlag(D_00002B90, 0x20U);
            do {

            } while (sceUmdNegateLeptonWakeup() != 0);
            sceKernelSignalSema(D_00002B80, 1);
            var_v1 = 0x20;
        }
        D_00002AE0 = var_v1;
    } else if (sceUmdIsUMD() == 0) {
        do {

        } while (sceUmdNegateLeptonWakeup() != 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000098C(void) {
    s32 ret;

    if (sceUmdIsUMD() != 0) {
        while (sceUmdAssertLeptonWakeup() != 0)
            ;
        D_00002AE0 = 0x10;
        sceKernelSetEventFlag(D_00002B90, 0x10);
        ret = sceKernelPollSema(D_00002B80, 1);
        if (ret < 0)
            return ret;
        sceKernelClearEventFlag(D_00002B60, ~0x10000);
    } else {
        while (sceUmdNegateLeptonWakeup() != 0)
            ;
        D_00002AE0 = 0x20;
        sceKernelSetEventFlag(D_00002B90, 0x20);
        ret = sceKernelPollSema(D_00002B80, 1);
        if (ret < 0)
            return ret;
        sceKernelClearEventFlag(D_00002B60, ~0x20000);
    }
    return 0;
}

s32 sceUmdIsUMD(void) {
    SceUmdCbState *st;
    s32 intr;
    u32 port;
    u32 oldGp;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    port = sceGpioPortRead();
    sceKernelCpuResumeIntr(intr);
    port >>= 26;
    ret = port & 1;
    if (sceKernelDipswAll() & 0x10000) {
        s32 r;

        st = &D_00002980;
        oldGp = pspSetGp(st->f6acGp);
        r = ((s32 (*)(void *))st->f6acFunc)(st->f6acArg);
        pspSetGp(oldGp);
        ret = r;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUmdIsUMD(void) {
    s32 ret = 0;
    u32 port;
    s32 intr;

    if (sceKernelDipswAll() & 0x10000) {
        SceUmdCbState *st = &D_00002980;

        if (st->f6acFunc != NULL) {
            u32 oldGp = pspSetGpMem(st->f6acGp);

            ret = ((s32 (*)(void *))st->f6acFunc)(st->f6acArg);
            pspSetGp(oldGp);
        }
        return ret;
    }
    intr = sceKernelCpuSuspendIntr();
    port = sceGpioPortRead();
    sceKernelCpuResumeIntr(intr);
    return (port >> 26) & 1;
}
#endif

#if FW_VERSION < 150
s32 sceUmdRegisterSuspendResumeUMDCallBack(void *func, void *arg, s32 flags) {
    s32 intr;
    s32 i;
    s32 id;

    if ((u32)D_00002980.suspendCount >= 8)
        return 0x80010001;
    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 8; i++) {
        if (D_00002980.slotState[1][i] == 0x80) {
            id = D_00002980.suspendCount;
            D_00002980.slotGp[1][id] = pspGetGpMem();
            D_00002980.slotArg[1][id] = (s32)arg;
            D_00002980.slotFunc[1][id] = (s32)func;
            D_00002980.slotState[1][id] = flags | 0x10;
            D_00002980.suspendCount++;
            sceKernelCpuResumeIntr(intr);
            return id;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0x80010001;
}

s32 sceUmdUnRegisterSuspendResumeUMDCallBack(s32 id) {
    s32 intr;

    if (D_00002980.suspendCount == 0 || id < 0 || id >= 9)
        return 0x80010001;
    intr = sceKernelCpuSuspendIntr();
    if (D_00002980.slotState[1][id] != 0x10) {
        sceKernelCpuResumeIntr(intr);
        return 0x80010016;
    }
    D_00002980.slotState[1][id] = 0x80;
    D_00002980.slotFunc[1][id] = 0;
    D_00002980.slotArg[1][id] = 0;
    D_00002980.suspendCount--;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdRegisterInsertEjectUMDCallBack(void *func, void *arg) {
    s32 intr;
    s32 i;
    s32 id;

    if ((u32)D_00002980.insertCount >= 8)
        return 0x80010001;
    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 8; i++) {
        if (D_00002980.slotState[0][i] == 0x80) {
            id = D_00002980.insertCount;
            D_00002980.slotGp[0][id] = pspGetGpMem();
            D_00002980.insertCount++;
            D_00002980.slotArg[0][id] = (s32)arg;
            D_00002980.slotFunc[0][id] = (s32)func;
            D_00002980.slotState[0][id] = 0x10;
            sceKernelCpuResumeIntr(intr);
            return id;
        }
    }
    sceKernelCpuResumeIntr(intr);
    return 0x80010001;
}

s32 sceUmdUnRegisterInsertEjectUMDCallBack(s32 id) {
    s32 intr;

    if (D_00002980.insertCount == 0 || id < 0 || id >= 9)
        return 0x80010001;
    intr = sceKernelCpuSuspendIntr();
    if (D_00002980.slotState[0][id] != 0x10) {
        sceKernelCpuResumeIntr(intr);
        return 0x80010016;
    }
    D_00002980.slotState[0][id] = 0x80;
    D_00002980.slotArg[0][id] = 0;
    D_00002980.slotFunc[0][id] = 0;
    D_00002980.insertCount--;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdUnRegisterPowerOnOffUMDCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00002980, s32, 0x9C) = 0;
    M2C_VFIELD(&D_00002980, s32, 0x8C) = 0;
    M2C_VFIELD(&D_00002980, s32, 0xFC) = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000EF8(void) {
    SceUmdCbState *st = &D_00002980;
    s32 ret = 0;

    if (st->powerOnOffFunc != NULL) {
        u32 oldGp = pspSetGpMem(st->powerOnOffGp);

        ret = ((s32 (*)(s32, void *))st->powerOnOffFunc)(1, st->powerOnOffArg);
        pspSetGp(oldGp);
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceUmdAssertLeptonWakeup(void) {
    sceGpioPortSet(0x02000000);
    s32 cmp_tmp = sceGpioPortRead() & 0x02000000;
    return cmp_tmp == 0;
}
#endif

#if FW_VERSION < 150
s32 sceUmdNegateLeptonWakeup(void) {
    sceGpioPortClear(0x02000000);
    return ((u32)sceGpioPortRead() >> 25) & 1;
}

s32 sceUmdUnRegisterGetUMDInfoCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00002980, s32, 0xF0) = 0;
    M2C_VFIELD(&D_00002980, s32, 0x88) = 0;
    M2C_VFIELD(&D_00002980, s32, 0x98) = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}

s32 sceUmd_F8FD25E7(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00002980, s32, 0xF8) = 0;
    M2C_VFIELD(&D_00002980, s32, 0x94) = 0;
    M2C_VFIELD(&D_00002980, s32, 0xA0) = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}

void sceUmdUnRegisterActivateDVDCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00002980, s32, 0xF4) = 0;
    M2C_VFIELD(&D_00002980, s32, 0x90) = 0;
    M2C_VFIELD(&D_00002980, s32, 0xA4) = 0;
    sceKernelCpuResumeIntr(temp_v0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000000(s32 *out) {
    SceUmdCbState *st;
    s32 ret = 0;
    u32 oldGp;
    s32 *arg;
    s32 v;

    if (out == NULL)
        return 0x80010016;
    st = &D_00002980;
    if (st->infoFunc != NULL) {
        oldGp = pspSetGpMem(st->infoGp);
        ret = ((s32 (*)(void *))st->infoFunc)(st->infoArg);
        arg = (s32 *)st->infoArg;
        pspSetGp(oldGp);
        v = arg[1];
        out[0] = 8;
        out[1] = v;
    }
    return ret;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/mediaman", D_000028FC);
#endif

#if FW_VERSION == 100
s32 func_00000F7C(void) {
    s32 info[3];
    s32 unit;
    s32 cbid;
    s32 ret;

    cbid = sceUmdGetDetectUMDCallBackId();
    if (sceUmdCheckMedium() != 0) {
        if (strcmp(D_00002BC0, D_00002C00) == 0) {
            ret = func_000015A0(0x100);
        } else {
            unit = 2;
            ret = sceIoAssign(D_00002BC0, "umd0:", "isofs0:", 1, &unit, 4);
        }
        if (ret == 0) {
            memcpy(D_00002C00, D_00002BC0, strlen(D_00002BC0));
            sceUmdClearDriveStatus(FW_VERSION < 103 ? 0x18 : 0x19);
            if (sceKernelGetThreadmanIdType(cbid) == 8) {
                sceKernelNotifyCallback(cbid, 0x22);
            }
            sceUmdSetDriveStatus(0x22);
            sceUmdGetDiscInfo(info);
            D_000012F8 = 2;
            return 0;
        }
        D_000012F8 = 0;
        if (sceKernelGetThreadmanIdType(cbid) == 8) {
            sceKernelNotifyCallback(cbid, 0xA);
        }
        sceUmdSetDriveStatus(0xA);
        sceUmdClearDriveStatus(0x30);
    } else {
        unit = 1;
        if (strcmp(D_00002BC0, D_00002C00) != 0) {
            ret = sceIoAssign(D_00002BC0, "umd0:", "isofs0:", 1, &unit, 4);
        } else {
            ret = func_000015A0(0x100);
        }
        if (ret < 0) {
            sceUmdSetDriveStatus(9);
            D_000012F8 = 0;
        } else {
            memcpy(D_00002C00, D_00002BC0, strlen(D_00002BC0));
            D_000012F8 = 1;
        }
        if (sceKernelGetThreadmanIdType(cbid) == 8) {
            sceKernelNotifyCallback(cbid, 9);
        }
        sceUmdClearDriveStatus(0x30);
        sceUmdSetDriveStatus(9);
        return ret;
    }
    if (sceKernelGetThreadmanIdType(cbid) == 8) {
        sceKernelNotifyCallback(cbid, 8);
    }
    D_000012F8 = 1;
    sceUmdSetDriveStatus(8);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00000F7C(void) {
    s32 info[3];
    s32 unit;
    s32 cbid;
    s32 ret;

    cbid = sceUmdGetDetectUMDCallBackId();
    if (sceUmdCheckMedium() != 0) {
        if (strcmp(D_00002BC0, D_00002C00) == 0) {
            ret = func_00001758(0x100);
        } else {
            unit = 2;
            ret = sceIoAssign(D_00002BC0, "umd0:", "isofs0:", 1, &unit, 4);
        }
        if (ret == 0) {
            memcpy(D_00002C00, D_00002BC0, strlen(D_00002BC0));
            sceUmdClearDriveStatus(0x18);
            if (sceKernelGetThreadmanIdType(cbid) == 8) {
                sceKernelNotifyCallback(cbid, 0x22);
            }
            sceUmdSetDriveStatus(0x22);
            sceUmdGetDiscInfo(info);
            D_000012F8 = 2;
            return 0;
        }
        D_000012F8 = 0;
        if (sceKernelGetThreadmanIdType(cbid) == 8) {
            sceKernelNotifyCallback(cbid, 0xA);
        }
        sceUmdSetDriveStatus(0xA);
        sceUmdClearDriveStatus(0x30);
    } else {
        unit = 1;
        if (strcmp(D_00002BC0, D_00002C00) != 0) {
            ret = sceIoAssign(D_00002BC0, "umd0:", "isofs0:", 1, &unit, 4);
        } else {
            ret = func_00001758(0x100);
        }
        if (ret < 0) {
            sceUmdSetDriveStatus(9);
            D_000012F8 = 0;
        } else {
            memcpy(D_00002C00, D_00002BC0, strlen(D_00002BC0));
            D_000012F8 = 1;
        }
        if (sceKernelGetThreadmanIdType(cbid) == 8) {
            sceKernelNotifyCallback(cbid, 9);
        }
        sceUmdClearDriveStatus(0x30);
        sceUmdSetDriveStatus(9);
        return ret;
    }
    if (sceKernelGetThreadmanIdType(cbid) == 8) {
        sceKernelNotifyCallback(cbid, 8);
    }
    D_000012F8 = 1;
    sceUmdSetDriveStatus(8);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_00000F7C(void) {
    s32 info[3];
    s32 unit;
    s32 cbid;
    s32 ret;

    cbid = sceUmdGetDetectUMDCallBackId();
    if (sceUmdCheckMedium() != 0) {
        if (strcmp(D_00002BC0, D_00002C00) == 0) {
            ret = func_000015A0(0x100);
        } else {
            unit = 2;
            ret = sceIoAssign(D_00002BC0, "umd0:", "isofs0:", 1, &unit, 4);
        }
        if (ret == 0) {
            memcpy(D_00002C00, D_00002BC0, strlen(D_00002BC0));
            sceUmdClearDriveStatus(0x19);
            if (sceKernelGetThreadmanIdType(cbid) == 8) {
                sceKernelNotifyCallback(cbid, 0x22);
            }
            sceUmdSetDriveStatus(0x22);
            sceUmdGetDiscInfo(info);
            D_000012F8 = 2;
            return 0;
        }
        D_000012F8 = 0;
        if (sceKernelGetThreadmanIdType(cbid) == 8) {
            sceKernelNotifyCallback(cbid, 0xA);
        }
        sceUmdSetDriveStatus(0xA);
        sceUmdClearDriveStatus(0x30);
    } else {
        unit = 1;
        if (strcmp(D_00002BC0, D_00002C00) != 0) {
            ret = sceIoAssign(D_00002BC0, "umd0:", "isofs0:", 1, &unit, 4);
        } else {
            ret = func_000015A0(0x100);
        }
        if (ret < 0) {
            sceUmdSetDriveStatus(9);
            D_000012F8 = 0;
        } else {
            memcpy(D_00002C00, D_00002BC0, strlen(D_00002BC0));
            D_000012F8 = 1;
        }
        if (sceKernelGetThreadmanIdType(cbid) == 8) {
            sceKernelNotifyCallback(cbid, 9);
        }
        sceUmdClearDriveStatus(0x30);
        sceUmdSetDriveStatus(9);
        return ret;
    }
    if (sceKernelGetThreadmanIdType(cbid) == 8) {
        sceKernelNotifyCallback(cbid, 8);
    }
    D_000012F8 = 1;
    sceUmdSetDriveStatus(8);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_000011DC(void) {
    s32 ret;
    s32 cbid;
    SceUmdCbState *st;
    u32 oldGp;

    if (sceUmdGetAssignedFlag() != 0)
        ret = sceIoUnassign(D_00002BC0);
    else
        ret = 0;
    if (ret == 0) {
        D_000012F8 = 0;
        sceUmdClearDriveStatus(0x30);
        __builtin_memset(D_00002C00, 0, 32);
        __builtin_memcpy(D_00002C00, D_000028FC, 7);
        if (D_00002B10 == 0) {
            st = &D_00002980;
            oldGp = pspSetGp(D_00002980.powerOnOffGp);
            ((s32 (*)(s32, void *))st->powerOnOffFunc)(0, st->powerOnOffArg);
            pspSetGp(oldGp);
        }
    }
    cbid = sceUmdGetDetectUMDCallBackId();
    if (sceKernelGetThreadmanIdType(cbid) == 8)
        sceKernelNotifyCallback(cbid, 8);
    sceUmdSetDriveStatus(8);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000011DC(void) {
    s32 ret;
    s32 cbid;
    SceUmdCbState *st;
    u32 oldGp;

    if (sceUmdGetAssignedFlag() != 0)
        ret = sceIoUnassign(D_00002BC0);
    else
        ret = 0;
    if (ret == 0) {
        D_000012F8 = 0;
        sceUmdClearDriveStatus(0x30);
        __builtin_memset(D_00002C00, 0, 32);
        __builtin_memcpy(D_00002C00, D_000028FC, 7);
        if (D_00002B10 == 0) {
            st = &D_00002980;
            if (st->powerOnOffFunc != NULL) {
                oldGp = pspSetGpMem(st->powerOnOffGp);
                ((s32 (*)(s32, void *))st->powerOnOffFunc)(0, st->powerOnOffArg);
                pspSetGp(oldGp);
            }
        }
    }
    cbid = sceUmdGetDetectUMDCallBackId();
    if (sceKernelGetThreadmanIdType(cbid) == 8)
        sceKernelNotifyCallback(cbid, 8);
    sceUmdSetDriveStatus(8);
    return ret;
}
#endif

#if FW_VERSION < 150
void sceUmdClearDriveStatus(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00002AF0 &= ~arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

void sceUmdSetDriveStatus(u32 arg0) {
    D_00002AF0 |= arg0;
    sceKernelSetEventFlag(D_00002B50, arg0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000014C4(void) {
    s32 i;
    s32 ret = 0;

    for (i = 0; i < D_00002980.suspendCount; i++) {
        if ((D_00002980.slotState[1][i] & 0x10) && (D_00002980.slotState[1][i] & 0x10000)) {
            if (D_00002980.slotFunc[1][i] != 0) {
                u32 oldGp = pspSetGpMem(D_00002980.slotGp[1][i]);

                ret = ((s32 (*)(s32, void *))D_00002980.slotFunc[1][i])(0x10000, &D_00002980.slotArg[1][i]);
                pspSetGp(oldGp);
            }
            sceKernelSetEventFlag(D_00002B60, 0x100000);
            if (ret < 0)
                return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceUmdGetDriveStatus(void) {
    return D_00002AF0;
}

s32 func_00001378(void) {
    s32 i;
    s32 ret = 0;

    for (i = 0; i < D_00002980.suspendCount; i++) {
        if ((D_00002980.slotState[1][i] & 0x10) && (D_00002980.slotState[1][i] & 0x10000)) {
            u32 oldGp = pspSetGpMem(D_00002980.slotGp[1][i]);
            ret = ((s32 (*)(s32, void *))D_00002980.slotFunc[1][i])(0x10000, &D_00002980.slotArg[1][i]);
            pspSetGp(oldGp);
            if (ret > 0)
                return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
void func_00001448(s32 arg0) {
    D_00002B40 = arg0;
}
#endif

#if FW_VERSION == 102
s32 func_000015CC(void) {
    s32 i;
    s32 ret = 0;

    for (i = 0; i < D_00002980.suspendCount; i++) {
        if ((D_00002980.slotState[1][i] & 0x10) && (D_00002980.slotState[1][i] & 0x20000)) {
            if (D_00002980.slotFunc[1][i] != 0) {
                u32 oldGp = pspSetGpMem(D_00002980.slotGp[1][i]);

                ret = ((s32 (*)(s32, void *))D_00002980.slotFunc[1][i])(0x20000, &D_00002980.slotArg[1][i]);
                pspSetGp(oldGp);
            }
            sceKernelSetEventFlag(D_00002B60, 0x200000);
            if (ret < 0)
                return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_000015CC(void) {
    s32 i;
    s32 ret = 0;

    for (i = 0; i < D_00002980.suspendCount; i++) {
        if ((D_00002980.slotState[1][i] & 0x10) && (D_00002980.slotState[1][i] & 0x20000)) {
            if (D_00002980.slotFunc[1][i] != 0) {
                u32 oldGp = pspSetGpMem(D_00002980.slotGp[1][i]);

                ret = ((s32 (*)(s32, void *))D_00002980.slotFunc[1][i])(0x20000, &D_00002980.slotArg[1][i]);
                pspSetGp(oldGp);
            }
            if (func_00001980() != 3)
                sceKernelSetEventFlag(D_00002B60, 0x200000);
            if (ret < 0)
                return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00001454(void) {
    s32 i;
    s32 ret = 0;

    for (i = 0; i < D_00002980.suspendCount; i++) {
        if ((D_00002980.slotState[1][i] & 0x10) && (D_00002980.slotState[1][i] & 0x20000)) {
            u32 oldGp = pspSetGpMem(D_00002980.slotGp[1][i]);
            ret = ((s32 (*)(s32, void *))D_00002980.slotFunc[1][i])(0x20000, &D_00002980.slotArg[1][i]);
            pspSetGp(oldGp);
            if (ret < 0)
                return ret;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 150
void func_00001524(s32 arg0) {
    D_00002B30 = arg0;
}

s32 sceUmdGetAssignedFlag(void) {
    return D_000012F8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUmdGetUMDPower(void) {
    s32 ret = 1;
    s32 r = 0;
    SceUmdCbState *st;

    if ((sceKernelDipswAll() & 0x10000) == 0) {
        st = &D_00002980;
        if (st->getPowerFunc != NULL) {
            u32 oldGp = pspSetGpMem(st->getPowerGp);

            r = ((s32 (*)(void *))st->getPowerFunc)(st->getPowerArg);
            pspSetGp(oldGp);
        }
        ret = r;
    }
    return ret;
}
#endif

#if FW_VERSION == 103
s32 func_000015A0(s32 mode) {
    s32 ret = 0;
    s32 dip;
    s32 cbid;
    s32 i;
    u32 oldGp;

    dip = sceKernelDipswAll();
    cbid = sceUmdGetDetectUMDCallBackId();
    if (dip & 0x10000) {
        SceUmdCbState *st = &D_00002980;

        if (st->activateFunc != NULL) {
            oldGp = pspSetGpMem(st->activateGp);
            ret = ((s32 (*)(void *))st->activateFunc)(st->activateArg);
            pspSetGp(oldGp);
        }
        sceKernelSetEventFlag(D_00002B60, 0x40000);
        if (ret < 0) {
            if (ret == 0x80210003 || ret == 0x802110A0 || ret == 0x802110A1) {
                sceUmdClearDriveStatus(0x12);
                sceUmdSetDriveStatus(9);
                sceKernelNotifyCallback(cbid, 9);
            } else {
                sceUmdClearDriveStatus(0x10);
                sceUmdSetDriveStatus(8);
                sceKernelNotifyCallback(cbid, 8);
            }
            return ret;
        }
        return ret;
    }
    for (i = 0; i < D_00002980.insertCount; i++) {
        if (D_00002980.slotState[0][i] == 0x10) {
            if (D_00002980.slotFunc[0][i] != 0) {
                oldGp = pspSetGpMem(D_00002980.slotGp[0][i]);
                ret = ((s32 (*)(s32, s32))D_00002980.slotFunc[0][i])(mode, D_00002980.slotArg[0][i]);
                pspSetGp(oldGp);
            }
            if (mode == 0x100) {
                if (func_00001980() != 3)
                    sceKernelSetEventFlag(D_00002B60, 0x40000);
            } else if (mode == 2) {
                if (func_00001980() != 3)
                    sceKernelSetEventFlag(D_00002B60, 0x10000);
            }
            if (ret == 0 && i == 0) {
                sceKernelNotifyCallback(cbid, 0x12);
            } else if (ret < 0) {
                if (ret == 0x80210003 || ret == 0x802110A0 || ret == 0x802110A1) {
                    sceUmdClearDriveStatus(0x12);
                    sceUmdSetDriveStatus(9);
                    sceKernelNotifyCallback(cbid, 9);
                } else {
                    sceUmdClearDriveStatus(0x10);
                    sceUmdSetDriveStatus(8);
                    sceKernelNotifyCallback(cbid, 8);
                }
                return ret;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00001758(s32 mode) {
    s32 ret = 0;
    s32 dip;
    s32 cbid;
    s32 i;
    u32 oldGp;

    dip = sceKernelDipswAll();
    cbid = sceUmdGetDetectUMDCallBackId();
    if (dip & 0x10000) {
        SceUmdCbState *st = &D_00002980;

        if (st->activateFunc != NULL) {
            oldGp = st->activateGp;
            oldGp = pspSetGpMem(oldGp);
            ret = ((s32 (*)(void *))st->activateFunc)(st->activateArg);
            pspSetGp(oldGp);
        }
        sceKernelSetEventFlag(D_00002B60, 0x40000);
        if (ret < 0) {
            if (ret == 0x80210003 || ret == 0x802110A0 || ret == 0x802110A1) {
                sceUmdClearDriveStatus(0x12);
                sceUmdSetDriveStatus(9);
                sceKernelNotifyCallback(cbid, 9);
            } else {
                sceUmdClearDriveStatus(0x10);
                sceUmdSetDriveStatus(8);
                sceKernelNotifyCallback(cbid, 8);
            }
            return ret;
        }
        return ret;
    }
    for (i = 0; i < D_00002980.insertCount; i++) {
        if (D_00002980.slotState[0][i] == 0x10) {
            if (D_00002980.slotFunc[0][i] != 0) {
                oldGp = pspSetGpMem(D_00002980.slotGp[0][i]);
                ret = ((s32 (*)(s32, s32))D_00002980.slotFunc[0][i])(mode, D_00002980.slotArg[0][i]);
                pspSetGp(oldGp);
            }
            if (mode == 0x100) {
                sceKernelSetEventFlag(D_00002B60, 0x40000);
            } else if (mode == 2) {
                sceKernelSetEventFlag(D_00002B60, 0x10000);
            }
            if (ret == 0 && i == 0) {
                sceKernelNotifyCallback(cbid, 0x12);
            } else if (ret < 0) {
                if (ret == 0x80210003 || ret == 0x802110A0) {
                    sceUmdClearDriveStatus(0x12);
                    sceUmdSetDriveStatus(9);
                    sceKernelNotifyCallback(cbid, 9);
                } else if (ret == 0x802110A1) {
                    sceUmdClearDriveStatus(0x12);
                    sceUmdSetDriveStatus(9);
                    sceKernelNotifyCallback(cbid, 9);
                } else {
                    sceUmdClearDriveStatus(0x10);
                    sceUmdSetDriveStatus(8);
                    sceKernelNotifyCallback(cbid, 8);
                }
                return ret;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00001980(void) {
    return D_00002E20;
}

#endif

#if FW_VERSION == 103
s32 func_00001980(void) {
    return D_00002E20;
}
#endif

#if FW_VERSION == 102
void func_0000198C(s32 arg0) {
    D_00002E20 = arg0;
}

#endif

#if FW_VERSION == 103
void func_0000198C(s32 arg0) {
    D_00002E20 = arg0;
}

void func_00001998(void) {
    sceKernelDeleteSema(D_00002B80);
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteEventFlag(D_00002B50);
    sceKernelDeleteEventFlag(D_00002B90);
    sceKernelDeleteEventFlag(D_00002B60);
}
#endif

#if FW_VERSION == 102
void func_00001998(void) {
    sceKernelDeleteSema(D_00002B80);
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteEventFlag(D_00002B50);
    sceKernelDeleteEventFlag(D_00002B90);
    sceKernelDeleteEventFlag(D_00002B60);
}
#endif

#if FW_VERSION == 100
s32 sceUmdGetUMDPower(void) {
    SceUmdCbState *st;
    u32 oldGp;
    s32 ret;

    ret = 1;
    if ((sceKernelDipswAll() & 0x10000) == 0) {
        s32 r;

        st = &D_00002980;
        oldGp = pspSetGp(st->getPowerGp);
        r = ((s32 (*)(void *))st->getPowerFunc)(st->getPowerArg);
        pspSetGp(oldGp);
        ret = r;
    }
    return ret;
}

s32 func_000015A0(s32 mode) {
    s32 ret = 0;
    s32 dip;
    s32 cbid;
    s32 i;
    u32 oldGp;

    dip = sceKernelDipswAll();
    cbid = sceUmdGetDetectUMDCallBackId();
    if (dip & 0x10000) {
        SceUmdCbState *st = &D_00002980;

        oldGp = pspSetGp(st->activateGp);
        ret = ((s32 (*)(void *))st->activateFunc)(st->activateArg);
        pspSetGp(oldGp);
        if (ret < 0) {
            if (ret == 0x80210003 || ret == 0x802110A0 || ret == 0x802110A1) {
                sceUmdClearDriveStatus(0x12);
                sceUmdSetDriveStatus(9);
                sceKernelNotifyCallback(cbid, 9);
            } else {
                sceUmdClearDriveStatus(0x10);
                sceUmdSetDriveStatus(8);
                sceKernelNotifyCallback(cbid, 8);
            }
            return ret;
        }
        return ret;
    }
    for (i = 0; i < D_00002980.insertCount; i++) {
        if (D_00002980.slotState[0][i] == 0x10) {
            oldGp = pspSetGp(D_00002980.slotGp[0][i]);
            ret = ((s32 (*)(s32, s32))D_00002980.slotFunc[0][i])(mode, D_00002980.slotArg[0][i]);
            pspSetGp(oldGp);
            if (ret == 0 && i == 0) {
                sceKernelNotifyCallback(cbid, 0x12);
                sceKernelSetEventFlag(D_00002B60, 0x40000);
            } else if (ret < 0) {
                if (ret == 0x80210003 || ret == 0x802110A0 || ret == 0x802110A1) {
                    sceUmdClearDriveStatus(0x12);
                    sceUmdSetDriveStatus(9);
                    sceKernelNotifyCallback(cbid, 9);
                } else {
                    sceUmdClearDriveStatus(0x10);
                    sceUmdSetDriveStatus(8);
                    sceKernelNotifyCallback(cbid, 8);
                }
                return ret;
            }
        }
    }
    return ret;
}

void func_000017AC(void) {
    sceKernelDeleteSema(D_00002B80);
    sceKernelDeleteThread(D_00002B70);
    sceKernelDeleteEventFlag(D_00002B50);
    sceKernelDeleteEventFlag(D_00002B90);
    sceKernelDeleteEventFlag(D_00002B60);
}
#endif

#if FW_VERSION < 150
s32 sceUmdSetActivateData(s32 unit, const char *str) {
    s32 intr;

    if (strlen(str) >= 0x20)
        return 0x80010016;
    intr = sceKernelCpuSuspendIntr();
    D_00002B10 = unit;
    memcpy(D_00002BC0, str, strlen(str));
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdSetDeactivateData(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80010013;
    if (strcmp(arg1, D_00002BC0) == 0) {
        D_00002B10 = arg0;
        var_v1 = 0;
    }
    return var_v1;
}

void func_000018DC(s32 arg0) {
    D_00002AE0 = arg0;
}

s32 func_000018E8(void) {
    return D_00002AE0;
}

void func_000018F4(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00002B00 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 func_00001928(void) {
    return D_00002B00;
}

s32 func_00001934(void) {
    return D_00002B70;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00001B2C(s32 arg0) {
    sceKernelChangeThreadPriority(D_00002B70, arg0);
}
#endif

#if FW_VERSION < 150
s32 func_00001940(void) {
    return D_00002B90;
}

s32 sceUmdGetUserEventFlagId(void) {
    return D_00002B50;
}

s32 sceUmdRegisterPowerOnOffUMDCallBack(void *func, void *arg) {
    s32 intr;
    u32 gp;
    void *base;

    intr = sceKernelCpuSuspendIntr();
    base = &D_00002980;
    gp = pspGetGp();
    M2C_VFIELD(base, void *, 0xFC) = func;
    M2C_VFIELD(base, void *, 0x9C) = arg;
    M2C_VFIELD(base, u32, 0x8C) = gp;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001BC0(void) {
    SceUmdCbState *st = &D_00002980;
    s32 ret = 0;

    if (st->powerOnOffFunc != NULL) {
        u32 oldGp = pspSetGpMem(st->powerOnOffGp);

        ret = ((s32 (*)(s32, void *))st->powerOnOffFunc)(0, st->powerOnOffArg);
        pspSetGp(oldGp);
    }
    return ret;
}

s32 func_00001C24(void) {
    sceGpioPortSet(0x02000000);
    s32 cmp_tmp = sceGpioPortRead() & 0x02000000;
    return cmp_tmp == 0;
}
#endif

#if FW_VERSION == 100
s32 func_000019AC(void) {
    u32 oldGp;
    s32 ret;
    void *base;
    void *arg;
    s32 (*cb)(s32, void *);

    base = &D_00002980;
    oldGp = pspSetGp(M2C_VFIELD(base, u32, 0x8C));
    arg = M2C_VFIELD(base, void *, 0x9C);
    cb = M2C_VFIELD(base, void *, 0xFC);
    ret = cb(1, arg);
    pspSetGp(oldGp);
    if (ret != 0)
        return ret;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000019AC(void) {
    u32 oldGp;
    s32 ret;

    if (g_mediaMan.mediaPresentCb == NULL)
        return 0x80010016;
    oldGp = pspSetGpMem(g_mediaMan.mediaPresentGp);
    ret = g_mediaMan.mediaPresentCb(g_mediaMan.mediaPresentParam);
    pspSetGp(oldGp);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 func_00001A04(void) {
    u32 oldGp;
    s32 ret;
    void *base;
    void *arg;
    s32 (*cb)(s32, void *);

    base = &D_00002980;
    oldGp = pspSetGp(M2C_VFIELD(base, u32, 0x8C));
    arg = M2C_VFIELD(base, void *, 0x9C);
    cb = M2C_VFIELD(base, void *, 0xFC);
    ret = cb(0, arg);
    pspSetGp(oldGp);
    if (ret != 0)
        return ret;
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceUmdRegisterGetUMDInfoCallBack(void *func, void *arg) {
    s32 intr;
    u32 gp;
    void *base;

    intr = sceKernelCpuSuspendIntr();
    base = &D_00002980;
    gp = pspGetGp();
    M2C_VFIELD(base, void *, 0xF0) = func;
    M2C_VFIELD(base, void *, 0x98) = arg;
    M2C_VFIELD(base, u32, 0x88) = gp;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceUmdRegisterGetUMDInfoCallBack(void *cb, void *param) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.infoGp = pspGetGp();
    g_mediaMan.infoDiscInfo = param;
    g_mediaMan.infoCb = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdUnRegisterGetUMDInfoCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    g_mediaMan.infoGp = 0;
    g_mediaMan.infoDiscInfo = NULL;
    g_mediaMan.infoCb = NULL;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}

s32 sceUmdRegisterMediaPresentCallBack(void *cb, void *param) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.mediaPresentGp = pspGetGp();
    g_mediaMan.mediaPresentParam = param;
    g_mediaMan.mediaPresentCb = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdUnRegisterMediaPresentCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    g_mediaMan.mediaPresentGp = 0;
    g_mediaMan.mediaPresentCb = NULL;
    g_mediaMan.mediaPresentParam = NULL;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}

void sceUmdUnRegisterActivateCallBack(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.activateGp = 0;
    g_mediaMan.activateParam = NULL;
    g_mediaMan.activateCb = NULL;
    sceKernelCpuResumeIntr(intr);
}

void sceUmdUnRegisterDeactivateCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    g_mediaMan.deactivateGp = 0;
    g_mediaMan.deactivateParam = NULL;
    g_mediaMan.deactivateCb = NULL;
    sceKernelCpuResumeIntr(temp_v0);
}

s32 sceUmdRegisterActivateCallBack(void *cb, void *param) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.activateGp = pspGetGp();
    g_mediaMan.activateParam = param;
    g_mediaMan.activateCb = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdRegisterDeactivateCallBack(void *cb, void *param) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.deactivateGp = pspGetGp();
    g_mediaMan.deactivateParam = param;
    g_mediaMan.deactivateCb = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mediaman", D_00000F5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/mediaman", D_00000F7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 module_start(void) {
    s32 intr;
    SceUID ef;

    memcpy(D_00000FE0, D_00000F7C, 7);
    memset(&g_mediaMan, 0, sizeof(g_mediaMan));
    ef = sceKernelCreateEventFlag("SceMediaManUser", 0x201, 0, NULL);
    if (ef < 0) {
        return 1;
    }
    D_00000FDC = ef;
    D_00000FD0 = 0;
    intr = sceKernelCpuSuspendIntr();
    sceKernelSetEventFlag(D_00000FDC, 0);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediaman", module_start);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediaman", sceUmdRegisterReplaceCallBack);

INCLUDE_ASM("nonmatchings/mediaman", sceUmdUnRegisterReplaceCallBack);

INCLUDE_ASM("nonmatchings/mediaman", func_0000090C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 sceUmdActivate(s32 unit, const char *drive) {
    u32 oldK1;
    s32 ret;

    if ((u32)(unit - 1) >= 2)
        return 0x80010016;
    if (unit == 2 && drive == NULL)
        return 0x80010016;
    oldK1 = shiftK1Noreorder();
    ret = func_00000090(unit, drive);
    sceUmdSetErrorStatus(ret);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 sceUmdActivate(s32 unit, const char *drive) {
    u32 oldK1;
    s32 ret;

    if ((u32)(unit - 1) >= 2)
        return 0x80010016;
    if (drive == NULL || strncmp(drive, "disc0:", 7) != 0)
        return 0x80010016;
    oldK1 = shiftK1Noreorder();
    ret = func_00000090(unit, drive);
    sceUmdSetErrorStatus(ret);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediaman", sceUmdActivate);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdDeactivate(u32 unit, const char *drive) {
    u32 oldK1;
    s32 ret;

    if (unit >= 3)
        return 0x80010016;
    if (unit == 2 && drive == NULL)
        return 0x80010016;
    oldK1 = shiftK1Noreorder();
    ret = func_0000018C(unit, drive);
    sceUmdSetErrorStatus(ret);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mediaman", sceUmdDeactivate);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceUmdWaitDriveStatWithTimer(s32 stat, u32 timeout) {
    u32 oldK1;
    s32 evf;
    s32 ret;
    u32 bits;
    u32 t;

    oldK1 = shiftK1Noreorder();
    evf = sceUmdGetUserEventFlagId();
    if ((stat & 0x3B) == 0) {
        setK1(oldK1);
        return 0x80010016;
    }
    t = timeout;
    if (timeout == 0)
        ret = sceKernelWaitEventFlag(evf, stat, 1, &bits, NULL);
    else
        ret = sceKernelWaitEventFlag(evf, stat, 1, &bits, &t);
    setK1(oldK1);
    return ret;
}

s32 sceUmdWaitDriveStatCB(s32 stat, u32 timeout) {
    u32 oldK1;
    s32 evf;
    s32 ret;
    u32 bits;
    u32 t;

    oldK1 = shiftK1Noreorder();
    evf = sceUmdGetUserEventFlagId();
    if ((stat & 0x3B) == 0) {
        setK1(oldK1);
        return 0x80010016;
    }
    t = timeout;
    if (timeout == 0)
        ret = sceKernelWaitEventFlagCB(evf, stat, 1, &bits, NULL);
    else
        ret = sceKernelWaitEventFlagCB(evf, stat, 1, &bits, &t);
    setK1(oldK1);
    return ret;
}

s32 sceUmdRegisterUMDCallBack(SceUID cbId) {
    u32 oldK1;
    s32 intr;

    oldK1 = shiftK1Noreorder();
    if (sceKernelGetThreadmanIdType(cbId) != 8) {
        setK1(oldK1);
        return 0x80010016;
    }
    intr = sceKernelCpuSuspendIntr();
    D_00001004 = cbId;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

void sceUmdSetDetectUMDCallBackId(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00001004 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdUnRegisterUMDCallBack(s32 arg0) {
    s32 var_a0;
    u32 temp_v1;

    var_a0 = arg0;
    temp_v1 = shiftK1();
    if (D_00001004 == var_a0) {
        D_00001004 = 0;
    } else {
        var_a0 = 0x80010016;
    }
    setK1(temp_v1);
    return var_a0;
}

s32 sceUmdGetDiscInfo(s32 *arg0) {
    s32 var_a1;
    u32 temp_s0;

    temp_s0 = shiftK1();
    var_a1 = 0x80010016;
    if (*arg0 == 8) {
        var_a1 = func_00000000((s32) arg0);
    }
    setK1(temp_s0);
    return var_a1;
}

s32 sceUmdGetDetectUMDCallBackId(void) {
    return D_00001004;
}
#endif

#if FW_VERSION < 150
s32 sceUmd_F6AC1DBA(void *func, void *arg) {
    s32 intr;
    u32 gp;
    void *base;

    intr = sceKernelCpuSuspendIntr();
    base = &D_00002980;
    gp = pspGetGp();
    M2C_VFIELD(base, void *, 0xF8) = func;
    M2C_VFIELD(base, void *, 0xA0) = arg;
    M2C_VFIELD(base, u32, 0x94) = gp;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdRegisterActivateDVDCallBack(void *func, void *arg) {
    s32 intr;
    u32 gp;
    void *base;

    intr = sceKernelCpuSuspendIntr();
    base = &D_00002980;
    gp = pspGetGp();
    M2C_VFIELD(base, void *, 0xF4) = func;
    M2C_VFIELD(base, void *, 0xA4) = arg;
    M2C_VFIELD(base, u32, 0x90) = gp;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdRegisterGetUMDPowerOnOffCallBack(void *func, void *arg) {
    s32 intr;
    u32 gp;
    void *base;

    intr = sceKernelCpuSuspendIntr();
    base = &D_00002980;
    gp = pspGetGp();
    M2C_VFIELD(base, void *, 0x140) = func;
    M2C_VFIELD(base, void *, 0xAC) = arg;
    M2C_VFIELD(base, u32, 0xA8) = gp;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdUnRegisterGetUMDPowerOnOffCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    M2C_VFIELD(&D_00002980, s32, 0x140) = 0;
    M2C_VFIELD(&D_00002980, s32, 0xA8) = 0;
    M2C_VFIELD(&D_00002980, s32, 0xAC) = 0;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUmdGetDriveStatus(void) {
    return D_00002AF0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediaman", func_00000254);

INCLUDE_ASM("nonmatchings/mediaman", func_000002B0);

INCLUDE_ASM("nonmatchings/mediaman", sceUmd_659587F7);

s32 sceUmdGetUserEventFlagId(void) {
    return D_00001304;
}

INCLUDE_ASM("nonmatchings/mediaman", sceUmdGetDriveStatus);

s32 sceUmdGetAssignedFlag(void) {
    return D_000012F8;
}
#endif

#if FW_VERSION >= 282
void sceUmdSetAssignedFlag(s32 arg0) {
    D_000012F8 = arg0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediaman", sceUmdClearDriveStatus);

void sceUmdSetDriveStatus(u32 arg0) {
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    D_000012FC |= arg0;
    sceKernelSetEventFlag(D_00001304, arg0);
    sceKernelCpuResumeIntr(temp_s1);
}

void sceUmdSetErrorStatus(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00001300 = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

s32 sceUmdGetErrorStatus(void) {
    return D_00001300;
}

INCLUDE_ASM("nonmatchings/mediaman", func_00000514);

s32 sceUmdRegisterGetUMDInfoCallBack(void *cb, void *param) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.infoGp = pspGetGp();
    g_mediaMan.infoDiscInfo = param;
    g_mediaMan.infoCb = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdUnRegisterGetUMDInfoCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    g_mediaMan.infoGp = 0;
    g_mediaMan.infoDiscInfo = NULL;
    g_mediaMan.infoCb = NULL;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}

s32 sceUmdRegisterMediaPresentCallBack(void *cb, void *param) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.mediaPresentGp = pspGetGp();
    g_mediaMan.mediaPresentParam = param;
    g_mediaMan.mediaPresentCb = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdUnRegisterMediaPresentCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    g_mediaMan.mediaPresentGp = 0;
    g_mediaMan.mediaPresentCb = NULL;
    g_mediaMan.mediaPresentParam = NULL;
    sceKernelCpuResumeIntr(temp_v0);
    return 0;
}

void sceUmdUnRegisterActivateCallBack(void) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.activateGp = 0;
    g_mediaMan.activateParam = NULL;
    g_mediaMan.activateCb = NULL;
    sceKernelCpuResumeIntr(intr);
}

void sceUmdUnRegisterDeactivateCallBack(void) {
    s32 temp_v0;

    temp_v0 = sceKernelCpuSuspendIntr();
    g_mediaMan.deactivateGp = 0;
    g_mediaMan.deactivateParam = NULL;
    g_mediaMan.deactivateCb = NULL;
    sceKernelCpuResumeIntr(temp_v0);
}

s32 sceUmdRegisterActivateCallBack(void *cb, void *param) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.activateGp = pspGetGp();
    g_mediaMan.activateParam = param;
    g_mediaMan.activateCb = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceUmdRegisterDeactivateCallBack(void *cb, void *param) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    g_mediaMan.deactivateGp = pspGetGp();
    g_mediaMan.deactivateParam = param;
    g_mediaMan.deactivateCb = cb;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

INCLUDE_RODATA("nonmatchings/mediaman", D_0000129C);

INCLUDE_ASM("nonmatchings/mediaman", module_start);

INCLUDE_ASM("nonmatchings/mediaman", sceUmdRegisterReplaceCallBack);

INCLUDE_ASM("nonmatchings/mediaman", sceUmdUnRegisterReplaceCallBack);

INCLUDE_ASM("nonmatchings/mediaman", func_0000090C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/mediaman", sceUmdUnRegisterUMDCallBack);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediaman", sceUmdActivate);

INCLUDE_ASM("nonmatchings/mediaman", sceUmdDeactivate);
#endif

#if FW_VERSION >= 282
s32 sceUmdWaitDriveStatWithTimer(s32 stat, u32 timeout) {
    u32 oldK1;
    s32 evf;
    s32 ret;
    u32 bits;
    u32 t;

    oldK1 = shiftK1Noreorder();
    evf = sceUmdGetUserEventFlagId();
    if ((stat & 0x3B) == 0) {
        setK1(oldK1);
        return 0x80010016;
    }
    t = timeout;
    if (timeout == 0)
        ret = sceKernelWaitEventFlag(evf, stat, 1, &bits, NULL);
    else
        ret = sceKernelWaitEventFlag(evf, stat, 1, &bits, &t);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceUmdWaitDriveStatCB(s32 stat, u32 timeout) {
    u32 oldK1;
    s32 evf;
    s32 ret;
    u32 bits;
    u32 t;

    oldK1 = shiftK1Noreorder();
    evf = sceUmdGetUserEventFlagId();
    if ((stat & 0x3B) == 0) {
        setK1(oldK1);
        return 0x80010016;
    }
    t = timeout;
    if (timeout == 0)
        ret = sceKernelWaitEventFlagCB(evf, stat, 1, &bits, NULL);
    else
        ret = sceKernelWaitEventFlagCB(evf, stat, 1, &bits, &t);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediaman", sceUmdRegisterUMDCallBack);
#endif

#if FW_VERSION >= 282
void sceUmdSetDetectUMDCallBackId(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000132C = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}
#endif

#if FW_VERSION == 282
s32 sceUmdUnRegisterUMDCallBack(s32 arg0) {
    s32 var_a0;
    u32 temp_v1;

    var_a0 = arg0;
    temp_v1 = shiftK1();
    if (D_0000132C == var_a0) {
        D_0000132C = 0;
    } else {
        var_a0 = 0x80010016;
    }
    setK1(temp_v1);
    return var_a0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 sceUmdGetDiscInfo(s32 *arg0) {
    s32 var_a1;
    u32 temp_s0;

    temp_s0 = shiftK1();
    var_a1 = 0x80010016;
    if (*arg0 == 8) {
        var_a1 = func_00000000((s32) arg0);
    }
    setK1(temp_s0);
    return var_a1;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/mediaman", sceUmdGetDiscInfo);
#endif

#if FW_VERSION >= 282
s32 sceUmdGetDetectUMDCallBackId(void) {
    return D_0000132C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceUmdCheckMedium(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = func_000019AC();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mediaman", sceUmdCheckMedium);
#endif

#if FW_VERSION >= 150
s32 sceUmdWaitDriveStat(s32 stat) {
    u32 oldK1;
    s32 evf;
    s32 ret;
    u32 bits;

    oldK1 = shiftK1Noreorder();
    evf = sceUmdGetUserEventFlagId();
    if ((stat & 0x3B) == 0) {
        setK1(oldK1);
        return 0x80010016;
    }
    ret = sceKernelWaitEventFlag(evf, stat, 1, &bits, NULL);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150
s32 sceUmdCancelWaitDriveStat(void) {
    u32 oldK1;
    s32 evf;
    s32 ret;

    evf = sceUmdGetUserEventFlagId();
    oldK1 = shiftK1Noreorder();
    ret = sceKernelCancelEventFlag(evf, sceUmdGetDriveStatus(), NULL);
    setK1(oldK1);
    return ret;
}

s32 sceUmdGetDriveStat(void) {
    return sceUmdGetDriveStatus();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUmdGetErrorStat(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = func_0000042C();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mediaman", sceUmdGetErrorStat);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceUmdGetSuspendResumeMode(void) {
    return D_00001000;
}
#endif

#if FW_VERSION >= 282
s32 sceUmdGetSuspendResumeMode(void) {
    return D_00001328;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void sceUmdSetSuspendResumeMode(s32 arg0) {
    D_00001000 = arg0;
}
#endif

#if FW_VERSION >= 282
void sceUmdSetSuspendResumeMode(s32 arg0) {
    D_00001328 = arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mediaman", sceUmdReplaceProhibit);

INCLUDE_ASM("nonmatchings/mediaman", sceUmdReplacePermit);
#endif
