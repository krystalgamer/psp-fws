/* cflags[100]: -O2 -frename-registers */
#include "common.h"
#include "rebooti_decls.h"
#include "nand_ecc.h"

s32 sceNandWriteBlock(u32 ppn, void *user, void *spare) {
    s32 ret = sceNandEraseBlockWithRetry(ppn);
    if (ret < 0) {
        return ret;
    }
    ret = sceNandWritePages(ppn, user, spare, D_00016CF8);
    if (ret >= 0) {
        return 0;
    }
    return ret;
}

s32 func_000119B0(u8 *buf) {
    u32 ecc;

    NAND_CALC_ECC(ecc, buf);
    return ecc;
}

s32 sceNandVerifyEcc(u8 *buf, u32 ecc) {
    return func_00011C14(buf, ecc, 0);
}

s32 sceNandCollectEcc(u8 *buf, u32 ecc) {
    return func_00011C14(buf, ecc, 1);
}

s32 func_00011C14(u8 *buf, u32 ecc, s32 correct) {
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

void func_00011EB8(void) {
    func_00012310(1U, 1);
}

s32 func_00011ED8(void) {
    return func_00012310(1, 0);
}

s32 func_00011EF8(void) {
    return func_00012310(2, 1);
}

s32 func_00011F18(void) {
    return func_00012310(2, 0);
}

s32 func_00011F38(void) {
    return func_00012310(4, 1);
}

s32 func_00011F58(void) {
    return func_00012310(4, 0);
}

s32 func_00011F78(void) {
    return func_00012310(8, 1);
}

s32 func_00011F98(void) {
    return func_00012310(8, 0);
}

s32 func_00011FB8(void) {
    return func_00012310(0x10, 1);
}

s32 func_00011FD8(void) {
    return func_00012310(0x10, 0);
}

s32 sceSysregDmacBusClockEnable(u32 n) {
    if (n < 2) {
        return func_00012310(0x20 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregDmacBusClockDisable(u32 n) {
    if (n < 2) {
        return func_00012310(0x20 << n, 0);
    }
    return 0x80000102;
}

s32 func_00012080(void) {
    return func_00012310(0x80, 1);
}

s32 func_000120A0(void) {
    return func_00012310(0x80, 0);
}

s32 func_000120C0(void) {
    return func_00012310(0x100, 1);
}

s32 func_000120E0(void) {
    return func_00012310(0x100, 0);
}

s32 func_00012100(void) {
    return func_00012310(0x200, 1);
}

s32 func_00012120(void) {
    return func_00012310(0x200, 0);
}

s32 sceSysregMsifBusClockEnable(u32 n) {
    if (n < 2) {
        return func_00012310(0x400 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregMsifBusClockDisable(u32 n) {
    if (n < 2) {
        return func_00012310(0x400 << n, 0);
    }
    return 0x80000102;
}

s32 sceSysregEmcddrBusClockEnable(void) {
    return func_00012310(0x1000, 1);
}

s32 sceSysregEmcddrBusClockDisable(void) {
    return func_00012310(0x1000, 0);
}

s32 func_00012208(void) {
    return func_00012310(0x2000, 1);
}

s32 func_00012228(void) {
    return func_00012310(0x2000, 0);
}

s32 sceSysregApbBusClockEnable(void) {
    return func_00012310(0x4000, 1);
}

s32 sceSysregApbBusClockDisable(void) {
    return func_00012310(0x4000, 0);
}

s32 sceSysregAudioBusClockEnable(u32 n) {
    if (n < 2) {
        return func_00012310(0x8000 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregAudioBusClockDisable(u32 n) {
    if (n < 2) {
        return func_00012310(0x8000 << n, 0);
    }
    return 0x80000102;
}

s32 func_00012310(u32 mask, s32 on) {
    u32 v = *(volatile u32 *)0xBC100050;
    u32 n = v & ~mask;
    s32 old = (v & mask) != 0;
    if (on) {
        n = v | mask;
    }
    *(volatile u32 *)0xBC100050 = n;
    return old;
}

s32 func_0001233C(void) {
    return func_000127F8(2, 1);
}

s32 func_0001235C(void) {
    return func_000127F8(2, 0);
}

s32 func_0001237C(void) {
    return func_000127F8(4, 1);
}

s32 func_0001239C(void) {
    return func_000127F8(4, 0);
}

s32 func_000123BC(void) {
    return func_000127F8(8, 1);
}

s32 func_000123DC(void) {
    return func_000127F8(8, 0);
}

s32 sceSysregMsifIoEnable(u32 n) {
    if (n < 2) {
        return func_000127F8(0x10 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregMsifIoDisable(u32 n) {
    if (n < 2) {
        return func_000127F8(0x10 << n, 0);
    }
    return 0x80000102;
}

s32 func_00012484(void) {
    return func_000127F8(0x40, 1);
}

s32 func_000124A4(void) {
    return func_000127F8(0x40, 0);
}

s32 sceSysregAudioIoEnable(u32 n) {
    if (n < 2) {
        return func_000127F8(0x80 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregAudioIoDisable(u32 n) {
    if (n < 2) {
        return func_000127F8(0x80 << n, 0);
    }
    return 0x80000102;
}

s32 func_0001254C(void) {
    return func_000127F8(0x200, 1);
}

s32 func_0001256C(void) {
    return func_000127F8(0x200, 0);
}

s32 func_0001258C(void) {
    return func_000127F8(0x400, 1);
}

s32 func_000125AC(void) {
    return func_000127F8(0x400, 0);
}

s32 sceSysregAudioClkoutIoEnable(void) {
    return func_000127F8(0x800, 1);
}

s32 sceSysregAudioClkoutIoDisable(void) {
    return func_000127F8(0x800, 0);
}

s32 func_0001260C(void) {
    return 0x80000004;
}

s32 func_00012618(void) {
    return 0x80000004;
}

s32 func_00012624(void) {
    return func_000127F8(0x2000, 1);
}

s32 func_00012644(void) {
    return func_000127F8(0x2000, 0);
}

s32 sceSysregUartIoEnable(u32 n) {
    if (n < 6) {
        return func_000127F8(0x10000 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregUartIoDisable(u32 n) {
    if (n < 6) {
        return func_000127F8(0x10000 << n, 0);
    }
    return 0x80000102;
}

s32 sceSysregSpiIoEnable(u32 n) {
    if (n < 6) {
        return func_000127F8(0x1000000 << n, 1);
    }
    return 0x80000102;
}

s32 sceSysregSpiIoDisable(u32 n) {
    if (n < 6) {
        return func_000127F8(0x1000000 << n, 0);
    }
    return 0x80000102;
}

s32 sceSysregGpioIoEnable(s32 a0) {
    return func_000127AC(a0, 1);
}

s32 sceSysregGpioIoDisable(s32 a0) {
    return func_000127AC(a0, 0);
}

#if FW_VERSION == 100
s32 func_000127AC(u32 bit, s32 on) {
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
INCLUDE_ASM("nonmatchings/rebooti_011950", func_000127AC);
#endif

s32 func_000127F8(u32 mask, s32 on) {
    u32 v = *(volatile u32 *)0xBC100078;
    u32 n = v & ~mask;
    s32 old = (v & mask) != 0;
    if (on) {
        n = v | mask;
    }
    *(volatile u32 *)0xBC100078 = n;
    return old;
}

INCLUDE_RODATA("nonmatchings/rebooti_011950", D_00014E40);
