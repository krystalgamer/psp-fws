/* compiler[150,151]: 1.5.1 */
/* cflags[100,150,151]: -O2 -frename-registers */
#include "common.h"
#include "reboot_decls.h"
#include "nand_ecc.h"

s32 sceNandWriteBlock(u32 ppn, void *user, void *spare) {
    s32 ret = sceNandEraseBlockWithRetry(ppn);
    if (ret < 0) {
        return ret;
    }
    ret = sceNandWritePages(ppn, user, spare, D_00018BD0);
    if (ret >= 0) {
        return 0;
    }
    return ret;
}

s32 sceNandCalcEcc(u8 *buf) {
    u32 ecc;

    NAND_CALC_ECC(ecc, buf);
    return ecc;
}

s32 sceNandVerifyEcc(u8 *buf, u32 ecc) {
    return func_00012EC8(buf, ecc, 0);
}

s32 sceNandCollectEcc(u8 *buf, u32 ecc) {
    return func_00012EC8(buf, ecc, 1);
}

#if FW_VERSION == 100
s32 func_00012EC8(u8 *buf, u32 ecc, s32 correct) {
    u32 diff;
    u32 syndrome;
    s32 count;
    s32 i;

    NAND_CALC_ECC(diff, buf);
    diff ^= ecc;
    if (diff == 0) {
        return 0;
    }
    syndrome = ((diff >> 6) ^ diff) & 0x3F;
    if (syndrome == 0x3F) {
        if (correct) {
            buf[syndrome >> 3] ^= 1 << (syndrome & 7);
        }
        return -1;
    }
    count = 0;
    for (i = 0; i < 6; i++) {
        count += (syndrome >> i) & 1;
    }
    return (count == 1) ? -2 : -3;
}
#else
/* 1.50/1.51: same source, but this part was built with -mext there (movz) */
INCLUDE_ASM("nonmatchings/reboot_012C04", func_00012EC8);
#endif

#if FW_VERSION >= 150
void func_000130A8(void) {
    func_000135C4(1U, 1);
}
#else
void func_00011C5C(void) {
    func_000135C4(1U, 1);
}
#endif

s32 func_0001318C(void) {
    return func_000135C4(1, 0);
}

s32 func_000131AC(void) {
    return func_000135C4(2, 1);
}

s32 func_000131CC(void) {
    return func_000135C4(2, 0);
}

s32 func_000131EC(void) {
    return func_000135C4(4, 1);
}

s32 func_0001320C(void) {
    return func_000135C4(4, 0);
}

s32 func_0001322C(void) {
    return func_000135C4(8, 1);
}

s32 func_0001324C(void) {
    return func_000135C4(8, 0);
}

s32 func_0001326C(void) {
    return func_000135C4(0x10, 1);
}

s32 func_0001328C(void) {
    return func_000135C4(0x10, 0);
}

s32 sceSysregDmacBusClockEnable(u32 n) {
    if (n < 2) {
        return func_000135C4(0x20 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregDmacBusClockDisable(u32 n) {
    if (n < 2) {
        return func_000135C4(0x20 << n, 0);
    }
    return 0x80000102;
}

s32 func_00013334(void) {
    return func_000135C4(0x80, 1);
}

s32 func_00013354(void) {
    return func_000135C4(0x80, 0);
}

s32 func_00013374(void) {
    return func_000135C4(0x100, 1);
}

s32 func_00013394(void) {
    return func_000135C4(0x100, 0);
}

s32 func_000133B4(void) {
    return func_000135C4(0x200, 1);
}

s32 func_000133D4(void) {
    return func_000135C4(0x200, 0);
}

s32 sceSysregMsifBusClockEnable(u32 n) {
    if (n < 2) {
        return func_000135C4(0x400 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregMsifBusClockDisable(u32 n) {
    if (n < 2) {
        return func_000135C4(0x400 << n, 0);
    }
    return 0x80000102;
}

s32 sceSysregEmcddrBusClockEnable(void) {
    return func_000135C4(0x1000, 1);
}

s32 sceSysregEmcddrBusClockDisable(void) {
    return func_000135C4(0x1000, 0);
}

s32 func_000134BC(void) {
    return func_000135C4(0x2000, 1);
}

s32 func_000134DC(void) {
    return func_000135C4(0x2000, 0);
}

s32 sceSysregApbBusClockEnable(void) {
    return func_000135C4(0x4000, 1);
}

s32 sceSysregApbBusClockDisable(void) {
    return func_000135C4(0x4000, 0);
}

s32 sceSysregAudioBusClockEnable(u32 n) {
    if (n < 2) {
        return func_000135C4(0x8000 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregAudioBusClockDisable(u32 n) {
    if (n < 2) {
        return func_000135C4(0x8000 << n, 0);
    }
    return 0x80000102;
}

s32 func_000135C4(u32 mask, s32 on) {
    u32 v = *(volatile u32 *)0xBC100050;
    u32 n = v & ~mask;
    s32 old = (v & mask) != 0;
    if (on) {
        n = v | mask;
    }
    *(volatile u32 *)0xBC100050 = n;
    return old;
}

s32 func_000135F0(void) {
    return func_00013AAC(2, 1);
}

s32 func_00013610(void) {
    return func_00013AAC(2, 0);
}

s32 func_00013630(void) {
    return func_00013AAC(4, 1);
}

s32 func_00013650(void) {
    return func_00013AAC(4, 0);
}

s32 func_00013670(void) {
    return func_00013AAC(8, 1);
}

s32 func_00013690(void) {
    return func_00013AAC(8, 0);
}

s32 sceSysregMsifIoEnable(u32 n) {
    if (n < 2) {
        return func_00013AAC(0x10 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregMsifIoDisable(u32 n) {
    if (n < 2) {
        return func_00013AAC(0x10 << n, 0);
    }
    return 0x80000102;
}

s32 func_00013738(void) {
    return func_00013AAC(0x40, 1);
}

s32 func_00013758(void) {
    return func_00013AAC(0x40, 0);
}

s32 sceSysregAudioIoEnable(u32 n) {
    if (n < 2) {
        return func_00013AAC(0x80 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregAudioIoDisable(u32 n) {
    if (n < 2) {
        return func_00013AAC(0x80 << n, 0);
    }
    return 0x80000102;
}

s32 func_00013800(void) {
    return func_00013AAC(0x200, 1);
}

s32 func_00013820(void) {
    return func_00013AAC(0x200, 0);
}

s32 func_00013840(void) {
    return func_00013AAC(0x400, 1);
}

s32 func_00013860(void) {
    return func_00013AAC(0x400, 0);
}

s32 sceSysregAudioClkoutIoEnable(void) {
    return func_00013AAC(0x800, 1);
}

s32 sceSysregAudioClkoutIoDisable(void) {
    return func_00013AAC(0x800, 0);
}

s32 func_000138C0(void) {
    return 0x80000004;
}

s32 func_000138CC(void) {
    return 0x80000004;
}

s32 func_000138D8(void) {
    return func_00013AAC(0x2000, 1);
}

s32 func_000138F8(void) {
    return func_00013AAC(0x2000, 0);
}

s32 sceSysregUartIoEnable(u32 n) {
    if (n < 6) {
        return func_00013AAC(0x10000 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregUartIoDisable(u32 n) {
    if (n < 6) {
        return func_00013AAC(0x10000 << n, 0);
    }
    return 0x80000102;
}

s32 sceSysregSpiIoEnable(u32 n) {
    if (n < 6) {
        return func_00013AAC(0x1000000 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregSpiIoDisable(u32 n) {
    if (n < 6) {
        return func_00013AAC(0x1000000 << n, 0);
    }
    return 0x80000102;
}

s32 sceSysregGpioIoEnable(s32 a0) {
    return func_00013A60(a0, 1);
}

s32 sceSysregGpioIoDisable(s32 a0) {
    return func_00013A60(a0, 0);
}

#if FW_VERSION == 100
s32 func_00013A60(u32 bit, s32 on) {
    u32 v;

    if (bit >= 32) {
        return 0x80000102;
    }
    v = *(volatile u32 *)0xBC10007C;
    if (!on) {
        *(volatile u32 *)0xBC10007C = v & ~(1 << bit);
    } else {
        *(volatile u32 *)0xBC10007C = v | (1 << bit);
    }
    return (v >> bit) & 1;
}
#else
INCLUDE_ASM("nonmatchings/reboot_012C04", func_00013A60);
#endif

s32 func_00013AAC(u32 mask, s32 on) {
    u32 v = *(volatile u32 *)0xBC100078;
    u32 n = v & ~mask;
    s32 old = (v & mask) != 0;
    if (on) {
        n = v | mask;
    }
    *(volatile u32 *)0xBC100078 = n;
    return old;
}

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/reboot_012C04", D_00016C14);
#endif
