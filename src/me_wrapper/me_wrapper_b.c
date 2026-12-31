/* cflags: -O2 -frename-registers */
/* compiler[280]: 1.9.2 */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#define ME_WRAPPER_RPC_IMPL
#include "me_wrapper_decls.h"

typedef struct {
    u8 unk0[0x24];
    void *unk24;
    void *unk28;
} MeAuBuf;

#if FW_VERSION < 201
extern SceUID D_00001A34;
s32 sceKernelWaitEventFlag(SceUID evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);

/* 1.00 takes nine fixed arguments; callers use the variadic prototype */

s32 sceMeWrapper_driver_3D5F109C(s32 cmd, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    volatile s32 *rpc = (volatile s32 *)0xBFC00600;
    s32 ret;

    sceKernelWaitSema(D_00001A30, 1, NULL);
    rpc[0] = cmd;
    rpc[2] = a1;
    rpc[3] = a2;
    rpc[4] = a3;
    rpc[5] = a4;
    rpc[6] = a5;
    rpc[7] = a6;
    rpc[8] = a7;
    rpc[9] = a8;
    sceDdrFlush(5);
    sceSysregInterruptToOther();
    sceKernelWaitEventFlag(D_00001A34, 1, 0x20, NULL, NULL);
    ret = rpc[10];
    sceKernelSignalSema(D_00001A30, 1);
    return ret;
}

s32 sceMeWrapper_driver_D1EA3DFD(s32 cmd, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    volatile s32 *rpc = (volatile s32 *)0xBFC00600;
    s32 ret;

    sceKernelDcacheWritebackInvalidateAll();
    sceKernelWaitSema(D_00001A30, 1, NULL);
    rpc[0] = cmd;
    rpc[2] = a1;
    rpc[3] = a2;
    rpc[4] = a3;
    rpc[5] = a4;
    rpc[6] = a5;
    rpc[7] = a6;
    rpc[8] = a7;
    rpc[9] = a8;
    sceDdrFlush(5);
    sceSysregInterruptToOther();
    sceKernelWaitEventFlag(D_00001A34, 1, 0x20, NULL, NULL);
    ret = rpc[10];
    sceKernelSignalSema(D_00001A30, 1);
    return ret;
}

s32 sceMeWrapper_driver_04AFF68E(void) {
    return sceKernelWaitSema(D_00001A30, 1, NULL);
}

s32 sceMeWrapper_driver_B97B15D7(void) {
    return sceKernelSignalSema(D_00001A30, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00001498(void) {
    volatile s32 *rpc;
    s32 addr;

    addr = (s32)sceKernelGetMEeDramSaveAddr();
    rpc = (volatile s32 *)0xBFC00600;
    *(volatile s32 *)0xBFC00600 = 0x18F;
    rpc[2] = addr;
    rpc[3] = 0;
    rpc[4] = 0;
    rpc[5] = 0;
    rpc[6] = 0;
    rpc[7] = 0;
    rpc[8] = 0;
    rpc[9] = 0;
    sceDdrFlush(5);
    sceSysregInterruptToOther();
    while (*(volatile s32 *)0xBFC00700 != -2)
        ;
    sceDdrFlush(8);
    sceSysregMeResetEnable();
    sceSysregMeBusClockDisable();
    *(volatile s32 *)0xBFC00718 = *(volatile s32 *)0xBC100070 & 4;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00001200(void) {
    while (*(volatile s32 *)0xBFC00700 != -2)
        ;
    sceDdrFlush(8);
    sceSysregMeResetEnable();
    sceSysregMeBusClockDisable();
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00001624(s32 unused, SceUID *evf) {
    sceKernelSetEventFlag(*evf, 1);
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceMeWrapperInit(void) {
    *(volatile s32 *)0xBFC00710 = (s32)sceSysregPllGetFrequency();
    func_00001070();
    sceKernelRegisterSysEventHandler(&D_000019F0);
    sceMePowerControlAvcPower(0);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceMeWrapperInit(void) {
    func_00001070();
    sceKernelRegisterSysEventHandler(&D_000019F0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 sceMeWrapperEnd(void) {
    sceSysregVmeResetEnable();
    sceSysregAvcResetEnable();
    sceSysregMeResetEnable();
    sceSysregMeBusClockDisable();
    sceKernelUnregisterSysEventHandler(&D_000019F0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000015EC(s32 ev_id, char *ev_name, s32 *param) {
    switch (ev_id) {
    case 0x400B:
        return func_00001498();
    case 0x402:
        return func_000010AC();
    case 0x1000B:
        return func_00001368();
    case 0x100002:
        return func_0000145C();
    case 0x1000002:
        func_0000111C(param[1] / 2);
        break;
    case 0x1000020:
        sceMeWrapper_driver_B97B15D7();
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00001200(void);
s32 func_00000EE4(void);
s32 func_00001368(void);
s32 func_0000145C(void);

s32 func_000012D8(s32 ev_id) {
    switch (ev_id) {
    case 0x400B:
        return func_00001200();
    case 0x402:
        return func_00000EE4();
    case 0x1000B:
        return func_00001368();
    case 0x100002:
        return func_0000145C();
    }
    return 0;
}
#endif

#if FW_VERSION < 201
/* the import stub that follows the boot code */
#if FW_VERSION == 100
#define ME_BOOT_END sceKernelRegisterIntrHandler
#else
#define ME_BOOT_END sceKernelCpuSuspendIntr
extern s32 sceKernelCpuSuspendIntr(void);
#endif
extern char meBootPatchHw[];
extern char meBootPatchHi[];
extern void func_00001918(void);
extern u32 sceKernelGetMEeDramSaveAddr(void);
extern void *memcpy(void *dst, const void *src, u32 n);
extern s32 sceSysregMeResetDisable(void);
extern s32 sceSysregMeBusClockEnable(void);
extern s32 sceSysregVmeResetDisable(void);
extern s32 sceSysregAvcResetDisable(void);
extern s32 sceKernelRegisterIntrHandler(s32, s32, void *, void *, void *);

s32 func_00001368(void) {
    u32 hi, lo;
    u32 image = __builtin_allegrex_ins(0x80000000, sceKernelGetMEeDramSaveAddr(), 0, 29);
    memcpy((void *)0xBFC00040, func_00001918, (u32)ME_BOOT_END - (u32)func_00001918);
    *(volatile u32 *)((u32)meBootPatchHw - (u32)func_00001918) |= *(volatile u32 *)0xBC100040 & 3;
    hi = (u32)meBootPatchHi;
    lo = hi + 4;
    *(volatile u32 *)(hi - (u32)func_00001918) |= image >> 16;
    *(volatile u32 *)(lo - (u32)func_00001918) |= image & 0xFFFF;
    *(volatile s32 *)0xBFC00700 = -3;
    __asm__ volatile("sync");
    sceSysregMeResetEnable();
    sceSysregMeBusClockEnable();
    sceSysregMeResetDisable();
    sceSysregVmeResetDisable();
    sceSysregAvcResetDisable();
#if FW_VERSION > 100
    sceMePowerControlAvcPower(*(volatile s32 *)0xBFC00718);
#endif
#if FW_VERSION >= 152
    while (*(volatile s32 *)0xBFC00700 == -3)
        ;
    sceDdrFlush(8);
#endif
    return 0;
}

#endif

#if FW_VERSION < 201

s32 func_0000145C(void) {
#if FW_VERSION < 152
    while (*(volatile s32 *)0xBFC00700 == -3)
        ;
#endif
    sceMeWrapper_driver_B97B15D7();
    *(volatile s32 *)0xBFC00700 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/me_wrapper_b", func_00001918);

INCLUDE_RODATA("nonmatchings/me_wrapper_b", D_00002048);
#endif
