/* cflags: -O2 -frename-registers -mulsw -mext */
#include "common.h"
#include "syscon_legacy_decls.h"

u32 sceSysconIsLowBattery(void) {
    return (D_00004600.unk4D >> 5) & 1;
}

u32 sceSysconGetPowerSwitch(void) {
    return (D_00004600.unk4D >> 4) & 1;
}

u32 sceSysconIsAlarmed(void) {
    return ((D_00004600.unk4D ^ 8) >> 3) & 1;
}

s32 sceSysconIsAcSupplied(void) {
    if (!func_00002D34()) {
        return 1;
    }
    return D_00004600.unk4D & 1;
}

s8 sceSysconGetHPConnect(void) {
    return (s8) D_00004600.unk40;
}

s8 sceSysconGetWlanSwitch(void) {
    return (s8) D_00004600.unk41;
}

s8 sceSysconGetHoldSwitch(void) {
    return (s8) D_00004600.unk42;
}

s8 sceSysconGetUmdSwitch(void) {
    return (s8) D_00004600.unk43;
}

u32 sceSysconGetHRPowerStatus(void) {
    return (D_00004600.unk4D >> 2) & 1;
}

u32 sceSysconGetWlanPowerStatus(void) {
    return (D_00004600.unk4D >> 1) & 1;
}

s32 func_00001AC0(s32 arg0) {
    D_00004600.unk44 = arg0;
    return 0;
}

s8 sceSysconGetLeptonPowerCtrl(void) {
    return (s8) D_00004600.unk44;
}

s32 func_00001AE8(s32 arg0) {
    D_00004600.unk45 = arg0;
    return 0;
}

s8 sceSysconGetMsPowerCtrl(void) {
    return (s8) D_00004600.unk45;
}

s32 func_00001B10(s32 arg0) {
    D_00004600.unk46 = arg0;
    return 0;
}

s8 sceSysconGetWlanPowerCtrl(void) {
    return (s8) D_00004600.unk46;
}

s32 func_00001B38(s32 arg0) {
    D_00004600.unk47 = arg0;
    return 0;
}

s8 sceSysconGetTachyonVmePowerCtrl(void) {
    return (s8) D_00004600.unk47;
}

s32 func_00001B60(s32 arg0) {
    D_00004600.unk48 = arg0;
    return 0;
}

s8 sceSysconGetTachyonAwPowerCtrl(void) {
    return (s8) D_00004600.unk48;
}

s32 func_00001B88(s32 arg0) {
    D_00004600.unk49 = arg0;
    return 0;
}

s8 sceSysconGetTachyonAvcPowerCtrl(void) {
    return (s8) D_00004600.unk49;
}

s32 func_00001BB0(s32 arg0) {
    D_00004600.unk4A = arg0;
    return 0;
}

s8 sceSysconGetLcdPowerCtrl(void) {
    return (s8) D_00004600.unk4A;
}

s32 func_00001BD8(s32 arg0) {
    D_00004600.unk4B = arg0;
    return 0;
}

s8 sceSysconGetHRPowerCtrl(void) {
    return (s8) D_00004600.unk4B;
}

s32 func_00001C00(s32 arg0) {
    D_00004600.unk4C = arg0;
    return 0;
}

s8 sceSysconGetWlanLedCtrl(void) {
    return (s8) D_00004600.unk4C;
}
