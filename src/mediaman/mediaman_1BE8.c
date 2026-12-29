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

#if FW_VERSION == 100
s32 func_00000000(s32 *out) {
    SceUmdCbState *st;
    u32 oldGp;
    s32 ret;
    s32 *arg;
    s32 v;

    if (out == NULL)
        return 0x80010016;
    st = &D_00002980;
    oldGp = pspSetGp(st->infoGp);
    ret = ((s32 (*)(void *))st->infoFunc)(st->infoArg);
    arg = (s32 *)st->infoArg;
    pspSetGp(oldGp);
    v = arg[1];
    out[0] = 8;
    out[1] = v;
    return ret;
}
#endif

#if FW_VERSION < 103
#if FW_VERSION == 100
void func_00001C60(void) {
#else
void func_00001C60(s32 mode) {
#endif
    sceUmdDisableUMDDetectIntr();
    func_00001448(0x80000021);
    sceKernelSetEventFlag(D_00002B90, 0x100U);
}
#endif

#if FW_VERSION == 103
s32 func_00001C60(s32 mode) {
    s32 ret;

    func_00001448(0x80000021);
    sceKernelPollSema(D_00002B80, 1);
    ret = sceKernelSetEventFlag(D_00002B90, 0x100U);
    sceKernelSignalSema(D_00002B80, 1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00001C98(void) {
    return D_00002B40;
}
#endif

#if FW_VERSION == 100
void func_00001CA4(void) {
    sceUmdDisableUMDDetectIntr();
    func_00001524(0x80000021);
    sceKernelSetEventFlag(D_00002B90, 0x200U);
}
#endif

#if FW_VERSION == 103
s32 func_00001CA4(s32 mode) {
    s32 ret;

    sceUmdDisableUMDDetectIntr();
    func_00001524(0x80000021);
    sceKernelClearEventFlag(D_00002B90, ~0x200U);
    sceKernelPollSema(D_00002B80, 1);
    ret = sceKernelSetEventFlag(D_00002B90, 0x200U);
    sceKernelSignalSema(D_00002B80, 1);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00001CA4(s32 mode) {
    sceUmdDisableUMDDetectIntr();
    func_00001524(0x80000021);
    sceKernelClearEventFlag(D_00002B90, ~0x200U);
    return sceKernelSetEventFlag(D_00002B90, 0x200U);
}
#endif

#if FW_VERSION < 150
s32 func_00001CDC(void) {
    return D_00002B30;
}

void sceUmdSetAssignedFlag(s32 arg0) {
    D_000012F8 = arg0;
}

s32 sceUmd_0F7E578A(void) {
    return D_00002B60;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUmdActivate(s32 mode, const char *name) {
    u32 oldK1 = shiftK1();
    s32 ret;
    s32 flag;

    if (mode >= 2 && name == NULL) {
        setK1(oldK1);
        return 0x80010016;
    }
    flag = func_00001940();
    sceUmdSetActivateData(mode, name);
    func_000018DC(0x1000);
    ret = sceKernelSetEventFlag(flag, 0x1000);
    if (ret < 0)
        func_000018F4(ret);
    func_00001928();
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUmdActivate(s32 mode, const char *name) {
    u32 oldK1 = shiftK1();
    s32 ret;
    s32 flag;

    if (mode >= 2 && name == NULL) {
        setK1(oldK1);
        return 0x80010016;
    }
    if (mode == 1) {
        ret = func_000019AC();
        if (ret != 0) {
            setK1(oldK1);
            return ret;
        }
    }
    flag = func_00001940();
    sceUmdSetActivateData(mode, name);
    func_000018DC(0x1000);
    ret = sceKernelSetEventFlag(flag, 0x1000);
    if (ret < 0)
        func_000018F4(ret);
    func_00001928();
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION < 150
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
    sceKernelClearEventFlag(evf, ~stat);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 100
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
        ret = sceKernelWaitEventFlag(evf, stat, 1, &bits, NULL);
    else
        ret = sceKernelWaitEventFlag(evf, stat, 1, &bits, &t);
    sceKernelClearEventFlag(evf, ~stat);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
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
    sceKernelClearEventFlag(evf, ~stat);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 102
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
    sceKernelClearEventFlag(evf, ~stat);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceUmdRegisterUMDCallBack(SceUID cbId) {
    u32 oldK1;
    s32 intr;

    oldK1 = shiftK1Noreorder();
    if (cbId < 0) {
        setK1(oldK1);
        return 0x80010016;
    }
    intr = sceKernelCpuSuspendIntr();
    D_0000132C = cbId;
    sceKernelCpuResumeIntr(intr);
    setK1(oldK1);
    return 0;
}

void sceUmdSetDetectUMDCallBackId(s32 arg0) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_0000132C = arg0;
    sceKernelCpuResumeIntr(temp_a0);
}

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

s32 sceUmdDeactivate(s32 mode, const char *aliasName) {
    u32 oldK1;
    s32 evf;
    s32 ret;

    oldK1 = shiftK1Noreorder();
    evf = func_00001940();
    sceUmdSetDeactivateData(mode, aliasName);
    func_000018DC(0x2000);
    sceKernelSetEventFlag(evf, 0x2000);
    ret = func_00001928();
    setK1(oldK1);
    return ret;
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
    return D_0000132C;
}

s32 sceUmdCheckMedium(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = sceUmdIsUMD();
    setK1(oldK1);
    return ret;
}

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
    sceKernelClearEventFlag(evf, ~stat);
    setK1(oldK1);
    return ret;
}

s32 sceUmdGetDriveStat(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = sceUmdGetDriveStatus();
    setK1(oldK1);
    return ret;
}

s32 sceUmdGetErrorStat(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = func_00001928();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 sceUmdGetSuspendResumeMode(void) {
    return D_00003000;
}

void sceUmdSetSuspendResumeMode(s32 arg0) {
    D_00003000 = arg0;
}
#endif

#if FW_VERSION < 150
s32 func_0000221C(void) {
    s32 ret;

    ret = func_0000235C();
    if (ret != 0)
        return ret;
    return 0;
}

s32 func_00002248(void) {
    s32 ret = sceKernelReleaseSubIntrHandler(4, 26);

    if (ret != 0)
        return ret;
    return 0;
}

s32 sceUmdEnableUMDDetectIntr(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelEnableSubIntr(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}

s32 sceUmdDisableUMDDetectIntr(void) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_s0 = sceKernelDisableSubIntr(4, 0x1A);
    sceKernelCpuResumeIntr(temp_s1);
    return temp_s0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00002480(void) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v0 = sceGpioSetPortMode(0x1A, 1);
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = sceGpioSetIntrMode(0x1A, 4);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            sceKernelCpuResumeIntr(temp_s1);
        }
    }
    return var_s0;
}
#endif

#if FW_VERSION == 100
void sceUmdUseUMDDetectIntr(void) {
    if (sceGpioSetPortMode(0x1A, 1) >= 0) {
        sceGpioSetIntrMode(0x1A, 4);
    }
}
#endif

#if FW_VERSION < 150
void sceUmdUnuseUMDDetectIntr(void) {
    sceGpioSetPortMode(0x1A, 2);
}
#endif

#if FW_VERSION == 100
s32 func_0000235C(void) {
    s32 ret;
    s32 id;
    s32 intr;

    ret = sceGpioSetPortMode(0x1A, 1);
    if (ret >= 0)
        ret = sceGpioSetIntrMode(0x1A, 4);
    id = ret;
    if (ret != 0)
        return id;
    id = sceKernelRegisterSubIntrHandler(4, 0x1A, func_0000098C, 0);
    if (id < 0)
        return id;
    intr = sceKernelCpuSuspendIntr();
    sceKernelDisableSubIntr(4, 0x1A);
    sceKernelCpuResumeIntr(intr);
    return id;
}
#endif

#if FW_VERSION == 103
s32 func_0000235C(void) {
    s32 ret;
    s32 id;
    s32 intr;
    s32 intr2;

    intr = sceKernelCpuSuspendIntr();
    ret = sceGpioSetPortMode(0x1A, 1);
    if (ret < 0)
        goto fail;
    ret = sceGpioSetIntrMode(0x1A, 4);
    if (ret < 0)
        goto fail;
    sceKernelCpuResumeIntr(intr);
fail:
    id = ret;
    if (ret != 0)
        return id;
    id = sceKernelRegisterSubIntrHandler(4, 0x1A, func_00000A00, 0);
    if (id < 0)
        return id;
    intr2 = sceKernelCpuSuspendIntr();
    sceKernelDisableSubIntr(4, 0x1A);
    sceKernelCpuResumeIntr(intr2);
    return id;
}
#endif

#if FW_VERSION == 102
s32 func_0000235C(void) {
    s32 ret;
    s32 id;
    s32 intr;
    s32 intr2;

    intr = sceKernelCpuSuspendIntr();
    ret = sceGpioSetPortMode(0x1A, 1);
    if (ret < 0)
        goto fail;
    ret = sceGpioSetIntrMode(0x1A, 4);
    if (ret < 0)
        goto fail;
    sceKernelCpuResumeIntr(intr);
fail:
    id = ret;
    if (ret != 0)
        return id;
    id = sceKernelRegisterSubIntrHandler(4, 0x1A, func_00000A00, 0);
    if (id < 0)
        return id;
    intr2 = sceKernelCpuSuspendIntr();
    sceKernelDisableSubIntr(4, 0x1A);
    sceKernelCpuResumeIntr(intr2);
    return id;
}
#endif

