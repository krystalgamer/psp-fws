/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -Os -mext */
/* cflags[100,102,103]: -O2 -frename-registers */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags: -Os */
#include "common.h"
#include "codec_decls.h"

extern const CodecRegVal D_000011B8[4];
extern const CodecRegVal D_000011C8[7];
extern const s16 D_00001160[43];

/* WM8750 register write through the shadow copy (I2C address 0x34) */
static inline s32 codecWriteReg(u8 *buf, s32 reg, s32 val) {
    s32 ret;

    if ((u32)reg >= 43)
        return 0x80000102;
    ret = 0;
    if (D_00001280.regs[reg] != val) {
        D_00001280.regs[reg] = val;
        buf[0] = (reg << 1) | (val >> 8);
        buf[1] = val;
        ret = sceI2cMasterTransmit(0x34, buf, 2);
    }
    return ret;
}

#if FW_VERSION <= 152
/* the same write with one exit per case */
static inline s32 codecWriteRegCased(u8 *buf, s32 reg, s32 val) {
    s32 ret;

    if ((u32)reg >= 43) {
        ret = 0x80000102;
    } else if (D_00001280.regs[reg] != val) {
        D_00001280.regs[reg] = val;
        buf[0] = (reg << 1) | (val >> 8);
        buf[1] = val;
        ret = sceI2cMasterTransmit(0x34, buf, 2);
    } else {
        ret = 0;
    }
    return ret;
}

/* same register write; the header byte goes through ret here */
static inline s32 codecWritePwrReg(u8 *buf, s32 reg, s32 val) {
    s32 ret;

    if ((u32)reg >= 43) {
        ret = 0x80000102;
    } else if (D_00001280.regs[reg] != val) {
        D_00001280.regs[reg] = val;
        ret = (reg << 1) | (val >> 8);
        buf[0] = ret;
        buf[1] = val;
        ret = sceI2cMasterTransmit(0x34, buf, 2);
    } else {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00000000(s32 hp, s32 sp) {
    s32 ret;
    u8 buf[2];
    s32 i;

    ret = func_00000924(hp * 2 - 1, sp * 2 - 1, 0, 1);
    if (ret < 0)
        return ret;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    if (hp + sp != 0) {
        for (i = 0; i < 2; i++) {
            ret = codecWriteReg(buf, D_000011B8[i].reg, D_000011B8[i].val);
            if (ret < 0)
                break;
        }
    }
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/codec", func_00000000);

INCLUDE_ASM("nonmatchings/codec", func_0000004C);
#endif

#if FW_VERSION == 271
void func_00000094(s32 arg0) {
    if (sceSysregGetTachyonVersion() > 0x4FFFFF) {
        func_0000004C(0x31, 0x37);
        return;
    }
    sceGpioPortClear(2);
}

void func_000000E0(void) {
    if (sceSysregGetTachyonVersion() > 0x4FFFFF) {
        func_0000004C(0x31, 0xF7);
        return;
    }
    sceGpioPortSet(2);
}

INCLUDE_ASM("nonmatchings/codec", func_0000012C);

INCLUDE_ASM("nonmatchings/codec", func_00000188);

INCLUDE_ASM("nonmatchings/codec", func_00000924);
#endif

#if FW_VERSION >= 282
void func_00000094(s32 arg0) {
    if (arg0 != (sceSysregGetTachyonVersion() > 0x4FFFFF)) {
        sceGpioPortClear(0x20);
        return;
    }
    sceGpioPortSet(0x20);
}
#endif

#if FW_VERSION >= 350
void func_000000E4(void) {
    if (sceSysregGetTachyonVersion() > 0x4FFFFF) {
        func_0000004C(0x31, 0);
        return;
    }
    sceGpioPortClear(2);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000000E4(void) {
    if (sceSysregGetTachyonVersion() > 0x4FFFFF) {
        func_0000004C(0x31, 0x37);
        return;
    }
    sceGpioPortClear(2);
}
#endif

#if FW_VERSION >= 282
void func_00000130(void) {
    if (sceSysregGetTachyonVersion() > 0x4FFFFF) {
        func_0000004C(0x31, 0xF7);
        return;
    }
    sceGpioPortSet(2);
}

s32 func_0000017C(void) {
    sceGpioSetPortMode(5, 0);
    func_00000094(0);
    if (sceSysregGetTachyonVersion() <= 0x4FFFFF) {
        sceGpioSetPortMode(1, 0);
        func_000000E4();
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/codec", func_000001D8);

INCLUDE_ASM("nonmatchings/codec", func_000002A8);
#endif

#if FW_VERSION == 100
s32 sceCodecOutputEnable(s32 hp, s32 sp) {
    s32 ret;
    u8 buf[2];
    s32 i;

    ret = func_00000924(hp * 2 - 1, sp * 2 - 1, 0, 1);
    if (ret < 0)
        return ret;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    if (hp + sp != 0) {
        for (i = 0; i < 4; i++) {
            ret = codecWriteReg(buf, D_000011B8[i].reg, D_000011B8[i].val);
            if (ret < 0)
                break;
        }
    }
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/codec", sceCodecOutputEnable);

INCLUDE_ASM("nonmatchings/codec", sceCodecSetOutputVolume);
#endif

#if FW_VERSION == 100
s32 sceCodecSetHeadphoneVolume(s32 vol) {
    s32 ret;
    u8 buf[2];

    vol += D_00001280.unk5B + 0x79;
    if (vol >= 0x80)
        return 0x800001FE;
    if (vol < 0)
        vol = 0;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    vol |= 0x180;
    if (ret < 0)
        return ret;
    ret = codecWriteRegCased(buf, 2, vol);
    if (ret >= 0) {
        ret = codecWriteRegCased(buf, 3, vol);
        if (ret >= 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return 0;
        }
    }
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 sceCodecSetHeadphoneVolume(s32 vol) {
    s32 ret;
    u8 buf[2];

    vol += D_00001280.unk5B + 0x79;
    if (vol >= 0x80)
        return 0x800001FE;
    if (vol < 0)
        vol = 0;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    ret = codecWriteRegCased(buf, 2, vol | 0x80);
    if (ret >= 0) {
        ret = codecWriteRegCased(buf, 3, vol | 0x180);
        if (ret >= 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return 0;
        }
    }
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/codec", sceCodecSetHeadphoneVolume);
#endif

#if FW_VERSION == 100
s32 sceCodecSetSpeakerVolume(s32 vol) {
    s32 ret;
    u8 buf[2];

    vol += 0x79;
    if (vol >= 0x80)
        return 0x800001FE;
    if (vol < 0)
        vol = 0;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    vol |= 0x180;
    if (ret < 0)
        return ret;
    /* FAKE: the duplicated call keeps gcc from CSEing &D_00001280 across the writes */
    if (ret)
        ret = codecWriteReg(buf, 40, vol);
    else
        ret = codecWriteReg(buf, 40, vol);
    if (ret >= 0) {
        ret = codecWriteReg(buf, 41, vol);
        if (ret >= 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return 0;
        }
    }
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 sceCodecSetSpeakerVolume(s32 vol) {
    s32 ret;
    u8 buf[2];

    vol += 0x79;
    if (vol >= 0x80)
        return 0x800001FE;
    if (vol < 0)
        vol = 0;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    ret = codecWriteRegCased(buf, 40, vol | 0x80);
    if (ret >= 0) {
        ret = codecWriteRegCased(buf, 41, vol | 0x180);
        if (ret >= 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return 0;
        }
    }
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/codec", sceCodecSetSpeakerVolume);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/codec", sceCodecSetVolumeOffset);

s32 sceCodecOutputDisable(void) {
    return func_000002A8(-1, -1, 0, 0);
}
#endif

#if FW_VERSION < 260
s32 sceCodecSetFrequency(s32 freq) {
    s32 ret;
    s32 v;
    u8 buf[2];

    v = D_00001280.regs[8] & 0x180;
    switch (freq) {
    case 44100:
        v |= 0x20;
        break;
    case 48000:
        break;
    default:
        return 0x800001FE;
    }
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    ret = codecWriteReg(buf, 8, v);
    if (ret < 0)
        return ret;
    sceKernelSignalSema(D_00001280.sema, 1);
    return 0;
}
#endif

#if FW_VERSION == 260 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/codec", sceCodecSetFrequency);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000042C(s32 a0, s32 a1, s32 a2) {
    u8 buf[2];
    s32 ret;

    ret = func_00000924(0, 0, 1, 1);
    if (ret < 0)
        return ret;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    if (a0 >= 0) {
        a0 = 0xB;
        a1 = (a1 * 4 + 0x45) / 3;
        if (a1 < 0)
            a1 = 0;
        if (a1 >= 0x40)
            a1 = 0x3F;
        a1 += 0x140;
        ret = codecWriteRegCased(buf, 1, a1);
        a1 = 0;
    } else {
        a0 = (a0 * 2 + 0x39) / 3;
        if (a0 < 0)
            a0 = 0;
        if (a0 >= 0x10)
            a0 = 0xF;
        a0 += 0x80;
        ret = codecWriteRegCased(buf, 1, 0x157);
    }
    if (ret < 0) {
        sceKernelSignalSema(D_00001280.sema, 1);
        return ret;
    }
    a1 = a1 / 6 + 2;
    if (a1 < 0)
        a1 = 0;
    if (a1 >= 8)
        a1 = 7;
    ret = codecWriteRegCased(buf, 0x11, (a1 << 4) + a0);
    if (ret < 0) {
        sceKernelSignalSema(D_00001280.sema, 1);
        return ret;
    }
    if (a2 < 0) {
        a2 = (a2 * 2 + 0x99) / 3;
        if (a2 < 0)
            a2 = 0;
        if (a2 >= 0x20)
            a2 = 0x1F;
        a2 <<= 3;
        a2 += 1;
    } else {
        a2 = 0;
    }
    ret = codecWriteRegCased(buf, 0x14, a2);
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 sceCodecInputEnable(void) {
    s32 ret;
    u8 buf[2];
    s32 i;

    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    ret = func_00000924(0, 0, 1, 1);
    if (ret < 0) {
        sceKernelSignalSema(D_00001280.sema, 1);
        return ret;
    }
    for (i = 0; i < 7; i++) {
        ret = codecWriteRegCased(buf, D_000011C8[i].reg, D_000011C8[i].val);
        if (ret < 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return ret;
        }
    }
    sceKernelSignalSema(D_00001280.sema, 1);
    return 0;
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
static inline s32 codecWriteRegForce(s32 reg, s32 val) {
    u8 buf[2];

    D_00001280.regs[reg] = val;
    buf[1] = val;
    buf[0] = (reg << 1) | (val >> 8);
    return sceI2cMasterTransmit(0x34, buf, 2);
}

#define codecWriteRegForceBuf(buf, reg, val) ({ \
    s32 _v = (val); \
    D_00001280.regs[(reg)] = _v; \
    (buf)[0] = ((reg) << 1) | (_v >> 8); \
    (buf)[1] = _v; \
    sceI2cMasterTransmit(0x34, (buf), 2); \
})
#endif

#if FW_VERSION == 150
s32 sceCodecInputEnable(s32 a0, s32 a1, s32 a2) {
    u8 buf1[2];
    u8 buf2[2];
    s32 ret;

    ret = func_00000924(0, 0, 1, 1);
    if (ret < 0)
        return ret;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    if (a0 >= 0) {
        ret = codecWriteRegForceBuf(buf1, 0x11, 0x2B);
        if (ret < 0)
            goto out;
        a1 = (a1 * 4 + 0x45) / 3;
        if (a1 < 0)
            a1 = 0;
        if (a1 >= 0x40)
            a1 = 0x3F;
        a1 += 0x140;
        ret = codecWriteRegForceBuf(buf2, 1, a1);
    } else {
        a0 = (a0 * 2 + 0x39) / 3;
        if (a0 < 0)
            a0 = 0;
        if (a0 >= 0x10)
            a0 = 0xF;
        a0 += 0x80;
        a1 = a1 / 6 + 2;
        if (a1 < 0)
            a1 = 0;
        if (a1 >= 8)
            a1 = 7;
        ret = codecWriteRegForceBuf(buf2, 0x11, (a1 << 4) + a0);
        if (ret < 0)
            goto out;
        ret = codecWriteRegForceBuf(buf1, 1, 0x157);
    }
    if (ret >= 0) {
        if (a2 < 0) {
            a2 = (a2 * 2 + 0x99) / 3;
            if (a2 < 0)
                a2 = 0;
            if (a2 >= 0x20)
                a2 = 0x1F;
            a2 = (a2 << 3) + 1;
        } else {
            a2 = 0;
        }
        ret = codecWriteRegForceBuf(buf2, 0x14, a2);
    }
out:
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#elif FW_VERSION == 152
s32 sceCodecInputEnable(s32 a0, s32 a1, s32 a2) {
    u8 buf1[2];
    u8 buf2[2];
    s32 ret;

    ret = func_00000924(0, 0, 1, 1);
    if (ret < 0)
        return ret;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    if (a0 >= 0) {
        ret = codecWriteRegForceBuf(buf1, 0x11, 0x2B);
        if (ret < 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return ret;
        }
        a1 = (a1 * 4 + 0x45) / 3;
        if (a1 < 0)
            a1 = 0;
        if (a1 >= 0x40)
            a1 = 0x3F;
        a1 += 0x140;
        ret = codecWriteRegForceBuf(buf2, 1, a1);
        if (ret < 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return ret;
        }
    } else {
        a0 = (a0 * 2 + 0x39) / 3;
        if (a0 < 0)
            a0 = 0;
        if (a0 >= 0x10)
            a0 = 0xF;
        a0 += 0x80;
        a1 = a1 / 6 + 2;
        if (a1 < 0)
            a1 = 0;
        if (a1 >= 8)
            a1 = 7;
        a1 <<= 4;
        ret = codecWriteRegForceBuf(buf2, 0x11, a1 + a0);
        if (ret < 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return ret;
        }
        ret = codecWriteRegForceBuf(buf1, 1, 0x157);
        if (ret < 0) {
            sceKernelSignalSema(D_00001280.sema, 1);
            return ret;
        }
    }
    if (a2 < 0) {
        a2 = (a2 * 2 + 0x99) / 3;
        if (a2 < 0)
            a2 = 0;
        if (a2 >= 0x20)
            a2 = 0x1F;
        a2 = (a2 << 3) + 1;
    } else {
        a2 = 0;
    }
    ret = codecWriteRegForceBuf(buf2, 0x14, a2);
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#elif (FW_VERSION > 152 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/codec", sceCodecInputEnable);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
s32 sceCodec_driver_3064C53D(s32 a0, s32 a1, s32 a2) {
    s32 ret;

    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    if (a0 < 0)
        a0 = 0;
    if (a0 >= 0x10)
        a0 = 0xF;
    ret = codecWriteRegForce(0x12, a0);
    if (ret < 0) {
        sceKernelSignalSema(D_00001280.sema, 1);
        return ret;
    }
    if (a1 < 0)
        a1 = 0;
    if (a1 >= 0xB)
        a1 = 0xA;
    if (a2 < 0)
        a2 = 0;
    if (a2 >= 0xB)
        a2 = 0xA;
    a1 <<= 4;
    a2 += a1;
    ret = codecWriteRegForce(0x13, a2);
    if (ret < 0) {
        sceKernelSignalSema(D_00001280.sema, 1);
        return ret;
    }
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#elif (FW_VERSION > 152 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/codec", sceCodec_driver_3064C53D);
#endif

#if FW_VERSION < 150
s32 sceCodec_driver_56494D70(u32 a, u32 b, u32 c) {
    s32 ret;
    u8 buf[2];
    s32 v;

    if (b >= 2 || c >= 16)
        return 0x80000102;
    v = 0xF;
    if (a < 2)
        v = (a << 7) + ((b & 1) << 6) + c;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    ret = codecWriteReg(buf, 12, v);
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 sceCodec_driver_56494D70(u32 a, u32 b, u32 c) {
    s32 ret;
    u8 buf[2];
    s32 v;

    if (b >= 2 || c >= 16)
        return 0x80000102;
    v = 0xF;
    if (a < 2)
        v = (a << 7) + (b << 6) + c;
    ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);
    if (ret < 0)
        return ret;
    ret = codecWriteRegCased(buf, 12, v);
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/codec", sceCodec_driver_56494D70);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000007A0(void) {
    sceGpioSetPortMode(1, 0);
    sceGpioSetPortMode(5, 0);
    sceGpioPortSet(0x20);
    sceGpioPortClear(2);
    D_00001280.sema = sceKernelCreateSema(D_0000108C, 1, 1, 1, NULL);
    if (D_00001280.sema <= 0)
        return 1;
    sceKernelRegisterSysEventHandler(&D_00001234);
    D_00001280.flags5E = 0x1FF;
    if (func_00000CF8() != 0)
        D_00001280.flags5E ^= 2;
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 sceCodecInputDisable(void) {
    return func_000002A8(0, 0, -1, 0);
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/codec", func_00000C24);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/codec", func_00000B68);
#endif

#if FW_VERSION >= 282
s32 sceCodecAudioClkoutClkDisable(void) {
    s32 var_v0;

    var_v0 = 1;
    if (sceSysregGetTachyonVersion() <= 0x4FFFFF) {
        var_v0 = sceSysregAudioClkoutClkDisable();
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
s32 sceCodecInitEntry(void) {
    D_00001280.sema = sceKernelCreateSema(D_0000108C, 1, 1, 1, NULL);
    if (D_00001280.sema <= 0)
        return 1;
    sceKernelRegisterSysEventHandler(&D_00001234);
    D_00001280.flags5E = 0x1FF;
    if (func_00000CF8() != 0)
        D_00001280.flags5E ^= 2;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 sceCodecInitEntry(void) {
    sceGpioSetPortMode(1, 0);
    sceGpioSetPortMode(5, 0);
    sceGpioPortSet(0x20);
    sceGpioPortClear(2);
    D_00001280.sema = sceKernelCreateSema(D_0000108C, 1, 1, 1, NULL);
    if (D_00001280.sema <= 0)
        return 1;
    sceKernelRegisterSysEventHandler(&D_00001234);
    D_00001280.flags5E = 0x1FF;
    if (func_00000CF8() != 0)
        D_00001280.flags5E ^= 2;
    return 0;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 271) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/codec", sceCodecInitEntry);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 sceCodecOutputEnable(s32 arg0, s32 arg1) {
    return func_00000924((arg0 * 2) - 1, (arg1 * 2) - 1, 0, 1);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/codec", sceCodecOutputEnable);
#endif

#if FW_VERSION < 150
s32 sceCodecSetOutputVolume(u32 vol) {
    s32 ret;

    if (vol >= 31)
        return 0x80000102;
    ret = sceCodecSetHeadphoneVolume(-D_000011F0[vol]);
    if (ret < 0)
        return ret;
    ret = sceCodecSetSpeakerVolume(-D_000011F0[vol + 31]);
    if (ret < 0)
        return ret;
    D_00001280.unk5C = vol;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 sceCodecSetOutputVolume(s32 vol) {
    s32 ret;

    if ((u32)vol >= 31)
        return 0x80000102;
    ret = sceCodecSetHeadphoneVolume(-D_00001320[D_00001280.unk5D][vol]);
    if (ret < 0)
        return ret;
    ret = sceCodecSetSpeakerVolume(-D_00001320[1][vol]);
    if (ret < 0)
        return ret;
    D_00001280.unk5C = vol;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/codec", sceCodecSetOutputVolume);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000008C4(s32 off) {
    s32 vol;

    D_00001280.unk5B = off;
    if (off == -127) {
        func_00000A64(5, 8);
    } else {
        func_00000A64(5, 0);
    }
    vol = D_00001280.unk5C;
    if ((u32)vol < 31) {
        if (sceCodecSetHeadphoneVolume(-D_000011F0[vol]) >= 0) {
            if (sceCodecSetSpeakerVolume(-D_000011F0[vol + 31]) >= 0)
                D_00001280.unk5C = vol;
        }
    }
    return 0;
}

s32 func_0000096C(void) {
    return func_00000924(-1, -1, 0, 0);
}

s32 func_00000994(void) {
    return func_00000924(0, 0, -1, 0);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/codec", sceCodecSetHeadphoneVolume);

INCLUDE_ASM("nonmatchings/codec", sceCodecSetSpeakerVolume);
#endif

#if FW_VERSION == 100
s32 sceCodecSetVolumeOffset(s8 off) {
    s32 vol = D_00001280.unk5C;

    D_00001280.unk5B = off;
    if ((u32)vol < 31) {
        if (sceCodecSetHeadphoneVolume(-D_000011F0[vol]) >= 0) {
            if (sceCodecSetSpeakerVolume(-D_000011F0[vol + 31]) >= 0)
                D_00001280.unk5C = vol;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 sceCodecSetVolumeOffset(s32 off) {
    s32 vol;

    if (off <= -127) {
        func_00000B70(5, 8);
    } else {
        func_00000B70(5, 0);
    }
    if (D_00001280.unk5D != 0)
        off = 0;
    D_00001280.unk5B = off;
    vol = D_00001280.unk5C;
    if ((u32)vol < 31) {
        if (sceCodecSetHeadphoneVolume(-D_00001320[D_00001280.unk5D][vol]) >= 0) {
            if (sceCodecSetSpeakerVolume(-D_00001320[1][vol]) >= 0)
                D_00001280.unk5C = vol;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/codec", sceCodecSetVolumeOffset);
#endif

#if FW_VERSION == 100
s32 sceCodecOutputDisable(void) {
    s32 ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);

    if (ret >= 0) {
        ret = func_00000924(-1, -1, 0, 0);
        sceKernelSignalSema(D_00001280.sema, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceCodecOutputDisable(void) {
    return func_00000924(-1, -1, 0, 0);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/codec", sceCodecSetFrequency);

INCLUDE_ASM("nonmatchings/codec", sceCodecInputEnable);

INCLUDE_ASM("nonmatchings/codec", sceCodec_driver_3064C53D);
#endif

#if FW_VERSION == 100
s32 sceCodecInputDisable(void) {
    s32 ret = sceKernelWaitSema(D_00001280.sema, 1, NULL);

    if (ret >= 0) {
        ret = func_00000924(0, 0, -1, 0);
        sceKernelSignalSema(D_00001280.sema, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceCodecInputDisable(void) {
    return func_00000924(0, 0, -1, 0);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/codec", func_00000B28);

INCLUDE_ASM("nonmatchings/codec", func_00000BDC);

INCLUDE_ASM("nonmatchings/codec", sceCodecInitEntry);
#endif

#if FW_VERSION < 260
s32 sceCodec_driver_4515AE04(u32 arg0) {
    if (arg0 >= 5) {
        return 0x80000102;
    }
    return sceCodec_driver_56494D70(1, 0, D_00001230[arg0]);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/codec", sceCodec_driver_4515AE04);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 sceCodecSelectVolumeTable(s32 table) {
    s32 vol;
    s32 ret;

    if (table != 0) {
        if (table != 1)
            return 0x80000102;
        D_00001280.unk5D = 2;
    } else {
        D_00001280.unk5D = 0;
    }
    vol = D_00001280.unk5C;
    if ((u32)vol < 31) {
        ret = sceCodecSetHeadphoneVolume(-D_00001320[D_00001280.unk5D][vol]);
        if (ret >= 0) {
            ret = sceCodecSetSpeakerVolume(-D_00001320[1][vol]);
            if (ret >= 0)
                D_00001280.unk5C = vol;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/codec", sceCodecSelectVolumeTable);
#endif

#if FW_VERSION < 201
s32 sceCodecStopEntry(void)
{
    s32 ret = func_00000924(-1, -1, -1, -1);

    if (ret < 0)
        return ret;
    sceKernelUnregisterSysEventHandler(&D_00001234);
    if (D_00001280.sema < 0)
        return 0;
    return sceKernelDeleteSema(D_00001280.sema);
}
#else
INCLUDE_ASM("nonmatchings/codec", sceCodecStopEntry);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000A64(s32 reg, s32 val) {
    u8 buf[2];

    return codecWriteReg(buf, reg, val);
}

s32 func_00000924(s32 hp, s32 sp, s32 in, s32 init) {
    u8 buf[2];
    s32 ret;
    s32 pwr1 = 0;
    s32 pwr2 = 0;
    s32 state;

    sceKernelWaitSema(D_00001280.sema, 1, NULL);
    state = D_00001280.unk5A;
    if (init < 0) {
        state = 0;
        sp = -1;
        hp = -1;
        in = -1;
        pwr1 = 1;
    }
    if (init > 0 && !(state & 1)) {
        func_00000D5C();
    }
    if (in > 0 || (in == 0 && (state & 8))) {
        state |= 8;
        pwr1 |= 0xD6;
    } else {
        state &= ~8;
    }
    if (hp > 0 || (hp == 0 && (state & 4))) {
        state |= 4;
        pwr2 = 0x62;
    } else {
        state &= ~4;
    }
    if (sp > 0 || (sp == 0 && (state & 2))) {
        state |= 2;
        pwr2 |= 0x1A;
    } else {
        state &= ~2;
    }
    if (state & 6) {
        pwr1 |= 0xC0;
        pwr2 |= 0x180;
    }
    pwr2 &= (s16)D_00001280.flags5E;
    ret = codecWriteRegCased(buf, 0x1A, pwr2);
    if (ret < 0) {
        goto out;
    }
    if ((state & 6) && D_00001280.unk5D == 0) {
        D_00001280.unk5D = -1;
        pwr1 |= 0x180;
        ret = codecWriteRegCased(buf, 0x19, pwr1);
        if (ret < 0) {
            goto out;
        }
        sceKernelDelayThread(50000);
        pwr1 &= 0xFF;
    }
    if (init > 0 && !(state & 1)) {
        state |= 1;
    }
    ret = codecWriteRegCased(buf, 0x19, pwr1);
    if (ret < 0) {
        goto out;
    }
    if (pwr1 == 1 && (s16)D_00001280.flags5E != 0x1FF) {
        sceKernelDelayThread(500000);
    }
    if (state & 4) {
        sceGpioPortClear(0x20);
    } else {
        sceGpioPortSet(0x20);
    }
    if (state & 2) {
        sceGpioPortSet(2);
    } else {
        sceGpioPortClear(2);
    }
out:
    D_00001280.unk5A = state;
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}

s32 func_00000DBC(s32 ev) {
    switch (ev) {
    case 0x200:
        func_00000924(-1, -1, -1, 0);
        break;
    case 0x4003:
        sceGpioSetPortMode(1, 2);
        sceGpioSetPortMode(5, 2);
        D_00001280.unk5A = 0;
        break;
    case 0x10003:
        sceGpioSetPortMode(1, 0);
        sceGpioSetPortMode(5, 0);
        sceGpioPortSet(0x20);
        sceGpioPortClear(2);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/codec", D_000010F8);

INCLUDE_RODATA("nonmatchings/codec", D_000010FC);

INCLUDE_RODATA("nonmatchings/codec", D_00001114);

INCLUDE_RODATA("nonmatchings/codec", D_00001130);

INCLUDE_RODATA("nonmatchings/codec", D_00001144);

INCLUDE_RODATA("nonmatchings/codec", D_0000115C);

INCLUDE_RODATA("nonmatchings/codec", D_0000116C);

INCLUDE_RODATA("nonmatchings/codec", D_0000118C);

INCLUDE_RODATA("nonmatchings/codec", D_0000119C);

INCLUDE_RODATA("nonmatchings/codec", D_0000120C);

INCLUDE_RODATA("nonmatchings/codec", D_00001220);

INCLUDE_RODATA("nonmatchings/codec", D_0000122C);

INCLUDE_RODATA("nonmatchings/codec", D_00001230);

INCLUDE_RODATA("nonmatchings/codec", D_00001238);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_00000B70(s32 reg, s32 val) {
    u8 buf[2];

    return codecWriteReg(buf, reg, val);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/codec", func_00000B70);
#endif

#if FW_VERSION == 100
s32 func_00000924(s32 hp, s32 sp, s32 in, s32 init) {
    u8 buf[2];
    s32 ret;
    s32 pwr1 = 0;
    s32 pwr2 = 0;
    s32 state = D_00001280.unk5A;

    if (init < 0) {
        state = 0;
        sp = -1;
        hp = -1;
        in = -1;
        pwr1 = 1;
    }
    if (init > 0 && !(state & 1)) {
        sceKernelWaitSema(D_00001280.sema, 1, NULL);
        func_00000D5C();
        sceKernelSignalSema(D_00001280.sema, 1);
    }
    if (in > 0 || (in == 0 && (state & 8))) {
        state |= 8;
        pwr1 |= 0xD6;
    } else {
        state &= ~8;
    }
    if (hp > 0 || (hp == 0 && (state & 4))) {
        if (!(state & 4)) {
            sceGpioPortSet(0x20);
        }
        state |= 4;
        pwr2 = 0x62;
    } else {
        state &= ~4;
    }
    if (sp > 0 || (sp == 0 && (state & 2))) {
        state |= 2;
        pwr2 |= 0x1A;
    } else {
        state &= ~2;
    }
    if (state & 6) {
        pwr1 |= 0xC0;
        pwr2 |= 0x180;
    }
    pwr2 &= (s16)D_00001280.flags5E;
    ret = codecWritePwrReg(buf, 0x1A, pwr2);
    if (ret < 0) {
        goto out;
    }
    if (init > 0 && !(state & 1)) {
        pwr1 |= 0x180;
        state |= 1;
        ret = codecWritePwrReg(buf, 0x19, pwr1);
        if (ret < 0) {
            goto out;
        }
        sceKernelDelayThread(100000);
        pwr1 &= 0xFF;
    } else if (pwr1 == 1) {
        ret = codecWritePwrReg(buf, 0x19, 0);
        if (ret < 0) {
            goto out;
        }
        sceKernelDelayThread(500000);
    }
    ret = codecWritePwrReg(buf, 0x19, pwr1);
    if (ret < 0) {
        goto out;
    }
    if (state & 4) {
        sceGpioPortClear(0x20);
    } else {
        sceGpioPortSet(0x20);
    }
    if (state & 2) {
        sceGpioPortSet(2);
    } else {
        sceGpioPortClear(2);
    }
out:
    D_00001280.unk5A = state;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_00000924(s32 hp, s32 sp, s32 in, s32 init) {
    u8 buf[2];
    s32 ret;
    s32 pwr1 = 0;
    s32 pwr2 = 0;
    s32 state;

    sceKernelWaitSema(D_00001280.sema, 1, NULL);
    state = D_00001280.unk5A;
    if (init < 0) {
        state = 0;
        sp = -1;
        hp = -1;
        in = -1;
        pwr1 = 1;
    }
    if (init > 0 && !(state & 1)) {
        func_00000D5C();
    }
    if (in > 0 || (in == 0 && (state & 8))) {
        state |= 8;
        pwr1 |= 0xD6;
    } else {
        state &= ~8;
    }
    if (hp > 0 || (hp == 0 && (state & 4))) {
        state |= 4;
        pwr2 = 0x62;
    } else {
        state &= ~4;
    }
    if (sp > 0 || (sp == 0 && (state & 2))) {
        state |= 2;
        pwr2 |= 0x1A;
    } else {
        state &= ~2;
    }
    if (state & 6) {
        pwr1 |= 0xC0;
        pwr2 |= 0x180;
    }
    pwr2 &= (s16)D_00001280.flags5E;
    ret = codecWriteRegCased(buf, 0x1A, pwr2);
    if (ret < 0) {
        goto out;
    }
    if ((state & 6) && D_00001280.unk5A >= 0) {
        state |= 0x80;
        pwr1 |= 0x180;
        ret = codecWriteRegCased(buf, 0x19, pwr1);
        if (ret < 0) {
            goto out;
        }
        sceKernelDelayThread(50000);
        pwr1 &= 0xFF;
    }
    if (init > 0 && !(state & 1)) {
        state |= 1;
    }
    ret = codecWriteRegCased(buf, 0x19, pwr1);
    if (ret < 0) {
        goto out;
    }
    if (pwr1 == 1 && (s16)D_00001280.flags5E != 0x1FF) {
        sceKernelDelayThread(500000);
    }
    if (state & 4) {
        sceGpioPortClear(0x20);
    } else {
        sceGpioPortSet(0x20);
    }
    if (state & 2) {
        sceGpioPortSet(2);
    } else {
        sceGpioPortClear(2);
    }
out:
    D_00001280.unk5A = state;
    sceKernelSignalSema(D_00001280.sema, 1);
    return ret;
}

s32 func_00000EC4(s32 ev) {
    switch (ev) {
    case 0x200:
        func_00000924(-1, -1, -1, 0);
        break;
    case 0x4003:
        sceGpioSetPortMode(1, 2);
        sceGpioSetPortMode(5, 2);
        D_00001280.unk5A = 0;
        break;
    case 0x10003:
        sceGpioSetPortMode(1, 0);
        sceGpioSetPortMode(5, 0);
        sceGpioPortSet(0x20);
        sceGpioPortClear(2);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/codec", func_00000924);

INCLUDE_ASM("nonmatchings/codec", func_00000EC4);
#endif

#if FW_VERSION == 100
s32 func_00000C50(s32 ev)
{
    switch (ev) {
    case 0x4003:
        sceGpioSetPortMode(1, 2);
        sceGpioSetPortMode(5, 2);
        D_00001280.unk5A = 0;
        break;
    case 0x401:
        return func_00000E60();
    case 0x10003:
        sceGpioSetPortMode(1, 0);
        sceGpioSetPortMode(5, 0);
        sceGpioPortSet(0x20);
        sceGpioPortClear(2);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION < 260
s32 func_00000CF8(void) {
    KDebugUnkIf *p = sceKernelSm1ReferOperations();
    s32 type;

    if (p == NULL) {
        return 0;
    }
    if (p->unk10() != 0x534D) {
        return 0;
    }
    type = p->unk18();
    return type >= 3 && type < 6;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/codec", func_00000CF8);

INCLUDE_ASM("nonmatchings/codec", func_00000FA0);
#endif

#if FW_VERSION == 100
s32 func_00000D5C(void) {
    u8 buf[2];
    u8 buf2[2];
    s32 ret;
    s32 i;
    s32 val;

    sceGpioSetPortMode(1, 0);
    sceGpioSetPortMode(5, 0);
    sceGpioPortSet(0x20);
    sceGpioPortClear(2);
    D_00001280.regs[15] = 1;
    buf[0] = 15 << 1;
    buf[1] = 1;
    ret = sceI2cMasterTransmit(0x34, buf, 2);
    if (ret < 0)
        return ret;
    for (i = 0; i < 43; i++) {
        val = D_00001160[i];
        if (val >= 0) {
            D_00001280.regs[i] = val;
            buf2[0] = (i << 1) | (val >> 8);
            buf2[1] = val;
            ret = sceI2cMasterTransmit(0x34, buf2, 2);
            if (ret < 0)
                return ret;
        }
    }
    D_00001280.unk5A = 0;
    D_00001280.unk5D = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000D5C(void) {
    u8 buf[2];
    u8 buf2[2];
    s32 ret;
    s32 i;
    s32 val;

    D_00001280.regs[15] = 1;
    buf[0] = 15 << 1;
    buf[1] = 1;
    ret = sceI2cMasterTransmit(0x34, buf, 2);
    if (ret < 0)
        return ret;
    for (i = 0; i < 43; i++) {
        val = D_00001160[i];
        if (val >= 0) {
            D_00001280.regs[i] = val;
            buf2[0] = (i << 1) | (val >> 8);
            buf2[1] = val;
            ret = sceI2cMasterTransmit(0x34, buf2, 2);
            if (ret < 0)
                return ret;
        }
    }
    D_00001280.unk5A = 0;
    D_00001280.unk5D = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_00000D5C(void) {
    u8 buf[2];
    u8 buf2[2];
    s32 ret;
    s32 i;
    s32 val;

    D_00001280.regs[15] = 1;
    buf[0] = 15 << 1;
    buf[1] = 1;
    ret = sceI2cMasterTransmit(0x34, buf, 2);
    if (ret < 0)
        return ret;
    for (i = 0; i < 43; i++) {
        val = D_00001160[i];
        if (val >= 0) {
            D_00001280.regs[i] = val;
            buf2[0] = (i << 1) | (val >> 8);
            buf2[1] = val;
            ret = sceI2cMasterTransmit(0x34, buf2, 2);
            if (ret < 0)
                return ret;
        }
    }
    D_00001280.unk5A = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/codec", func_00000D5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/codec", D_00001320);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/codec", D_00001230);
#endif

#if FW_VERSION == 100
s32 func_00000E60(void) {
    if (D_00001280.unk5D == 0) {
        D_00001280.unk5D = 1;
        if (D_00001280.unk5C != 0) {
            if (sceCodecSetHeadphoneVolume(-D_000011F0[0]) >= 0
                && sceCodecSetSpeakerVolume(-D_000011F0[0x1F]) >= 0) {
                D_00001280.unk5C = 0;
            }
        }
        sceKernelDelayThread(1000);
        sceGpioPortSet(0x20);
        sceGpioPortClear(2);
        func_00000924(-1, -1, -1, -1);
    }
    return 0;
}
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/codec", D_00001160);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/codec", D_000011B8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/codec", D_000011C8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/codec", D_00001010);
#endif

INCLUDE_RODATA("nonmatchings/codec", D_0000108C);
