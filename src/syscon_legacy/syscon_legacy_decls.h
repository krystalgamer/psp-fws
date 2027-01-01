#ifndef SYSCON_LEGACY_DECLS_H
#define SYSCON_LEGACY_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    void *volatile func;
    volatile u32 gp;
    void *volatile arg;
} SceSysconCallback;

struct D_00004600_s {
    volatile s32 unk0;
    struct SceSysconPacket *volatile queue[2][4]; /* 0x04: [0] heads, [1] tails per priority */
    volatile s32 unk24;
    volatile s32 unk28;
    volatile s32 busy; /* 0x2C */
    volatile s32 unk30;
    volatile s32 nextPrio; /* 0x34: round robin over priorities 1-3 */
    volatile s32 msWait; /* 0x38: a memory stick power command is being repeated */
    volatile s32 msWaitStart; /* 0x3C */
    volatile u8 unk40;
    volatile u8 unk41;
    volatile u8 unk42;
    volatile u8 unk43;
    volatile u8 unk44;
    volatile u8 unk45;
    volatile u8 unk46;
    volatile u8 unk47;
    volatile u8 unk48;
    volatile u8 unk49;
    volatile u8 unk4A;
    volatile u8 unk4B;
    volatile u8 unk4C;
    volatile u8 unk4D; /* baryon status, completed by func_00001B5C */
    volatile u8 unk4E; /* baryon status as received */
    struct {
        volatile s32 hrPower; /* 0x50: states old baryon firmware does not report */
        volatile s32 wlanPower; /* 0x54 */
        SceSysconCallback cb[16];
    } cbs;
    volatile s32 baryonVersion; /* 0x118 */
    volatile s32 unk11C;
    u8 pad120[0x10];
    volatile u64 unk130; /* baryon timestamp */
#if FW_VERSION >= 103
    volatile s32 pollingMode; /* 0x138 */
#endif
};

/* baryon firmware up to these time stamps lacks a command or a status bit */
#define BARYON_NO_WLAN_STATUS 0x2EA9418E67ULL
#define BARYON_NO_LEPTON_CMD 0x2EA94277C2ULL
#define BARYON_NO_HR_STATUS 0x2EA94FBF29ULL
#define BARYON_NO_MS_WLAN_CMD 0x2EA934B9ABULL

typedef struct SceSysconPacket {
    struct SceSysconPacket *next;
    u32 status;
    s32 semaId;
    u8 tx[16];
    u8 rx[16];
    s32 (*callback)(struct SceSysconPacket *, void *argp);
    u32 gp;
    void *argp;
    u32 time;
    u32 delay;
    u8 reserved[32];
} SceSysconPacket;
typedef char chk_SceSysconPacket[(sizeof(SceSysconPacket) == 0x60) ? 1 : -1];

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
} SceSysconSpiHw;
#define SYSCON_SPI ((volatile SceSysconSpiHw *)0xBE580000)

/* Allegrex mfic/mfie (0x70000024 | (rt << 16)): hardware instruction, psp-as-1.3.1 has no mnemonic */
static inline s32 sysconMfie(void) {
    s32 ie;
    asm volatile(
        ".irp _r,0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31\n\t"
        ".ifc %0,$\\_r\n\t"
        ".word 0x70000024 | (\\_r << 16)\n\t"
        ".endif\n\t"
        ".endr"
        : "=r"(ie));
    return ie;
}

s32 sceSysconCmdExec(SceSysconPacket *packet, u32 flags);
s32 func_0000193C(u32 val, s32 cmd, s32 size);
static inline s32 rdPolestar(u8 reg, u32 *val) {
    SceSysconPacket packet;
    s32 ret;

    packet.tx[0] = 0x4F;
    packet.tx[1] = 3;
    packet.tx[2] = reg;
    ret = sceSysconCmdExec(&packet, 0);
    if (ret < 0)
        return ret;
    *val = 0;
    memcpy(val, &packet.rx[3], 2);
    return 0;
}
static inline s32 wrPolestar(u8 reg, u32 val) {
    return func_0000193C(((val & 0xFFFF) << 8) | reg, 0x4E, 5);
}

extern s32 D_00004454;
extern s8 D_00004468;
extern s8 D_00004469;
extern s8 D_0000446A;
extern s8 D_0000446B;
extern s8 D_0000446C;
extern s8 D_0000446E;
extern s8 D_0000446F;
extern s8 D_00004470;
extern s8 D_00004471;
extern s8 D_00004472;
extern s8 D_00004473;
extern s8 D_00004474;
extern s8 D_00004475;
extern s8 D_00004476;
extern s8 D_00004477;
extern s8 D_00004478;
extern s8 D_00004479;
extern s8 D_0000447A;
extern u8 D_0000447B;
extern u8 D_0000447D;
extern s32 D_00004540;
extern s32 D_00004560;
extern s32 D_00004564;
extern s32 D_00004568;
extern s32 D_000045C0[];
extern struct D_00004600_s D_00004600;

static inline u64 baryonTimeStamp(void) {
    return D_00004600.unk130;
}

extern s32 D_00004628;
extern s32 D_0000462C;

s32 _sceSysconGetBaryonVersion(void);
s32 func_00001444(s32 *ptr, s32 cmd);
s32 func_000016C0(s32 *arg0, s32 *arg1);
s32 func_000017C0(void);
s32 func_0000193C(u32 val, s32 cmd, s32 size);
s32 func_00001CA0(s32, s32, s32);
s32 func_00001D14(SceSysconPacket *pkt);
s32 func_00002CE4(void);
s32 func_00002D34(void);
u64 _sceSysconGetBaryonTimeStamp(void);
s32 func_00003078(void);
s32 func_00003424(void);
s32 func_000038C4(s32 cmd, void *ptr);
s32 func_00003B1C(void);
void func_00003BC4(u8 *cmd, s32 isNew);
s32 module_start(void);
M2C_UNK sceKernelDisableSubIntr(M2C_UNK, M2C_UNK);
void sceSysconBatteryGetCap(s32 arg0);
void sceSysconBatteryGetChargeTime(s32 arg0);
void sceSysconBatteryGetCycle(s32 arg0);
void sceSysconBatteryGetElec(s32 arg0);
void sceSysconBatteryGetElecAD(s32 arg0);
void sceSysconBatteryGetFullCap(s32 arg0);
void sceSysconBatteryGetIFC(s32 arg0);
void sceSysconBatteryGetLimitTime(s32 arg0);
void sceSysconBatteryGetRCap(s32 arg0);
void sceSysconBatteryGetSerial(s32 arg0);
void sceSysconBatteryGetTemp(s32 arg0);
void sceSysconBatteryGetTempAD(s32 arg0);
void sceSysconBatteryGetTotalElec(s32 arg0);
void sceSysconBatteryGetVolt(s32 arg0);
void sceSysconBatteryGetVoltAD(s32 arg0);
s32 sceSysconCmdExec(SceSysconPacket *packet, u32 flags);
s32 sceSysconCtrlAnalogXYPolling(u32 arg0);
s32 sceSysconCtrlBtPower(s32 arg0);
s32 sceSysconCtrlCharge(u32);
void sceSysconCtrlGSensor(s32 arg0, s32 arg1, s32 arg2);
s32 sceSysconCtrlHRPower(s32 power);
s32 sceSysconCtrlLED(s32, s32);
s32 sceSysconCtrlLeptonPower(s32 power);
s32 sceSysconCtrlMsPower(s32 power);
s32 sceSysconCtrlTachyonWDT(u32 arg0);
s32 sceSysconCtrlVoltage(s32 arg0, s32 arg1);
s32 sceSysconForbidChargeBattery(void);
s32 sceSysconGetBaryonStatus(void);
s32 sceSysconGetBaryonStatus2(void);
s32 sceSysconGetBaryonVersion(s32 *arg0);
s8 sceSysconGetBtPowerCtrl(void);
u32 sceSysconGetBtPowerStatus(void);
s8 sceSysconGetBtSwitch(void);
s8 sceSysconGetDvePowerCtrl(void);
s32 sceSysconGetGSensorVersion(s32 *arg0);
s8 sceSysconGetHPConnect(void);
s8 sceSysconGetHRPowerCtrl(void);
u32 sceSysconGetHRPowerStatus(void);
u32 sceSysconGetHRWakeupStatus(void);
s8 sceSysconGetHddPowerCtrl(void);
s32 sceSysconGetHddPowerStatus(void);
s8 sceSysconGetHoldSwitch(void);
s8 sceSysconGetLcdPowerCtrl(void);
s8 sceSysconGetLeptonPowerCtrl(void);
s8 sceSysconGetMsPowerCtrl(void);
s8 sceSysconGetNandPowerCtrl(void);
s32 sceSysconGetPolestarVersion(s32 *arg0);
s32 sceSysconGetPommelVersion(s32 *arg0);
s32 sceSysconGetPowerError(s32 *arg0);
s32 sceSysconGetPowerStatus(s32 *arg0);
s32 sceSysconGetPowerSupplyStatus(s32 *arg0);
u32 sceSysconGetPowerSwitch(void);
s8 sceSysconGetTachyonAvcPowerCtrl(void);
s8 sceSysconGetTachyonAwPowerCtrl(void);
s32 sceSysconGetTachyonTemp(s32 *arg0);
s8 sceSysconGetTachyonVmePowerCtrl(void);
s32 sceSysconGetTachyonWDTStatus(s32 *arg0);
s8 sceSysconGetUmdSwitch(void);
s8 sceSysconGetUsbPowerCtrl(void);
s32 sceSysconGetVideoCable(s32 *arg0);
s32 sceSysconGetWakeUpFactor(s32 *arg0);
s32 sceSysconGetWakeUpReq(s32 *arg0);
s8 sceSysconGetWlanLedCtrl(void);
s8 sceSysconGetWlanPowerCtrl(void);
u32 sceSysconGetWlanPowerStatus(void);
s8 sceSysconGetWlanSwitch(void);
s32 sceSysconInit(void);
s32 sceSysconIsAcSupplied(void);
u32 sceSysconIsAlarmed(void);
u32 sceSysconIsFalling(void);
u32 sceSysconIsLowBattery(void);
s32 sceSysconPermitChargeBattery(void);
s32 sceSysconReadAlarm(s32 *arg0);
s32 sceSysconReadClock(s32 *arg0);
void sceSysconSetAcSupplyCallback(s32 arg0, s32 arg1);
s32 sceSysconSetAffirmativeRertyMode(s32 arg0);
void sceSysconSetAlarmCallback(s32 arg0, s32 arg1);
void sceSysconSetBtPowerCallback(s32 arg0, s32 arg1);
void sceSysconSetBtSwitchCallback(s32 arg0, s32 arg1);
s32 sceSysconSetDebugHandlers(s32 arg0);
void sceSysconSetGSensorCallback(s32 arg0, s32 arg1);
void sceSysconSetHPConnectCallback(s32 arg0, s32 arg1);
void sceSysconSetHRPowerCallback(s32 arg0, s32 arg1);
s32 sceSysconSetHRWakeupCallback(s32 arg0, void *arg1);
void sceSysconSetHddPowerCallback(s32 arg0, s32 arg1);
void sceSysconSetHoldSwitchCallback(s32 arg0, s32 arg1);
void sceSysconSetLowBatteryCallback(s32 arg0, s32 arg1);
s32 sceSysconSetPollingMode(s32 arg0);
void sceSysconSetPowerSwitchCallback(s32 arg0, s32 arg1);
void sceSysconSetUmdSwitchCallback(s32 arg0, s32 arg1);
void sceSysconSetWlanPowerCallback(s32 arg0, s32 arg1);
void sceSysconSetWlanSwitchCallback(s32 arg0, s32 arg1);
s32 sceSysconSuspend(void);
s32 sceSysconWriteAlarm(u32 arg0);
s32 sceSysconWriteClock(u32 arg0);
void sceSysconWriteGSensorReg(s32 arg0, s32 arg1);
void sceSysconWritePolestarReg(s32 arg0, s32 arg1);
void sceKernelDcacheWritebackAll(void);
void sceKernelIcacheInvalidateAll(void);
void **sceKernelSm1ReferOperations(void);
void sceSysconWritePommelReg(s32 arg0, s32 arg1);

#endif
